// ==WindhawkMod==
// @id              seamless-chromium-browsers
// @name            Glaze
// @description     See-through Helium and Brave with Catppuccin colors, your own accent, font and pop-up edges
// @version         1.4.29
// @author          DavidHiFi, bardelyne
// @github          https://github.com/DavidHiFi/davids-windhawk-mods
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         MIT
// @include         chrome.exe
// @include         brave.exe
// @include         msedge.exe
// @include         vivaldi.exe
// @include         thorium.exe
// @architecture    x86-64
// @compilerOptions -ldwmapi -ladvapi32 -lcomctl32 -lshell32 -luser32 -lgdi32 -lole32 -loleaut32 -lruntimeobject -luuid
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
One mod that rices Chromium browsers: a see-through window, Catppuccin
colors, your own accent pair, your own font and clean pop-up edges. Helium and
Brave each get their full look. Chrome, Edge, Vivaldi and Thorium get the font
and pop-up settings.

![Seamless Chromium Browsers preview](https://raw.githubusercontent.com/DavidHiFi/davids-windhawk-mods/main/media/previews/seamless-chromium-browsers.png)

## What's new in 1.4.29

- The whole window uses the house glass: the same dark Mocha accent blur as
  Explorer and the other Seamless windows, steady when focused or not.

## What's new in 1.4.28

- Only the selected tab and the tab under the pointer get a gradient edge.
- The toolbar and side panel show the same glass as the title bar. Turn on
  Extra frame tint if you want a darker strip behind the controls.

## What's new in 1.4.27

- The side column was a solid slab because the tint was painted on at 82%,
  which hid the blur. It now uses Frame strength, so the same blur that shows
  in the title bar shows in the column.

## What's new in 1.4.26

- The side column stayed one flat colour because the old accent fill no longer
  blurs. The window now keeps the real blur, and the Mocha tint is painted on
  top of it. The dark sheet that sat under the window is gone, because the
  blur was sampling that sheet and the frost disappeared. A browser build that
  does not match the fill is left as it is.

## What's new in 1.4.25

- The side column and the toolbar are the same glass as the title bar. The
  last build turned off a blur Helium does not use while the column is docked,
  so the flat colour stayed. This build finds the fill Helium actually paints
  there and leaves it off. A browser build that does not match is left as it is.

## What's new in 1.4.24

- Looked for the side-column fill without a symbol file. The first guess was a
  blur Helium switches off while the column is docked, so the column stayed a
  solid slab. 1.4.25 finds the fill that is actually painted.

## What's new in 1.4.22

- The title bar, toolbar and side panel now share one sheet of dark frosted
  glass with the newer glass method, so there is no lighter or solid band
  along the top. Glass tint sets how dark the whole sheet is.
- The blur stays on when you click another window. Windows used to swap it for
  flat grey.

## What's new in 1.4.21

- The glass is back. The browser hands a mod its settings by their short names, but 1.4.17 started asking for the long grouped names, so every Helium and Brave setting read as empty and the window lost its glass, its tint and its colours. The short names are used again.

## What's new in 1.4.20

- Diagnostic build: the mod writes which setting names the browser process really sees. No look change.

## What's new in 1.4.19

- With the newer glass method the title strip keeps its glass instead of being painted over with a solid colour.

## What's new in 1.4.18

- The box round the little link preview is gone for good. The only pop-ups that use the tooltip style are Chromium's link preview, which already has its own rounded pill, so they are left native now instead of being cut and edged.

## What's new in 1.4.17

- Every setting in the mod's settings page does its job again. The Helium and Brave settings were stored under a group name, but the mod looked them up by their short names, so it always used the defaults: the window glass, the glass tint, the frame strength, the pop-up and tooltip look, the colours and the tab opacities were all ignored. Now the mod reads each setting by its full name.
- The glass stays on instead of blinking off. Helium kept clearing the window's backdrop about once a second, so the frost came and went; the mod now holds it.

## What's new in 1.4.16

- The little link preview at the bottom-left of the window keeps its own rounded pill. It no longer gets a second box round it.

## What's new in 1.4.15

- The title bar matches the rest of the window. Turning the title colour off left a darker band on current Windows, so the title bar now uses the same window colour as the toolbar and the side panel.

## What's new in 1.4.14

- The title strip is glass again. Helium was painting a solid dark title colour over the glass; the mod now keeps that colour off on Helium's main window, so the strip, toolbar and side panel read as one sheet.
- Helium's window keeps its glass even when the title bar mod is off: the mod opens the main window in the normal drawn mode itself.

## What's new in 1.4.11
- Helium's glass is back to the original look: one even sheet of dark
  frosted Mocha over the title bar, toolbar and side panel, with no lighter
  band along the top. The newer glass method is kept as a setting, off by
  default.

## What's new in 1.4.10
- The toolbar shows the same dark frosted glass as the side panel instead
  of a flat dark band.

## What's new in 1.4.9
- Real frosted glass over the whole window again: the toolbar and the tab
  side panel are dark Mocha over the blur instead of flat. New Glass tint
  setting (default 82) sets how dark it is.

## What's new in 1.4.7

- Works on Helium 0.23.3: the address bar ring, the edge on the selected tab
  and the arrows beside the address bar are back.
- The blur now survives window moves and resizing. It used to be set once per
  window, and the browser could clear it afterwards.
- The big square boxes round menus and tooltips are gone. Current Windows
  paints the old acrylic as a flat block over the whole pop-up window, its
  shadow margin included. Menus and tooltips are now solid dark, cut to their
  rounded shape, with the same 2px edge.
- The "Services updated" button at the top right is dark like the rest.

## What's new in 1.4.5

- The blur behind the tabs and toolbar is back. On current Windows the old
  acrylic call only laid a flat tint and never blurred, so the strip read as
  flat dark paint. Main windows now use the system backdrop instead, which
  blurs the desktop behind the clear strip colours again.

## What's new in 1.4.4

- The address bar keeps its own fill when it expands. Before, the expanded
  bar turned into the suggestion list's much darker background with a bright
  ring, so it looked like a different control. The list below stays dark.

## What's new in 1.4.3

- Helium 0.23: the colours land on the right parts again. 1.4.2 aimed every
  colour one slot off, so the side panel and the strip above the page kept
  Helium's own grey and the glass never showed through.

## What's new in 1.4.2

- Works again on Helium 0.23 and later: the glass behind the tabs and the
  toolbar, the colours, the address bar ring, the arrows beside it and the
  hover rings all come back.
- Every spot the mod changes is found by more than one pattern, and the
  colours are found even when Helium ships without Chromium's colour name
  table, so a Helium update no longer drops the rice.
- The back and forward buttons are checked before they are moved, so a new
  Helium can never send them to the wrong place.

## What's new in 1.4.1

- The close, sidebar and toolbar buttons show a blue to mauve ring on hover
  instead of a light fill.
- Menus and their side menus are dark glass with a 2px edge, and the row
  under the pointer gets a ring instead of a fill.
- Tooltips are rounded dark glass with a 2px edge.
- The address bar ring and the selected tab ring are 2px wide.
- The top of the address bar is no longer cut off, and the gap on the right
  matches the gap at the bottom.

## What's new in 1.4.0

- The thin grey line under the title bar is gone. It was the window's
  accent edge, which this Helium draws across the top of the toolbar.
- The toolbar and side panel show the glass again instead of black.

## What's new in 1.3.9

- The title bar, toolbar and side panel are one even sheet of glass: the
  window colour now lives in the glass itself, so the toolbar no longer
  paints a second, darker layer under the title bar.

## What's new in 1.3.8

- The see-through switch now goes in the moment Helium loads, before its
  first window, so the title bar and the toolbar are one sheet of glass again.
- Back, forward, reload and home sit just left of the centred address bar.

## What's new in 1.3.7
- Fixes Helium closing at start-up with 1.3.6.

## What's new in 1.3.6
- With the centred address bar on, the back, forward and reload
  buttons move across with it and sit just to its left again.
- The thin line between the title bar and the toolbar is gone, so the
  glass reads as one sheet.

## What's new in 1.3.5
- The tab edge is back to the approved look: full strength and one
  pixel thin, exactly like the address bar ring, instead of faint and
  thick.

## What's new in 1.3.4
- The blue-to-mauve edge is back on the tab pill. Helium 0.22.7 moved
  where it draws tabs, so the edge now hooks the new spot and finds it
  again by itself after updates.

## What's new in 1.3.4
- The blue-to-mauve edge is back on the tab pill. Helium 0.22.7 moved
  where it draws tabs, so the edge now hooks the new spot and finds it
  again by itself after updates.

## What's new in 1.3.3
- The tab pill edge really shows now. Helium's own tab edge colour is
  see-through, and the blue-to-mauve edge was borrowing its strength, so
  it drew nothing. It now follows the pill itself.

## What's new in 1.3.2
- The tab pill edge now turns on when Helium starts. 1.3.1 skipped it
  on a normal start because it had nothing saved from a past start yet.

## What's new in 1.3.1
- The vertical tab pill's blue-to-mauve edge is back, and it now finds
  its spot by shape on every Helium build (checked 0.20.3 to 0.22.7),
  so a Helium update no longer takes the edge away.

## What's new in 1.3.0
- The Mocha colours now find their way in by what Helium's colour function
  does, not by how a build happens to compile it, so a Helium update no
  longer needs a new version of this mod for the colours.

## What's new in 1.2.14
- The selected tab in the side panel gets its edge back on Helium 0.22.7, and
  pinned tabs get the house grey edge.

## What's new in 1.2.13
- The address bar edge and the hidden new-tab button now show on the very
  first window after Helium starts, not only on later windows. The spots are
  remembered per Helium build, and searched again by shape after an update.

## What's new in 1.2.12
- The sidebar new-tab button is hidden again on Helium 0.22.7, found by its
  shape so updates keep it hidden.

## What's new in 1.2.11
- While you type, the address bar shows one lavender ring, also when the window
  is in the background.

## What's new in 1.2.8
- The address bar gets its blue to mauve edge back on Helium 0.22.7, with
  the lavender ring while you type. Every spot the mod changes is now found
  by its shape, so a Helium update no longer knocks the look off.

## What's new in 1.2.7
- Works again on Helium 0.22.7. The update changed the browser's colour
  lookup, so the Mocha colours stopped applying and the window fell back
  to Helium's own grey. The mod now finds the new lookup too.

## What's new in 1.2.6
- No more doubled line under the title bar. The browser's own grey line
  between the title bar and the toolbar now takes the window colour, so
  only the one page edge is left.

## What's new in 1.2.5
- Your font is on the tabs of a new window too. The browser reads its
  font before Windhawk reaches it, so once the window shows the mod tells
  it the window settings changed and it picks your font up straight away.

## What's new in 1.2.4
- A new Helium window is Mocha from its first frame. The mod now puts
  the colours in the moment Helium loads its main part, before any
  window exists, instead of racing it.
- Fixed 1.2.3 remembering the wrong spot, so every start did the slow
  one-second search.

## What's new in 1.2.3
- A new Helium window really is Mocha from the start now, with your font
  on the tabs. 1.2.2 did not fix it: the mod still finished setting up
  after the first window was drawn, and that window kept stock grey.
  The mod now remembers where your Helium keeps its colours, hooks them
  first, and does the slower set-up after.

## What's new in 1.2.2
- Tried to make a new Helium window Mocha from the first second.

## What's new in 1.2.1
- Helium 0.22.6 update: the Mocha colours came back. The update moved the
  spot the mod hooks into, so the browser had gone stock grey.

## What's new in 1.2.0
- New, off by default: Recent-tab Ctrl+Tab. Ctrl+Tab goes back to the tab
  you used last, like Firefox. Hold Ctrl to go further back.
- New, off by default: Title bar glass. Google Chrome gets the dark
  see-through glass behind the tab strip and toolbar.
- New, off by default: Picture in picture. Tidy the floating video window.

## What's new in 1.1.6
- Right-click menus, the main menu, pop-up bubbles, dialogs and tooltips are
  Mocha instead of stock grey.

## What's new in 1.1.5
- Helium's frame, toolbar and tab sidebar are see-through again, so the
  window blur shows behind them. "Frame strength" sets how solid they are.
- The line and band round the page are Mocha instead of stock grey.
- The Mocha colours show as soon as the browser opens, not 20 seconds later.

## What's new in 1.1.4
- Helium's colours land on the right parts again: the mod read each colour's
  number one place too far along, so the rice never showed after the update.

## What's new in 1.1.3
- Helium keeps its colours after an update: the mod now finds the colour
  function and every colour by name, instead of fixed spots that move with
  each Helium release.

## What's new in 1.1.2
- Fixed extension pop-ups, Downloads bubbles and right-click menus in Helium:
  the native-frame hook no longer swallows activation or mouse hit-test messages.
- Fixed Helium's washed-out grey title bar that hid the title dock border:
  switched from light BlurBehind to dark Mocha acrylic and applied it once per
  window instead of every two seconds.
- Cut browser lag: background threads now run only in the main browser process
  (never in renderer or GPU processes), skip pop-ups, and stop polling windows
  that are already styled.
- Startup color hook now uses your configured colors instead of the built-in table.

## What's new in 1.1.0
- Pick the font weight too: light, regular, medium, semi-bold or bold.
- Sharper tray icon.
- The note about square frames round pop-ups now names the real cause:
  Helium's "Blur behind popups and menus" option. Leave it off.

## What's new in 1.0.0
- Helium Acrylic and Brave Acrylic are now this one mod. Every setting from
  both is here, in a Helium group and a Brave group.
- Pick your own accent pair. Helium's icon and its gradient pieces follow it.
- Pick the browser's font and size. Tabs, menus, the address bar and dialogs
  follow after a browser restart.
- Pick the corners and edge color of pop-ups that Windows draws.
- Your Helium Acrylic and Brave Acrylic settings carry over.

## Helium
- Keeps Helium see-through so the window blur shows, even after a browser
  update washes the look out.
- Every color is a setting: base, toolbar, address bar, suggestions, tabs,
  text and the focus outline. Changes show at once.
- Windows draws the title bar and keeps the resize borders.
- Helium's logo repainted in your accent pair, on the title bar, the taskbar
  and your shortcuts.
- Nothing in the browser's files is changed. If an update moves the code the
  mod looks for, that part does nothing and says why in the log.

## Brave
- Shows the Windows backdrop through the tab area, toolbar, address bar and
  the page background, with blurred menus, pop-ups and search suggestions.
- Needs the [Translucent Windows](https://windhawk.net/mods/translucent-windows)
  mod set up for `brave.exe`, and Windows transparency effects on. This mod
  opens the background; Translucent Windows adds the blur.
- Restart Brave after turning the mod on or changing a Brave setting.
- It finds its way around each Brave build with small files from a cache run
  by bardelyne, the author of Brave Acrylic. Downloading Brave's full symbols
  instead is off by default (about 1.2 GB). The tray icon tells you when
  Brave needs a restart. Turn both download settings off to stay offline.
- Website backgrounds stay as the site draws them. A styling extension such as
  Zen Internet or Stylus can clear those.

## Every Chromium browser
- Browser font, size and weight, read when the browser starts.
- Pop-up corners and edge color, for the pop-ups Windows draws whole.

## Notes
- A square grey frame round menus and extension pop-ups comes from Helium's
  "Blur behind popups and menus" option. It is off by default; keep it off
  for clean rounded pop-ups.
- Light theme stays stock in Helium.

## Credits
- Helium part and the shared layer: DavidHiFi.
- Brave part: [Brave Acrylic](https://github.com/bardelyne/brave-acrylic) 4.0
  by [bardelyne](https://github.com/bardelyne), MIT license. Thank you.
- Recent-tab Ctrl+Tab: based on [Chrome MRU Ctrl+Tab](https://windhawk.net/mods/chrome-mru-ctrl-tab)
  1.0.0 by [isousluer](https://github.com/isousluer), MIT license.
- Title bar glass: based on [Chrome Acrylic Titlebar](https://windhawk.net/mods/chrome-acrylic-titlebar)
  1.0.0 by [shiinamachi](https://github.com/shiinamachi), MIT license.
- Picture in picture: ideas from [Chrome PiP Customizer](https://windhawk.net/mods/chrome-pip-customizer)
  1.0.0 by [DanRotaru](https://github.com/DanRotaru). Written fresh, no code copied.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- accentStart: "#89B4FA"
  $name: Accent start color
  $description: "Where the accent gradient starts (Mocha Blue). Helium's icon and its gradient pieces use it."
- accentEnd: "#CBA6F7"
  $name: Accent end color
  $description: "Where the accent gradient ends (Mocha Mauve)."
- uiFont: FiraCode Nerd Font
  $name: Browser font
  $description: "The font for tabs, menus, the address bar and dialogs. Leave empty to keep the browser's own. Needs a browser restart."
- uiFontSize: 0
  $name: Browser font size (pt)
  $description: "1 to 32. 0 keeps the browser's own size. Needs a browser restart."
- uiFontWeight: medium
  $name: Browser font weight
  $description: "How thick the browser font is drawn. Needs a browser restart."
  $options:
  - stock: Keep the browser's own
  - light: Light
  - regular: Regular
  - medium: Medium
  - semibold: Semi-bold
  - bold: Bold
- popupCorners: stock
  $name: Pop-up corners
  $description: "For pop-ups Windows draws whole, like some menus and dialogs. Pop-ups the browser draws with a soft shadow keep their own shape."
  $options:
  - stock: Keep the browser's own
  - round: Round
  - small: Slightly round
  - square: Square
- popupEdge: stock
  $name: Pop-up edge
  $description: "The thin line Windows draws round those same pop-ups."
  $options:
  - stock: Keep the browser's own
  - none: No edge
  - custom: The color below
- popupEdgeColor: "#45475A"
  $name: Pop-up edge color
  $description: "Used when the pop-up edge is set to the color below (Mocha Surface1)."
- helium:
  - acrylicEnabled: true
    $name: Keep the acrylic surface
    $description: "Keeps the browser see-through so the window blur shows. Applies at once."
  - colorsEnabled: true
    $name: Keep the Catppuccin colors
    $description: "Resolves the browser's dark colors to the palette below. Applies at once."
  - colorBase: "#1E1E2E"
    $name: Base color
    $description: "Window frame and toolbar background (Mocha Base)."
  - extraFrameTint: false
    $name: Extra frame tint
    $description: "Add a separate tint behind the controls. Leave this off to match the title bar glass."
  - frameStrength: 40
    $name: Frame strength (%)
    $description: "How strong the extra tint is, from 1 to 100. Also sets the frame colour strength with glass off. 0 uses 40."
  - systemBackdrop: false
    $name: Newer glass method
    $description: "Kept so older settings still load. The window always uses the real blur. A sheet under the window hid that blur, so it is not used."
  - glassTint: 82
    $name: Glass tint (%)
    $description: "Kept for older settings. Use Extra frame tint and Frame strength to darken the controls."
  - colorPageEdge: "#45475A"
    $name: Page edge color
    $description: "The thin line round the web page (Mocha Surface1)."
  - colorToolbarIcon: "#A6ADC8"
    $name: Toolbar icon color
    $description: "Toolbar buttons at rest (Mocha Subtext)."
  - colorToolbarIconHover: "#CDD6F4"
    $name: Toolbar icon hover color
    $description: "Toolbar buttons under the mouse (Mocha Text)."
  - colorLocationBar: "#313244"
    $name: Address bar color
    $description: "Address bar background (Mocha Surface0)."
  - locationBarOpacity: 85
    $name: Address bar strength (%)
    $description: "0 to 100. Lower shows more of the page behind."
  - colorLocationBarHover: "#45475A"
    $name: Address bar hover color
    $description: "Address bar background with the mouse in it (Mocha Surface1)."
  - colorLocationBarBorder: "#585B70"
    $name: Address bar edge color
    $description: "The line around the address bar (Mocha Surface2)."
  - colorOmniboxResults: "#181825"
    $name: Suggestions background
    $description: "The drop-down under the address bar (Mocha Mantle)."
  - colorOmniboxResultsHover: "#313244"
    $name: Suggestions hover background
    $description: "The highlighted suggestion (Mocha Surface0)."
  - colorOmniboxText: "#CDD6F4"
    $name: Address bar text color
    $description: "What you type and the suggestions (Mocha Text)."
  - colorOmniboxTextDim: "#7F849C"
    $name: Address bar dim text color
    $description: "The dimmed part, like the search hint (Mocha Overlay)."
  - colorTabActive: "#313244"
    $name: Active tab color
    $description: "The tab of the page you are on (Mocha Surface0)."
  - tabActiveOpacity: 85
    $name: Active tab strength (%)
    $description: "0 to 100. Lower shows more of the page behind."
  - colorTabSelected: "#313244"
    $name: Selected tab color
    $description: "Tabs picked in the tab strip (Mocha Surface0)."
  - tabSelectedOpacity: 69
    $name: Selected tab strength (%)
    $description: "0 to 100. Lower shows more of the page behind."
  - colorTabHover: "#313244"
    $name: Tab hover color
    $description: "A tab under the mouse (Mocha Surface0)."
  - tabInactiveHoverOpacity: 60
    $name: Tab hover strength (%)
    $description: "0 to 100. Lower shows more of the page behind."
  - colorTabTextActive: "#CDD6F4"
    $name: Active tab text color
    $description: "The title on the current tab (Mocha Text)."
  - colorTabTextInactive: "#A6ADC8"
    $name: Background tab text color
    $description: "Titles on the other tabs (Mocha Subtext)."
  - colorTabStroke: "#585B70"
    $name: Tab edge color
    $description: "The line between tabs (Mocha Surface2)."
  - colorFocusBorder: "#B4BEFE"
    $name: Focus outline color
    $description: "The outline on a focused control (Mocha Lavender)."
  - nativeFrameEnabled: true
    $name: Keep the system title bar
    $description: "Windows draws the title bar and keeps the resize borders. Applies at once."
  - popupAcrylic: false
    $name: Blur behind popups and menus
    $description: "Off keeps rounded popups clean. On also blurs menus and extension popups, but Windows then draws a square frosted frame around them. Applies at once."
  - edgeWidth: 2
    $name: Edge width
    $description: "Width in pixels of the address bar ring, the selected tab ring, the hover rings and the menu and tooltip edges."
  - stockHover: false
    $name: Stock button hover
    $description: "On brings back Helium's own light hover fill on the close, sidebar and toolbar buttons. Off shows a blue to mauve ring instead. Applies at once."
  - hoverEdgeInset: 0
    $name: Hover ring inset
    $description: "How far in from the button's own edge the hover ring sits, in pixels."
  - hoverEdgeRadius: 0
    $name: Hover ring corner
    $description: "Corner size of the hover ring in pixels. 0 follows the button's own shape."
  - stockMenus: false
    $name: Stock menus
    $description: "On brings back Helium's solid menus. Off makes the main menu, right-click menus and side menus rounded and dark with an edge, and rings the row under the pointer."
  - menuRadius: 8
    $name: Menu corner size
    $description: "Corner size of menus in pixels."
  - stockTooltips: false
    $name: Stock tooltips
    $description: "On brings back Helium's square solid tooltips. Off makes them rounded and dark with an edge."
  - tooltipRadius: 6
    $name: Tooltip corner size
    $description: "Corner size of tooltips in pixels."
  - tooltipInset: 0
    $name: Tooltip inset
    $description: "Pixels trimmed from each side of the tooltip window before the edge goes on."
  - tooltipMaxHeight: 64
    $name: Tallest tooltip
    $description: "Pop-ups up to this height in pixels count as tooltips and get the tooltip look."
  - keepPageOffset: false
    $name: Keep Helium's page offset
    $description: "On leaves the page where Helium puts it. Off moves it back into place, so the top of the address bar is never cut off and the right gap matches the bottom gap."
  - appIcon: gradient
    $name: App icon
    $description: "The icon in the title bar, on the taskbar and on your Start menu, desktop and taskbar shortcuts."
    $options:
    - gradient: Helium logo, blue to mauve
    - default: Helium's own icon
  $name: Helium
  $description: "Everything the Helium browser gets: see-through surface, colors, the system title bar and the icon."
- brave:
  - transparentBackground: true
    $name: Vertical tabs background
    $description: Reveal the backdrop behind the vertical tab area and browser frame.
  - transparentToolbar: true
    $name: Toolbar
    $description: Reveal the backdrop behind the toolbar and bookmarks bar.
  - transparentAddressBar: true
    $name: Address bar
    $description: Clear the unfocused address field and, where supported, its hover shadow. The focused field keeps its native appearance.
  - transparentPageBackground: true
    $name: Webpage background
    $description: Clear Chromium's webpage backing, including its default white fallback and the fill behind rounded content. The rounded outline and website content stay intact. Use Zen Internet or custom CSS with Stylus for website backgrounds.
  - blurMenus: true
    $name: Acrylic menus
    $description: Blur native context menus and submenus while preserving their theme, rounded corners, text and input.
  - blurPopups: true
    $name: Acrylic popups
    $description: Blur supported native browser bubbles such as Site information, Recent downloads and Media controls. Extension and website HTML popups keep their own styling.
  - blurSuggestions: true
    $name: Blur search suggestions
    $description: Blur address-bar suggestions below the input field. Typed text, result text and selection stay sharp.
  - popupOpacity: 62
    $name: Popup background opacity (%)
    #! $min: 0
    #! $max: 100
    $description: "Background tint for menus, native popups and search suggestions. 0 is transparent and 100 is opaque; text, icons and controls stay fully visible."
  - hideNativeCaptionButtons: true
    $name: Hide duplicate Windows buttons
    $description: Hide the extra Windows minimize, maximize and close buttons while keeping Brave’s controls. This removes the Windows system-menu style and can affect Alt+Space, taskbar menus, accessibility tools and window managers. Applies immediately.
  - useOnlineSymbolCache: true
    $name: Use online symbol cache
    $description: Download small compatibility files from the author-controlled symbol cache. GitHub sees your IP and requested build URLs. Restart Brave after applying changes.
  - allowBraveSymbolServerFallback: false
    $name: Download symbols from Brave as a fallback
    $description: If the cache cannot resolve symbols, let Windhawk download the full PDB from Brave’s official symbol server. Brave continues after five seconds if symbols are still loading. The tray icon tells you when to restart. One tested build downloaded about 1.2 GB and used 6.2 GB on disk.
  $name: Brave
  $description: "Everything Brave gets. Needs the Translucent Windows mod set up for brave.exe. Restart Brave after changes."
- mruCtrlTab:
  - enabled: false
    $name: Turn on
    $description: "Ctrl+Tab goes back to the tab you used last, like Firefox, instead of the next tab along. Off by default."
  - twoTabToggle: false
    $name: Only flip between the last two tabs
    $description: "Off: hold Ctrl and press Tab again to go further back through the tabs you used. On: Ctrl+Tab and Ctrl+Shift+Tab just flip between your two latest tabs."
  - browsers:
    - chrome.exe
    - brave.exe
    - msedge.exe
    - thorium.exe
    $name: Browsers
    $description: "Program names this works in, like brave.exe. Empty means every browser this mod loads into. Vivaldi has its own recent-tab option, so it is left out."
  - pollInterval: 1000
    $name: Backup check (ms)
    $description: "100 to 5000. The tab you are on is read when the window title changes. This backup check catches the rest, like two tabs with the same title, and only runs while the browser is in front. 0 uses the suggested 1000."
  $name: Recent-tab Ctrl+Tab
  $description: "Ctrl+Tab in recently used order. Shift walks the other way. History is kept for each window. Where the tab strip can't be read, Ctrl+Tab works as normal."
- acrylicTitlebar:
  - enabled: false
    $name: Turn on
    $description: "Google Chrome only. The tab strip and toolbar turn see-through with the dark glass behind them; web pages stay as they are. Off by default. Turning it on needs Chrome fully closed and opened again."
  - backdrop: acrylic
    $name: Glass
    $description: "What shows behind the tab strip. Applies right away."
    $options:
    - acrylic: Dark glass
    - tabbed: Dark glass, thicker tint
    - mica: Windows Mica (wallpaper tint, no blur)
  - tint: 0
    $name: Glass tint (%)
    $description: "How much dark Mocha tint covers the blur, 10 to 90. 0 uses the suggested 38. The thicker choice above adds 22 on top. Applies right away."
  - inactiveTabs: true
    $name: See-through inactive tabs
    $description: "Tabs you are not on get no fill of their own, so the glass shows behind them. The tab you are on and the one under the mouse are still lit. Applies to windows opened after the change."
  - toolbar: true
    $name: See-through toolbar
    $description: "The glass also shows behind the address bar row and the bookmarks bar. Applies right away."
  - translucentControls: true
    $name: Glass-friendly controls
    $description: "The address bar goes see-through, the tab you are on gets a soft Mocha highlight, the lines between tabs go, and the tab search and new tab buttons only show a fill on hover. Restart Chrome to apply."
  - incognitoTint: true
    $name: Darker incognito
    $description: "Incognito windows get a darker tint behind the tab strip and toolbar, so you can tell them apart."
  - hideNativeCaptionButtons: true
    $name: Hide doubled window buttons
    $description: "Hides the Windows minimise, maximise and close buttons that would show behind Chrome's own. The Alt+Space window menu may not open in Chrome. Turn this off if Seamless Title Bars gives Chrome the standard Windows title bar."
  - downloadSymbols: true
    $name: Download Chrome's symbols
    $description: "Lets Windhawk fetch Chrome's symbols (about 1.1 GB, about 6 GB on disk per Chrome version) from Google when they are not on this PC yet. Off: only symbols already downloaded are used. Restart Chrome to apply."
  $name: Title bar glass
  $description: "Dark see-through glass behind Chrome's tab strip and toolbar. The first start after each Chrome update downloads Chrome's symbols in the background; close Chrome fully and open it again once that is done."
- pipCustomizer:
  - enabled: false
    $name: Turn on
    $description: "Google Chrome only. Changes the floating video window that Chrome's picture in picture button opens. Pages that build their own picture in picture window are left alone. Off by default."
  - letOthersCover: false
    $name: Let other windows cover it
    $description: "Chrome keeps the video window above every other window. Turn on to let other windows cover it like a normal window."
  - unrestrictedSize: true
    $name: Remove the size limits
    $description: "Chrome keeps the video window between a small minimum and most of the screen. Turn on to make it smaller or larger, up to the whole screen."
  - closeAction: backToTab
    $name: When closing
    $description: "What closing the window does with the video, for the taskbar's close, Alt+F4, and the middle click or Ctrl+click below. Chrome's own close button inside the window keeps Chrome's behaviour."
    $options:
    - backToTab: Go back to the tab
    - pause: Pause the video
    - keepPlaying: Keep the video playing in its tab
  - clickToPlayPause: false
    $name: Click the video to play or pause
    $description: "A click that does not move the window plays or pauses the video. Dragging still moves the window."
  - doubleClickFullscreen: true
    $name: Double-click for full screen
    $description: "Double-click the video to make the window fill its screen. Double-click again or press Esc to put it back. Other windows can cover it while it fills the screen."
  - fullscreenNoBorder: false
    $name: No border or round corners in full screen
    $description: "Removes the thin window border and the rounded corners while the window fills the screen, so the video reaches the edges."
  - middleClickClose: true
    $name: Middle click or Ctrl+click closes the window
  $name: Picture in picture
  $description: "Tidy Chrome's floating video window: let other windows cover it, size it freely, click to play or pause, double-click for full screen, close it with a middle click. The first use after each Chrome update downloads Chrome's symbols in the background."
- streamerMode: false
  $name: Streamer mode
  $description: Hides this mod from clips, recordings and screen shares. You still see and use it.
*/
// ==/WindhawkModSettings==

#include <windows.h>

// Streamer mode: keeps the mod's own windows out of clips and screen shares.
// The window stays on screen; capture APIs skip it. docs\recipe\streamer-mode.md
#ifndef WDA_EXCLUDEFROMCAPTURE
#define WDA_EXCLUDEFROMCAPTURE 0x00000011
#endif
static HWND g_streamerHwnds[128];
static int g_streamerCount = 0;
static CRITICAL_SECTION g_streamerCs;
static LONG g_streamerCsState = 0;
static void StreamerLock() {
    if (InterlockedCompareExchange(&g_streamerCsState, 1, 0) == 0) {
        InitializeCriticalSection(&g_streamerCs);
        InterlockedExchange(&g_streamerCsState, 2);
    } else {
        while (g_streamerCsState != 2) Sleep(0);
    }
    EnterCriticalSection(&g_streamerCs);
}
static void ApplyStreamerMode(HWND hwnd) {
    if (!hwnd) return;
    StreamerLock();
    int i = 0;
    for (; i < g_streamerCount; i++) if (g_streamerHwnds[i] == hwnd) break;
    if (i == g_streamerCount && g_streamerCount < 128) g_streamerHwnds[g_streamerCount++] = hwnd;
    LeaveCriticalSection(&g_streamerCs);
    // An older switch for the same thing still counts, so turning this off cannot
    // uncover a window that switch is still hiding.
    BOOL on = Wh_GetIntSetting(L"streamerMode") || Wh_GetIntSetting(L"streamProof");
    if (!SetWindowDisplayAffinity(hwnd, on ? WDA_EXCLUDEFROMCAPTURE : 0)) {
        static BOOL logged = FALSE;
        if (!logged) {
            logged = TRUE;
            Wh_Log(L"Streamer mode is not available on this Windows");
        }
    }
}
static void ApplyStreamerModeAll() {
    StreamerLock();
    int n = 0;
    for (int i = 0; i < g_streamerCount; i++) {
        if (IsWindow(g_streamerHwnds[i])) g_streamerHwnds[n++] = g_streamerHwnds[i];
    }
    g_streamerCount = n;
    HWND copy[128];
    for (int i = 0; i < n; i++) copy[i] = g_streamerHwnds[i];
    LeaveCriticalSection(&g_streamerCs);
    for (int i = 0; i < n; i++) ApplyStreamerMode(copy[i]);
}
#include <commctrl.h>
#include <dwmapi.h>
#include <memory>
#include <unordered_map>
#include <winrt/Windows.System.h>
#include <winrt/Windows.UI.Composition.h>
#include <winrt/Windows.UI.Composition.Desktop.h>
#include <windhawk_api.h>
#include <shellapi.h>
#include <winternl.h>
#include <atomic>
#include <cwchar>
#include <cstring>
#include <windhawk_utils.h>
#include <roapi.h>
#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.Foundation.Collections.h>
#include <algorithm>
#include <array>
#include <cmath>
#include <vector>
#include <chrono>
#include <cstddef>
#include <string>
#include <string_view>
#include <shlobj.h>
#include <shobjidl.h>
#include <propsys.h>
#include <map>
#include <cstdarg>
#include <cstdio>
#include <cwctype>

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
// Shared layer, every Chromium browser this mod loads into (browser process).
// Pop-up corners and edge, the UI font, and the accent pair the Helium engine
// reads. Written by DavidHiFi.
// ---------------------------------------------------------------------------
namespace Common {

enum class Corners { Stock, Round, Small, Square };
enum class Edge { Stock, None, Custom };

struct Settings {
    Corners corners = Corners::Stock;
    Edge edge = Edge::Stock;
    COLORREF edgeColor = RGB(0x45, 0x47, 0x5A);
    std::wstring font;
    int fontSize = 0;
    int fontWeight = 0;
};
static Settings g_set;
static SRWLOCK g_lock = SRWLOCK_INIT;

static bool ParseHex(PCWSTR s, unsigned int* out) {
    if (!s) return false;
    while (*s == L' ' || *s == L'#') s++;
    if (wcslen(s) != 6) return false;
    for (int i = 0; i < 6; i++)
        if (!iswxdigit(s[i])) return false;
    *out = (unsigned int)wcstoul(s, nullptr, 16);
    return true;
}

static std::wstring ReadString(PCWSTR name) {
    PCWSTR v = Wh_GetStringSetting(name);
    std::wstring s = v ? v : L"";
    Wh_FreeStringSetting(v);
    return s;
}

static void Load() {
    Settings s;
    std::wstring c = ReadString(L"popupCorners");
    s.corners = c == L"round" ? Corners::Round : c == L"small" ? Corners::Small
              : c == L"square" ? Corners::Square : Corners::Stock;
    std::wstring e = ReadString(L"popupEdge");
    s.edge = e == L"custom" ? Edge::Custom : e == L"none" ? Edge::None : Edge::Stock;
    unsigned int rgb;
    if (ParseHex(ReadString(L"popupEdgeColor").c_str(), &rgb))
        s.edgeColor = RGB((rgb >> 16) & 0xFF, (rgb >> 8) & 0xFF, rgb & 0xFF);
    s.font = ReadString(L"uiFont");
    while (!s.font.empty() && s.font.back() == L' ') s.font.pop_back();
    s.fontSize = Wh_GetIntSetting(L"uiFontSize");
    std::wstring w = ReadString(L"uiFontWeight");
    s.fontWeight = w == L"light" ? 300 : w == L"regular" ? 400 : w == L"medium" ? 500
                 : w == L"semibold" ? 600 : w == L"bold" ? 700 : 0;
    if (s.fontSize < 0 || s.fontSize > 32) s.fontSize = 0;
    AcquireSRWLockExclusive(&g_lock);
    g_set = s;
    ReleaseSRWLockExclusive(&g_lock);
}

static Settings Snapshot() {
    AcquireSRWLockShared(&g_lock);
    Settings s = g_set;
    ReleaseSRWLockShared(&g_lock);
    return s;
}

// --- UI font -----------------------------------------------------------------
// Chromium builds its default UI font from the system message font, read once
// at start. Swapping the face (and size) there changes tabs, menus, the
// address bar and dialogs together. Needs a browser restart.
static std::wstring g_fontAtInit;
static int g_fontSizeAtInit = 0;
static int g_fontWeightAtInit = 0;

static void PatchLogFont(LOGFONTW& lf, int dpi) {
    if (!g_fontAtInit.empty()) {
        wcsncpy_s(lf.lfFaceName, g_fontAtInit.c_str(), _TRUNCATE);
    }
    if (g_fontSizeAtInit > 0) {
        lf.lfHeight = -MulDiv(g_fontSizeAtInit, dpi, 72);
        lf.lfWidth = 0;
    }
    if (g_fontWeightAtInit > 0) lf.lfWeight = g_fontWeightAtInit;
}

static void PatchMetrics(PVOID p, UINT cb, int dpi) {
    if (!p || cb < offsetof(NONCLIENTMETRICSW, lfMessageFont) + sizeof(LOGFONTW)) return;
    auto* m = (NONCLIENTMETRICSW*)p;
    PatchLogFont(m->lfMessageFont, dpi);
    PatchLogFont(m->lfMenuFont, dpi);
    PatchLogFont(m->lfStatusFont, dpi);
    PatchLogFont(m->lfCaptionFont, dpi);
    PatchLogFont(m->lfSmCaptionFont, dpi);
}

using SPI_t = BOOL(WINAPI*)(UINT, UINT, PVOID, UINT);
using SPIForDpi_t = BOOL(WINAPI*)(UINT, UINT, PVOID, UINT, UINT);
static SPI_t SPI_orig;
static SPIForDpi_t SPIForDpi_orig;

static BOOL WINAPI SPI_hook(UINT action, UINT param, PVOID pv, UINT ini) {
    BOOL ok = SPI_orig(action, param, pv, ini);
    if (ok && pv) {
        if (action == SPI_GETNONCLIENTMETRICS) PatchMetrics(pv, param, 96);
        else if (action == SPI_GETICONTITLELOGFONT) PatchLogFont(*(LOGFONTW*)pv, 96);
    }
    return ok;
}

static BOOL WINAPI SPIForDpi_hook(UINT action, UINT param, PVOID pv, UINT ini, UINT dpi) {
    BOOL ok = SPIForDpi_orig(action, param, pv, ini, dpi);
    if (ok && pv) {
        if (action == SPI_GETNONCLIENTMETRICS) PatchMetrics(pv, param, (int)dpi);
        else if (action == SPI_GETICONTITLELOGFONT) PatchLogFont(*(LOGFONTW*)pv, (int)dpi);
    }
    return ok;
}

static void InstallFontHooks() {
    Settings s = Snapshot();
    g_fontAtInit = s.font;
    g_fontSizeAtInit = s.fontSize;
    g_fontWeightAtInit = s.fontWeight;
    if (g_fontAtInit.empty() && g_fontSizeAtInit == 0 && g_fontWeightAtInit == 0) return;
    HMODULE user32 = GetModuleHandleW(L"user32.dll");
    if (!user32) return;
    if (auto f = (SPI_t)GetProcAddress(user32, "SystemParametersInfoW"))
        Wh_SetFunctionHook((void*)f, (void*)SPI_hook, (void**)&SPI_orig);
    if (auto f = (SPIForDpi_t)GetProcAddress(user32, "SystemParametersInfoForDpi"))
        Wh_SetFunctionHook((void*)f, (void*)SPIForDpi_hook, (void**)&SPIForDpi_orig);
    Wh_Log(L"UI font: '%s' size %d weight %d", g_fontAtInit.c_str(), g_fontSizeAtInit,
           g_fontWeightAtInit);
}

// --- Pop-up corners and edge --------------------------------------------------
// Only pop-ups Windows draws whole (no see-through shadow margin): their window
// edge is the edge you see, so Windows' rounding and edge line land on it. A
// pop-up with a soft shadow margin is drawn by the browser itself and left alone.
static constexpr DWORD kCornerAttr = 33;   // DWMWA_WINDOW_CORNER_PREFERENCE
static constexpr DWORD kBorderAttr = 34;   // DWMWA_BORDER_COLOR
static std::vector<HWND> g_touched;
static HANDLE g_thread = nullptr;
static DWORD g_threadId = 0;
static HWINEVENTHOOK g_hook = nullptr;
static std::atomic<bool> g_stop{false};

static bool IsBrowserPopup(HWND h) {
    wchar_t cls[64];
    if (!GetClassNameW(h, cls, 64) || wcsncmp(cls, L"Chrome_WidgetWin_", 17) != 0) return false;
    LONG st = GetWindowLongW(h, GWL_STYLE);
    LONG ex = GetWindowLongW(h, GWL_EXSTYLE);
    if (!(st & WS_POPUP) || (st & (WS_CAPTION | WS_THICKFRAME))) return false;
    if (ex & (WS_EX_APPWINDOW | WS_EX_NOREDIRECTIONBITMAP)) return false;
    RECT r;
    if (!GetWindowRect(h, &r) || r.right - r.left < 24 || r.bottom - r.top < 16) return false;
    return true;
}

static void Restore(HWND h) {
    if (!IsWindow(h)) return;
    DWORD corner = 0;  // DWMWCP_DEFAULT
    COLORREF border = 0xFFFFFFFF;  // DWMWA_COLOR_DEFAULT
    DwmSetWindowAttribute(h, kCornerAttr, &corner, sizeof(corner));
    DwmSetWindowAttribute(h, kBorderAttr, &border, sizeof(border));
}

static void Apply(HWND h, const Settings& s) {
    if (!IsBrowserPopup(h)) return;
    bool touched = false;
    if (s.corners != Corners::Stock) {
        DWORD v = s.corners == Corners::Round ? 2 : s.corners == Corners::Small ? 3 : 1;
        DwmSetWindowAttribute(h, kCornerAttr, &v, sizeof(v));
        touched = true;
    }
    if (s.edge != Edge::Stock) {
        COLORREF c = s.edge == Edge::None ? 0xFFFFFFFE : s.edgeColor;
        DwmSetWindowAttribute(h, kBorderAttr, &c, sizeof(c));
        touched = true;
    }
    if (touched && std::find(g_touched.begin(), g_touched.end(), h) == g_touched.end()) {
        g_touched.erase(std::remove_if(g_touched.begin(), g_touched.end(),
                                       [](HWND w) { return !IsWindow(w); }), g_touched.end());
        g_touched.push_back(h);
    }
}

static BOOL CALLBACK ApplyEnum(HWND h, LPARAM lp) {
    DWORD pid = 0;
    GetWindowThreadProcessId(h, &pid);
    if (pid == GetCurrentProcessId()) Apply(h, *(const Settings*)lp);
    return TRUE;
}

static void CALLBACK OnShow(HWINEVENTHOOK, DWORD, HWND h, LONG obj, LONG child, DWORD, DWORD) {
    if (g_stop || obj != OBJID_WINDOW || child != CHILDID_SELF || !h) return;
    Settings s = Snapshot();
    if (s.corners == Corners::Stock && s.edge == Edge::Stock) return;
    Apply(h, s);
}

static constexpr UINT kReapply = WM_APP + 41;

static DWORD WINAPI PopupThread(LPVOID) {
    MSG msg;
    PeekMessageW(&msg, nullptr, 0, 0, PM_NOREMOVE);  // make the queue
    g_hook = SetWinEventHook(EVENT_OBJECT_SHOW, EVENT_OBJECT_SHOW, nullptr, OnShow,
                             GetCurrentProcessId(), 0, WINEVENT_OUTOFCONTEXT);
    Settings s = Snapshot();
    EnumWindows(ApplyEnum, (LPARAM)&s);
    while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
        if (msg.message == kReapply) {
            Settings now = Snapshot();
            for (HWND h : g_touched) Restore(h);
            g_touched.clear();
            EnumWindows(ApplyEnum, (LPARAM)&now);
            continue;
        }
        DispatchMessageW(&msg);
    }
    if (g_hook) UnhookWinEvent(g_hook);
    g_hook = nullptr;
    for (HWND h : g_touched) Restore(h);
    g_touched.clear();
    return 0;
}

// 1.2.5: the browser reads its UI font before Windhawk loads into it, so a
// new window keeps the stock font. Once its first window shows, tell it the
// window settings changed; it reads the font again, through the hooks above.
static HANDLE g_fontThread = nullptr;

static BOOL CALLBACK FontNudgeEnum(HWND h, LPARAM lp) {
    DWORD pid = 0;
    GetWindowThreadProcessId(h, &pid);
    if (pid != GetCurrentProcessId()) return TRUE;
    wchar_t cls[64];
    if (!GetClassNameW(h, cls, 64) || wcsncmp(cls, L"Chrome_WidgetWin_", 17) != 0) return TRUE;
    if (lp) {
        DWORD_PTR r = 0;
        SendMessageTimeoutW(h, WM_SETTINGCHANGE, SPI_SETNONCLIENTMETRICS,
                            (LPARAM)L"WindowMetrics", SMTO_ABORTIFHUNG | SMTO_NORMAL, 1000, &r);
        return TRUE;
    }
    if (!IsWindowVisible(h)) return TRUE;
    return FALSE;  // found a shown browser window
}

static bool SleepOrStop(DWORD ms) {
    for (DWORD t = 0; t < ms; t += 25) {
        if (g_stop) return true;
        Sleep(25);
    }
    return g_stop;
}

static DWORD WINAPI FontNudgeThread(LPVOID) {
    for (int i = 0; i < 600; i++) {  // up to 30 s for the first window
        if (!EnumWindows(FontNudgeEnum, 0)) break;
        if (SleepOrStop(50)) return 0;
    }
    if (SleepOrStop(150)) return 0;
    EnumWindows(FontNudgeEnum, 1);
    Wh_Log(L"UI font: asked the browser to read the font again");
    if (SleepOrStop(1500)) return 0;
    EnumWindows(FontNudgeEnum, 1);
    return 0;
}

static void Init() {
    Load();
    InstallFontHooks();
    g_thread = CreateThread(nullptr, 0, PopupThread, nullptr, 0, &g_threadId);
    if (!g_fontAtInit.empty() || g_fontSizeAtInit || g_fontWeightAtInit)
        g_fontThread = CreateThread(nullptr, 0, FontNudgeThread, nullptr, 0, nullptr);
}

static void SettingsChanged() {
    Load();
    if (g_threadId) PostThreadMessageW(g_threadId, kReapply, 0, 0);
}

static void Stop() {
    g_stop = true;
    if (g_fontThread) {
        WaitForSingleObject(g_fontThread, 3000);
        CloseHandle(g_fontThread);
        g_fontThread = nullptr;
    }
    if (!g_thread) return;
    PostThreadMessageW(g_threadId, WM_QUIT, 0, 0);
    WaitForSingleObject(g_thread, 3000);
    CloseHandle(g_thread);
    g_thread = nullptr;
    g_threadId = 0;
}

}  // namespace Common

namespace HeliumEngine {

// Settings for this engine live in the "helium" group.
static int Wh_GetIntSetting(PCWSTR name, ...) {
    wchar_t buf[256];
    va_list a;
    va_start(a, name);
    _vsnwprintf_s(buf, 256, _TRUNCATE, name, a);
    va_end(a);
    return ::Wh_GetIntSetting(L"helium.%s", buf);
}

static PCWSTR Wh_GetStringSetting(PCWSTR name, ...) {
    wchar_t buf[256];
    va_list a;
    va_start(a, name);
    _vsnwprintf_s(buf, 256, _TRUNCATE, name, a);
    va_end(a);
    return ::Wh_GetStringSetting(L"helium.%s", buf);
}

// The accent pair, Mocha Blue 0x89B4FA to Mauve 0xCBA6F7 unless set.
static std::atomic<unsigned int> g_accentA{0x89B4FA};
static std::atomic<unsigned int> g_accentB{0xCBA6F7};

static void AccentFloats(float* c0, float* c1, float div) {
    unsigned int a = g_accentA.load(), b = g_accentB.load();
    for (int i = 0; i < 3; i++) {
        c0[i] = ((a >> (16 - 8 * i)) & 0xFF) / div;
        c1[i] = ((b >> (16 - 8 * i)) & 0xFF) / div;
    }
}

// ---------------------------------------------------------------------------
// Part 1: the acrylic patch.
//
// Helium's ShouldWindowContentsBeTransparent on a stock release build:
//   cmp qword ptr [rcx+0x2C8], 0   ; browser_view_ (CHECK)
//   je  +3                         ; -> ud2 abort block
//   xor eax, eax                   ; return false
//   ret
// Verified 2026-11-08 against the stock 0.21.1.1 chrome.dll (exactly one
// match, address present in the class vtable, abort lands on ud2).
// Patched to  mov al,1 ; ret  so the compositor keeps an alpha channel.
// If a future Helium moves the member offset, update the C8 02 00 00 bytes.
static const char kAcrylicPattern[] =
    "48 83 B9 C8 02 00 00 00 74 03 31 C0 C3";
// 1.4.2: Helium 0.23 moved the member (0x2C8 is now another offset), so the
// offset is a wildcard. The long form adds the ud2 abort block and the start
// of the next function, which keeps it to one match on 0.22 and 0.23.
static const char kAcrylicPatternLong[] =
    "48 83 B9 ?? ?? 00 00 00 74 03 31 C0 C3 CC 0F 0B 48 89 D0 0F 57 C0 0F 11 42 20 0F 11 42 10";
static const char kAcrylicPatternShort[] =
    "48 83 B9 ?? ?? 00 00 00 74 03 31 C0 C3 CC 0F 0B";

static std::atomic<bool> g_stop{false};
// v3.9.0: every loop waits on this instead of a bare Sleep, so a disable
// wakes them at once, and unload waits for them before the DLL goes away.
static HANDLE g_stopEvent = nullptr;
static HANDLE g_threads[16];
static std::atomic<int> g_threadCount{0};

static void StartModThread(LPTHREAD_START_ROUTINE fn) {
    HANDLE h = CreateThread(nullptr, 0, fn, nullptr, 0, nullptr);
    if (!h) return;
    int i = g_threadCount.fetch_add(1);
    if (i < 16) g_threads[i] = h;
    else CloseHandle(h);
}

// True when the mod is stopping.
static bool WaitOrStop(DWORD ms) {
    if (g_stopEvent) return WaitForSingleObject(g_stopEvent, ms) == WAIT_OBJECT_0 || g_stop;
    Sleep(ms);
    return g_stop;
}

static std::atomic<bool> g_acrylicApplied{false};
static BYTE g_acrylicOriginal[3];
static BYTE* g_acrylicTarget = nullptr;

// ---------------------------------------------------------------------------
// Part 2: the Catppuccin color layer.
//
// ui::ColorProvider::GetColor resolves every UI color. On the stock static
// build it compiles to this shape (verified 2026-11-08, exactly one match):
static const char kGetColorPattern[] =
    "41 57 41 56 41 54 56 57 55 53 48 83 EC 20 89 D7 48 89 CE 4C 8D 71 18 48 8B 41 18";
// 1.1.3: Helium 0.22 (Chromium 158) compiles it smaller: push rsi; sub
// rsp,0x50; lea r8,[rcx+0x18]; mov rax,[rcx+0x18]; then the tree loop that
// compares edx with the node key at +0x20. The last signature is that loop
// alone, for when the prologue changes again; the entry is then the first
// byte after the int3 padding above it.
struct GcSig { const char* pat; bool walkBack; };
static const GcSig kGetColorSigs[] = {
    {kGetColorPattern, false},
    {"56 48 83 EC ?? 4C 8D 41 18 48 8B 41 18 EB ?? 90 7E ?? 48 8B 40 08 48 85 C0 74 ?? 3B 50 20 7D", false},
    // 1.2.1: Helium 0.22.6 adds a stack cookie and flips the tree loop
    // (left child at +0, jl/jle), so the 0.22.5 shapes above miss it.
    {"56 48 83 EC ?? 48 8B 05 ?? ?? ?? ?? 48 31 E0 48 89 44 24 ?? 4C 8D 41 18 48 8B 41 18 EB ?? ?? ?? 48 8B 00 48 85 C0 74 ?? 3B 50 20 7C", false},
    {"4C 8D 41 18 48 8B 41 18 EB ?? ?? ?? 48 8B 00 48 85 C0 74 ?? 3B 50 20 7C", true},
    {"48 8B 40 08 48 85 C0 74 ?? 3B 50 20 7D ?? 48 8B 00 48 85 C0 75", true},
    // 1.2.7: Helium 0.22.7 keeps a lazily filled colour cache: push rsi;
    // push rdi; sub rsp,0x48; mov esi,edx; lea rdi,[rcx+0x18]; mov rax,
    // [rcx+0x18]; then the tree walk compares esi with the key at +0x20.
    {"56 57 48 83 EC ?? 89 D6 48 8D 79 18 48 8B 41 18 EB", false},
};
// We displace the first seven bytes (push r15; push r14; push r12; push rsi),
// detour the entry to a generated hook, and on a cache-miss replay those
// seven bytes and jump back. The stock dark default is returned untouched.

// The rice's mixer table, extracted 2026-11-08 from the riced 0.21.1.1 build's
// inlined AddHeliumCatppuccinMochaMixer (id, color) pairs - ground truth.
struct ColorEntry { unsigned int id; unsigned int color; };
static const ColorEntry kColors[] = {
    {321,  0xFF1E1E2Eu},   // kColorFrameActive -> base
    {326,  0xFF1E1E2Eu},   // kColorFrameInactive -> base
    {1597, 0xFF1E1E2Eu},   // kColorToolbar -> base
    {1602, 0xFFA6ADC8u},   // kColorToolbarButtonIcon -> subtext0
    {1605, 0xFFCDD6F4u},   // kColorToolbarButtonIconHovered -> text
    {801,  0xD9313244u},   // kColorLocationBarBackground -> surface0 85%
    {802,  0xD945475Au},   // kColorLocationBarBackgroundHovered -> surface1 85%
    {803,  0xFF585B70u},   // kColorLocationBarBorder -> surface2
    {1020, 0xFF181825u},   // kColorOmniboxResultsBackground -> mantle
    {1021, 0xFF313244u},   // kColorOmniboxResultsBackgroundHovered -> surface0
    {1062, 0xFFCDD6F4u},   // kColorOmniboxText -> text
    {1063, 0xFF7F849Cu},   // kColorOmniboxTextDimmed -> overlay1
    {1466, 0xD9313244u},   // kColorTabBackgroundActiveFrameActive
    {1468, 0xD9313244u},   // kColorTabBackgroundActiveFrameInactive
    {1473, 0xB0313244u},   // kColorTabBackgroundSelectedFrameActive
    {1474, 0xB0313244u},   // kColorTabBackgroundSelectedFrameInactive
    {1471, 0x99313244u},   // kColorTabBackgroundInactiveHoverFrameActive
    {1472, 0x99313244u},   // kColorTabBackgroundInactiveHoverFrameInactive
    {1483, 0xFFCDD6F4u},   // kColorTabForegroundActiveFrameActive
    {1484, 0xFFCDD6F4u},   // kColorTabForegroundActiveFrameInactive
    {1485, 0xFFA6ADC8u},   // kColorTabForegroundInactiveFrameActive
    {1486, 0xFFA6ADC8u},   // kColorTabForegroundInactiveFrameInactive
    {1538, 0xFF585B70u},   // kColorTabStrokeFrameActive
    {1539, 0xFF585B70u},   // kColorTabStrokeFrameInactive
    {319,  0xFFB4BEFEu},   // kColorFocusableBorderFocused -> lavender
    {2001, 0xFF45475Au},   // kColorToolbarContentAreaSeparator -> surface1 (1.1.5)
    {9001, 0xFF1E1E2Eu},   // kColorMenuBackground -> base (1.1.6)
    {9002, 0xFF45475Au},   // kColorMenuBorder -> surface1 (1.1.6)
    {9003, 0xFFCDD6F4u},   // kColorMenuItemForeground -> text (1.1.6)
    {9004, 0xFF6C7086u},   // kColorMenuItemForegroundDisabled -> overlay0 (1.1.6)
    {9005, 0xFFA6ADC8u},   // kColorMenuItemForegroundSecondary -> subtext0 (1.1.6)
    {9006, 0xFFCDD6F4u},   // kColorMenuItemForegroundHighlighted -> text (1.1.6)
    {9007, 0xFFCDD6F4u},   // kColorMenuItemForegroundSelected -> text (1.1.6)
    {9008, 0xFF313244u},   // kColorMenuItemBackgroundHighlighted -> surface0 (1.1.6)
    {9009, 0xFF313244u},   // kColorMenuItemBackgroundSelected -> surface0 (1.1.6)
    {9010, 0xFF45475Au},   // kColorMenuSeparator -> surface1 (1.1.6)
    {9011, 0xFFA6ADC8u},   // kColorMenuIcon -> subtext0 (1.1.6)
    {9012, 0xFFA6ADC8u},   // kColorMenuDropmarker -> subtext0 (1.1.6)
    {9013, 0xFF6C7086u},   // kColorMenuIconDisabled -> overlay0 (1.1.6)
    {9014, 0xFF313244u},   // kColorAppMenuRowBackgroundHovered -> surface0 (1.1.6)
    {9015, 0xFF1E1E2Eu},   // kColorBubbleBackground -> base (1.1.6)
    {9016, 0xFF181825u},   // kColorBubbleFooterBackground -> mantle (1.1.6)
    {9017, 0xFF1E1E2Eu},   // kColorDialogBackground -> base (1.1.6)
    {9018, 0xFFCDD6F4u},   // kColorDialogForeground -> text (1.1.6)
    {9019, 0xFF181825u},   // kColorTooltipBackground -> mantle (1.1.6)
    {9020, 0xFFCDD6F4u},   // kColorTooltipForeground -> text (1.1.6)
    {9021, 0x00000000u},   // kColorToolbarTopSeparatorFrameActive -> clear (1.3.6)
    {9022, 0x00000000u},   // kColorToolbarTopSeparatorFrameInactive -> clear (1.3.6)
};
static const int kColorCount = sizeof(kColors) / sizeof(kColors[0]);

// 1.1.3: the ids above are the 0.21 numbers. Every Chromium release shifts
// them, so each one is looked up by name in the browser's own colour name
// table ({const char* name, int64 id} pairs) before the hook is built. The
// numbers above are only the keys the settings code uses.
struct ColorName { unsigned int id; const char* name; };
static const ColorName kColorNames[] = {
    {321,  "kColorFrameActive"},
    {326,  "kColorFrameInactive"},
    {1597, "kColorToolbar"},
    {1602, "kColorToolbarButtonIcon"},
    {1605, "kColorToolbarButtonIconHovered"},
    {801,  "kColorLocationBarBackground"},
    {802,  "kColorLocationBarBackgroundHovered"},
    {803,  "kColorLocationBarBorder"},
    {1020, "kColorOmniboxResultsBackground"},
    {1021, "kColorOmniboxResultsBackgroundHovered"},
    {1062, "kColorOmniboxText"},
    {1063, "kColorOmniboxTextDimmed"},
    {1466, "kColorTabBackgroundActiveFrameActive"},
    {1468, "kColorTabBackgroundActiveFrameInactive"},
    {1473, "kColorTabBackgroundSelectedFrameActive"},
    {1474, "kColorTabBackgroundSelectedFrameInactive"},
    {1471, "kColorTabBackgroundInactiveHoverFrameActive"},
    {1472, "kColorTabBackgroundInactiveHoverFrameInactive"},
    {1483, "kColorTabForegroundActiveFrameActive"},
    {1484, "kColorTabForegroundActiveFrameInactive"},
    {1485, "kColorTabForegroundInactiveFrameActive"},
    {1486, "kColorTabForegroundInactiveFrameInactive"},
    {1538, "kColorTabStrokeFrameActive"},
    {1539, "kColorTabStrokeFrameInactive"},
    {319,  "kColorFocusableBorderFocused"},
    {2001, "kColorToolbarContentAreaSeparator"},
    // 1.1.6: menus, bubbles, dialogs and tooltips. Keys 9001+ are names only.
    {9001, "kColorMenuBackground"},
    {9002, "kColorMenuBorder"},
    {9003, "kColorMenuItemForeground"},
    {9004, "kColorMenuItemForegroundDisabled"},
    {9005, "kColorMenuItemForegroundSecondary"},
    {9006, "kColorMenuItemForegroundHighlighted"},
    {9007, "kColorMenuItemForegroundSelected"},
    {9008, "kColorMenuItemBackgroundHighlighted"},
    {9009, "kColorMenuItemBackgroundSelected"},
    {9010, "kColorMenuSeparator"},
    {9011, "kColorMenuIcon"},
    {9012, "kColorMenuDropmarker"},
    {9013, "kColorMenuIconDisabled"},
    {9014, "kColorAppMenuRowBackgroundHovered"},
    {9015, "kColorBubbleBackground"},
    {9016, "kColorBubbleFooterBackground"},
    {9017, "kColorDialogBackground"},
    {9018, "kColorDialogForeground"},
    {9019, "kColorTooltipBackground"},
    {9020, "kColorTooltipForeground"},
    // 1.2.6: the grey line between the title bar and the toolbar.
    {9021, "kColorToolbarTopSeparatorFrameActive"},
    {9022, "kColorToolbarTopSeparatorFrameInactive"},
    // 1.2.14: the side-panel tab edges on 0.22.7 (selected tab, pinned tabs).
    {9023, "kColorTabBorderSelected"},
    {9024, "kColorVerticalTabPinnedOutline"},
    // 1.4.0: the thin line across the top of the toolbar on 0.22.7.
    {9025, "kColorAccentBorderActive"},
    {9026, "kColorAccentBorderInactive"},
    // 1.4.7: the menu button when it carries a notice ("Services updated").
    {9027, "kColorAppMenuHighlightSeverityLow"},
    {9028, "kColorAppMenuHighlightSeverityHigh"},
    {9029, "kColorAppMenuHighlightSeverityMedium"},
    {9030, "kColorAppMenuHighlightDefault"},
    {9031, "kColorAppMenuHighlightPrimary"},
    {9032, "kColorAppMenuExpandedForegroundDefault"},
    {9033, "kColorAppMenuExpandedForegroundPrimary"},
};
static const int kColorNameCount = sizeof(kColorNames) / sizeof(kColorNames[0]);

// ---------------------------------------------------------------------------
// Settings. Every layer can be switched, the palette is the owner's copy of
// the rice's mixer table, and the app icon can become the Seamless badge.
struct Settings {
    bool acrylic = true;
    bool colors = true;
    bool nativeFrame = true;
    bool gradientIcon = true;
    bool popupAcrylic = false;
    // 1.4.11: false = original accent glass over the whole window.
    bool systemBackdrop = false;
    // 1.4.1: edges, hover rings, glass menus and tooltips, page offset.
    int edgeW = 2;
    bool stockHover = false;
    int hoverInset = 0;
    int hoverRadius = 0;
    bool stockMenus = false;
    int menuRadius = 8;
    bool stockTooltips = false;
    int tipRadius = 6;
    int tipInset = 0;
    int tipMaxH = 64;
    bool keepPageOffset = false;
};
static Settings g_set;
static std::vector<ColorEntry> g_liveColors;

static unsigned int ParseHexColor(PCWSTR s, unsigned int fallback, BYTE alpha) {
    if (!s) return fallback;
    while (*s == L' ' || *s == L'#') s++;
    if (wcslen(s) != 6) return fallback;
    for (int i = 0; i < 6; i++) {
        wchar_t c = s[i];
        if (!((c >= L'0' && c <= L'9') || (c >= L'a' && c <= L'f') ||
              (c >= L'A' && c <= L'F')))
            return fallback;
    }
    unsigned long v = wcstoul(s, nullptr, 16);
    return ((unsigned int)alpha << 24) | (unsigned int)v;
}

static BYTE OpacityByte(int pct) {
    if (pct < 0) pct = 0;
    if (pct > 100) pct = 100;
    return (BYTE)(pct * 255 / 100);
}

// 1.4.1: the edge colour round glass menus and tooltips (0xRRGGBB).
static std::atomic<unsigned> g_popupEdgeRgb{0x45475A};
// 1.4.1: menu rows under the pointer are painted in this tag colour, which
// the paint hook turns into a ring. One step off Mocha Surface0.
static const unsigned kRowTag = 0xFF313245u;
// 1.4.1: the button hover highlight colour, turned into a ring the same way.
static const unsigned kHoverTag = 0xFF45475Bu;

// 1.3.9: glass tint of the main window (accent colour, AABBGGRR).
static std::atomic<DWORD> g_mainTint{0xC22E1E1Eu};
// 1.4.15: caption colour as a COLORREF (0x00BBGGRR). "None" paints a darker
// band on this Windows build, so the title strip uses the same base colour
// as the toolbar.
static std::atomic<DWORD> g_captionColor{0x002E1E1Eu};
// 1.4.22: how solid the tint sheet under a main window is (0 to 255).
static std::atomic<BYTE> g_sheetAlpha{209};
static std::atomic<DWORD> g_sheetThreadId{0};
static constexpr UINT kSheetSync = WM_APP + 0x151;
static void ModTrace(const char* s, size_t n);
// The caption exposes the native backdrop. Helium can paint its frame colour
// again over just the toolbar. One alpha step keeps the Chromium surface
// nonempty without adding another visible coat to the window.
static constexpr unsigned kGlassPassThrough = 0x01000000u;
// A tab can have zero configured fill and still be selected. Keep its state
// distinguishable from Helium's transparent idle fill by one alpha step.
static constexpr unsigned TabStateColor(unsigned rgb, unsigned opacity) {
    return (rgb & 0x00FFFFFFu) | ((opacity ? opacity : 1u) << 24);
}
static constexpr unsigned FramePaint(unsigned base, bool acrylic, bool extraTint) {
    if (!acrylic) return base;
    if (!extraTint) return kGlassPassThrough;
    const unsigned a = base >> 24;
    const unsigned r = ((base >> 16) & 255) * a / 255;
    const unsigned g = ((base >> 8) & 255) * a / 255;
    const unsigned b = (base & 255) * a / 255;
    return (a << 24) | (r << 16) | (g << 8) | b;
}

static void LoadSettings() {
    Settings s;
    s.acrylic = Wh_GetIntSetting(L"acrylicEnabled") != 0;
    s.colors = Wh_GetIntSetting(L"colorsEnabled") != 0;
    s.nativeFrame = Wh_GetIntSetting(L"nativeFrameEnabled") != 0;
    s.popupAcrylic = Wh_GetIntSetting(L"popupAcrylic") != 0;
    s.systemBackdrop = Wh_GetIntSetting(L"systemBackdrop") != 0;
    PCWSTR icon = Wh_GetStringSetting(L"appIcon");
    s.gradientIcon = !icon || wcscmp(icon, L"default") != 0;
    if (icon) Wh_FreeStringSetting(icon);
    // 1.4.1: a new number reads 0 after an update, so 0 means the default.
    {
        auto num = [](PCWSTR name, int def, int lo, int hi) {
            int v = Wh_GetIntSetting(name);
            if (v == 0) return def;
            return v < lo ? lo : (v > hi ? hi : v);
        };
        s.edgeW = num(L"edgeWidth", 2, 1, 8);
        s.stockHover = Wh_GetIntSetting(L"stockHover") != 0;
        s.hoverInset = Wh_GetIntSetting(L"hoverEdgeInset");
        if (s.hoverInset < 0 || s.hoverInset > 16) s.hoverInset = 0;
        s.hoverRadius = Wh_GetIntSetting(L"hoverEdgeRadius");
        if (s.hoverRadius < 0 || s.hoverRadius > 64) s.hoverRadius = 0;
        s.stockMenus = Wh_GetIntSetting(L"stockMenus") != 0;
        s.menuRadius = num(L"menuRadius", 8, 1, 32);
        s.stockTooltips = Wh_GetIntSetting(L"stockTooltips") != 0;
        s.tipRadius = num(L"tooltipRadius", 6, 1, 32);
        s.tipInset = Wh_GetIntSetting(L"tooltipInset");
        if (s.tipInset < 0 || s.tipInset > 32) s.tipInset = 0;
        s.tipMaxH = num(L"tooltipMaxHeight", 64, 16, 400);
        s.keepPageOffset = Wh_GetIntSetting(L"keepPageOffset") != 0;
        PCWSTR pe = ::Wh_GetStringSetting(L"popupEdgeColor");
        g_popupEdgeRgb.store(ParseHexColor(pe, 0x45475A, 0) & 0xFFFFFF);
        Wh_FreeStringSetting(pe);
    }
    g_set = s;

    auto colorOf = [](PCWSTR name, unsigned int fallback, BYTE alpha) -> unsigned int {
        PCWSTR v = Wh_GetStringSetting(name);
        unsigned int out = ParseHexColor(v, fallback, alpha);
        Wh_FreeStringSetting(v);
        return out;
    };
    BYTE aLoc  = OpacityByte(Wh_GetIntSetting(L"locationBarOpacity"));
    BYTE aTabA = OpacityByte(Wh_GetIntSetting(L"tabActiveOpacity"));
    BYTE aTabS = OpacityByte(Wh_GetIntSetting(L"tabSelectedOpacity"));
    BYTE aTabH = OpacityByte(Wh_GetIntSetting(L"tabInactiveHoverOpacity"));
    // 1.1.5: 0 is what an update reads for a new setting, so it means the suggested 40.
    int frameStrength = Wh_GetIntSetting(L"frameStrength");
    BYTE aBase = OpacityByte(frameStrength > 0 ? frameStrength : 40);
    unsigned int base = colorOf(L"colorBase", 0xFF1E1E2Eu, aBase);
    {
        // 1.3.9: glass (60%) plus the frame fill, as one tint on the glass.
        unsigned a = 255 - (255 - 0x99) * (255 - (unsigned)aBase) / 255;
        unsigned rgb = base & 0x00FFFFFFu;
        g_mainTint.store((a << 24) | ((rgb & 0xFF) << 16) | (rgb & 0xFF00) |
                             ((rgb >> 16) & 0xFF),
                         std::memory_order_relaxed);
        g_captionColor.store(((rgb & 0xFF) << 16) | (rgb & 0xFF00) |
                                 ((rgb >> 16) & 0xFF),
                             std::memory_order_relaxed);
    }
    int glassTintPct = Wh_GetIntSetting(L"glassTint");
    BYTE aGlass = OpacityByte(glassTintPct > 0 ? glassTintPct : 82);
    g_sheetAlpha.store(aGlass, std::memory_order_relaxed);
    const unsigned clearBase = FramePaint(base, s.acrylic, Wh_GetIntSetting(L"extraFrameTint") != 0);
    const unsigned tabActive = TabStateColor(colorOf(L"colorTabActive", 0xFF313244u, aTabA), aTabA);
    unsigned int tabSel = TabStateColor(colorOf(L"colorTabSelected", 0xFF313244u, aTabS), aTabS);
    unsigned int tabHov = TabStateColor(colorOf(L"colorTabHover", 0xFF313244u, aTabH), aTabH);
    unsigned int tabTxtA = colorOf(L"colorTabTextActive", 0xFFCDD6F4u, 0xFF);
    unsigned int tabTxtI = colorOf(L"colorTabTextInactive", 0xFFA6ADC8u, 0xFF);
    unsigned int tabStrk = colorOf(L"colorTabStroke", 0xFF585B70u, 0xFF);
    std::vector<ColorEntry> c;
    c.push_back({321,  clearBase});
    c.push_back({326,  clearBase});
    // 1.4.0: a fully clear toolbar paints black; the faintest alpha keeps it glass.
    // 1.4.10: the toolbar sits on the frame fill, so a second tint stacked to
    // flat dark. Keep it the faintest alpha so the frame's frosted tint shows.
    c.push_back({1597, s.acrylic ? kGlassPassThrough : base});
    c.push_back({1602, colorOf(L"colorToolbarIcon", 0xFFA6ADC8u, 0xFF)});
    c.push_back({1605, colorOf(L"colorToolbarIconHover", 0xFFCDD6F4u, 0xFF)});
    c.push_back({801,  colorOf(L"colorLocationBar", 0xFF313244u, aLoc)});
    c.push_back({802,  colorOf(L"colorLocationBarHover", 0xFF45475Au, aLoc)});
    c.push_back({803,  colorOf(L"colorLocationBarBorder", 0xFF585B70u, 0xFF)});
    c.push_back({1020, colorOf(L"colorOmniboxResults", 0xFF181825u, 0xFF)});
    c.push_back({1021, colorOf(L"colorOmniboxResultsHover", 0xFF313244u, 0xFF)});
    c.push_back({1062, colorOf(L"colorOmniboxText", 0xFFCDD6F4u, 0xFF)});
    c.push_back({1063, colorOf(L"colorOmniboxTextDim", 0xFF7F849Cu, 0xFF)});
    c.push_back({1466, tabActive});
    c.push_back({1468, tabActive});
    c.push_back({1473, tabSel});
    c.push_back({1474, tabSel});
    c.push_back({1471, tabHov});
    c.push_back({1472, tabHov});
    c.push_back({1483, tabTxtA});
    c.push_back({1484, tabTxtA});
    c.push_back({1485, tabTxtI});
    c.push_back({1486, tabTxtI});
    c.push_back({1538, tabStrk});
    c.push_back({1539, tabStrk});
    c.push_back({319,  colorOf(L"colorFocusBorder", 0xFFB4BEFEu, 0xFF)});
    c.push_back({2001, colorOf(L"colorPageEdge", 0xFF45475Au, 0xFF)});
    // 1.2.6: the line under the title bar takes the window colour.
    // 1.3.6: clear, so the title bar and toolbar glass read as one sheet.
    c.push_back({9021, 0x00000000u});
    c.push_back({9022, 0x00000000u});
    c.push_back({9023, colorOf(L"colorFocusBorder", 0xFFB4BEFEu, 0xFF)});
    c.push_back({9024, 0xFF45475Au});
    c.push_back({9025, 0x00000000u});
    c.push_back({9026, 0x00000000u});
    for (unsigned id = 9027; id <= 9031; id++) c.push_back({id, 0xFF313244u});
    c.push_back({9032, 0xFFCDD6F4u});
    c.push_back({9033, 0xFFCDD6F4u});
    // 1.1.6: right-click and main menus, pop-up bubbles, dialogs and tooltips
    // in solid Mocha (the blur option draws a square frame round them).
    // 1.4.1: glass menus and tooltips get a see-through body (the glass is
    // laid behind it by GlassPopupThread), no drawn border (the edge window
    // draws it) and a tag colour on hovered rows (the paint hook rings it).
    for (int i = 0; i < kColorCount; i++) {
        unsigned id = kColors[i].id;
        if (id < 9001 || id > 9020) continue;
        unsigned col = kColors[i].color;
        if (!s.stockMenus && id == 9001) col = 0xFF1E1E2Eu;
        else if (!s.stockMenus && id == 9002) col = 0x00000000u;
        else if (!s.stockMenus && (id == 9008 || id == 9009 || id == 9014)) col = kRowTag;
        else if (!s.stockTooltips && id == 9019) col = 0xFF1E1E2Eu;
        c.push_back({id, col});
    }
    if (PCWSTR pr = wcsstr(GetCommandLineW(), L"--scb-color-probe=")) {
        int start = _wtoi(pr + 18);
        c.clear();
        for (int i = 0; i < 64 && start > 0; i++) {
            int id = start + i;
            c.push_back({(unsigned int)id, 0xFF00A500u | ((unsigned int)(id & 0xFF) << 16) |
                                               (unsigned int)((id >> 8) & 0xFF)});
        }
        Wh_Log(L"colour probe from %d", start);
    }
    g_liveColors = std::move(c);
    // Shared accent pair (top-level settings, not the Helium group).
    PCWSTR a = ::Wh_GetStringSetting(L"accentStart");
    PCWSTR b = ::Wh_GetStringSetting(L"accentEnd");
    g_accentA.store(ParseHexColor(a, 0x89B4FA, 0) & 0xFFFFFF);
    g_accentB.store(ParseHexColor(b, 0xCBA6F7, 0) & 0xFFFFFF);
    Wh_FreeStringSetting(a);
    Wh_FreeStringSetting(b);
    {
        // 1.4.21: what the process really read. The browser process's settings
        // are addressed by the short names (the group in the YAML is storage
        // only), so this prints the values that drive the look.
        char msg[160];
        int l = wsprintfA(msg,
                          "glass: settings acrylic=%d backdrop=%d native=%d popup=%d frame=%d tint=%d\r\n",
                          s.acrylic ? 1 : 0, s.systemBackdrop ? 1 : 0, s.nativeFrame ? 1 : 0,
                          s.popupAcrylic ? 1 : 0, (int)aBase, (int)aGlass);
        ModTrace(msg, l);
    }
}

static std::atomic<bool> g_colorsApplied{false};
static BYTE* g_gcTarget = nullptr;
static BYTE g_gcOriginal[16];
static BYTE* g_hookMem = nullptr;
static volatile BYTE g_dark = 0;  // written by the theme thread, read by the hook
static bool g_heliumInInit = false;  // Windhawk applies hooks itself after init

// 1.3.0: the colours the hook hands back. Two tables, swapped on a settings
// change, so a browser thread never reads one while it is being written.
struct LiveColorTable { int n; ColorEntry e[64]; };
static LiveColorTable g_colorTables[2];
static std::atomic<LiveColorTable*> g_colorTable{nullptr};
using GetColor_t = unsigned int(__fastcall*)(void*, int);
static GetColor_t g_getColorOrig = nullptr;

static unsigned int __fastcall GetColor_Hook(void* self, int id) {
    if (g_dark) {
        LiveColorTable* t = g_colorTable.load(std::memory_order_acquire);
        if (t) {
            for (int i = 0; i < t->n; i++)
                if (t->e[i].id == (unsigned int)id) return t->e[i].color;
        }
    }
    return g_getColorOrig(self, id);
}

static bool HexNibble(char c, BYTE* out) {
    if (c >= '0' && c <= '9') { *out = (BYTE)(c - '0'); return true; }
    if (c >= 'A' && c <= 'F') { *out = (BYTE)(c - 'A' + 10); return true; }
    if (c >= 'a' && c <= 'f') { *out = (BYTE)(c - 'a' + 10); return true; }
    return false;
}

struct Patch {
    std::vector<BYTE> bytes;
    std::vector<bool> wild;
};

static bool ParsePattern(const char* s, Patch* p) {
    int i = 0;
    while (s[i]) {
        while (s[i] == ' ') i++;
        if (!s[i]) break;
        if (s[i] == '?' && s[i + 1] == '?') {
            p->bytes.push_back(0);
            p->wild.push_back(true);
            i += 2;
            continue;
        }
        BYTE hi, lo;
        if (!HexNibble(s[i], &hi) || !HexNibble(s[i + 1], &lo)) return false;
        p->bytes.push_back((BYTE)((hi << 4) | lo));
        p->wild.push_back(false);
        i += 2;
    }
    return !p->bytes.empty();
}

static void ForEachExecutableSection(HMODULE mod, void* ctx,
                                     void (*fn)(void*, BYTE*, SIZE_T, SIZE_T)) {
    auto dos = (IMAGE_DOS_HEADER*)mod;
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)mod + dos->e_lfanew);
    auto sec = IMAGE_FIRST_SECTION(nt);
    for (WORD i = 0; i < nt->FileHeader.NumberOfSections; i++) {
        if (sec[i].Characteristics & IMAGE_SCN_MEM_EXECUTE) {
            BYTE* start = (BYTE*)mod + sec[i].VirtualAddress;
            SIZE_T size = sec[i].Misc.VirtualSize;
            fn(ctx, start, size, sec[i].VirtualAddress);
        }
    }
}

struct ScanCtx {
    const Patch* pat;
    BYTE* matches[8];
    int count;
};

static void ScanSection(void* ctx, BYTE* start, SIZE_T size, SIZE_T rva) {
    ScanCtx* c = (ScanCtx*)ctx;
    const Patch* p = c->pat;
    if (size < p->bytes.size()) return;
    for (SIZE_T i = 0; i + p->bytes.size() <= size; i++) {
        bool ok = true;
        for (SIZE_T j = 0; j < p->bytes.size(); j++) {
            if (!p->wild[j] && start[i + j] != p->bytes[j]) { ok = false; break; }
        }
        if (ok) {
            if (c->count < 8) c->matches[c->count++] = start + i;
            else return;
        }
    }
}

static bool VaReferencedInImage(HMODULE mod, BYTE* target) {
    auto dos = (IMAGE_DOS_HEADER*)mod;
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)mod + dos->e_lfanew);
    BYTE* base = (BYTE*)mod;
    SIZE_T n = nt->OptionalHeader.SizeOfImage - 8;
    BYTE needle[8];
    UINT64 va = (UINT64)target;
    for (int i = 0; i < 8; i++) needle[i] = (BYTE)(va >> (8 * i));
    for (SIZE_T i = 0; i < n; i++) {
        if (base[i] == needle[0] && memcmp(base + i, needle, 8) == 0) return true;
    }
    return false;
}

static void CacheKey(HMODULE chrome, const wchar_t* kind, wchar_t* out, size_t n);
static SRWLOCK g_acrylicLock = SRWLOCK_INIT;
static bool ApplyAcrylicPatchLocked(bool cacheOnly);
static bool ApplyAcrylicPatch(bool cacheOnly) {
    if (g_acrylicApplied) return true;
    AcquireSRWLockExclusive(&g_acrylicLock);
    bool ok = ApplyAcrylicPatchLocked(cacheOnly);
    ReleaseSRWLockExclusive(&g_acrylicLock);
    return ok;
}
static bool ApplyAcrylicPatch() { return ApplyAcrylicPatch(false); }
static void ModTrace(const char* s, size_t n);
static bool ApplyAcrylicPatchLocked(bool cacheOnly) {
    if (g_acrylicApplied) return true;
    HMODULE chrome = GetModuleHandleW(L"chrome.dll");
    if (!chrome) {
        Wh_Log(L"chrome.dll not loaded yet");
        return false;
    }

    // 1.4.2: several patterns, newest first. The first one with exactly one
    // vtable-backed match wins.
    static const char* const kAcrPats[3] = {kAcrylicPatternLong, kAcrylicPatternShort,
                                            kAcrylicPattern};
    Patch pats[3];
    for (int k = 0; k < 3; k++) {
        if (!ParsePattern(kAcrPats[k], &pats[k])) {
            Wh_Log(L"bad acrylic pattern string");
            return false;
        }
    }

    // 1.3.8: the spot found last time, checked byte for byte.
    BYTE* target = nullptr;
    wchar_t acKey[64], acVal[24] = {};
    CacheKey(chrome, L"ac", acKey, 64);
    {
        auto nt = (IMAGE_NT_HEADERS*)((BYTE*)chrome +
                                      ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
        unsigned sr = 0;
        if (Wh_GetStringValue(acKey, acVal, 24) && acVal[0] &&
            swscanf_s(acVal, L"%x", &sr) == 1 && sr > 0x1000 &&
            sr + 0x40 < nt->OptionalHeader.SizeOfImage) {
            for (int k = 0; k < 3 && !target; k++) {
                ScanCtx one = {};
                one.pat = &pats[k];
                ScanSection(&one, (BYTE*)chrome + sr, 0x20, 0);
                if (one.count >= 1 && one.matches[0] == (BYTE*)chrome + sr)
                    target = one.matches[0];
            }
        }
    }
    if (!target && cacheOnly) return false;

    int totalHits = 0;
    for (int k = 0; k < 3 && !target; k++) {
        ScanCtx ctx = {};
        ctx.pat = &pats[k];
        ForEachExecutableSection(chrome, &ctx, ScanSection);
        totalHits += ctx.count;
        if (ctx.count == 0 || ctx.count >= 8) continue;
        BYTE* pick = nullptr;
        int backed = 0;
        for (int i = 0; i < ctx.count; i++) {
            if (VaReferencedInImage(chrome, ctx.matches[i])) {
                backed++;
                pick = ctx.matches[i];
            }
        }
        if (backed == 1) {
            target = pick;
            Wh_Log(L"acrylic: found by pattern %d", k);
        } else {
            Wh_Log(L"acrylic: pattern %d has %d vtable-backed matches, trying the next", k,
                   backed);
        }
    }
    if (!target) {
        if (totalHits) Wh_Log(L"acrylic: no single vtable-backed match - untouched");
        else Wh_Log(L"acrylic: pattern not found (already patched build?) - untouched");
        static const char kMsg[] = "acrylic: not found, the glass stays off\r\n";
        ModTrace(kMsg, sizeof(kMsg) - 1);
        return false;
    }

    DWORD oldProtect;
    if (!VirtualProtect(target, sizeof(g_acrylicOriginal), PAGE_EXECUTE_READWRITE, &oldProtect)) {
        Wh_Log(L"acrylic: VirtualProtect failed");
        return false;
    }
    memcpy(g_acrylicOriginal, target, sizeof(g_acrylicOriginal));
    const BYTE patchBytes[3] = {0xB0, 0x01, 0xC3};  // mov al,1; ret
    memcpy(target, patchBytes, sizeof(patchBytes));
    DWORD tmp;
    VirtualProtect(target, sizeof(g_acrylicOriginal), oldProtect, &tmp);
    if (memcmp(target, patchBytes, sizeof(patchBytes)) != 0) {
        Wh_Log(L"acrylic: read-back mismatch");
        return false;
    }
    g_acrylicTarget = target;
    g_acrylicApplied = true;
    swprintf_s(acVal, 24, L"%x", (unsigned)(target - (BYTE*)chrome));
    Wh_SetStringValue(acKey, acVal);
    Wh_Log(L"Helium acrylic: patched at RVA 0x%zX%s", (size_t)(target - (BYTE*)chrome),
           cacheOnly ? L" (at load)" : L"");
    {
        char msg[80];
        int l = wsprintfA(msg, "acrylic: patched at %x%s\r\n",
                          (unsigned)(target - (BYTE*)chrome), cacheOnly ? " (at load)" : "");
        ModTrace(msg, l);
    }
    return true;
}

// 1.1.3: length of one prologue instruction we know how to move, or -1.
// Covers push, sub rsp and register mov/lea with a register base. Anything
// rip-relative or unknown refuses the hook instead of guessing.
static int PrologueInsnLen(const BYTE* p) {
    if (p[0] >= 0x50 && p[0] <= 0x57) return 1;
    if (p[0] == 0x41 && p[1] >= 0x50 && p[1] <= 0x57) return 2;
    if ((p[0] == 0x89 || p[0] == 0x8B) && (p[1] >> 6) == 3) return 2;
    if ((p[0] & 0xF0) != 0x40) return -1;
    BYTE op = p[1];
    if (op == 0x83 && p[2] == 0xEC) return 4;
    if (op == 0x81 && p[2] == 0xEC) return 7;
    if (op != 0x89 && op != 0x8B && op != 0x8D) return -1;
    BYTE m = p[2], mod = m >> 6, rm = m & 7;
    if (mod == 3) return 3;
    int len = 3;
    if (rm == 4) {
        if (mod == 0 && (p[3] & 7) == 5) return -1;
        len++;
    } else if (mod == 0 && rm == 5) {
        return -1;
    }
    if (mod == 1) len += 1;
    else if (mod == 2) len += 4;
    return len;
}

// 1.2.3: a cold search takes about a second and a half, and the first
// window builds its colours before that and keeps them. So the spot and
// the colour ids are remembered per chrome.dll build and reused at once.
static void CacheKey(HMODULE chrome, const wchar_t* kind, wchar_t* out, size_t n) {
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)chrome + ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
    swprintf_s(out, n, L"%s_%08X_%08X", kind, (unsigned)nt->FileHeader.TimeDateStamp,
               (unsigned)nt->OptionalHeader.SizeOfImage);
}

static BYTE* CachedGetColor(HMODULE chrome, int* sigIndex) {
    wchar_t key[64], val[128] = {};
    CacheKey(chrome, L"gc", key, 64);
    if (!Wh_GetStringValue(key, val, 128) || !val[0]) return nullptr;
    unsigned rva = 0; int sig = -1; wchar_t hex[40] = {};
    if (swscanf_s(val, L"%x,%d,%32s", &rva, &sig, hex, 40) != 3) return nullptr;
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)chrome + ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
    if (rva < 0x1000 || rva + 16 > nt->OptionalHeader.SizeOfImage || wcslen(hex) != 32) {
        Wh_Log(L"colors: remembered spot is not valid, searching again");
        return nullptr;
    }
    BYTE* e = (BYTE*)chrome + rva;
    for (int i = 0; i < 16; i++) {
        unsigned b = 0;
        if (swscanf_s(hex + i * 2, L"%2x", &b) != 1 || e[i] != (BYTE)b) {
            Wh_Log(L"colors: remembered spot no longer matches, searching again");
            return nullptr;
        }
    }
    *sigIndex = sig;
    return e;
}

static void RememberGetColor(HMODULE chrome, BYTE* entry, const BYTE* orig, int sig) {
    wchar_t key[64], val[128];
    CacheKey(chrome, L"gc", key, 64);
    int n = swprintf_s(val, 128, L"%x,%d,", (unsigned)(entry - (BYTE*)chrome), sig);
    for (int i = 0; i < 16 && n > 0; i++) n += swprintf_s(val + n, 128 - n, L"%02X", orig[i]);
    Wh_SetStringValue(key, val);
}

static BYTE* FindGetColor(HMODULE chrome, int* sigIndex) {
    const int n = (int)(sizeof(kGetColorSigs) / sizeof(kGetColorSigs[0]));
    for (int s = 0; s < n; s++) {
        Patch pat;
        if (!ParsePattern(kGetColorSigs[s].pat, &pat)) continue;
        ScanCtx ctx = {};
        ctx.pat = &pat;
        ForEachExecutableSection(chrome, &ctx, ScanSection);
        if (ctx.count != 1) {
            Wh_Log(L"colors: signature %d matched %d times", s, ctx.count);
            continue;
        }
        BYTE* hit = ctx.matches[0];
        if (kGetColorSigs[s].walkBack) {
            BYTE* e = nullptr;
            for (int back = 0; back < 0x40; back++) {
                if (hit[-back - 1] == 0xCC) { e = hit - back; break; }
            }
            if (!e) continue;
            hit = e;
        }
        *sigIndex = s;
        return hit;
    }
    return nullptr;
}

// 1.3.0: find GetColor by what it does. Thousands of callers reach it with a
// colour id in edx, and it hands back gfx::kPlaceholderColor (0xFFFF0000)
// when an id is missing. Both are in Chromium's source, not its compiler
// output, so they hold across Helium updates. Proven on 0.20.3 to 0.22.7.
static bool HasPlaceholderImm(const BYTE* f, SIZE_T len) {
    for (SIZE_T k = 2; k + 4 <= len; k++) {
        if (f[k] != 0x00 || f[k + 1] != 0x00 || f[k + 2] != 0xFF || f[k + 3] != 0xFF)
            continue;
        BYTE op = f[k - 1], pre = f[k - 2];
        if ((op >= 0xB8 && op <= 0xBF) || op == 0x3D) return true;  // mov r32 / cmp eax
        if (pre == 0x81 && op >= 0xF8) return true;                 // cmp r32, imm
    }
    return false;
}

static BYTE* FindGetColorByPlaceholder(HMODULE chrome) {
    BYTE* base = (BYTE*)chrome;
    auto nt = (IMAGE_NT_HEADERS*)(base + ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
    auto sec = IMAGE_FIRST_SECTION(nt);
    BYTE* best = nullptr;
    int bestCount = 0, second = 0;
    for (WORD k = 0; k < nt->FileHeader.NumberOfSections; k++) {
        if (!(sec[k].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
        BYTE* t = base + sec[k].VirtualAddress;
        SIZE_T n = sec[k].Misc.VirtualSize;
        std::unordered_map<DWORD, int> calls;
        calls.reserve(1 << 20);
        for (SIZE_T i = 0; i + 5 + 24 + 5 <= n; i++) {
            // mov edx, imm32 with a small id
            if (t[i] != 0xBA || t[i + 3] != 0 || t[i + 4] != 0) continue;
            for (SIZE_T j = i + 5; j < i + 5 + 24; j++) {
                if (t[j] != 0xE8) continue;
                INT64 to = (INT64)j + 5 + *(INT32*)(t + j + 1);
                if (to < 0 || to + 0xC0 > (INT64)n) continue;
                calls[(DWORD)to]++;
                break;
            }
        }
        for (auto& kv : calls) {
            if (kv.second < 20) continue;
            if (!HasPlaceholderImm(t + kv.first, 0xC0)) continue;
            if (kv.second > bestCount) {
                second = bestCount;
                bestCount = kv.second;
                best = t + kv.first;
            } else if (kv.second > second) {
                second = kv.second;
            }
        }
    }
    if (best)
        Wh_Log(L"colors: found by behaviour at RVA 0x%zX (%d id calls, next best %d)",
               (size_t)(best - base), bestCount, second);
    return best;
}

// ---- 1.4.2: colour ids on builds without the name table -------------------
// Generated by port23/genref.py from Helium 0.23.1.1 chrome.dll.
// 44 functions, 2824 ids, 0xFFFF ends each function.
static const unsigned short kRefSeq23[] = {
    574,575,65535,576,577,578,579,65535,808,809,1632,1633,65535,1683,1684,1685,
    1686,1687,1688,1689,1690,1691,1692,845,934,989,152,156,158,177,154,151,
    155,157,176,153,65535,1124,1125,1126,1127,1128,1129,1130,1131,1132,1133,1134,
    1135,1136,1137,1138,1139,1140,1141,1142,1143,1144,1145,1146,1147,65535,1499,1500,
    1515,1516,1501,1502,1503,1504,1517,1518,1507,1508,820,821,822,823,824,825,
    826,832,833,834,835,1582,1583,1568,1569,1570,1571,827,828,829,830,831,
    1664,1665,65535,845,928,936,937,938,939,974,841,842,843,976,987,990,
    991,992,993,994,847,935,942,973,989,997,998,999,974,974,847,877,
    848,849,850,851,852,924,927,935,934,926,877,878,944,951,945,946,
    947,929,942,949,973,974,975,977,981,930,931,986,988,989,995,996,
    1362,1363,854,853,855,65535,923,982,879,880,881,882,883,884,885,886,
    892,893,894,895,896,897,898,899,900,901,902,903,904,905,906,907,
    908,909,910,913,911,912,914,915,916,919,920,917,887,888,889,890,
    891,918,921,922,1335,1336,1337,1338,1339,1340,1342,1346,1347,1348,1343,1344,
    1345,1349,1350,1351,1352,1355,1356,1357,1358,1353,1354,1361,879,65535,844,840,
    846,848,849,850,851,852,877,878,924,926,927,930,931,932,933,934,
    940,941,944,952,943,949,951,945,946,947,929,948,953,954,981,986,
    978,979,980,988,995,996,955,956,957,958,959,960,961,962,963,964,
    965,966,967,968,969,970,972,1362,1363,854,853,855,867,870,857,858,
    856,861,859,872,873,874,866,875,862,865,871,860,868,863,864,869,
    876,782,783,784,785,786,944,929,65535,1495,1494,1496,1497,1498,1499,827,
    828,829,830,831,1500,1501,1502,1503,1504,1507,1508,1511,1512,1513,1514,1506,
    1510,1517,1518,832,833,834,835,1582,1583,1568,1569,1570,1571,65535,808,809,
    1632,1633,1083,1071,1039,1040,1081,1082,1005,1041,1045,1042,1044,1055,1046,1047,
    1048,1049,1052,1056,1057,1059,1060,1061,1063,1064,1084,1065,1066,1067,1068,1069,
    1070,1072,1073,1074,1079,1076,1075,1080,1077,1078,1058,1003,1004,1030,1031,1032,
    1033,1034,1091,1092,1001,1000,1002,1035,1036,1017,1019,1020,1029,1023,1024,1025,
    1026,1024,1025,1026,65535,1062,1043,1050,1053,1051,1054,1018,1028,1021,1022,1083,
    1084,1062,1081,1082,1071,1073,1066,1068,1070,1028,1056,1041,1045,1042,1043,1044,
    1072,1039,1040,1063,1064,1057,1059,1060,1046,1047,1048,1050,1053,1051,1054,1061,
    1017,1019,1020,1021,1022,1029,1023,1024,1026,1018,1000,1001,1002,1030,1031,1032,
    1033,1034,1035,1036,1091,1092,1075,1080,1077,1078,65535,1418,1443,1444,1446,1417,
    1445,1447,1455,1456,1458,1457,1411,1412,1413,1441,1459,1437,1438,1439,1440,1400,
    1402,1403,1404,1405,1442,1448,1449,1450,1451,1452,1453,1454,1460,1406,1407,1408,
    1409,1410,1419,1420,1421,1422,1423,1424,1425,1426,1427,1428,1429,1430,1431,1432,
    1433,1434,1435,1436,1462,1463,1461,1464,1414,1415,1416,1445,1447,1455,1456,1458,
    65535,583,585,580,582,581,627,617,630,625,615,616,647,648,649,650,
    703,706,713,714,711,712,714,715,716,720,718,721,722,723,724,1675,
    1676,1677,1678,816,817,818,819,1577,735,736,737,1385,1386,800,801,802,
    797,798,1093,1094,1109,1110,1111,1148,1149,1150,1151,1152,587,588,589,592,
    593,594,595,596,597,598,599,600,601,602,603,604,605,669,670,671,
    672,673,674,675,676,677,678,679,1578,1579,1580,1584,1581,1585,1586,1587,
    1588,1589,1590,1591,1592,1593,1594,1595,1596,1597,1598,1599,1471,815,1465,1466,
    1467,1468,1469,1470,1401,700,701,702,1177,1193,1258,1549,668,738,739,740,
    741,742,743,744,745,746,747,748,1668,1669,1666,1667,1670,1671,1672,1673,
    1674,680,681,682,683,684,685,691,686,687,688,689,690,692,693,694,
    695,696,697,698,699,762,763,764,765,766,767,768,769,770,771,606,
    607,608,609,610,611,612,613,614,583,580,582,581,585,590,591,620,
    621,622,619,624,626,628,629,631,632,651,652,653,655,656,658,657,
    659,665,667,707,709,708,710,726,751,757,758,760,761,1521,772,773,
    774,777,778,779,339,810,815,812,813,824,825,826,1085,1087,1088,1086,
    1006,1007,1008,1009,1010,1011,1012,1013,1014,1015,1016,1479,1480,1481,1482,1483,
    1484,1485,1486,1487,1488,1489,1490,1491,1492,1493,326,321,1631,1634,1635,1636,
    1637,1638,1639,1640,1641,1642,1644,1648,1650,1652,1653,1647,1646,1654,1656,1658,
    1659,1660,1661,791,792,793,794,795,796,501,583,585,1391,1392,1393,1394,
    1395,1387,1388,1389,1390,1657,1384,65535,840,841,842,843,845,847,848,849,
    850,924,927,934,935,974,973,929,1362,1363,854,853,855,782,783,784,
    785,786,867,870,857,858,856,861,859,872,873,874,866,875,862,865,
    871,860,868,863,864,869,876,944,948,995,996,951,952,949,943,945,
    946,947,955,956,957,958,959,960,961,962,963,964,965,966,967,968,
    969,970,972,930,981,986,923,982,879,880,881,882,883,884,885,886,
    887,888,889,890,891,892,893,894,895,896,897,898,899,900,901,902,
    903,904,905,906,907,908,909,910,913,911,912,914,915,916,919,920,
    917,918,921,922,992,993,994,997,998,999,974,974,879,1337,1338,1342,
    1358,1341,1359,1360,1335,1336,1339,1340,1343,1344,1345,1347,1348,1349,1350,1351,
    1352,1353,1355,1354,1356,1357,1361,1346,974,65535,606,607,608,609,610,611,
    612,613,614,580,581,582,584,586,587,588,589,592,593,594,595,596,
    597,598,599,600,601,602,617,619,620,621,622,623,633,634,635,636,
    637,638,639,640,641,642,643,644,645,646,651,652,653,656,658,657,
    664,665,654,655,659,660,661,662,663,666,667,668,704,705,707,709,
    708,710,716,717,718,719,720,725,726,727,728,729,730,731,732,733,
    734,738,739,740,741,742,743,749,750,744,745,746,747,748,751,752,
    753,754,755,756,757,758,759,760,761,787,788,789,790,791,792,793,
    794,795,796,772,773,774,775,776,777,778,779,339,780,781,799,803,
    804,805,807,806,803,804,806,810,811,812,813,814,815,1008,1009,1010,
    1006,1007,1015,1016,1011,1012,1013,1014,1037,1038,1089,1090,1095,1096,1097,1098,
    1099,1101,1102,1103,1104,1105,1106,1107,1108,1110,1111,1112,1113,1114,1115,1116,
    1117,1118,1119,1120,1121,1122,1123,1148,1153,1165,1166,1167,1168,1085,1087,1088,
    1086,1382,1383,1396,1397,1401,1417,1443,1445,1447,1446,1455,1456,1458,1472,1473,
    1474,1475,1476,1477,1478,1479,1480,1481,1482,1483,1484,1485,1486,1487,1488,1489,
    1490,1493,1491,1492,1505,1506,1509,1510,1399,1398,1519,1520,1521,1572,1573,1574,
    1575,1576,1600,1600,1601,1605,1602,1603,1604,1606,1607,1608,1609,1610,1611,1612,
    1631,1634,624,618,627,626,628,629,631,632,1635,1636,1637,1638,1639,1640,
    1641,1642,1644,1645,1648,1650,1651,1652,1653,590,591,603,604,605,1643,1647,
    1646,1649,1654,1655,1656,1658,1659,1660,1661,1662,1663,1391,1679,1680,1681,1682,
    1169,1170,1171,1172,1173,1174,1175,1176,1177,1179,1180,1178,1181,1182,1183,1184,
    1193,1194,1195,1196,1197,1198,1199,1200,1207,1201,1202,1203,1204,1205,1206,1208,
    1209,1258,1260,1261,1259,1262,1263,1264,1265,1266,1267,1268,1269,1270,1271,1272,
    1273,1274,1275,1276,1277,1278,1279,1280,1281,1282,1283,1284,1285,1286,1287,1288,
    1289,1290,1291,1292,1294,1295,1296,1297,1298,1299,1300,1301,1302,1303,1320,1321,
    1322,1323,1324,1325,1326,1327,1304,1305,1306,1307,1308,1309,1310,1311,1312,1313,
    1314,1315,1316,1317,1318,1319,1210,1211,1212,1213,1214,1215,1216,1217,1218,1219,
    1220,1221,1222,1223,1224,1225,1226,1227,1228,1229,1230,1231,1232,1233,1234,1235,
    1236,1237,1238,1239,1240,1241,1242,1243,1244,1245,1246,1247,1248,1249,1250,1251,
    1252,1253,1254,1255,1256,1257,1185,1186,1187,1188,1189,1190,1191,1192,1328,1329,
    1330,1331,1332,1333,1334,65535,369,380,386,397,398,399,400,65535,219,65535,
    540,543,544,546,547,65535,541,542,545,548,549,551,552,65535,296,297,
    300,301,302,303,305,306,308,309,298,299,295,304,307,65535,295,300,
    301,302,296,297,298,299,305,306,308,309,303,304,307,296,297,298,
    299,305,306,308,309,303,304,307,65535,396,430,255,261,321,326,232,
    507,222,223,224,337,221,335,231,233,234,449,483,508,346,383,225,
    382,347,341,270,484,258,290,369,430,431,236,457,458,269,281,319,
    320,370,381,384,386,406,414,428,429,438,440,441,463,468,464,219,
    242,260,267,262,327,229,372,230,235,444,470,237,510,271,385,395,
    447,238,513,514,271,486,488,487,65535,219,220,221,222,223,224,225,
    226,227,228,229,230,231,232,233,234,235,236,237,238,65535,1,2,
    3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,
    19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,
    35,36,37,38,39,40,41,42,43,44,45,46,47,48,49,50,
    51,52,53,54,55,56,57,58,59,60,61,62,63,64,65,66,
    67,68,69,70,71,72,73,74,75,76,77,78,79,80,81,82,
    83,84,85,86,87,88,89,90,91,92,93,94,95,96,97,57,
    58,59,60,61,62,63,64,65,66,67,68,69,70,71,72,73,
    74,75,76,77,78,79,80,81,82,83,84,85,86,87,88,89,
    90,91,92,93,94,95,96,97,65535,245,246,247,248,249,250,251,
    252,253,254,255,256,258,259,260,261,262,263,264,265,266,267,268,
    257,269,270,271,272,273,282,281,310,311,312,313,314,315,316,317,
    318,319,320,321,322,324,325,326,327,328,335,336,337,338,339,340,
    341,342,343,344,345,346,348,347,349,350,351,355,357,356,358,359,
    360,361,362,363,364,369,370,371,372,373,374,375,377,378,379,380,
    381,382,383,384,385,386,387,388,389,390,391,392,393,394,395,396,
    397,398,399,400,401,402,403,406,404,414,415,418,423,416,421,419,
    424,417,422,420,425,426,427,428,429,430,431,432,433,434,435,436,
    438,439,449,450,451,452,457,458,463,464,468,467,469,472,473,474,
    470,471,483,484,491,492,494,492,494,497,499,507,508,509,510,511,
    512,513,514,560,65535,515,516,517,518,519,520,521,522,523,524,525,
    526,527,528,529,530,531,532,533,534,535,536,537,538,539,540,541,
    542,543,544,545,546,547,548,549,550,551,552,553,554,555,556,557,
    558,559,515,516,517,518,519,520,521,522,523,524,525,526,527,528,
    529,530,531,532,533,534,535,536,537,538,539,540,541,542,543,544,
    545,546,547,548,549,550,551,552,553,554,555,556,557,558,559,65535,
    515,516,517,518,519,520,521,522,523,524,525,526,527,528,529,530,
    531,532,533,534,535,536,537,538,539,540,543,544,546,550,547,553,
    554,555,556,557,558,559,65535,98,99,100,101,102,103,104,105,106,
    107,108,109,110,111,112,113,114,115,116,117,118,119,120,121,122,
    123,124,130,125,126,127,128,129,131,132,133,134,135,136,137,138,
    139,140,141,142,143,144,145,146,147,148,149,150,151,152,153,154,
    155,156,157,158,159,160,161,162,163,164,165,166,167,168,169,170,
    171,172,173,174,175,176,177,178,179,180,181,182,183,184,185,186,
    187,188,189,190,191,192,193,194,195,196,197,198,199,200,201,202,
    203,204,205,206,207,208,209,210,211,212,213,214,215,216,217,218,
    138,147,151,152,153,155,157,117,173,175,176,213,125,126,127,128,
    129,124,130,136,140,142,146,147,148,149,150,151,153,154,155,173,
    175,176,213,65535,246,239,240,241,242,243,244,245,247,248,249,250,
    251,255,258,259,260,261,262,267,268,257,269,270,271,275,276,277,
    278,279,280,283,284,285,286,287,288,289,290,291,292,293,294,319,
    320,321,322,323,326,335,329,330,331,332,333,334,343,345,346,348,
    349,351,352,353,354,363,364,365,366,367,368,371,372,374,375,376,
    384,381,230,232,233,401,402,403,406,405,404,234,407,409,410,411,
    412,413,414,427,428,429,430,431,455,456,437,440,441,442,443,444,
    445,446,447,448,453,454,457,458,461,462,459,460,463,467,464,466,
    468,465,469,472,473,474,470,237,475,476,477,478,479,480,481,482,
    483,485,486,487,488,489,490,491,492,493,494,495,496,497,498,499,
    500,501,502,503,504,505,506,65535,232,227,226,230,231,414,65535,296,
    297,300,301,302,303,305,306,308,309,298,299,295,304,307,543,550,
    546,547,232,227,226,230,231,414,65535,1632,664,665,822,823,65535,867,
    856,870,861,875,872,873,866,862,874,860,863,864,869,65535,776,805,
    1632,1633,1005,1039,1041,1042,1044,1057,1059,1063,1064,1065,1066,1067,1068,1069,
    1070,1071,1072,1073,1074,1076,1079,1083,1084,1494,1496,1499,1500,1501,1502,1503,
    1504,1511,1512,1515,1516,834,835,820,821,832,833,1582,1583,1568,1569,1570,
    1571,825,826,828,829,830,831,1603,1631,1636,1639,1640,1644,1651,1652,1653,
    590,591,631,632,1013,1014,1035,1001,1036,1654,1658,1662,1663,752,753,754,
    775,1507,1508,65535,369,313,251,1018,65535,1154,1155,1156,1157,1158,1159,1160,
    1161,1162,1163,1164,1679,772,777,773,774,1030,1035,1036,760,761,1631,1659,
    1661,1637,1636,1639,1641,1638,1640,1002,583,585,65535,98,99,100,101,102,
    103,104,105,106,107,108,109,110,111,112,113,114,115,116,117,120,
    122,121,124,125,126,127,128,129,136,137,138,139,140,141,144,145,
    146,147,148,149,150,151,152,153,154,155,156,157,158,169,170,179,
    213,65535,1,2,3,4,5,6,7,8,9,10,11,12,13,14,
    15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,
    31,32,33,34,35,36,37,38,39,40,41,42,43,44,45,46,
    47,48,49,50,51,52,53,54,55,56,57,58,59,60,61,62,
    63,64,65,66,67,68,69,70,71,72,73,74,75,76,77,78,
    79,80,81,82,83,84,85,86,87,88,89,90,91,92,93,94,
    95,96,97,65535,296,297,300,301,302,303,305,306,308,309,298,299,
    295,304,307,65535,296,297,300,301,302,303,305,306,308,309,298,299,
    295,304,307,65535,296,297,300,301,302,303,305,306,308,309,298,299,
    295,304,307,65535,296,297,300,301,302,303,305,306,308,309,298,299,
    295,304,307,65535,296,297,300,301,302,303,305,306,308,309,298,299,
    295,304,307,65535,
};
static const unsigned kBuild23Stamp = 0x6B0F6070, kBuild23Size = 0x12A2A000;

// 1.4.2: Helium 0.23 ships without Chromium's colour name table, so the ids
// cannot be read by name any more. Every colour id is still passed to one
// colour mixer function as "mov edx, id; call mixer" in long runs that keep
// their order from release to release. The mod carries those runs from
// Helium 0.23.1.1 (kRefSeq23) and lines them up against the running build:
// matching runs vote "0.23 id X is now id Y". Proven 51 of 52 right and none
// wrong when run from 0.23 against 0.22, where the name table gives the truth.
// Needs: <windows.h>, <vector>, <unordered_map>, <algorithm>, kRefSeq23.

struct CaSite { DWORD at, to; WORD id; };

// Longest common run of two delta lists, walked forward the same way the
// prototype (port23/rt.py) does it, so both give the same pairs.
static int CaLcs(const std::vector<int>& a, const std::vector<int>& b,
                 std::vector<std::pair<int, int>>& out, std::vector<unsigned short>& D) {
    const int n = (int)a.size(), m = (int)b.size();
    const int w = m + 1;
    D.assign((size_t)(n + 1) * w, 0);
    for (int i = n - 1; i >= 0; i--)
        for (int j = m - 1; j >= 0; j--)
            D[(size_t)i * w + j] = a[i] == b[j]
                ? (unsigned short)(D[(size_t)(i + 1) * w + j + 1] + 1)
                : std::max(D[(size_t)(i + 1) * w + j], D[(size_t)i * w + j + 1]);
    out.clear();
    int i = 0, j = 0;
    while (i < n && j < m) {
        if (a[i] == b[j]) { out.push_back({i, j}); i++; j++; }
        else if (D[(size_t)(i + 1) * w + j] >= D[(size_t)i * w + j + 1]) i++;
        else j++;
    }
    return D[0];
}

static std::vector<int> CaDeltas(const std::vector<int>& x) {
    std::vector<int> d;
    for (size_t k = 1; k < x.size(); k++) d.push_back(x[k] - x[k - 1]);
    return d;
}

static unsigned CaBigram(int a, int b) {
    return ((unsigned)(a + 8192) << 14) | (unsigned)(b + 8192);
}

// Lines the reference runs up against one candidate mixer's runs. Fills
// map[refId] = liveId for every id with at least two votes and 70% of them.
static int CaAlign(const std::vector<std::vector<int>>& ref,
                   const std::vector<std::vector<int>>& live,
                   std::unordered_map<int, int>& map) {
    std::vector<std::vector<int>> LD;
    std::unordered_map<unsigned, std::vector<int>> idx;
    for (size_t k = 0; k < live.size(); k++) {
        LD.push_back(CaDeltas(live[k]));
        const auto& d = LD.back();
        std::vector<unsigned> g;
        for (size_t q = 1; q < d.size(); q++) g.push_back(CaBigram(d[q - 1], d[q]));
        std::sort(g.begin(), g.end());
        g.erase(std::unique(g.begin(), g.end()), g.end());
        for (unsigned x : g) idx[x].push_back((int)k);
    }
    std::unordered_map<unsigned, int> votes;   // refId<<16 | liveId
    std::unordered_map<int, int> totals;
    std::vector<std::pair<int, int>> bp, pairs;
    std::vector<unsigned short> D;
    int total = 0;
    for (const auto& R : ref) {
        if (R.size() < 3) continue;
        std::vector<int> dR = CaDeltas(R);
        std::vector<unsigned> g;
        for (size_t q = 1; q < dR.size(); q++) g.push_back(CaBigram(dR[q - 1], dR[q]));
        std::sort(g.begin(), g.end());
        g.erase(std::unique(g.begin(), g.end()), g.end());
        std::unordered_map<int, int> cand;
        std::vector<int> order;  // first-seen order, for ties
        for (unsigned x : g) {
            auto it = idx.find(x);
            if (it == idx.end() || it->second.size() >= 50) continue;
            for (int k : it->second) {
                if (!cand.count(k)) order.push_back(k);
                cand[k]++;
            }
        }
        std::stable_sort(order.begin(), order.end(),
                         [&](int x, int y) { return cand[x] > cand[y]; });
        if (order.size() > 8) order.resize(8);
        int best = -1;
        double bs = 0;
        for (int k : order) {
            int L = CaLcs(dR, LD[k], pairs, D);
            double r = 2.0 * L / (double)(dR.size() + LD[k].size());
            if (r > bs) { bs = r; best = k; bp = pairs; }
        }
        if (best < 0 || bs < 0.6) continue;
        total += (int)bp.size();
        const auto& Lq = live[best];
        for (auto& p : bp) {
            int a1 = R[p.first], b1 = Lq[p.second];
            int a2 = R[p.first + 1], b2 = Lq[p.second + 1];
            votes[((unsigned)a1 << 16) | (unsigned)b1]++; totals[a1]++;
            votes[((unsigned)a2 << 16) | (unsigned)b2]++; totals[a2]++;
        }
    }
    std::unordered_map<int, std::pair<int, int>> top;  // refId -> (liveId, count)
    for (auto& v : votes) {
        int o = (int)(v.first >> 16), l = (int)(v.first & 0xFFFF);
        auto it = top.find(o);
        if (it == top.end() || v.second > it->second.second) top[o] = {l, v.second};
    }
    map.clear();
    for (auto& t : top) {
        int cnt = t.second.second, tot = totals[t.first];
        if (cnt >= 2 && cnt * 10 >= tot * 7) map[t.first] = t.second.first;
    }
    return total;
}

// An id with no vote of its own takes the shift of its nearest voted
// neighbours, when the ones just below and just above agree.
static int CaResolve(const std::unordered_map<int, int>& m, int t, int K = 12) {
    auto it = m.find(t);
    if (it != m.end()) return it->second;
    int lo = -1, hi = -1;
    for (int o = t - 1; o >= t - K && o >= 0; o--) if (m.count(o)) { lo = o; break; }
    for (int o = t + 1; o <= t + K; o++) if (m.count(o)) { hi = o; break; }
    if (lo < 0 || hi < 0) return -1;
    int sa = m.at(lo) - lo, sb = m.at(hi) - hi;
    return sa == sb ? t + sa : -1;
}

// Splits kRefSeq23 into its runs.
static std::vector<std::vector<int>> CaRef() {
    std::vector<std::vector<int>> ref(1);
    for (size_t i = 0; i < sizeof(kRefSeq23) / sizeof(kRefSeq23[0]); i++) {
        if (kRefSeq23[i] == 0xFFFF) { ref.emplace_back(); continue; }
        ref.back().push_back(kRefSeq23[i]);
    }
    while (!ref.empty() && ref.back().empty()) ref.pop_back();
    return ref;
}

// Maps each wanted 0.23 id to this build's id (-1 = not sure). Returns the
// number mapped, or -1 when the build could not be read. *mixerRva gets the
// mixer the runs were matched against.
static int CaMapIds(HMODULE mod, const int* want23, int* out, int n, DWORD* mixerRva) {
    for (int i = 0; i < n; i++) out[i] = -1;
    BYTE* base = (BYTE*)mod;
    auto nt = (IMAGE_NT_HEADERS*)(base + ((IMAGE_DOS_HEADER*)mod)->e_lfanew);
    auto& dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXCEPTION];
    if (!dir.VirtualAddress || dir.Size < 12 * 1000) return -1;
    auto rf = (const RUNTIME_FUNCTION*)(base + dir.VirtualAddress);
    const int nrf = (int)(dir.Size / sizeof(RUNTIME_FUNCTION));

    std::vector<CaSite> sites;
    sites.reserve(400000);
    auto sec = IMAGE_FIRST_SECTION(nt);
    for (WORD k = 0; k < nt->FileHeader.NumberOfSections; k++) {
        if (!(sec[k].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
        const BYTE* t = base + sec[k].VirtualAddress;
        const SIZE_T len = sec[k].Misc.VirtualSize;
        const DWORD va = sec[k].VirtualAddress;
        for (SIZE_T i = 0; i + 5 <= len;) {
            if (t[i] != 0xBA || t[i + 3] != 0 || t[i + 4] != 0) { i++; continue; }
            WORD v = (WORD)(t[i + 1] | (t[i + 2] << 8));
            if (v <= 4000) {
                SIZE_T end = std::min<SIZE_T>(i + 21, len);
                for (SIZE_T j = i + 5; j < end; j++) {
                    if (t[j] != 0xE8) continue;
                    if (j + 5 <= len) {
                        INT64 to = (INT64)j + 5 + *(const INT32*)(t + j + 1);
                        if (to >= 0 && to < (INT64)len)
                            sites.push_back({va + (DWORD)i, va + (DWORD)to, v});
                    }
                    break;
                }
            }
            i += 5;
        }
    }
    if (sites.size() < 1000) return -1;
    std::sort(sites.begin(), sites.end(),
              [](const CaSite& a, const CaSite& b) { return a.at < b.at; });

    // The four call targets with the most distinct ids.
    std::vector<unsigned long long> keys;
    keys.reserve(sites.size());
    for (auto& s : sites) keys.push_back(((unsigned long long)s.to << 16) | s.id);
    std::sort(keys.begin(), keys.end());
    keys.erase(std::unique(keys.begin(), keys.end()), keys.end());
    std::vector<std::pair<int, DWORD>> per;
    for (size_t i = 0; i < keys.size();) {
        DWORD to = (DWORD)(keys[i] >> 16);
        size_t j = i;
        while (j < keys.size() && (DWORD)(keys[j] >> 16) == to) j++;
        per.push_back({(int)(j - i), to});
        i = j;
    }
    std::sort(per.begin(), per.end(),
              [](const std::pair<int, DWORD>& a, const std::pair<int, DWORD>& b) {
                  return a.first > b.first;
              });
    if (per.size() > 4) per.resize(4);

    auto funcOf = [&](DWORD at) -> int {
        int lo = 0, hi = nrf - 1, f = -1;
        while (lo <= hi) {
            int mid = (lo + hi) / 2;
            if (rf[mid].BeginAddress <= at) { f = mid; lo = mid + 1; }
            else hi = mid - 1;
        }
        return (f >= 0 && at < rf[f].EndAddress) ? f : -1;
    };

    const std::vector<std::vector<int>> ref = CaRef();
    std::unordered_map<int, int> best, m;
    int bestTotal = -1;
    DWORD bestTo = 0;
    for (auto& p : per) {
        std::vector<std::vector<int>> live;
        int lastF = -2;
        for (auto& s : sites) {
            if (s.to != p.second) continue;
            int f = funcOf(s.at);
            if (f < 0) continue;
            if (f != lastF) { live.emplace_back(); lastF = f; }
            live.back().push_back(s.id);
        }
        int tot = CaAlign(ref, live, m);
        if (tot > bestTotal) { bestTotal = tot; best = m; bestTo = p.second; }
    }
    if (mixerRva) *mixerRva = bestTo;
    int mapped = 0;
    for (int i = 0; i < n; i++) {
        out[i] = want23[i] >= 0 ? CaResolve(best, want23[i]) : -1;
        if (out[i] >= 0) mapped++;
    }
    return mapped;
}

// The colour ids on Helium 0.23.1.1, in kColorNames order (-1 = not there).
// 1.4.3: one lower than 1.4.2 had them. The 0.22 list they were matched from
// took the id after each name, which belongs to the next colour.
static const int kColorIds23[] = {
    321, 326, 1631, 1636, 1639, 803, 804, 805, 1041, 1042, 1083, 1084,
    1494, 1496, 1501, 1502, 1499, 1500, 1511, 1512, 1513, 1514, 1572, 1573,
    319, 1644, 369, 370, 381, 382, 384, 383, 385, 379, 380, 386,
    374, 373, 375, 242, 251, 255, 313, 314, 507, 508, 1662, 1663,
    437, 1665, 1683, 1684,
    580, 581, 582, 583, 584, 585, 586,
};
static_assert(sizeof(kColorIds23) / sizeof(kColorIds23[0]) ==
                  sizeof(kColorNames) / sizeof(kColorNames[0]),
              "kColorIds23 must follow kColorNames");

// This build's colour ids, looked up by name. -1 = not in this build.
static int g_liveIds[sizeof(kColorNames) / sizeof(kColorNames[0])];
static int g_liveIdsFound = -1;  // -1 = not scanned yet

// 1.4.7: colour ids come in pairs (active and inactive window). When the line-up
// finds only one of a pair, the other is the id right beside it.
static int FillPairIds() {
    int filled = 0;
    for (int i = 0; i < kColorNameCount; i++) {
        if (g_liveIds[i] >= 0 || kColorIds23[i] < 0) continue;
        for (int d = -1; d <= 1 && g_liveIds[i] < 0; d += 2) {
            int j = i + d;
            if (j < 0 || j >= kColorNameCount || g_liveIds[j] < 0) continue;
            if (kColorIds23[j] != kColorIds23[i] + d) continue;
            const int id = g_liveIds[j] - d;
            bool used = false;
            for (int k = 0; k < kColorNameCount; k++) used |= g_liveIds[k] == id;
            if (used) continue;
            g_liveIds[i] = id;
            filled++;
        }
    }
    return filled;
}

// A partial or corrupt cache must not prevent discovery on the next start.
static constexpr bool CompleteColorList(const int* ids, int count) {
    for (int i = 0; i < count; ++i) {
        if (ids[i] <= 0 || ids[i] >= 0x10000) return false;
        for (int j = 0; j < i; ++j) if (ids[i] == ids[j]) return false;
    }
    return count > 0;
}

static constexpr bool ReadColorList(const wchar_t* text, int* ids, int count) {
    for (int i = 0; i < count; ++i) {
        if (i && *text++ != L',') return false;
        if (*text < L'0' || *text > L'9') return false;
        int value = 0;
        do {
            value = value * 10 + (*text++ - L'0');
            if (value >= 0x10000) return false;
        } while (*text >= L'0' && *text <= L'9');
        ids[i] = value;
    }
    return !*text && CompleteColorList(ids, count);
}

static void ResolveColorIds(HMODULE chrome) {
    if (g_liveIdsFound >= 0) return;
    for (int i = 0; i < kColorNameCount; i++) g_liveIds[i] = -1;
    int found = 0;
    wchar_t idKey[64];
    // 1.4.3: "ids2", so ids saved by 1.4.2 (one slot off) are never read.
    CacheKey(chrome, L"ids2", idKey, 64);
    {
        std::vector<wchar_t> buf(kColorNameCount * 8 + 16);
        if (Wh_GetStringValue(idKey, buf.data(), buf.size()) && buf[0]) {
            if (ReadColorList(buf.data(), g_liveIds, kColorNameCount)) {
                g_liveIdsFound = kColorNameCount;
                Wh_Log(L"colors: %d remembered colour ids", kColorNameCount);
                return;
            }
            for (int k = 0; k < kColorNameCount; k++) g_liveIds[k] = -1;
        }
    }
    BYTE* base = (BYTE*)chrome;
    auto nt = (IMAGE_NT_HEADERS*)(base + ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
    auto sec = IMAGE_FIRST_SECTION(nt);
    WORD nsec = nt->FileHeader.NumberOfSections;
    auto inSection = [&](UINT64 q) -> bool {
        for (WORD k = 0; k < nsec; k++) {
            UINT64 a = (UINT64)base + sec[k].VirtualAddress;
            if (q >= a && q + 64 <= a + sec[k].Misc.VirtualSize) return true;
        }
        return false;
    };
    UINT64 lo = (UINT64)base, hi = lo + nt->OptionalHeader.SizeOfImage;
    for (WORD k = 0; k < nsec && found < kColorNameCount; k++) {
        if (sec[k].Characteristics & IMAGE_SCN_MEM_EXECUTE) continue;
        if (!(sec[k].Characteristics & IMAGE_SCN_MEM_READ)) continue;
        BYTE* a = base + sec[k].VirtualAddress;
        SIZE_T size = sec[k].Misc.VirtualSize & ~(SIZE_T)7;
        for (SIZE_T o = 0; o + 16 <= size && found < kColorNameCount; o += 8) {
            UINT64 q = *(UINT64*)(a + o);
            if (q < lo || q >= hi) continue;
            // 1.1.4: the table is {id, name} pairs, so the id sits before
            // the name. The qword after it is the next entry's id (id + 1),
            // which painted every colour one id off on Helium 0.22.
            UINT64 idv = *(UINT64*)(a + o + 8);
            if (o >= 8) {
                UINT64 prev = *(UINT64*)(a + o - 8);
                if (prev < 0x10000 && idv == prev + 1) idv = prev;
            }
            if (idv >= 0x10000) continue;
            if (!inSection(q)) continue;
            const char* str = (const char*)q;
            if (memcmp(str, "kColor", 6) != 0) continue;
            for (int i = 0; i < kColorNameCount; i++) {
                if (g_liveIds[i] < 0 && strcmp(str, kColorNames[i].name) == 0) {
                    g_liveIds[i] = (int)idv;
                    found++;
                    break;
                }
            }
        }
    }
    const char* source = "name table";
    DWORD mixer = 0;
    if (found == 0) {
        // 1.4.2: Helium 0.23 has no name table. The build the ids were read
        // from uses them as they are; any other build lines up its colour
        // mixer calls against the ones carried in kRefSeq23.
        if ((unsigned)nt->FileHeader.TimeDateStamp == kBuild23Stamp &&
            (unsigned)nt->OptionalHeader.SizeOfImage == kBuild23Size) {
            for (int i = 0; i < kColorNameCount; i++) {
                g_liveIds[i] = kColorIds23[i];
                if (g_liveIds[i] >= 0) found++;
            }
            source = "known build";
        } else {
            int m = CaMapIds(chrome, kColorIds23, g_liveIds, kColorNameCount, &mixer);
            found = m > 0 ? m + FillPairIds() : 0;
            source = "mixer calls";
        }
    }
    g_liveIdsFound = found;
    Wh_Log(L"colors: %d of %d colour ids found in this build", found, kColorNameCount);
    {
        char msg[128];
        int l = wsprintfA(msg, "colors: %d of %d ids from %s (mixer %x)\r\n", found,
                          kColorNameCount, source, (unsigned)mixer);
        ModTrace(msg, l);
    }
    if (found == kColorNameCount && CompleteColorList(g_liveIds, kColorNameCount)) {
        std::wstring v;
        for (int i = 0; i < kColorNameCount; i++) {
            if (i) v += L',';
            v += std::to_wstring(g_liveIds[i]);
        }
        Wh_SetStringValue(idKey, v.c_str());
    }
}

// Turns the table's 0.21 keys into this build's ids. Keys outside the name
// list (the colour probe) pass through. A name missing from this build is
// dropped rather than painting the wrong colour (1.4.2: also when no id was
// found at all, instead of painting with 0.21 numbers).
static std::vector<ColorEntry> MapColorIds(const ColorEntry* in, int n) {
    std::vector<ColorEntry> out;
    for (int i = 0; i < n; i++) {
        int k = -1;
        for (int j = 0; j < kColorNameCount; j++)
            if (kColorNames[j].id == in[i].id) { k = j; break; }
        if (k < 0) { out.push_back(in[i]); continue; }
        if (g_liveIds[k] < 0) continue;
        out.push_back({(unsigned int)g_liveIds[k], in[i].color});
    }
    return out;
}

// ---- generated hook -------------------------------------------------------
// Layout: [dark check][compare chain -> 25 hits][miss stub]
// Stack-free, register-safe: only eax/eflags are touched on hits, and the
// miss path replays the displaced pushes and jumps back into GetColor.

static void FillColorTable(const ColorEntry* colors, int count) {
    LiveColorTable* cur = g_colorTable.load(std::memory_order_acquire);
    LiveColorTable* next = (cur == &g_colorTables[0]) ? &g_colorTables[1] : &g_colorTables[0];
    next->n = 0;
    for (int i = 0; i < count && i < 64; i++) next->e[next->n++] = colors[i];
    g_colorTable.store(next, std::memory_order_release);
}

static bool EmitAndInstallColors(const ColorEntry* colors, int count) {
    if (count < 0 || count > 64) {
        Wh_Log(L"colors: bad table size %d", count);
        return false;
    }
    HMODULE chrome = GetModuleHandleW(L"chrome.dll");
    if (!chrome) {
        Wh_Log(L"chrome.dll not loaded yet");
        return false;
    }

    ResolveColorIds(chrome);
    std::vector<ColorEntry> mapped = MapColorIds(colors, count);
    if (count > 0 && mapped.empty()) {
        Wh_Log(L"colors: no colour ids for this build - untouched");
        return false;
    }
    FillColorTable(mapped.data(), (int)mapped.size());
    if (g_colorsApplied) {
        Wh_Log(L"colors: table swapped (%d colours)", (int)mapped.size());
        return true;
    }

    int sig = -1;
    bool cached = true;
    BYTE* entry = CachedGetColor(chrome, &sig);
    if (!entry) {
        cached = false;
        entry = FindGetColor(chrome, &sig);
    }
    if (!entry) {
        entry = FindGetColorByPlaceholder(chrome);
        sig = 90;
    }
    if (!entry) {
        Wh_Log(L"colors: colour function not found in this build - untouched");
        return false;
    }

    memcpy(g_gcOriginal, entry, sizeof(g_gcOriginal));
    if (!Wh_SetFunctionHook((void*)entry, (void*)GetColor_Hook, (void**)&g_getColorOrig)) {
        Wh_Log(L"colors: could not hook the colour function - untouched");
        return false;
    }
    if (!g_heliumInInit && !Wh_ApplyHookOperations()) {
        Wh_Log(L"colors: hook did not apply - untouched");
        return false;
    }
    g_gcTarget = entry;
    g_colorsApplied = true;
    if (!cached) RememberGetColor(chrome, entry, g_gcOriginal, sig);
    Wh_Log(L"Helium acrylic: color hook live at RVA 0x%zX (%d colors, signature %d)",
           (size_t)(entry - (BYTE*)chrome), (int)mapped.size(), sig);
    return true;
}

// 1.2.4: the loader hook and the set-up thread can both get here at once.
static SRWLOCK g_colorLock = SRWLOCK_INIT;

static bool InstallColorHook() {
    AcquireSRWLockExclusive(&g_colorLock);
    bool ok = g_colorsApplied;
    if (!ok) {
        ok = !g_liveColors.empty()
                 ? EmitAndInstallColors(g_liveColors.data(), (int)g_liveColors.size())
                 : EmitAndInstallColors(kColors, kColorCount);
    }
    ReleaseSRWLockExclusive(&g_colorLock);
    return ok;
}

// 1.2.4: hook the loader so the colours go in the moment chrome.dll loads,
// before Helium can build its first window. Helium cannot use chrome.dll
// until this returns.
using HeliumLoadLibraryExW_t = HMODULE(WINAPI*)(LPCWSTR, HANDLE, DWORD);
static HeliumLoadLibraryExW_t g_heliumOrigLoadLibraryExW = nullptr;
static std::atomic<bool> g_heliumLoaderDone{false};

static void ApplyV320Early();
static void ApplyArrowsEarly();
static bool ApplyAcrylicPatch(bool cacheOnly);
static HMODULE WINAPI HeliumLoadLibraryExW_Hook(LPCWSTR name, HANDLE file, DWORD flags) {
    HMODULE module = g_heliumOrigLoadLibraryExW(name, file, flags);
    DWORD error = GetLastError();
    if (module && !g_heliumLoaderDone.load(std::memory_order_acquire) &&
        !(flags & (DONT_RESOLVE_DLL_REFERENCES | LOAD_LIBRARY_AS_DATAFILE |
                   LOAD_LIBRARY_AS_DATAFILE_EXCLUSIVE | LOAD_LIBRARY_AS_IMAGE_RESOURCE)) &&
        module == GetModuleHandleW(L"chrome.dll")) {
        g_heliumLoaderDone.store(true, std::memory_order_release);
        Wh_Log(L"colors: chrome.dll loaded, hooking colours now");
        if (g_set.acrylic) ApplyAcrylicPatch(true);
        InstallColorHook();
        ApplyV320Early();
        ApplyArrowsEarly();
    }
    SetLastError(error);
    return module;
}

static bool ReadDarkTheme() {
    HKEY key;
    if (RegOpenKeyExW(HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                      0, KEY_READ, &key) != ERROR_SUCCESS) {
        return true;  // assume dark (the rice is dark-only) if unreadable
    }
    DWORD v = 0, size = sizeof(v), type = 0;
    LONG r = RegQueryValueExW(key, L"AppsUseLightTheme", nullptr, &type,
                              (LPBYTE)&v, &size);
    RegCloseKey(key);
    if (r != ERROR_SUCCESS || type != REG_DWORD) return true;
    return v == 0;
}

static std::atomic<UINT_PTR> g_backdropGen{1};

static DWORD WINAPI ThemeThread(LPVOID) {
    while (!g_stop) {
        unsigned char d = ReadDarkTheme() ? 1 : 0;
        if (d != g_dark) {
            g_dark = d;
            g_backdropGen.fetch_add(1, std::memory_order_relaxed);
        }
        if (WaitOrStop(5000)) break;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// Part 3: the acrylic backdrop.
//
// The riced build set DWMSBT_TRANSIENTWINDOW on every translucent browser
// window inside DesktopWindowTreeHostWin::Init; stock Helium never does, so a
// modded stock window shows the flat desktop through its strip instead of the
// blurred acrylic. Rather than patch that init path, this layer watches the
// process's own top-level windows and applies the backdrop plus the dark
// backdrop tint directly - idempotent, and it covers windows opened later.
//
// On Helium 0.22.1.1, DWMSBT isn't taking effect because DWM attributes are
// overridden by Chromium's frame painting. Instead use SetWindowCompositionAttribute
// with WCA_ACCENT_POLICY (accent acrylic) which works on this build.
//
struct BackdropCtx { DWORD pid; };
// 1.2.2: set when a main window still has colour nudges to come, so the
// backdrop thread keeps its quick pace until they are done.
static std::atomic<bool> g_colorNudgePending{false};

typedef LONG (WINAPI *PFN_DwmSetWindowAttribute)(HWND, DWORD, LPCVOID, DWORD);
typedef BOOL (WINAPI *PFN_SetWindowCompositionAttribute)(HWND, const void*);

static PFN_DwmSetWindowAttribute GetDwmSetWindowAttribute() {
    static PFN_DwmSetWindowAttribute fn = nullptr;
    if (!fn) {
        HMODULE m = GetModuleHandleW(L"dwmapi.dll");
        if (!m) m = LoadLibraryW(L"dwmapi.dll");
        if (m) fn = (PFN_DwmSetWindowAttribute)GetProcAddress(m, "DwmSetWindowAttribute");
    }
    return fn;
}

static PFN_SetWindowCompositionAttribute GetSetWindowCompositionAttribute() {
    static PFN_SetWindowCompositionAttribute fn = nullptr;
    if (!fn) {
        HMODULE m = GetModuleHandleW(L"user32.dll");
        if (!m) m = LoadLibraryW(L"user32.dll");
        if (m) fn = (PFN_SetWindowCompositionAttribute)GetProcAddress(m, "SetWindowCompositionAttribute");
    }
    return fn;
}

struct ACCENTPOLICY {
    DWORD AccentState;
    DWORD AccentFlags;
    DWORD GradientColor;
    DWORD AnimationId;
};

struct WINDOWCOMPOSITIONATTRDATA {
    DWORD Attribute;
    LPVOID Data;
    DWORD SizeOfData;
};

// v1.0.2: keep Helium's native Windows title bar strip even when Seamless Title Bars
// is off. Chromium strips the system caption via WM_NCCALCSIZE, which puts the
// toolbar right underneath the native caption buttons at the top right. Passing
// WM_NCCALCSIZE / WM_NCACTIVATE / WM_NCHITTEST / WM_NCLBUTTONDOWN to DefWindowProcW
// on captioned top-level Helium windows keeps the real title bar above the toolbar
// while leaving fullscreen (no WS_CAPTION) and popups untouched.
static SRWLOCK g_nfLock = SRWLOCK_INIT;
static std::vector<HWND> g_nfHwnds;

// 1.4.1: Helium's GPU process puts the page surface 7px above the client
// area under the system title bar, which cuts the top off the address bar
// ring and makes the right gap differ from the bottom one. Put it back at 0.
static void ModTrace(const char* s, size_t n);
static const UINT_PTR kD3DTimer = 0x5CB141;
static void FixD3DChild(HWND top) {
    HWND c = nullptr;
    int guard = 0;
    while ((c = FindWindowExW(top, c, L"Intermediate D3D Window", nullptr)) != nullptr &&
           guard++ < 8) {
        RECT r;
        if (!GetWindowRect(c, &r)) continue;
        POINT p = {r.left, r.top};
        if (!ScreenToClient(top, &p)) continue;
        if ((p.x || p.y) && p.x >= -32 && p.x <= 32 && p.y >= -32 && p.y <= 32) {
            SetWindowPos(c, nullptr, 0, 0, 0, 0,
                         SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_ASYNCWINDOWPOS);
            char msg[96];
            int l = wsprintfA(msg, "page: surface moved from %d,%d to 0,0\r\n", (int)p.x, (int)p.y);
            ModTrace(msg, l);
        }
    }
}

static UINT KeepGlassMessage() {
    static const UINT id = RegisterWindowMessageW(L"WH_SeamlessHeliumKeepGlass");
    return id;
}

static LRESULT CALLBACK HeliumNativeFrameSubclassProc(
    HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam, DWORD_PTR dwRefData) {
    if (g_set.nativeFrame && (GetWindowLongW(hWnd, GWL_STYLE) & WS_CAPTION)) {
        switch (uMsg) {
            case WM_NCCALCSIZE:
                return DefWindowProcW(hWnd, uMsg, wParam, lParam);
            case WM_DWMNCRENDERINGCHANGED: {
                RECT rect;
                if (GetWindowRect(hWnd, &rect)) {
                    SetWindowPos(hWnd, nullptr, rect.left, rect.top + 1, 0, 0,
                                 SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_NOACTIVATE | SWP_NOSIZE);
                    SetWindowPos(hWnd, nullptr, rect.left, rect.top, 0, 0,
                                 SWP_FRAMECHANGED | SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_NOACTIVATE | SWP_NOSIZE);
                }
                break;
            }
            default:
                break;
        }
    }
    // 1.4.22: Windows turns this blur flat grey as soon as another window is
    // active. Tell its frame painter the window is still active. Chromium has
    // already seen the real message, so its own state stays right.
    if (uMsg == WM_NCACTIVATE || uMsg == KeepGlassMessage()) {
        LRESULT r = uMsg == WM_NCACTIVATE ? DefSubclassProc(hWnd, uMsg, wParam, lParam) : 0;
        if (g_set.acrylic && !g_stop &&
            (GetWindowLongW(hWnd, GWL_STYLE) & WS_CAPTION) &&
            (uMsg == WM_NCACTIVATE ? !wParam : GetForegroundWindow() != hWnd))
            DefWindowProcW(hWnd, WM_NCACTIVATE, TRUE, -1);
        return r;
    }
    if (uMsg == WM_WINDOWPOSCHANGED) {
        LRESULT r = DefSubclassProc(hWnd, uMsg, wParam, lParam);
        if (DWORD id = g_sheetThreadId.load(std::memory_order_relaxed))
            PostThreadMessageW(id, kSheetSync, (WPARAM)hWnd, 0);
        if (!g_set.keepPageOffset && (GetWindowLongW(hWnd, GWL_STYLE) & WS_CAPTION))
            SetTimer(hWnd, kD3DTimer, 150, nullptr);
        return r;
    }
    if (!g_set.keepPageOffset && (GetWindowLongW(hWnd, GWL_STYLE) & WS_CAPTION)) {
        if (uMsg == WM_SIZE || uMsg == WM_PARENTNOTIFY) {
            SetTimer(hWnd, kD3DTimer, 150, nullptr);
        } else if (uMsg == WM_TIMER && wParam == kD3DTimer) {
            KillTimer(hWnd, kD3DTimer);
            FixD3DChild(hWnd);
            return 0;
        }
    }
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}

static void EnsureHeliumNativeFrameSubclass(HWND hwnd, bool want) {
    if (!IsWindow(hwnd)) return;
    bool tracked = false;
    AcquireSRWLockExclusive(&g_nfLock);
    g_nfHwnds.erase(
        std::remove_if(g_nfHwnds.begin(), g_nfHwnds.end(),
                       [](HWND h) { return !IsWindow(h); }),
        g_nfHwnds.end());
    auto it = std::find(g_nfHwnds.begin(), g_nfHwnds.end(), hwnd);
    tracked = (it != g_nfHwnds.end());
    if (want && !tracked) {
        g_nfHwnds.push_back(hwnd);
    } else if (!want && tracked) {
        g_nfHwnds.erase(it);
    }
    ReleaseSRWLockExclusive(&g_nfLock);

    if (want && !tracked) {
        if (WindhawkUtils::SetWindowSubclassFromAnyThread(hwnd, HeliumNativeFrameSubclassProc, 0)) {
            SetWindowPos(hwnd, nullptr, 0, 0, 0, 0,
                         SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE |
                             SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_NOACTIVATE);
        }
    } else if (!want && tracked) {
        WindhawkUtils::RemoveWindowSubclassFromAnyThread(hwnd, HeliumNativeFrameSubclassProc);
        SetWindowPos(hwnd, nullptr, 0, 0, 0, 0,
                     SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE |
                         SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_NOACTIVATE);
    }
}

static void RemoveAllHeliumNativeFrameSubclasses() {
    std::vector<HWND> list;
    AcquireSRWLockExclusive(&g_nfLock);
    list.swap(g_nfHwnds);
    ReleaseSRWLockExclusive(&g_nfLock);
    for (HWND h : list) {
        if (!IsWindow(h)) continue;
        WindhawkUtils::RemoveWindowSubclassFromAnyThread(h, HeliumNativeFrameSubclassProc);
        SetWindowPos(h, nullptr, 0, 0, 0, 0,
                     SWP_FRAMECHANGED | SWP_NOMOVE | SWP_NOSIZE |
                         SWP_NOZORDER | SWP_NOOWNERZORDER | SWP_NOACTIVATE);
    }
}

#define MTRACE_EARLY(s) ModTrace(s "\r\n", sizeof(s "\r\n") - 1)
// 1.4.1: menus and tooltips as dark glass with a smooth edge.
// Menus and tooltips are their own Chrome_WidgetWin_1 pop-ups. A WinEvent hook
// on this process sees each one show; the window is cut to its rounded body,
// given the dark house glass behind it, and a small click-through window on
// top draws the smoothed edge (a hard window cut never gets a clean curve).
struct GlassPop {
    HWND ring = nullptr;
    int kind = 0;
    int w = 0, h = 0, x = 0, y = 0;
    UINT dpi = 0;
    bool glassed = false;
};
static std::map<HWND, GlassPop> g_glassPops;  // glass thread only
static const wchar_t kRingClass[] = L"WH_SeamlessHeliumRing";
static HINSTANCE g_ringInst = nullptr;
enum { kPopNone = 0, kPopMenu = 1, kPopTip = 2 };
static const LONG_PTR kMenuEx = WS_EX_TOPMOST | WS_EX_TOOLWINDOW |
                                WS_EX_NOREDIRECTIONBITMAP | WS_EX_NOACTIVATE;
static const LONG_PTR kTipEx = WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW |
                               WS_EX_NOREDIRECTIONBITMAP | WS_EX_NOACTIVATE;

// 1.4.18: the only pop-ups with the tooltip extended style are Chromium's
// link preview (StatusBubble: a TYPE_POPUP owned by the main frame, always a
// slim 43 px strip at the bottom-left, already drawn as its own rounded pill).
// Cutting the window and ringing it drew a second box round the pill, so
// these stay native. A real tooltip, if one ever uses this style, keeps
// Helium's own look rather than getting a box.

static int ClassifyPopup(HWND hwnd, RECT* wr, bool log) {
    wchar_t cls[64];
    if (!GetClassNameW(hwnd, cls, 64) || wcscmp(cls, L"Chrome_WidgetWin_1") != 0)
        return kPopNone;
    LONG_PTR st = GetWindowLongPtrW(hwnd, GWL_STYLE);
    LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    if (!(st & WS_POPUP) || (st & (WS_CAPTION | WS_THICKFRAME | WS_CHILD))) return kPopNone;
    if ((ex & (WS_EX_TOOLWINDOW | WS_EX_NOREDIRECTIONBITMAP)) !=
        (WS_EX_TOOLWINDOW | WS_EX_NOREDIRECTIONBITMAP))
        return kPopNone;
    if (!GetWindowRect(hwnd, wr)) return kPopNone;
    int w = wr->right - wr->left, h = wr->bottom - wr->top;
    UINT dpi = GetDpiForWindow(hwnd);
    if (!dpi) dpi = 96;
    int kind = kPopNone;
    if ((ex & ~(LONG_PTR)WS_EX_LAYERED) == kTipEx) {
        // 1.4.18: left native (see above).
        kind = kPopNone;
    } else if ((ex & ~(LONG_PTR)WS_EX_LAYERED) == kMenuEx) {
        if (!g_set.stockMenus && w > MulDiv(48 + 24, dpi, 96) && h > MulDiv(48 + 16, dpi, 96))
            kind = kPopMenu;
    }
    if (log) {
        char msg[128];
        int l = wsprintfA(msg, "glass: pop-up %p %dx%d ex=%x kind=%d\r\n", hwnd, w, h,
                          (unsigned)ex, kind);
        ModTrace(msg, l);
    }
    return kind;
}

static void GlassBody(HWND hwnd, int kind, int W, int H, UINT dpi, RECT* b, int* r) {
    if (kind == kPopMenu) {
        b->left = MulDiv(24, dpi, 96) + 1;
        b->top = MulDiv(12, dpi, 96) + 1;
        b->right = W - MulDiv(24, dpi, 96);
        b->bottom = H - MulDiv(36, dpi, 96);
        *r = MulDiv(g_set.menuRadius, dpi, 96);
    } else {
        int i = MulDiv(g_set.tipInset, dpi, 96);
        b->left = i;
        b->top = i;
        b->right = W - i;
        b->bottom = H - i;
        *r = MulDiv(g_set.tipRadius, dpi, 96);
    }
    int mn = std::min(b->right - b->left, b->bottom - b->top);
    if (*r * 2 > mn) *r = mn / 2;
    if (*r < 0) *r = 0;
}

static LRESULT CALLBACK RingProc(HWND h, UINT m, WPARAM w, LPARAM l) {
    if (m == WM_NCHITTEST) return HTTRANSPARENT;
    if (m == WM_MOUSEACTIVATE) return MA_NOACTIVATE;
    return DefWindowProcW(h, m, w, l);
}

// Anti-aliased rounded ring, premultiplied, the size of the body.
static void DrawRing(HWND ring, int x, int y, int w, int h, int radius, UINT dpi) {
    if (w <= 0 || h <= 0 || w > 8000 || h > 8000) return;
    BITMAPINFO bi = {};
    bi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bi.bmiHeader.biWidth = w;
    bi.bmiHeader.biHeight = -h;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;
    HDC sdc = GetDC(nullptr);
    if (!sdc) return;
    HDC mdc = CreateCompatibleDC(sdc);
    void* bits = nullptr;
    HBITMAP bmp = mdc ? CreateDIBSection(mdc, &bi, DIB_RGB_COLORS, &bits, nullptr, 0) : nullptr;
    if (bmp && bits) {
        HGDIOBJ old = SelectObject(mdc, bmp);
        const float ew = (float)g_set.edgeW * (float)dpi / 96.0f;
        const float R = (float)radius, hw = w * 0.5f, hh = h * 0.5f;
        const unsigned rgb = g_popupEdgeRgb.load();
        const unsigned cr = (rgb >> 16) & 0xFF, cg = (rgb >> 8) & 0xFF, cb = rgb & 0xFF;
        DWORD* px = (DWORD*)bits;
        const float band = ew + 2.0f;
        for (int yy = 0; yy < h; yy++) {
            const float py = yy + 0.5f - hh;
            for (int xx = 0; xx < w; xx++) {
                const float pxf = xx + 0.5f - hw;
                // Cheap skip for the inside, well away from every side.
                if (fabsf(pxf) < hw - band - R && fabsf(py) < hh - band) { px[yy * w + xx] = 0; continue; }
                if (fabsf(py) < hh - band - R && fabsf(pxf) < hw - band) { px[yy * w + xx] = 0; continue; }
                const float qx = fabsf(pxf) - (hw - R), qy = fabsf(py) - (hh - R);
                const float ox = qx > 0 ? qx : 0, oy = qy > 0 ? qy : 0;
                const float m = qx > qy ? qx : qy;
                const float d = sqrtf(ox * ox + oy * oy) + (m < 0 ? m : 0) - R;
                float outer = 0.5f - d, inner = 0.5f - (d + ew);
                outer = outer < 0 ? 0 : (outer > 1 ? 1 : outer);
                inner = inner < 0 ? 0 : (inner > 1 ? 1 : inner);
                const float a = outer - inner;
                const unsigned A = (unsigned)(a * 255.0f + 0.5f);
                px[yy * w + xx] = (A << 24) | ((cr * A / 255) << 16) | ((cg * A / 255) << 8) |
                                  (cb * A / 255);
            }
        }
        POINT dst = {x, y};
        SIZE sz = {w, h};
        POINT src0 = {0, 0};
        BLENDFUNCTION bf = {AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        UpdateLayeredWindow(ring, sdc, &dst, &sz, mdc, &src0, 0, &bf, ULW_ALPHA);
        SelectObject(mdc, old);
    }
    if (bmp) DeleteObject(bmp);
    if (mdc) DeleteDC(mdc);
    ReleaseDC(nullptr, sdc);
}

static void GlassUnapply(HWND hwnd, GlassPop& g) {
    if (g.ring) DestroyWindow(g.ring);
    g.ring = nullptr;
    if (!IsWindow(hwnd) || !g.glassed) return;
    SetWindowRgn(hwnd, nullptr, TRUE);
    if (auto swca = GetSetWindowCompositionAttribute()) {
        ACCENTPOLICY ap = {0, 0, 0, 0};
        WINDOWCOMPOSITIONATTRDATA d = {19, &ap, sizeof(ap)};
        swca(hwnd, &d);
    }
    RemovePropW(hwnd, L"HeliumMenuGlass");
    RemovePropW(hwnd, L"HeliumAcrylicPopupClear");
}

static void GlassApply(HWND hwnd, int kind, const RECT& wr) {
    UINT dpi = GetDpiForWindow(hwnd);
    if (!dpi) dpi = 96;
    const int W = wr.right - wr.left, H = wr.bottom - wr.top;
    GlassPop& g = g_glassPops[hwnd];
    RECT b;
    int r = 0;
    GlassBody(hwnd, kind, W, H, dpi, &b, &r);
    if (b.right - b.left < 4 || b.bottom - b.top < 4) return;
    const bool resized = g.w != W || g.h != H || g.dpi != dpi || g.kind != kind;
    const bool moved = g.x != wr.left || g.y != wr.top;
    if (resized) {
        HRGN rg = CreateRoundRectRgn(b.left, b.top, b.right, b.bottom, 2 * r + 1, 2 * r + 1);
        if (rg && !SetWindowRgn(hwnd, rg, TRUE)) DeleteObject(rg);
    }
    if (!g.glassed) {
        SetPropW(hwnd, L"HeliumMenuGlass", (HANDLE)1);
        SetPropW(hwnd, L"HeliumAcrylicPopupClear", (HANDLE)1);
        if (auto dwm = GetDwmSetWindowAttribute()) {
            int none = 1, dark = 1;
            dwm(hwnd, 38, &none, sizeof(none));
            dwm(hwnd, 20, &dark, sizeof(dark));
        }
        // 1.4.7: no accent here. Current Windows paints it flat over the whole
        // window, shadow margin included, and the region does not cut it.
        g.glassed = true;
    }
    if (!g.ring) {
        g.ring = CreateWindowExW(WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW |
                                     WS_EX_NOACTIVATE | WS_EX_TOPMOST,
                                 kRingClass, L"", WS_POPUP, 0, 0, 1, 1, nullptr, nullptr,
                                 g_ringInst, nullptr);
                                 ApplyStreamerMode(g.ring);
    }
    if (g.ring && (resized || moved)) {
        DrawRing(g.ring, wr.left + b.left, wr.top + b.top, b.right - b.left, b.bottom - b.top, r,
                 dpi);
    }
    if (g.ring) {
        SetWindowPos(g.ring, HWND_TOPMOST, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
    }
    g.kind = kind;
    g.w = W;
    g.h = H;
    g.x = wr.left;
    g.y = wr.top;
    g.dpi = dpi;
}

static void CALLBACK GlassEventProc(HWINEVENTHOOK, DWORD ev, HWND hwnd, LONG idObject,
                                    LONG idChild, DWORD, DWORD) {
    if (!hwnd || idObject != OBJID_WINDOW || idChild != CHILDID_SELF || g_stop) return;
    auto it = g_glassPops.find(hwnd);
    if (ev == EVENT_OBJECT_DESTROY) {
        if (it != g_glassPops.end()) {
            if (it->second.ring) DestroyWindow(it->second.ring);
            g_glassPops.erase(it);
        }
        return;
    }
    if (ev == EVENT_OBJECT_HIDE) {
        if (it != g_glassPops.end() && it->second.ring) ShowWindow(it->second.ring, SW_HIDE);
        return;
    }
    if (ev != EVENT_OBJECT_SHOW && ev != EVENT_OBJECT_LOCATIONCHANGE) return;
    if (!IsWindowVisible(hwnd)) return;
    RECT wr;
    int kind = ClassifyPopup(hwnd, &wr, ev == EVENT_OBJECT_SHOW);
    if (!kind) {
        if (it != g_glassPops.end()) {
            GlassUnapply(hwnd, it->second);
            g_glassPops.erase(it);
        }
        return;
    }
    GlassApply(hwnd, kind, wr);
}

static DWORD WINAPI GlassPopupThread(LPVOID) {
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                           GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)(void*)RingProc, &g_ringInst);
    WNDCLASSEXW wc = {};
    wc.cbSize = sizeof(wc);
    wc.lpfnWndProc = RingProc;
    wc.hInstance = g_ringInst;
    wc.lpszClassName = kRingClass;
    ATOM atom = RegisterClassExW(&wc);
    if (!atom && GetLastError() != ERROR_CLASS_ALREADY_EXISTS) {
        MTRACE_EARLY("glass: edge window class refused");
        return 0;
    }
    const DWORD pid = GetCurrentProcessId();
    HWINEVENTHOOK h1 = SetWinEventHook(EVENT_OBJECT_DESTROY, EVENT_OBJECT_HIDE, nullptr,
                                       GlassEventProc, pid, 0, WINEVENT_OUTOFCONTEXT);
    HWINEVENTHOOK h2 = SetWinEventHook(EVENT_OBJECT_LOCATIONCHANGE, EVENT_OBJECT_LOCATIONCHANGE,
                                       nullptr, GlassEventProc, pid, 0, WINEVENT_OUTOFCONTEXT);
    MTRACE_EARLY(h1 && h2 ? "glass: watching menus and tooltips" : "glass: event hook refused");
    while (!g_stop && g_stopEvent) {
        DWORD r = MsgWaitForMultipleObjects(1, &g_stopEvent, FALSE, INFINITE, QS_ALLINPUT);
        if (r != WAIT_OBJECT_0 + 1) break;
        MSG m;
        while (PeekMessageW(&m, nullptr, 0, 0, PM_REMOVE)) {
            TranslateMessage(&m);
            DispatchMessageW(&m);
        }
    }
    if (h1) UnhookWinEvent(h1);
    if (h2) UnhookWinEvent(h2);
    for (auto& kv : g_glassPops) GlassUnapply(kv.first, kv.second);
    g_glassPops.clear();
    UnregisterClassW(kRingClass, g_ringInst);
    return 0;
}

// 1.4.9: Chromium extends the glass only over the title strip, so the
// toolbar and side panel painted flat. Keep the frame extended over the whole
// main window; Chromium re-sets it on activation and frame changes, so the
// call is caught and widened after the initial extension.
using DwmExtendFrame_t = HRESULT(WINAPI*)(HWND, const MARGINS*);
static DwmExtendFrame_t g_dwmExtendOrig = nullptr;
static bool IsHeliumMainGlassWindow(HWND hwnd) {
    if (g_stop || !g_set.acrylic || !IsWindow(hwnd) || GetAncestor(hwnd, GA_ROOT) != hwnd) return false;
    LONG_PTR style = GetWindowLongPtrW(hwnd, GWL_STYLE);
    LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    if (!(style & WS_CAPTION) || (ex & WS_EX_TOOLWINDOW)) return false;
    if (ex & WS_EX_NOREDIRECTIONBITMAP) return false;
    wchar_t cls[64];
    return GetClassNameW(hwnd, cls, 64) && wcscmp(cls, L"Chrome_WidgetWin_1") == 0;
}

// 1.4.22: one dark sheet right under each main window. The Windows blur is
// drawn over it, so the title strip, toolbar and side panel all pick up the
// same tint. It is click-through, never takes focus and has no taskbar button.
static const wchar_t kSheetClass[] = L"WH_SeamlessHeliumSheet";
static HINSTANCE g_sheetInst = nullptr;
static std::map<HWND, HWND> g_sheets;  // sheet thread only
static LRESULT CALLBACK SheetProc(HWND h, UINT m, WPARAM w, LPARAM l) {
    switch (m) {
        case WM_NCHITTEST:
            return HTTRANSPARENT;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_ERASEBKGND: {
            RECT rc;
            GetClientRect(h, &rc);
            SetDCBrushColor((HDC)w, (COLORREF)g_captionColor.load(std::memory_order_relaxed));
            FillRect((HDC)w, &rc, (HBRUSH)GetStockObject(DC_BRUSH));
            return 1;
        }
    }
    return DefWindowProcW(h, m, w, l);
}
static bool SheetWanted(HWND) {
    // 1.4.26: never. The blur samples whatever sits under the window, so a
    // solid sheet there removes the frost.
    return false;
}
static void SheetSync(HWND frame) {
    auto it = g_sheets.find(frame);
    if (!SheetWanted(frame)) {
        if (it != g_sheets.end()) {
            DestroyWindow(it->second);
            g_sheets.erase(it);
        }
        return;
    }
    DWORD cloaked = 0;
    RECT r;
    DwmGetWindowAttribute(frame, 14 /* DWMWA_CLOAKED */, &cloaked, sizeof(cloaked));
    bool show = IsWindowVisible(frame) && !IsIconic(frame) && !cloaked &&
                SUCCEEDED(DwmGetWindowAttribute(frame, 9 /* DWMWA_EXTENDED_FRAME_BOUNDS */, &r,
                                                sizeof(r)));
    if (!show) {
        if (it != g_sheets.end() && IsWindowVisible(it->second)) ShowWindow(it->second, SW_HIDE);
        return;
    }
    if (it == g_sheets.end()) {
        HWND s = CreateWindowExW(WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW |
                                     WS_EX_NOACTIVATE,
                                 kSheetClass, L"", WS_POPUP, 0, 0, 0, 0, nullptr, nullptr,
                                 g_sheetInst, nullptr);
                                 ApplyStreamerMode(s);
        if (!s) return;
        BOOL on = TRUE;
        DwmSetWindowAttribute(s, 3 /* DWMWA_TRANSITIONS_FORCEDISABLED */, &on, sizeof(on));
        DwmSetWindowAttribute(s, 12 /* DWMWA_EXCLUDED_FROM_PEEK */, &on, sizeof(on));
        COLORREF none = 0xFFFFFFFEu;
        DwmSetWindowAttribute(s, 34 /* DWMWA_BORDER_COLOR */, &none, sizeof(none));
        SetLayeredWindowAttributes(s, 0, g_sheetAlpha.load(std::memory_order_relaxed), LWA_ALPHA);
        it = g_sheets.emplace(frame, s).first;
        MTRACE_EARLY("glass: tint sheet under the window");
    }
    HWND s = it->second;
    RECT now;
    if (GetWindowRect(s, &now) && EqualRect(&now, &r) && IsWindowVisible(s) &&
        GetWindow(frame, GW_HWNDNEXT) == s)
        return;
    int corner = IsZoomed(frame) ? 1 : 2;  // square when maximised, else round
    DwmSetWindowAttribute(s, 33 /* DWMWA_WINDOW_CORNER_PREFERENCE */, &corner, sizeof(corner));
    SetWindowPos(s, frame, r.left, r.top, r.right - r.left, r.bottom - r.top,
                 SWP_NOACTIVATE | SWP_SHOWWINDOW | SWP_NOOWNERZORDER | SWP_NOSENDCHANGING);
}
static BOOL CALLBACK SheetEnum(HWND h, LPARAM) {
    DWORD pid = 0;
    GetWindowThreadProcessId(h, &pid);
    if (pid == GetCurrentProcessId() && SheetWanted(h)) SheetSync(h);
    return TRUE;
}
static void SheetSyncAll() {
    std::vector<HWND> known;
    for (auto& kv : g_sheets) known.push_back(kv.first);
    for (HWND h : known) SheetSync(h);
    EnumWindows(SheetEnum, 0);
}
static void CALLBACK SheetEvent(HWINEVENTHOOK, DWORD, HWND h, LONG obj, LONG child, DWORD, DWORD) {
    if (obj != OBJID_WINDOW || child != CHILDID_SELF || !h) return;
    if (g_sheets.count(h) || SheetWanted(h)) SheetSync(h);
}
static DWORD WINAPI GlassSheetThread(LPVOID) {
    MSG m;
    PeekMessageW(&m, nullptr, 0, 0, PM_NOREMOVE);
    HINSTANCE inst = nullptr;
    GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                           GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                       (LPCWSTR)SheetProc, &inst);
    g_sheetInst = inst;
    WNDCLASSW wc = {};
    wc.lpfnWndProc = SheetProc;
    wc.hInstance = inst;
    wc.lpszClassName = kSheetClass;
    RegisterClassW(&wc);
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    DWORD pid = GetCurrentProcessId();
    const DWORD ranges[][2] = {{EVENT_SYSTEM_FOREGROUND, EVENT_SYSTEM_FOREGROUND},
                               {EVENT_SYSTEM_MINIMIZESTART, EVENT_SYSTEM_MINIMIZEEND},
                               {EVENT_OBJECT_DESTROY, EVENT_OBJECT_HIDE},
                               {EVENT_OBJECT_LOCATIONCHANGE, EVENT_OBJECT_LOCATIONCHANGE},
                               {EVENT_OBJECT_CLOAKED, EVENT_OBJECT_UNCLOAKED}};
    HWINEVENTHOOK hooks[5];
    for (int i = 0; i < 5; i++)
        hooks[i] = SetWinEventHook(ranges[i][0], ranges[i][1], nullptr, SheetEvent, pid, 0,
                                   WINEVENT_OUTOFCONTEXT);
    g_sheetThreadId = GetCurrentThreadId();
    BYTE alpha = g_sheetAlpha;
    DWORD color = g_captionColor;
    while (!g_stop && g_stopEvent) {
        DWORD r = MsgWaitForMultipleObjects(1, &g_stopEvent, FALSE, 1000, QS_ALLINPUT);
        if (r == WAIT_OBJECT_0 || r == WAIT_FAILED) break;
        while (PeekMessageW(&m, nullptr, 0, 0, PM_REMOVE)) {
            if (!m.hwnd && m.message == kSheetSync) {
                if (m.wParam) SheetSync((HWND)m.wParam);
                else SheetSyncAll();
                continue;
            }
            TranslateMessage(&m);
            DispatchMessageW(&m);
        }
        if (r == WAIT_TIMEOUT) SheetSyncAll();
        BYTE a = g_sheetAlpha;
        DWORD c = g_captionColor;
        if (a != alpha || c != color) {
            alpha = a;
            color = c;
            for (auto& kv : g_sheets) {
                SetLayeredWindowAttributes(kv.second, 0, a, LWA_ALPHA);
                InvalidateRect(kv.second, nullptr, TRUE);
            }
        }
    }
    g_sheetThreadId = 0;
    for (HWINEVENTHOOK h : hooks)
        if (h) UnhookWinEvent(h);
    for (auto& kv : g_sheets) DestroyWindow(kv.second);
    g_sheets.clear();
    UnregisterClassW(kSheetClass, inst);
    return 0;
}
static HRESULT WINAPI DwmExtendFrame_Hook(HWND hwnd, const MARGINS* m) {
    if (m && IsHeliumMainGlassWindow(hwnd)) {
        MARGINS all = {-1, -1, -1, -1};
        return g_dwmExtendOrig(hwnd, &all);
    }
    return g_dwmExtendOrig(hwnd, m);
}
// 1.4.12: Chromium creates its main frame with WS_EX_NOREDIRECTIONBITMAP.
// Such a window paints flat and opaque, and the glass sheet never reaches
// the title strip. Seamless Title Bars used to strip the flag for us; when it
// is off the strip went black. Strip it here for main frames only (caption,
// not a child, Chrome_WidgetWin_ class). Pop-ups and their D3D surfaces keep
// the flag, because they need it for their see-through shadow margin.
static decltype(&CreateWindowExW) g_heliumOrigCreateWindowExW = nullptr;
static bool HeliumIsMainFrameCreate(LPCWSTR cls, DWORD style) {
    if ((style & WS_CHILD) || (style & WS_CAPTION) != WS_CAPTION) return false;
    wchar_t name[64] = {};
    if (IS_INTRESOURCE(cls)) {
        if (!GetClipboardFormatNameW((UINT)(ULONG_PTR)cls, name, 64)) return false;
        cls = name;
    }
    return cls && wcsncmp(cls, L"Chrome_WidgetWin_", 17) == 0;
}
static HWND WINAPI HeliumCreateWindowExW_Hook(DWORD exStyle, LPCWSTR cls, LPCWSTR title,
                                              DWORD style, int x, int y, int w, int h,
                                              HWND parent, HMENU menu, HINSTANCE inst,
                                              LPVOID param) {
    if ((exStyle & WS_EX_NOREDIRECTIONBITMAP) && g_set.acrylic &&
        HeliumIsMainFrameCreate(cls, style)) {
        exStyle &= ~WS_EX_NOREDIRECTIONBITMAP;
        MTRACE_EARLY("glass: main frame made with a drawn surface");
    }
    return g_heliumOrigCreateWindowExW(exStyle, cls, title, style, x, y, w, h, parent, menu,
                                       inst, param);
}

// 1.4.15: Helium sets its native title strip to Mocha crust. "None" then
// paints a darker band on this Windows build, so the strip is forced to the
// same base colour as the toolbar whenever the glass look is on.
// 1.4.17: Helium also clears the window backdrop about once a second, so the
// glass came and went. The same call is held at the wanted backdrop.
// 1.4.19: with the newer glass method the strip is left alone: an opaque
// caption colour paints over the glass, which is the thing being fixed.
typedef HRESULT(WINAPI* HeliumDwmSetAttr_t)(HWND, DWORD, LPCVOID, DWORD);
static HeliumDwmSetAttr_t g_heliumDwmSetAttrOrig = nullptr;
static HRESULT WINAPI HeliumDwmSetAttr_Hook(HWND hwnd, DWORD attr, LPCVOID value, DWORD size) {
    if (attr == 35 /* DWMWA_CAPTION_COLOR */ && value && size == sizeof(COLORREF) &&
        g_set.acrylic && IsHeliumMainGlassWindow(hwnd)) {
        // 1.4.26: an opaque caption colour paints a solid band over the blur.
        COLORREF match = 0xFFFFFFFEu;
        if (*(const COLORREF*)value != match) MTRACE_EARLY("glass: title colour matched the window");
        return g_heliumDwmSetAttrOrig(hwnd, attr, &match, sizeof(match));
    }
    if (attr == 38 /* DWMWA_SYSTEMBACKDROP_TYPE */ && size == sizeof(int) &&
        g_set.acrylic && IsHeliumMainGlassWindow(hwnd)) {
        int bd = 1;  // 1.4.29: no system backdrop, house accent acrylic instead
        static std::atomic<bool> said{false};
        if (!said.exchange(true)) {
            char msg[80];
            int l = wsprintfA(msg, "glass: backdrop held at %d\r\n", bd);
            ModTrace(msg, l);
        }
        return g_heliumDwmSetAttrOrig(hwnd, attr, &bd, sizeof(bd));
    }
    return g_heliumDwmSetAttrOrig(hwnd, attr, value, size);
}
static void InstallDwmExtendHook() {
    HMODULE dwm = LoadLibraryExW(L"dwmapi.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
    void* f = dwm ? (void*)GetProcAddress(dwm, "DwmExtendFrameIntoClientArea") : nullptr;
    if (f && Wh_SetFunctionHook(f, (void*)DwmExtendFrame_Hook, (void**)&g_dwmExtendOrig)) {
        if (!g_heliumInInit) Wh_ApplyHookOperations();
        MTRACE_EARLY("glass: whole-window frame hook in");
        void* sa = (void*)GetProcAddress(dwm, "DwmSetWindowAttribute");
        if (sa && Wh_SetFunctionHook(sa, (void*)HeliumDwmSetAttr_Hook,
                                     (void**)&g_heliumDwmSetAttrOrig)) {
            if (!g_heliumInInit) Wh_ApplyHookOperations();
        } else {
            MTRACE_EARLY("glass: title colour hook refused");
        }
    } else {
        MTRACE_EARLY("glass: whole-window frame hook refused");
    }
}
// Release only a frame this mod extended. Reset the DWM defaults first.
// LiveRefresh then asks Helium to reapply its own native frame preferences.
static void ReleaseWholeFrame(HWND hwnd) {
    if (!RemovePropW(hwnd, L"HeliumWholeFrame")) return;
    const MARGINS none = {};
    DwmExtendFrameIntoClientArea(hwnd, &none);
    const int automatic = 0;  // DWMSBT_AUTO
    DwmSetWindowAttribute(hwnd, 38, &automatic, sizeof(automatic));
    const COLORREF normal = 0xFFFFFFFFu;  // DWMWA_COLOR_DEFAULT
    DwmSetWindowAttribute(hwnd, 35, &normal, sizeof(normal));
}

static bool ExtendWholeFrame(HWND hwnd) {
    MARGINS all = {-1, -1, -1, -1};
    return SUCCEEDED(g_dwmExtendOrig ? g_dwmExtendOrig(hwnd, &all)
                                     : DwmExtendFrameIntoClientArea(hwnd, &all));
}

static BOOL CALLBACK BackdropEnumProc(HWND hwnd, LPARAM lp) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid != ((BackdropCtx*)lp)->pid) return TRUE;
    if (!IsWindowVisible(hwnd)) return TRUE;
    wchar_t cls[64];
    if (!GetClassNameW(hwnd, cls, 64) || wcscmp(cls, L"Chrome_WidgetWin_1") != 0) {
        return TRUE;
    }
    // 1.4.1: glass menus and tooltips are looked after by GlassPopupThread.
    if (GetPropW(hwnd, L"HeliumMenuGlass")) return TRUE;
    // Bubbles, menus and extension popups are rounded inside a square window
    // with a see-through shadow margin. Acrylic fills the whole square, so the
    // margin shows as a frosted square frame. Skip them unless asked, and
    // clear it once from any popup that got it earlier.
    LONG_PTR style = GetWindowLongPtrW(hwnd, GWL_STYLE);
    LONG_PTR exStyle = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    bool bubble = (style & WS_POPUP) && !(style & (WS_CAPTION | WS_THICKFRAME)) &&
                  !(exStyle & WS_EX_APPWINDOW);
    if (bubble && !g_set.popupAcrylic) {
        if (!GetPropW(hwnd, L"HeliumAcrylicPopupClear")) {
            PFN_SetWindowCompositionAttribute clear = GetSetWindowCompositionAttribute();
            if (clear) {
                ACCENTPOLICY off = { 0, 0, 0, 0 }; // ACCENT_DISABLED
                WINDOWCOMPOSITIONATTRDATA d = { 19, &off, sizeof(off) };
                clear(hwnd, &d);
            }
            SetPropW(hwnd, L"HeliumAcrylicPopupClear", (HANDLE)1);
        }
        return TRUE;
    }
    if (bubble) RemovePropW(hwnd, L"HeliumAcrylicPopupClear");
    // 1.2.2: the browser builds its colour set once, for the first window,
    // before the colour hook can answer, and keeps that stock set until the
    // theme changes. A theme-changed nudge makes it build the set again
    // through the hook. Post it to each new main window as soon as the hook
    // is in, then twice more (1.5 s and 4 s) for a set built in between.
    if (!bubble && g_colorsApplied && !(exStyle & WS_EX_TOOLWINDOW) &&
        GetAncestor(hwnd, GA_ROOT) == hwnd && (style & WS_CAPTION)) {
        UINT_PTR n = (UINT_PTR)GetPropW(hwnd, L"HeliumColorNudgeN");
        if (n < 3) {
            DWORD now = GetTickCount();
            DWORD first = (DWORD)(UINT_PTR)GetPropW(hwnd, L"HeliumColorNudgeT");
            DWORD due = n == 0 ? 0 : (n == 1 ? 1500 : 4000);
            if (n == 0 || now - first >= due) {
                if (n == 0) SetPropW(hwnd, L"HeliumColorNudgeT", (HANDLE)(UINT_PTR)now);
                PostMessageW(hwnd, WM_DWMCOMPOSITIONCHANGED, 0, 0);
                PostMessageW(hwnd, WM_THEMECHANGED, 0, 0);
                SetPropW(hwnd, L"HeliumColorNudgeN", (HANDLE)(n + 1));
                Wh_Log(L"colors: nudge %u posted to window %p", (unsigned)(n + 1), hwnd);
                n++;
            }
            if (n < 3) g_colorNudgePending.store(true, std::memory_order_relaxed);
        }
    }
    // 1.4.1: backstop for the page offset fix on main windows.
    if (!g_set.keepPageOffset && (style & WS_CAPTION)) FixD3DChild(hwnd);
    const UINT_PTR gen = g_backdropGen.load(std::memory_order_relaxed);
    if (GetPropW(hwnd, L"HeliumBackdropGen") == (HANDLE)gen) return TRUE;

    const bool mainFrame = !bubble && !(exStyle & WS_EX_TOOLWINDOW) &&
        GetAncestor(hwnd, GA_ROOT) == hwnd && (style & WS_CAPTION);
    if (mainFrame) {
        if (!GetPropW(hwnd, L"HeliumWholeFrame") && IsHeliumMainGlassWindow(hwnd)) {
            if (!ExtendWholeFrame(hwnd)) return TRUE;
            SetPropW(hwnd, L"HeliumWholeFrame", (HANDLE)1);
            MTRACE_EARLY("glass: frame extended over the whole window");
        }
        if (g_set.acrylic) {
            const COLORREF caption = 0xFFFFFFFEu;
            DwmSetWindowAttribute(hwnd, 35 /* DWMWA_CAPTION_COLOR */, &caption, sizeof(caption));
        } else {
            ReleaseWholeFrame(hwnd);
        }
    }
    // Chromium's later DWM writes already go through the frame hooks.
    // Do not clear the accent or rebuild acrylic on each enumeration.
    PFN_SetWindowCompositionAttribute wca = GetSetWindowCompositionAttribute();
    if (wca) {
        if (mainFrame) {
            // 1.4.29: the house glass on the main frame: accent acrylic with
            // the same Mocha tint as Explorer (D81E1E2E, 85 percent base).
            // DWM backdrop 3 read as flat pale grey instead.
            ACCENTPOLICY house = { 4, 2, 0xD81E1E2Eu, 0 };
            WINDOWCOMPOSITIONATTRDATA d0 = { 19, &house, sizeof(house) };
            wca(hwnd, &d0);
            MTRACE_EARLY("glass: house accent tint applied");
        } else {
            DWORD tint = 0x992E1E1Eu;  // 60% Mocha #1E1E2E
            ACCENTPOLICY policy = g_set.acrylic
                ? ACCENTPOLICY{ 4, 2, tint, 0 }  // ACCENT_ENABLE_ACRYLICBLURBEHIND
                : ACCENTPOLICY{ 0, 0, 0, 0 };    // ACCENT_DISABLED
            WINDOWCOMPOSITIONATTRDATA data = { 19, &policy, sizeof(policy) }; // WCA_ACCENT_POLICY
            wca(hwnd, &data);
        }
    }
    if (mainFrame) {
        EnsureHeliumNativeFrameSubclass(hwnd, g_set.nativeFrame);
        PostMessageW(hwnd, KeepGlassMessage(), 0, 0);
    }
    PFN_DwmSetWindowAttribute dwm = GetDwmSetWindowAttribute();
    if (dwm) {
        BOOL dark = g_dark ? TRUE : FALSE;
        dwm(hwnd, 20 /*DWMWA_USE_IMMERSIVE_DARK_MODE*/, &dark, sizeof(dark));
        if (mainFrame && g_set.acrylic) {
            int bd = 1;  // DWMSBT_NONE: the house accent acrylic is the material
            if (FAILED(dwm(hwnd, 38 /*DWMWA_SYSTEMBACKDROP_TYPE*/, &bd, sizeof(bd)))) return TRUE;
        }
    }
    SetPropW(hwnd, L"HeliumBackdropGen", (HANDLE)gen);
    return TRUE;
}

static DWORD WINAPI BackdropThread(LPVOID) {
    int fastTicks = 16;
    while (!g_stop) {
        BackdropCtx ctx = { GetCurrentProcessId() };
        g_colorNudgePending.store(false, std::memory_order_relaxed);
        EnumWindows(BackdropEnumProc, (LPARAM)&ctx);
        // 1.2.2: quick while a window waits for its colour nudges, then once
        // a second (was 5 s) so a newly opened window is caught at once.
        bool quick = g_colorNudgePending.load(std::memory_order_relaxed);
        DWORD waitMs = (fastTicks > 0 || quick) ? (fastTicks > 0 ? fastTicks-- : 0, 250) : 1000;
        if (WaitOrStop(waitMs)) break;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// Part 4: the native-frame structural patches.
//
// A reverse-engineering pass of the riced 0.21.1.1 build produced four code
// sites that make a stock chrome.dll draw the window frame the way the riced
// build does: BrowserFrameViewWin::OnPaint stops painting the titlebar,
// BrowserDesktopWindowTreeHostWin::GetFrameMode answers FrameMode::SYSTEM_DRAWN,
// GetDwmFrameInsetsInPixels answers Insets(-1) so Windows keeps the resize
// borders, and the caption-button hide path keeps the Chromium glyph buttons
// from rendering beside the title-bar mod's dots.
//
// v3.3.1 runtime truth (live side-by-side, 2026-11-18): the riced build
// renders its custom caption dots with NO Chromium glyph buttons and full
// acrylic. SUNE-true everywhere (v3.0.0) killed the dots (system frame drew
// glyphs instead); SUNE-false everywhere (v3.1.0) left duplicate glyph
// buttons beside the dots; the byte-twin site at 0xe8295b (v3.3.0's cave A)
// sits in a different function whose rsi is an out-param, so its browser-view
// test read garbage and changed nothing. The real caption decision lives in
// the function that calls CommandLine::HasSwitch("hide-window-buttons")
// directly (found by xref to the switch string at RVA 0x10405c40): its
// switch branch calls the same virtual with the mode argument zeroed, and a
// second sizing function branches on the same switch. Running the stock with
// that switch was proven live today to match the riced caption exactly
// (dots, no glyphs). So the caption hide is now two in-place branch flips
// that make those switch branches unconditional - the stock's own switch
// path does the work. Frame mode and insets caves stay routed but inert
// (SUNE hardwired false), and the OnPaint site stays unpatched.
//
// Verified 2026-11-08 against the stock 0.21.1.1 chrome.dll: every site's
// original bytes are checked before anything is written, the OnPaint skip
// target was pinned by disassembly, and every resume address was read back
// from the binary. All displaced bytes are restored in Wh_ModUninit.
static const DWORD kRvaLCBSwitch = 0x18031e6;  // caption fn HasSwitch jne
static const DWORD kRvaLCBSizing = 0xa0e27aa;  // sizing fn HasSwitch jne
static const DWORD kRvaGFMHead = 0x374a180;    // GetFrameMode head
static const DWORD kRvaGDFIWrite = 0x374a159;  // GetDwmFrameInsetsInPixels
static const DWORD kRvaOnPaintPT = 0x29f8158;  // OnPaint PaintTitlebar head

static const BYTE kOrigLCBSwitch[6] = {0x0F, 0x85, 0xFE, 0x00, 0x00, 0x00};
static const BYTE kOrigLCBSizing[2] = {0x75, 0x25};
static const BYTE kOrigGFM[12] = {0x56, 0x48, 0x83, 0xEC, 0x20, 0x48, 0x8B,
                                  0x81, 0x30, 0x01, 0x00, 0x00};
static const BYTE kOrigGDFI[5] = {0x0F, 0x57, 0xC0, 0x0F, 0x11};
static const BYTE kOrigOnPaint[7] = {0x48, 0x8B, 0x87, 0x28, 0x03, 0x00, 0x00};

// Stock addresses the caves branch to (each read back from the binary).
// Cave branch targets re-derived for stock Helium 0.21.3.1 chrome.dll.
// Each is the 0.21.1.1 address minus the per-function build delta, verified
// by disassembly: GFM/GDFI shift -0x72D0, OnPaint shifts -0xE13D734. The
// internal offsets within every function are preserved.
static const DWORD kRvaGFMNull = 0x374a255;     // xor eax,eax; jmp epilogue
static const DWORD kRvaGFMResume = 0x374a195;   // mov rsi,rcx (reads [rax+..])
static const DWORD kRvaGFMEpilogue = 0x374a24f; // add rsp,0x20; pop rsi; ret
static const DWORD kRvaGDFIResume = 0x374a15f;  // mov al,1
static const DWORD kRvaOnPaintResume = 0x29f815f;
// Pinned skip target: first instruction after the inlined PaintTitlebar body.
// The riced build runs nothing between its skipped PaintTitlebar call and
// this exit trace store, so the cave lands exactly there.
// GATED for 0.21.3.1: the derived 0x29f87d0 is a backward short jmp
// (EB 8F -> 0x29f8761), not the exit trace store, so the skip branch is
// never installed. SUNE is hardwired false, so cave D's replay is a no-op
// anyway; the OnPaint site is left unpatched for this build.
static const DWORD kRvaOnPaintSkip = 0x29f87d0;  // unverified - do not route

struct FrameSite {
    BYTE* target;
    BYTE original[12];
    int size;
    bool applied;
};
static FrameSite g_frameSites[4];
static BYTE* g_cavePage = nullptr;
static std::atomic<bool> g_frameApplied{false};

static void EmitJmpRel32(BYTE*& p, BYTE* to) {
    *p = 0xE9;
    *(DWORD*)(p + 1) = (DWORD)((INT64)to - (INT64)(p + 5));
    p += 5;
}

static void EmitJccRel32(BYTE*& p, BYTE cc, BYTE* to) {  // 0F 8x rel32
    *p = 0x0F;
    p[1] = cc;
    *(DWORD*)(p + 2) = (DWORD)((INT64)to - (INT64)(p + 6));
    p += 6;
}

static void EmitCallRel32(BYTE*& p, BYTE* to) {
    *p = 0xE8;
    *(DWORD*)(p + 1) = (DWORD)((INT64)to - (INT64)(p + 5));
    p += 5;
}

static void EmitBytes(BYTE*& p, const BYTE* bytes, size_t n) {
    memcpy(p, bytes, n);
    p += n;
}

// WM_THEMECHANGED nudge: windows created before this mod finished patching
// keep whatever caption layout they computed at creation. The message routes
// into Chromium's frame re-layout, so the caption function runs again - now
// under the patch - and the glyph buttons hide on already-open windows. It
// also re-runs the omnibox's RefreshBackground for the held-back gradient
// layer. Collect every main-window-class HWND of this process and post to
// each.
// 1.2.2: visible windows only. Hidden helper windows of the same class used
// to fill all eight places first, so the window on screen was never nudged.
struct NudgeCtx { DWORD pid; HWND hwnds[32]; int n; };
static BOOL CALLBACK NudgeEnum(HWND h, LPARAM lp) {
    NudgeCtx* c = (NudgeCtx*)lp;
    DWORD pid = 0;
    GetWindowThreadProcessId(h, &pid);
    if (pid != c->pid) return TRUE;
    if (!IsWindowVisible(h)) return TRUE;
    WCHAR cls[32];
    if (!GetClassNameW(h, cls, 32) || wcscmp(cls, L"Chrome_WidgetWin_1") != 0)
        return TRUE;
    if (c->n < 32) c->hwnds[c->n++] = h;
    return TRUE;
}

static bool ApplyStructuralPatches() {
    if (g_frameApplied) return true;
    HMODULE chrome = GetModuleHandleW(L"chrome.dll");
    if (!chrome) {
        Wh_Log(L"chrome.dll not loaded yet");
        return false;
    }

    // One mismatch at any site means a different build: nothing is written.
    // The OnPaint site is a canary only: verified, never written.
    struct SiteSpec { DWORD rva; const BYTE* orig; int len; };
    const SiteSpec specs[5] = {
        {kRvaLCBSwitch, kOrigLCBSwitch, sizeof(kOrigLCBSwitch)},
        {kRvaLCBSizing, kOrigLCBSizing, sizeof(kOrigLCBSizing)},
        {kRvaGFMHead, kOrigGFM, sizeof(kOrigGFM)},
        {kRvaGDFIWrite, kOrigGDFI, sizeof(kOrigGDFI)},
        {kRvaOnPaintPT, kOrigOnPaint, sizeof(kOrigOnPaint)},
    };
    for (int i = 0; i < 5; i++) {
        BYTE* at = (BYTE*)chrome + specs[i].rva;
        if (memcmp(at, specs[i].orig, specs[i].len) != 0) {
            Wh_Log(L"native frame: site %d (RVA 0x%zX) has unexpected bytes"
                   L" - untouched", i, (size_t)specs[i].rva);
            return false;
        }
    }

    // One RWX page for the helper and all four caves, near the module like
    // the color hook's page. rel32 covers the whole 300 MB image from there.
    BYTE* bases[5] = {
        (BYTE*)chrome - 0x10000000 + 0x100000,
        (BYTE*)chrome - 0x10000000 - 0x100000,
        (BYTE*)chrome + 0x10000000,
        (BYTE*)chrome - 0x40000000,
        (BYTE*)chrome + 0x40000000,
    };
    BYTE* mem = nullptr;
    for (int i = 0; i < 5 && !mem; i++) {
        mem = (BYTE*)VirtualAlloc(bases[i], 0x1000, MEM_RESERVE | MEM_COMMIT,
                                  PAGE_EXECUTE_READWRITE);
    }
    if (!mem) {
        mem = (BYTE*)VirtualAlloc(nullptr, 0x1000, MEM_RESERVE | MEM_COMMIT,
                                  PAGE_EXECUTE_READWRITE);
    }
    if (!mem) {
        Wh_Log(L"native frame: VirtualAlloc failed");
        return false;
    }
    g_cavePage = mem;

    // SUNE helper: always false so Chromium caption buttons stay visible and
    // system-drawn frame materials are not installed. This matches the riced
    // build's runtime behavior while keeping the acrylic/transparency patches active.
    BYTE* p = mem;
    BYTE* sune = mem;
    const BYTE suneImpl[] = { 0x31, 0xC0, 0xC3 }; // xor eax,eax; ret
    EmitBytes(p, suneImpl, sizeof(suneImpl));

    // v3.3.1: the old cave A (and the byte-twin site 0xe8295b it detoured)
    // is gone. The caption hide is two in-place branch flips written below;
    // see Part 4's header for how the real switch-gated function was found.

    // Cave C (offset 96): GetFrameMode. Native frame answers 0
    // (FrameMode::SYSTEM_DRAWN); otherwise the stock flow continues with
    // rax = browser_view_ reloaded, because the resumed instruction reads it.
    p = mem + 96;
    BYTE* caveC = p;
    const BYTE cPush[] = {0x56};
    const BYTE cSub[] = {0x48, 0x83, 0xEC, 0x20};
    const BYTE cMovRsi[] = {0x48, 0x89, 0xCE};
    const BYTE cMovRax[] = {0x48, 0x8B, 0x81, 0x30, 0x01, 0x00, 0x00};
    const BYTE cTest[] = {0x48, 0x85, 0xC0};
    const BYTE cMovRcxRax[] = {0x48, 0x89, 0xC1};
    const BYTE cTestJne[] = {0x84, 0xC0, 0x75, 0x0F};
    const BYTE cMovRcxRsi[] = {0x48, 0x89, 0xF1};
    const BYTE cReload[] = {0x48, 0x8B, 0x86, 0x30, 0x01, 0x00, 0x00};
    const BYTE cZero[] = {0x31, 0xC0};
    EmitBytes(p, cPush, 1);
    EmitBytes(p, cSub, 4);
    EmitBytes(p, cMovRsi, 3);     // mov rsi,rcx (replay)
    EmitBytes(p, cMovRax, 7);     // mov rax,[rcx+0x130] (replay)
    EmitBytes(p, cTest, 3);
    EmitJccRel32(p, 0x84, (BYTE*)chrome + kRvaGFMNull);  // je null path
    EmitBytes(p, cMovRcxRax, 3);  // mov rcx,rax
    EmitCallRel32(p, sune);
    EmitBytes(p, cTestJne, 4);    // test al,al; jne .zero
    EmitBytes(p, cMovRcxRsi, 3);  // mov rcx,rsi
    EmitBytes(p, cReload, 7);     // mov rax,[rsi+0x130] (resume needs rax)
    EmitJmpRel32(p, (BYTE*)chrome + kRvaGFMResume);
    // .zero:
    EmitBytes(p, cZero, 2);
    EmitJmpRel32(p, (BYTE*)chrome + kRvaGFMEpilogue);

    // Cave B (offset 160): GetDwmFrameInsetsInPixels write-out. Native frame
    // answers all-ones (Insets(-1)); otherwise zeros. Both resume at the
    // stock's mov al,1. rdi (this) and rsi (Insets*) come from the stock.
    p = mem + 160;
    BYTE* caveB = p;
    const BYTE bMovRcx[] = {0x48, 0x8B, 0x8F, 0x30, 0x01, 0x00, 0x00};
    const BYTE bTestJne[] = {0x84, 0xC0, 0x75, 0x05};
    const BYTE bZero[] = {0x0F, 0x57, 0xC0, 0xEB, 0x04};
    const BYTE bNeg1[] = {0x66, 0x0F, 0x76, 0xC0};
    const BYTE bStore[] = {0xF3, 0x0F, 0x7F, 0x06};
    EmitBytes(p, bMovRcx, 7);     // mov rcx,[rdi+0x130]
    EmitCallRel32(p, sune);
    EmitBytes(p, bTestJne, 4);    // test al,al; jne .neg1
    EmitBytes(p, bZero, 5);       // xorps xmm0,xmm0; jmp .store
    EmitBytes(p, bNeg1, 4);       // .neg1: pcmpeqd xmm0,xmm0
    EmitBytes(p, bStore, 4);      // .store: movdqu [rsi],xmm0
    EmitJmpRel32(p, (BYTE*)chrome + kRvaGDFIResume);

    // Cave D (offset 224): OnPaint's inlined PaintTitlebar. Native frame
    // jumps past the whole body to the pinned skip target; otherwise the
    // displaced instruction is replayed. bv via the stock's own inlined
    // GetBrowserView ([rdi+0x338] - 0x1f0, cf. 0x1abc16b).
    // Gated for 0.21.3.1: the skip target is unverified, so the body is
    // emitted but never routed to any site.
    p = mem + 224;
    BYTE* caveD = p;
    const BYTE dField[] = {0x48, 0x8B, 0x87, 0x38, 0x03, 0x00, 0x00};
    const BYTE dBv[] = {0x48, 0x8D, 0x88, 0x10, 0xFE, 0xFF, 0xFF};
    const BYTE dTestCmove[] = {0x48, 0x85, 0xC0, 0x48, 0x0F, 0x44, 0xC8};
    const BYTE dTestAl[] = {0x84, 0xC0};
    const BYTE dReplay[] = {0x48, 0x8B, 0x87, 0x28, 0x03, 0x00, 0x00};
    EmitBytes(p, dField, 7);      // mov rax,[rdi+0x338]
    EmitBytes(p, dBv, 7);         // lea rcx,[rax-0x1f0]
    EmitBytes(p, dTestCmove, 7);  // test rax,rax; cmove rcx,rax
    EmitCallRel32(p, sune);
    EmitBytes(p, dTestAl, 2);     // test al,al
    EmitJccRel32(p, 0x85, (BYTE*)chrome + kRvaOnPaintSkip);  // jne SKIP
    EmitBytes(p, dReplay, 7);     // mov rax,[rdi+0x328] (replay)
    EmitJmpRel32(p, (BYTE*)chrome + kRvaOnPaintResume);

    // Caption hide: two direct in-place branch flips (slots 0 and 1).
    // Site 1 (0x18031e6): the caption function's jne over its switch path
    // becomes an unconditional jmp, so every window runs the stock
    // --hide-window-buttons path (virtual called with the mode argument 0).
    // Site 2 (0xa0e27aa): the sizing function's switch branch likewise
    // always taken. Both replicate the live-proven switch behavior.
    static const BYTE lcbSwitchNew[6] = {0xE9, 0xFF, 0x00, 0x00, 0x00, 0x90};
    static const BYTE lcbSizingNew[2] = {0xEB, 0x25};
    struct RawPatch { DWORD rva; int slot; int len; const BYTE* neu; };
    const RawPatch raws[2] = {
        {kRvaLCBSwitch, 0, 6, lcbSwitchNew},
        {kRvaLCBSizing, 1, 2, lcbSizingNew},
    };
    for (int i = 0; i < 2; i++) {
        BYTE* at = (BYTE*)chrome + raws[i].rva;
        DWORD oldProtect, tmp;
        if (!VirtualProtect(at, raws[i].len, PAGE_EXECUTE_READWRITE,
                            &oldProtect)) {
            Wh_Log(L"native frame: VirtualProtect failed at raw %d", i);
            return false;
        }
        memcpy(g_frameSites[raws[i].slot].original, at, raws[i].len);
        memcpy(at, raws[i].neu, raws[i].len);
        VirtualProtect(at, raws[i].len, oldProtect, &tmp);
        if (memcmp(at, raws[i].neu, raws[i].len) != 0) {
            memcpy(at, g_frameSites[raws[i].slot].original, raws[i].len);
            Wh_Log(L"native frame: raw %d read-back mismatch - restored", i);
            return false;
        }
        g_frameSites[raws[i].slot].target = at;
        g_frameSites[raws[i].slot].size = raws[i].len;
        g_frameSites[raws[i].slot].applied = true;
        Wh_Log(L"Helium acrylic: caption switch patch %d live at RVA 0x%zX",
               i, (size_t)raws[i].rva);
    }

    // Route the frame-mode sites into their caves, saving the displaced
    // bytes (slots 2 and 3). OnPaint (cave D) is gated for 0.21.3.1: skip
    // target unverified.
    struct Write { DWORD rva; int len; BYTE* cave; };
    const Write writes[2] = {
        {kRvaGFMHead, 12, caveC},
        {kRvaGDFIWrite, 5, caveB},
    };
    for (int i = 0; i < 2; i++) {
        BYTE* at = (BYTE*)chrome + writes[i].rva;
        INT64 rel = (INT64)writes[i].cave - (INT64)(at + 5);
        if (rel > 0x7FFFFFFF || rel < -0x7FFFFFFF) {
            Wh_Log(L"native frame: cave out of jump range - untouched");
            return false;
        }
        DWORD oldProtect, tmp;
        if (!VirtualProtect(at, writes[i].len, PAGE_EXECUTE_READWRITE,
                            &oldProtect)) {
            Wh_Log(L"native frame: VirtualProtect failed");
            return false;
        }
        memcpy(g_frameSites[i + 2].original, at, writes[i].len);
        BYTE jmp[5] = {0xE9, 0, 0, 0, 0};
        *(DWORD*)(jmp + 1) = (DWORD)rel;
        memcpy(at, jmp, 5);
        for (int j = 5; j < writes[i].len; j++) at[j] = 0x90;
        VirtualProtect(at, writes[i].len, oldProtect, &tmp);
        if (at[0] != 0xE9) {
            Wh_Log(L"native frame: site %d read-back mismatch", i);
            return false;
        }
        g_frameSites[i + 2].target = at;
        g_frameSites[i + 2].size = writes[i].len;
        g_frameSites[i + 2].applied = true;
        Wh_Log(L"Helium acrylic: native-frame cave %d live at RVA 0x%zX",
               i, (size_t)writes[i].rva);
    }
    g_frameApplied = true;
    Wh_Log(L"Helium acrylic: native frame live (caption switch always on,"
           L" frame-mode caves routed but inert)");
    // Re-layout windows that existed before the patches landed.
    NudgeCtx nc;
    nc.pid = GetCurrentProcessId();
    nc.n = 0;
    EnumWindows(NudgeEnum, (LPARAM)&nc);
    for (int i = 0; i < nc.n; i++)
        PostMessageW(nc.hwnds[i], WM_THEMECHANGED, 0, 0);
    Wh_Log(L"Helium acrylic: theme nudge posted to %d windows", nc.n);
    return true;
}

// ---------------------------------------------------------------------------
// Part 5 (v3.2.0): the remaining riced mechanisms, ported from the riced
// build's GradientBorderRoundRectPainter (its full Paint body was disassembled
// and is mirrored step by step below) plus the fullscreen guard and the
// sidebar new-tab hide. Same contract as the native-frame layer: original
// bytes verified before any write, every write read back, everything
// restored in Wh_ModUninit.
//
// - Fullscreen guard: ShouldWindowContentsBeTransparent (the site the acrylic
//   patch used) now answers false while the window is fullscreen, so the
//   material strip does not float over fullscreen video. The stock null
//   check is re-emitted in the cave; g_fsActive records the state. This
//   replaces the old unconditional mov al,1;ret - the site check accepts
//   both the stock body and that patch so a live mod update re-applies.
// - Sidebar new-tab button: the sidebar stores the button then hides it via
//   its own View::SetVisible(false) virtual, the riced sidebar look.
// - Tab-pill gradient: at PaintTabBackgroundFill's DrawPath the stroke flags
//   gain a blue->mauve linear gradient shader whose alpha follows the stroke
//   color, the riced tab pill's gradient stroke.
// - Omnibox gradient: the resting omnibox (not caret-visible, no input in
//   progress, not high contrast, not popup mode) is the only state that
//   reaches RefreshBackground's inline solid-painter build (0x1707AAA on
//   0.21.3.1); the cave there installs the riced gradient painter instead. A
//   caret-visible omnibox gets the stock-shaped painter with a solid lavender
//   stroke (kColorFocusableBorderFocused, fetched live). Every other state
//   (input in progress, high contrast) keeps the stock's own factory call
//   later in the function untouched.

static const DWORD kRvaFsGuard = 0x374a290;     // ShouldWindowContentsBeTransparent
static const DWORD kRvaNtHide = 0x37479f3;      // sidebar new-tab store
static const DWORD kRvaPillDraw = 0xaac9d2b;    // vertical-tab pill stroke DrawPath
                                                // (stock PaintTabBackgroundFill
                                                // 0xAAC9970: rcx=canvas, rdx=path,
                                                // r8=stroke flags; fill flags stay
                                                // at [rsp+0xA0], xmm6=scale)
static const BYTE kOrigPill[5] = {0xE8, 0x70, 0x82, 0xC9, 0xF8};
static const DWORD kRvaPillResume = 0xaac9d30;  // instruction after the stroke DrawPath
static const DWORD kRvaOmniB = 0x1707aaa;       // RefreshBackground inline painter
static const BYTE kOrigOmniB[5] = {0xB9, 0x38, 0x00, 0x00, 0x00};
static const DWORD kRvaOmniConv = 0x1707af0;    // the wrapper alloc after the site
static const DWORD kRvaGetColor = 0x4311790;    // ui::ColorProvider::GetColor
static const DWORD kRvaProvider = 0x4909f60;    // view color-provider getter

static const BYTE kOrigFsGuard[13] = {
    0x48, 0x83, 0xB9, 0xC8, 0x02, 0x00, 0x00, 0x00, 0x74, 0x03, 0x31, 0xC0, 0xC3};
static const BYTE kOrigNtHide[7] = {0x4C, 0x89, 0xB6, 0x50, 0x03, 0x00, 0x00};
static const BYTE kOldAcrylic[3] = {0xB0, 0x01, 0xC3};  // the v3.1.0 patch

static const DWORD kRvaNtResume = 0x37479fa;

// Stock routine pins, re-verified on the 0.21.3.1 image 2026-11-18 (disasm
// cross-checked against the 0.21.1.1 bodies; see the note in ApplyV320).
static const DWORD kRvaSave = 0x3761c40;        // gfx::Canvas::Save
static const DWORD kRvaRestore = 0x3761c90;     // gfx::Canvas::Restore
static const DWORD kRvaUndoScale = 0x3761c00;   // Canvas::UndoDeviceScaleFactor
static const DWORD kRvaDrawPath = 0x3761fa0;    // gfx::Canvas::DrawPath
static const DWORD kRvaClipPath = 0x3761d20;    // gfx::Canvas::ClipPath
static const DWORD kRvaSkPathRRect = 0x48f46c0; // SkPath::RRect (real entry)
static const DWORD kRvaRRToSkRRect = 0x3105540; // gfx::RoundedRectFToSkRRect
static const DWORD kRvaFromColor = 0x5a08e80;   // SkRGBA4f::FromColor
static const DWORD kRvaFlagsCtor = 0x5c7fd60;   // cc::PaintFlags ctor
static const DWORD kRvaFlagsDtor = 0x4599610;   // cc::PaintFlags dtor
static const DWORD kRvaSkPathDtor = 0xac1880;   // SkPath::~SkPath
static const DWORD kRvaMlg = 0x96fea0;          // SkGradientShader::MakeLinear

static std::atomic<bool> g_gradApplied{false};
static BYTE* g_gradPage = nullptr;
static BYTE* g_chromeBase = nullptr;
static BYTE* g_fsGuardSite = nullptr;
static BYTE* g_ntSite = nullptr;
static BYTE* g_pillSite = nullptr;
static bool g_pillDone = false;  // had a full search (found or not)
static BYTE* g_omniSite = nullptr;
static BYTE g_fsGuardOrig[13];
static BYTE g_ntOrig[7];
static BYTE g_pillOrig[5];
static BYTE g_omniOrig[5];
static volatile BYTE g_fsActive = 0;
static BYTE g_painterVft[24];
static BYTE g_omniPainter[0x18];

static void* GradRva(DWORD rva) { return g_chromeBase + rva; }

// The mod DLL can load far outside a 32-bit call's reach from the cave, so
// calls into this mod's own code go through an absolute register call.
static void EmitCallAbs64(BYTE*& p, void* target) {
    *p++ = 0x48; *p++ = 0xB8;
    memcpy(p, &target, 8); p += 8;  // movabs rax, target
    *p++ = 0xFF; *p++ = 0xD0;       // call rax
}

// The linear gradient needs six stack arguments after the four register ones;
// this thunk stages them and calls SkGradientShader::MakeLinearGradient with
// a local frame so the caller's stack stays untouched.

typedef void (*CanvasSaveFn)(void*);
typedef void (*CanvasRestoreFn)(void*);
typedef float (*UndoScaleFn)(void*);
typedef void (*DrawPathFn)(void*, void*, void*);
typedef void (*FlagsCtorFn)(void*);
typedef void (*FlagsDtorFn)(void*);
typedef void (*FromColorFn)(void*, unsigned);
typedef void (*RRToSkRRectFn)(void*, const void*, const void*);
// 0.21.3.1 moved the corner-direction into the 4th argument (the 0.21.1.1
// body computed it from a bool in r8b: 0 -> 6). Stock callers pass 6.
typedef void (*SkPathRRectFn)(void*, const void*, unsigned, unsigned);
typedef void (*SkPathDtorFn)(void*);
// PillStrokeC moved below OmniPaint (1.3.1): it draws through the paint
// context slots the omnibox layer resolves by pattern, so no stock routine
// address is pinned anywhere in the pill path.


// Session diagnostic: append-only trace so a silent init failure is visible
// without the Windhawk log window (DBWIN is banned on this machine).
static void ModTrace(const char* s, size_t n) {
    HANDLE f = CreateFileA("F:\\hb-build\\mod-work\\agentB\\final\\modlog.txt",
                           FILE_APPEND_DATA, FILE_SHARE_READ | FILE_SHARE_WRITE,
                           nullptr, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) return;
    DWORD w = 0;
    char stamp[48];
    int sn = wsprintfA(stamp, "%lu %lu ", GetCurrentProcessId(), GetTickCount());
    WriteFile(f, stamp, (DWORD)sn, &w, nullptr);
    WriteFile(f, s, (DWORD)n, &w, nullptr);
    CloseHandle(f);
}
#define MTRACE(s) ModTrace(s "\r\n", sizeof(s "\r\n") - 1)

// omnibox's own pass arms on its border-color fetch and consumes the arm in
// the same call. The helper itself moved above ApplyStructuralPatches so the
// structural layer can nudge newly patched windows too.

// Sidebar new-tab hide: defined with the address bar code below.
static bool ApplyNewTabHide(HMODULE chrome);

static bool IsBrowserProcessEarly() {
    PCWSTR cmd = GetCommandLineW();
    return cmd && !wcsstr(cmd, L"--type=");
}

// 1.2.8: the address bar ring, found by pattern on every Helium build.
// Helium 0.22.7 rebuilt the address bar background: RefreshBackground now
// calls a small round-rect painter factory instead of building the painter
// inline, and the paint routines moved. Nothing here is a fixed address:
//  - the factory is found by its body (a 0x38-byte painter followed by the
//    0x18-byte background wrapper with colour 0xFFFF0000),
//  - the address bar's call is the one caller that passes no stroke
//    (xor r8d,r8d just before) inside a function that tests r12d == 1
//    (focus ring visible), and that call is pointed at a tiny stub,
//  - every routine the ring needs is read out of the stock painter's own
//    Paint body by pattern.
// Any piece that does not resolve leaves the stock look.

typedef void* (*OmniFactoryFn)(void*, unsigned, unsigned, uintptr_t,
                               uintptr_t, uintptr_t, uintptr_t);
typedef void (*PcVoidFn)(void*);
typedef void (*PcScaleFn)(void*, float, float);
typedef void (*PcDrawPathFn)(void*, void*, void*, int);
typedef void (*RRectCtorFn)(void*, float, float, float, float, float, float,
                            float, float, float, float, float, float);
typedef void (*PathFromRRectFn)(void*, const void*, int);
typedef void (*ObjDtorFn)(void*);
typedef void (*MlgFn)(void*, const float*, const float*, const float*, int,
                      int, const void*, unsigned, const void*, const void*);

static BYTE* g_omniFactory = nullptr;
static void* g_stockInnerVft = nullptr;
static void* g_stockPaint = nullptr;
static void** g_vftGrad = nullptr;
static void** g_vftLav = nullptr;
static volatile LONG* g_omniCaretCell = nullptr;
static bool g_omniCaretOk = false;
static DWORD g_pcOff = 0, g_scaleOff = 0;
static DWORD g_slotSave = 0, g_slotRestore = 0, g_slotScale = 0, g_slotDraw = 0;
static void* g_fnRRect = nullptr;
static void* g_fnPathRR = nullptr;
static void* g_fnPathDtor = nullptr;
static bool g_pathRefPlain = false;  // 1.4.7: release the path by its count
static void* g_fnFlagsDtor = nullptr;
static void* g_fnMlg = nullptr;
typedef void (*ClipPathFn)(void*, const void*, unsigned);
static ClipPathFn g_fnClip = nullptr;
static volatile LONG g_omniPaints = 0;
static BYTE* g_mlgHit = nullptr;
// 1.2.13: true while called from the loader hook. Only remembered spots are
// used then (a few byte checks); a full search would hold up Helium's start.
static bool g_cacheOnly = false;
static SRWLOCK g_v320Lock = SRWLOCK_INIT;
static const char kOmniBodyPattern[] =
    "B9 38 00 00 00 E8 ?? ?? ?? ?? 48 89 C3 48 8D 05 ?? ?? ?? ?? 48 89 03 89 7B 08 C7 43 0C 00 00 00 00";
static const char kOmniWrapPattern[] =
    "B9 18 00 00 00 E8 ?? ?? ?? ?? C7 40 08 00 00 FF FF C6 40 0C 01";
// 1.4.2: Helium 0.23 builds the painter straight into rax.
static const char kOmniBodyPattern23[] =
    "B9 38 00 00 00 E8 ?? ?? ?? ?? 48 8D 0D ?? ?? ?? ?? 48 89 08 89 ?? 08 C7 40 0C 00 00 00 00";
static const char kOmniWrapMark[] = "C7 40 08 00 00 FF FF C6 40 0C 01";
static const char kMlgPattern[] =
    "B9 20 03 00 00 E8 ?? ?? ?? ?? 48 89 ?? C7 40 08 01 00 00 00 48 8D 05 ?? ?? ?? ?? 48 89 ?? C6 ?? 10 02";

static BYTE* FindIn(BYTE* start, SIZE_T len, const char* pattern) {
    Patch p;
    if (!ParsePattern(pattern, &p)) return nullptr;
    ScanCtx c = {&p, {}, 0};
    ScanSection(&c, start, len, 0);
    return c.count >= 1 ? c.matches[0] : nullptr;
}

static int FindAllExec(HMODULE mod, const char* pattern, BYTE** out, int max) {
    Patch p;
    if (!ParsePattern(pattern, &p)) return 0;
    ScanCtx c = {&p, {}, 0};
    ForEachExecutableSection(mod, &c, ScanSection);
    int n = c.count < max ? c.count : max;
    for (int i = 0; i < n; i++) out[i] = c.matches[i];
    return c.count;
}

static BYTE* FuncStart(BYTE* at) {
    DWORD64 base = 0;
    PRUNTIME_FUNCTION fe = RtlLookupFunctionEntry((DWORD64)at, &base, nullptr);
    if (!fe) return nullptr;
    return (BYTE*)base + fe->BeginAddress;
}

static BYTE* Rel32Target(BYTE* insnEnd, BYTE* relAt) {
    return insnEnd + *(INT32*)relAt;
}

static bool InImage(HMODULE mod, const void* p) {
    auto dos = (IMAGE_DOS_HEADER*)mod;
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)mod + dos->e_lfanew);
    return (BYTE*)p >= (BYTE*)mod &&
           (BYTE*)p < (BYTE*)mod + nt->OptionalHeader.SizeOfImage;
}

// 1.4.2: the factory pieces, checked the same way on every build.
static bool InExec(HMODULE mod, const BYTE* p) {
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)mod + ((IMAGE_DOS_HEADER*)mod)->e_lfanew);
    auto sec = IMAGE_FIRST_SECTION(nt);
    for (WORD k = 0; k < nt->FileHeader.NumberOfSections; k++) {
        if (!(sec[k].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
        const BYTE* a = (BYTE*)mod + sec[k].VirtualAddress;
        if (p >= a + 0x20 && p + 0x80 <= a + sec[k].Misc.VirtualSize) return true;
    }
    return false;
}

static bool OmniBodyAt(BYTE* b) {
    return FindIn(b, 33, kOmniBodyPattern) == b || FindIn(b, 30, kOmniBodyPattern23) == b;
}

// The painter's vtable: the first rip-relative lea after the allocation.
static BYTE* OmniVft(BYTE* body) {
    for (BYTE* p = body + 10; p <= body + 20; p++) {
        if ((p[0] == 0x48 || p[0] == 0x4C) && p[1] == 0x8D && (p[2] & 0xC7) == 5)
            return Rel32Target(p + 7, p + 3);
    }
    return nullptr;
}

static bool WrapMarkIn(BYTE* start, SIZE_T len) {
    BYTE* end = start + len;
    for (BYTE* p = start; p < end;) {
        BYTE* m = FindIn(p, (SIZE_T)(end - p), kOmniWrapMark);
        if (!m) return false;
        if (FindIn(m - 0x20, 0x20, "B9 18 00 00 00 E8")) return true;
        p = m + 1;
    }
    return false;
}

// The 0x18-byte wrapper with its -1 and its flag, in the body or in a
// function the body calls first.
static bool OmniWrapNear(HMODULE mod, BYTE* body) {
    if (FindIn(body, 0x100, kOmniWrapPattern)) return true;
    if (WrapMarkIn(body, 0x100)) return true;
    for (BYTE* p = body; p < body + 0x80; p++) {
        if (*p != 0xE8) continue;
        BYTE* to = Rel32Target(p + 5, p + 1);
        if (!InExec(mod, to)) continue;
        if (WrapMarkIn(to, 0x80)) return true;
    }
    return false;
}

static bool OmniCaretNear(BYTE* site) {
    return FindIn(site - 0x400, 0x400, "41 83 FC 01 0F 85") != nullptr ||
           FindIn(site - 0x400, 0x400, "41 83 FC 01 0F 84") != nullptr;
}

static void Color4f(float* out, unsigned argb) {
    out[0] = (float)((argb >> 16) & 0xFF) / 255.0f;
    out[1] = (float)((argb >> 8) & 0xFF) / 255.0f;
    out[2] = (float)(argb & 0xFF) / 255.0f;
    out[3] = (float)(argb >> 24) / 255.0f;
}

// cc::PaintFlags as the stock painter builds it inline (0x48 bytes): colour,
// width 0, miter 4, blend and antialias from the painter, -1 at +0x1C.
static void InitFlags(BYTE* f, const BYTE* self, unsigned argb) {
    memset(f, 0, 0x60);
    Color4f((float*)f, argb);
    *(float*)(f + 0x10) = 0.0f;
    *(float*)(f + 0x14) = 4.0f;
    *(unsigned*)(f + 0x18) =
        ((*(const unsigned*)(self + 0x30) & 0x1Fu) << 8) | self[0x34];
    *(float*)(f + 0x1C) = -1.0f;
}

static void* PcSlot(void* pc, DWORD off) {
    return *(void**)(*(BYTE**)pc + off);
}

static void DrawRRect(void* pc, BYTE* flags, float x, float y, float w,
                      float h, float r) {
    alignas(16) BYTE rr[0x80];
    memset(rr, 0, sizeof(rr));
    ((RRectCtorFn)g_fnRRect)(rr, x, y, w, h, r, r, r, r, r, r, r, r);
    alignas(16) BYTE path[0x20];
    memset(path, 0, sizeof(path));
    ((PathFromRRectFn)g_fnPathRR)(path, rr, 0);
    ((PcDrawPathFn)PcSlot(pc, g_slotDraw))(pc, path, flags, 1);
    if (g_fnPathDtor) {
        ((ObjDtorFn)g_fnPathDtor)(path);
    } else if (g_pathRefPlain) {
        // The recorded draw holds its own reference, so this is never the last.
        if (LONG* ref = *(LONG**)path) InterlockedDecrement(ref);
    }
}

// 1.4.1: hover rings. Helium paints a button's hover as a light ink drop
// layer. The two layer makers are hooked so every hover layer is a rounded
// one in a tag colour at full strength, and the one rounded-layer paint call
// is pointed at HlGradFillC, which strokes a blue to mauve ring instead of
// filling. Menu rows under the pointer get the same through the paint
// table's round-rect slot (HlRowRoundRect).
static bool PatchBytes(BYTE* at, const void* src, size_t n) {
    DWORD op, tmp;
    if (!VirtualProtect(at, n, PAGE_EXECUTE_READWRITE, &op)) return false;
    memcpy(at, src, n);
    VirtualProtect(at, n, op, &tmp);
    FlushInstructionCache(GetCurrentProcess(), at, n);
    return true;
}

static bool FlagsIsTag(const BYTE* f, unsigned tag) {
    const float* c = (const float*)f;
    const float r = (float)((tag >> 16) & 0xFF) / 255.0f;
    const float g = (float)((tag >> 8) & 0xFF) / 255.0f;
    const float b = (float)(tag & 0xFF) / 255.0f;
    return fabsf(c[0] - r) < 1e-4f && fabsf(c[1] - g) < 1e-4f && fabsf(c[2] - b) < 1e-4f;
}

static void* HlShader(float x0, float x1) {
    if (!g_fnMlg || !(x1 > x0)) return nullptr;
    alignas(16) float colors[8];
    Color4f(colors, 0xFF000000u | g_accentA.load());
    Color4f(colors + 4, 0xFF000000u | g_accentB.load());
    const float pts[4] = {x0, 0.0f, x1, 0.0f};
    alignas(16) BYTE interp[64];
    memset(interp, 0, sizeof(interp));
    alignas(16) float fallback[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    void* shader = nullptr;
    ((MlgFn)g_fnMlg)(&shader, pts, colors, nullptr, 2, 0, interp, 0, nullptr, fallback);
    return shader;
}

typedef void* (*HlSolidFn)(void*, const float*, unsigned);
typedef void* (*HlRoundFn)(void*, const float*, int, const float*, unsigned);
typedef void (*GfxRRFn)(void*, const int*, int, void*);
typedef void (*PcRRFn)(void*, const float*, float, float, const void*);
static HlSolidFn g_hlSolidOrig = nullptr;
static HlRoundFn g_hlRoundOrig = nullptr;
static GfxRRFn g_rrOrig = nullptr;
static volatile float* g_hlScaleCell = nullptr;
static bool g_hlDone = false;
static bool g_hlHooked = false;
static bool g_hlOpsTried = false;
static bool g_hlOpOn = false;
static BYTE* g_hlDefop = nullptr;
static BYTE g_hlDefopOrig[14];
static int g_hlDefopLen = 6;  // 1.4.2: the jump before the load, 6 or 2 bytes
static BYTE* g_hlOps[4];
static BYTE g_hlOpsOrig[4][8];
static int g_hlOpCount = 0;
static BYTE* g_hlRrSite = nullptr;
static INT32 g_hlRrRelOrig = 0;
static void** g_rowSlot = nullptr;
static void* g_rowOrig = nullptr;

static void* HlSolidHook(void* self, const float* size, unsigned color) {
    if (g_set.stockHover || !g_hlRoundOrig || !size) return g_hlSolidOrig(self, size, color);
    const float center[2] = {size[0] * 0.5f, size[1] * 0.5f};
    void* r = g_hlRoundOrig(self, size, 0, center, kHoverTag);
    *(float*)((BYTE*)self + 0x18) = 1.0f;
    return r;
}

static void* HlRoundHook(void* self, const float* size, int radius, const float* center,
                         unsigned color) {
    if (g_set.stockHover) return g_hlRoundOrig(self, size, radius, center, color);
    void* r = g_hlRoundOrig(self, size, radius, center, kHoverTag);
    *(float*)((BYTE*)self + 0x18) = 1.0f;
    return r;
}

// gfx::Canvas::DrawRoundRect(const Rect&, int radius, const PaintFlags&),
// called from the rounded hover layer's paint in device pixels. The thunk
// saved the device scale in g_hlScaleCell first.
static void HlGradFillC(void* canvas, const int* rect, int radius, BYTE* flags) {
    if (rect && flags && !g_set.stockHover && FlagsIsTag(flags, kHoverTag)) {
        float sc = g_hlScaleCell ? *g_hlScaleCell : 1.0f;
        if (!(sc >= 0.1f && sc <= 16.0f)) sc = 1.0f;
        const int x = rect[0], y = rect[1], w = rect[2], h = rect[3];
        int hw = (int)lroundf((float)g_set.edgeW * sc * 0.5f);
        if (hw < 1) hw = 1;
        const int mn = w < h ? w : h;
        int rr = g_set.hoverRadius > 0 ? (int)lroundf((float)g_set.hoverRadius * sc)
                                       : (radius > 0 ? radius : mn / 2);
        if (rr > mn / 2) rr = mn / 2;
        const int d = (int)lroundf((float)g_set.hoverInset * sc) + hw;
        const int r2[4] = {x + d, y + d, w - 2 * d, h - 2 * d};
        if (r2[2] <= 0 || r2[3] <= 0) return;
        *(unsigned*)(flags + 0x18) = (*(unsigned*)(flags + 0x18) & 0xFFFFFF3Fu) | 0x41u;
        *(float*)(flags + 0x10) = (float)(2 * hw);
        Color4f((float*)flags, 0xFF000000u | g_accentA.load());
        if (!*(void**)(flags + 0x28)) *(void**)(flags + 0x28) = HlShader((float)x, (float)(x + w));
        int r3 = rr - d;
        if (r3 < 0) r3 = 0;
        g_rrOrig(canvas, r2, r3, flags);
        return;
    }
    g_rrOrig(canvas, rect, radius, flags);
}

// cc::PaintCanvas::drawRoundRect(const SkRect&, rx, ry, const PaintFlags&).
static void HlRowRoundRect(void* pc, const float* r, float rx, float ry, const BYTE* flags) {
    PcRRFn orig = (PcRRFn)g_rowOrig;
    if (r && flags && !g_set.stockMenus && (*(const unsigned*)(flags + 0x18) & 0xC0u) == 0 &&
        FlagsIsTag(flags, kRowTag)) {
        const float e = (float)g_set.edgeW, h = e * 0.5f;
        const float rr[4] = {r[0] + h, r[1] + h, r[2] - h, r[3] - h};
        if (!(rr[2] > rr[0] && rr[3] > rr[1])) return;
        alignas(16) BYTE f[0x60];
        memset(f, 0, sizeof(f));
        memcpy(f, flags, 0x20);
        *(float*)(f + 0x10) = e;
        *(unsigned*)(f + 0x18) = (*(unsigned*)(f + 0x18) & 0xFFFFFF3Fu) | 0x41u;
        Color4f((float*)f, 0xFF000000u | g_accentA.load());
        *(void**)(f + 0x28) = HlShader(r[0], r[2]);
        orig(pc, rr, rx > h ? rx - h : 0.0f, ry > h ? ry - h : 0.0f, f);
        if (g_fnFlagsDtor) ((ObjDtorFn)g_fnFlagsDtor)(f);
        return;
    }
    orig(pc, r, rx, ry, flags);
}

static void HlPatchRowSlot(void* pc) {
    static volatile LONG once = 0;
    if (InterlockedCompareExchange(&once, 1, 0) != 0) return;
    if (!g_chromeBase) return;
    void** vt = *(void***)pc;
    void** slot = (void**)((BYTE*)vt + 0x100);
    void* cur = *slot;
    if (!InImage((HMODULE)g_chromeBase, vt) || !InImage((HMODULE)g_chromeBase, cur)) {
        MTRACE("rows: paint table not in chrome, rows keep a fill");
        return;
    }
    g_rowOrig = cur;
    DWORD op, tmp;
    if (!VirtualProtect(slot, sizeof(void*), PAGE_READWRITE, &op)) {
        MTRACE("rows: paint table locked, rows keep a fill");
        return;
    }
    InterlockedExchangePointer(slot, (void*)HlRowRoundRect);
    VirtualProtect(slot, sizeof(void*), op, &tmp);
    g_rowSlot = slot;
    MTRACE("rows: hovered menu rows get a ring");
}

static void OmniPaint(void* selfv, void* canvas, void* sizePtr, bool lav) {
    if (!canvas) return;
    const BYTE* self = (const BYTE*)selfv;
    void* pc = *(void**)((BYTE*)canvas + g_pcOff);
    if (!pc) return;
    if (!g_rowSlot && g_slotDraw == 0x108 && IsBrowserProcessEarly()) HlPatchRowSlot(pc);
    InterlockedIncrement(&g_omniPaints);
    const float s = *(const float*)((BYTE*)canvas + g_scaleOff);
    if (!(s > 0.1f && s < 16.0f)) return;
    const int iw = ((const int*)sizePtr)[0];
    const int ih = ((const int*)sizePtr)[1];
    const float W = (float)iw * s, H = (float)ih * s;
    // At rest the riced pill (half the height). While typing, Helium's own
    // focus ring shape (corner 8), so our lavender line sits under its ring
    // instead of beside it, and still shows when the window is inactive.
    const float r = lav ? 8.0f * s : H * 0.5f;

    ((PcVoidFn)PcSlot(pc, g_slotSave))(pc);
    ((PcScaleFn)PcSlot(pc, g_slotScale))(pc, 1.0f / s, 1.0f / s);

    alignas(16) BYTE f1[0x60];
    InitFlags(f1, self, *(const unsigned*)(self + 8));
    DrawRRect(pc, f1, 0.0f, 0.0f, W, H, r);
    ((ObjDtorFn)g_fnFlagsDtor)(f1);

    const float ew = (float)g_set.edgeW;
    const float inset = (ew * 0.5f) * s;
    float rs = r - inset;
    if (rs < 0.0f) rs = 0.0f;
    alignas(16) BYTE f2[0x60];
    InitFlags(f2, self, lav ? 0xFFB4BEFEu : 0xFF000000u);
    *(unsigned*)(f2 + 0x18) = (*(unsigned*)(f2 + 0x18) & 0xFFFFFF3Fu) | 0x40u;
    *(float*)(f2 + 0x10) = ew * s;
    if (!lav) {
        alignas(16) float colors[8];
        Color4f(colors, 0xFF000000u | g_accentA.load());
        Color4f(colors + 4, 0xFF000000u | g_accentB.load());
        const float pts[4] = {(float)(int)inset, 0.0f,
                              (float)(int)(W - inset), 0.0f};
        alignas(16) BYTE interp[64];
        memset(interp, 0, sizeof(interp));
        alignas(16) float fallback[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        void* shader = nullptr;
        ((MlgFn)g_fnMlg)(&shader, pts, colors, nullptr, 2, 0, interp, 0,
                         nullptr, fallback);
        *(void**)(f2 + 0x28) = shader;
    }
    DrawRRect(pc, f2, inset, inset, W - 2.0f * inset, H - 2.0f * inset, rs);
    ((ObjDtorFn)g_fnFlagsDtor)(f2);

    ((PcVoidFn)PcSlot(pc, g_slotRestore))(pc);
}

static void OmniPaintGrad(void* self, void* canvas, void* size) {
    OmniPaint(self, canvas, size, false);
}
static void OmniPaintLav(void* self, void* canvas, void* size) {
    OmniPaint(self, canvas, size, true);
}

// Helium still calls the fill painter for a resting vertical tab. The
// inactive colour is transparent. Its hover animation supplies nonzero
// coverage, as do the active and selected colours. Test the final paint
// alpha, independently of the strength of the gradient we draw.
static constexpr bool TabHasPaint(float alpha) {
    return alpha >= (0.5f / 255.0f) && alpha <= 1.0f;
}

// PillStrokeC: replaces the stock solid stroke on the vertical-tab pill with
// the riced gradient edge. Runs at the stock stroke DrawPath site inside
// PaintTabBackgroundFill; xmm6 holds the UndoDeviceScaleFactor return and
// rides in as the 5th argument. Mirrors vertical_tab_style_views.cc
// PaintTabBackgroundFill: alpha = stroke_a x bg_a / 255, width 2*scale (the
// active clip shows it as 1px inside), blue->mauve gradient across the
// pill's own bounds. The stock stroke flags are widened and given the
// gradient shader in place, so there is no second flags object: the stock
// destructor chain right after the site releases the shader with the flags.
static void PillStrokeC(void* canvas, void* path, void* fillFlags,
                        void* strokeFlags, float scale) {
    if (!canvas || !path || !fillFlags || !strokeFlags) return;
    void* pc = *(void**)((BYTE*)canvas + g_pcOff);
    if (!pc) return;
    void* ref = *(void**)path;
    if (!ref) return;
    const float* bounds = (const float*)((const BYTE*)ref + 0x60);
    const float fa = *(const float*)((const BYTE*)fillFlags + 0x0C);
    // Helium's own tab stroke colour is fully transparent, so only the
    // pill's fill decides how strong the edge is (1.3.3).
    if (!TabHasPaint(fa)) return;
    const unsigned bgA = (unsigned)(fa * 255.0f + 0.5f);
    *(float*)((BYTE*)strokeFlags + 0x10) = 2.0f * (float)g_set.edgeW * scale;
    alignas(16) float colors[8];
    Color4f(colors, (bgA << 24) | g_accentA.load());
    Color4f(colors + 4, (bgA << 24) | g_accentB.load());
    const float pts[4] = {bounds[0], 0.0f, bounds[2], 0.0f};
    alignas(16) BYTE interp[64];
    memset(interp, 0, sizeof(interp));
    alignas(16) float fallback[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    void* shader = nullptr;
    ((MlgFn)g_fnMlg)(&shader, pts, colors, nullptr, 2, 0, interp, 0,
                     nullptr, fallback);
    *(void**)((BYTE*)strokeFlags + 0x28) = shader;
    ((PcVoidFn)PcSlot(pc, g_slotSave))(pc);
    if (g_fnClip) ((ClipPathFn)g_fnClip)(canvas, path, 1);
    ((PcDrawPathFn)PcSlot(pc, g_slotDraw))(pc, path, strokeFlags, 1);
    ((PcVoidFn)PcSlot(pc, g_slotRestore))(pc);
}

// The address bar's factory call lands here (through the stub, which saved
// r12d: 1 means the focus ring is showing). The stock painter is built as
// usual, then its table is swapped for ours.
static void* OmniFactoryC(void* out, unsigned bg, unsigned stroke, uintptr_t r9,
                          uintptr_t a5, uintptr_t a6, uintptr_t a7) {
    void* ret = ((OmniFactoryFn)g_omniFactory)(out, bg, stroke, r9, a5, a6, a7);
    if (stroke == 0 && g_vftGrad && out) {
        BYTE* wrap = *(BYTE**)out;
        BYTE* inner = wrap ? *(BYTE**)(wrap + 0x10) : nullptr;
        if (inner && *(void**)inner == g_stockInnerVft &&
            *(unsigned*)(inner + 8) == bg) {
            bool caret = g_omniCaretOk && g_omniCaretCell && *g_omniCaretCell == 1;
            *(void***)inner = caret ? g_vftLav : g_vftGrad;
        }
    }
    return ret;
}

// Reads every routine the ring needs out of the stock painter's Paint body.
static BYTE* FindCachedSigs(HMODULE chrome, const wchar_t* kind, const char* const* sigs,
                            int count, bool cacheOnly);
static const char kPathDtorSig[] =
    "41 56 56 57 53 48 83 EC 28 48 8B 09 48 85 C9 74 05 F0 FF 09 74 0A 48 83 C4 28 5B 5F "
    "5E 41 5E C3 48 63 59 28 48 85 DB 75 ?? F6 41 2C 01 0F 85 ?? ?? ?? ?? 48 8B 71 10";

static bool ResolvePaintPieces(HMODULE chrome, BYTE* paint) {
    const SIZE_T n = 0x900;
    BYTE* m;
    // divss xmm1,[rsi+S]; mov rcx,[rsi+PC]; mov rax,[rcx]; mov rax,[rax+SCALE];
    // movaps xmm2,xmm1; call [guard]
    m = FindIn(paint, n, "F3 0F 5E 4E ?? 48 8B 8E ?? ?? ?? ?? 48 8B 01 48 8B 40 ?? 0F 28 D1 FF 15");
    if (!m) { MTRACE("omni: no scale"); return false; }
    g_scaleOff = m[4];
    g_pcOff = *(DWORD*)(m + 8);
    g_slotScale = m[18];
    // mov r14,[rsi+PC]; mov rax,[r14]; mov rax,[rax+SAVE]; lea rcx,[rip+..]
    m = FindIn(paint, n, "4C 8B B6 ?? ?? ?? ?? 49 8B 06 48 8B 40 ?? 48 8D 0D");
    if (!m) { MTRACE("omni: no save"); return false; }
    g_slotSave = m[13];
    // mov rdi,[rsi+PC]; mov rax,[rdi]; mov rax,[rax+RESTORE]; lea rcx,[rip+..]
    m = FindIn(paint, n, "48 8B BE ?? ?? ?? ?? 48 8B 07 48 8B 40 ?? 48 8D 0D");
    if (!m) { MTRACE("omni: no restore"); return false; }
    g_slotRestore = m[13];
    // mov rcx,r15; call RRectF; mov rcx,r14; mov rdx,r15; xor r8d,r8d; call PathRR
    m = FindIn(paint, n, "4C 89 F9 E8 ?? ?? ?? ?? 4C 89 F1 4C 89 FA 45 31 C0 E8");
    if (!m) { MTRACE("omni: no rrect"); return false; }
    g_fnRRect = Rel32Target(m + 8, m + 4);
    g_fnPathRR = Rel32Target(m + 22, m + 18);
    // mov rax,[rax+DRAW]; mov rdx,r14; mov r8,rbx; mov r9d,1
    m = FindIn(paint, n, "48 8B 80 ?? ?? ?? ?? 4C 89 F2 49 89 D8 41 B9 01 00 00 00");
    if (!m) { MTRACE("omni: no draw"); return false; }
    g_slotDraw = *(DWORD*)(m + 3);
    // je; lock dec [rdi]; je ..; lea rcx,[rsp+FLAGS]; call FlagsDtor
    m = FindIn(paint, n, "74 ?? F0 FF 0F 0F 84 ?? ?? ?? ?? 48 8D 8C 24 ?? ?? ?? ?? E8");
    if (!m) { MTRACE("omni: no flags dtor"); return false; }
    g_fnFlagsDtor = Rel32Target(m + 24, m + 20);
    // mov r9d,1; call [guard]; mov rcx,rdi; call PathDtor
    m = FindIn(paint, n, "41 B9 01 00 00 00 FF 15 ?? ?? ?? ?? 48 89 F9 E8");
    if (m) {
        g_fnPathDtor = Rel32Target(m + 20, m + 16);
    } else {
        // 1.4.7: Helium 0.23.3 releases the path in line here. The stand-alone
        // routine still exists; without it the same count is dropped directly.
        static const char* const sigs[1] = {kPathDtorSig};
        g_fnPathDtor = FindCachedSigs(chrome, L"pd", sigs, 1, g_cacheOnly);
        if (!g_fnPathDtor) {
            // mov rdi,[rdi]; test rdi,rdi; je; lock dec [rdi]; jne
            g_pathRefPlain = FindIn(paint, n, "48 8B 3F 48 85 FF 0F 84 ?? ?? ?? ?? "
                                              "F0 FF 0F 0F 85") != nullptr;
            if (!g_pathRefPlain) { MTRACE("omni: no path dtor"); return false; }
            MTRACE("omni: path released by its count");
        }
    }

    // cc::PaintShader::MakeLinearGradient: the only function that builds a
    // 0x320-byte shader, marks it linear (type 2) right after.
    // (Already set by the remembered-spot path, which checked it.)
    if (!g_fnMlg) {
        BYTE* hits[4];
        int c = FindAllExec(chrome, kMlgPattern, hits, 4);
        if (c != 1) { MTRACE("omni: gradient maker not unique"); return false; }
        g_fnMlg = FuncStart(hits[0]);
        g_mlgHit = hits[0];
    }

    if (g_scaleOff == 0 || g_pcOff == 0 || g_pcOff > 0x1000 ||
        (g_slotSave | g_slotRestore | g_slotScale | g_slotDraw) & 7 ||
        !g_fnMlg ||
        !InImage(chrome, g_fnRRect) || !InImage(chrome, g_fnPathRR) ||
        !InImage(chrome, g_fnFlagsDtor) ||
        (!g_pathRefPlain && !InImage(chrome, g_fnPathDtor)) ||
        !InImage(chrome, g_fnMlg)) {
        MTRACE("omni: a piece failed its check");
        return false;
    }
    return true;
}

static BYTE* AllocNear(HMODULE chrome) {
    BYTE* base = (BYTE*)chrome;
    for (INT64 d = 0x1000000; d < 0x70000000; d += 0x1000000) {
        for (int sgn = 0; sgn < 2; sgn++) {
            BYTE* want = sgn ? base - d : base + d + 0x20000000;
            BYTE* mem = (BYTE*)VirtualAlloc(want, 0x1000, MEM_RESERVE | MEM_COMMIT,
                                            PAGE_EXECUTE_READWRITE);
            if (mem) {
                INT64 dist = mem - base;
                if (dist > -0x7FFF0000LL && dist < 0x7FFF0000LL) return mem;
                VirtualFree(mem, 0, MEM_RELEASE);
            }
        }
    }
    return nullptr;
}

// 1.2.13: the spots found by the search below are remembered per Helium
// build (site, factory body, gradient maker) and re-checked byte for byte
// before use, so later starts patch before the first window is built.
static bool OmniFromCache(HMODULE chrome, BYTE** site, BYTE** body, BYTE** mlgHit) {
    wchar_t key[64], val[96] = {};
    CacheKey(chrome, L"om", key, 64);
    if (!Wh_GetStringValue(key, val, 96) || !val[0]) return false;
    unsigned s = 0, b = 0, m = 0;
    if (swscanf_s(val, L"%x,%x,%x", &s, &b, &m) != 3) return false;
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)chrome + ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
    DWORD size = nt->OptionalHeader.SizeOfImage;
    if (s < 0x1000 || b < 0x1000 || m < 0x1000 || s + 8 > size || b + 0x140 > size ||
        m + 0x40 > size)
        return false;
    BYTE* S = (BYTE*)chrome + s;
    BYTE* B = (BYTE*)chrome + b;
    BYTE* M = (BYTE*)chrome + m;
    if (!OmniBodyAt(B)) return false;
    if (!OmniWrapNear(chrome, B)) return false;
    if (!OmniVft(B)) return false;
    BYTE* F = FuncStart(B);
    if (!F || S[0] != 0xE8 || Rel32Target(S + 5, S + 1) != F) return false;
    if (!FindIn(S - 0x40, 0x40, "45 31 C0")) return false;
    if (FindIn(M, 35, kMlgPattern) != M) return false;
    *site = S;
    *body = B;
    *mlgHit = M;
    return true;
}

static bool ApplyOmniRing(HMODULE chrome) {
    BYTE* site = nullptr;
    BYTE* factory = nullptr;
    BYTE* vft = nullptr;
    BYTE* body = nullptr;
    bool caretOk = false;
    BYTE* cachedMlg = nullptr;
    bool cached = OmniFromCache(chrome, &site, &body, &cachedMlg);
    if (cached) {
        factory = FuncStart(body);
        vft = OmniVft(body);
        caretOk = OmniCaretNear(site);
        g_fnMlg = FuncStart(cachedMlg);
        g_mlgHit = cachedMlg;
    } else if (g_cacheOnly) {
        return false;
    } else {
    // 1. The factory: its body and its 0x18-byte wrapper.
    BYTE* bodies[16];
    int nb = 0;
    {
        const char* bp[2] = {kOmniBodyPattern, kOmniBodyPattern23};
        for (int q = 0; q < 2; q++) {
            BYTE* h[8];
            int n = FindAllExec(chrome, bp[q], h, 8);
            if (n > 8) continue;
            for (int i = 0; i < n; i++) bodies[nb++] = h[i];
        }
    }
    if (nb < 1) { MTRACE("omni: no factory body"); return false; }

    // 2. Its callers: the one that passes no stroke is the address bar.
    int found = 0;
    auto dos = (IMAGE_DOS_HEADER*)chrome;
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)chrome + dos->e_lfanew);
    auto sec = IMAGE_FIRST_SECTION(nt);
    for (int b = 0; b < nb; b++) {
        if (!OmniWrapNear(chrome, bodies[b]))
            continue;
        BYTE* F = FuncStart(bodies[b]);
        if (!F) continue;
        BYTE* fv = OmniVft(bodies[b]);
        if (!fv) continue;
        for (WORD i = 0; i < nt->FileHeader.NumberOfSections; i++) {
            if (!(sec[i].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
            BYTE* s0 = (BYTE*)chrome + sec[i].VirtualAddress;
            SIZE_T len = sec[i].Misc.VirtualSize;
            for (SIZE_T k = 0x400; k + 5 <= len; k++) {
                if (s0[k] != 0xE8) continue;
                if (s0 + k + 5 + *(INT32*)(s0 + k + 1) != F) continue;
                BYTE* at = s0 + k;
                if (!FindIn(at - 0x40, 0x40, "45 31 C0")) continue;
                found++;
                site = at;
                factory = F;
                vft = fv;
                body = bodies[b];
                caretOk = OmniCaretNear(at);
            }
        }
    }
    if (found != 1) {
        char msg[64];
        int l = wsprintfA(msg, "omni: %d no-stroke callers, untouched\r\n", found);
        ModTrace(msg, l);
        return false;
    }
    }

    // 3. The stock painter's table and its Paint body.
    void** sv = (void**)vft;
    if (!factory || !InImage(chrome, sv) || !InImage(chrome, sv[0]) ||
        !InImage(chrome, sv[1]) || !InImage(chrome, sv[2])) {
        MTRACE("omni: painter table looks wrong");
        g_fnMlg = nullptr;
        return false;
    }
    if (!ResolvePaintPieces(chrome, (BYTE*)sv[2])) { g_fnMlg = nullptr; return false; }
    if (!cached && g_mlgHit) {
        wchar_t key[64], val[96];
        CacheKey(chrome, L"om", key, 64);
        swprintf_s(val, 96, L"%x,%x,%x", (unsigned)(site - (BYTE*)chrome),
                   (unsigned)(body - (BYTE*)chrome), (unsigned)(g_mlgHit - (BYTE*)chrome));
        Wh_SetStringValue(key, val);
    }

    // 4. One page near chrome.dll: the stub, the two tables, the r12d cell.
    BYTE* mem = AllocNear(chrome);
    if (!mem) { MTRACE("omni: no page near chrome"); return false; }
    g_gradPage = mem;
    g_omniCaretCell = (volatile LONG*)(mem + 0x200);
    *g_omniCaretCell = 0;
    void** tg = (void**)(mem + 0x100);
    void** tl = (void**)(mem + 0x140);
    tg[0] = sv[-1]; tl[0] = sv[-1];
    for (int i = 0; i < 3; i++) { tg[1 + i] = sv[i]; tl[1 + i] = sv[i]; }
    tg[3] = (void*)OmniPaintGrad;
    tl[3] = (void*)OmniPaintLav;
    g_stockPaint = sv[2];
    g_stockInnerVft = vft;
    g_omniFactory = factory;
    g_omniCaretOk = caretOk;

    // Stub: mov [rip+cell], r12d; jmp [rip+0]; dq OmniFactoryC
    BYTE* p = mem;
    p[0] = 0x44; p[1] = 0x89; p[2] = 0x25;
    *(INT32*)(p + 3) = (INT32)((BYTE*)g_omniCaretCell - (p + 7));
    p += 7;
    p[0] = 0xFF; p[1] = 0x25; *(INT32*)(p + 2) = 0;
    void* tgt = (void*)OmniFactoryC;
    memcpy(p + 6, &tgt, 8);
    FlushInstructionCache(GetCurrentProcess(), mem, 0x40);
    g_vftGrad = tg + 1;
    g_vftLav = tl + 1;

    // 5. Point the call at the stub.
    memcpy(g_omniOrig, site, 5);
    BYTE call[5] = {0xE8};
    *(INT32*)(call + 1) = (INT32)(mem - (site + 5));
    DWORD op, tmp;
    if (!VirtualProtect(site, 5, PAGE_EXECUTE_READWRITE, &op)) {
        g_vftGrad = g_vftLav = nullptr;
        MTRACE("omni: protect failed");
        return false;
    }
    memcpy(site + 1, call + 1, 4);
    VirtualProtect(site, 5, op, &tmp);
    FlushInstructionCache(GetCurrentProcess(), site, 5);
    g_omniSite = site;
    char msg[160];
    int l = wsprintfA(msg,
        "omni: live%s site=%x factory=%x paint=%x mlg=%x caret=%d slots %x/%x/%x/%x pc=%x\r\n",
        cached ? " (remembered)" : "",
        (unsigned)(site - (BYTE*)chrome), (unsigned)(factory - (BYTE*)chrome),
        (unsigned)((BYTE*)sv[2] - (BYTE*)chrome),
        (unsigned)((BYTE*)g_fnMlg - (BYTE*)chrome), (int)caretOk, g_slotSave,
        g_slotScale, g_slotDraw, g_slotRestore, g_pcOff);
    ModTrace(msg, l);
    return true;
}

// 1.2.12: the sidebar new-tab button, found by shape. The vertical tab
// strip's constructor stores the new button with mov [rsi+0x350],r14 right
// after lea r15,[rsi+X]; that pair is unique in 0.21, 0.22.2 and 0.22.7.
// The store jumps to a cave that replays it, hides the button through its
// own vtable (View::SetVisible, slot 0x90) and resumes. The code after the
// store reloads every register it uses, so the call clobbers nothing live.
static const char kNewTabPattern[] = "4C 8D BE ?? ?? ?? ?? 4C 89 B6 50 03 00 00";

static bool ApplyNewTabHide(HMODULE chrome) {
    BYTE* site = nullptr;
    bool cached = false;
    {
        wchar_t key[64], val[32] = {};
        CacheKey(chrome, L"nt", key, 64);
        unsigned rva = 0;
        auto nth = (IMAGE_NT_HEADERS*)((BYTE*)chrome + ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
        if (Wh_GetStringValue(key, val, 32) && val[0] &&
            swscanf_s(val, L"%x", &rva) == 1 && rva >= 0x1000 &&
            rva + 8 <= nth->OptionalHeader.SizeOfImage) {
            BYTE* at = (BYTE*)chrome + rva - 7;
            if (FindIn(at, 14, kNewTabPattern) == at) { site = at + 7; cached = true; }
        }
    }
    if (!site) {
        if (g_cacheOnly) return false;
        BYTE* hits[4];
        int n = FindAllExec(chrome, kNewTabPattern, hits, 4);
        if (n != 1) {
            char msg[64];
            int l = wsprintfA(msg, "newtab: %d sites, untouched\r\n", n);
            ModTrace(msg, l);
            return false;
        }
        site = hits[0] + 7;
        wchar_t key[64], val[32];
        CacheKey(chrome, L"nt", key, 64);
        swprintf_s(val, 32, L"%x", (unsigned)(site - (BYTE*)chrome));
        Wh_SetStringValue(key, val);
    }
    BYTE* mem = AllocNear(chrome);
    if (!mem) { MTRACE("newtab: no page near chrome"); return false; }
    BYTE* p = mem;
    const BYTE code[] = {
        0x4C, 0x89, 0xB6, 0x50, 0x03, 0x00, 0x00,  // mov [rsi+0x350],r14
        0x49, 0x8B, 0x06,                          // mov rax,[r14]
        0x4C, 0x89, 0xF1,                          // mov rcx,r14
        0x31, 0xD2,                                // xor edx,edx
        0xFF, 0x90, 0x90, 0x00, 0x00, 0x00,        // call [rax+0x90]
    };
    memcpy(p, code, sizeof(code));
    p += sizeof(code);
    p[0] = 0xE9;
    *(INT32*)(p + 1) = (INT32)((site + 7) - (p + 5));
    FlushInstructionCache(GetCurrentProcess(), mem, 0x40);

    memcpy(g_ntOrig, site, 7);
    BYTE jmp[7] = {0xE9, 0, 0, 0, 0, 0x90, 0x90};
    *(INT32*)(jmp + 1) = (INT32)(mem - (site + 5));
    DWORD op, tmp;
    if (!VirtualProtect(site, 7, PAGE_EXECUTE_READWRITE, &op)) {
        MTRACE("newtab: protect failed");
        return false;
    }
    memcpy(site, jmp, 7);
    VirtualProtect(site, 7, op, &tmp);
    FlushInstructionCache(GetCurrentProcess(), site, 7);
    g_ntSite = site;
    char msg[64];
    int l = wsprintfA(msg, "newtab: live%s site=%x\r\n", cached ? " (remembered)" : "",
                      (unsigned)(site - (BYTE*)chrome));
    ModTrace(msg, l);
    return true;
}

// 1.3.1: the vertical tab pill's gradient edge, back by shape. The stock
// painter ends its fill with a stroke DrawPath whose whole neighbourhood is
// byte-identical on every saved build (0.20.3.1 to 0.22.7.1, one match
// each): lea rdi,[rsp+0xF0]; lea rbx,[rsp+0x20]; mov rcx,rdi; mov rdx,rbx;
// xor r8d,r8d; call transform; lea r14,[rsp+0x40]; mov rcx,rsi;
// mov rdx,rbx; mov r8,r14; call Canvas::DrawPath. The cave on that call
// stages PillStrokeC exactly as 1.2.x did (proven bytes); the draw itself
// goes through the paint context slots the omnibox layer resolves. At the
// site rsp is 16-byte aligned (7 pushes + sub 0x2D0 + call), so sub 0x50
// keeps every call inside the cave aligned too; the caller's fill flags
// ([rsp+0xA0] at the site) sit at [rsp+0xF0] inside the cave frame.
static const char kPillSitePattern[] =
    "48 8D BC 24 F0 00 00 00 48 8D 5C 24 20 48 89 F9 48 89 DA 45 31 C0 "
    "E8 ?? ?? ?? ?? 4C 8D 74 24 40 48 89 F1 48 89 DA 4D 89 F0 "
    "E8 ?? ?? ?? ??";
// After the site: the destructor chain, ending in lea rcx,[rsp+0xA0] (the
// fill flags). 33 bytes, byte-identical on both reference builds.
static const char kPillAfterPattern[] =
    "48 89 D9 E8 ?? ?? ?? ?? 48 89 F9 E8 ?? ?? ?? ?? 4C 89 F1 "
    "E8 ?? ?? ?? ?? 48 8D 8C 24 A0 00 00 00 E8";
// The site's call must land on gfx::Canvas::DrawPath: reads the paint
// context at [rcx+0xC0], vtable slot 0x108, antialias 1. Unique on all
// six saved builds.
static const char kPillDpPattern[] =
    "48 8B 89 C0 00 00 00 48 8B 01 48 8B 80 08 01 00 00 41 B9 01 00 00 00";
// gfx::Canvas::ClipPath's body (from its 8th byte): slot 0xA0 with the
// antialias shuffle. Unique on all six saved builds; the function starts
// 7 bytes earlier (sub rsp,0x28; mov r10d,r8d).
static const char kPillClipPattern[] =
    "48 8B 89 C0 00 00 00 48 8B 01 48 8B 80 A0 00 00 00 "
    "C7 44 24 20 01 00 00 00";

static bool PillFromCache(HMODULE chrome, BYTE** site, BYTE** clip) {
    wchar_t key[64], val[96] = {};
    CacheKey(chrome, L"pl", key, 64);
    if (!Wh_GetStringValue(key, val, 96) || !val[0]) return false;
    unsigned sr = 0, cr = 0;
    if (swscanf_s(val, L"%x,%x", &sr, &cr) != 2) return false;
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)chrome +
                                  ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
    DWORD size = nt->OptionalHeader.SizeOfImage;
    if (sr < 0x1000 || cr < 0x1000 || sr + 0x100 > size || cr + 0x40 > size)
        return false;
    BYTE* S = (BYTE*)chrome + sr;
    BYTE* C = (BYTE*)chrome + cr;
    if (FindIn(S - 41, 46, kPillSitePattern) != S - 41) return false;
    if (FindIn(S + 5, 0x40, kPillAfterPattern) != S + 5) return false;
    if (FindIn(C, 0x20, kPillClipPattern) != C) return false;
    *site = S;
    *clip = C;
    return true;
}

static bool ApplyPillRing(HMODULE chrome) {
    if (!g_fnMlg || !g_pcOff || !g_slotSave || !g_slotDraw || !g_slotRestore) {
        MTRACE("pill: omnibox pieces missing, skipped");
        return false;
    }
    BYTE* site = nullptr;
    BYTE* clip = nullptr;
    bool cached = PillFromCache(chrome, &site, &clip);
    if (!cached) {
        if (g_cacheOnly) return false;
        BYTE* hits[4];
        int n = FindAllExec(chrome, kPillSitePattern, hits, 4);
        if (n != 1) {
            char msg[64];
            int l = wsprintfA(msg, "pill: %d sites, untouched\r\n", n);
            ModTrace(msg, l);
            return false;
        }
        site = hits[0] + 41;  // the final E8 in the pattern
        BYTE* ch[4];
        int nc = FindAllExec(chrome, kPillClipPattern, ch, 4);
        if (nc != 1) {
            MTRACE("pill: clip not unique, untouched");
            return false;
        }
        clip = ch[0] - 7;
        if (FuncStart(clip) != clip) {
            MTRACE("pill: clip entry mismatch, untouched");
            return false;
        }
        if (FindIn(site + 5, 0x40, kPillAfterPattern) != site + 5) {
            MTRACE("pill: tail mismatch, untouched");
            return false;
        }
        BYTE* dp = Rel32Target(site + 5, site + 1);
        if (!InImage(chrome, dp) || FindIn(dp, 0x20, kPillDpPattern) != dp) {
            MTRACE("pill: call target is not DrawPath, untouched");
            return false;
        }
        wchar_t key[64], val[48];
        CacheKey(chrome, L"pl", key, 64);
        swprintf_s(val, 48, L"%x,%x", (unsigned)(site - (BYTE*)chrome),
                   (unsigned)(clip - (BYTE*)chrome));
        Wh_SetStringValue(key, val);
    }

    if (!g_gradPage) {  // the omnibox layer allocates the shared page
        MTRACE("pill: no page, untouched");
        return false;
    }
    BYTE* p = g_gradPage + 0x280;
    static const BYTE pillFrame[] = {
        0x48, 0x83, 0xEC, 0x50,              // sub rsp,0x50
        0x48, 0x89, 0x4C, 0x24, 0x28,        // mov [rsp+0x28],rcx
        0x48, 0x89, 0x54, 0x24, 0x30,        // mov [rsp+0x30],rdx
        0x4C, 0x89, 0x44, 0x24, 0x38,        // mov [rsp+0x38],r8
        0x66, 0x48, 0x0F, 0x7E, 0xF0,        // movq rax,xmm6
        0x48, 0x89, 0x44, 0x24, 0x20,        // mov [rsp+0x20],rax (arg5)
        0x48, 0x8B, 0x4C, 0x24, 0x28,        // mov rcx,[rsp+0x28]
        0x48, 0x8B, 0x54, 0x24, 0x30,        // mov rdx,[rsp+0x30]
        0x4C, 0x8D, 0x84, 0x24, 0xF0, 0x00,
        0x00, 0x00,                          // lea r8,[rsp+0xF0] (fill flags)
        0x4C, 0x8B, 0x4C, 0x24, 0x38,        // mov r9,[rsp+0x38] (stroke)
    };
    memcpy(p, pillFrame, sizeof(pillFrame));
    p += sizeof(pillFrame);
    EmitCallAbs64(p, (void*)&PillStrokeC);
    static const BYTE pillEpi[] = {0x48, 0x83, 0xC4, 0x50};  // add rsp,0x50
    memcpy(p, pillEpi, sizeof(pillEpi));
    p += sizeof(pillEpi);
    EmitJmpRel32(p, site + 5);
    FlushInstructionCache(GetCurrentProcess(), g_gradPage + 0x280, 0x80);

    memcpy(g_pillOrig, site, 5);
    BYTE call[5] = {0xE8};
    *(INT32*)(call + 1) = (INT32)((g_gradPage + 0x280) - (site + 5));
    DWORD op, tmp;
    if (!VirtualProtect(site, 5, PAGE_EXECUTE_READWRITE, &op)) {
        MTRACE("pill: protect failed");
        return false;
    }
    memcpy(site, call, 5);
    VirtualProtect(site, 5, op, &tmp);
    FlushInstructionCache(GetCurrentProcess(), site, 5);
    g_pillSite = site;
    g_fnClip = (ClipPathFn)clip;
    char msg[96];
    int l = wsprintfA(msg, "pill: live%s site=%x clip=%x\r\n",
                      cached ? " (remembered)" : "",
                      (unsigned)(site - (BYTE*)chrome),
                      (unsigned)(clip - (BYTE*)chrome));
    ModTrace(msg, l);
    return true;
}

// ---- 1.3.4: tab pill edge on Helium 0.22.7+ ---------------------------------
// The vertical tab painter saves the canvas, clips to the pill path (built at
// [rsp+PATH] in its frame), then fills a rect inside the clip through one call
// (canvas, rect, flags). The fill call is pointed at a thunk that runs the
// stock fill, then TabEdgeC strokes the same path with the gradient. The clip
// is still active, so the inner half of the stroke shows.
static const char kTabFillSite[] =
    "0F 10 44 24 ?? 0F 29 84 24 ?? ?? 00 00 48 8D 94 24 ?? ?? 00 00 "
    "4C 8D 74 24 ?? 48 89 F1 4D 89 F0 E8 ?? ?? ?? ?? 4C 89 F1 E8";
// The fill target: reads the paint context at [rcx+0xC0], rect at rdx.
static const char kTabFillFn[] =
    "48 83 EC 38 48 8B 05 ?? ?? ?? ?? 48 31 E0 48 89 44 24 30 "
    "48 8B 89 C0 00 00 00 F3 0F 7E 42 08 F2 0F 10 0A";
// lea r15,[rsp+PATH]; movaps [r15],xmm7: the pill path in the painter frame.
static const char kTabPathLea[] = "4C 8D BC 24 ?? ?? 00 00 41 0F 29 3F";
// 1.4.7: Helium 0.23.3 lays the same painter out differently. The path is the
// first lea rdx,[rsp+PATH]; movaps [rdx],xmm0 in the painter.
static const char kTabFillSite233[] =
    "48 8D 54 24 ?? 4C 8D BC 24 ?? ?? 00 00 48 89 F1 4D 89 F8 E8 ?? ?? ?? ?? "
    "4C 89 F9 E8 ?? ?? ?? ?? 4D 89 EF";
static const char kTabPathLea233[] = "48 8D 94 24 ?? ?? 00 00 0F 29 02";
struct TabFillShape { const char* site; int len; int callAt; };
static const TabFillShape kTabFillShapes[] = {
    {kTabFillSite, 42, 32},
    {kTabFillSite233, 35, 19},
};

static void TabEdgeC(void* canvas, void* path, void* fillFlags, float scale) {
    if (!canvas || !path || !fillFlags) return;
    if (!TabHasPaint(static_cast<const float*>(fillFlags)[3])) return;
    if (!(scale > 0.1f && scale < 16.0f)) scale = 1.0f;
    void* pc = *(void**)((BYTE*)canvas + g_pcOff);
    if (!pc) return;
    void* ref = *(void**)path;
    if (!ref) return;
    // Keep a visible edge at full strength even for a translucent tab.
    const float* bounds = (const float*)((const BYTE*)ref + 0x60);
    float x0 = bounds[0], x1 = bounds[2];
    if (!(x1 > x0) || x1 - x0 > 20000.0f) return;
    const unsigned bgA = 255u;
    alignas(16) BYTE f[0x60];
    memset(f, 0, sizeof(f));
    memcpy(f, fillFlags, 0x20);  // colour, width, miter, bits, -1: no refs
    *(float*)(f + 0x10) = 2.0f * (float)g_set.edgeW * scale;  // the clip shows half inside
    *(unsigned*)(f + 0x18) = (*(unsigned*)(f + 0x18) & 0xFFFFFF3Fu) | 0x41u;
    alignas(16) float colors[8];
    Color4f(colors, (bgA << 24) | g_accentA.load());
    Color4f(colors + 4, (bgA << 24) | g_accentB.load());
    Color4f((float*)f, (bgA << 24) | g_accentA.load());
    const float pts[4] = {x0, 0.0f, x1, 0.0f};
    alignas(16) BYTE interp[64];
    memset(interp, 0, sizeof(interp));
    alignas(16) float fallback[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    void* shader = nullptr;
    ((MlgFn)g_fnMlg)(&shader, pts, colors, nullptr, 2, 0, interp, 0,
                     nullptr, fallback);
    *(void**)(f + 0x28) = shader;
    ((PcDrawPathFn)PcSlot(pc, g_slotDraw))(pc, path, f, 1);
    ((ObjDtorFn)g_fnFlagsDtor)(f);
}

static bool TabEdgeCheck(HMODULE chrome, BYTE* site, DWORD* pathOff) {
    int shape = -1;
    for (int k = 0; k < 2 && shape < 0; k++) {
        const TabFillShape& t = kTabFillShapes[k];
        if (FindIn(site - t.callAt, t.len, t.site) == site - t.callAt) shape = k;
    }
    if (shape < 0) return false;
    BYTE* fn = Rel32Target(site + 5, site + 1);
    if (!InImage(chrome, fn) || FindIn(fn, 0x30, kTabFillFn) != fn) return false;
    BYTE* lea = nullptr;
    if (shape == 0) {
        lea = FindIn(site - 0x200, 0x200, kTabPathLea);
    } else {
        BYTE* start = FuncStart(site);
        if (start && start < site && site - start < 0x1000)
            lea = FindIn(start, site - start, kTabPathLea233);
    }
    if (!lea) return false;
    DWORD off = *(DWORD*)(lea + 4);
    if (off < 0x20 || off > 0x800) return false;
    *pathOff = off;
    return true;
}

static bool ApplyTabEdge(HMODULE chrome) {
    if (!g_fnMlg || !g_pcOff || !g_slotDraw || !g_fnFlagsDtor || !g_gradPage) {
        MTRACE("tabedge: omnibox pieces missing, skipped");
        return false;
    }
    BYTE* site = nullptr;
    DWORD pathOff = 0;
    bool cached = false;
    wchar_t key[64], val[48] = {};
    CacheKey(chrome, L"te", key, 64);
    if (Wh_GetStringValue(key, val, 48) && val[0]) {
        unsigned sr = 0;
        auto nt = (IMAGE_NT_HEADERS*)((BYTE*)chrome +
                                      ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
        if (swscanf_s(val, L"%x", &sr) == 1 && sr > 0x1000 &&
            sr + 0x100 < nt->OptionalHeader.SizeOfImage &&
            TabEdgeCheck(chrome, (BYTE*)chrome + sr, &pathOff)) {
            site = (BYTE*)chrome + sr;
            cached = true;
        }
    }
    if (!site) {
        if (g_cacheOnly) return false;
        for (int k = 0; k < 2 && !site; k++) {
            BYTE* hits[4];
            int n = FindAllExec(chrome, kTabFillShapes[k].site, hits, 4);
            if (n == 1) { site = hits[0] + kTabFillShapes[k].callAt; break; }
            char msg[64];
            int l = wsprintfA(msg, "tabedge: shape %d has %d sites\r\n", k, n);
            ModTrace(msg, l);
        }
        if (!site) { MTRACE("tabedge: no site, untouched"); return false; }
        if (!TabEdgeCheck(chrome, site, &pathOff)) {
            MTRACE("tabedge: site checks failed, untouched");
            return false;
        }
        swprintf_s(val, 48, L"%x", (unsigned)(site - (BYTE*)chrome));
        Wh_SetStringValue(key, val);
    }
    BYTE* orig = Rel32Target(site + 5, site + 1);
    BYTE* p = g_gradPage + 0x280;
    BYTE* t = p;
    static const BYTE pro[] = {
        0x53, 0x56, 0x57,                    // push rbx; push rsi; push rdi
        0x48, 0x83, 0xEC, 0x30,              // sub rsp,0x30
        0x48, 0x89, 0xCB,                    // mov rbx,rcx (canvas)
        0x4C, 0x89, 0xC6,                    // mov rsi,r8 (flags)
        0x48, 0x8D, 0xBC, 0x24,              // lea rdi,[rsp+disp32] (path)
    };
    memcpy(p, pro, sizeof(pro));
    p += sizeof(pro);
    // caller rsp = entry rsp + 8; entry = here + 0x30 + 3 pushes
    *(DWORD*)p = pathOff + 0x30 + 0x18 + 0x08;
    p += 4;
    *p++ = 0x48; *p++ = 0xB8; *(void**)p = orig; p += 8;  // mov rax,orig
    *p++ = 0xFF; *p++ = 0xD0;                               // call rax
    static const BYTE mid[] = {
        0x48, 0x89, 0xD9,                    // mov rcx,rbx
        0x48, 0x89, 0xFA,                    // mov rdx,rdi
        0x49, 0x89, 0xF0,                    // mov r8,rsi
        0x0F, 0x28, 0xDE,                    // movaps xmm3,xmm6 (scale)
    };
    memcpy(p, mid, sizeof(mid));
    p += sizeof(mid);
    *p++ = 0x48; *p++ = 0xB8; *(void**)p = (void*)&TabEdgeC; p += 8;
    *p++ = 0xFF; *p++ = 0xD0;
    static const BYTE epi[] = {
        0x48, 0x83, 0xC4, 0x30,              // add rsp,0x30
        0x5F, 0x5E, 0x5B, 0xC3,              // pop rdi; pop rsi; pop rbx; ret
    };
    memcpy(p, epi, sizeof(epi));
    p += sizeof(epi);
    FlushInstructionCache(GetCurrentProcess(), t, p - t);

    memcpy(g_pillOrig, site, 5);
    BYTE call[5] = {0xE8};
    *(INT32*)(call + 1) = (INT32)(t - (site + 5));
    DWORD op, tmp;
    if (!VirtualProtect(site, 5, PAGE_EXECUTE_READWRITE, &op)) {
        MTRACE("tabedge: protect failed");
        return false;
    }
    memcpy(site, call, 5);
    VirtualProtect(site, 5, op, &tmp);
    FlushInstructionCache(GetCurrentProcess(), site, 5);
    g_pillSite = site;
    char msg[96];
    int l = wsprintfA(msg, "tabedge: live%s site=%x path=%x\r\n",
                      cached ? " (remembered)" : "",
                      (unsigned)(site - (BYTE*)chrome), (unsigned)pathOff);
    ModTrace(msg, l);
    return true;
}


// ---- 1.3.6: arrows beside the centred address bar, no title bar line -------
// Helium centres the address bar inside the slot the toolbar layout gives it
// (GetCenteredLocationBarBounds on the toolbar view). Back, forward and reload
// keep their slot at the far left. The centring call is hooked to learn how
// far the bar moved (dx), and those buttons' SetBoundsRect calls are moved by
// the same dx, so they sit just left of the bar with their normal gap. Each
// button's own bounds are kept so the resize path, which moves only the
// address bar, can move them again.
struct GfxRect { int x, y, w, h; };
static const char kCenterBoundsSig[] =
    "41 57 41 56 41 54 56 57 53 48 83 EC 38 45 89 CE 4C 89 C7 48 89 D6 48 89 CB";
// mov rcx,[rbx+location_bar_view_] inside the centring body.
// 1.4.2: the offset is read from the code (0x5A8 on 0.22, 0x5A0 on 0.23).
static const char kCenterLbLoad[] = "48 8B 8B ?? ?? 00 00 48 8B 81 ?? ?? 00 00 48 81 C1";
// 1.4.7: the frame size and its offsets differ per build, so they are open.
static const char kSetBoundsSig[] =
    "41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC ?? ?? 00 00 "
    "44 0F 29 84 24 ?? ?? 00 00 0F 29 BC 24 ?? ?? 00 00 "
    "0F 29 B4 24 ?? ?? 00 00 48 89 CE 48 8B 05 ?? ?? ?? ?? 48 31 E0 "
    "48 89 84 24 ?? ?? 00 00 F3 0F 7E 02 F3 0F 7E 89 C8 01 00 00";

using CenterBoundsFn = GfxRect* (*)(void*, GfxRect*, const GfxRect*, int);
using SetBoundsFn = void (*)(void*, const GfxRect*);
static CenterBoundsFn g_centerOrig = nullptr;
static SetBoundsFn g_setBoundsOrig = nullptr;
static DWORD g_lbOff = 0;  // location_bar_view_ in ToolbarView
static bool g_arrowsHooked = false;
static SRWLOCK g_arrowLock = SRWLOCK_INIT;

// UI thread only.
struct ArrowSlot { void* view; GfxRect natural; GfxRect last; bool have; };
static ArrowSlot g_arrowSlots[4];
static int g_arrowLogs = 0;
// back_, forward_, reload_, home_ relative to location_bar_view_.
static const int kArrowRel[4] = {-0x38, -0x30, -0x28, -0x18};

// 1.3.8: the toolbar places the buttons before it centres the bar, so the
// buttons are moved right here, after the centring, by the same distance.
// Each button keeps its own spot from the layout; a spot that still equals
// what we set last time means the layout did not touch it.
static bool SaneBounds(const GfxRect& r) {
    return r.w > 0 && r.w <= 500 && r.h > 0 && r.h <= 500 &&
           r.y >= -50 && r.y <= 400 && r.x >= -100 && r.x <= 16000;
}

// 1.4.2: a new Helium can move the button members. Each pointer is checked
// before it is read: live writable memory with a vtable inside chrome.dll,
// and back and forward must be the same kind of button.
static HMODULE g_arrowChrome = nullptr;
static void* g_arrowOk[4];
static bool g_arrowPairChecked = false;

static bool ArrowViewOk(int i, void* p) {
    if (p == g_arrowOk[i]) return true;
    UINT_PTR a = (UINT_PTR)p;
    if (!a || (a & 7) || a < 0x10000 || a >= 0x7FFFFFFF0000ull) return false;
    MEMORY_BASIC_INFORMATION mbi;
    if (!VirtualQuery(p, &mbi, sizeof(mbi))) return false;
    if (mbi.State != MEM_COMMIT) return false;
    if (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) return false;
    DWORD pr = mbi.Protect & 0xFF;
    if (pr != PAGE_READWRITE && pr != PAGE_EXECUTE_READWRITE && pr != PAGE_WRITECOPY &&
        pr != PAGE_EXECUTE_WRITECOPY)
        return false;
    if ((BYTE*)mbi.BaseAddress + mbi.RegionSize < (BYTE*)p + 0x1d8) return false;
    if (!g_arrowChrome || !InImage(g_arrowChrome, *(void**)p)) return false;
    g_arrowOk[i] = p;
    return true;
}

static GfxRect* CenterBounds_Hook(void* tb, GfxRect* out, const GfxRect* in, int w) {
    GfxRect before = *in;
    GfxRect* r = g_centerOrig(tb, out, in, w);
    if (!tb || !r || !g_lbOff || !g_setBoundsOrig) return r;
    int dx = r->x - before.x;
    if (dx < 0 || dx > 8000) dx = 0;
    BYTE* t = (BYTE*)tb;
    if (!g_arrowPairChecked) {
        void* b0 = *(void**)(t + g_lbOff + kArrowRel[0]);
        void* b1 = *(void**)(t + g_lbOff + kArrowRel[1]);
        if (!ArrowViewOk(0, b0) || !ArrowViewOk(1, b1) || *(void**)b0 != *(void**)b1) {
            g_lbOff = 0;
            MTRACE("arrows: buttons do not look right, untouched");
            return r;
        }
        g_arrowPairChecked = true;
        MTRACE("arrows: back and forward buttons checked");
    }
    for (int i = 0; i < 4; i++) {
        void* view = *(void**)(t + g_lbOff + kArrowRel[i]);
        if (!view || !ArrowViewOk(i, view)) continue;
        GfxRect cur = *(GfxRect*)((BYTE*)view + 0x1c8);
        ArrowSlot& s = g_arrowSlots[i];
        if (s.have && s.view == view && memcmp(&cur, &s.last, sizeof(cur)) == 0) {
            // unchanged since our move: keep the layout's own spot
        } else {
            if (!SaneBounds(cur)) continue;
            // A new layout spot must sit left of the bar, on its row.
            if (cur.x + cur.w > before.x + 4) continue;
            int cy = cur.y + cur.h / 2, by = before.y + before.h / 2;
            if (cy - by > before.h || by - cy > before.h) continue;
            s.view = view; s.natural = cur; s.have = true;
        }
        GfxRect want = s.natural;
        want.x += dx;
        s.last = want;
        if (memcmp(&cur, &want, sizeof(cur)) != 0) {
            g_setBoundsOrig(view, &want);
            if (g_arrowLogs < 12) {
                g_arrowLogs++;
                char msg[96];
                int l = wsprintfA(msg, "arrows: button %d x=%d moved by %d\r\n",
                                  i, s.natural.x, dx);
                ModTrace(msg, l);
            }
        }
    }
    return r;
}

// One remembered spot per kind; a full search only outside the early call.
// 1.4.2: several patterns per spot, oldest first. The remembered spot holds
// when any of them matches there; otherwise the first pattern with exactly
// one match wins.
static BYTE* FindCachedSigs(HMODULE chrome, const wchar_t* kind, const char* const* sigs,
                            int count, bool cacheOnly) {
    wchar_t key[64], val[48] = {};
    CacheKey(chrome, kind, key, 64);
    auto nt = (IMAGE_NT_HEADERS*)((BYTE*)chrome +
                                  ((IMAGE_DOS_HEADER*)chrome)->e_lfanew);
    if (Wh_GetStringValue(key, val, 48) && val[0]) {
        unsigned sr = 0;
        if (swscanf_s(val, L"%x", &sr) == 1 && sr > 0x1000 &&
            sr + 0x100 < nt->OptionalHeader.SizeOfImage) {
            BYTE* e = (BYTE*)chrome + sr;
            for (int k = 0; k < count; k++)
                if (FindIn(e, 0x80, sigs[k]) == e) return e;
        }
    }
    if (cacheOnly) return nullptr;
    for (int k = 0; k < count; k++) {
        BYTE* hits[4];
        int n = FindAllExec(chrome, sigs[k], hits, 4);
        if (n == 1) {
            swprintf_s(val, 48, L"%x", (unsigned)(hits[0] - (BYTE*)chrome));
            Wh_SetStringValue(key, val);
            char msg[80];
            int l = wsprintfA(msg, "find: %S at %x (pattern %d)\r\n", kind,
                              (unsigned)(hits[0] - (BYTE*)chrome), k);
            ModTrace(msg, l);
            return hits[0];
        }
        char msg[80];
        int l = wsprintfA(msg, "find: %S pattern %d has %d matches\r\n", kind, k, n);
        ModTrace(msg, l);
    }
    char msg[80];
    int l = wsprintfA(msg, "find: %S not found, untouched\r\n", kind);
    ModTrace(msg, l);
    return nullptr;
}

static BYTE* FindCachedSig(HMODULE chrome, const wchar_t* kind, const char* sig,
                           bool cacheOnly) {
    const char* one[1] = {sig};
    return FindCachedSigs(chrome, kind, one, 1, cacheOnly);
}

static void ApplyArrowsLocked(HMODULE chrome, bool early) {
    bool pending = false;
    g_arrowChrome = chrome;
    if (!g_arrowsHooked) {
        BYTE* cb = FindCachedSig(chrome, L"cb", kCenterBoundsSig, early);
        BYTE* sb = cb ? FindCachedSig(chrome, L"sb", kSetBoundsSig, early) : nullptr;
        BYTE* ld = cb ? FindIn(cb, 0x300, kCenterLbLoad) : nullptr;
        DWORD off = ld ? *(DWORD*)(ld + 3) : 0;
        if (cb && sb && off >= 0x100 && off <= 0x2000 && (off & 7) == 0) {
            g_lbOff = off;
            g_setBoundsOrig = (SetBoundsFn)sb;
            if (Wh_SetFunctionHook((void*)cb, (void*)CenterBounds_Hook,
                                   (void**)&g_centerOrig)) {
                g_arrowsHooked = true;
                pending = true;
                char msg[96];
                int l = wsprintfA(msg, "arrows: hooked cb=%x sb=%x bar=%x\r\n",
                                  (unsigned)(cb - (BYTE*)chrome),
                                  (unsigned)(sb - (BYTE*)chrome), (unsigned)off);
                ModTrace(msg, l);
            } else {
                MTRACE("arrows: hook refused");
            }
        } else if (!early) {
            MTRACE("arrows: centring spot not found, untouched");
        }
    }
    if (pending && !g_heliumInInit && !Wh_ApplyHookOperations())
        MTRACE("arrows: hooks did not apply");
}

static void ApplyArrowsAndSeam(bool early) {
    HMODULE chrome = GetModuleHandleW(L"chrome.dll");
    if (!chrome) return;
    AcquireSRWLockExclusive(&g_arrowLock);
    ApplyArrowsLocked(chrome, early);
    ReleaseSRWLockExclusive(&g_arrowLock);
}

static void ApplyArrowsEarly() { ApplyArrowsAndSeam(true); }

static bool ApplyV320Locked();
static bool ApplyV320() {
    AcquireSRWLockExclusive(&g_v320Lock);
    bool r = ApplyV320Locked();
    ReleaseSRWLockExclusive(&g_v320Lock);
    return r;
}

// Called from the loader hook the moment chrome.dll loads: remembered spots
// only, so the first window is built with the ring and without the button.
static void ApplyV320Early() {
    AcquireSRWLockExclusive(&g_v320Lock);
    g_cacheOnly = true;
    ApplyV320Locked();
    g_cacheOnly = false;
    ReleaseSRWLockExclusive(&g_v320Lock);
}

// 1.4.1: the hover ring pieces. Every spot is found by its bytes; any that
// is missing leaves that part stock.
static const char kHlSolidSig[] =
    "41 56 56 57 55 53 48 83 EC 70 66 44 0F 7F 44 24 60 0F 29 7C 24 50 0F 29 74 24 40 "
    "44 89 C5 48 89 D3 48 89 CE 48 8B 05 ?? ?? ?? ?? 48 31 E0 48 89 44 24 38 48 8D 05 "
    "?? ?? ?? ?? 48 89 01 48 8B 02 48 89 41 08 31 C0 48 89 41 10 C7 41 18 6F 12 03 3E";
static const char kHlRoundSig[] =
    "41 57 41 56 56 57 55 53 48 83 EC 38 4C 89 CF 44 89 C3 49 89 D6 48 89 CE 8B AC 24 "
    "90 00 00 00 48 8B 05 ?? ?? ?? ?? 48 31 E0 48 89 44 24 30 B9 20 00 00 00 E8";
static const char kHlDefopSig[] =
    "45 31 C0 4D 89 F9 E8 ?? ?? ?? ?? 4C 89 36 80 BF ?? ?? 00 00 01 0F 85 ?? ?? ?? ?? "
    "F3 0F 10 87 ?? ?? 00 00 F3 41 0F 11 46 18 E9";
// 1.4.2: the same three pieces on Helium 0.23.
static const char kHlSolidSig23[] =
    "41 57 41 56 56 57 55 53 48 83 EC 58 44 89 C5 48 89 D3 48 89 CE 48 8B 05 ?? ?? ?? ?? "
    "48 31 E0 48 89 44 24 50 48 8D 05 ?? ?? ?? ?? 48 89 01 48 8B 02 48 89 41 08 45 31 FF "
    "4C 89 79 10 C7 41 18 6F 12 03 3E";
static const char kHlRoundSigGen[] =
    "41 57 41 56 56 57 55 53 48 83 EC 38 4C 89 CF 44 89 C3 49 89 D6 48 89 CE 8B AC 24 "
    "90 00 00 00 48 8B 05 ?? ?? ?? ?? 48 31 E0 48 89 44 24 30";
static const char kHlDefopSig23[] =
    "45 31 C0 4D 89 ?? E8 ?? ?? ?? ?? 4C 89 ?? 80 BF ?? ?? 00 00 01";
static const char* const kHlSolidSigs[2] = {kHlSolidSig, kHlSolidSig23};
static const char* const kHlRoundSigs[2] = {kHlRoundSig, kHlRoundSigGen};
static const char* const kHlDefopSigs[2] = {kHlDefopSig, kHlDefopSig23};
static const char kHlOp6Sig[] =
    "E8 ?? ?? ?? ?? 4C 89 36 F3 0F 5E 35 ?? ?? ?? ?? F3 41 0F 11 76 18";
static const char kHlOp7Sig[] =
    "E8 ?? ?? ?? ?? 4C 89 3E F3 0F 5E 35 ?? ?? ?? ?? F3 41 0F 11 77 18";
static const char kHlRrSig[] =
    "F3 0F 2A 47 18 F3 0F 59 C6 F3 0F 2C F8 4C 8D 7C 24 20 4C 89 F9 4C 89 EA E8 ?? ?? ?? ?? "
    "4C 89 F1 4C 89 FA 41 89 F8 49 89 F1 E8";

// The callers that set a hover layer's strength right after making it read
// 1.0 from the page instead, so the ring shows at full colour.
static void HlSetOpacity(bool on) {
    if (on == g_hlOpOn) return;
    if (on && !g_gradPage) return;
    BYTE* one = g_gradPage ? g_gradPage + 0x400 : nullptr;
    if (g_hlDefop) {
        const int jl = g_hlDefopLen;
        if (on) {
            BYTE b[14] = {};
            if (jl == 6) {
                const BYTE nop6[6] = {0x66, 0x0F, 0x1F, 0x44, 0x00, 0x00};
                memcpy(b, nop6, 6);
            } else {
                b[0] = 0x66; b[1] = 0x90;
            }
            b[jl] = 0xF3; b[jl + 1] = 0x0F; b[jl + 2] = 0x10; b[jl + 3] = 0x05;
            INT32 rel = (INT32)(one - (g_hlDefop + 0x15 + jl + 8));
            memcpy(b + jl + 4, &rel, 4);
            PatchBytes(g_hlDefop + 0x15, b, jl + 8);
        } else {
            PatchBytes(g_hlDefop + 0x15, g_hlDefopOrig, jl + 8);
        }
    }
    for (int i = 0; i < g_hlOpCount; i++) {
        if (on) {
            BYTE b[8];
            memcpy(b, g_hlOpsOrig[i], 8);
            b[2] = 0x10;  // divss -> movss
            INT32 rel = (INT32)(one - (g_hlOps[i] + 16));
            memcpy(b + 4, &rel, 4);
            PatchBytes(g_hlOps[i] + 8, b, 8);
        } else {
            PatchBytes(g_hlOps[i] + 8, g_hlOpsOrig[i], 8);
        }
    }
    g_hlOpOn = on;
}

static bool ApplyHover(HMODULE chrome) {
    PCWSTR cmd = GetCommandLineW();
    if (!cmd || wcsstr(cmd, L"--type=")) return true;  // browser process only
    if (!g_gradPage) return false;
    const bool co = g_cacheOnly;
    BYTE* so = g_hlHooked ? nullptr : FindCachedSigs(chrome, L"hs", kHlSolidSigs, 2, co);
    BYTE* ro = g_hlHooked ? nullptr : FindCachedSigs(chrome, L"hr", kHlRoundSigs, 2, co);
    BYTE* rr = g_hlRrSite ? nullptr : FindCachedSig(chrome, L"hx", kHlRrSig, co);
    if (co && !(g_hlHooked || (so && ro)) ) return false;
    if (co && !(g_hlRrSite || rr)) return false;
    bool pending = false;
    if (!g_hlHooked && so && ro) {
        if (Wh_SetFunctionHook((void*)so, (void*)HlSolidHook, (void**)&g_hlSolidOrig) &&
            Wh_SetFunctionHook((void*)ro, (void*)HlRoundHook, (void**)&g_hlRoundOrig)) {
            g_hlHooked = true;
            pending = true;
        } else {
            MTRACE("hover: hook refused");
        }
    }
    if (!g_hlRrSite && rr && InImage(chrome, Rel32Target(rr + 46, rr + 42))) {
        *(float*)(g_gradPage + 0x400) = 1.0f;
        BYTE* cell = g_gradPage + 0x480;
        *(float*)cell = 1.0f;
        g_hlScaleCell = (volatile float*)cell;
        BYTE* t = g_gradPage + 0x440;
        t[0] = 0xF3; t[1] = 0x0F; t[2] = 0x11; t[3] = 0x35;  // movss [cell], xmm6
        INT32 rel = (INT32)(cell - (t + 8));
        memcpy(t + 4, &rel, 4);
        t[8] = 0x48; t[9] = 0xB8;  // mov rax, HlGradFillC
        void* fn = (void*)HlGradFillC;
        memcpy(t + 10, &fn, 8);
        t[18] = 0xFF; t[19] = 0xE0;  // jmp rax
        FlushInstructionCache(GetCurrentProcess(), t, 20);
        g_rrOrig = (GfxRRFn)Rel32Target(rr + 46, rr + 42);
        g_hlRrRelOrig = *(INT32*)(rr + 42);
        INT32 nrel = (INT32)(t - (rr + 46));
        if (PatchBytes(rr + 42, &nrel, 4)) g_hlRrSite = rr;
    }
    if (!co && !g_hlOpsTried) {
        g_hlOpsTried = true;
        *(float*)(g_gradPage + 0x400) = 1.0f;
        BYTE* df = FindCachedSigs(chrome, L"hd", kHlDefopSigs, 2, false);
        if (df) {
            int jl = 0;
            if (df[0x15] == 0x0F && df[0x16] == 0x85) jl = 6;
            else if (df[0x15] == 0x75) jl = 2;
            const BYTE ld[4] = {0xF3, 0x0F, 0x10, 0x87};
            if (jl && memcmp(df + 0x15 + jl, ld, 4) == 0) {
                g_hlDefop = df;
                g_hlDefopLen = jl;
                memcpy(g_hlDefopOrig, df + 0x15, jl + 8);
            } else {
                MTRACE("hover: default strength spot looks wrong, untouched");
            }
        }
        const char* sigs[2] = {kHlOp6Sig, kHlOp7Sig};
        for (int s = 0; s < 2; s++) {
            BYTE* hits[8];
            int n = FindAllExec(chrome, sigs[s], hits, 8);
            if (n == 2 && g_hlOpCount + 2 <= 4) {
                for (int i = 0; i < 2; i++) {
                    g_hlOps[g_hlOpCount] = hits[i];
                    memcpy(g_hlOpsOrig[g_hlOpCount], hits[i] + 8, 8);
                    g_hlOpCount++;
                }
            } else {
                char msg[80];
                int l = wsprintfA(msg, "hover: strength spot %d has %d matches, untouched\r\n", s, n);
                ModTrace(msg, l);
            }
        }
        HlSetOpacity(!g_set.stockHover);
    }
    {
        char msg[128];
        int l = wsprintfA(msg, "hover: hooks=%d paint=%d strength=%d+%d early=%d\r\n",
                          (int)g_hlHooked, g_hlRrSite ? 1 : 0, g_hlDefop ? 1 : 0, g_hlOpCount,
                          (int)co);
        ModTrace(msg, l);
    }
    if (pending && !g_heliumInInit && !Wh_ApplyHookOperations())
        MTRACE("hover: hooks did not apply");
    return !co;
}

static bool ApplyV320Locked() {
    if (g_gradApplied && g_pillDone && g_hlDone) return true;
    HMODULE chrome = GetModuleHandleW(L"chrome.dll");
    if (!chrome) return false;
    g_chromeBase = (BYTE*)chrome;
    bool omni = g_omniSite != nullptr || ApplyOmniRing(chrome);
    bool ntab = g_ntSite != nullptr || ApplyNewTabHide(chrome);
    // The pill edge rides on the omnibox layer's resolved pieces; it stays
    // best-effort so a miss there never takes the omnibox or new-tab work down.
    bool wasApplied = g_gradApplied;
    if (omni && !g_pillDone) {
        // A remembered-only pass may skip the pill; only a full search or a
        // hit ends its tries, so the next normal pass searches for it.
        if (ApplyTabEdge(chrome) || !g_cacheOnly) g_pillDone = true;
    }
    if (omni && !g_hlDone && g_gradPage) {
        if (ApplyHover(chrome) || !g_cacheOnly) g_hlDone = true;
    }
    if (omni && ntab) g_gradApplied = true;
    if ((omni || ntab) && !(wasApplied && !g_pillSite)) {
        NudgeCtx nc;
        nc.pid = GetCurrentProcessId();
        nc.n = 0;
        EnumWindows(NudgeEnum, (LPARAM)&nc);
        for (int i = 0; i < nc.n; i++)
            PostMessageW(nc.hwnds[i], WM_THEMECHANGED, 0, 0);
    }
    return g_gradApplied;
}

// v3.9.0: make changes show on windows that are already open. Enabling the
// mod or saving a setting used to wait for the next browser start for the
// see-through and frame layers, and up to two seconds for the blur.
// WM_DWMCOMPOSITIONCHANGED makes Chromium ask again whether the window is
// see-through and which frame it uses, so a patch written just now is
// answered on open windows too; WM_THEMECHANGED re-lays the caption. Only
// posts, so it is safe from any thread.
static void LiveRefresh(bool backdrop) {
    if (!GetModuleHandleW(L"chrome.dll")) return;
    if (backdrop) {
        BackdropCtx ctx = { GetCurrentProcessId() };
        EnumWindows(BackdropEnumProc, (LPARAM)&ctx);
    }
    NudgeCtx nc;
    nc.pid = GetCurrentProcessId();
    nc.n = 0;
    EnumWindows(NudgeEnum, (LPARAM)&nc);
    for (int i = 0; i < nc.n; i++) {
        PostMessageW(nc.hwnds[i], WM_DWMCOMPOSITIONCHANGED, 0, 0);
        PostMessageW(nc.hwnds[i], WM_THEMECHANGED, 0, 0);
    }
    MTRACE("live: refresh posted");
}

// Takes every open window back to stock blur: no accent, so Windows draws
// the window the way the browser asked for it.
static BOOL CALLBACK ClearAccentEnumProc(HWND hwnd, LPARAM lp) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid != (DWORD)lp) return TRUE;
    wchar_t cls[64];
    if (!GetClassNameW(hwnd, cls, 64) || wcscmp(cls, L"Chrome_WidgetWin_1") != 0)
        return TRUE;
    PFN_SetWindowCompositionAttribute wca = GetSetWindowCompositionAttribute();
    if (wca) {
        ACCENTPOLICY off = { 0, 0, 0, 0 };
        WINDOWCOMPOSITIONATTRDATA d = { 19, &off, sizeof(off) };
        wca(hwnd, &d);
    }
    RemovePropW(hwnd, L"HeliumAcrylicPopupClear");
    RemovePropW(hwnd, L"HeliumBackdropGen");
    ReleaseWholeFrame(hwnd);
    RemovePropW(hwnd, L"HeliumColorNudgeN");
    RemovePropW(hwnd, L"HeliumColorNudgeT");
    return TRUE;
}

static void RestoreAcrylic() {
    if (!g_acrylicApplied || !g_acrylicTarget) return;
    DWORD oldProtect, tmp;
    if (VirtualProtect(g_acrylicTarget, sizeof(g_acrylicOriginal), PAGE_EXECUTE_READWRITE, &oldProtect)) {
        memcpy(g_acrylicTarget, g_acrylicOriginal, sizeof(g_acrylicOriginal));
        VirtualProtect(g_acrylicTarget, sizeof(g_acrylicOriginal), oldProtect, &tmp);
    }
    g_acrylicApplied = false;
}

static void RestoreFrame() {
    for (int i = 0; i < 4; i++) {
        if (g_frameSites[i].applied && g_frameSites[i].target) {
            DWORD oldProtect, tmp;
            if (VirtualProtect(g_frameSites[i].target, g_frameSites[i].size,
                               PAGE_EXECUTE_READWRITE, &oldProtect)) {
                memcpy(g_frameSites[i].target, g_frameSites[i].original,
                       g_frameSites[i].size);
                VirtualProtect(g_frameSites[i].target, g_frameSites[i].size,
                               oldProtect, &tmp);
            }
            g_frameSites[i].applied = false;
        }
    }
    g_frameApplied = false;
}

// Helium's docked column does not use this blur: the blur returns at once while
// the column is docked, so skipping it changes nothing on screen. It stays
// hooked because its place in the code is the only stable name the frame fill
// below can be found from. The paint is the one function near the class name
// that scales an alpha by 255 and strokes at 8. Any other result is left alone.
using SidePaintFn = void (*)(void*, void*);
static SidePaintFn g_sidePaintOrig = nullptr;
static void* g_sidePaintTarget = nullptr;
static int g_sideMisses = 0;
static SRWLOCK g_sideLock = SRWLOCK_INIT;

static void SideColumnPaint_Hook(void* self, void* canvas) {
    if (!g_set.acrylic || g_stop) {
        if (g_sidePaintOrig) g_sidePaintOrig(self, canvas);
        return;
    }
    static std::atomic<int> noted{0};
    if (noted.fetch_add(1, std::memory_order_relaxed) == 0)
        Wh_Log(L"glass: side column uses the window glass");
}

static const BYTE* RipTarget(const BYTE* insn, int len, const BYTE* base, SIZE_T imageSize) {
    INT32 disp;
    memcpy(&disp, insn + (len - 4), 4);
    uintptr_t addr = (uintptr_t)insn + (uintptr_t)len;
    if (disp < 0) {
        uintptr_t back = (uintptr_t)(-(int64_t)disp);
        if (back > addr) return nullptr;
        addr -= back;
    } else {
        addr += (uintptr_t)disp;
    }
    if (addr < (uintptr_t)base || addr - (uintptr_t)base >= imageSize) return nullptr;
    return (const BYTE*)addr;
}

static void* FindSideColumnPaint(HMODULE chrome) {
    auto* base = (BYTE*)chrome;
    auto* dos = (IMAGE_DOS_HEADER*)base;
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return nullptr;
    auto* nt = (IMAGE_NT_HEADERS*)(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return nullptr;
    SIZE_T imageSize = nt->OptionalHeader.SizeOfImage;
    auto* sec = IMAGE_FIRST_SECTION(nt);
    static const char needle[] = "VerticalTabStripBackgroundBlurBackdrop";
    const size_t nlen = sizeof(needle) - 1;
    const BYTE* str = nullptr;
    int strHits = 0;
    const BYTE* pdata = nullptr;
    DWORD pdataBytes = 0;
    for (WORD s = 0; s < nt->FileHeader.NumberOfSections; s++) {
        DWORD va = sec[s].VirtualAddress;
        DWORD vsz = sec[s].Misc.VirtualSize;
        DWORD rawSz = sec[s].SizeOfRawData;
        if (va >= imageSize) continue;
        DWORD size = vsz < rawSz ? vsz : rawSz;
        if ((SIZE_T)va + size > imageSize) size = (DWORD)(imageSize - va);
        BYTE* start = base + va;
        if (!memcmp(sec[s].Name, ".pdata\0\0", 8)) {
            pdata = start;
            pdataBytes = size;
        }
        if (size < nlen + 1) continue;
        for (DWORD o = 0; o + nlen + 1 <= size; o++) {
            if (start[o] != (BYTE)needle[0]) continue;
            if (memcmp(start + o, needle, nlen) == 0 && start[o + nlen] == 0) {
                strHits++;
                str = start + o;
                if (strHits > 1) return nullptr;
            }
        }
    }
    if (strHits != 1 || !pdata || pdataBytes < 12) return nullptr;
    const BYTE* lea = nullptr;
    int leaHits = 0;
    for (WORD s = 0; s < nt->FileHeader.NumberOfSections; s++) {
        if (!(sec[s].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
        DWORD va = sec[s].VirtualAddress;
        DWORD vsz = sec[s].Misc.VirtualSize;
        DWORD rawSz = sec[s].SizeOfRawData;
        if (va >= imageSize) continue;
        DWORD size = vsz < rawSz ? vsz : rawSz;
        if ((SIZE_T)va + size > imageSize) size = (DWORD)(imageSize - va);
        if (size < 7) continue;
        BYTE* start = base + va;
        for (DWORD o = 0; o + 7 <= size; o++) {
            BYTE* p = start + o;
            if (!((p[0] == 0x48 || p[0] == 0x4C) && p[1] == 0x8D && (p[2] & 0xC7) == 0x05))
                continue;
            if (RipTarget(p, 7, base, imageSize) == str) {
                leaHits++;
                lea = p;
                if (leaHits > 1) return nullptr;
            }
        }
    }
    if (leaHits != 1) return nullptr;
    struct RtFn {
        DWORD begin, end, unwind;
    };
    DWORD count = pdataBytes / sizeof(RtFn);
    auto* table = (const RtFn*)pdata;
    DWORD leaRva = (DWORD)(lea - base);
    const DWORD window = 0x8000;
    DWORD loRva = leaRva > window ? leaRva - window : 0;
    DWORD hiRva = leaRva + window;
    DWORD lo = 0, hi = count;
    while (lo < hi) {
        DWORD mid = lo + (hi - lo) / 2;
        if (table[mid].begin < loRva) lo = mid + 1;
        else hi = mid;
    }
    void* found = nullptr;
    int hits = 0;
    static const BYTE k255[4] = {0x00, 0x00, 0x7F, 0x43};
    static const BYTE k8[4] = {0x00, 0x00, 0x00, 0x41};
    for (DWORD i = lo; i < count; i++) {
        DWORD b = table[i].begin, e = table[i].end;
        if (b > hiRva) break;
        if (e <= b || e - b > 0x4000 || (SIZE_T)e > imageSize) continue;
        BYTE* code = base + b;
        DWORD len = e - b;
        bool has255 = false, has8 = false;
        for (DWORD j = 0; j + 4 <= len; j++) {
            if (memcmp(code + j, k8, 4) == 0) {
                has8 = true;
                break;
            }
        }
        for (DWORD j = 0; j + 8 <= len; j++) {
            if (code[j] != 0xF3 || code[j + 1] != 0x0F) continue;
            bool mul = code[j + 2] == 0x59;
            bool mov = code[j + 2] == 0x10;
            if (!(mul || mov) || (code[j + 3] & 0xC7) != 0x05) continue;
            const BYTE* t = RipTarget(code + j, 8, base, imageSize);
            if (!t || (SIZE_T)(t - base) + 4 > imageSize) continue;
            if (mul && memcmp(t, k255, 4) == 0) has255 = true;
            if (memcmp(t, k8, 4) == 0) has8 = true;
            if (has255 && has8) break;
        }
        if (has255 && has8) {
            hits++;
            found = code;
            if (hits > 1) return nullptr;
        }
    }
    return hits == 1 ? found : nullptr;
}

static void InstallSideColumnPaint() {
    HMODULE chrome = GetModuleHandleW(L"chrome.dll");
    if (!chrome) return;
    AcquireSRWLockExclusive(&g_sideLock);
    if (g_sidePaintTarget || g_sideMisses >= 2) {
        ReleaseSRWLockExclusive(&g_sideLock);
        return;
    }
    void* fn = FindSideColumnPaint(chrome);
    if (!fn) {
        g_sideMisses++;
        Wh_Log(L"glass: side column paint not found, Helium still paints it");
        ReleaseSRWLockExclusive(&g_sideLock);
        return;
    }
    if (!Wh_SetFunctionHook(fn, (void*)SideColumnPaint_Hook, (void**)&g_sidePaintOrig)) {
        g_sideMisses++;
        Wh_Log(L"glass: side column paint hook was refused");
        ReleaseSRWLockExclusive(&g_sideLock);
        return;
    }
    g_sidePaintTarget = fn;
    size_t rva = (size_t)((BYTE*)fn - (BYTE*)chrome);
    ReleaseSRWLockExclusive(&g_sideLock);
    if (!g_heliumInInit && !Wh_ApplyHookOperations()) {
        Wh_Log(L"glass: side column paint hook did not apply");
        return;
    }
    Wh_Log(L"glass: side column paint hooked at RVA 0x%zX", rva);
}

// The docked column and the toolbar are one rounded fill. There is no symbol
// file, so the fill is found from the blur above: the next slot in that
// vtable paints a view's background, that function names the field a
// background is stored in, and the one function that stores a new object
// there is where this fill is built. A build that does not match once is
// left alone, so an update cannot hook the wrong paint.
using FrameFillFn = void (*)(void*, void*, void*);
static FrameFillFn g_frameFillOrig = nullptr;
static void* g_frameFillTarget = nullptr;
static int g_frameFillMisses = 0;
static SRWLOCK g_frameFillLock = SRWLOCK_INIT;

struct PdataFn { DWORD begin, end, unwind; };

static void FrameFill_Hook(void* self, void* canvas, void* view) {
    if (!g_set.acrylic || g_stop) {
        if (g_frameFillOrig) g_frameFillOrig(self, canvas, view);
        return;
    }
    static std::atomic_flag noted = ATOMIC_FLAG_INIT;
    if (!noted.test_and_set(std::memory_order_relaxed)) {
        Wh_Log(L"glass: frame fill left off, column and toolbar use the window glass");
    }
}

static bool PdataBounds(const PdataFn* table, DWORD count, DWORD rva, DWORD* begin, DWORD* end) {
    DWORD lo = 0, hi = count;
    while (lo < hi) {
        DWORD mid = lo + (hi - lo) / 2;
        if (table[mid].begin <= rva) {
            if (rva < table[mid].end) {
                *begin = table[mid].begin;
                *end = table[mid].end;
                return table[mid].begin < table[mid].end;
            }
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    return false;
}

static void* FindFrameFill(HMODULE chrome, int* stage) {
    *stage = 1;
    void* backdrop = FindSideColumnPaint(chrome);
    if (!backdrop) return nullptr;

    auto* base = (BYTE*)chrome;
    auto* dos = (IMAGE_DOS_HEADER*)base;
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return nullptr;
    auto* nt = (IMAGE_NT_HEADERS*)(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE) return nullptr;
    SIZE_T imageSize = nt->OptionalHeader.SizeOfImage;
    auto* sec = IMAGE_FIRST_SECTION(nt);
    const PdataFn* pdata = nullptr;
    DWORD pdataCount = 0;
    for (WORD s = 0; s < nt->FileHeader.NumberOfSections; s++) {
        if (memcmp(sec[s].Name, ".pdata\0\0", 8) != 0) continue;
        DWORD va = sec[s].VirtualAddress;
        DWORD vsz = sec[s].Misc.VirtualSize;
        DWORD rawSz = sec[s].SizeOfRawData;
        if (va >= imageSize) break;
        DWORD size = vsz < rawSz ? vsz : rawSz;
        if ((SIZE_T)va + size > imageSize) size = (DWORD)(imageSize - va);
        pdata = (const PdataFn*)(base + va);
        pdataCount = size / sizeof(PdataFn);
        break;
    }
    if (!pdata || pdataCount < 2) return nullptr;

    *stage = 2;
    const BYTE* vtSlot = nullptr;
    int vtHits = 0;
    for (WORD s = 0; s < nt->FileHeader.NumberOfSections; s++) {
        if (sec[s].Characteristics & IMAGE_SCN_MEM_EXECUTE) continue;
        DWORD va = sec[s].VirtualAddress;
        DWORD vsz = sec[s].Misc.VirtualSize;
        DWORD rawSz = sec[s].SizeOfRawData;
        if (va >= imageSize) continue;
        DWORD size = vsz < rawSz ? vsz : rawSz;
        if ((SIZE_T)va + size > imageSize) size = (DWORD)(imageSize - va);
        const BYTE* start = base + va;
        for (DWORD o = 0; o + 8 <= size; o += 8) {
            if (memcmp(start + o, &backdrop, sizeof(void*)) != 0) continue;
            vtHits++;
            vtSlot = start + o;
            if (vtHits > 1) return nullptr;
        }
    }
    if (vtHits != 1 || !vtSlot) return nullptr;

    *stage = 3;
    void* nextFn = nullptr;
    memcpy(&nextFn, vtSlot + 8, sizeof(void*));
    if ((BYTE*)nextFn < base || (SIZE_T)((BYTE*)nextFn - base) >= imageSize) return nullptr;
    DWORD bgRva = (DWORD)((BYTE*)nextFn - base);
    DWORD bgEnd = 0;
    if (!PdataBounds(pdata, pdataCount, bgRva, &bgRva, &bgEnd) || bgRva != (DWORD)((BYTE*)nextFn - base))
        return nullptr;
    DWORD bgLen = bgEnd - bgRva;
    if (bgLen < 0x40 || bgLen > 0x400) return nullptr;

    *stage = 4;
    const BYTE* bg = base + bgRva;
    struct DispCount { DWORD disp; int n; };
    DispCount disps[16] = {};
    int nd = 0;
    for (DWORD i = 0; i + 7 <= bgLen; i++) {
        BYTE rex = bg[i];
        if (rex != 0x48 && rex != 0x49 && rex != 0x4C && rex != 0x4D) continue;
        if (bg[i + 1] != 0x8B) continue;
        BYTE modrm = bg[i + 2];
        if ((modrm >> 6) != 2 || (modrm & 7) == 4) continue;
        DWORD disp = 0;
        memcpy(&disp, bg + i + 3, 4);
        if (disp < 0x100 || disp > 0x400) continue;
        int slot = -1;
        for (int k = 0; k < nd; k++) if (disps[k].disp == disp) slot = k;
        if (slot < 0) {
            if (nd >= 16) return nullptr;
            disps[nd].disp = disp;
            disps[nd].n = 1;
            nd++;
        } else {
            disps[slot].n++;
        }
        i += 6;
    }
    DWORD bgDisp = 0;
    int repeated = 0;
    for (int k = 0; k < nd; k++) {
        if (disps[k].n >= 2) { repeated++; bgDisp = disps[k].disp; }
    }
    if (repeated != 1) return nullptr;
    DWORD paintSlot = 0;
    bool slotSet = false;
    for (DWORD i = 0; i + 7 <= bgLen; i++) {
        if (bg[i] != 0x48 || bg[i + 1] != 0x8B) continue;
        BYTE modrm = bg[i + 2];
        if (modrm != 0x00 && modrm != 0x01 && modrm != 0x02 && modrm != 0x03 &&
            modrm != 0x06 && modrm != 0x07) continue;
        DWORD got = 0;
        bool hit = false;
        if (bg[i + 3] == 0x48 && bg[i + 4] == 0x8B && bg[i + 5] == 0x40) {
            got = bg[i + 6];
            hit = true;
        } else if (i + 10 <= bgLen && bg[i + 3] == 0x48 && bg[i + 4] == 0x8B &&
                   (bg[i + 5] & 0xC0) == 0x80) {
            memcpy(&got, bg + i + 6, 4);
            hit = got <= 0x80;
        }
        if (!hit) continue;
        if (!slotSet) { paintSlot = got; slotSet = true; }
        else if (got != paintSlot) return nullptr;
    }
    if (!slotSet || (paintSlot & 7) || paintSlot > 0x80) return nullptr;

    *stage = 5;
    static const BYTE kTake[10] = {0x48, 0x8B, 0x02, 0x48, 0xC7, 0x02, 0x00, 0x00, 0x00, 0x00};
    static const BYTE kDtor[8] = {0x48, 0x8B, 0x00, 0xBA, 0x01, 0x00, 0x00, 0x00};
    BYTE dispB[4];
    memcpy(dispB, &bgDisp, 4);
    void* setter = nullptr;
    int setterHits = 0;
    for (WORD s = 0; s < nt->FileHeader.NumberOfSections && setterHits < 2; s++) {
        if (!(sec[s].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
        DWORD va = sec[s].VirtualAddress;
        DWORD vsz = sec[s].Misc.VirtualSize;
        DWORD rawSz = sec[s].SizeOfRawData;
        if (va >= imageSize) continue;
        DWORD size = vsz < rawSz ? vsz : rawSz;
        if ((SIZE_T)va + size > imageSize) size = (DWORD)(imageSize - va);
        const BYTE* start = base + va;
        if (size < 48) continue;
        for (DWORD o = 0; o + 48 <= size; o++) {
            if (memcmp(start + o, kTake, 10) != 0) continue;
            bool load = false, store = false, dtor = false;
            for (DWORD k = 0; k + 7 <= 36; k++) {
                if (memcmp(start + o + k + 3, dispB, 4) != 0) continue;
                BYTE modrm = start[o + k + 2];
                if ((modrm & 0xC0) != 0x80) continue;
                if (start[o + k] == 0x48 && start[o + k + 1] == 0x8B) load = true;
                if (start[o + k] == 0x48 && start[o + k + 1] == 0x89) store = true;
            }
            for (DWORD k = 0; k + 8 <= 48; k++) {
                if (memcmp(start + o + k, kDtor, 8) == 0) { dtor = true; break; }
            }
            if (!load || !store || !dtor) continue;
            DWORD rva = (DWORD)((start + o) - base);
            DWORD b = 0, e = 0;
            if (!PdataBounds(pdata, pdataCount, rva, &b, &e)) continue;
            void* fn = base + b;
            if (fn != setter) { setterHits++; setter = fn; }
            if (setterHits > 1) return nullptr;
        }
    }
    if (setterHits != 1) return nullptr;

    *stage = 6;
    struct CtorGroup { const BYTE* fn; int n; };
    CtorGroup groups[128] = {};
    int ng = 0;
    for (WORD s = 0; s < nt->FileHeader.NumberOfSections; s++) {
        if (!(sec[s].Characteristics & IMAGE_SCN_MEM_EXECUTE)) continue;
        DWORD va = sec[s].VirtualAddress;
        DWORD vsz = sec[s].Misc.VirtualSize;
        DWORD rawSz = sec[s].SizeOfRawData;
        if (va >= imageSize) continue;
        DWORD size = vsz < rawSz ? vsz : rawSz;
        if ((SIZE_T)va + size > imageSize) size = (DWORD)(imageSize - va);
        const BYTE* start = base + va;
        if (size < 5) continue;
        for (DWORD o = 0; o + 5 <= size; o++) {
            if (start[o] != 0xE8) continue;
            INT32 rel = 0;
            memcpy(&rel, start + o + 1, 4);
            const BYTE* tgt = start + o + 5 + rel;
            if (tgt != setter) continue;
            const BYTE* prev = nullptr;
            for (int back = 5; back < 0x40; back++) {
                if ((int)o - back < 0) break;
                const BYTE* q = start + o - back;
                if (*q != 0xE8 || (SIZE_T)(q - base) + 5 > imageSize) continue;
                INT32 rel2 = 0;
                memcpy(&rel2, q + 1, 4);
                const BYTE* tgt2 = q + 5 + rel2;
                if (tgt2 < base || (SIZE_T)(tgt2 - base) >= imageSize) continue;
                DWORD b2 = 0, e2 = 0;
                DWORD r2 = (DWORD)(tgt2 - base);
                if (!PdataBounds(pdata, pdataCount, r2, &b2, &e2) || b2 != r2) continue;
                prev = tgt2;
                break;
            }
            if (!prev) continue;
            int g = -1;
            for (int k = 0; k < ng; k++) if (groups[k].fn == prev) g = k;
            if (g < 0) {
                // A truncated set cannot establish a unique match on a new build.
                if (ng >= (int)(sizeof(groups) / sizeof(groups[0]))) return nullptr;
                groups[ng].fn = prev;
                groups[ng].n = 1;
                ng++;
            } else if (groups[g].n < 9) {
                groups[g].n++;
            }
        }
    }
    const BYTE* chosenVt = nullptr;
    int chosen = 0;
    static const BYTE kSent[4] = {0x00, 0x00, 0xFF, 0xFF};
    for (int g = 0; g < ng; g++) {
        if (groups[g].n < 2 || groups[g].n > 8) continue;
        DWORD b = 0, e = 0;
        DWORD rva = (DWORD)(groups[g].fn - base);
        if (!PdataBounds(pdata, pdataCount, rva, &b, &e) || b != rva) continue;
        DWORD size = e - b;
        if (size < 0x60 || size > 0x300) continue;
        const BYTE* blob = base + b;
        const BYTE* vts[4] = {};
        int nv = 0;
        bool sent = false;
        for (DWORD k = 0; k + 7 <= size; k++) {
            if (blob[k] == 0xC7 && blob[k + 2] == 0x08 &&
                memcmp(blob + k + 3, kSent, 4) == 0) sent = true;
            if (blob[k] != 0x48 || blob[k + 1] != 0x8D || blob[k + 2] != 0x05) continue;
            INT32 rel = 0;
            memcpy(&rel, blob + k + 3, 4);
            const BYTE* dest = blob + k + 7 + rel;
            DWORD avail = size - (k + 7);
            if (avail > 6) avail = 6;
            bool stored = false;
            for (DWORD n = 0; n + 3 <= avail; n++) {
                if (blob[k + 7 + n] != 0x48 || blob[k + 7 + n + 1] != 0x89) continue;
                BYTE modrm = blob[k + 7 + n + 2];
                if ((modrm >> 6) == 0 && (modrm & 7) != 4 && (modrm & 7) != 5 &&
                    ((modrm >> 3) & 7) == 0) stored = true;
            }
            if (stored && nv < 4) vts[nv++] = dest;
        }
        if (!sent || nv != 2) continue;
        chosen++;
        chosenVt = vts[1];
    }
    if (chosen != 1 || !chosenVt) return nullptr;

    *stage = 7;
    if (chosenVt < base || (SIZE_T)(chosenVt - base) + paintSlot + 8 > imageSize) return nullptr;
    void* paint = nullptr;
    memcpy(&paint, chosenVt + paintSlot, sizeof(void*));
    if ((BYTE*)paint < base || (SIZE_T)((BYTE*)paint - base) >= imageSize) return nullptr;
    DWORD pRva = (DWORD)((BYTE*)paint - base);
    DWORD pEnd = 0;
    if (!PdataBounds(pdata, pdataCount, pRva, &pRva, &pEnd) || pRva != (DWORD)((BYTE*)paint - base))
        return nullptr;
    DWORD pLen = pEnd - pRva;
    if (pLen < 0x80 || pLen > 0x6000) return nullptr;
    *stage = 0;
    return paint;
}

static void InstallFrameFill() {
    if (!g_set.acrylic) return;
    HMODULE chrome = GetModuleHandleW(L"chrome.dll");
    if (!chrome) return;
    AcquireSRWLockExclusive(&g_frameFillLock);
    if (g_frameFillTarget || g_frameFillMisses >= 2) {
        ReleaseSRWLockExclusive(&g_frameFillLock);
        return;
    }
    int stage = 0;
    void* fn = FindFrameFill(chrome, &stage);
    if (!fn) {
        g_frameFillMisses++;
        ReleaseSRWLockExclusive(&g_frameFillLock);
        Wh_Log(L"glass: frame fill not found, stage %d; Helium still paints it", stage);
        return;
    }
    if (!Wh_SetFunctionHook(fn, (void*)FrameFill_Hook, (void**)&g_frameFillOrig)) {
        g_frameFillMisses++;
        ReleaseSRWLockExclusive(&g_frameFillLock);
        Wh_Log(L"glass: frame fill hook was refused");
        return;
    }
    g_frameFillTarget = fn;
    unsigned rva = (unsigned)((BYTE*)fn - (BYTE*)chrome);
    ReleaseSRWLockExclusive(&g_frameFillLock);
    if (!g_heliumInInit && !Wh_ApplyHookOperations()) {
        Wh_Log(L"glass: frame fill hook did not apply");
        return;
    }
    Wh_Log(L"glass: frame fill hooked at RVA 0x%X", rva);
}

static void ApplyOnePass() {
    // 1.2.3: colours first. The first window takes its colours once, early.
    if (g_set.colors) {
        InstallColorHook();
        MTRACE("pass: colors returned");
    }
    if (g_set.acrylic) {
        ApplyAcrylicPatch();
        MTRACE("pass: acrylic returned");
    }
    ApplyV320();
    MTRACE("pass: v320 returned");
    if (g_set.nativeFrame) {
        ApplyStructuralPatches();
        MTRACE("pass: frame returned");
    }
    ApplyArrowsAndSeam(false);
    MTRACE("pass: arrows returned");
    InstallSideColumnPaint();
    InstallFrameFill();
}

// v3.1.0: a browser that starts while Windhawk is still delivering the mod
// used to keep whatever a single early scan managed to do for the rest of
// its life. One deferred re-pass (guards make the layers idempotent) closes
// that window; a build where nothing matched at all is left alone, so the
// riced install's processes never rescan.
static DWORD WINAPI RetryOnceThread(LPVOID) {
    if (WaitOrStop(10000)) return 0;
    InstallSideColumnPaint();
    InstallFrameFill();
    if (g_acrylicApplied && g_colorsApplied && g_frameApplied &&
        g_gradApplied) return 0;
    if (!GetModuleHandleW(L"chrome.dll")) return 0;
    if (!g_acrylicApplied && !g_colorsApplied && !g_frameApplied &&
        !g_gradApplied) return 0;
    ApplyOnePass();
    LiveRefresh(false);
    Wh_Log(L"apply state after retry: acrylic=%d colors=%d frame=%d",
           (int)g_acrylicApplied, (int)g_colorsApplied,
           (int)g_frameApplied);
    return 0;
}

static void ApplyAllLayers() {
    ApplyOnePass();
    // 1.1.5: windows built before the colour hook landed keep stock colours
    // until something repaints them; ask for that now instead of in 10 s.
    LiveRefresh(false);
    StartModThread(RetryOnceThread);
}

// Enabled while the browser is open (or Windhawk caught it late): patch,
// then make the open windows pick it up now instead of at the next start.
static DWORD WINAPI LiveInitThread(LPVOID) {
    if (g_stop) return 0;
    ApplyAllLayers();
    LiveRefresh(true);
    StartModThread(ThemeThread);
    return 0;
}

static DWORD WINAPI InitThread(LPVOID) {
    for (int i = 0; i < 3000 && !g_stop; i++) {
        if (GetModuleHandleW(L"chrome.dll")) break;
        if (WaitOrStop(20)) return 0;
    }
    if (g_stop) return 0;
    ApplyAllLayers();
    StartModThread(ThemeThread);
    return 0;
}

// v3.3.3: Helium's web toolbar draws its own window buttons whenever its
// code does not see --hide-window-buttons, in places the two branch flips
// cannot reach (renderer-side toolbar state; proven live 2026-11-18: the
// patched browser still showed them while a real switch on the command line
// did not). So the switch must hold globally: append it to this process's
// command line before Chromium parses it. Runs in the browser process only
// (children get their state from the browser); the buffer append is bounded
// by the owning memory region so it can never overrun.
static void EnsureHideWindowButtonsSwitch() {
    MTRACE("hwb: enter");
    LPWSTR cmd = GetCommandLineW();
    if (!cmd) { MTRACE("hwb: no command line"); return; }
    if (wcsstr(cmd, L" --hide-window-buttons")) { MTRACE("hwb: already present"); return; }
    if (wcsstr(cmd, L"--type=")) { MTRACE("hwb: child process, skip"); return; }
    size_t len = wcslen(cmd);
    const wchar_t add[] = L" --hide-window-buttons";
    const size_t addWchars = (sizeof(add) / sizeof(wchar_t));  // incl. NUL
    // v3.9.3: insert right after the program name, never at the end. Links
    // open as `chrome.exe --single-argument <url>`, and Chromium reads
    // everything after --single-argument as the address, so an appended
    // switch became part of every link ("/%20--hide-window-buttons", a 404).
    size_t pos = 0;
    if (cmd[0] == L'"') {
        const wchar_t* q = wcschr(cmd + 1, L'"');
        pos = q ? (size_t)(q - cmd) + 1 : len;
    } else {
        while (pos < len && cmd[pos] != L' ' && cmd[pos] != L'\t') pos++;
    }
    MEMORY_BASIC_INFORMATION mbi;
    if (!VirtualQuery(cmd, &mbi, sizeof(mbi))) {
        MTRACE("hwb: VirtualQuery failed");
        return;
    }
    SIZE_T avail = ((BYTE*)mbi.BaseAddress + mbi.RegionSize) - (BYTE*)cmd;
    Wh_Log(L"hide-window-buttons: len=%zu need=%zu avail=%zu protect=0x%zX",
           len, addWchars, (size_t)avail, (size_t)mbi.Protect);
    if ((len + addWchars) * sizeof(wchar_t) > avail) {
        MTRACE("hwb: buffer too small");
        return;
    }
    const size_t addLen = addWchars - 1;
    memmove(cmd + pos + addLen, cmd + pos, (len - pos + 1) * sizeof(wchar_t));
    memcpy(cmd + pos, add, addLen * sizeof(wchar_t));
    // 1.1.4: the loader keeps the command line as a counted string too, and
    // Helium 0.22 reads that copy, so the switch was invisible until the
    // count covered it.
    PRTL_USER_PROCESS_PARAMETERS pp = NtCurrentTeb()->ProcessEnvironmentBlock->ProcessParameters;
    if (pp && pp->CommandLine.Buffer == cmd) {
        USHORT bytes = (USHORT)((len + addLen) * sizeof(wchar_t));
        pp->CommandLine.Length = bytes;
        if (pp->CommandLine.MaximumLength < bytes + sizeof(wchar_t))
            pp->CommandLine.MaximumLength = bytes + sizeof(wchar_t);
        Wh_Log(L"hide-window-buttons: loader copy now %u bytes", bytes);
    } else {
        Wh_Log(L"hide-window-buttons: loader copy is a separate buffer");
    }
    Wh_Log(L"hide-window-buttons: inserted at %zu", pos);
    MTRACE("hwb: appended to command line");
}

// ---------------------------------------------------------------------------
// Part 5: the app icon.
//
// Helium's own logo (the IDR_MAINFRAME icon in chrome.exe) repainted in the
// rice: the plate runs blue #89B4FA to mauve #CBA6F7 on the diagonal and the
// white star turns #11111B, the look of the Mocha Windhawk icon. The same
// pixels go to the windows (re-applied when Chromium puts its own icon back)
// and to an .ico file the user's Helium shortcuts point at. A chrome.exe whose
// logo is not Helium's blue plate gets the Seamless globe badge instead.
static std::atomic<bool> g_iconWant{false};
static HICON g_badgeSmall = nullptr;
static HICON g_badgeBig = nullptr;
static UINT g_badgeDpi = 0;
static HICON g_origClassIcon = nullptr;
static HICON g_origClassIconSm = nullptr;
static bool g_classIconReplaced = false;

static HICON MakeBadgeIcon_Big(int size, WCHAR glyph) {
    if (size < 16) size = 16;
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = size;
    bi.bmiHeader.biHeight = -size;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    void* glyphBits = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP color = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    HBITMAP glyphBm = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &glyphBits, nullptr, 0);
    ReleaseDC(nullptr, screen);
    if (!color || !glyphBm) {
        if (color) DeleteObject(color);
        if (glyphBm) DeleteObject(glyphBm);
        return nullptr;
    }
    HDC dc = CreateCompatibleDC(nullptr);
    HGDIOBJ old = SelectObject(dc, glyphBm);
    memset(glyphBits, 0, (size_t)size * size * 4);
    HFONT font = CreateFontW(-(int)(size * 0.84f), 0, 0, 0, FW_NORMAL, 0, 0, 0,
                             DEFAULT_CHARSET, 0, 0, ANTIALIASED_QUALITY, 0,
                             L"Segoe Fluent Icons");
    HGDIOBJ oldFont = SelectObject(dc, font);
    SetBkMode(dc, TRANSPARENT);
    SetTextColor(dc, RGB(255, 255, 255));
    RECT r{0, 0, size, size};
    WCHAR g[2] = {glyph, 0};
    DrawTextW(dc, g, 1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    GdiFlush();
    SelectObject(dc, oldFont);
    DeleteObject(font);
    SelectObject(dc, old);
    DeleteDC(dc);

    float c0[3], c1[3];
    AccentFloats(c0, c1, 255.f);
    uint32_t* px = (uint32_t*)bits;
    const uint32_t* gp = (const uint32_t*)glyphBits;
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            float t = std::clamp((x + y) / (2.0f * (size - 1)), 0.0f, 1.0f);
            float cov = ((gp[y * size + x] >> 8) & 0xFF) / 255.0f;
            float rgb[3];
            for (int i = 0; i < 3; i++) {
                float base = c0[i] + (c1[i] - c0[i]) * t;
                rgb[i] = base * cov;
            }
            px[y * size + x] = ((uint32_t)(cov * 255 + 0.5f) << 24) |
                               ((uint32_t)(rgb[0] * 255 + 0.5f) << 16) |
                               ((uint32_t)(rgb[1] * 255 + 0.5f) << 8) |
                               (uint32_t)(rgb[2] * 255 + 0.5f);
        }
    HBITMAP mask = CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO ii{TRUE, 0, 0, mask, color};
    HICON icon = CreateIconIndirect(&ii);
    DeleteObject(mask);
    DeleteObject(color);
    DeleteObject(glyphBm);
    return icon;
}

// Drawn at 4x and shrunk, so glyph edges stay smooth at the shown size
// instead of stepping when Windows enlarges the icon (tray flyout).
static HICON MakeBadgeIcon(int size, WCHAR glyph) {
    return Crisp_ShrinkIcon(MakeBadgeIcon_Big((size > 0 ? size : 16) * 4, glyph), 4);
}

// Helium's logo at one size as top-down BGRA with straight alpha, repainted.
// False when the icon is missing or is not Helium's blue plate.
static bool RicedLogoPixels(int size, std::vector<uint32_t>& px) {
    // Scale-down loading picks the next larger image and shrinks it cleanly.
    // Looked up at run time so a comctl32 without it only costs quality.
    typedef HRESULT(WINAPI * ScaleDownFn)(HINSTANCE, PCWSTR, int, int, HICON*);
    static ScaleDownFn scaleDown = [] {
        HMODULE cc = GetModuleHandleW(L"comctl32.dll");
        if (!cc) cc = LoadLibraryW(L"comctl32.dll");
        return cc ? (ScaleDownFn)GetProcAddress(cc, "LoadIconWithScaleDown") : nullptr;
    }();
    HINSTANCE exe = GetModuleHandleW(nullptr);
    HICON src = nullptr;
    if (!scaleDown || FAILED(scaleDown(exe, L"IDR_MAINFRAME", size, size, &src)))
        src = (HICON)LoadImageW(exe, L"IDR_MAINFRAME", IMAGE_ICON, size, size, 0);
    if (!src) return false;
    ICONINFO ii{};
    bool ok = GetIconInfo(src, &ii) && ii.hbmColor;
    if (ok) {
        BITMAP bm{};
        ok = GetObjectW(ii.hbmColor, sizeof(bm), &bm) && bm.bmWidth == size &&
             bm.bmHeight == size;
    }
    if (ok) {
        BITMAPINFO bi{};
        bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
        bi.bmiHeader.biWidth = size;
        bi.bmiHeader.biHeight = -size;
        bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32;
        px.assign((size_t)size * size, 0);
        HDC dc = GetDC(nullptr);
        ok = GetDIBits(dc, ii.hbmColor, 0, size, px.data(), &bi, DIB_RGB_COLORS) == size;
        ReleaseDC(nullptr, dc);
    }
    if (ii.hbmColor) DeleteObject(ii.hbmColor);
    if (ii.hbmMask) DeleteObject(ii.hbmMask);
    DestroyIcon(src);
    if (!ok) return false;

    // The plate's colour, read just inside its left edge at mid height.
    uint32_t ref = px[(size_t)(size / 2) * size + size / 8];
    int pr = (ref >> 16) & 0xFF, pg = (ref >> 8) & 0xFF, pb = ref & 0xFF;
    if ((ref >> 24) < 0xF0 || pb < pr + 80 || pb < pg + 60) return false;
    float plate = (float)std::min({pr, pg, pb});

    float c0[3], c1[3];
    AccentFloats(c0, c1, 1.f);
    const float ink[3] = {0x11, 0x11, 0x1B};
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            uint32_t p = px[(size_t)y * size + x];
            uint32_t a = p >> 24;
            if (!a) continue;
            int m = std::min({(int)((p >> 16) & 0xFF), (int)((p >> 8) & 0xFF), (int)(p & 0xFF)});
            float cov = std::clamp((m - plate) / (255.0f - plate), 0.0f, 1.0f);
            float t = std::clamp((x + y) / (2.0f * (size - 1)), 0.0f, 1.0f);
            uint32_t rgb[3];
            for (int i = 0; i < 3; i++) {
                float base = c0[i] + (c1[i] - c0[i]) * t;
                rgb[i] = (uint32_t)(base + (ink[i] - base) * cov + 0.5f);
            }
            px[(size_t)y * size + x] = (a << 24) | (rgb[0] << 16) | (rgb[1] << 8) | rgb[2];
        }
    return true;
}

static HICON MakeRicedAppIcon(int size) {
    std::vector<uint32_t> px;
    if (!RicedLogoPixels(size, px)) return nullptr;
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = size;
    bi.bmiHeader.biHeight = -size;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HBITMAP color = CreateDIBSection(nullptr, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (!color) return nullptr;
    memcpy(bits, px.data(), px.size() * 4);
    HBITMAP mask = CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO ii{TRUE, 0, 0, mask, color};
    HICON icon = CreateIconIndirect(&ii);
    DeleteObject(mask);
    DeleteObject(color);
    return icon;
}

static HICON MakeAppIcon(int size) {
    HICON icon = MakeRicedAppIcon(size);
    return icon ? icon : MakeBadgeIcon(size, 0xE774);
}

static void RefreshBadges(UINT dpi) {
    if (g_badgeSmall && g_badgeBig && dpi == g_badgeDpi) return;
    if (g_badgeSmall) DestroyIcon(g_badgeSmall);
    if (g_badgeBig) DestroyIcon(g_badgeBig);
    g_badgeSmall = MakeAppIcon(GetSystemMetricsForDpi(SM_CXSMICON, dpi));
    g_badgeBig = MakeAppIcon(GetSystemMetricsForDpi(SM_CXICON, dpi));
    g_badgeDpi = dpi;
    Wh_Log(L"icon: app icons drawn for dpi %u", dpi);
}

// ---- shortcuts ------------------------------------------------------------
// Only the browser process (no --type=) touches files. The .ico lives beside
// the Mocha Windhawk icon; a shortcut is changed only when it starts this
// very chrome.exe, and turning the icon off points it back at chrome.exe,0,
// the icon Helium's installer gives it.

static bool IsBrowserProcess() {
    PCWSTR cmd = GetCommandLineW();
    return cmd && !wcsstr(cmd, L"--type=");
}

static std::wstring RicedIconFile() {
    wchar_t folder[MAX_PATH];
    if (FAILED(SHGetFolderPathW(nullptr, CSIDL_LOCAL_APPDATA, nullptr, SHGFP_TYPE_CURRENT, folder)))
        return {};
    std::wstring dir = std::wstring(folder) + L"\\Windhawk";
    CreateDirectoryW(dir.c_str(), nullptr);
    return dir + L"\\Helium-Mocha.ico";
}

// Every size as a 32-bit bitmap entry. Written only when the bytes changed,
// so Explorer's icon cache is not churned on every browser start.
static bool WriteRicedIcon(const std::wstring& path) {
    static const int kSizes[] = {16, 20, 24, 32, 40, 48, 64, 96, 128, 256};
    const int n = (int)(sizeof(kSizes) / sizeof(kSizes[0]));
    std::vector<BYTE> dir(6 + 16 * n), body;
    *(WORD*)&dir[2] = 1;
    *(WORD*)&dir[4] = (WORD)n;
    for (int i = 0; i < n; i++) {
        int s = kSizes[i];
        std::vector<uint32_t> px;
        if (!RicedLogoPixels(s, px)) return false;
        DWORD maskRow = ((s + 31) / 32) * 4;
        DWORD bytes = sizeof(BITMAPINFOHEADER) + s * s * 4 + maskRow * s;
        BYTE* e = &dir[6 + 16 * i];
        e[0] = (BYTE)(s & 0xFF);
        e[1] = (BYTE)(s & 0xFF);
        *(WORD*)&e[4] = 1;
        *(WORD*)&e[6] = 32;
        *(DWORD*)&e[8] = bytes;
        *(DWORD*)&e[12] = (DWORD)(dir.size() + body.size());
        BITMAPINFOHEADER h{};
        h.biSize = sizeof(h);
        h.biWidth = s;
        h.biHeight = s * 2;
        h.biPlanes = 1;
        h.biBitCount = 32;
        h.biSizeImage = s * s * 4 + maskRow * s;
        const BYTE* hp = (const BYTE*)&h;
        body.insert(body.end(), hp, hp + sizeof(h));
        for (int y = s - 1; y >= 0; y--) {
            const BYTE* row = (const BYTE*)&px[(size_t)y * s];
            body.insert(body.end(), row, row + s * 4);
        }
        body.insert(body.end(), (size_t)maskRow * s, 0);
    }
    dir.insert(dir.end(), body.begin(), body.end());

    HANDLE f = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr,
                           OPEN_EXISTING, 0, nullptr);
    if (f != INVALID_HANDLE_VALUE) {
        LARGE_INTEGER len{};
        bool same = false;
        if (GetFileSizeEx(f, &len) && len.QuadPart == (LONGLONG)dir.size()) {
            std::vector<BYTE> old(dir.size());
            DWORD got = 0;
            same = ReadFile(f, old.data(), (DWORD)old.size(), &got, nullptr) &&
                   got == old.size() && old == dir;
        }
        CloseHandle(f);
        if (same) return true;
    }
    std::wstring tmp = path + L".tmp";
    f = CreateFileW(tmp.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS, 0, nullptr);
    if (f == INVALID_HANDLE_VALUE) return false;
    DWORD wrote = 0;
    bool ok = WriteFile(f, dir.data(), (DWORD)dir.size(), &wrote, nullptr) && wrote == dir.size();
    CloseHandle(f);
    if (!ok || !MoveFileExW(tmp.c_str(), path.c_str(), MOVEFILE_REPLACE_EXISTING)) {
        DeleteFileW(tmp.c_str());
        return false;
    }
    Wh_Log(L"icon: wrote %s", path.c_str());
    return true;
}

static int RetargetShortcut(IShellLinkW* link, IPersistFile* file, const std::wstring& path,
                            PCWSTR exe, const std::wstring& icon, bool riced) {
    if (FAILED(file->Load(path.c_str(), STGM_READ))) return 0;
    wchar_t target[MAX_PATH], expanded[MAX_PATH], image[MAX_PATH];
    int index = 0;
    if (FAILED(link->GetPath(target, MAX_PATH, nullptr, SLGP_RAWPATH)) ||
        FAILED(link->GetIconLocation(image, MAX_PATH, &index)))
        return 0;
    DWORD n = ExpandEnvironmentStringsW(target, expanded, MAX_PATH);
    if (!n || n > MAX_PATH || _wcsicmp(expanded, exe) != 0) return 0;
    bool isRiced = _wcsicmp(image, icon.c_str()) == 0;
    if (riced == isRiced) return 0;
    if (FAILED(link->SetIconLocation(riced ? icon.c_str() : exe, 0)) ||
        FAILED(file->Save(path.c_str(), TRUE)))
        return 0;
    SHChangeNotify(SHCNE_UPDATEITEM, SHCNF_PATHW, path.c_str(), nullptr);
    Wh_Log(L"icon: %s -> %s", path.c_str(), riced ? L"riced" : L"stock");
    return 1;
}

static int RetargetFolder(IShellLinkW* link, IPersistFile* file, const std::wstring& folder,
                          PCWSTR exe, const std::wstring& icon, bool riced, bool subfolders) {
    int changed = 0;
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((folder + L"\\*").c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return 0;
    do {
        std::wstring name = fd.cFileName;
        if (name == L"." || name == L"..") continue;
        std::wstring full = folder + L"\\" + name;
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
            if (subfolders && !(fd.dwFileAttributes & FILE_ATTRIBUTE_REPARSE_POINT))
                changed += RetargetFolder(link, file, full, exe, icon, riced, false);
        } else if (name.size() > 4 && _wcsicmp(name.c_str() + name.size() - 4, L".lnk") == 0) {
            changed += RetargetShortcut(link, file, full, exe, icon, riced);
        }
    } while (FindNextFileW(h, &fd));
    FindClose(h);
    return changed;
}

// Start menu (one folder deep), desktop and taskbar pins of this user.
static void UpdateShortcutIcons(bool riced) {
    std::wstring icon = RicedIconFile();
    if (icon.empty()) return;
    if (riced && !WriteRicedIcon(icon)) {
        Wh_Log(L"icon: no riced .ico (logo not Helium's), shortcuts left alone");
        return;
    }
    wchar_t exe[MAX_PATH];
    if (!GetModuleFileNameW(nullptr, exe, MAX_PATH)) return;
    HRESULT init = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    IShellLinkW* link = nullptr;
    if (SUCCEEDED(CoCreateInstance(CLSID_ShellLink, nullptr, CLSCTX_INPROC_SERVER,
                                   IID_IShellLinkW, (void**)&link))) {
        IPersistFile* file = nullptr;
        if (SUCCEEDED(link->QueryInterface(IID_IPersistFile, (void**)&file))) {
            int changed = 0;
            wchar_t folder[MAX_PATH];
            if (SUCCEEDED(SHGetFolderPathW(nullptr, CSIDL_PROGRAMS, nullptr, 0, folder)))
                changed += RetargetFolder(link, file, folder, exe, icon, riced, true);
            if (SUCCEEDED(SHGetFolderPathW(nullptr, CSIDL_DESKTOPDIRECTORY, nullptr, 0, folder)))
                changed += RetargetFolder(link, file, folder, exe, icon, riced, false);
            if (SUCCEEDED(SHGetFolderPathW(nullptr, CSIDL_APPDATA, nullptr, 0, folder)))
                changed += RetargetFolder(link, file,
                    std::wstring(folder) + L"\\Microsoft\\Internet Explorer\\Quick Launch\\User Pinned\\TaskBar",
                    exe, icon, riced, false);
            // A signed-in profile gets its own taskbar shortcut here, one folder per app.
            if (SUCCEEDED(SHGetFolderPathW(nullptr, CSIDL_APPDATA, nullptr, 0, folder)))
                changed += RetargetFolder(link, file,
                    std::wstring(folder) + L"\\Microsoft\\Internet Explorer\\Quick Launch\\User Pinned\\ImplicitAppShortcuts",
                    exe, icon, riced, true);
            file->Release();
            Wh_Log(L"icon: %d shortcut(s) set to %s", changed, riced ? L"riced" : L"stock");
        }
        link->Release();
    }
    if (SUCCEEDED(init)) CoUninitialize();
}

static bool ModDisabledInWindhawk() {
    std::wstring key = L"SOFTWARE\\Windhawk\\Engine\\Mods\\";
    key += WH_MOD_ID;
    DWORD disabled = 0, size = sizeof(disabled);
    return RegGetValueW(HKEY_LOCAL_MACHINE, key.c_str(), L"Disabled", RRF_RT_REG_DWORD,
                        nullptr, &disabled, &size) == ERROR_SUCCESS && disabled;
}

struct IconCtx { DWORD pid; };

// A window of a signed-in profile tells the taskbar which icon file to show
// (the profile's own .ico). Point that at the riced icon, and remember what it
// was so turning the icon off hands it back. A window without one is left alone:
// the taskbar already uses its window icon.
static const PROPERTYKEY kPkeyRelaunchIcon =
    {{0x9F4C2855, 0x9F79, 0x4B39, {0xA8, 0xD0, 0xE1, 0xD4, 0x2D, 0xE1, 0xD5, 0xF3}}, 3};
static std::map<HWND, std::wstring> g_relaunchOrig;

static void SetRelaunchIcon(HWND hwnd, const std::wstring& value, bool remember) {
    HRESULT init = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    IPropertyStore* store = nullptr;
    if (SUCCEEDED(SHGetPropertyStoreForWindow(hwnd, IID_IPropertyStore, (void**)&store)) && store) {
        PROPVARIANT cur;
        PropVariantInit(&cur);
        bool has = SUCCEEDED(store->GetValue(kPkeyRelaunchIcon, &cur)) && cur.vt == VT_LPWSTR &&
                   cur.pwszVal && *cur.pwszVal;
        if (has && _wcsicmp(cur.pwszVal, value.c_str()) != 0) {
            if (remember) g_relaunchOrig[hwnd] = cur.pwszVal;
            PROPVARIANT pv;
            PropVariantInit(&pv);
            size_t bytes = (value.size() + 1) * sizeof(wchar_t);
            pv.pwszVal = (PWSTR)CoTaskMemAlloc(bytes);
            if (pv.pwszVal) {
                memcpy(pv.pwszVal, value.c_str(), bytes);
                pv.vt = VT_LPWSTR;
                if (SUCCEEDED(store->SetValue(kPkeyRelaunchIcon, pv))) store->Commit();
                PropVariantClear(&pv);
            }
        }
        PropVariantClear(&cur);
        store->Release();
    }
    if (SUCCEEDED(init)) CoUninitialize();
}

static BOOL CALLBACK IconEnumProc(HWND hwnd, LPARAM lp) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid != ((IconCtx*)lp)->pid) return TRUE;
    if (!IsWindowVisible(hwnd)) return TRUE;
    wchar_t cls[64];
    if (!GetClassNameW(hwnd, cls, 64) || wcscmp(cls, L"Chrome_WidgetWin_1") != 0)
        return TRUE;
    LONG_PTR st = GetWindowLongPtrW(hwnd, GWL_STYLE);
    LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
    if ((st & WS_POPUP) || (ex & WS_EX_TOOLWINDOW) || !(st & WS_CAPTION)) return TRUE;
    if (GetPropW(hwnd, L"HeliumIconBadge") == (HANDLE)g_badgeSmall) return TRUE;
    DWORD_PTR smallIcon = 0, bigIcon = 0;
    SendMessageTimeoutW(hwnd, WM_GETICON, ICON_SMALL, 0, SMTO_ABORTIFHUNG, 500, &smallIcon);
    SendMessageTimeoutW(hwnd, WM_GETICON, ICON_BIG, 0, SMTO_ABORTIFHUNG, 500, &bigIcon);
    if ((HICON)smallIcon == g_badgeSmall && (HICON)bigIcon == g_badgeBig) {
        SetPropW(hwnd, L"HeliumIconBadge", (HANDLE)g_badgeSmall);
        return TRUE;
    }
    // First takeover: remember Helium's class icons so a disable or unload
    // can hand them back.
    if (!g_classIconReplaced) {
        g_origClassIcon = (HICON)GetClassLongPtrW(hwnd, GCLP_HICON);
        g_origClassIconSm = (HICON)GetClassLongPtrW(hwnd, GCLP_HICONSM);
        if (g_origClassIcon) SetClassLongPtrW(hwnd, GCLP_HICON, (LONG_PTR)g_badgeBig);
        if (g_origClassIconSm) SetClassLongPtrW(hwnd, GCLP_HICONSM, (LONG_PTR)g_badgeSmall);
        g_classIconReplaced = true;
    }
    SendMessageTimeoutW(hwnd, WM_SETICON, ICON_SMALL, (LPARAM)g_badgeSmall,
                        SMTO_ABORTIFHUNG, 500, nullptr);
    SendMessageTimeoutW(hwnd, WM_SETICON, ICON_BIG, (LPARAM)g_badgeBig,
                        SMTO_ABORTIFHUNG, 500, nullptr);
    std::wstring file = RicedIconFile();
    if (!file.empty() && GetFileAttributesW(file.c_str()) != INVALID_FILE_ATTRIBUTES)
        SetRelaunchIcon(hwnd, file + L",0", true);
    SetPropW(hwnd, L"HeliumIconBadge", (HANDLE)g_badgeSmall);
    return TRUE;
}

static void RestoreHeliumIcons() {
    if (!g_classIconReplaced) return;
    for (auto& [wnd, old] : g_relaunchOrig)
        if (IsWindow(wnd)) SetRelaunchIcon(wnd, old, false);
    g_relaunchOrig.clear();
    HWND hwnd = nullptr;
    do {
        hwnd = FindWindowExW(nullptr, hwnd, L"Chrome_WidgetWin_1", nullptr);
        if (!hwnd) break;
        DWORD pid = 0;
        GetWindowThreadProcessId(hwnd, &pid);
        if (pid != GetCurrentProcessId()) continue;
        if (g_origClassIcon) SetClassLongPtrW(hwnd, GCLP_HICON, (LONG_PTR)g_origClassIcon);
        if (g_origClassIconSm) SetClassLongPtrW(hwnd, GCLP_HICONSM, (LONG_PTR)g_origClassIconSm);
        SendMessageTimeoutW(hwnd, WM_SETICON, ICON_SMALL, 0, SMTO_ABORTIFHUNG, 500, nullptr);
        SendMessageTimeoutW(hwnd, WM_SETICON, ICON_BIG, 0, SMTO_ABORTIFHUNG, 500, nullptr);
        RemovePropW(hwnd, L"HeliumIconBadge");
    } while (hwnd);
    g_classIconReplaced = false;
    Wh_Log(L"icon: Helium's own icons restored");
}

static DWORD WINAPI IconThread(LPVOID) {
    const bool browser = IsBrowserProcess();
    int shortcuts = -1;  // what the shortcuts were last set to this process
    while (!g_stop) {
        bool want = g_iconWant.load(std::memory_order_relaxed);
        if (browser && GetModuleHandleW(L"chrome.dll") && shortcuts != (int)want) {
            UpdateShortcutIcons(want);
            shortcuts = (int)want;
        }
        if (want && GetModuleHandleW(L"chrome.dll")) {
            RefreshBadges(GetDpiForSystem());
            IconCtx ctx = { GetCurrentProcessId() };
            EnumWindows(IconEnumProc, (LPARAM)&ctx);
        } else if (g_classIconReplaced) {
            RestoreHeliumIcons();
        }
        if (WaitOrStop(5000)) break;
    }
    return 0;
}

// Only Helium. Google Chrome and other browsers are also named chrome.exe.
static bool IsHeliumExe() {
    wchar_t exe[MAX_PATH];
    if (!GetModuleFileNameW(nullptr, exe, MAX_PATH)) return false;
    CharLowerW(exe);
    return wcsstr(exe, L"helium") != nullptr;
}

// 1.4.1: --scb-hover-probe keeps a posted mouse move's hover alive (only for
// proof captures; Helium never passes it by itself).
typedef BOOL (WINAPI* TrackMouseEvent_t)(LPTRACKMOUSEEVENT);
static TrackMouseEvent_t g_tmeOrig = nullptr;
static BOOL WINAPI TrackMouseEvent_Probe(LPTRACKMOUSEEVENT) { return TRUE; }

BOOL ModInit() {
    Wh_Log(L">");
    struct InitFlag {
        InitFlag() { g_heliumInInit = true; }
        ~InitFlag() { g_heliumInInit = false; }
    } initFlag;
    if (!IsHeliumExe()) {
        Wh_Log(L"not Helium, leaving this browser alone");
        return FALSE;
    }
    LoadSettings();
    g_iconWant.store(g_set.gradientIcon, std::memory_order_relaxed);
    if (g_set.nativeFrame) EnsureHideWindowButtonsSwitch();
    MTRACE(GetModuleHandleW(L"chrome.dll") ? "init: chrome already loaded"
                                           : "init: chrome not loaded yet");
    g_dark = ReadDarkTheme() ? 1 : 0;
    g_stopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (IsBrowserProcess()) InstallDwmExtendHook();
    if (IsBrowserProcess() &&
        !Wh_SetFunctionHook((void*)CreateWindowExW, (void*)HeliumCreateWindowExW_Hook,
                            (void**)&g_heliumOrigCreateWindowExW))
        Wh_Log(L"glass: could not hook window creation");
    StartModThread(BackdropThread);
    StartModThread(IconThread);
    if (IsBrowserProcess()) {
        StartModThread(GlassPopupThread);
        StartModThread(GlassSheetThread);
        if (wcsstr(GetCommandLineW(), L"--scb-hover-probe")) {
            HMODULE u32 = GetModuleHandleW(L"user32.dll");
            void* tme = u32 ? (void*)GetProcAddress(u32, "TrackMouseEvent") : nullptr;
            if (tme) Wh_SetFunctionHook(tme, (void*)TrackMouseEvent_Probe, (void**)&g_tmeOrig);
        }
    }
    if (GetModuleHandleW(L"chrome.dll")) {
        // 1.2.3: the colour hook goes in here, before anything else, so a
        // browser that is starting builds its first window in Mocha. The
        // slower layers run on their own thread so start-up returns at
        // once and the font hooks go live too.
        if (g_set.colors) InstallColorHook();
        ApplyV320Early();
        StartModThread(LiveInitThread);
    } else {
        if (g_set.colors) {
            HMODULE kb = GetModuleHandleW(L"kernelbase.dll");
            auto loader = kb ? (HeliumLoadLibraryExW_t)GetProcAddress(kb, "LoadLibraryExW")
                             : nullptr;
            if (!loader || !Wh_SetFunctionHook((void*)loader, (void*)HeliumLoadLibraryExW_Hook,
                                               (void**)&g_heliumOrigLoadLibraryExW))
                Wh_Log(L"colors: could not hook the loader, using the slow path");
        }
        StartModThread(InitThread);
    }
    return TRUE;
}

void ModSettingsChanged() {
    ApplyStreamerModeAll();
    LoadSettings();
    // 1.4.1: the hover strength follows the stock-hover switch at once.
    AcquireSRWLockExclusive(&g_v320Lock);
    HlSetOpacity(!g_set.stockHover && g_hlOpsTried);
    ReleaseSRWLockExclusive(&g_v320Lock);
    // 1.3.0: colours rebuild live by swapping the table the hook reads.
    if (GetModuleHandleW(L"chrome.dll")) {
        if (g_set.colors)
            EmitAndInstallColors(g_liveColors.data(), (int)g_liveColors.size());
        else if (g_colorsApplied)
            FillColorTable(nullptr, 0);
    }
    if (DWORD id = g_sheetThreadId) PostThreadMessageW(id, kSheetSync, 0, 0);
    g_iconWant.store(g_set.gradientIcon, std::memory_order_relaxed);
    // v3.9.0: the see-through and frame switches apply live too.
    if (GetModuleHandleW(L"chrome.dll")) {
        if (g_set.acrylic) ApplyAcrylicPatch();
        else RestoreAcrylic();
        if (g_set.nativeFrame) ApplyStructuralPatches();
        else {
            RemoveAllHeliumNativeFrameSubclasses();
            RestoreFrame();
        }
        g_backdropGen.fetch_add(1, std::memory_order_relaxed);
        BackdropCtx bctx = { GetCurrentProcessId() };
        EnumWindows(BackdropEnumProc, (LPARAM)&bctx);
        LiveRefresh(true);
    }
    Wh_Log(L"settings changed: acrylic=%d colors=%d frame=%d icon=%d (applied live)",
           (int)g_set.acrylic, (int)g_set.colors, (int)g_set.nativeFrame,
           (int)g_set.gradientIcon);
}

void ModUninit() {
    g_stop = true;
    // Wake every loop and wait for it to leave this DLL before anything it
    // uses is torn down. Bounded, so a stuck call can never hang the browser.
    if (g_stopEvent) SetEvent(g_stopEvent);
    for (int pass = 0; pass < 2; pass++) {
        int n = std::min(g_threadCount.load(), 16);
        if (n > 0) WaitForMultipleObjects((DWORD)n, g_threads, TRUE, 3000);
    }
    RestoreHeliumIcons();
    // Closing Helium also unloads the mod; only a real disable in Windhawk
    // hands the shortcuts back their stock icon.
    if (IsBrowserProcess() && ModDisabledInWindhawk()) UpdateShortcutIcons(false);
    if (g_badgeSmall) DestroyIcon(g_badgeSmall);
    if (g_badgeBig) DestroyIcon(g_badgeBig);
    g_badgeSmall = nullptr;
    g_badgeBig = nullptr;
    RestoreAcrylic();
    // 1.3.0: Windhawk takes the colour hook out itself after this returns.
    FillColorTable(nullptr, 0);
    g_colorsApplied = false;
    RemoveAllHeliumNativeFrameSubclasses();
    RestoreFrame();
    if (g_fsGuardSite) {
        DWORD oldProtect, tmp;
        if (VirtualProtect(g_fsGuardSite, sizeof(g_fsGuardOrig), PAGE_EXECUTE_READWRITE, &oldProtect)) {
            memcpy(g_fsGuardSite, g_fsGuardOrig, sizeof(g_fsGuardOrig));
            VirtualProtect(g_fsGuardSite, sizeof(g_fsGuardOrig), oldProtect, &tmp);
        }
        g_fsGuardSite = nullptr;
    }
    if (g_ntSite) {
        DWORD oldProtect, tmp;
        if (VirtualProtect(g_ntSite, sizeof(g_ntOrig), PAGE_EXECUTE_READWRITE, &oldProtect)) {
            memcpy(g_ntSite, g_ntOrig, sizeof(g_ntOrig));
            VirtualProtect(g_ntSite, sizeof(g_ntOrig), oldProtect, &tmp);
        }
        g_ntSite = nullptr;
    }
    if (g_pillSite) {
        DWORD oldProtect, tmp;
        if (VirtualProtect(g_pillSite, sizeof(g_pillOrig), PAGE_EXECUTE_READWRITE, &oldProtect)) {
            memcpy(g_pillSite, g_pillOrig, sizeof(g_pillOrig));
            VirtualProtect(g_pillSite, sizeof(g_pillOrig), oldProtect, &tmp);
        }
        g_pillSite = nullptr;
    }
    if (g_omniSite) {
        DWORD oldProtect, tmp;
        if (VirtualProtect(g_omniSite, sizeof(g_omniOrig), PAGE_EXECUTE_READWRITE, &oldProtect)) {
            memcpy(g_omniSite, g_omniOrig, sizeof(g_omniOrig));
            VirtualProtect(g_omniSite, sizeof(g_omniOrig), oldProtect, &tmp);
        }
        g_omniSite = nullptr;
    }
    if (g_vftGrad) g_vftGrad[2] = g_stockPaint;
    if (g_vftLav) g_vftLav[2] = g_stockPaint;
    // 1.4.1: hover strength, the hover paint call and the menu row slot.
    HlSetOpacity(false);
    if (g_hlRrSite) {
        PatchBytes(g_hlRrSite + 42, &g_hlRrRelOrig, 4);
        g_hlRrSite = nullptr;
    }
    if (g_rowSlot) {
        DWORD oldProtect, tmp;
        if (VirtualProtect(g_rowSlot, sizeof(void*), PAGE_READWRITE, &oldProtect)) {
            InterlockedExchangePointer(g_rowSlot, g_rowOrig);
            VirtualProtect(g_rowSlot, sizeof(void*), oldProtect, &tmp);
        }
        g_rowSlot = nullptr;
    }
    // The generated code pages stay allocated on purpose. A browser thread
    // can still be inside one when its entry jump is put back, and freeing it
    // under that thread crashes the browser. A few pages is nothing.
    g_gradPage = nullptr;
    g_cavePage = nullptr;
    g_hookMem = nullptr;
    // Back to stock on the windows that are open now, without a restart.
    if (GetModuleHandleW(L"chrome.dll")) {
        EnumWindows(ClearAccentEnumProc, (LPARAM)GetCurrentProcessId());
        LiveRefresh(false);
    }
    for (int i = 0; i < std::min(g_threadCount.load(), 16); i++) {
        if (g_threads[i]) CloseHandle(g_threads[i]);
        g_threads[i] = nullptr;
    }
    if (g_stopEvent) {
        CloseHandle(g_stopEvent);
        g_stopEvent = nullptr;
    }
}

}  // namespace HeliumEngine

// Brave part: Brave Acrylic 4.0 by bardelyne, MIT license.
namespace BraveEngine {

// Settings for this engine live in the "brave" group.
static int Wh_GetIntSetting(PCWSTR name, ...) {
    wchar_t buf[256];
    va_list a;
    va_start(a, name);
    _vsnwprintf_s(buf, 256, _TRUNCATE, name, a);
    va_end(a);
    return ::Wh_GetIntSetting(L"brave.%s", buf);
}

static PCWSTR Wh_GetStringSetting(PCWSTR name, ...) {
    wchar_t buf[256];
    va_list a;
    va_start(a, name);
    _vsnwprintf_s(buf, 256, _TRUNCATE, name, a);
    va_end(a);
    return ::Wh_GetStringSetting(L"brave.%s", buf);
}

namespace BraveBackground {
struct ClassName {
    const char *data;
    size_t length;
};
using Paint = void (*)(void *, void *);
using Clear = void (*)(void *, unsigned int, int);
using GetClass = ClassName *(*)(const void *, ClassName *);
using Transparent = bool (*)(const void *);
using Construct = void *(*)(void *, void *, void *);
// The native nontrivial unique_ptr parameter is passed indirectly on x64.
// Only an empty native unique_ptr is supplied; Brave destroys its old object.
using SetBackground = void (*)(void *, void **);
enum Area : unsigned {
    Background = 1,
    Toolbar = 2,
    Page = 4,
    AddressBar = 128,
    All = Background | Toolbar | Page | AddressBar,
};

struct Context {
    std::atomic<bool> ready{false};
    std::atomic<unsigned> areas{All};
    Paint originalPaint = nullptr;
    Clear clear = nullptr;
    GetClass getClass = nullptr;
    Transparent originalTransparent = nullptr;
    Construct originalConstruct = nullptr;
    SetBackground setBackground = nullptr;

    bool Complete() const {
        return originalPaint && clear && getClass && originalTransparent && originalConstruct &&
               setBackground;
    }
};

inline bool IsBackgroundContainer(ClassName name, unsigned areas) {
    if (!name.data || !name.length || name.length >= 128 || !areas)
        return false;
    struct Role {
        const char *name;
        unsigned areas;
    };
    static constexpr Role roles[] = {
        // A transparent shared root is required for either child area. An
        // unselected child still paints its own original opaque background.
        {"BrowserView", All},
        {"BraveBrowserView", All},
        {"TopContainerView", Toolbar},
        {"ToolbarView", Toolbar},
        {"BraveToolbarView", Toolbar},
        {"BookmarkBarView", Toolbar},
        {"BraveBookmarkBarView", Toolbar},
        {"VerticalTabStripRegionView", Background},
        {"BraveVerticalTabStripRegionView", Background},
        {"VerticalTabStripContainerView", Background},
        {"BraveVerticalTabStripContainerView", Background},
        {"ContentsContainerView", Page},
        {"MainBackgroundRegionView", Page},
        {"BraveContentsContainerView", Page}};
    for (const auto &role : roles) {
        const size_t length = std::strlen(role.name);
        if ((areas & role.areas) && length == name.length &&
            !std::memcmp(name.data, role.name, length))
            return true;
    }
    return false;
}

inline void PaintBackground(Context &context, void *view, void *canvas) {
    if (view && canvas && context.ready.load(std::memory_order_acquire)) {
        ClassName name{};
        context.getClass(view, &name);
        if (IsBackgroundContainer(name, context.areas.load(std::memory_order_relaxed)) &&
            context.ready.load(std::memory_order_acquire)) {
            // The caller's native clip covers only this background. Borders,
            // foreground content, and children paint afterward as usual.
            context.clear(canvas, 0, 0 /* SkBlendMode::kClear */);
            return;
        }
    }
    if (context.originalPaint)
        context.originalPaint(view, canvas);
}

inline bool WindowContentsTransparent(Context &context, const void *host) {
    if (context.ready.load(std::memory_order_acquire) &&
        context.areas.load(std::memory_order_relaxed))
        return true;
    return context.originalTransparent ? context.originalTransparent(host) : false;
}

inline void *ConstructSidebar(Context &context, void *self, void *browser, void *backingView) {
    void *result = context.originalConstruct(self, browser, backingView);
    if (backingView && context.ready.load(std::memory_order_acquire) &&
        (context.areas.load(std::memory_order_relaxed) & Background)) {
        // Brave passes this otherwise anonymous View to the constructor. No
        // object-layout offsets, geometry guesses, or retained View pointers.
        void *empty = nullptr;
        context.setBackground(backingView, &empty);
    }
    return result;
}
} // namespace BraveBackground

static BraveBackground::Context s_background;
static auto &s_transparencyReady = s_background.ready;
static std::atomic<unsigned> s_availableAreas{BraveBackground::All};
static std::atomic<unsigned> s_requestedUi{8 | 16 | 32};
static std::atomic<unsigned> s_popupOpacity{62};
static std::atomic<bool> s_chromeAttempted{false}, s_useOnlineSymbolCache{true};
static std::atomic<bool> s_allowBraveSymbolServerFallback{false};
static SRWLOCK s_initLock = SRWLOCK_INIT;
static bool s_stopping = false, s_activateAfterInit = false, s_isBrowserProcess = false;
using LoadLibraryExW_t = decltype(&LoadLibraryExW);
static LoadLibraryExW_t pOrigLoadLibraryExW = nullptr;

// Native x64 SkColor4f is passed indirectly as a 16-byte aggregate.
struct NativeColor {
    float r, g, b, a;
};
static_assert(sizeof(NativeColor) == 16);
using NativeFocus = bool (*)(const void *);
using NativeEvent = void (*)(void *);
using NativeLayerColor = void (*)(void *, const NativeColor *);
using NativeSetPageBase = void (*)(void *, uint64_t);
using NativeAttachContents = void (*)(void *, void *);
static NativeFocus s_locationFocus = nullptr, s_viewFocus = nullptr;
static NativeEvent s_originalTheme = nullptr, s_originalReady = nullptr;
static NativeLayerColor s_originalLayerColor = nullptr;
static NativeSetPageBase s_setPageBase = nullptr;
static NativeAttachContents s_originalAttachContents = nullptr;
static thread_local unsigned s_pageBackgroundScope = 0;

// Limit both color overrides to native content-view updates on this thread.
struct PageScope {
    unsigned old = s_pageBackgroundScope;
    PageScope() {
        if (s_transparencyReady.load(std::memory_order_acquire) &&
            (s_background.areas.load(std::memory_order_relaxed) & BraveBackground::Page))
            ++s_pageBackgroundScope;
    }
    ~PageScope() {
        s_pageBackgroundScope = old;
    }
};
static bool ClearPageFallback() {
    return s_pageBackgroundScope && s_transparencyReady.load(std::memory_order_acquire) &&
           (s_background.areas.load(std::memory_order_relaxed) & BraveBackground::Page);
}
// Brave retains the outline stroke, rounded clip and layout insets.
namespace RoundedContents {
using BorderPaint = void (*)(void *, void *);
using PathPaint = void (*)(void *, const void *, const void *, int);
static BorderPaint originalBorder = nullptr;
static PathPaint originalPath = nullptr;
static std::atomic<bool> available{false};
static thread_local bool clearBackingFill = false;
static bool Target(void *view) {
    if (!view || !available.load(std::memory_order_relaxed) ||
        !s_transparencyReady.load(std::memory_order_acquire) ||
        !(s_background.areas.load(std::memory_order_relaxed) & BraveBackground::Page))
        return false;
    BraveBackground::ClassName name{};
    s_background.getClass(view, &name);
    constexpr std::string_view role = "BraveContentsContainerView";
    return name.data && name.length == role.size() &&
           !memcmp(name.data, role.data(), role.size());
}
static void BorderHook(void *view, void *canvas) {
    const bool previous = clearBackingFill;
    clearBackingFill = canvas && Target(view);
    originalBorder(view, canvas);
    clearBackingFill = previous;
}
static bool IsBackingFill(const void *flags) {
    if (!flags)
        return false;
    // Chromium x64 CorePaintFlags stores its packed paint options after
    // SkColor4f, stroke_width and miter_limit. Brave's rounded outline painter
    // uses kSrc. Match only its fill style, regardless of path draw order.
    constexpr size_t kPaintOptionsOffset = 24;
    constexpr uint32_t kStyleMask = 0xC0, kBlendModeMask = 0x1F00, kSourceBlend = 0x100;
    uint32_t options = 0;
    memcpy(&options, static_cast<const unsigned char *>(flags) + kPaintOptionsOffset,
           sizeof(options));
    return (options & (kStyleMask | kBlendModeMask)) == kSourceBlend;
}
static void PathHook(void *canvas, const void *path, const void *flags, int cache) {
    if (clearBackingFill && IsBackingFill(flags)) {
        clearBackingFill = false;
        return;
    }
    originalPath(canvas, path, flags, cache);
}
} // namespace RoundedContents
static void PageThemeHook(void *self) {
    PageScope scope;
    s_originalTheme(self);
}
static void PageReadyHook(void *self) {
    PageScope scope;
    s_originalReady(self);
}
static void PageLayerColorHook(void *self, const NativeColor *color) {
    const NativeColor transparent{};
    s_originalLayerColor(self, ClearPageFallback() ? &transparent : color);
}
// The native optional<SkColor> argument occupies RDX: color in the low
// DWORD, has-value in byte 4. Set an explicit transparent base, not nullopt.
// Chromium stores it on WebContents and sends it to current and future renderers.
static void AttachContentsHook(void *self, void *contents) {
    if (contents && s_transparencyReady.load(std::memory_order_acquire) &&
        (s_background.areas.load(std::memory_order_relaxed) & BraveBackground::Page)) {
        s_setPageBase(contents, uint64_t(1) << 32);
    }
    // Use the supplied canonical WebContents pointer before attach notifications.
    // No retained objects, member offsets, reloads or selection polling.
    s_originalAttachContents(self, contents);
}
static bool AddressBarActive() {
    return s_transparencyReady.load(std::memory_order_acquire) &&
           (s_background.areas.load(std::memory_order_relaxed) & BraveBackground::AddressBar);
}

static bool AddressShouldClear(void *view) {
    if (!view || !AddressBarActive())
        return false;
    BraveBackground::ClassName name{};
    s_background.getClass(view, &name);
    if (!name.data || name.length > 127)
        return false;
    auto is = [&](const char *target) {
        return strlen(target) == name.length && !memcmp(name.data, target, name.length);
    };
    const bool location = is("LocationBarView") || is("BraveLocationBarView");
    const bool input = is("OmniboxViewViews") || is("BraveOmniboxViewViews");
    if (!location && !input)
        return false;
    return !(location ? s_locationFocus(view) : s_viewFocus(view));
}

// Brave passes this value by const reference and copies it into its shadow
// cache. Leave the original argument, geometry and native layer lifetime alone.
struct ShadowParameters {
    int offsetX;
    int offsetY;
    int blurRadius;
    uint32_t color;
};
static_assert(sizeof(ShadowParameters) == 16 && offsetof(ShadowParameters, color) == 12);
using ConstructShadow = void *(*)(void *, void *, const void *, const ShadowParameters *);
static ConstructShadow s_originalShadow = nullptr;

static void *ConstructShadowHook(void *self, void *view, const void *corners,
                                 const ShadowParameters *params) {
    if (view && params && AddressBarActive()) {
        BraveBackground::ClassName role{};
        s_background.getClass(view, &role);
        if (role.data && std::string_view(role.data, role.length) == "BraveLocationBarView") {
            auto transparent = *params;
            transparent.color = 0;
            return s_originalShadow(self, view, corners, &transparent);
        }
    }
    return s_originalShadow(self, view, corners, params);
}

static bool HasCompleteTransparencyPath() {
    const unsigned areas = s_availableAreas.load(std::memory_order_acquire);
    return areas && s_background.originalPaint && s_background.clear && s_background.getClass &&
           s_background.originalTransparent &&
           (!(areas & BraveBackground::Background) ||
            (s_background.originalConstruct && s_background.setBackground)) &&
           (!(areas & BraveBackground::AddressBar) || (s_locationFocus && s_viewFocus)) &&
           (!(areas & BraveBackground::Page) ||
            (s_originalTheme && s_originalReady && s_originalLayerColor && s_setPageBase &&
             s_originalAttachContents));
}
namespace NativeUi {
static bool SuppressPopupBackground(void *view);
}
static void ViewOnPaintBackground_Hook(void *view, void *canvas) {
    if (canvas && NativeUi::SuppressPopupBackground(view)) {
        BraveBackground::ClassName role{};
        s_background.getClass(view, &role);
        if (role.data && std::string_view(role.data, role.length) != "FooterView" &&
            std::string_view(role.data, role.length) != "FadeLabel")
            s_background.clear(canvas, 0, 0);
        return;
    }
    if (canvas && AddressShouldClear(view)) {
        s_background.clear(canvas, 0, 0);
        return;
    }
    BraveBackground::PaintBackground(s_background, view, canvas);
}
static bool WindowContentsTransparent_Hook(const void *host) {
    return BraveBackground::WindowContentsTransparent(s_background, host);
}
static void *SidebarConstructor_Hook(void *self, void *browser, void *host) {
    return BraveBackground::ConstructSidebar(s_background, self, browser, host);
}

// Windows still draws its caption buttons underneath Chromium's transparent
// custom frame. Hide only WS_SYSMENU, retaining the resize/caption/min/max bits.
// Chromium reads its original logical style, including when saving fullscreen
// state; DWM sees the real style without the native buttons.
static constexpr wchar_t kNativeCaptionProperty[] = L"Windhawk.BraveAcrylic.NativeCaption";
static std::atomic<bool> s_hideNativeCaptionButtons{false};
static std::atomic<bool> s_captionFixActive{false};
static std::atomic<bool> s_captionStopping{false};
// Stay conservative after the option has been used: a concurrent style write
// may still need its ownership property while settings or shutdown restore it.
static std::atomic<bool> s_captionPropertyUsed{false};
static bool s_captionHooksInstalled = false;
static decltype(&CreateWindowExW) pOrigCreateWindowExW = nullptr;
static decltype(&GetWindowLongPtrW) pOrigGetWindowLongPtrW = nullptr;
static decltype(&SetWindowLongPtrW) pOrigSetWindowLongPtrW = nullptr;
static decltype(&GetWindowLongW) pOrigGetWindowLongW = nullptr;
static decltype(&SetWindowLongW) pOrigSetWindowLongW = nullptr;
static thread_local HWND s_captionStyleWrite = nullptr;

static bool IsBrowserCaptionFrame(HWND window, LONG_PTR style) {
    constexpr LONG_PTR required = WS_CAPTION | WS_THICKFRAME | WS_MINIMIZEBOX | WS_MAXIMIZEBOX;
    if (!window || (style & required) != required || (style & WS_CHILD))
        return false;
    DWORD process = 0;
    GetWindowThreadProcessId(window, &process);
    if (process != GetCurrentProcessId() || GetAncestor(window, GA_ROOT) != window ||
        GetWindow(window, GW_OWNER))
        return false;
    const auto exStyle = pOrigGetWindowLongPtrW(window, GWL_EXSTYLE);
    if (exStyle & (WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_DLGMODALFRAME))
        return false;
    wchar_t name[32]{};
    return GetClassNameW(window, name, ARRAYSIZE(name)) && !wcscmp(name, L"Chrome_WidgetWin_1");
}

static void RefreshNativeCaption(HWND window) {
    SetWindowPos(window, nullptr, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
}

static void RestoreNativeCaption(HWND window) {
    if (!GetPropW(window, kNativeCaptionProperty))
        return;
    RemovePropW(window, kNativeCaptionProperty);
    // Restore before hooks are removed; the ownership property is already gone.
    const auto style = GetWindowLongPtrW(window, GWL_STYLE);
    SetWindowLongPtrW(window, GWL_STYLE, style | WS_SYSMENU);
    RefreshNativeCaption(window);
}

template <typename Value>
static Value ReadCaptionStyle(HWND window, int index, Value(WINAPI *original)(HWND, int)) {
    if (index != GWL_STYLE ||
        (!s_captionFixActive.load(std::memory_order_acquire) &&
         !s_captionPropertyUsed.load(std::memory_order_relaxed)))
        return original(window, index);
    auto value = original(window, index);
    const DWORD error = GetLastError();
    if (index == GWL_STYLE && GetPropW(window, kNativeCaptionProperty))
        value |= WS_SYSMENU;
    SetLastError(error);
    return value;
}

static LONG_PTR WINAPI GetWindowLongPtrW_Hook(HWND window, int index) {
    return ReadCaptionStyle(window, index, pOrigGetWindowLongPtrW);
}

static LONG WINAPI GetWindowLongW_Hook(HWND window, int index) {
    return ReadCaptionStyle(window, index, pOrigGetWindowLongW);
}

template <typename Value>
static Value WriteCaptionStyle(HWND window, int index, Value value,
                               Value(WINAPI *original)(HWND, int, Value)) {
    // Windows may forward one API to the other. Translate the style only once.
    if (index != GWL_STYLE || s_captionStyleWrite == window ||
        (!s_captionFixActive.load(std::memory_order_acquire) &&
         !s_captionPropertyUsed.load(std::memory_order_relaxed)))
        return original(window, index, value);
    const bool owned = GetPropW(window, kNativeCaptionProperty) != nullptr;
    const bool hide = s_captionFixActive.load(std::memory_order_acquire) && (value & WS_SYSMENU) &&
                      (owned || IsBrowserCaptionFrame(window, value));
    bool marked = owned;
    if (hide && !owned) {
        s_captionPropertyUsed.store(true, std::memory_order_relaxed);
        marked = SetPropW(window, kNativeCaptionProperty, reinterpret_cast<HANDLE>(1)) != FALSE;
    } else if (!hide && owned) {
        RemovePropW(window, kNativeCaptionProperty);
        marked = false;
    }
    const HWND previousWrite = s_captionStyleWrite;
    s_captionStyleWrite = window;
    // Zero is also a valid previous style. Clear stale errors before testing
    // whether the native setter failed, as required by SetWindowLong.
    SetLastError(ERROR_SUCCESS);
    const auto previous =
        original(window, index, hide && marked ? value & ~static_cast<Value>(WS_SYSMENU) : value);
    const DWORD error = GetLastError();
    s_captionStyleWrite = previousWrite;
    if (!previous && error) {
        if (owned)
            SetPropW(window, kNativeCaptionProperty, reinterpret_cast<HANDLE>(1));
        else
            RemovePropW(window, kNativeCaptionProperty);
    } else if (hide && marked && !s_captionFixActive.load(std::memory_order_acquire)) {
        // A setting can change while SetWindowLong dispatches style messages.
        RestoreNativeCaption(window);
    }
    SetLastError(error);
    return previous && owned ? previous | WS_SYSMENU : previous;
}

static LONG_PTR WINAPI SetWindowLongPtrW_Hook(HWND window, int index, LONG_PTR value) {
    return WriteCaptionStyle(window, index, value, pOrigSetWindowLongPtrW);
}

static LONG WINAPI SetWindowLongW_Hook(HWND window, int index, LONG value) {
    return WriteCaptionStyle(window, index, value, pOrigSetWindowLongW);
}

static void ApplyNativeCaption(HWND window) {
    if (!s_captionFixActive.load(std::memory_order_acquire) ||
        GetPropW(window, kNativeCaptionProperty))
        return;
    const auto style = pOrigGetWindowLongPtrW(window, GWL_STYLE);
    if (!(style & WS_SYSMENU) || !IsBrowserCaptionFrame(window, style))
        return;
    SetWindowLongPtrW_Hook(window, GWL_STYLE, style);
    if (GetPropW(window, kNativeCaptionProperty))
        RefreshNativeCaption(window);
}

static HWND WINAPI CreateWindowExW_Hook(DWORD exStyle, LPCWSTR className, LPCWSTR name, DWORD style,
                                        int x, int y, int width, int height, HWND parent,
                                        HMENU menu, HINSTANCE instance, LPVOID param) {
    const auto window = pOrigCreateWindowExW(exStyle, className, name, style, x, y, width, height,
                                             parent, menu, instance, param);
    const DWORD error = GetLastError();
    if (window)
        ApplyNativeCaption(window);
    SetLastError(error);
    return window;
}

static BOOL CALLBACK SyncNativeCaptionWindow(HWND window, LPARAM) {
    DWORD process = 0;
    GetWindowThreadProcessId(window, &process);
    if (process == GetCurrentProcessId()) {
        if (s_captionFixActive.load(std::memory_order_acquire))
            ApplyNativeCaption(window);
        else
            RestoreNativeCaption(window);
    }
    return TRUE;
}

static void SyncNativeCaptions() {
    const bool active = s_captionHooksInstalled &&
                        !s_captionStopping.load(std::memory_order_acquire) &&
                        s_transparencyReady.load(std::memory_order_acquire) &&
                        s_background.areas.load(std::memory_order_relaxed) &&
                        s_hideNativeCaptionButtons.load(std::memory_order_relaxed);
    s_captionFixActive.store(active, std::memory_order_release);
    if (s_captionHooksInstalled)
        EnumWindows(SyncNativeCaptionWindow, 0);
}

static void InstallNativeCaptionHooks() {
    s_captionHooksInstalled =
        WindhawkUtils::SetFunctionHook(CreateWindowExW, CreateWindowExW_Hook,
                                       &pOrigCreateWindowExW) &&
        WindhawkUtils::SetFunctionHook(GetWindowLongPtrW, GetWindowLongPtrW_Hook,
                                       &pOrigGetWindowLongPtrW) &&
        WindhawkUtils::SetFunctionHook(SetWindowLongPtrW, SetWindowLongPtrW_Hook,
                                       &pOrigSetWindowLongPtrW) &&
        WindhawkUtils::SetFunctionHook(GetWindowLongW, GetWindowLongW_Hook, &pOrigGetWindowLongW) &&
        WindhawkUtils::SetFunctionHook(SetWindowLongW, SetWindowLongW_Hook, &pOrigSetWindowLongW);
    if (!s_captionHooksInstalled)
        Wh_Log(L"Native caption fix unavailable; acrylic is unchanged");
}

static void LoadModSettings() {
    unsigned areas = 0;
    if (Wh_GetIntSetting(L"transparentBackground"))
        areas |= BraveBackground::Background;
    if (Wh_GetIntSetting(L"transparentToolbar"))
        areas |= BraveBackground::Toolbar;
    if (Wh_GetIntSetting(L"transparentAddressBar"))
        areas |= BraveBackground::AddressBar;
    if (Wh_GetIntSetting(L"transparentPageBackground"))
        areas |= BraveBackground::Page;
    s_background.areas.store(areas & s_availableAreas.load(), std::memory_order_relaxed);
    unsigned ui = 0;
    if (Wh_GetIntSetting(L"blurMenus"))
        ui |= 8;
    if (Wh_GetIntSetting(L"blurPopups"))
        ui |= 16;
    if (Wh_GetIntSetting(L"blurSuggestions"))
        ui |= 32;
    s_requestedUi = ui;
    s_popupOpacity.store(static_cast<unsigned>(std::clamp(Wh_GetIntSetting(L"popupOpacity"), 0, 100)),
                         std::memory_order_relaxed);
    s_hideNativeCaptionButtons.store(Wh_GetIntSetting(L"hideNativeCaptionButtons") != 0,
                                     std::memory_order_relaxed);
    s_useOnlineSymbolCache.store(Wh_GetIntSetting(L"useOnlineSymbolCache") != 0,
                                 std::memory_order_release);
    s_allowBraveSymbolServerFallback.store(
        Wh_GetIntSetting(L"allowBraveSymbolServerFallback") != 0, std::memory_order_release);
}

struct ReadOnlyImage {
    const unsigned char *base;
    size_t size;
    const IMAGE_SECTION_HEADER *sections;
    unsigned count;

    bool Contains(size_t rva, size_t length) const {
        if (rva > size || length > size - rva)
            return false;
        for (unsigned i = 0; i < count; ++i) {
            const auto &s = sections[i];
            const DWORD flags = s.Characteristics;
            if (!(flags & IMAGE_SCN_MEM_READ) || !(flags & IMAGE_SCN_CNT_INITIALIZED_DATA) ||
                (flags & (IMAGE_SCN_MEM_WRITE | IMAGE_SCN_MEM_EXECUTE)) ||
                s.VirtualAddress > size || s.Misc.VirtualSize > size - s.VirtualAddress)
                continue;
            if (rva >= s.VirtualAddress && rva - s.VirtualAddress <= s.Misc.VirtualSize &&
                length <= s.Misc.VirtualSize - (rva - s.VirtualAddress))
                return true;
        }
        return false;
    }
};

static bool GetReadOnlyImage(HMODULE mod, ReadOnlyImage *out) {
    MEMORY_BASIC_INFORMATION memory{};
    if (!mod || !VirtualQuery(mod, &memory, sizeof(memory)) || memory.State != MEM_COMMIT ||
        (memory.Protect & (PAGE_GUARD | PAGE_NOACCESS)))
        return false;
    const auto *base = reinterpret_cast<const unsigned char *>(mod);
    const size_t headerBytes =
        memory.RegionSize - (base - static_cast<const unsigned char *>(memory.BaseAddress));
    if (headerBytes < sizeof(IMAGE_DOS_HEADER))
        return false;
    const auto *dos = reinterpret_cast<const IMAGE_DOS_HEADER *>(base);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE || dos->e_lfanew < 0 ||
        static_cast<size_t>(dos->e_lfanew) > headerBytes ||
        sizeof(IMAGE_NT_HEADERS64) > headerBytes - dos->e_lfanew)
        return false;
    const auto *nt = reinterpret_cast<const IMAGE_NT_HEADERS64 *>(base + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC ||
        nt->FileHeader.SizeOfOptionalHeader < sizeof(IMAGE_OPTIONAL_HEADER64) ||
        !nt->FileHeader.NumberOfSections || nt->FileHeader.NumberOfSections > 96)
        return false;
    const auto *sections = IMAGE_FIRST_SECTION(nt);
    const size_t sectionOffset = reinterpret_cast<const unsigned char *>(sections) - base;
    const size_t sectionBytes = nt->FileHeader.NumberOfSections * sizeof(*sections);
    const size_t imageSize = nt->OptionalHeader.SizeOfImage;
    if (sectionOffset > headerBytes || sectionBytes > headerBytes - sectionOffset ||
        sectionOffset > imageSize || sectionBytes > imageSize - sectionOffset)
        return false;
    *out = {base, imageSize, sections, nt->FileHeader.NumberOfSections};
    return true;
}

static bool GetFunctionTable(HMODULE mod, const RUNTIME_FUNCTION **table, size_t *count) {
    const auto *dos = reinterpret_cast<const IMAGE_DOS_HEADER *>(mod);
    const auto *nt = reinterpret_cast<const IMAGE_NT_HEADERS64 *>(
        reinterpret_cast<const unsigned char *>(mod) + dos->e_lfanew);
    const auto &dir = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_EXCEPTION];
    const size_t imageSize = nt->OptionalHeader.SizeOfImage;
    if (!dir.VirtualAddress || dir.VirtualAddress > imageSize ||
        dir.Size > imageSize - dir.VirtualAddress || !dir.Size ||
        dir.Size % sizeof(RUNTIME_FUNCTION))
        return false;
    *table = reinterpret_cast<const RUNTIME_FUNCTION *>(
        reinterpret_cast<const unsigned char *>(mod) + dir.VirtualAddress);
    *count = dir.Size / sizeof(RUNTIME_FUNCTION);
    return true;
}

static bool FunctionContains(HMODULE mod, size_t rva, size_t length) {
    const RUNTIME_FUNCTION *table;
    size_t count;
    if (!GetFunctionTable(mod, &table, &count))
        return false;
    size_t lo = 0, hi = count;
    while (lo < hi) {
        const size_t mid = lo + (hi - lo) / 2;
        if (table[mid].BeginAddress < rva)
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo < count && table[lo].BeginAddress == rva && table[lo].EndAddress > rva &&
           length <= table[lo].EndAddress - rva;
}

static bool FocusLeafLayout(const unsigned char *code) {
    const unsigned char lateFalse[] = {
        0x48, 0x83, 0xB9, 0,    0,    0,    0,    0, 0x74, 0x13, 0x48, 0x8B, 0x81, 0,    0,   0, 0,
        0x48, 0x8B, 0x40, 0x28, 0x83, 0x78, 0x18, 0, 0x0F, 0x95, 0xC0, 0xC3, 0x31, 0xC0, 0xC3};
    const unsigned char earlyFalse[] = {0x48, 0x83, 0xB9, 0,    0,    0,    0,    0,
                                        0x75, 3,    0x31, 0xC0, 0xC3, 0x48, 0x8B, 0x81,
                                        0,    0,    0,    0,    0x48, 0x8B, 0x40, 0x28,
                                        0x83, 0x78, 0x18, 0,    0x0F, 0x95, 0xC0, 0xC3};
    const auto matches = [&](const unsigned char *layout, unsigned member) {
        for (unsigned i = 0; i < 32; ++i) {
            const bool offset = (i >= 3 && i < 7) || (i >= member && i < member + 4);
            if (!offset && code[i] != layout[i])
                return false;
        }
        return true;
    };
    return matches(lateFalse, 13) || matches(earlyFalse, 16);
}
static bool LeafOutsideUnwind(HMODULE module, size_t rva, size_t length) {
    const RUNTIME_FUNCTION *table;
    size_t count;
    if (!GetFunctionTable(module, &table, &count))
        return false;
    // Inspect all preceding ranges, including optimized overlapping entries.
    // A nearest-predecessor lookup can miss an enclosing earlier function.
    for (size_t i = 0; i < count; ++i) {
        if (table[i].BeginAddress >= rva + length)
            break;
        if (table[i].BeginAddress >= rva || table[i].EndAddress > rva)
            return false;
    }
    return true;
}
// Windhawk retains standard named-symbol resolution and its own local cache.
// The author-hosted cache is trusted; local checks validate address structure.
// Windhawk handles the optional official PDB fallback when the cache misses.
static constexpr wchar_t kOnlineSymbolCache[] =
    L"https://raw.githubusercontent.com/bardelyne/brave-acrylic/symbol-cache/brave-acrylic-features-v9";
static constexpr wchar_t kBraveSymbolServer[] = L"https://brave-symbols.s3.brave.com";

// <feature-kernel>
static constexpr unsigned kFeatureSlots = 37;
static constexpr unsigned kVertical = 1, kToolbar = 2, kWebpage = 4, kMenus = 8, kPopups = 16,
                          kSuggestions = 32, kRoundedWebpage = 64,
                          kAddressBar = BraveBackground::AddressBar;
static constexpr unsigned kPopupFade = 256, kAddressShadow = 512;
static unsigned CompleteFeatures(const size_t *entries) {
    const auto all = [&](std::initializer_list<unsigned> slots) {
        for (unsigned i : slots)
            if (!entries[i])
                return false;
        return true;
    };
    return (all({0, 1, 2, 3, 4, 5}) ? kVertical : 0) | (all({0, 1, 2, 3}) ? kToolbar : 0) |
           (all({0, 1, 2, 3, 8, 9, 10, 11, 12}) ? kWebpage : 0) |
           (all({13, 14, 15, 17}) ? kMenus : 0) |
           (all({0, 1, 2, 13, 14, 16, 17, 25, 26, 27}) ? kPopups : 0) |
           (all({5, 13, 14, 18, 19, 20, 21, 22, 23, 24, 28, 29}) ? kSuggestions : 0) |
           (all({0, 1, 2, 3, 8, 9, 10, 11, 12, 30, 31}) ? kRoundedWebpage : 0) |
           (all({0, 1, 2, 3, 6, 7}) ? kAddressBar : 0);
}
static unsigned CompleteOptionalFeatures(const size_t *entries, unsigned features) {
    return ((features & kPopups) && entries[32] && entries[33] && entries[34] && entries[35]
                ? kPopupFade
                : 0) |
           ((features & kAddressBar) && entries[36] ? kAddressShadow : 0);
}
static bool MatchNativeLayout(const unsigned char *code, const unsigned char *pattern,
                              unsigned length, std::initializer_list<unsigned> displacements) {
    unsigned start = 0;
    for (unsigned offset : displacements) {
        if (memcmp(code + start, pattern + start, offset - start))
            return false;
        start = offset + 4;
    }
    return !memcmp(code + start, pattern + start, length - start);
}

static bool FeatureHelperLeaf(const unsigned char *code, unsigned slot, unsigned *length) {
    const auto match = [&](const auto &pattern, std::initializer_list<unsigned> displacements) {
        if (!MatchNativeLayout(code, pattern, sizeof(pattern), displacements))
            return false;
        *length = sizeof(pattern);
        return true;
    };
    constexpr unsigned char bounds[] = {
        0x48, 0x89, 0xD0, 0x48, 0xC7, 0x02, 0x00, 0x00, 0x00, 0x00, 0x48, 0x8B,
        0x89, 0x00, 0x00, 0x00, 0x00, 0x48, 0x89, 0x4A, 0x08, 0xC3,
    };
    constexpr unsigned char setter[] = {
        0x41, 0x89, 0xD0, 0x48, 0x81, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x48, 0x8D,
        0x15, 0x00, 0x00, 0x00, 0x00, 0xE9, 0x00, 0x00, 0x00, 0x00,
    };
    // Both native HWND lookup layouts retain their exact control flow.
    constexpr unsigned char lookup0[] = {
        0x48, 0x85, 0xC9, 0x74, 0x19, 0x48, 0x89, 0xC8, 0x48, 0x83, 0xB8, 0x00,
        0x00, 0x00, 0x00, 0x00, 0x75, 0x1B, 0x48, 0x8B, 0x80, 0x00, 0x00, 0x00,
        0x00, 0x48, 0x85, 0xC0, 0x75, 0xEA, 0x31, 0xC0, 0xC3, 0x48, 0x8B, 0x89,
        0x00, 0x00, 0x00, 0x00, 0x48, 0x85, 0xC9, 0x74, 0x0C, 0x48, 0x8B, 0x91,
        0x00, 0x00, 0x00, 0x00, 0x48, 0x85, 0xD2, 0x74, 0xE8, 0x48, 0x8B, 0x02,
        0x48, 0x8B, 0x40, 0x58, 0x48, 0x89, 0xD1, 0x48, 0xFF, 0x25, 0x00, 0x00,
        0x00, 0x00,
    };
    constexpr unsigned char lookup1[] = {
        0x48, 0x85, 0xC9, 0x74, 0x44, 0x48, 0x89, 0xC8, 0x48, 0x83, 0xB8, 0x00,
        0x00, 0x00, 0x00, 0x00, 0x75, 0x1A, 0x48, 0x8B, 0x80, 0x00, 0x00, 0x00,
        0x00, 0x48, 0x85, 0xC0, 0x75, 0xEA, 0xEB, 0x29, 0x48, 0x8B, 0x89, 0x00,
        0x00, 0x00, 0x00, 0x48, 0x85, 0xC9, 0x74, 0x0C, 0x48, 0x8B, 0x91, 0x00,
        0x00, 0x00, 0x00, 0x48, 0x85, 0xD2, 0x74, 0xE8, 0x48, 0x8B, 0x02, 0x48,
        0x8B, 0x40, 0x58, 0x48, 0x89, 0xD1, 0x48, 0xFF, 0x25, 0x00, 0x00, 0x00,
        0x00, 0x31, 0xC0, 0xC3,
    };
    if (slot == 22)
        return match(bounds, {13});
    if (slot == 34)
        return match(setter, {6, 13, 18});
    if (slot == 33)
        return match(lookup0, {11, 21, 36, 48, 70}) || match(lookup1, {11, 21, 35, 47, 69});
    return false;
}
static bool ValidateFeatureAddresses(HMODULE module, void *const *addresses, size_t *result) {
    ReadOnlyImage image{};
    if (!GetReadOnlyImage(module, &image))
        return false;
    const IMAGE_SECTION_HEADER *text = nullptr;
    for (unsigned i = 0; i < image.count; ++i)
        if (!memcmp(image.sections[i].Name, ".text\0\0\0", 8) &&
            (image.sections[i].Characteristics & IMAGE_SCN_MEM_EXECUTE)) {
            if (text)
                return false;
            text = &image.sections[i];
        }
    if (!text || text->VirtualAddress > image.size ||
        text->Misc.VirtualSize > image.size - text->VirtualAddress)
        return false;
    const auto inText = [&](size_t start, size_t length) {
        return start >= text->VirtualAddress &&
               start - text->VirtualAddress <= text->Misc.VirtualSize &&
               length <= text->Misc.VirtualSize - (start - text->VirtualAddress);
    };
    struct Span {
        size_t start, length;
        unsigned slot;
    };
    std::vector<Span> spans;
    std::array<size_t, kFeatureSlots> normalized{};
    const auto base = reinterpret_cast<uintptr_t>(module);
    const auto validate = [&](unsigned i, size_t entry) -> size_t {
        if (i == 24) {
            bool immutable = false;
            for (unsigned n = 0; n < image.count; ++n) {
                const auto &section = image.sections[n];
                if (!memcmp(section.Name, ".rdata\0\0", 8) &&
                    !(section.Characteristics & (IMAGE_SCN_MEM_WRITE | IMAGE_SCN_MEM_EXECUTE)) &&
                    entry >= section.VirtualAddress &&
                    entry - section.VirtualAddress <= section.Misc.VirtualSize &&
                    16 <= section.Misc.VirtualSize - (entry - section.VirtualAddress))
                    immutable = true;
            }
            if (!immutable || entry % alignof(uintptr_t) || !image.Contains(entry, 16))
                return 0;
            for (unsigned p = 0; p < 16; p += 8) {
                uintptr_t method = 0;
                memcpy(&method, image.base + entry + p, 8);
                if (method < base || !inText(method - base, 1))
                    return 0;
            }
            spans.push_back({entry, 16, i});
            return entry;
        }
        if (!inText(entry, 32))
            return 0;
        size_t target = entry;
        bool thunk = false;
        if (!FunctionContains(module, entry, 1) && image.base[entry] == 0xE9) {
            int delta = 0;
            memcpy(&delta, image.base + entry + 1, 4);
            const int64_t destination = int64_t(entry) + 5 + delta;
            if (destination < 0 || uint64_t(destination) >= image.size ||
                !LeafOutsideUnwind(module, entry, 5))
                return 0;
            target = static_cast<size_t>(destination);
            thunk = true;
        }
        if (!inText(target, 32))
            return 0;
        unsigned length = 32;
        if (!FunctionContains(module, target, 32)) {
            if (i == 3) {
                const unsigned char first[] = {0x48, 0x83, 0xB9},
                                    last[] = {0, 0x74, 3, 0x31, 0xC0, 0xC3};
                if (memcmp(image.base + target, first, 3) ||
                    memcmp(image.base + target + 7, last, 6))
                    return 0;
                length = 13;
            } else if (i == 6 && FocusLeafLayout(image.base + target)) {
            } else if (!inText(target, i == 33 ? 80 : 32) ||
                       !FeatureHelperLeaf(image.base + target, i, &length))
                return 0;
            if (!LeafOutsideUnwind(module, target, length))
                return 0;
            if (i == 34) {
                int delta = 0;
                memcpy(&delta, image.base + target + 18, sizeof(delta));
                const int64_t destination = int64_t(target) + 22 + delta;
                if (destination < 0 || !inText(destination, 1) ||
                    !FunctionContains(module, destination, 1))
                    return 0;
            }
        }
        if (thunk)
            spans.push_back({entry, 5, i});
        spans.push_back({target, length, i});
        return target;
    };
    for (unsigned i = 0; i < kFeatureSlots; ++i) {
        const auto pointer = reinterpret_cast<uintptr_t>(addresses[i]);
        if (pointer >= base && pointer - base < image.size)
            normalized[i] = validate(i, pointer - base);
    }
    // Reject both roles if they resolve to overlapping code or data. Other
    // independently validated roles can still provide their features.
    for (size_t i = 0; i < spans.size(); ++i) {
        const auto &a = spans[i];
        for (size_t j = i + 1; j < spans.size(); ++j) {
            const auto &b = spans[j];
            if (a.start < b.start + b.length && b.start < a.start + a.length)
                normalized[a.slot] = normalized[b.slot] = 0;
        }
    }
    std::copy(normalized.begin(), normalized.end(), result);
    return true;
}
struct FeatureSymbol {
    std::wstring_view undecorated;
    std::wstring_view decorated;
    std::wstring_view alternate{};
};
static constexpr FeatureSymbol kFeatureSymbols[] = {
    {L"protected: virtual void __cdecl views::View::OnPaintBackground(class gfx::Canvas *)",
     LR"(?OnPaintBackground@View@views@@MEAAXPEAVCanvas@gfx@@@Z)"},
    {L"public: void __cdecl gfx::Canvas::DrawColor(unsigned int,enum SkBlendMode)",
     LR"(?DrawColor@Canvas@gfx@@QEAAXIW4SkBlendMode@@@Z)"},
    {L"public: class std::__Cr::basic_string_view<char,struct std::__Cr::char_traits<char> > __cdecl views::View::GetClassNameW(void)const",
     LR"(?GetClassNameW@View@views@@QEBA?AV?$basic_string_view@DU?$char_traits@D@__Cr@std@@@__Cr@std@@XZ)"},
    {L"private: virtual bool __cdecl BrowserDesktopWindowTreeHostWin_ChromiumImpl::ShouldWindowContentsBeTransparent(void)const",
     LR"(?ShouldWindowContentsBeTransparent@BrowserDesktopWindowTreeHostWin_ChromiumImpl@@EEBA_NXZ)"},
    {L"public: __cdecl BraveVerticalTabStripContainerView::BraveVerticalTabStripContainerView(class BrowserView *,class views::View *)",
     LR"(??0BraveVerticalTabStripContainerView@@QEAA@PEAVBrowserView@@PEAVView@views@@@Z)"},
    {L"public: void __cdecl views::View::SetBackground(class std::__Cr::unique_ptr<class views::Background,struct std::__Cr::default_delete<class views::Background> >)",
     LR"(?SetBackground@View@views@@QEAAXV?$unique_ptr@VBackground@views@@U?$default_delete@VBackground@views@@@__Cr@std@@@__Cr@std@@@Z)"},
    {L"public: virtual bool __cdecl LocationBarView::HasFocus(void)const",
     LR"(?HasFocus@LocationBarView@@UEBA_NXZ)"},
    {L"public: virtual bool __cdecl views::View::HasFocus(void)const",
     LR"(?HasFocus@View@views@@UEBA_NXZ)"},
    {L"public: virtual void __cdecl ContentsWebView::OnThemeChanged(void)",
     LR"(?OnThemeChanged@ContentsWebView@@UEAAXXZ)"},
    {L"public: virtual void __cdecl ContentsWebView::RenderViewReady(void)",
     LR"(?RenderViewReady@ContentsWebView@@UEAAXXZ)"},
    {L"public: virtual void __cdecl ui::LayerAnimator::SetColor(struct SkRGBA4f<3>)",
     LR"(?SetColor@LayerAnimator@ui@@UEAAXU?$SkRGBA4f@$02@@@Z)"},
    {L"public: virtual void __cdecl content::WebContentsImpl::SetPageBaseBackgroundColor(class std::__Cr::optional<unsigned int>)",
     LR"(?SetPageBaseBackgroundColor@WebContentsImpl@content@@UEAAXV?$optional@I@__Cr@std@@@Z)"},
    {L"public: virtual void __cdecl ContentsWebView::SetWebContents(class content::WebContents *)",
     LR"(?SetWebContents@ContentsWebView@@UEAAXPEAVWebContents@content@@@Z)"},
    {L"struct HWND__ * __cdecl views::HWNDForView(class views::View const *)",
     LR"(?HWNDForView@views@@YAPEAUHWND__@@PEBVView@1@@Z)"},
    {L"public: unsigned int __cdecl ui::ColorProvider::GetColor(int)const",
     LR"(?GetColor@ColorProvider@ui@@QEBAIH@Z)"},
    {L"public: virtual void __cdecl views::MenuScrollViewContainer::OnPaintBackground(class gfx::Canvas *)",
     LR"(?OnPaintBackground@MenuScrollViewContainer@views@@UEAAXPEAVCanvas@gfx@@@Z)"},
    {L"public: virtual void __cdecl views::BubbleBackground::Paint(class gfx::Canvas *,class views::View *)const",
     LR"(?Paint@BubbleBackground@views@@UEBAXPEAVCanvas@gfx@@PEAVView@2@@Z)"},
    {L"public: virtual void __cdecl cc::RecordPaintCanvas::drawRRect(class SkRRect const &,class cc::PaintFlags const &)",
     LR"(?drawRRect@RecordPaintCanvas@cc@@UEAAXAEBVSkRRect@@AEBVPaintFlags@2@@Z)"},
    {L"public: __cdecl RoundedOmniboxResultsFrame::RoundedOmniboxResultsFrame(class views::View *,class LocationBar *,bool)",
     LR"(??0RoundedOmniboxResultsFrame@@QEAA@PEAVView@views@@PEAVLocationBar@@_N@Z)"},
    {L"public: virtual __cdecl RoundedOmniboxResultsFrame::~RoundedOmniboxResultsFrame(void)",
     LR"(??1RoundedOmniboxResultsFrame@@UEAA@XZ)"},
    {L"private: virtual void __cdecl ui::Layer::SetRoundedCornersFromAnimation(class gfx::RoundedCornersF const &,enum ui::PropertyChangeReason)",
     LR"(?SetRoundedCornersFromAnimation@Layer@ui@@EEAAXAEBVRoundedCornersF@gfx@@W4PropertyChangeReason@2@@Z)"},
    {L"public: virtual void __cdecl views::SolidBackground::Paint(class gfx::Canvas *,class views::View *)const",
     LR"(?Paint@SolidBackground@views@@UEBAXPEAVCanvas@gfx@@PEAVView@2@@Z)"},
    {L"public: class gfx::Rect __cdecl views::View::GetLocalBounds(void)const",
     LR"(?GetLocalBounds@View@views@@QEBA?AVRect@gfx@@XZ)"},
    {L"public: static int __cdecl RoundedOmniboxResultsFrame::GetNonResultSectionHeight(bool)",
     LR"(?GetNonResultSectionHeight@RoundedOmniboxResultsFrame@@SAH_N@Z)"},
    {L"const views::SolidBackground::`vftable'",
     LR"(??_7SolidBackground@views@@6B@)"},
    {L"public: virtual void __cdecl views::BubbleFrameView::OnThemeChanged(void)",
     LR"(?OnThemeChanged@BubbleFrameView@views@@UEAAXXZ)"},
    {L"public: void __cdecl ui::Layer::SetFillsBoundsOpaquely(bool)",
     LR"(?SetFillsBoundsOpaquely@Layer@ui@@QEAAX_N@Z)",
     LR"(?SetFillsBoundsOpaquely@Layer@ui@@UEAAX_N@Z)"},
    {L"public: virtual void __cdecl FadeLabel::OnPaintBackground(class gfx::Canvas *)",
     LR"(?OnPaintBackground@FadeLabel@@UEAAXPEAVCanvas@gfx@@@Z)"},
    {L"public: class gfx::Rect __cdecl views::View::GetBoundsInScreen(void)const",
     LR"(?GetBoundsInScreen@View@views@@QEBA?AVRect@gfx@@XZ)"},
    {L"public: static void __cdecl RoundedOmniboxResultsFrame::OnBeforeWidgetInit(struct views::Widget::InitParams *,class views::Widget *)",
     LR"(?OnBeforeWidgetInit@RoundedOmniboxResultsFrame@@SAXPEAUInitParams@Widget@views@@PEAV34@@Z)"},
    {L"protected: virtual void __cdecl views::View::OnPaintBorder(class gfx::Canvas *)",
     LR"(?OnPaintBorder@View@views@@MEAAXPEAVCanvas@gfx@@@Z)"},
    {L"public: virtual void __cdecl cc::RecordPaintCanvas::drawPath(class SkPath const &,class cc::PaintFlags const &,enum cc::UsePaintCache)",
     LR"(?drawPath@RecordPaintCanvas@cc@@UEAAXAEBVSkPath@@AEBVPaintFlags@2@W4UsePaintCache@2@@Z)"},
    {L"bool __cdecl wm::AnimateOnChildWindowVisibilityChanged(class aura::Window *,bool)",
     LR"(?AnimateOnChildWindowVisibilityChanged@wm@@YA_NPEAVWindow@aura@@_N@Z)"},
    {L"struct HWND__ * __cdecl views::HWNDForNativeWindow(class aura::Window *const)",
     LR"(?HWNDForNativeWindow@views@@YAPEAUHWND__@@QEAVWindow@aura@@@Z)"},
    {L"void __cdecl wm::SetWindowVisibilityAnimationType(class aura::Window *,int)",
     LR"(?SetWindowVisibilityAnimationType@wm@@YAXPEAVWindow@aura@@H@Z)"},
    {L"void __cdecl wm::SetWindowVisibilityAnimationDuration(class aura::Window *,class base::TimeDelta const &)",
     LR"(?SetWindowVisibilityAnimationDuration@wm@@YAXPEAVWindow@aura@@AEBVTimeDelta@base@@@Z)"},
    {L"public: __cdecl ViewShadow::ViewShadow(class views::View *,class gfx::RoundedCornersF const &,struct ViewShadow::ShadowParameters const &)",
     LR"(??0ViewShadow@@QEAA@PEAVView@views@@AEBVRoundedCornersF@gfx@@AEBUShadowParameters@0@@Z)"},
};
static_assert(ARRAYSIZE(kFeatureSymbols) == kFeatureSlots);

static bool ResolveFeatureAddresses(HMODULE module, size_t *result, bool useOnlineCache,
                                    bool allowFallback) {
    void *addresses[kFeatureSlots]{};
    WindhawkUtils::SYMBOL_HOOK hooks[kFeatureSlots];
    for (unsigned i = 0; i < kFeatureSlots; ++i) {
        const auto &name = kFeatureSymbols[i];
        if (!allowFallback) {
            hooks[i] = {{name.undecorated}, &addresses[i], nullptr, true};
        } else if (name.alternate.empty()) {
            hooks[i] = {{name.undecorated, name.decorated}, &addresses[i], nullptr, true};
        } else {
            hooks[i] = {{name.undecorated, name.decorated, name.alternate},
                        &addresses[i], nullptr, true};
        }
    }

    // Keep the small cache names and avoid undecorating the full PDB.
    WH_HOOK_SYMBOLS_OPTIONS options{};
    options.optionsSize = sizeof(options);
    options.symbolServer = allowFallback ? kBraveSymbolServer : L"";
    options.onlineCacheUrl = useOnlineCache ? kOnlineSymbolCache : L"";
    options.noUndecoratedSymbols = allowFallback;
    if (!WindhawkUtils::HookSymbols(module, hooks, ARRAYSIZE(hooks), &options))
        return false;
    return ValidateFeatureAddresses(module, addresses, result);
}
// </feature-kernel>

// <native-ui>
// Native UI effects own their resources. No dispatcher belonging to Brave is
// stopped, and no callback from this DLL survives Wh_ModBeforeUninit.
namespace NativeUi {
enum Feature : unsigned {
    Vertical = 1,
    Toolbar = 2,
    Webpage = 4,
    Menus = 8,
    Popups = 16,
    Suggestions = 32
};
static std::atomic<unsigned> supported{0}, enabled{Menus | Popups | Suggestions};
static std::atomic<bool> ready{false};
using Paint = void (*)(void *, void *);
using BackgroundPaint = void (*)(const void *, void *, void *);
using GetColor = unsigned (*)(const void *, int);
using WindowForView = HWND (*)(const void *);
struct RoundRect {
    float left, top, right, bottom;
    float radii[8];
};
using DrawRoundRect = void (*)(void *, const RoundRect &, const void *);
static Paint originalMenu = nullptr;
static BackgroundPaint originalBubble = nullptr;
static GetColor originalColor = nullptr;
static WindowForView windowForView = nullptr;
static DrawRoundRect originalRoundRect = nullptr;
static thread_local unsigned backgroundScope = 0;
static thread_local HWND backgroundWindow = nullptr;
static bool Active(unsigned feature) {
    return ready.load(std::memory_order_acquire) &&
           (supported.load(std::memory_order_relaxed) & enabled.load(std::memory_order_relaxed) &
            feature);
}
static std::atomic<bool> transparencyAllowed{false};
static bool ReadTransparencyAllowed() {
    HIGHCONTRASTW contrast{sizeof(contrast)};
    if (!SystemParametersInfoW(SPI_GETHIGHCONTRAST, sizeof(contrast), &contrast, 0) ||
        (contrast.dwFlags & HCF_HIGHCONTRASTON))
        return false;
    DWORD enabled = 1, size = sizeof(enabled);
    RegGetValueW(HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                 L"EnableTransparency", RRF_RT_REG_DWORD, nullptr, &enabled, &size);
    return enabled != 0;
}
static bool RefreshTransparencyAllowed() {
    const bool allowed = ReadTransparencyAllowed();
    return transparencyAllowed.exchange(allowed, std::memory_order_relaxed) != allowed;
}
static bool UserAllowsTransparency() {
    return transparencyAllowed.load(std::memory_order_relaxed);
}
static bool PopupWindow(HWND hwnd) {
    DWORD process = 0;
    if (!hwnd || !GetWindowThreadProcessId(hwnd, &process) || process != GetCurrentProcessId())
        return false;
    const LONG_PTR style = GetWindowLongPtrW(hwnd, GWL_STYLE);
    if (!(style & WS_POPUP) || (style & (WS_CHILD | WS_THICKFRAME | WS_CAPTION)))
        return false;
    wchar_t name[48]{};
    return GetClassNameW(hwnd, name, ARRAYSIZE(name)) &&
           (!wcscmp(name, L"Chrome_WidgetWin_0") || !wcscmp(name, L"Chrome_WidgetWin_1"));
}
// Bubble contents and their Windows backdrop use a short fade, without scale.
// Menus do not receive this marker or animation policy.
namespace PopupTransition {
using Animate = bool (*)(void *, bool);
using WindowForNative = HWND (*)(void *);
using SetType = void (*)(void *, int);
using SetDuration = void (*)(void *, const long long &);
static constexpr unsigned kFadeMs = 160;
static SetType setType = nullptr;
static SetDuration setDuration = nullptr;
static bool CanFade();
static unsigned long long Begin(HWND hwnd, bool visible);
static void Immediate(HWND hwnd, unsigned long long serial);
static Animate original = nullptr;
static WindowForNative windowForNative = nullptr;
static SRWLOCK lock = SRWLOCK_INIT;
static std::vector<HWND> windows;
static bool stopped = false;
static constexpr wchar_t kProperty[] = L"BraveAcrylic.PopupFade.4.0";
static HANDLE Owner() { return reinterpret_cast<HANDLE>(&lock); }
static void Mark(HWND hwnd) {
    if (!original || !PopupWindow(hwnd) || !Active(Popups) || !UserAllowsTransparency())
        return;
    AcquireSRWLockExclusive(&lock);
    if (!stopped && Active(Popups) && CanFade() && !GetPropW(hwnd, kProperty) &&
        SetPropW(hwnd, kProperty, Owner()))
        windows.push_back(hwnd);
    ReleaseSRWLockExclusive(&lock);
}
static void Forget(HWND hwnd) {
    AcquireSRWLockExclusive(&lock);
    windows.erase(std::remove(windows.begin(), windows.end(), hwnd), windows.end());
    ReleaseSRWLockExclusive(&lock);
}
static bool AnimateHook(void *window, bool visible) {
    if (Active(Popups) && UserAllowsTransparency()) {
        const HWND hwnd = windowForNative(window);
        if (PopupWindow(hwnd) && GetPropW(hwnd, kProperty) == Owner()) {
            const auto serial = Begin(hwnd, visible);
            if (!serial)
                return original(window, visible);
            // Chromium's FADE type; transient native properties, not saved preferences.
            setType(window, 3);
            const long long duration = kFadeMs * 1000ll; // base::TimeDelta microseconds
            setDuration(window, duration);
            const bool animated = original(window, visible);
            if (!animated)
                Immediate(hwnd, serial);
            return animated;
        }
    }
    return original(window, visible);
}
static void Clear(bool stop) {
    AcquireSRWLockExclusive(&lock);
    stopped |= stop;
    for (HWND hwnd : windows)
        if (GetPropW(hwnd, kProperty) == Owner())
            RemovePropW(hwnd, kProperty);
    windows.clear();
    ReleaseSRWLockExclusive(&lock);
}
} // namespace PopupTransition
struct Scope {
    bool enabled;
    HWND previous;
    Scope(bool value, HWND window = nullptr) : enabled(value), previous(backgroundWindow) {
        if (enabled)
            ++backgroundScope;
        backgroundWindow = window;
    }
    ~Scope() {
        if (enabled)
            --backgroundScope;
        backgroundWindow = previous;
    }
};
static unsigned Tint(unsigned color, bool scoped) {
    return !scoped ? color : (color & 0x00ffffffu) |
        ((((color >> 24) * s_popupOpacity.load(std::memory_order_relaxed) + 50u) / 100u) << 24);
}

static thread_local unsigned popupTint = 0;
static thread_local bool popupTintKnown = false;
namespace Material {
namespace composition = winrt::Windows::UI::Composition;
constexpr wchar_t kProperty[] = L"BraveAcrylic.PopupMaterial.3.8";
MIDL_INTERFACE("29E691FA-4567-4DCA-B319-D0F207EB6807") DesktopInterop : IUnknown {
    virtual HRESULT STDMETHODCALLTYPE CreateDesktopWindowTarget(HWND, BOOL, void **) = 0;
    virtual HRESULT STDMETHODCALLTYPE EnsureOnThread(DWORD) = 0;
};
struct Shape {
    float left, top, width, height, rx, ry, scale;
};
static bool Equal(const Shape &a, const Shape &b) {
    return !memcmp(&a, &b, sizeof(Shape));
}
struct Fade {
    unsigned long long serial = 0;
    ULONGLONG start = 0;
    float from = 1, to = 1;
    unsigned duration = 0;
};
static float FadeValue(const Fade &fade, ULONGLONG now) {
    const float t = fade.duration ? std::min(1.f, static_cast<float>(now - fade.start) / fade.duration) : 1;
    return fade.from + (fade.to - fade.from) * t;
}
struct Request {
    Shape shape{};
    Fade fade{};
    bool valid = false, applied = false, pending = false;
    unsigned feature = 0;
    bool hoverCard = false;
    unsigned tint = 0;
    bool extensionsMenu = false;
    bool pageInfo = false, downloads = false, media = false;
};
struct State {
    composition::Desktop::DesktopWindowTarget target{nullptr};
    composition::ContainerVisual root{nullptr};
    unsigned long long fadeSerial = 0;
    composition::SpriteVisual sprite{nullptr}, shade{nullptr};
    composition::CompositionColorBrush shadeBrush{nullptr};
    composition::CompositionRoundedRectangleGeometry geometry{nullptr};
    BOOL previous = FALSE;
    bool changed = false, previousKnown = false;
    DWORD previousBorder = 0;
    bool borderKnown = false, borderChanged = false;
};
static SRWLOCK lock = SRWLOCK_INIT;
static std::unordered_map<HWND, Request> requests;
static HANDLE thread = nullptr, startEvent = nullptr;
static DWORD threadId = 0;
static std::atomic<bool> stopping{false};
static bool workerReady = false, workerFinished = false; // protected by lock
static constexpr UINT kUpdate = WM_APP + 0x137, kStop = WM_APP + 0x138, kRecheck = WM_APP + 0x139;
static bool CanQueueLocked() {
    return !stopping.load() && thread && !workerFinished;
}
static void NotifyLocked() {
    if (workerReady)
        PostThreadMessageW(threadId, kUpdate, 0, 0);
}
static constexpr wchar_t kSettingsClass[] = L"Windhawk.BraveAcrylic.TransparencySettings";
static LRESULT CALLBACK SettingsWindowProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam) {
    if ((message == WM_SETTINGCHANGE || message == WM_THEMECHANGED) &&
        RefreshTransparencyAllowed()) {
        PostThreadMessageW(GetCurrentThreadId(), kRecheck, 0, 0);
    }
    return DefWindowProcW(hwnd, message, wParam, lParam);
}
static std::unordered_map<HWND, State> *live = nullptr; // worker-thread only
static void Destroy(HWND hwnd) {
    if (!live)
        return;
    const auto found = live->find(hwnd);
    if (found == live->end())
        return;
    auto &state = found->second;
    if (GetPropW(hwnd, kProperty) == reinterpret_cast<HANDLE>(&state)) {
        RemovePropW(hwnd, kProperty);
        if (state.changed && state.previousKnown)
            DwmSetWindowAttribute(hwnd, 17, &state.previous, sizeof(BOOL));
        if (state.borderKnown && state.borderChanged)
            DwmSetWindowAttribute(hwnd, 34, &state.previousBorder, sizeof(DWORD));
    }
    try {
        if (state.target)
            state.target.Close();
    } catch (...) {
    }
    live->erase(found);
}
static void CALLBACK WindowEvent(HWINEVENTHOOK, DWORD, HWND hwnd, LONG object, LONG child, DWORD,
                                 DWORD) {
    if (object != OBJID_WINDOW || child != CHILDID_SELF || IsWindow(hwnd))
        return;
    Destroy(hwnd);
    PopupTransition::Forget(hwnd);
    AcquireSRWLockExclusive(&lock);
    requests.erase(hwnd);
    ReleaseSRWLockExclusive(&lock);
}
static DWORD WINAPI Run(void *) {
    HRESULT apartment = RoInitialize(RO_INIT_SINGLETHREADED);
    winrt::Windows::System::DispatcherQueueController queue{nullptr};
    composition::Compositor compositor{nullptr};
    std::unordered_map<HWND, State> states;
    HWINEVENTHOOK events = nullptr;
    HMODULE messaging = nullptr;
    HMODULE instance = nullptr;
    HWND settingsWindow = nullptr;
    ATOM settingsClass = 0;
    try {
        winrt::check_hresult(apartment);
        MSG ensure{};
        PeekMessageW(&ensure, nullptr, WM_USER, WM_USER, PM_NOREMOVE);
        struct Options {
            DWORD size, thread, apartment;
        } options{sizeof(Options), 2, 2};
        using CreateQueue = HRESULT(WINAPI *)(Options, void **);
        messaging = LoadLibraryExW(L"CoreMessaging.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
        const auto create = messaging ? reinterpret_cast<CreateQueue>(GetProcAddress(
                                            messaging, "CreateDispatcherQueueController"))
                                      : nullptr;
        if (!create)
            throw winrt::hresult_error(HRESULT_FROM_WIN32(ERROR_PROC_NOT_FOUND));
        winrt::check_hresult(create(options, winrt::put_abi(queue)));
        compositor = composition::Compositor();
        live = &states;
        events = SetWinEventHook(EVENT_OBJECT_DESTROY, EVENT_OBJECT_DESTROY, nullptr, WindowEvent,
                                 GetCurrentProcessId(), 0, WINEVENT_OUTOFCONTEXT);
        if (!events)
            throw winrt::hresult_error(HRESULT_FROM_WIN32(GetLastError()));
        if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                                    GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                                reinterpret_cast<LPCWSTR>(SettingsWindowProc), &instance)) {
            throw winrt::hresult_error(HRESULT_FROM_WIN32(GetLastError()));
        }
        WNDCLASSW windowClass{};
        windowClass.lpfnWndProc = SettingsWindowProc;
        windowClass.hInstance = instance;
        windowClass.lpszClassName = kSettingsClass;
        settingsClass = RegisterClassW(&windowClass);
        if (!settingsClass)
            throw winrt::hresult_error(HRESULT_FROM_WIN32(GetLastError()));
        // A hidden top-level window receives Windows setting broadcasts. A
        // message-only window does not. It never shows or handles browser input.
        settingsWindow = CreateWindowExW(0, kSettingsClass, L"", WS_POPUP, 0, 0, 0, 0, nullptr,
                                         nullptr, instance, nullptr);
                                         ApplyStreamerMode(settingsWindow);
        if (!settingsWindow)
            throw winrt::hresult_error(HRESULT_FROM_WIN32(GetLastError()));
        RefreshTransparencyAllowed();
        AcquireSRWLockExclusive(&lock);
        workerReady = true;
        ReleaseSRWLockExclusive(&lock);
        SetEvent(startEvent);
        PostThreadMessageW(GetCurrentThreadId(), kUpdate, 0, 0);
        MSG message{};
        while (GetMessageW(&message, nullptr, 0, 0) > 0) {
            if (message.message == kStop)
                break;
            if (message.message == kUpdate || message.message == kRecheck) {
                std::vector<std::pair<HWND, Request>> work;
                AcquireSRWLockExclusive(&lock);
                for (auto &[hwnd, request] : requests)
                    if (request.pending || message.message == kRecheck) {
                        request.pending = false;
                        work.emplace_back(hwnd, request);
                    }
                ReleaseSRWLockExclusive(&lock);
                const bool allowed = UserAllowsTransparency();
                for (const auto &[hwnd, request] : work) {
                    bool applied = false;
                    if (!stopping.load() && allowed && Active(request.feature) && request.valid &&
                        PopupWindow(hwnd))
                        try {
                            auto found = states.find(hwnd);
                            if (found == states.end()) {
                                auto [slot, inserted] = states.try_emplace(hwnd);
                                (void)inserted;
                                auto &state = slot->second;
                                if (!SetPropW(hwnd, kProperty, reinterpret_cast<HANDLE>(&state)))
                                    throw winrt::hresult_error(HRESULT_FROM_WIN32(GetLastError()));
                                // This attribute is set-only on some Windows builds.
                                // Closing our target removes its visual effect. Do
                                // not invent/restore a prior flag when it cannot be read.
                                state.previousKnown = SUCCEEDED(
                                    DwmGetWindowAttribute(hwnd, 17, &state.previous, sizeof(BOOL)));
                                state.borderKnown = SUCCEEDED(DwmGetWindowAttribute(
                                    hwnd, 34, &state.previousBorder, sizeof(DWORD)));
                                const DWORD noBorder = 0xfffffffeu; // DWMWA_COLOR_NONE
                                if (state.borderKnown)
                                    state.borderChanged = SUCCEEDED(DwmSetWindowAttribute(
                                        hwnd, 34, &noBorder, sizeof(noBorder)));
                                BOOL enable = TRUE;
                                winrt::check_hresult(
                                    DwmSetWindowAttribute(hwnd, 17, &enable, sizeof(enable)));
                                state.changed = true;
                                winrt::com_ptr<DesktopInterop> interop;
                                winrt::check_hresult(
                                    winrt::get_unknown(compositor)
                                        ->QueryInterface(
                                            GUID{0x29E691FA,
                                                 0x4567,
                                                 0x4DCA,
                                                 {0xB3, 0x19, 0xD0, 0xF2, 0x07, 0xEB, 0x68, 0x07}},
                                            interop.put_void()));
                                winrt::check_hresult(interop->CreateDesktopWindowTarget(
                                    hwnd, FALSE, winrt::put_abi(state.target)));
                                state.root = compositor.CreateContainerVisual();
                                state.sprite = compositor.CreateSpriteVisual();
                                state.geometry = compositor.CreateRoundedRectangleGeometry();
                                state.sprite.Brush(compositor.CreateHostBackdropBrush());
                                state.sprite.Clip(compositor.CreateGeometricClip(state.geometry));
                                state.root.Children().InsertAtBottom(state.sprite);
                                state.shade = compositor.CreateSpriteVisual();
                                state.shade.Clip(compositor.CreateGeometricClip(state.geometry));
                                state.shadeBrush = compositor.CreateColorBrush();
                                state.shade.Brush(state.shadeBrush);
                                state.root.Children().InsertAtTop(state.shade);
                                state.target.Root(state.root);
                                found = slot;
                            }
                            auto &state = found->second;
                            const auto &shape = request.shape;
                            if (request.feature == Popups && request.fade.serial != state.fadeSerial) {
                                const auto &fade = request.fade;
                                const ULONGLONG now = GetTickCount64();
                                const auto elapsed = now - fade.start;
                                state.root.StopAnimation(L"Opacity");
                                state.root.Opacity(fade.to);
                                if (fade.duration && elapsed < fade.duration) {
                                    auto animation = compositor.CreateScalarKeyFrameAnimation();
                                    auto linear = compositor.CreateLinearEasingFunction();
                                    animation.InsertKeyFrame(0, FadeValue(fade, now), linear);
                                    animation.InsertKeyFrame(1, fade.to, linear);
                                    animation.Duration(std::chrono::milliseconds(fade.duration - elapsed));
                                    state.root.StartAnimation(L"Opacity", animation);
                                }
                                state.fadeSerial = fade.serial;
                            }
                            state.sprite.Offset(
                                {shape.left * shape.scale, shape.top * shape.scale, 0});
                            state.sprite.Size(
                                {shape.width * shape.scale, shape.height * shape.scale});
                            state.shade.Offset(
                                {shape.left * shape.scale, shape.top * shape.scale, 0});
                            state.shade.Size(
                                {shape.width * shape.scale, shape.height * shape.scale});
                            const unsigned tint = request.tint;
                            state.shadeBrush.Color(winrt::Windows::UI::Color{
                                static_cast<BYTE>(tint >> 24), static_cast<BYTE>(tint >> 16),
                                static_cast<BYTE>(tint >> 8), static_cast<BYTE>(tint)});
                            state.geometry.Size(
                                {shape.width * shape.scale, shape.height * shape.scale});
                            state.geometry.CornerRadius(
                                {shape.rx * shape.scale, shape.ry * shape.scale});
                            applied = true;
                        } catch (const winrt::hresult_error &failure) {
                            Wh_Log(L"Popup backdrop unavailable: 0x%08X",
                                   static_cast<unsigned>(failure.code()));
                            Destroy(hwnd);
                        }
                    else
                        Destroy(hwnd);
                    AcquireSRWLockExclusive(&lock);
                    const auto current = requests.find(hwnd);
                    bool repaint = false;
                    if (current != requests.end() && Equal(current->second.shape, request.shape) &&
                        current->second.tint == request.tint) {
                        repaint = current->second.applied != applied;
                        current->second.applied = applied;
                    }
                    ReleaseSRWLockExclusive(&lock);
                    if (repaint)
                        InvalidateRect(hwnd, nullptr, FALSE);
                }
            } else {
                TranslateMessage(&message);
                DispatchMessageW(&message);
            }
        }
    } catch (const winrt::hresult_error &failure) {
        Wh_Log(L"Popup compositor unavailable: 0x%08X", static_cast<unsigned>(failure.code()));
    } catch (...) {
        Wh_Log(L"Popup compositor unavailable");
    }
    AcquireSRWLockExclusive(&lock);
    workerReady = false;
    workerFinished = true;
    requests.clear();
    ReleaseSRWLockExclusive(&lock);
    PopupTransition::Clear(false);
    SetEvent(startEvent);
    if (events)
        UnhookWinEvent(events);
    if (settingsWindow)
        DestroyWindow(settingsWindow);
    if (settingsClass)
        UnregisterClassW(kSettingsClass, instance);
    while (!states.empty())
        Destroy(states.begin()->first);
    live = nullptr;
    try {
        if (compositor)
            compositor.Close();
    } catch (...) {
    }
    compositor = nullptr;
    // This queue belongs only to this worker. Pump its asynchronous shutdown
    // to completion before releasing the callback or allowing DLL unload.
    if (queue)
        try {
            auto shutdown = queue.ShutdownQueueAsync();
            while (shutdown.Status() == winrt::Windows::Foundation::AsyncStatus::Started) {
                MSG message{};
                while (PeekMessageW(&message, nullptr, 0, 0, PM_REMOVE)) {
                    TranslateMessage(&message);
                    DispatchMessageW(&message);
                }
                MsgWaitForMultipleObjects(0, nullptr, FALSE, 10, QS_ALLINPUT);
            }
            shutdown.GetResults();
        } catch (...) {
        }
    queue = nullptr;
    if (messaging)
        FreeLibrary(messaging);
    if (SUCCEEDED(apartment))
        RoUninitialize();
    return 0;
}
static bool Start() {
    AcquireSRWLockExclusive(&lock);
    if (stopping.load()) {
        ReleaseSRWLockExclusive(&lock);
        return false;
    }
    if (!thread) {
        startEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
        if (startEvent)
            thread = CreateThread(nullptr, 0, Run, nullptr, 0, &threadId);
        if (!thread && startEvent) {
            CloseHandle(startEvent);
            startEvent = nullptr;
        }
    }
    const bool started = CanQueueLocked();
    ReleaseSRWLockExclusive(&lock);
    return started;
}
static bool CanFade() {
    AcquireSRWLockShared(&lock);
    const bool result = workerReady && CanQueueLocked();
    ReleaseSRWLockShared(&lock);
    return result;
}
static bool Geometry(const RoundRect &input, HWND hwnd, Shape *out) {
    const float values[]{input.left,     input.top,      input.right,    input.bottom,
                         input.radii[0], input.radii[1], input.radii[2], input.radii[3],
                         input.radii[4], input.radii[5], input.radii[6], input.radii[7]};
    for (float value : values)
        if (!std::isfinite(value) || value < 0 || value > 32768)
            return false;
    for (unsigned i = 2; i < 8; ++i)
        if (input.radii[i] != input.radii[i % 2])
            return false;
    const float scale = GetDpiForWindow(hwnd) / 96.f;
    RECT bounds{};
    if (!GetClientRect(hwnd, &bounds) || scale <= 0)
        return false;
    const float width = input.right - input.left, height = input.bottom - input.top;
    if (width * scale < bounds.right * .6f || height * scale < bounds.bottom * .6f ||
        input.right * scale > bounds.right + 2 || input.bottom * scale > bounds.bottom + 2 ||
        input.radii[0] > width / 2 || input.radii[1] > height / 2)
        return false;
    *out = {input.left, input.top, width, height, input.radii[0], input.radii[1], scale};
    return true;
}
static void Update(HWND hwnd, const RoundRect &input, unsigned feature) {
    Shape shape{};
    if (!Geometry(input, hwnd, &shape) || !Start())
        return;
    // Initialization is asynchronous: the first paint stays fully native.
    // No UI thread waits for a compositor or a cross-thread window call.
    AcquireSRWLockExclusive(&lock);
    if (CanQueueLocked()) {
        auto &request = requests[hwnd];
        const unsigned tint = feature == Popups && popupTintKnown ? Tint(popupTint, true) : 0;
        if (!request.valid || !Equal(request.shape, shape) || request.feature != feature ||
            request.tint != tint) {
            request.shape = shape;
            request.feature = feature;
            request.tint = tint;
            request.valid = true;
            request.pending = true;
            NotifyLocked();
        }
    }
    ReleaseSRWLockExclusive(&lock);
}
static unsigned long long FadeBegin(HWND hwnd, bool visible) {
    unsigned long long serial = 0;
    AcquireSRWLockExclusive(&lock);
    if (workerReady && CanQueueLocked()) {
        auto &request = requests[hwnd];
        const auto now = GetTickCount64();
        const float from = request.fade.serial ? FadeValue(request.fade, now) : (visible ? 0.f : 1.f);
        serial = request.fade.serial + 1;
        request.fade = {serial, now, from, visible ? 1.f : 0.f, PopupTransition::kFadeMs};
        if (request.valid && !request.pending)
            NotifyLocked();
        request.pending = true;
    }
    ReleaseSRWLockExclusive(&lock);
    return serial;
}
static void FadeImmediate(HWND hwnd, unsigned long long serial) {
    AcquireSRWLockExclusive(&lock);
    const auto found = requests.find(hwnd);
    if (!stopping.load() && found != requests.end() && found->second.fade.serial == serial) {
        found->second.fade.duration = 0;
        ++found->second.fade.serial;
        if (!found->second.pending)
            NotifyLocked();
        found->second.pending = true;
    }
    ReleaseSRWLockExclusive(&lock);
}
static void Forget(HWND hwnd) {
    AcquireSRWLockExclusive(&lock);
    const auto found = requests.find(hwnd);
    if (found != requests.end()) {
        found->second.valid = false;
        found->second.pending = true;
        NotifyLocked();
    }
    ReleaseSRWLockExclusive(&lock);
}
static void Stop() {
    AcquireSRWLockExclusive(&lock);
    stopping = true;
    const HANDLE worker = thread;
    const DWORD id = threadId;
    ReleaseSRWLockExclusive(&lock);
    if (worker) {
        WaitForSingleObject(startEvent, INFINITE);
        PostThreadMessageW(id, kStop, 0, 0);
        WaitForSingleObject(worker, INFINITE);
        CloseHandle(worker);
    }
    AcquireSRWLockExclusive(&lock);
    requests.clear();
    thread = nullptr;
    threadId = 0;
    if (startEvent) {
        CloseHandle(startEvent);
        startEvent = nullptr;
    }
    ReleaseSRWLockExclusive(&lock);
}
} // namespace Material
namespace PopupTransition {
static bool CanFade() { return Material::CanFade(); }
static unsigned long long Begin(HWND hwnd, bool visible) { return Material::FadeBegin(hwnd, visible); }
static void Immediate(HWND hwnd, unsigned long long serial) { Material::FadeImmediate(hwnd, serial); }
} // namespace PopupTransition
static thread_local unsigned paintFeature = 0;
static void RoundRectHook(void *canvas, const RoundRect &shape, const void *flags) {
    if (backgroundWindow && Active(paintFeature))
        Material::Update(backgroundWindow, shape, paintFeature);
    Material::Shape bounds{};
    if (paintFeature == Popups && backgroundWindow && popupTintKnown && Active(Popups) &&
        Material::Geometry(shape, backgroundWindow, &bounds))
        return;
    originalRoundRect(canvas, shape, flags);
}
static unsigned ColorHook(const void *provider, int id) {
    const auto color = originalColor(provider, id);
    if (backgroundScope && paintFeature == Popups) {
        popupTint = color;
        popupTintKnown = true;
    }
    return Tint(color, ready.load(std::memory_order_relaxed) && backgroundScope != 0);
}
static HWND Candidate(const void *view, unsigned feature) {
    if (!view || !Active(feature))
        return nullptr;
    HWND hwnd = windowForView(view);
    return PopupWindow(hwnd) && UserAllowsTransparency() ? hwnd : nullptr;
}
// Suppress only known native backing roles inside a shaped popup. Foreground
// paint remains native, including cross-fading text and fading icon layers.
static bool SuppressPopupBackground(void *view) {
    if (!view || !Active(Popups) || !s_background.getClass)
        return false;
    BraveBackground::ClassName name{};
    s_background.getClass(view, &name);
    if (!name.data || name.length > 127)
        return false;
    const std::string_view cls(name.data, name.length);
    const bool hover = cls == "TabHoverCardBubbleView";
    const bool extensions = cls == "ExtensionsMenuView" || cls == "ExtensionsMenuMainPageView" ||
                            cls == "ExtensionsMenuSitePermissionsPageView";
    const bool pageInfo = cls == "BravePageInfoBubbleView" || cls == "PageInfoBubbleView" ||
                          cls == "InternalPageInfoBubbleView" || cls == "PageInfoMainView";
    const bool downloads = cls == "DownloadBubbleContentsView" || cls == "DownloadDialogView" ||
                           cls == "DownloadBubblePrimaryView" || cls == "DownloadBubblePartialView";
    const bool media = cls == "MediaDialogView" || cls == "MediaItemUIListView" ||
                       cls == "MediaItemUIUpdatedView" || cls == "MediaItemUIView";
    const bool scrollBacking = cls == "ScrollView" || cls == "ScrollView::Viewport";
    const bool pageSwitcher = cls == "PageSwitcherView";
    // ScrollView paints its own background, then repeats it on its viewport
    // and (with layered scrolling) its contents. These containers are cleared
    // only after this popup identifies itself as the native Extensions menu.
    // Extension HTML popups and generic containers in other bubbles stay native.
    const bool extensionBacking = cls == "ScrollView" || cls == "ScrollView::Viewport" ||
                                  cls == "View" || cls == "BoxLayoutView" ||
                                  cls == "FlexLayoutView" || cls == "SectionContainer";
    if (!hover && !extensions && !pageInfo && !downloads && !media && !pageSwitcher &&
        !extensionBacking && cls != "DialogClientView" &&
        cls != "FooterView" && cls != "ImageView" && cls != "FadeLabel")
        return false;
    const auto hwnd = NativeUi::Candidate(view, NativeUi::Popups);
    if (!hwnd)
        return false;
    AcquireSRWLockExclusive(&NativeUi::Material::lock);
    const auto found = NativeUi::Material::requests.find(hwnd);
    const bool shaped = found != NativeUi::Material::requests.end() && found->second.valid &&
                        found->second.feature == NativeUi::Popups;
    if (shaped && hover)
        found->second.hoverCard = true;
    if (shaped && extensions)
        found->second.extensionsMenu = true;
    if (shaped && pageInfo)
        found->second.pageInfo = true;
    if (shaped && downloads)
        found->second.downloads = true;
    if (shaped && media)
        found->second.media = true;
    const bool clear = shaped && !hover &&
                       (pageSwitcher ? found->second.pageInfo
                        : extensionBacking ? (found->second.extensionsMenu ||
                                              ((cls == "View" || cls == "FlexLayoutView") &&
                                               found->second.downloads) ||
                                              (scrollBacking && (found->second.downloads ||
                                                                 found->second.pageInfo ||
                                                                 found->second.media)))
                                         : ((cls != "ImageView" && cls != "FadeLabel") ||
                                            found->second.hoverCard));
    ReleaseSRWLockExclusive(&NativeUi::Material::lock);
    return clear;
}
static void (*originalBubbleTheme)(void *) = nullptr;
static void (*originalLayerOpaque)(void *, bool) = nullptr;
static void (*originalFadeBackground)(void *, void *) = nullptr;
static void FadeBackgroundHook(void *view, void *canvas) {
    if (canvas && SuppressPopupBackground(view))
        return;
    originalFadeBackground(view, canvas);
}
static thread_local bool bubbleThemeUpdating = false;
static void LayerOpaqueHook(void *layer, bool opaque) {
    originalLayerOpaque(layer, bubbleThemeUpdating ? false : opaque);
}
static void BubbleThemeHook(void *view) {
    const auto hwnd = NativeUi::Candidate(view, NativeUi::Popups);
    const bool previous = bubbleThemeUpdating;
    bubbleThemeUpdating = hwnd != nullptr;
    PopupTransition::Mark(hwnd);
    originalBubbleTheme(view);
    bubbleThemeUpdating = previous;
}

static void MenuHook(void *view, void *canvas) {
    HWND hwnd = Candidate(view, Menus);
    const auto previous = paintFeature;
    paintFeature = Menus;
    // Chromium retains the first display list and later repaints only damaged
    // rows. Its initial background must already carry alpha; HWND invalidation
    // after our asynchronous backdrop attaches cannot repaint retained Views.
    Scope scope(hwnd != nullptr, hwnd);
    originalMenu(view, canvas);
    paintFeature = previous;
}
static void BubbleHook(const void *background, void *canvas, void *view) {
    BraveBackground::ClassName role{};
    s_background.getClass(view, &role);
    if (!role.data || std::string_view(role.data, role.length) != "BubbleFrameView") {
        originalBubble(background, canvas, view);
        return;
    }
    HWND hwnd = Candidate(view, Popups);
    const auto previous = paintFeature;
    paintFeature = Popups;
    const auto previousTint = popupTint;
    const bool previousKnown = popupTintKnown;
    popupTintKnown = false;
    Scope scope(hwnd != nullptr, hwnd);
    originalBubble(background, canvas, view);
    paintFeature = previous;
    popupTint = previousTint;
    popupTintKnown = previousKnown;
}

namespace Omnibox {
struct Rect {
    int x, y, width, height;
};
using Constructor = void *(*)(void *, void *, void *, bool);
using Destructor = void (*)(void *);
using SetBackground = void (*)(void *, void *);
using SetRounded = void (*)(void *, const float *, int);
using Bounds = Rect *(*)(const void *, Rect *);
using HeaderHeight = int (*)(bool);
using BeforeWidget = void (*)(void *, void *);
static Constructor originalConstructor = nullptr;
static Destructor originalDestructor = nullptr;
static SetBackground originalBackground = nullptr;
static SetRounded originalRounded = nullptr;
static BackgroundPaint originalSolid = nullptr;
static BeforeWidget originalBeforeWidget = nullptr;
static Bounds getBounds = nullptr, getScreenBounds = nullptr;
static HeaderHeight getHeader = nullptr;
static const void *solidVtable = nullptr;
struct Capture {
    void *frame;
    const void *background = nullptr;
    void *layer = nullptr;
    unsigned backgrounds = 0, layers = 0;
    float radius = 0;
};
struct Record {
    void *frame;
    void *layer;
    HWND window = nullptr;
    Rect sampling{};
    float radius = 0, scale = 0;
    HRGN originalRegion = nullptr;
    bool painted = false;
};
static thread_local Capture *constructing = nullptr;
static SRWLOCK lock = SRWLOCK_INIT;
static std::unordered_map<const void *, Record> backgrounds;
static std::vector<HWND> subclassedWindows;
static constexpr UINT_PTR kSubclass = 0xBA3901;
static UINT cleanupMessage = 0;
static bool SameRect(const Rect &a, const Rect &b) {
    return a.x == b.x && a.y == b.y && a.width == b.width && a.height == b.height;
}
static bool SamplingBounds(const Rect &frame, const Rect &host, int header, Rect *result) {
    if (frame.width <= 0 || frame.width > 32768 || frame.height <= 0 || frame.height > 32768 ||
        host.width <= 0 || host.width > 32768 || host.height <= 0 || host.height > 32768 ||
        header < 0 || header >= host.height)
        return false;
    const int64_t x = int64_t(host.x) - frame.x, y = int64_t(host.y) - frame.y + header;
    if (x < 0 || y < 0 || x + host.width > frame.width || y + host.height - header > frame.height)
        return false;
    *result = {int(x), int(y), host.width, host.height - header};
    return true;
}
static void Restore(const Record &record) {
    // Windows takes ownership of a successfully restored region.
    if (!record.window || !IsWindow(record.window) ||
        !SetWindowRgn(record.window, record.originalRegion, TRUE))
        if (record.originalRegion)
            DeleteObject(record.originalRegion);
    if (record.window)
        Material::Forget(record.window);
}
static void RestoreWindow(HWND hwnd) {
    std::vector<Record> records;
    AcquireSRWLockExclusive(&lock);
    for (auto it = backgrounds.begin(); it != backgrounds.end();)
        if (it->second.window == hwnd) {
            records.push_back(it->second);
            it = backgrounds.erase(it);
        } else
            ++it;
    ReleaseSRWLockExclusive(&lock);
    for (const auto &record : records)
        Restore(record);
}
static LRESULT CALLBACK WindowProc(HWND hwnd, UINT message, WPARAM wParam, LPARAM lParam, UINT_PTR,
                                   DWORD_PTR) {
    if (message == cleanupMessage || message == WM_NCDESTROY) {
        RestoreWindow(hwnd);
        RemoveWindowSubclass(hwnd, WindowProc, kSubclass);
        AcquireSRWLockExclusive(&lock);
        std::erase(subclassedWindows, hwnd);
        ReleaseSRWLockExclusive(&lock);
    }
    return DefSubclassProc(hwnd, message, wParam, lParam);
}
static void BeforeWidgetHook(void *params, void *widget) {
    if (!Active(Suggestions) || !UserAllowsTransparency())
        originalBeforeWidget(params, widget);
    // Otherwise leave Chromium's desktop-popup factory selected instead of its
    // in-window Aura override. Chromium owns the native popup and all its input.
}
static void BackgroundHook(void *view, void *value) {
    const void *background = nullptr;
    if (constructing && value) {
        memcpy(&background, value, sizeof(void *));
        const void *table = nullptr;
        if (background)
            memcpy(&table, background, sizeof(void *));
        if (table != solidVtable)
            background = nullptr;
    }
    originalBackground(view, value);
    if (background) {
        // 1.4.4: the expanded address bar painted the suggestion drop-down's
        // dark fill over its own. Put the address bar fill back, but only when
        // the colour really is the drop-down one, so a layout change in a
        // future Helium can never repaint something else. Popups are left
        // alone: the detached drop-down keeps its dark glass.
        HWND hwnd = windowForView ? windowForView(view) : nullptr;
        float *c = (float *)background;
        const bool resultsFill = hwnd &&
            fabsf(c[0] - 0x18 / 255.f) < 1e-3f && fabsf(c[1] - 0x18 / 255.f) < 1e-3f &&
            fabsf(c[2] - 0x25 / 255.f) < 1e-3f && fabsf(c[3] - 1.0f) < 1e-3f;
        if (resultsFill && HeliumEngine::IsHeliumExe() && !PopupWindow(hwnd)) {
            unsigned fill = 0xFF313244u;
            if (HeliumEngine::LiveColorTable *t =
                    HeliumEngine::g_colorTable.load(std::memory_order_acquire))
                for (int i = 0; i < t->n; i++)
                    if (t->e[i].id == 801) {
                        fill = t->e[i].color;
                        break;
                    }
            c[0] = ((fill >> 16) & 0xFF) / 255.f;
            c[1] = ((fill >> 8) & 0xFF) / 255.f;
            c[2] = (fill & 0xFF) / 255.f;
            c[3] = ((fill >> 24) & 0xFF) / 255.f;
        }
        ++constructing->backgrounds;
        if (constructing->backgrounds == 1)
            constructing->background = background;
    }
}
static bool RoundedShape(const float *radii) {
    if (!radii)
        return false;
    for (unsigned i = 0; i < 4; ++i)
        if (!std::isfinite(radii[i]) || radii[i] < 0 || radii[i] > 128)
            return false;
    return true;
}
static void RoundedHook(void *layer, const float *radii, int reason) {
    originalRounded(layer, radii, reason);
    if (constructing && layer && RoundedShape(radii) && constructing->layer != layer) {
        ++constructing->layers;
        if (constructing->layers == 1) {
            constructing->layer = layer;
            constructing->radius = *std::min_element(radii, radii + 4);
        }
    }
}
static void *ConstructorHook(void *self, void *contents, void *location, bool forward) {
    Capture capture{self};
    Capture *previous = constructing;
    constructing = Active(Suggestions) && UserAllowsTransparency() ? &capture : nullptr;
    void *result = originalConstructor(self, contents, location, forward);
    constructing = previous;
    if (Active(Suggestions) && capture.backgrounds == 1 && capture.layers == 1 &&
        capture.background && capture.layer) {
        AcquireSRWLockExclusive(&lock);
        if (Active(Suggestions))
            backgrounds[capture.background] = {self, capture.layer, nullptr, {}, capture.radius};
        ReleaseSRWLockExclusive(&lock);
    }
    return result;
}
static void Forget(void *frame) {
    std::vector<Record> records;
    AcquireSRWLockExclusive(&lock);
    for (auto it = backgrounds.begin(); it != backgrounds.end();)
        if (it->second.frame == frame) {
            records.push_back(it->second);
            it = backgrounds.erase(it);
        } else
            ++it;
    ReleaseSRWLockExclusive(&lock);
    for (const auto &record : records)
        Restore(record);
}
static void DestructorHook(void *self) {
    Forget(self);
    originalDestructor(self);
}
static bool Blur(const void *background, void *view) {
    Record record{};
    AcquireSRWLockShared(&lock);
    const auto found = backgrounds.find(background);
    if (found != backgrounds.end())
        record = found->second;
    ReleaseSRWLockShared(&lock);
    if (!record.layer || !view || !Active(Suggestions) || !UserAllowsTransparency())
        return false;
    HWND hwnd = windowForView(view);
    if (!PopupWindow(hwnd) || GetWindowThreadProcessId(hwnd, nullptr) != GetCurrentThreadId())
        return false;
    Rect frame{}, host{}, local{}, sampling{};
    getBounds(view, &local);
    getScreenBounds(record.frame, &frame);
    getScreenBounds(view, &host);
    if (local.width != host.width || local.height != host.height ||
        !SamplingBounds(frame, host, getHeader(true), &sampling))
        return false;
    RECT client{};
    const float scale = GetDpiForWindow(hwnd) / 96.f;
    if (!GetClientRect(hwnd, &client) || scale <= 0 || scale > 8 ||
        (sampling.x + sampling.width) * scale > client.right + 2 ||
        (sampling.y + sampling.height) * scale > client.bottom + 2)
        return false;
    if (!record.window) {
        HRGN saved = CreateRectRgn(0, 0, 0, 0);
        if (!saved)
            return false;
        if (GetWindowRgn(hwnd, saved) == ERROR) {
            DeleteObject(saved);
            saved = nullptr;
        }
        if (!SetWindowSubclass(hwnd, WindowProc, kSubclass, 0)) {
            if (saved)
                DeleteObject(saved);
            return false;
        }
        AcquireSRWLockExclusive(&lock);
        const auto current = backgrounds.find(background);
        const bool keep = Active(Suggestions) && current != backgrounds.end() &&
                          current->second.frame == record.frame;
        if (keep) {
            current->second.window = hwnd;
            current->second.originalRegion = saved;
            if (std::find(subclassedWindows.begin(), subclassedWindows.end(), hwnd) ==
                subclassedWindows.end())
                subclassedWindows.push_back(hwnd);
        }
        ReleaseSRWLockExclusive(&lock);
        if (!keep) {
            RemoveWindowSubclass(hwnd, WindowProc, kSubclass);
            if (saved)
                DeleteObject(saved);
            return false;
        }
        record.window = hwnd;
        record.originalRegion = saved;
    }
    const float radius = std::min(record.radius, std::min(sampling.width, sampling.height) / 2.f);
    if (!record.painted || !SameRect(record.sampling, sampling) || record.scale != scale) {
        // Exclude the actual input field and shadow margins from the popup's
        // rounded OS region. Pointer input goes directly to the native controls.
        HRGN region = CreateRoundRectRgn(int(sampling.x * scale), int(sampling.y * scale),
                                         int((sampling.x + sampling.width) * scale) + 1,
                                         int((sampling.y + sampling.height) * scale) + 1,
                                         int(radius * scale * 2), int(radius * scale * 2));
        if (!region)
            return false;
        if (!SetWindowRgn(hwnd, region, TRUE)) {
            DeleteObject(region);
            return false;
        }
    }
    if (!Material::Start())
        return false;
    Material::Shape shape{float(sampling.x),
                          float(sampling.y),
                          float(sampling.width),
                          float(sampling.height),
                          radius,
                          radius,
                          scale};
    AcquireSRWLockExclusive(&Material::lock);
    if (Material::CanQueueLocked()) {
        auto &request = Material::requests[hwnd];
        if (!request.valid || !Material::Equal(request.shape, shape) ||
            request.feature != Suggestions) {
            request.shape = shape;
            request.feature = Suggestions;
            request.tint = 0;
            request.valid = true;
            request.pending = true;
            Material::NotifyLocked();
        }
    }
    ReleaseSRWLockExclusive(&Material::lock);
    AcquireSRWLockExclusive(&lock);
    const auto current = backgrounds.find(background);
    if (current != backgrounds.end()) {
        current->second.sampling = sampling;
        current->second.scale = scale;
        current->second.painted = true;
    }
    ReleaseSRWLockExclusive(&lock);
    return true;
}
static void SolidHook(const void *background, void *canvas, void *view) {
    Scope scope(Blur(background, view));
    originalSolid(background, canvas, view);
}
static void Stop() {
    std::vector<HWND> windows;
    AcquireSRWLockShared(&lock);
    windows = subclassedWindows;
    ReleaseSRWLockShared(&lock);
    // Do not hold a registry lock across dispatch to the owning UI thread.
    for (HWND hwnd : windows)
        SendMessageW(hwnd, cleanupMessage, 0, 0);
    AcquireSRWLockExclusive(&lock);
    backgrounds.clear();
    ReleaseSRWLockExclusive(&lock);
}
} // namespace Omnibox

static void Stop() {
    ready = false;
    Omnibox::Stop();
    PopupTransition::Clear(true);
    Material::Stop();
}
} // namespace NativeUi
// </native-ui>

static void InstallNativeBackgroundHooks(HMODULE module, const size_t *rva) {
    unsigned features = CompleteFeatures(rva);
    const unsigned optional = CompleteOptionalFeatures(rva, features);
    auto *base = reinterpret_cast<unsigned char *>(module);
    const auto address = [&](unsigned i) -> void * { return rva[i] ? base + rva[i] : nullptr; };
    const auto hook = [&]<typename Function>(unsigned slot, Function callback, Function *original) {
        return address(slot) && WindhawkUtils::SetFunctionHook(
                                    reinterpret_cast<Function>(address(slot)), callback, original);
    };
    s_background.clear = reinterpret_cast<BraveBackground::Clear>(address(1));
    s_background.getClass = reinterpret_cast<BraveBackground::GetClass>(address(2));
    s_background.setBackground = reinterpret_cast<BraveBackground::SetBackground>(address(5));
    s_locationFocus = reinterpret_cast<NativeFocus>(address(6));
    s_viewFocus = reinterpret_cast<NativeFocus>(address(7));
    s_setPageBase = reinterpret_cast<NativeSetPageBase>(address(11));
    constexpr unsigned windowFeatures = BraveBackground::All;
    if ((features & (windowFeatures | kPopups)) &&
        !hook(0, ViewOnPaintBackground_Hook, &s_background.originalPaint))
        features &= ~(windowFeatures | kPopups);
    if ((features & windowFeatures) &&
        !hook(3, WindowContentsTransparent_Hook, &s_background.originalTransparent))
        features &= ~windowFeatures;
    if ((features & kAddressBar) && (optional & kAddressShadow))
        hook(36, ConstructShadowHook, &s_originalShadow);
    if ((features & kVertical) &&
        !hook(4, SidebarConstructor_Hook, &s_background.originalConstruct))
        features &= ~kVertical;
    if ((features & kWebpage) &&
        (!hook(8, PageThemeHook, &s_originalTheme) || !hook(9, PageReadyHook, &s_originalReady) ||
         !hook(10, PageLayerColorHook, &s_originalLayerColor) ||
         !hook(12, AttachContentsHook, &s_originalAttachContents)))
        features &= ~kWebpage;
    if (!(features & kWebpage) ||
        ((features & kRoundedWebpage) &&
         (!hook(30, RoundedContents::BorderHook, &RoundedContents::originalBorder) ||
          !hook(31, RoundedContents::PathHook, &RoundedContents::originalPath))))
        features &= ~kRoundedWebpage;
    RoundedContents::available = (features & kRoundedWebpage) != 0;
    NativeUi::windowForView = reinterpret_cast<NativeUi::WindowForView>(address(13));
    if ((features & (kMenus | kPopups | kSuggestions)) &&
        !hook(14, NativeUi::ColorHook, &NativeUi::originalColor))
        features &= ~(kMenus | kPopups | kSuggestions);
    if ((features & (kMenus | kPopups)) &&
        !hook(17, NativeUi::RoundRectHook, &NativeUi::originalRoundRect))
        features &= ~(kMenus | kPopups);
    if ((features & kMenus) && !hook(15, NativeUi::MenuHook, &NativeUi::originalMenu))
        features &= ~kMenus;
    if ((features & kPopups) &&
        (!hook(16, NativeUi::BubbleHook, &NativeUi::originalBubble) ||
         !hook(25, NativeUi::BubbleThemeHook, &NativeUi::originalBubbleTheme) ||
         !hook(26, NativeUi::LayerOpaqueHook, &NativeUi::originalLayerOpaque) ||
         !hook(27, NativeUi::FadeBackgroundHook, &NativeUi::originalFadeBackground)))
        features &= ~kPopups;
    if ((features & kPopups) && (optional & kPopupFade)) {
        using namespace NativeUi::PopupTransition;
        windowForNative = reinterpret_cast<WindowForNative>(address(33));
        setType = reinterpret_cast<SetType>(address(34));
        setDuration = reinterpret_cast<SetDuration>(address(35));
        hook(32, AnimateHook, &original);
    }
    if (features & kSuggestions) {
        using namespace NativeUi::Omnibox;
        getBounds = reinterpret_cast<Bounds>(address(22));
        getHeader = reinterpret_cast<HeaderHeight>(address(23));
        solidVtable = address(24);
        getScreenBounds = reinterpret_cast<Bounds>(address(28));
        cleanupMessage = RegisterWindowMessageW(L"BraveAcrylic.OmniboxCleanup.3.9");
        if (!cleanupMessage || !hook(5, BackgroundHook, &originalBackground) ||
            !hook(18, ConstructorHook, &originalConstructor) ||
            !hook(19, DestructorHook, &originalDestructor) ||
            !hook(20, RoundedHook, &originalRounded) || !hook(21, SolidHook, &originalSolid) ||
            !hook(29, BeforeWidgetHook, &originalBeforeWidget))
            features &= ~kSuggestions;
    }
    NativeUi::supported = features;
    NativeUi::enabled = s_requestedUi.load();
    // Start the settings listener before the first popup, without waiting on
    // Brave's UI/loader thread. It receives setting changes even while idle.
    if (features & s_requestedUi.load())
        NativeUi::Material::Start();
    s_availableAreas = features & windowFeatures;
    s_background.areas.fetch_and(features & windowFeatures);
    const wchar_t *labels[] = {L"Vertical tabs", L"Toolbar", L"Webpage background",
                               L"Menus",         L"Popups",  L"Search suggestions",
                               L"Rounded webpage backing", L"Address bar"};
    for (unsigned i = 0; i < ARRAYSIZE(labels); ++i)
        Wh_Log(L"Seamless Chromium Browsers %s: %s %s", WH_MOD_VERSION, labels[i],
               (features & (1u << i)) ? L"available" : L"unavailable; left native");
}

static constexpr DWORD kBraveSymbolStartupWaitMs = 5000;
static CONDITION_VARIABLE s_symbolLookupChanged = CONDITION_VARIABLE_INIT;
static HANDLE s_symbolWorker = nullptr;
struct SymbolLookup {
    HMODULE module;
    bool useOnlineCache;
    bool finished;
    bool succeeded;
    ULONGLONG completedAt;
    size_t rva[kFeatureSlots];
};
static SymbolLookup s_symbolLookup{};

struct SymbolNotification {
    HANDLE resolver;
    HANDLE stop;
    HANDLE thread;
};
static SymbolNotification s_symbolNotification{};

static DWORD WaitForSymbolNotification(const HANDLE *handles, DWORD count) {
    for (;;) {
        DWORD result = MsgWaitForMultipleObjectsEx(count, handles, INFINITE, QS_ALLINPUT,
                                                   MWMO_INPUTAVAILABLE);
        if (result != WAIT_OBJECT_0 + count)
            return result;
        MSG message{};
        while (PeekMessageW(&message, nullptr, 0, 0, PM_REMOVE)) {
            if (message.message == WM_QUIT)
                return WAIT_FAILED;
            TranslateMessage(&message);
            DispatchMessageW(&message);
        }
    }
}

static void ShowSymbolNotification(NOTIFYICONDATAW &icon, PCWSTR status, PCWSTR message,
                                   DWORD kind) {
    icon.uFlags = NIF_TIP | NIF_SHOWTIP | NIF_INFO;
    icon.dwInfoFlags = kind | NIIF_NOSOUND | NIIF_RESPECT_QUIET_TIME;
    lstrcpynW(icon.szTip, status, ARRAYSIZE(icon.szTip));
    lstrcpynW(icon.szInfoTitle, L"Glaze", ARRAYSIZE(icon.szInfoTitle));
    lstrcpynW(icon.szInfo, message, ARRAYSIZE(icon.szInfo));
    if (!Shell_NotifyIconW(NIM_MODIFY, &icon))
        Wh_Log(L"Could not show the Glaze symbol notification");
}

// The shared tray icon: the glyph in the accent gradient on a clear background.
static HICON MakeTrayIcon_Big(bool off) {
    int size = GetSystemMetricsForDpi(SM_CXICON, GetDpiForSystem()) * 4;
    if (size < 16) size = 16;
    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = size;
    bi.bmiHeader.biHeight = -size;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    void* glyphBits = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP color = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    HBITMAP glyph = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &glyphBits, nullptr, 0);
    ReleaseDC(nullptr, screen);
    if (!color || !glyph) {
        if (color) DeleteObject(color);
        if (glyph) DeleteObject(glyph);
        return nullptr;
    }
    HDC dc = CreateCompatibleDC(nullptr);
    HGDIOBJ old = SelectObject(dc, glyph);
    memset(glyphBits, 0, (size_t)size * size * 4);
    HFONT font = CreateFontW(-(int)(size * 0.84f), 0, 0, 0, FW_NORMAL, 0, 0, 0, DEFAULT_CHARSET, 0, 0,
                             ANTIALIASED_QUALITY, 0, L"Segoe Fluent Icons");
    HGDIOBJ oldFont = SelectObject(dc, font);
    SetBkMode(dc, TRANSPARENT);
    SetTextColor(dc, RGB(255, 255, 255));
    RECT r{0, 0, size, size};
    WCHAR g[2] = {(WCHAR)0xE774, 0};
    DrawTextW(dc, g, 1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    GdiFlush();
    SelectObject(dc, oldFont);
    DeleteObject(font);
    SelectObject(dc, old);
    DeleteDC(dc);

    const float c0[3] = {off ? 0x6C / 255.f : 0x89 / 255.f, off ? 0x70 / 255.f : 0xB4 / 255.f, off ? 0x86 / 255.f : 0xFA / 255.f};
    const float c1[3] = {off ? 0x58 / 255.f : 0xCB / 255.f, off ? 0x5B / 255.f : 0xA6 / 255.f, off ? 0x70 / 255.f : 0xF7 / 255.f};
    uint32_t* px = (uint32_t*)bits;
    const uint32_t* gp = (const uint32_t*)glyphBits;
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            float t = std::clamp((x + y) / (2.0f * (size - 1)), 0.0f, 1.0f);
            float cov = ((gp[y * size + x] >> 8) & 0xFF) / 255.0f;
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
    DeleteObject(glyph);
    return icon;
}

// Drawn at 4x and shrunk, so the icon is smooth at the size it is shown.
static HICON MakeTrayIcon(bool off) { return Crisp_ShrinkIcon(MakeTrayIcon_Big(off), 4); }

static DWORD WINAPI RunSymbolNotifications(void *parameter) {
    const auto &notification = *static_cast<SymbolNotification *>(parameter);
    const HANDLE handles[] = {notification.stop, notification.resolver};
    if (WaitForSingleObject(handles[0], 0) == WAIT_OBJECT_0)
        return 0;
    HWND window = CreateWindowExW(0, L"STATIC", L"", WS_OVERLAPPED, 0, 0, 0, 0, nullptr,
                                  nullptr, nullptr, nullptr);
                                  ApplyStreamerMode(window);
    if (!window)
        return 0;

    NOTIFYICONDATAW icon{};
    icon.cbSize = sizeof(icon);
    icon.hWnd = window;
    icon.uID = 1;
    icon.uFlags = NIF_ICON | NIF_TIP | NIF_SHOWTIP;
    HICON trayIcon = MakeTrayIcon(false);
    icon.hIcon = trayIcon ? trayIcon : LoadIcon(nullptr, IDI_INFORMATION);
    lstrcpynW(icon.szTip, L"Glaze: preparing symbols", ARRAYSIZE(icon.szTip));
    if (Shell_NotifyIconW(NIM_ADD, &icon)) {
        icon.uVersion = NOTIFYICON_VERSION_4;
        Shell_NotifyIconW(NIM_SETVERSION, &icon);
        if (WaitForSingleObject(handles[1], 0) == WAIT_TIMEOUT &&
            WaitForSingleObject(handles[0], 0) == WAIT_TIMEOUT) {
            ShowSymbolNotification(icon, L"Glaze: preparing symbols",
                                   L"Windhawk is preparing Brave symbols in the background. "
                                   L"You can keep using Brave.", NIIF_INFO);
        }

        if (WaitForSymbolNotification(handles, ARRAYSIZE(handles)) == WAIT_OBJECT_0 + 1) {
            AcquireSRWLockShared(&s_initLock);
            const bool stopping = s_stopping;
            const bool ready = s_symbolLookup.succeeded && CompleteFeatures(s_symbolLookup.rva);
            ReleaseSRWLockShared(&s_initLock);
            if (!stopping) {
                if (ready) {
                    ShowSymbolNotification(icon, L"Glaze: restart Brave",
                                           L"Brave symbols are ready. Restart Brave to apply "
                                           L"the available acrylic effects.", NIIF_INFO);
                } else {
                    ShowSymbolNotification(icon, L"Glaze: symbols unavailable",
                                           L"Windhawk could not prepare compatible Brave symbols. "
                                           L"See the mod log for details.", NIIF_WARNING);
                }
                // Keep the final tooltip available if Windows muted the banner.
                WaitForSymbolNotification(handles, 1);
            }
        }
        Shell_NotifyIconW(NIM_DELETE, &icon);
    } else {
        Wh_Log(L"Could not add the Glaze symbol status icon");
    }
    DestroyWindow(window);
    if (trayIcon) DestroyIcon(trayIcon);
    return 0;
}

// Called under s_initLock, only after the startup budget expires.
static void StartSymbolNotifications() {
    s_symbolNotification.resolver = s_symbolWorker;
    s_symbolNotification.stop = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!s_symbolNotification.stop)
        return;
    s_symbolNotification.thread =
        CreateThread(nullptr, 0, RunSymbolNotifications, &s_symbolNotification, 0, nullptr);
    if (!s_symbolNotification.thread) {
        CloseHandle(s_symbolNotification.stop);
        s_symbolNotification = {};
    }
}

static DWORD WINAPI ResolveBraveSymbolsOnWorker(void *) {
    size_t rva[kFeatureSlots]{};
    HMODULE retainedModule = nullptr;
    const HMODULE module = s_symbolLookup.module;
    bool succeeded = GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS,
                                       reinterpret_cast<LPCWSTR>(module), &retainedModule) &&
                     ResolveFeatureAddresses(module, rva, s_symbolLookup.useOnlineCache, true);
    if (retainedModule)
        FreeLibrary(retainedModule);

    // Publish data only. After a timeout this lookup merely fills Windhawk's
    // cache for the next launch, even if all addresses are valid.
    AcquireSRWLockExclusive(&s_initLock);
    std::copy_n(rva, kFeatureSlots, s_symbolLookup.rva);
    s_symbolLookup.succeeded = succeeded;
    s_symbolLookup.finished = true;
    s_symbolLookup.completedAt = GetTickCount64();
    WakeAllConditionVariable(&s_symbolLookupChanged);
    ReleaseSRWLockExclusive(&s_initLock);
    return 0;
}

// Called with s_initLock held. Waiting releases it so disabling the mod can
// close the activation gate before waiting for the uncancellable resolver.
static bool ResolveBraveSymbolsWithStartupBudget(HMODULE module, size_t *rva,
                                                bool useOnlineCache) {
    const ULONGLONG deadline = GetTickCount64() + kBraveSymbolStartupWaitMs;
    s_symbolLookup.module = module;
    s_symbolLookup.useOnlineCache = useOnlineCache;
    s_symbolWorker = CreateThread(nullptr, 0, ResolveBraveSymbolsOnWorker, nullptr, 0, nullptr);
    if (!s_symbolWorker) {
        Wh_Log(L"Could not start Brave symbol lookup; leaving Brave unmodified");
        return false;
    }

    while (!s_symbolLookup.finished && !s_stopping) {
        const ULONGLONG now = GetTickCount64();
        if (now >= deadline ||
            !SleepConditionVariableSRW(&s_symbolLookupChanged, &s_initLock,
                                       static_cast<DWORD>(deadline - now), 0)) {
            break;
        }
    }
    if (s_stopping)
        return false;
    if (!s_symbolLookup.finished || s_symbolLookup.completedAt > deadline) {
        Wh_Log(L"Brave continued without acrylic while symbols finish loading; restart afterward");
        StartSymbolNotifications();
        return false;
    }
    if (!s_symbolLookup.succeeded)
        return false;
    std::copy_n(s_symbolLookup.rva, kFeatureSlots, rva);
    return true;
}

// Installation and shutdown share a barrier. No hook can be registered/applied
// after Wh_ModBeforeUninit returns, including a loader call that finishes late.
static bool TryInstallChromeHooks(HMODULE module, bool applyNow) {
    if (!module || s_chromeAttempted.exchange(true, std::memory_order_acq_rel))
        return false;
    AcquireSRWLockExclusive(&s_initLock);
    bool installed = false;
    size_t rva[kFeatureSlots]{};
    const bool useOnlineCache = s_useOnlineSymbolCache.load();
    const bool allowFallback = s_allowBraveSymbolServerFallback.load();
    const bool resolved = !s_stopping &&
        (allowFallback ? ResolveBraveSymbolsWithStartupBudget(module, rva, useOnlineCache)
                       : ResolveFeatureAddresses(module, rva, useOnlineCache, false));
    if (resolved && !s_stopping) {
        InstallNativeBackgroundHooks(module, rva);
        if (applyNow) {
            installed = Wh_ApplyHookOperations() != FALSE;
            s_transparencyReady.store(installed && HasCompleteTransparencyPath(),
                                      std::memory_order_release);
            NativeUi::ready.store(installed, std::memory_order_release);
            if (!installed)
                Wh_Log(L"Could not activate paint hooks; transparency stays off");
        } else {
            // Windhawk applies these hooks after Wh_ModInit returns.
            s_activateAfterInit = true;
            installed = true;
        }
    }
    ReleaseSRWLockExclusive(&s_initLock);
    if (applyNow && installed)
        SyncNativeCaptions();
    return installed;
}

static bool IsExecutableLibraryLoad(DWORD flags) {
    return !(flags & (DONT_RESOLVE_DLL_REFERENCES | LOAD_LIBRARY_AS_DATAFILE |
                      LOAD_LIBRARY_AS_DATAFILE_EXCLUSIVE | LOAD_LIBRARY_AS_IMAGE_RESOURCE));
}

static HMODULE WINAPI LoadLibraryExW_Hook(LPCWSTR name, HANDLE file, DWORD flags) {
    const HMODULE module = pOrigLoadLibraryExW(name, file, flags);
    const DWORD error = GetLastError();
    if (!s_chromeAttempted.load(std::memory_order_acquire) && module &&
        IsExecutableLibraryLoad(flags) && module == GetModuleHandleW(L"chrome.dll")) {
        // Chrome's caller cannot use the new module until this hook returns.
        TryInstallChromeHooks(module, true);
    }
    SetLastError(error);
    return module;
}

enum class ProcessRole { Browser, Gpu, Other };

static ProcessRole GetProcessRole() {
    int count = 0;
    auto *arguments = CommandLineToArgvW(GetCommandLineW(), &count);
    if (!arguments)
        return ProcessRole::Other;
    ProcessRole role = ProcessRole::Browser;
    for (int i = 1; i < count; ++i) {
        if (!wcscmp(arguments[i], L"--") || !wcscmp(arguments[i], L"--single-argument"))
            break;
        if (!wcsncmp(arguments[i], L"--type=", 7)) {
            role =
                !wcscmp(arguments[i] + 7, L"gpu-process") ? ProcessRole::Gpu : ProcessRole::Other;
        }
    }
    LocalFree(arguments);
    return role;
}

BOOL ModInit() {
    const auto role = GetProcessRole();
    if (role != ProcessRole::Browser)
        return FALSE;
    s_isBrowserProcess = true;
    NativeUi::RefreshTransparencyAllowed();
    LoadModSettings();
    InstallNativeCaptionHooks();

    HMODULE chrome = GetModuleHandleW(L"chrome.dll");
    if (chrome) {
        // The opt-in PDB lookup belongs to AfterInit when chrome.dll is
        // already loaded. Do not hold Windhawk's initialization on it.
        return s_allowBraveSymbolServerFallback.load() || TryInstallChromeHooks(chrome, false);
    }

    const HMODULE kernelBase = GetModuleHandleW(L"kernelbase.dll");
    const auto loader =
        kernelBase
            ? reinterpret_cast<LoadLibraryExW_t>(GetProcAddress(kernelBase, "LoadLibraryExW"))
            : nullptr;
    if (!loader ||
        !WindhawkUtils::SetFunctionHook(loader, LoadLibraryExW_Hook, &pOrigLoadLibraryExW)) {
        return FALSE;
    }
    return TRUE;
}

void ModAfterInit() {
    if (!s_isBrowserProcess)
        return;
    AcquireSRWLockExclusive(&s_initLock);
    if (!s_stopping && s_activateAfterInit) {
        s_activateAfterInit = false;
        s_transparencyReady.store(HasCompleteTransparencyPath(), std::memory_order_release);
        NativeUi::ready.store(true, std::memory_order_release);
    }
    ReleaseSRWLockExclusive(&s_initLock);
    // Cover a load between ModInit's check and activation of the loader hook.
    if (const auto chrome = GetModuleHandleW(L"chrome.dll"))
        TryInstallChromeHooks(chrome, true);
    SyncNativeCaptions();
}

void ModSettingsChanged() {
    ApplyStreamerModeAll();
    if (!s_isBrowserProcess)
        return;
    LoadModSettings();
    SyncNativeCaptions();
    Wh_Log(L"Settings updated; restart Brave normally to rebuild its cached UI brushes");
}

void ModBeforeUninit() {
    s_captionStopping.store(true, std::memory_order_release);
    s_captionFixActive.store(false, std::memory_order_release);
    AcquireSRWLockExclusive(&s_initLock);
    s_stopping = true;
    s_activateAfterInit = false;
    s_transparencyReady.store(false, std::memory_order_release);
    const HANDLE symbolWorker = s_symbolWorker;
    s_symbolWorker = nullptr;
    if (s_symbolNotification.stop)
        SetEvent(s_symbolNotification.stop);
    WakeAllConditionVariable(&s_symbolLookupChanged);
    ReleaseSRWLockExclusive(&s_initLock);
    NativeUi::Stop();
    // Restore the real WS_SYSMENU bit while the getter/setter hooks are still
    // installed, so Chromium cannot save a stripped style during teardown.
    if (s_isBrowserProcess)
        EnumWindows(SyncNativeCaptionWindow, 0);
    if (s_symbolNotification.thread) {
        WaitForSingleObject(s_symbolNotification.thread, INFINITE);
        CloseHandle(s_symbolNotification.thread);
        CloseHandle(s_symbolNotification.stop);
        s_symbolNotification = {};
    }
    // Windhawk's symbol lookup cannot be cancelled. The worker must return
    // before this mod's DLL can be unloaded.
    if (symbolWorker) {
        WaitForSingleObject(symbolWorker, INFINITE);
        CloseHandle(symbolWorker);
    }
}


}  // namespace BraveEngine


// ---------------------------------------------------------------------------
// Recent-tab Ctrl+Tab (module "mruCtrlTab"). Based on Chrome MRU Ctrl+Tab 1.0.0
// by isousluer, MIT license (https://github.com/isousluer/chrome-recent-tab-switcher).
// The store mod runs in its own process with a global keyboard hook. Here it
// runs in the browser's main process instead: a keyboard hook on the browser's
// own UI thread catches Ctrl+Tab, and one worker thread reads and picks tabs
// through UI Automation. Nothing starts while the module is off, the worker
// sleeps without a timer while none of this browser's windows is in front,
// and both threads end before the mod unloads.
// ---------------------------------------------------------------------------
#include <uiautomation.h>
#include <wrl/client.h>
#include <deque>

namespace MruCtrlTab {

using Microsoft::WRL::ComPtr;
using TabKey = std::vector<int>;  // UI Automation runtime id of a tab

struct Command {
    enum Type { Switch, Commit } type;
    int dir;
    HWND hwnd;
};

static constexpr ULONG_PTR kInjectedMarker = 0x4D525554;  // "MRUT"
static constexpr DWORD kNoTabStripRetryMs = 3000;
static constexpr DWORD kSampleDelayMs = 60;

static std::atomic<bool> g_twoTabToggle{false};
static std::atomic<int> g_pollMs{1000};
static std::atomic<bool> g_sampleRequested{false};
static std::atomic<bool> g_running{false};   // the key hook acts only while set
static std::atomic<bool> g_inFront{false};   // one of our windows is in front
static std::atomic<int> g_passTabs{0};       // our own fallback Tab presses
static std::atomic<DWORD> g_passUntil{0};
static std::atomic<int> g_inHook{0};         // key hook calls in flight

static HANDLE g_hookThread = nullptr;
static HANDLE g_workerThread = nullptr;
static HANDLE g_stopEvent = nullptr;
static HANDLE g_wakeEvent = nullptr;
static SRWLOCK g_cmdLock = SRWLOCK_INIT;
static std::deque<Command> g_cmds;
static CRITICAL_SECTION g_life;
static bool g_lifeInit = false;

static void PushCommand(Command cmd) {
    AcquireSRWLockExclusive(&g_cmdLock);
    g_cmds.push_back(cmd);
    ReleaseSRWLockExclusive(&g_cmdLock);
    SetEvent(g_wakeEvent);
}

static std::deque<Command> TakeCommands() {
    std::deque<Command> out;
    AcquireSRWLockExclusive(&g_cmdLock);
    out.swap(g_cmds);
    ReleaseSRWLockExclusive(&g_cmdLock);
    return out;
}

static void RequestSample() {
    if (!g_sampleRequested.exchange(true)) SetEvent(g_wakeEvent);
}

static bool IsStopping() {
    return WaitForSingleObject(g_stopEvent, 0) == WAIT_OBJECT_0;
}

// A top-level browser window of this process.
static bool IsOurBrowserWindow(HWND root) {
    if (!root) return false;
    DWORD pid = 0;
    GetWindowThreadProcessId(root, &pid);
    if (pid != GetCurrentProcessId()) return false;
    wchar_t cls[64];
    return GetClassNameW(root, cls, 64) && wcscmp(cls, L"Chrome_WidgetWin_1") == 0;
}

static HWND BrowserWindowInFront() {
    HWND fg = GetForegroundWindow();
    HWND root = fg ? GetAncestor(fg, GA_ROOT) : nullptr;
    return IsOurBrowserWindow(root) ? root : nullptr;
}

// Sends Ctrl(+Shift)+Tab again so the browser handles it as usual.
static void SendNativeCtrlTab(int dir) {
    INPUT in[6] = {};
    int n = 0;
    auto add = [&](WORD vk, bool up) {
        INPUT& i = in[n++];
        i.type = INPUT_KEYBOARD;
        i.ki.wVk = vk;
        i.ki.dwFlags = up ? KEYEVENTF_KEYUP : 0;
        i.ki.dwExtraInfo = kInjectedMarker;
    };
    const bool addCtrl = !(GetAsyncKeyState(VK_CONTROL) & 0x8000);
    const bool addShift = dir < 0 && !(GetAsyncKeyState(VK_SHIFT) & 0x8000);
    if (addCtrl) add(VK_CONTROL, false);
    if (addShift) add(VK_SHIFT, false);
    add(VK_TAB, false);
    add(VK_TAB, true);
    if (addShift) add(VK_SHIFT, true);
    if (addCtrl) add(VK_CONTROL, true);
    g_passUntil = GetTickCount() + 1000;
    g_passTabs++;
    if (SendInput(n, in, sizeof(INPUT)) != (UINT)n) g_passTabs = 0;
}

// ---------------------------------------------------------------------------
// Key hook: runs on the browser's UI thread, so it only queues work.
// ---------------------------------------------------------------------------
static bool g_tabSwallowed = false;
static bool g_ctrlSession = false;

static bool KeyHeld(int vk) { return GetKeyState(vk) < 0; }

static LRESULT CALLBACK KeyboardProc(int code, WPARAM wp, LPARAM lp) {
    g_inHook++;
    bool eat = false;
    if (code == HC_ACTION && g_running) {
        const bool up = (lp & 0x80000000) != 0;
        if (wp == VK_TAB) {
            if (!up) {
                const bool ours = GetMessageExtraInfo() == (LPARAM)kInjectedMarker ||
                                  (g_passTabs > 0 && (int)(GetTickCount() - g_passUntil) < 0);
                if (ours) {
                    if (g_passTabs > 0) g_passTabs--;
                } else if (KeyHeld(VK_CONTROL) && !KeyHeld(VK_MENU) && !KeyHeld(VK_LWIN) &&
                           !KeyHeld(VK_RWIN)) {
                    if (HWND h = BrowserWindowInFront()) {
                        PushCommand({Command::Switch, KeyHeld(VK_SHIFT) ? -1 : 1, h});
                        g_tabSwallowed = true;
                        g_ctrlSession = true;
                        eat = true;
                    }
                }
            } else if (g_tabSwallowed) {
                g_tabSwallowed = false;
                eat = true;
            }
        } else if (up && wp == VK_CONTROL && g_ctrlSession &&
                   !(GetAsyncKeyState(VK_CONTROL) & 0x8000)) {
            g_ctrlSession = false;
            PushCommand({Command::Commit, 0, nullptr});
        }
    }
    const LRESULT r = eat ? 1 : CallNextHookEx(nullptr, code, wp, lp);
    g_inHook--;
    return r;
}

// ---------------------------------------------------------------------------
// Hook thread: owns the key hooks and the window events.
// ---------------------------------------------------------------------------
static std::vector<std::pair<DWORD, HHOOK>> g_keyHooks;  // hook thread only
static HWINEVENTHOOK g_nameHook = nullptr;

static void HookUiThread(DWORD tid) {
    if (!tid) return;
    for (auto& p : g_keyHooks)
        if (p.first == tid) return;
    HHOOK h = SetWindowsHookExW(WH_KEYBOARD, KeyboardProc, nullptr, tid);
    if (h) g_keyHooks.push_back({tid, h});
    else Wh_Log(L"Recent-tab Ctrl+Tab: key hook failed (%u)", GetLastError());
}

static BOOL CALLBACK FindUiThreads(HWND h, LPARAM) {
    if (IsWindowVisible(h) && IsOurBrowserWindow(h))
        HookUiThread(GetWindowThreadProcessId(h, nullptr));
    return TRUE;
}

static void CALLBACK OnWinEvent(HWINEVENTHOOK, DWORD ev, HWND h, LONG obj, LONG child, DWORD,
                                DWORD);

// Title changes are watched only while one of our windows is in front.
static void SetFront(bool front) {
    g_inFront = front;
    if (front && !g_nameHook) {
        g_nameHook = SetWinEventHook(EVENT_OBJECT_NAMECHANGE, EVENT_OBJECT_NAMECHANGE, nullptr,
                                     OnWinEvent, GetCurrentProcessId(), 0, WINEVENT_OUTOFCONTEXT);
    } else if (!front && g_nameHook) {
        UnhookWinEvent(g_nameHook);
        g_nameHook = nullptr;
    }
}

static void OnForeground(HWND h) {
    HWND root = h ? GetAncestor(h, GA_ROOT) : nullptr;
    if (IsOurBrowserWindow(root)) {
        HookUiThread(GetWindowThreadProcessId(root, nullptr));
        SetFront(true);
        RequestSample();
    } else {
        SetFront(false);
    }
}

static void CALLBACK OnWinEvent(HWINEVENTHOOK, DWORD ev, HWND h, LONG obj, LONG child, DWORD,
                                DWORD) {
    if (!h || obj != OBJID_WINDOW || child != CHILDID_SELF) return;
    if (ev == EVENT_SYSTEM_FOREGROUND) {
        OnForeground(h);
        return;
    }
    // The window title follows the active tab, so a title change hints at a switch.
    if (GetAncestor(h, GA_ROOT) != h) return;
    HWND fg = GetForegroundWindow();
    if (fg && GetAncestor(fg, GA_ROOT) == h) RequestSample();
}

static DWORD WINAPI HookThreadProc(LPVOID) {
    MSG msg;
    PeekMessageW(&msg, nullptr, 0, 0, PM_NOREMOVE);
    // Foreground changes are rare, so one system-wide out-of-context hook is cheap.
    HWINEVENTHOOK fgHook = SetWinEventHook(EVENT_SYSTEM_FOREGROUND, EVENT_SYSTEM_FOREGROUND, nullptr,
                                           OnWinEvent, 0, 0, WINEVENT_OUTOFCONTEXT);
    EnumWindows(FindUiThreads, 0);
    OnForeground(GetForegroundWindow());
    while (MsgWaitForMultipleObjects(1, &g_stopEvent, FALSE, INFINITE, QS_ALLINPUT) ==
           WAIT_OBJECT_0 + 1) {
        while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) DispatchMessageW(&msg);
    }
    SetFront(false);
    if (fgHook) UnhookWinEvent(fgHook);
    for (auto& p : g_keyHooks) UnhookWindowsHookEx(p.second);
    g_keyHooks.clear();
    return 0;
}

// ---------------------------------------------------------------------------
// Worker thread: UI Automation. Every object lives in Worker and is released
// on this thread before CoUninitialize.
// ---------------------------------------------------------------------------
class Worker {
   public:
    bool Init();
    void Run();

   private:
    struct WindowState {
        ComPtr<IUIAutomationElement> tabList;
        bool noTabStrip = false;
        DWORD noTabStripRetryAt = 0;
        std::vector<TabKey> mru;  // front = most recent
    };
    struct Session {
        bool active = false;
        HWND hwnd = nullptr;
        std::vector<TabKey> order;
        int index = 0;
    };
    struct TabSnapshot {
        std::vector<TabKey> keys;
        std::vector<ComPtr<IUIAutomationElement>> elements;
        int selected = -1;
    };

    ComPtr<IUIAutomationElement> FindTabList(HWND hwnd);
    bool QueryTabs(IUIAutomationElement* tabList, TabSnapshot& snap);
    bool GetTabs(HWND hwnd, TabSnapshot& snap);
    void UpdateMru(WindowState& state, const TabSnapshot& snap);
    void CommitSession();
    void HandleSwitch(const Command& cmd);
    void Sample();

    ComPtr<IUIAutomation> uia_;
    ComPtr<IUIAutomationCondition> tabItemCondition_;
    ComPtr<IUIAutomationCacheRequest> cacheRequest_;
    std::map<HWND, WindowState> windows_;
    Session session_;
    DWORD suppressSampleUntil_ = 0;
};

static int GetControlType(IUIAutomationElement* el) {
    CONTROLTYPEID type = 0;
    return SUCCEEDED(el->get_CurrentControlType(&type)) ? type : 0;
}

static bool ReadRuntimeId(IUIAutomationElement* el, TabKey& key) {
    VARIANT v;
    VariantInit(&v);
    if (FAILED(el->GetCachedPropertyValue(UIA_RuntimeIdPropertyId, &v))) return false;
    bool ok = false;
    if (v.vt == (VT_ARRAY | VT_I4) && v.parray) {
        LONG lb = 0, ub = -1;
        SafeArrayGetLBound(v.parray, 1, &lb);
        SafeArrayGetUBound(v.parray, 1, &ub);
        int* data = nullptr;
        if (ub >= lb && SUCCEEDED(SafeArrayAccessData(v.parray, reinterpret_cast<void**>(&data)))) {
            key.assign(data, data + (ub - lb + 1));
            SafeArrayUnaccessData(v.parray);
            ok = !key.empty();
        }
    }
    VariantClear(&v);
    return ok;
}

static bool ReadIsSelected(IUIAutomationElement* el) {
    VARIANT v;
    VariantInit(&v);
    bool selected = false;
    if (SUCCEEDED(el->GetCachedPropertyValue(UIA_SelectionItemIsSelectedPropertyId, &v)) &&
        v.vt == VT_BOOL)
        selected = v.boolVal != VARIANT_FALSE;
    VariantClear(&v);
    return selected;
}

static bool SelectTab(IUIAutomationElement* el) {
    {
        ComPtr<IUIAutomationSelectionItemPattern> p;
        if (SUCCEEDED(el->GetCurrentPatternAs(UIA_SelectionItemPatternId,
                                              __uuidof(IUIAutomationSelectionItemPattern),
                                              reinterpret_cast<void**>(p.GetAddressOf()))) &&
            p && SUCCEEDED(p->Select()))
            return true;
    }
    {
        ComPtr<IUIAutomationLegacyIAccessiblePattern> p;
        if (SUCCEEDED(el->GetCurrentPatternAs(UIA_LegacyIAccessiblePatternId,
                                              __uuidof(IUIAutomationLegacyIAccessiblePattern),
                                              reinterpret_cast<void**>(p.GetAddressOf()))) &&
            p && SUCCEEDED(p->DoDefaultAction()))
            return true;
    }
    {
        ComPtr<IUIAutomationInvokePattern> p;
        if (SUCCEEDED(el->GetCurrentPatternAs(UIA_InvokePatternId,
                                              __uuidof(IUIAutomationInvokePattern),
                                              reinterpret_cast<void**>(p.GetAddressOf()))) &&
            p && SUCCEEDED(p->Invoke()))
            return true;
    }
    return false;
}

static void MoveToFront(std::vector<TabKey>& mru, const TabKey& key) {
    auto it = std::find(mru.begin(), mru.end(), key);
    if (it != mru.end()) mru.erase(it);
    mru.insert(mru.begin(), key);
}

static void RemoveMissing(std::vector<TabKey>& list, const std::vector<TabKey>& keys) {
    list.erase(std::remove_if(list.begin(), list.end(),
                              [&](const TabKey& k) {
                                  return std::find(keys.begin(), keys.end(), k) == keys.end();
                              }),
               list.end());
}

bool Worker::Init() {
    if (FAILED(CoCreateInstance(__uuidof(CUIAutomation), nullptr, CLSCTX_INPROC_SERVER,
                                IID_PPV_ARGS(uia_.ReleaseAndGetAddressOf()))))
        return false;
    VARIANT v;
    VariantInit(&v);
    v.vt = VT_I4;
    v.lVal = UIA_TabItemControlTypeId;
    if (FAILED(uia_->CreatePropertyCondition(UIA_ControlTypePropertyId, v, &tabItemCondition_)) ||
        FAILED(uia_->CreateCacheRequest(&cacheRequest_)))
        return false;
    cacheRequest_->AddProperty(UIA_RuntimeIdPropertyId);
    cacheRequest_->AddProperty(UIA_SelectionItemIsSelectedPropertyId);
    return true;
}

// Breadth-first search for the tab strip (a Tab control holding TabItems),
// never going into web page documents.
ComPtr<IUIAutomationElement> Worker::FindTabList(HWND hwnd) {
    ComPtr<IUIAutomationElement> root;
    if (FAILED(uia_->ElementFromHandle(hwnd, &root)) || !root) return {};
    ComPtr<IUIAutomationTreeWalker> walker;
    if (FAILED(uia_->get_ControlViewWalker(&walker)) || !walker) return {};

    std::deque<std::pair<ComPtr<IUIAutomationElement>, int>> queue;
    queue.emplace_back(std::move(root), 0);
    int visited = 0;
    while (!queue.empty() && visited < 2000) {
        if (IsStopping()) return {};
        ComPtr<IUIAutomationElement> el = std::move(queue.front().first);
        const int depth = queue.front().second;
        queue.pop_front();
        visited++;

        const int type = GetControlType(el.Get());
        if (type == UIA_TabControlTypeId) {
            ComPtr<IUIAutomationElement> item;
            if (SUCCEEDED(el->FindFirst(TreeScope_Descendants, tabItemCondition_.Get(), &item)) &&
                item)
                return el;
        }
        if (type == UIA_DocumentControlTypeId || depth >= 15) continue;

        ComPtr<IUIAutomationElement> child;
        if (FAILED(walker->GetFirstChildElement(el.Get(), &child))) continue;
        while (child) {
            ComPtr<IUIAutomationElement> next;
            const HRESULT hr = walker->GetNextSiblingElement(child.Get(), &next);
            queue.emplace_back(std::move(child), depth + 1);
            if (FAILED(hr)) break;
            child = std::move(next);
        }
    }
    return {};
}

bool Worker::QueryTabs(IUIAutomationElement* tabList, TabSnapshot& snap) {
    ComPtr<IUIAutomationElementArray> arr;
    if (FAILED(tabList->FindAllBuildCache(TreeScope_Descendants, tabItemCondition_.Get(),
                                          cacheRequest_.Get(), &arr)) ||
        !arr)
        return false;
    int len = 0;
    arr->get_Length(&len);
    for (int i = 0; i < len; i++) {
        ComPtr<IUIAutomationElement> el;
        if (FAILED(arr->GetElement(i, &el)) || !el) continue;
        TabKey key;
        if (!ReadRuntimeId(el.Get(), key)) continue;
        if (ReadIsSelected(el.Get())) snap.selected = (int)snap.keys.size();
        snap.keys.push_back(std::move(key));
        snap.elements.push_back(std::move(el));
    }
    return !snap.keys.empty();
}

bool Worker::GetTabs(HWND hwnd, TabSnapshot& snap) {
    WindowState& state = windows_[hwnd];
    for (int attempt = 0; attempt < 2; attempt++) {
        if (!state.tabList) {
            // Windows without a tab strip (DevTools, app windows) wait before the next search.
            if (state.noTabStrip && (int)(GetTickCount() - state.noTabStripRetryAt) < 0)
                return false;
            state.tabList = FindTabList(hwnd);
            if (!state.tabList) {
                state.noTabStrip = true;
                state.noTabStripRetryAt = GetTickCount() + kNoTabStripRetryMs;
                return false;
            }
            state.noTabStrip = false;
        }
        snap = {};
        if (QueryTabs(state.tabList.Get(), snap)) return true;
        state.tabList.Reset();  // the tab strip was rebuilt: search again
    }
    return false;
}

void Worker::UpdateMru(WindowState& state, const TabSnapshot& snap) {
    RemoveMissing(state.mru, snap.keys);
    if (snap.selected >= 0) MoveToFront(state.mru, snap.keys[snap.selected]);
}

void Worker::CommitSession() {
    if (!session_.active) return;
    auto it = windows_.find(session_.hwnd);
    if (it != windows_.end() && session_.index >= 0 &&
        session_.index < (int)session_.order.size())
        MoveToFront(it->second.mru, session_.order[session_.index]);
    session_ = {};
    suppressSampleUntil_ = GetTickCount() + 400;  // let the browser apply the switch
}

void Worker::HandleSwitch(const Command& cmd) {
    if (session_.active && session_.hwnd != cmd.hwnd) CommitSession();

    TabSnapshot snap;
    if (!GetTabs(cmd.hwnd, snap) || snap.keys.size() < 2) {
        session_ = {};
        SendNativeCtrlTab(cmd.dir);
        return;
    }
    WindowState& state = windows_[cmd.hwnd];
    if (!session_.active) {
        UpdateMru(state, snap);
        // Recently used tabs first, then tabs never visited in strip order.
        std::vector<TabKey> order = state.mru;
        for (const auto& k : snap.keys)
            if (std::find(order.begin(), order.end(), k) == order.end()) order.push_back(k);
        session_.active = true;
        session_.hwnd = cmd.hwnd;
        session_.order = std::move(order);
        session_.index = 0;
    } else {
        TabKey current = session_.order[session_.index];
        RemoveMissing(session_.order, snap.keys);
        auto it = std::find(session_.order.begin(), session_.order.end(), current);
        session_.index = it != session_.order.end() ? (int)(it - session_.order.begin()) : 0;
    }

    const int n = (int)session_.order.size();
    if (n < 2) {
        session_ = {};
        SendNativeCtrlTab(cmd.dir);
        return;
    }
    const bool hold = !g_twoTabToggle;
    session_.index = hold ? ((session_.index + cmd.dir) % n + n) % n : 1;

    const TabKey& target = session_.order[session_.index];
    auto it = std::find(snap.keys.begin(), snap.keys.end(), target);
    if (it == snap.keys.end() || !SelectTab(snap.elements[it - snap.keys.begin()].Get())) {
        Wh_Log(L"Recent-tab Ctrl+Tab: could not pick the tab, using the normal Ctrl+Tab");
        session_ = {};
        SendNativeCtrlTab(cmd.dir);
        return;
    }
    if (!hold) CommitSession();
}

void Worker::Sample() {
    for (auto it = windows_.begin(); it != windows_.end();)
        it = IsWindow(it->first) ? std::next(it) : windows_.erase(it);
    if (session_.active || (int)(GetTickCount() - suppressSampleUntil_) < 0) return;
    HWND hwnd = BrowserWindowInFront();
    if (!hwnd) return;
    TabSnapshot snap;
    if (GetTabs(hwnd, snap)) UpdateMru(windows_[hwnd], snap);
}

void Worker::Run() {
    HANDLE handles[] = {g_stopEvent, g_wakeEvent};
    DWORD lastPoll = GetTickCount();
    bool sampleDue = false;
    DWORD sampleDueAt = 0;
    for (;;) {
        const DWORD now = GetTickCount();
        const DWORD interval = (DWORD)g_pollMs.load();
        // No timer at all while none of this browser's windows is in front.
        DWORD timeout = INFINITE;
        if (g_inFront) {
            const DWORD since = now - lastPoll;
            timeout = since >= interval ? 0 : interval - since;
        }
        if (sampleDue) {
            const int left = (int)(sampleDueAt - now);
            timeout = std::min<DWORD>(timeout, left > 0 ? (DWORD)left : 0);
        }
        if (WaitForMultipleObjects(2, handles, FALSE, timeout) == WAIT_OBJECT_0) break;

        if (g_sampleRequested.exchange(false) && !sampleDue) {
            sampleDue = true;  // a moment later, once the tab strip has caught up
            sampleDueAt = GetTickCount() + kSampleDelayMs;
        }
        for (const auto& cmd : TakeCommands()) {
            if (IsStopping()) return;
            if (cmd.type == Command::Switch) HandleSwitch(cmd);
            else CommitSession();
        }
        const DWORD t = GetTickCount();
        if ((sampleDue && (int)(t - sampleDueAt) >= 0) || (g_inFront && t - lastPoll >= interval)) {
            sampleDue = false;
            Sample();
            lastPoll = GetTickCount();
        }
    }
}

static DWORD WINAPI WorkerThreadProc(LPVOID) {
    const HRESULT hr = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    {
        Worker worker;
        if (worker.Init()) {
            worker.Run();
        } else {
            Wh_Log(L"Recent-tab Ctrl+Tab: UI Automation did not start, Ctrl+Tab stays normal");
            HANDLE handles[] = {g_stopEvent, g_wakeEvent};
            while (WaitForMultipleObjects(2, handles, FALSE, INFINITE) != WAIT_OBJECT_0)
                for (const auto& cmd : TakeCommands())
                    if (cmd.type == Command::Switch) SendNativeCtrlTab(cmd.dir);
        }
    }
    if (SUCCEEDED(hr)) CoUninitialize();
    return 0;
}

// ---------------------------------------------------------------------------
// Module control
// ---------------------------------------------------------------------------
static bool ReadSettings() {
    const bool enabled = Wh_GetIntSetting(L"mruCtrlTab.enabled") != 0;
    g_twoTabToggle = Wh_GetIntSetting(L"mruCtrlTab.twoTabToggle") != 0;
    int poll = Wh_GetIntSetting(L"mruCtrlTab.pollInterval");
    g_pollMs = poll <= 0 ? 1000 : std::clamp(poll, 100, 5000);

    wchar_t path[MAX_PATH];
    PCWSTR exe = L"";
    if (GetModuleFileNameW(nullptr, path, MAX_PATH)) {
        exe = wcsrchr(path, L'\\');
        exe = exe ? exe + 1 : path;
    }
    bool listed = false, any = false;
    for (int i = 0; i < 64; i++) {
        PCWSTR name = Wh_GetStringSetting(L"mruCtrlTab.browsers[%d]", i);
        std::wstring s = name ? name : L"";
        Wh_FreeStringSetting(name);
        if (s.empty()) break;
        s.erase(0, s.find_first_not_of(L" \t"));
        s.erase(s.find_last_not_of(L" \t") + 1);
        if (s.empty()) continue;
        any = true;
        if (_wcsicmp(s.c_str(), exe) == 0) listed = true;
    }
    return enabled && (!any || listed);
}

static void StopLocked() {
    if (!g_hookThread && !g_workerThread) return;
    g_running = false;
    SetEvent(g_stopEvent);
    for (HANDLE* t : {&g_hookThread, &g_workerThread}) {
        if (!*t) continue;
        // UI Automation calls end at their own time-outs. The mod cannot unload
        // while a thread of its own still runs, so wait it out.
        if (WaitForSingleObject(*t, 5000) != WAIT_OBJECT_0) {
            Wh_Log(L"Recent-tab Ctrl+Tab: waiting for a busy thread to finish");
            WaitForSingleObject(*t, INFINITE);
        }
        CloseHandle(*t);
        *t = nullptr;
    }
    // A key hook call already under way finishes before the code goes away.
    for (int i = 0; i < 100 && g_inHook > 0; i++) Sleep(10);
    for (HANDLE* e : {&g_stopEvent, &g_wakeEvent}) {
        if (*e) CloseHandle(*e);
        *e = nullptr;
    }
    TakeCommands();
    g_inFront = false;
    g_sampleRequested = false;
}

static void StartLocked() {
    if (g_hookThread || g_workerThread) return;
    g_stopEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_wakeEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    if (!g_stopEvent || !g_wakeEvent) {
        StopLocked();
        return;
    }
    g_tabSwallowed = g_ctrlSession = false;
    g_passTabs = 0;
    g_running = true;
    g_workerThread = CreateThread(nullptr, 0, WorkerThreadProc, nullptr, 0, nullptr);
    g_hookThread = CreateThread(nullptr, 0, HookThreadProc, nullptr, 0, nullptr);
    if (!g_workerThread || !g_hookThread) StopLocked();
    else Wh_Log(L"Recent-tab Ctrl+Tab: on");
}

static void Apply() {
    if (!g_lifeInit) {
        InitializeCriticalSection(&g_life);
        g_lifeInit = true;
    }
    const bool want = ReadSettings();
    EnterCriticalSection(&g_life);
    if (want) StartLocked();
    else StopLocked();
    LeaveCriticalSection(&g_life);
}

static void Init() { Apply(); }
static void SettingsChanged() { Apply(); }

static void Stop() {
    if (!g_lifeInit) return;
    EnterCriticalSection(&g_life);
    StopLocked();
    LeaveCriticalSection(&g_life);
}

}  // namespace MruCtrlTab


// ---------------------------------------------------------------------------
// Title bar glass (acrylicTitlebar). Google Chrome only, main browser process.
//
// Based on Chrome Acrylic Titlebar 1.0.0 by shiinamachi
// (https://github.com/shiinamachi), MIT license. Its caption-button fix and
// background symbol lookup were in turn adapted from Brave Acrylic by
// bardelyne (MIT). Changes here: the house glass replaces the system
// backdrop (never DWMWA_SYSTEMBACKDROP_TYPE 3 or 4), Mocha colours replace
// the white highlights, and the window work happens off Chrome's paint path.
//
// Off by default. With the switch off at start nothing is hooked at all.
// Helium (also chrome.exe) is skipped: the Helium engine owns its glass.
// Brave is skipped: the Brave engine already does the same job there.
// ---------------------------------------------------------------------------
#include <dwmapi.h>
#include <algorithm>
#include <atomic>
#include <climits>
#include <cstdint>
#include <cstring>
#include <string_view>

namespace AcrylicTitlebar {

constexpr DWORD kBackdropTypeAttribute = 38;  // DWMWA_SYSTEMBACKDROP_TYPE
constexpr UINT kBackdropNone = 1;             // DWMSBT_NONE
constexpr UINT kBackdropMica = 2;             // DWMSBT_MAINWINDOW, what Chrome asks for
constexpr DWORD kSymbolWaitMs = 4000;
constexpr wchar_t kChromeSymbolServer[] =
    L"https://chromium-browser-symsrv.commondatastorage.googleapis.com";

enum class Glass { kDark, kDarkThick, kMica };

enum Slot : unsigned {
    kTransparent,
    kFrameOnPaint,
    kOnPaintBackground,
    kGetClassName,
    kDrawColor,
    kShouldPaintTabBackground,
    kInitFromModel,
    kSetIsGlassFrame,
    kGetColor,
    kChromeColorIdName,
    kGetTabPath,
    kPaintTab,
    kDrawRoundRect,
    kGetBrowserView,
    kGetProfile,
    kIsIncognitoProfile,
    kHwndForView,
    kSlotCount,
};

constexpr int kTabPathActiveTab = 0;
constexpr int kTabPathHighlight = 3;

struct NativeClassName {
    const char *data;
    size_t size;
};
using Transparent_t = bool (*)(const void *host);
using Paint_t = void (*)(void *view, void *canvas);
using ViewClassName_t = NativeClassName *(*)(const void *view, NativeClassName *out);
using DrawColor_t = void (*)(void *canvas, unsigned int color, int mode);
using TabFill_t = bool (*)(const void *delegate);
using InitFromModel_t = void (*)(void *controller, void *tabStrip);
using SetIsGlassFrame_t = void (*)(void *tabStrip, bool isGlass);
using GetColor_t = unsigned int (*)(const void *provider, int id);
using GetTabPath_t = void *(*)(const void *style, void *path, int type, float scale,
                               const void *flags);
using PaintTab_t = void (*)(const void *style, void *canvas);
using GetPointer_t = void *(*)(const void *self);
using IsIncognitoProfile_t = bool (*)(const void *profile);
using HwndForView_t = HWND (*)(const void *view);
using DrawRoundRect_t = void (*)(void *canvas, const void *rect, float radius,
                                 const void *flags);
using LoadLibraryExW_t = HMODULE(WINAPI *)(LPCWSTR, HANDLE, DWORD);
using DwmSetWindowAttribute_t = HRESULT(WINAPI *)(HWND, DWORD, LPCVOID, DWORD);
using SetWindowCompositionAttribute_t = BOOL(WINAPI *)(HWND, void *);
constexpr int kSkBlendModeClear = 0;
constexpr int kSkBlendModeSrcOver = 3;
// ARGB over incognito windows: Mocha crust #11111B at 50%.
constexpr unsigned int kIncognitoTint = 0x8011111B;

struct AccentPolicy {
    DWORD state;
    DWORD flags;
    DWORD gradient;  // AABBGGRR
    DWORD animation;
};
struct CompositionData {
    DWORD attribute;
    void *data;
    SIZE_T size;
};

// Settings.
static std::atomic<bool> g_enabled{false};
static std::atomic<int> g_glass{static_cast<int>(Glass::kDark)};
static std::atomic<unsigned> g_tintPercent{38};
static std::atomic<bool> g_inactiveTabs{true};
static std::atomic<bool> g_toolbar{true};
static std::atomic<bool> g_translucentControls{true};
static std::atomic<bool> g_incognitoTint{true};
static std::atomic<bool> g_hideCaptions{true};
static std::atomic<bool> g_downloadSymbols{true};

static bool g_inProcess = false;         // Init ran in Chrome's browser process
static std::atomic<bool> g_active{false};  // chrome.dll hooks applied
static std::atomic<bool> g_toolbarAvailable{false};
static std::atomic<bool> g_chromeAttempted{false};
static std::atomic<UINT_PTR> g_glassGen{1};

static Transparent_t g_origTransparent = nullptr;
static Paint_t g_origFrameOnPaint = nullptr;
static Paint_t g_origOnPaintBackground = nullptr;
static ViewClassName_t g_viewClassName = nullptr;
static DrawColor_t g_drawColor = nullptr;
static TabFill_t g_origShouldPaintTabBackground = nullptr;
static InitFromModel_t g_origInitFromModel = nullptr;
static SetIsGlassFrame_t g_setIsGlassFrame = nullptr;
static GetColor_t g_origGetColor = nullptr;
static GetTabPath_t g_origGetTabPath = nullptr;
static PaintTab_t g_origPaintTab = nullptr;
static DrawRoundRect_t g_origDrawRoundRect = nullptr;
static GetPointer_t g_getBrowserView = nullptr;
static GetPointer_t g_getProfile = nullptr;
static IsIncognitoProfile_t g_isIncognitoProfile = nullptr;
static HwndForView_t g_hwndForView = nullptr;
static thread_local unsigned t_tabPaintDepth = 0;
static DwmSetWindowAttribute_t g_origDwmSetWindowAttribute = nullptr;
static LoadLibraryExW_t g_origLoadLibraryExW = nullptr;

// Chrome colours to restyle, found by name at startup. Over a dark theme the
// colour becomes a Mocha shade at the given alpha; over a light theme the
// upstream rule stays (keep the colour, scale its alpha).
enum class ColorMode { kScaleAlpha, kHighlight };
struct ColorOverride {
    const char *name;
    ColorMode mode;
    unsigned alpha;      // upstream alpha (light theme, and 0 = hidden)
    unsigned mochaRgb;   // 0xRRGGBB used over a dark theme
    unsigned mochaAlpha;
    int id;
};
static ColorOverride g_colorOverrides[] = {
    {"kColorLocationBarBackground", ColorMode::kScaleAlpha, 0x80, 0x181825, 0x80, -1},
    {"kColorLocationBarBackgroundHovered", ColorMode::kScaleAlpha, 0xA0, 0x313244, 0xA0, -1},
    {"kColorTabBackgroundActiveFrameActive", ColorMode::kHighlight, 0x29, 0x313244, 0x8C, -1},
    {"kColorTabBackgroundActiveFrameInactive", ColorMode::kHighlight, 0x1C, 0x313244, 0x66, -1},
    // Hover feedback stays: the button's ink drop draws it.
    {"kColorNewTabButtonBackgroundFrameActive", ColorMode::kScaleAlpha, 0, 0, 0, -1},
    {"kColorNewTabButtonBackgroundFrameInactive", ColorMode::kScaleAlpha, 0, 0, 0, -1},
    {"kColorNewTabButtonCRBackgroundFrameActive", ColorMode::kScaleAlpha, 0, 0, 0, -1},
    {"kColorNewTabButtonCRBackgroundFrameInactive", ColorMode::kScaleAlpha, 0, 0, 0, -1},
    {"kColorTabSearchButtonBackground", ColorMode::kScaleAlpha, 0, 0, 0, -1},
    {"kColorAvatarButtonHighlightIncognito", ColorMode::kHighlight, 0x24, 0x313244, 0x8C, -1},
};
constexpr unsigned kLightColorAlpha = 0xCC;
static int g_colorMin = 0;
static int g_colorMax = -1;
static std::atomic<bool> g_colorsReady{false};

static bool Live() {
    return g_active.load(std::memory_order_acquire) &&
           g_enabled.load(std::memory_order_acquire);
}

// ---------------------------------------------------------------------------
// Settings

static void ReadSettings() {
    g_enabled.store(Wh_GetIntSetting(L"acrylicTitlebar.enabled") != 0);
    PCWSTR glass = Wh_GetStringSetting(L"acrylicTitlebar.backdrop");
    Glass g = Glass::kDark;
    if (glass && !wcscmp(glass, L"mica")) g = Glass::kMica;
    else if (glass && !wcscmp(glass, L"tabbed")) g = Glass::kDarkThick;
    Wh_FreeStringSetting(glass);
    g_glass.store(static_cast<int>(g));
    int tint = Wh_GetIntSetting(L"acrylicTitlebar.tint");
    if (tint <= 0) tint = 38;
    tint = std::clamp(tint, 10, 90);
    if (g == Glass::kDarkThick) tint = std::min(tint + 22, 90);
    g_tintPercent.store(static_cast<unsigned>(tint));
    g_inactiveTabs.store(Wh_GetIntSetting(L"acrylicTitlebar.inactiveTabs") != 0);
    g_toolbar.store(Wh_GetIntSetting(L"acrylicTitlebar.toolbar") != 0);
    g_translucentControls.store(Wh_GetIntSetting(L"acrylicTitlebar.translucentControls") != 0);
    g_incognitoTint.store(Wh_GetIntSetting(L"acrylicTitlebar.incognitoTint") != 0);
    g_hideCaptions.store(Wh_GetIntSetting(L"acrylicTitlebar.hideNativeCaptionButtons") != 0);
    g_downloadSymbols.store(Wh_GetIntSetting(L"acrylicTitlebar.downloadSymbols") != 0);
}

// ---------------------------------------------------------------------------
// Browser windows. A frame is marked the first time BrowserFrameViewWin
// paints it; only marked windows get the glass and the caption change, so
// dialogs, task manager and pop-ups keep their own look.

constexpr wchar_t kFrameProperty[] = L"Seamless.ChromeGlass.Frame";
constexpr wchar_t kIncognitoProperty[] = L"Seamless.ChromeGlass.Incognito";
constexpr wchar_t kGlassGenProperty[] = L"Seamless.ChromeGlass.Gen";
constexpr wchar_t kCaptionProperty[] = L"Seamless.ChromeGlass.NativeCaption";
static void QueueWindowWork();

static bool IsBrowserFrameWindow(HWND window) {
    return window && GetPropW(window, kFrameProperty) != nullptr;
}

static void MarkBrowserFrame(HWND window) {
    if (!SetPropW(window, kFrameProperty, reinterpret_cast<HANDLE>(1))) return;
    // Glass and style changes send window messages, so never do them while
    // Chrome is painting. The window work runs on a pool thread.
    QueueWindowWork();
}

// ---------------------------------------------------------------------------
// chrome.dll hooks. Every one passes straight through unless the module is
// live, so turning the switch off restores Chrome's own painting.

static bool Transparent_Hook(const void *host) {
    // Decided once per window at creation. Hooks only exist when the switch
    // was on at start, so a window made while it is off stays opaque.
    if (!Live()) return g_origTransparent(host);
    return true;
}

static bool IsIncognitoFrame(const void *frameView) {
    if (!g_getBrowserView || !g_getProfile || !g_isIncognitoProfile) return false;
    const void *browserView = g_getBrowserView(frameView);
    const void *profile = browserView ? g_getProfile(browserView) : nullptr;
    return profile && g_isIncognitoProfile(profile);
}

static bool IsIncognitoWindowOf(const void *view) {
    const HWND window = g_hwndForView ? g_hwndForView(view) : nullptr;
    return window && GetPropW(window, kIncognitoProperty);
}

static void FrameOnPaint_Hook(void *view, void *canvas) {
    if (!Live()) {
        g_origFrameOnPaint(view, canvas);
        return;
    }
    const bool incognito = IsIncognitoFrame(view);
    if (const HWND window = g_hwndForView ? g_hwndForView(view) : nullptr) {
        if (!IsBrowserFrameWindow(window)) MarkBrowserFrame(window);
        if (incognito) SetPropW(window, kIncognitoProperty, reinterpret_cast<HANDLE>(1));
        else if (GetPropW(window, kIncognitoProperty)) RemovePropW(window, kIncognitoProperty);
    }
    // The frame stays unpainted so the glass shows. Child views paint as usual.
    if (canvas && g_drawColor && incognito && g_incognitoTint.load(std::memory_order_relaxed))
        g_drawColor(canvas, kIncognitoTint, kSkBlendModeSrcOver);
}

enum class ViewRole { kOther, kToolbarRow, kOmniboxText, kOmniboxIcon, kToolbarDivider };

static ViewRole GetViewRole(void *view) {
    NativeClassName name{};
    g_viewClassName(view, &name);
    if (!name.data || name.size == 0 || name.size > 64) return ViewRole::kOther;
    const std::string_view cls(name.data, name.size);
    if (cls == "ToolbarView" || cls == "BookmarkBarView") return ViewRole::kToolbarRow;
    if (cls == "OmniboxViewViews") return ViewRole::kOmniboxText;
    if (cls == "LocationIconView") return ViewRole::kOmniboxIcon;
    if (cls == "ToolbarDivider") return ViewRole::kToolbarDivider;
    return ViewRole::kOther;
}

static void OnPaintBackground_Hook(void *view, void *canvas) {
    const bool toolbar = g_toolbar.load(std::memory_order_relaxed);
    const bool controls = g_colorsReady.load(std::memory_order_acquire) &&
                          g_translucentControls.load(std::memory_order_relaxed);
    if (view && canvas && (toolbar || controls) &&
        g_toolbarAvailable.load(std::memory_order_acquire) && Live()) {
        const ViewRole role = GetViewRole(view);
        if (toolbar && role == ViewRole::kToolbarRow) {
            // Clear to show the glass, then put the incognito tint back.
            g_drawColor(canvas, 0, kSkBlendModeClear);
            if (g_incognitoTint.load(std::memory_order_relaxed) && IsIncognitoWindowOf(view))
                g_drawColor(canvas, kIncognitoTint, kSkBlendModeSrcOver);
            return;
        }
        if (controls && (role == ViewRole::kOmniboxText || role == ViewRole::kOmniboxIcon))
            return;  // the location bar already paints its see-through fill behind these
        if (controls && role == ViewRole::kToolbarDivider) return;
    }
    g_origOnPaintBackground(view, canvas);
}

static unsigned int GetColor_Hook(const void *provider, int id) {
    const unsigned int color = g_origGetColor(provider, id);
    if (id < g_colorMin || id > g_colorMax || !g_colorsReady.load(std::memory_order_acquire) ||
        !g_translucentControls.load(std::memory_order_relaxed) || !Live())
        return color;
    for (const ColorOverride &entry : g_colorOverrides) {
        if (entry.id != id) continue;
        const unsigned int luma =
            (((color >> 16) & 0xFF) * 299 + ((color >> 8) & 0xFF) * 587 + (color & 0xFF) * 114) /
            1000;
        if (entry.alpha == 0) return color & 0x00FFFFFF;  // hidden; hover still draws
        if (luma < 0x80) return entry.mochaRgb | (entry.mochaAlpha << 24);
        const unsigned int scale = entry.mode == ColorMode::kHighlight ? kLightColorAlpha
                                                                       : entry.alpha;
        const unsigned int alpha = (color >> 24) * scale / 0xFF;
        return (color & 0x00FFFFFF) | (alpha << 24);
    }
    return color;
}

static void *GetTabPath_Hook(const void *style, void *path, int type, float scale,
                             const void *flags) {
    if (type == kTabPathActiveTab && g_colorsReady.load(std::memory_order_acquire) &&
        g_translucentControls.load(std::memory_order_relaxed) && Live())
        type = kTabPathHighlight;
    return g_origGetTabPath(style, path, type, scale, flags);
}

static void PaintTab_Hook(const void *style, void *canvas) {
    ++t_tabPaintDepth;
    g_origPaintTab(style, canvas);
    --t_tabPaintDepth;
}

static void DrawRoundRect_Hook(void *canvas, const void *rect, float radius, const void *flags) {
    if (t_tabPaintDepth && g_colorsReady.load(std::memory_order_acquire) &&
        g_translucentControls.load(std::memory_order_relaxed) && Live())
        return;  // a separator between tabs
    g_origDrawRoundRect(canvas, rect, radius, flags);
}

// ChromeColorIdName() binary-searches a sorted {ColorId, const char*} table.
// Find the table from the function's first instructions and check every
// entry before using it (upstream method).
struct ColorNameEntry {
    int id;
    const char *name;
};
static_assert(sizeof(ColorNameEntry) == 16);

static bool ResolveColorIds(HMODULE module, const void *nameFunction) {
    const auto *base = reinterpret_cast<const unsigned char *>(module);
    const auto *dos = reinterpret_cast<const IMAGE_DOS_HEADER *>(base);
    const auto *nt = reinterpret_cast<const IMAGE_NT_HEADERS *>(base + dos->e_lfanew);
    const size_t imageSize = nt->OptionalHeader.SizeOfImage;
    const auto inImage = [&](const void *p, size_t size) {
        const auto *bytes = static_cast<const unsigned char *>(p);
        return bytes >= base && size <= imageSize &&
               static_cast<size_t>(bytes - base) <= imageSize - size;
    };
    constexpr size_t kScanBytes = 0x40;
    const auto *code = static_cast<const unsigned char *>(nameFunction);
    if (!inImage(code, kScanBytes)) return false;
    unsigned int count = 0;
    const ColorNameEntry *table = nullptr;
    for (size_t i = 0; i + 7 <= kScanBytes; ++i) {
        if (!count && code[i] == 0x41 && code[i + 1] == 0xB8)
            std::memcpy(&count, code + i + 2, sizeof(count));
        if (!table && code[i] == 0x48 && code[i + 1] == 0x8D && (code[i + 2] & 0xC7) == 0x05) {
            int32_t displacement = 0;
            std::memcpy(&displacement, code + i + 3, sizeof(displacement));
            table = reinterpret_cast<const ColorNameEntry *>(code + i + 7 + displacement);
        }
    }
    if (count < 16 || count > 8192 || !table ||
        !inImage(table, count * sizeof(ColorNameEntry)))
        return false;
    int previous = INT_MIN;
    for (unsigned int i = 0; i < count; ++i) {
        const ColorNameEntry &entry = table[i];
        if (entry.id <= previous || !inImage(entry.name, 8) ||
            std::strncmp(entry.name, "kColor", 6) != 0)
            return false;
        previous = entry.id;
        for (ColorOverride &color : g_colorOverrides) {
            const size_t length = std::strlen(color.name) + 1;
            if (inImage(entry.name, length) && std::memcmp(entry.name, color.name, length) == 0)
                color.id = entry.id;
        }
    }
    int minId = INT_MAX, maxId = INT_MIN;
    for (const ColorOverride &color : g_colorOverrides) {
        if (color.id >= 0) {
            minId = std::min(minId, color.id);
            maxId = std::max(maxId, color.id);
        }
    }
    if (minId > maxId) return false;
    g_colorMin = minId;
    g_colorMax = maxId;
    return true;
}

static bool ShouldPaintTabBackground_Hook(const void *delegate) {
    if (g_inactiveTabs.load(std::memory_order_relaxed) && Live()) return false;
    return g_origShouldPaintTabBackground(delegate);
}

static void InitFromModel_Hook(void *controller, void *tabStrip) {
    g_origInitFromModel(controller, tabStrip);
    if (tabStrip && g_setIsGlassFrame && g_inactiveTabs.load(std::memory_order_relaxed) && Live())
        g_setIsGlassFrame(tabStrip, true);
}

// ---------------------------------------------------------------------------
// Glass. Chrome asks DWM for Mica (2) on its frames; on a marked frame that
// request becomes "none" (1) and the house glass sheet goes on instead. Only
// the Mica choice lets 2 through. 3 and 4 are never sent.

static SetWindowCompositionAttribute_t GetWca() {
    static SetWindowCompositionAttribute_t fn = reinterpret_cast<SetWindowCompositionAttribute_t>(
        GetProcAddress(GetModuleHandleW(L"user32.dll"), "SetWindowCompositionAttribute"));
    return fn;
}

static void SetAccent(HWND window, DWORD state, DWORD gradient) {
    if (auto wca = GetWca()) {
        AccentPolicy policy{state, state ? 2u : 0u, gradient, 0};
        CompositionData data{19 /* WCA_ACCENT_POLICY */, &policy, sizeof(policy)};
        wca(window, &data);
    }
}

static void SetBackdropType(HWND window, UINT type) {
    if (g_origDwmSetWindowAttribute)
        g_origDwmSetWindowAttribute(window, kBackdropTypeAttribute, &type, sizeof(type));
}

static void ApplyGlass(HWND window) {
    const Glass glass = static_cast<Glass>(g_glass.load());
    if (glass == Glass::kMica) {
        SetAccent(window, 0, 0);
        SetBackdropType(window, kBackdropMica);
        return;
    }
    // The house glass sheet, run in full each time (off then on is what makes
    // DWM take it again on a long-lived window).
    SetBackdropType(window, kBackdropNone);
    BOOL dark = TRUE;
    DwmSetWindowAttribute(window, 20 /* DWMWA_USE_IMMERSIVE_DARK_MODE */, &dark, sizeof(dark));
    SetAccent(window, 0, 0);
    if (HRGN rgn = CreateRectRgn(0, 0, -1, -1)) {
        DWM_BLURBEHIND bb{};
        bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
        bb.fEnable = TRUE;
        bb.hRgnBlur = rgn;
        DwmEnableBlurBehindWindow(window, &bb);
        DeleteObject(rgn);
    }
    const DWORD alpha = (g_tintPercent.load() * 255 + 50) / 100;
    SetAccent(window, 4 /* ACCENT_ENABLE_ACRYLICBLURBEHIND */, (alpha << 24) | 0x2E1E1E);
    COLORREF caption = 0xFFFFFFFE;  // no caption colour, so a native caption shares the glass
    DwmSetWindowAttribute(window, 35 /* DWMWA_CAPTION_COLOR */, &caption, sizeof(caption));
}

static void RemoveGlass(HWND window) {
    if (!GetPropW(window, kGlassGenProperty)) return;
    RemovePropW(window, kGlassGenProperty);
    SetAccent(window, 0, 0);
    DWM_BLURBEHIND bb{};
    bb.dwFlags = DWM_BB_ENABLE;
    bb.fEnable = FALSE;
    DwmEnableBlurBehindWindow(window, &bb);
    COLORREF caption = 0xFFFFFFFF;  // DWMWA_COLOR_DEFAULT
    DwmSetWindowAttribute(window, 35, &caption, sizeof(caption));
    SetBackdropType(window, kBackdropMica);
}

static HRESULT WINAPI DwmSetWindowAttribute_Hook(HWND window, DWORD attribute, LPCVOID value,
                                                 DWORD size) {
    if (attribute == kBackdropTypeAttribute && value && size == sizeof(UINT) &&
        *static_cast<const UINT *>(value) == kBackdropMica && Live() &&
        IsBrowserFrameWindow(window) && static_cast<Glass>(g_glass.load()) != Glass::kMica) {
        const UINT none = kBackdropNone;
        return g_origDwmSetWindowAttribute(window, attribute, &none, sizeof(none));
    }
    return g_origDwmSetWindowAttribute(window, attribute, value, size);
}

// ---------------------------------------------------------------------------
// Doubled caption buttons. Windows still draws its own buttons under
// Chrome's see-through frame. Hide WS_SYSMENU only, and keep reporting it to
// Chrome so its own logic sees the real style. Upstream method (from Brave
// Acrylic, MIT, bardelyne).

static std::atomic<bool> g_captionFixActive{false};
static std::atomic<bool> g_stopping{false};
static std::atomic<bool> g_captionPropertyUsed{false};
static bool g_captionHooksInstalled = false;
static decltype(&GetWindowLongPtrW) g_origGetWindowLongPtrW = nullptr;
static decltype(&SetWindowLongPtrW) g_origSetWindowLongPtrW = nullptr;
static decltype(&GetWindowLongW) g_origGetWindowLongW = nullptr;
static decltype(&SetWindowLongW) g_origSetWindowLongW = nullptr;
static thread_local HWND t_captionStyleWrite = nullptr;

static LONG_PTR RealStyle(HWND window) {
    return g_origGetWindowLongPtrW ? g_origGetWindowLongPtrW(window, GWL_STYLE)
                                   : GetWindowLongPtrW(window, GWL_STYLE);
}

static void RefreshFrame(HWND window) {
    SetWindowPos(window, nullptr, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
}

static void RestoreNativeCaption(HWND window) {
    if (!GetPropW(window, kCaptionProperty)) return;
    RemovePropW(window, kCaptionProperty);
    // The property is gone, so the hooks pass this write through unchanged.
    const LONG_PTR style = GetWindowLongPtrW(window, GWL_STYLE);
    SetWindowLongPtrW(window, GWL_STYLE, style | WS_SYSMENU);
    RefreshFrame(window);
}

template <typename Value>
static Value ReadCaptionStyle(HWND window, int index, Value(WINAPI *original)(HWND, int)) {
    if (index != GWL_STYLE || (!g_captionFixActive.load(std::memory_order_acquire) &&
                               !g_captionPropertyUsed.load(std::memory_order_relaxed)))
        return original(window, index);
    Value value = original(window, index);
    const DWORD error = GetLastError();
    if (GetPropW(window, kCaptionProperty)) value |= WS_SYSMENU;
    SetLastError(error);
    return value;
}

static LONG_PTR WINAPI GetWindowLongPtrW_Hook(HWND window, int index) {
    return ReadCaptionStyle(window, index, g_origGetWindowLongPtrW);
}

static LONG WINAPI GetWindowLongW_Hook(HWND window, int index) {
    return ReadCaptionStyle(window, index, g_origGetWindowLongW);
}

template <typename Value>
static Value WriteCaptionStyle(HWND window, int index, Value value,
                               Value(WINAPI *original)(HWND, int, Value)) {
    if (index != GWL_STYLE || t_captionStyleWrite == window ||
        (!g_captionFixActive.load(std::memory_order_acquire) &&
         !g_captionPropertyUsed.load(std::memory_order_relaxed)))
        return original(window, index, value);
    const bool owned = GetPropW(window, kCaptionProperty) != nullptr;
    const bool hide = g_captionFixActive.load(std::memory_order_acquire) &&
                      (value & WS_SYSMENU) && (owned || IsBrowserFrameWindow(window));
    bool marked = owned;
    if (hide && !owned) {
        g_captionPropertyUsed.store(true, std::memory_order_relaxed);
        marked = SetPropW(window, kCaptionProperty, reinterpret_cast<HANDLE>(1)) != FALSE;
    } else if (!hide && owned) {
        RemovePropW(window, kCaptionProperty);
        marked = false;
    }
    const HWND previousWrite = t_captionStyleWrite;
    t_captionStyleWrite = window;
    SetLastError(ERROR_SUCCESS);
    const Value previous =
        original(window, index, hide && marked ? value & ~static_cast<Value>(WS_SYSMENU) : value);
    const DWORD error = GetLastError();
    t_captionStyleWrite = previousWrite;
    if (!previous && error) {
        if (owned) SetPropW(window, kCaptionProperty, reinterpret_cast<HANDLE>(1));
        else RemovePropW(window, kCaptionProperty);
    } else if (hide && marked && !g_captionFixActive.load(std::memory_order_acquire)) {
        RestoreNativeCaption(window);
    }
    SetLastError(error);
    return previous && owned ? previous | WS_SYSMENU : previous;
}

static LONG_PTR WINAPI SetWindowLongPtrW_Hook(HWND window, int index, LONG_PTR value) {
    return WriteCaptionStyle(window, index, value, g_origSetWindowLongPtrW);
}

static LONG WINAPI SetWindowLongW_Hook(HWND window, int index, LONG value) {
    return WriteCaptionStyle(window, index, value, g_origSetWindowLongW);
}

static void ApplyNativeCaption(HWND window) {
    if (!g_captionFixActive.load(std::memory_order_acquire) || GetPropW(window, kCaptionProperty))
        return;
    const LONG_PTR style = RealStyle(window);
    if (!(style & WS_SYSMENU) || !IsBrowserFrameWindow(window)) return;
    SetWindowLongPtrW_Hook(window, GWL_STYLE, style);
    if (GetPropW(window, kCaptionProperty)) RefreshFrame(window);
}

// ---------------------------------------------------------------------------
// Window work: one pool work object walks this process's windows. It runs
// only on events (a frame's first paint, a settings change), never on a
// timer. BeforeUninit waits for it before restoring the windows.

static SRWLOCK g_workLock = SRWLOCK_INIT;
static PTP_WORK g_work = nullptr;

static BOOL CALLBACK SyncWindow(HWND window, LPARAM) {
    DWORD process = 0;
    GetWindowThreadProcessId(window, &process);
    if (process != GetCurrentProcessId() || !IsBrowserFrameWindow(window)) return TRUE;
    if (g_captionHooksInstalled) {
        if (g_captionFixActive.load(std::memory_order_acquire)) ApplyNativeCaption(window);
        else RestoreNativeCaption(window);
    }
    if (Live() && !g_stopping.load(std::memory_order_acquire)) {
        const UINT_PTR gen = g_glassGen.load();
        if (GetPropW(window, kGlassGenProperty) != reinterpret_cast<HANDLE>(gen)) {
            ApplyGlass(window);
            SetPropW(window, kGlassGenProperty, reinterpret_cast<HANDLE>(gen));
        }
    } else {
        RemoveGlass(window);
    }
    return TRUE;
}

static void UpdateCaptionFlag() {
    g_captionFixActive.store(g_captionHooksInstalled && !g_stopping.load() && Live() &&
                                 g_hideCaptions.load(std::memory_order_relaxed),
                             std::memory_order_release);
}

static void CALLBACK WindowWork(PTP_CALLBACK_INSTANCE, void *, PTP_WORK) {
    EnumWindows(SyncWindow, 0);
}

static void QueueWindowWork() {
    AcquireSRWLockShared(&g_workLock);
    if (g_work && !g_stopping.load(std::memory_order_acquire)) SubmitThreadpoolWork(g_work);
    ReleaseSRWLockShared(&g_workLock);
}

static BOOL CALLBACK ForgetWindow(HWND window, LPARAM) {
    DWORD process = 0;
    GetWindowThreadProcessId(window, &process);
    if (process == GetCurrentProcessId()) {
        RemovePropW(window, kFrameProperty);
        RemovePropW(window, kIncognitoProperty);
    }
    return TRUE;
}

// ---------------------------------------------------------------------------
// Symbol lookup, on a worker so a first download never holds Chrome for more
// than 4 seconds. The lookup cannot be cancelled; Stop waits for it.

static SRWLOCK g_lock = SRWLOCK_INIT;
static CONDITION_VARIABLE g_lookupChanged = CONDITION_VARIABLE_INIT;
static HANDLE g_worker = nullptr;
static bool g_lookupStopping = false;
static struct {
    HMODULE module;
    ULONGLONG deadline;
    bool finished;
    bool succeeded;
    void *address[kSlotCount];
} g_lookup{};

static bool ResolveAddresses(HMODULE module, void **result) {
    void *address[kSlotCount]{};
    // Decorated names as upstream checked them against the Chrome 158.0.8127.37 PDB.
    WindhawkUtils::SYMBOL_HOOK hooks[] = {
        {{L"?ShouldWindowContentsBeTransparent@BrowserDesktopWindowTreeHostWin@@EEBA_NXZ"},
         &address[kTransparent], nullptr, true},
        {{L"?OnPaint@BrowserFrameViewWin@@MEAAXPEAVCanvas@gfx@@@Z"},
         &address[kFrameOnPaint], nullptr, true},
        {{L"?OnPaintBackground@View@views@@MEAAXPEAVCanvas@gfx@@@Z"},
         &address[kOnPaintBackground], nullptr, true},
        {{L"?GetClassNameW@View@views@@QEBA?AV?$basic_string_view@DU?$char_traits@D@__Cr@std@@@__Cr@std@@XZ"},
         &address[kGetClassName], nullptr, true},
        {{L"?DrawColor@Canvas@gfx@@QEAAXIW4SkBlendMode@@@Z"}, &address[kDrawColor], nullptr, true},
        {{L"?ShouldPaintTabBackgroundColor@TabStyleViewDelegateImpl@@UEBA_NXZ"},
         &address[kShouldPaintTabBackground], nullptr, true},
        {{L"?InitFromModel@BrowserTabStripController@@QEAAXPEAVTabStrip@@@Z"},
         &address[kInitFromModel], nullptr, true},
        {{L"?SetIsGlassFrame@TabStrip@@QEAAX_N@Z"}, &address[kSetIsGlassFrame], nullptr, true},
        {{L"?GetColor@ColorProvider@ui@@QEBAIH@Z"}, &address[kGetColor], nullptr, true},
        {{L"?ChromeColorIdName@@YA?AV?$basic_string@DU?$char_traits@D@__Cr@std@@V?$allocator@D@23@@__Cr@std@@H@Z"},
         &address[kChromeColorIdName], nullptr, true},
        {{L"?GetPath@HorizontalTabStyleViews@@MEBA?AVSkPath@@W4PathType@TabStyle@@MAEBUTabPathFlags@@@Z"},
         &address[kGetTabPath], nullptr, true},
        {{L"?PaintTab@HorizontalTabStyleViews@@MEBAXPEAVCanvas@gfx@@@Z"},
         &address[kPaintTab], nullptr, true},
        {{L"?DrawRoundRect@Canvas@gfx@@QEAAXAEBVRectF@2@MAEBVPaintFlags@cc@@@Z"},
         &address[kDrawRoundRect], nullptr, true},
        {{L"?GetBrowserView@BrowserFrameView@@QEBAPEAVBrowserView@@XZ"},
         &address[kGetBrowserView], nullptr, true},
        {{L"?GetProfile@BrowserView@@QEBAPEAVProfile@@XZ"}, &address[kGetProfile], nullptr, true},
        {{L"?IsIncognitoProfile@Profile@@QEBA_NXZ"}, &address[kIsIncognitoProfile], nullptr, true},
        {{L"?HWNDForView@views@@YAPEAUHWND__@@PEBVView@1@@Z"}, &address[kHwndForView], nullptr,
         true},
    };
    static_assert(ARRAYSIZE(hooks) == kSlotCount);
    WH_HOOK_SYMBOLS_OPTIONS options{};
    options.optionsSize = sizeof(options);
    options.symbolServer = g_downloadSymbols.load() ? kChromeSymbolServer : L"";
    options.noUndecoratedSymbols = TRUE;  // the PDB is huge; match decorated names only
    if (!WindhawkUtils::HookSymbols(module, hooks, ARRAYSIZE(hooks), &options)) return false;
    std::memcpy(result, address, sizeof(address));
    return address[kTransparent] && address[kFrameOnPaint] && address[kHwndForView];
}

static DWORD WINAPI LookupWorker(void *) {
    void *address[kSlotCount]{};
    HMODULE pinned = nullptr;
    const HMODULE module = g_lookup.module;
    const bool succeeded =
        GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS,
                           reinterpret_cast<LPCWSTR>(module), &pinned) &&
        ResolveAddresses(module, address);
    if (pinned) FreeLibrary(pinned);
    AcquireSRWLockExclusive(&g_lock);
    std::memcpy(g_lookup.address, address, sizeof(address));
    g_lookup.succeeded = succeeded;
    g_lookup.finished = true;
    const bool late = GetTickCount64() >= g_lookup.deadline;
    WakeAllConditionVariable(&g_lookupChanged);
    ReleaseSRWLockExclusive(&g_lock);
    if (!succeeded) Wh_Log(L"Title bar glass: symbol lookup failed; Chrome stays as it is");
    else if (late) Wh_Log(L"Title bar glass: symbols ready; close Chrome fully and open it again");
    return 0;
}

static bool InstallChromeHooks() {
    void *const *address = g_lookup.address;
    if (!WindhawkUtils::SetFunctionHook(reinterpret_cast<Transparent_t>(address[kTransparent]),
                                        Transparent_Hook, &g_origTransparent) ||
        !WindhawkUtils::SetFunctionHook(reinterpret_cast<Paint_t>(address[kFrameOnPaint]),
                                        FrameOnPaint_Hook, &g_origFrameOnPaint))
        return false;
    g_drawColor = reinterpret_cast<DrawColor_t>(address[kDrawColor]);
    if (address[kOnPaintBackground] && address[kGetClassName] && address[kDrawColor]) {
        g_viewClassName = reinterpret_cast<ViewClassName_t>(address[kGetClassName]);
        g_toolbarAvailable.store(WindhawkUtils::SetFunctionHook(
            reinterpret_cast<Paint_t>(address[kOnPaintBackground]), OnPaintBackground_Hook,
            &g_origOnPaintBackground));
    }
    if (address[kShouldPaintTabBackground] &&
        !WindhawkUtils::SetFunctionHook(
            reinterpret_cast<TabFill_t>(address[kShouldPaintTabBackground]),
            ShouldPaintTabBackground_Hook, &g_origShouldPaintTabBackground))
        Wh_Log(L"Title bar glass: inactive tab hook unavailable");
    if (address[kInitFromModel] && address[kSetIsGlassFrame]) {
        g_setIsGlassFrame = reinterpret_cast<SetIsGlassFrame_t>(address[kSetIsGlassFrame]);
        if (!WindhawkUtils::SetFunctionHook(
                reinterpret_cast<InitFromModel_t>(address[kInitFromModel]), InitFromModel_Hook,
                &g_origInitFromModel))
            Wh_Log(L"Title bar glass: glass tab strip hook unavailable");
    }
    g_hwndForView = reinterpret_cast<HwndForView_t>(address[kHwndForView]);
    if (address[kGetBrowserView] && address[kGetProfile] && address[kIsIncognitoProfile]) {
        g_getBrowserView = reinterpret_cast<GetPointer_t>(address[kGetBrowserView]);
        g_getProfile = reinterpret_cast<GetPointer_t>(address[kGetProfile]);
        g_isIncognitoProfile = reinterpret_cast<IsIncognitoProfile_t>(address[kIsIncognitoProfile]);
    }
    if (address[kGetColor] && address[kChromeColorIdName]) {
        if (ResolveColorIds(g_lookup.module, address[kChromeColorIdName]) &&
            WindhawkUtils::SetFunctionHook(reinterpret_cast<GetColor_t>(address[kGetColor]),
                                           GetColor_Hook, &g_origGetColor)) {
            g_colorsReady.store(true, std::memory_order_release);
            if (address[kGetTabPath] &&
                !WindhawkUtils::SetFunctionHook(
                    reinterpret_cast<GetTabPath_t>(address[kGetTabPath]), GetTabPath_Hook,
                    &g_origGetTabPath))
                Wh_Log(L"Title bar glass: active tab shape hook unavailable");
            if (address[kPaintTab] && address[kDrawRoundRect] &&
                (!WindhawkUtils::SetFunctionHook(reinterpret_cast<PaintTab_t>(address[kPaintTab]),
                                                 PaintTab_Hook, &g_origPaintTab) ||
                 !WindhawkUtils::SetFunctionHook(
                     reinterpret_cast<DrawRoundRect_t>(address[kDrawRoundRect]),
                     DrawRoundRect_Hook, &g_origDrawRoundRect)))
                Wh_Log(L"Title bar glass: tab separator hooks unavailable");
        } else {
            Wh_Log(L"Title bar glass: glass-friendly controls unavailable");
        }
    }
    return true;
}

// `install` is false when Chrome already has windows: those chose to be
// opaque at creation, so the lookup only fills Windhawk's symbol cache.
static void AttemptChrome(HMODULE module, bool install) {
    if (!module || g_chromeAttempted.exchange(true)) return;
    AcquireSRWLockExclusive(&g_lock);
    if (g_lookupStopping) {
        ReleaseSRWLockExclusive(&g_lock);
        return;
    }
    g_lookup.module = module;
    g_lookup.deadline = GetTickCount64() + (install ? kSymbolWaitMs : 0);
    g_worker = CreateThread(nullptr, 0, LookupWorker, nullptr, 0, nullptr);
    if (!g_worker) {
        ReleaseSRWLockExclusive(&g_lock);
        Wh_Log(L"Title bar glass: could not start the symbol lookup");
        return;
    }
    if (!install) {
        ReleaseSRWLockExclusive(&g_lock);
        Wh_Log(L"Title bar glass: Chrome was already open; restart Chrome to apply");
        return;
    }
    while (!g_lookup.finished && !g_lookupStopping) {
        const ULONGLONG now = GetTickCount64();
        if (now >= g_lookup.deadline ||
            !SleepConditionVariableSRW(&g_lookupChanged, &g_lock,
                                       static_cast<DWORD>(g_lookup.deadline - now), 0))
            break;
    }
    bool active = false;
    if (!g_lookupStopping && g_lookup.finished && g_lookup.succeeded) {
        active = InstallChromeHooks() && Wh_ApplyHookOperations();
        if (!active) Wh_Log(L"Title bar glass: could not hook chrome.dll; Chrome stays as it is");
    } else if (!g_lookup.finished) {
        Wh_Log(L"Title bar glass: symbols still loading; Chrome starts without the glass");
    }
    g_active.store(active, std::memory_order_release);
    ReleaseSRWLockExclusive(&g_lock);
    if (active) {
        Wh_Log(L"Title bar glass is on");
        UpdateCaptionFlag();
        QueueWindowWork();
    }
}

static bool IsExecutableLoad(DWORD flags) {
    return !(flags & (DONT_RESOLVE_DLL_REFERENCES | LOAD_LIBRARY_AS_DATAFILE |
                      LOAD_LIBRARY_AS_DATAFILE_EXCLUSIVE | LOAD_LIBRARY_AS_IMAGE_RESOURCE));
}

static HMODULE WINAPI LoadLibraryExW_Hook(LPCWSTR name, HANDLE file, DWORD flags) {
    const HMODULE module = g_origLoadLibraryExW(name, file, flags);
    const DWORD error = GetLastError();
    if (module && !g_chromeAttempted.load(std::memory_order_acquire) && IsExecutableLoad(flags) &&
        module == GetModuleHandleW(L"chrome.dll")) {
        // Chrome cannot use chrome.dll until this returns, so no window exists yet.
        AttemptChrome(module, true);
    }
    SetLastError(error);
    return module;
}

static BOOL CALLBACK FindChromeWindow(HWND window, LPARAM found) {
    DWORD process = 0;
    GetWindowThreadProcessId(window, &process);
    wchar_t name[32]{};
    if (process == GetCurrentProcessId() && GetClassNameW(window, name, ARRAYSIZE(name)) &&
        !wcscmp(name, L"Chrome_WidgetWin_1")) {
        *reinterpret_cast<bool *>(found) = true;
        return FALSE;
    }
    return TRUE;
}

// Google Chrome's own chrome.exe, not Helium (also chrome.exe).
static bool IsGoogleChrome() {
    wchar_t exe[MAX_PATH];
    const DWORD n = GetModuleFileNameW(nullptr, exe, MAX_PATH);
    if (!n || n >= MAX_PATH) return false;
    CharLowerW(exe);
    const wchar_t *slash = wcsrchr(exe, L'\\');
    return slash && !wcscmp(slash + 1, L"chrome.exe") && !wcsstr(exe, L"helium");
}

static bool IsSystemBackdropSupported() {
    using RtlGetVersion_t = LONG(WINAPI *)(OSVERSIONINFOW *);
    const HMODULE ntdll = GetModuleHandleW(L"ntdll.dll");
    const auto rtlGetVersion =
        ntdll ? reinterpret_cast<RtlGetVersion_t>(GetProcAddress(ntdll, "RtlGetVersion")) : nullptr;
    OSVERSIONINFOW version{};
    version.dwOSVersionInfoSize = sizeof(version);
    return rtlGetVersion && rtlGetVersion(&version) == 0 && version.dwBuildNumber >= 22621;
}

// ---------------------------------------------------------------------------
// Entry points, called from the suite's dispatch in the main process only.

static void Init() {
    if (!IsGoogleChrome()) return;
    ReadSettings();
    if (!g_enabled.load()) return;  // off at start: nothing is hooked
    if (!IsSystemBackdropSupported()) {
        Wh_Log(L"Title bar glass needs Windows 11 22H2 or later");
        return;
    }
    if (!WindhawkUtils::SetFunctionHook(DwmSetWindowAttribute, DwmSetWindowAttribute_Hook,
                                        &g_origDwmSetWindowAttribute)) {
        Wh_Log(L"Title bar glass: could not hook DwmSetWindowAttribute");
        return;
    }
    g_captionHooksInstalled =
        WindhawkUtils::SetFunctionHook(GetWindowLongPtrW, GetWindowLongPtrW_Hook,
                                       &g_origGetWindowLongPtrW) &&
        WindhawkUtils::SetFunctionHook(SetWindowLongPtrW, SetWindowLongPtrW_Hook,
                                       &g_origSetWindowLongPtrW) &&
        WindhawkUtils::SetFunctionHook(GetWindowLongW, GetWindowLongW_Hook, &g_origGetWindowLongW) &&
        WindhawkUtils::SetFunctionHook(SetWindowLongW, SetWindowLongW_Hook, &g_origSetWindowLongW);
    if (!g_captionHooksInstalled) Wh_Log(L"Title bar glass: caption button fix unavailable");
    if (!GetModuleHandleW(L"chrome.dll")) {
        const HMODULE kernelBase = GetModuleHandleW(L"kernelbase.dll");
        const auto loader = kernelBase ? reinterpret_cast<LoadLibraryExW_t>(
                                             GetProcAddress(kernelBase, "LoadLibraryExW"))
                                       : nullptr;
        if (!loader ||
            !WindhawkUtils::SetFunctionHook(loader, LoadLibraryExW_Hook, &g_origLoadLibraryExW)) {
            Wh_Log(L"Title bar glass: could not hook LoadLibraryExW");
            return;
        }
    }
    g_work = CreateThreadpoolWork(WindowWork, nullptr, nullptr);
    g_inProcess = true;
}

static void AfterInit() {
    if (!g_inProcess) return;
    // chrome.dll was loaded before the loader hook went live.
    if (const HMODULE chrome = GetModuleHandleW(L"chrome.dll")) {
        bool hasWindows = false;
        EnumWindows(FindChromeWindow, reinterpret_cast<LPARAM>(&hasWindows));
        AttemptChrome(chrome, !hasWindows);
    }
}

static void SettingsChanged() {
    if (!IsGoogleChrome()) return;
    const bool wasOn = g_enabled.load();
    ReadSettings();
    if (!g_inProcess) {
        if (g_enabled.load() && !wasOn)
            Wh_Log(L"Title bar glass turned on; close Chrome fully and open it again");
        return;
    }
    g_glassGen.fetch_add(1);
    UpdateCaptionFlag();
    QueueWindowWork();
}

static void Stop() {
    if (!g_inProcess) return;
    g_stopping.store(true, std::memory_order_release);
    g_captionFixActive.store(false, std::memory_order_release);
    AcquireSRWLockExclusive(&g_workLock);
    const PTP_WORK work = g_work;
    g_work = nullptr;
    ReleaseSRWLockExclusive(&g_workLock);
    if (work) {
        // No lock held: a running callback may be waiting on Chrome's UI thread.
        WaitForThreadpoolWorkCallbacks(work, TRUE);
        CloseThreadpoolWork(work);
    }
    AcquireSRWLockExclusive(&g_lock);
    g_lookupStopping = true;
    const HANDLE worker = g_worker;
    g_worker = nullptr;
    WakeAllConditionVariable(&g_lookupChanged);
    ReleaseSRWLockExclusive(&g_lock);
    // Give WS_SYSMENU and the stock backdrop back while the hooks still exist,
    // then drop the marks. g_active goes false last so SyncWindow restores.
    g_active.store(false, std::memory_order_release);
    EnumWindows(SyncWindow, 0);
    EnumWindows(ForgetWindow, 0);
    if (worker) {
        WaitForSingleObject(worker, INFINITE);
        CloseHandle(worker);
    }
}

}  // namespace AcrylicTitlebar

// ---------------------------------------------------------------------------
// Picture in picture (pipCustomizer). Google Chrome only, main browser process.
//
// Ideas from Chrome PiP Customizer 1.0.0 by DanRotaru
// (https://github.com/DanRotaru). That mod has no license, so no code was
// copied: this is written fresh from its feature list and works mostly at
// the window level. Only the window-level features are here; the readme
// lists what was left out.
//
// Off by default. Nothing is looked up or hooked until the switch is on.
// ---------------------------------------------------------------------------
#include <algorithm>
#include <atomic>
#include <cstdlib>
#include <vector>

namespace PipCustomizer {

enum class CloseAction { kBackToTab, kPause, kKeepPlaying };

// PictureInPictureWindowManager::UiBehavior
constexpr int kUiCloseWindowOnly = 0;
constexpr int kUiCloseWindowAndPausePlayback = 1;
constexpr int kUiCloseWindowAndFocusOpener = 2;

constexpr UINT_PTR kClickTimerId = 0x5EA1;
constexpr int kMinWidth = 96;
constexpr int kMinHeight = 54;
constexpr wchar_t kCheckedProperty[] = L"Seamless.Pip.Checked";
constexpr wchar_t kChromeSymbolServer[] =
    L"https://chromium-browser-symsrv.commondatastorage.googleapis.com";

struct GfxSize {
    int width;
    int height;
};
using SizeConstraint_t = GfxSize *(*)(const void *self, GfxSize *result);
using GetInstance_t = void *(*)();
using ExitViaWindowUi_t = bool (*)(void *manager, int behavior);

// Settings.
static std::atomic<bool> g_enabled{false};
static std::atomic<bool> g_letOthersCover{false};
static std::atomic<bool> g_unrestricted{true};
static std::atomic<int> g_closeAction{static_cast<int>(CloseAction::kBackToTab)};
static std::atomic<bool> g_clickToPlay{false};
static std::atomic<bool> g_doubleClickFullscreen{true};
static std::atomic<bool> g_fullscreenNoBorder{false};
static std::atomic<bool> g_middleClickClose{true};

static bool g_inProcess = false;
static std::atomic<bool> g_active{false};  // size hooks applied
static std::atomic<bool> g_stopping{false};
static std::atomic<int> g_fullscreenCount{0};
static SizeConstraint_t g_origGetMinimumSize = nullptr;
static SizeConstraint_t g_origGetMaximumSize = nullptr;
static GetInstance_t g_getManager = nullptr;
static ExitViaWindowUi_t g_exitViaWindowUi = nullptr;
static UINT g_msgVerify = 0;
static UINT g_msgSync = 0;

static bool Live() {
    return g_active.load(std::memory_order_acquire) &&
           g_enabled.load(std::memory_order_acquire) &&
           !g_stopping.load(std::memory_order_acquire);
}

static void ReadSettings() {
    g_enabled.store(Wh_GetIntSetting(L"pipCustomizer.enabled") != 0);
    g_letOthersCover.store(Wh_GetIntSetting(L"pipCustomizer.letOthersCover") != 0);
    g_unrestricted.store(Wh_GetIntSetting(L"pipCustomizer.unrestrictedSize") != 0);
    PCWSTR close = Wh_GetStringSetting(L"pipCustomizer.closeAction");
    CloseAction action = CloseAction::kBackToTab;  // empty reads as the upstream default
    if (close && !wcscmp(close, L"pause")) action = CloseAction::kPause;
    else if (close && !wcscmp(close, L"keepPlaying")) action = CloseAction::kKeepPlaying;
    Wh_FreeStringSetting(close);
    g_closeAction.store(static_cast<int>(action));
    g_clickToPlay.store(Wh_GetIntSetting(L"pipCustomizer.clickToPlayPause") != 0);
    g_doubleClickFullscreen.store(Wh_GetIntSetting(L"pipCustomizer.doubleClickFullscreen") != 0);
    g_fullscreenNoBorder.store(Wh_GetIntSetting(L"pipCustomizer.fullscreenNoBorder") != 0);
    g_middleClickClose.store(Wh_GetIntSetting(L"pipCustomizer.middleClickClose") != 0);
}

// ---------------------------------------------------------------------------
// Windows we watch. Every top-level, always-on-top Chrome window on the
// thread that asks for a video window's size limits gets a quiet subclass;
// a posted check then sends that window a size question and keeps the
// changes only on the one whose answer comes from the video window code.

struct PipWindow {
    HWND window;
    bool verified;
    bool isPip;
    bool fullscreen;
    bool noBorder;
    bool armed;      // a press on the video that may become a click
    bool ctrlArmed;  // a Ctrl+press that closes on release
    bool closing;
    RECT restore;
    RECT downRect;
    POINT downPoint;
};

static SRWLOCK g_windowsLock = SRWLOCK_INIT;
static std::vector<PipWindow *> g_windows;
static thread_local HWND t_probeWindow = nullptr;
static thread_local bool t_probeHit = false;
static thread_local bool t_inKnownWindow = false;

static LRESULT CALLBACK PipSubclassProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam,
                                        DWORD_PTR refData);

static bool IsTracked(HWND window) {
    AcquireSRWLockShared(&g_windowsLock);
    bool found = false;
    for (PipWindow *entry : g_windows) found = found || entry->window == window;
    ReleaseSRWLockShared(&g_windowsLock);
    return found;
}

static BOOL CALLBACK WatchCandidate(HWND window, LPARAM) {
    if (GetPropW(window, kCheckedProperty)) return TRUE;
    wchar_t name[32]{};
    if (!GetClassNameW(window, name, ARRAYSIZE(name)) || wcscmp(name, L"Chrome_WidgetWin_1") ||
        !(GetWindowLongPtrW(window, GWL_EXSTYLE) & WS_EX_TOPMOST) || IsTracked(window))
        return TRUE;
    SetPropW(window, kCheckedProperty, reinterpret_cast<HANDLE>(1));
    auto *entry = new PipWindow{};
    entry->window = window;
    // Same thread as the window, so this subclasses at once.
    if (!WindhawkUtils::SetWindowSubclassFromAnyThread(window, PipSubclassProc,
                                                      reinterpret_cast<DWORD_PTR>(entry))) {
        delete entry;
        return TRUE;
    }
    AcquireSRWLockExclusive(&g_windowsLock);
    g_windows.push_back(entry);
    ReleaseSRWLockExclusive(&g_windowsLock);
    PostMessageW(window, g_msgVerify, 0, 0);
    return TRUE;
}

// ---------------------------------------------------------------------------
// Size limits. Chrome asks these on every resize of a video window.

static GfxSize *GetMinimumSize_Hook(const void *self, GfxSize *result) {
    g_origGetMinimumSize(self, result);
    if (t_probeWindow) {
        t_probeHit = true;
    } else if (Live() && !t_inKnownWindow) {
        // A video window this module has not seen yet, on this thread.
        EnumThreadWindows(GetCurrentThreadId(), WatchCandidate, 0);
    }
    if (result && Live() &&
        (g_unrestricted.load(std::memory_order_relaxed) || g_fullscreenCount.load() > 0)) {
        result->width = std::min(result->width, kMinWidth);
        result->height = std::min(result->height, kMinHeight);
    }
    return result;
}

static GfxSize *GetMaximumSize_Hook(const void *self, GfxSize *result) {
    g_origGetMaximumSize(self, result);
    if (result && Live() &&
        (g_unrestricted.load(std::memory_order_relaxed) || g_fullscreenCount.load() > 0)) {
        result->width = std::max(result->width, GetSystemMetrics(SM_CXVIRTUALSCREEN));
        result->height = std::max(result->height, GetSystemMetrics(SM_CYVIRTUALSCREEN));
    }
    return result;
}

// ---------------------------------------------------------------------------
// Actions, all on the window's own thread.

static void SetBorderless(HWND window, bool on) {
    const DWORD corner = on ? 1 /* DWMWCP_DONOTROUND */ : 0 /* DWMWCP_DEFAULT */;
    DwmSetWindowAttribute(window, 33 /* DWMWA_WINDOW_CORNER_PREFERENCE */, &corner, sizeof(corner));
    const COLORREF border = on ? 0xFFFFFFFE /* none */ : 0xFFFFFFFF /* default */;
    DwmSetWindowAttribute(window, 34 /* DWMWA_BORDER_COLOR */, &border, sizeof(border));
}

static bool WantsOnTop(const PipWindow *entry) {
    return !entry->fullscreen && !(Live() && g_letOthersCover.load(std::memory_order_relaxed));
}

static void ApplyZOrder(HWND window, const PipWindow *entry) {
    SetWindowPos(window, WantsOnTop(entry) ? HWND_TOPMOST : HWND_NOTOPMOST, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
}

static void SetFullscreen(HWND window, PipWindow *entry, bool on) {
    if (entry->fullscreen == on) return;
    if (on) {
        MONITORINFO monitor{sizeof(monitor)};
        if (!GetWindowRect(window, &entry->restore) ||
            !GetMonitorInfoW(MonitorFromWindow(window, MONITOR_DEFAULTTONEAREST), &monitor))
            return;
        entry->fullscreen = true;
        g_fullscreenCount.fetch_add(1);
        entry->noBorder = g_fullscreenNoBorder.load(std::memory_order_relaxed);
        if (entry->noBorder) SetBorderless(window, true);
        const RECT &r = monitor.rcMonitor;
        SetWindowPos(window, HWND_NOTOPMOST, r.left, r.top, r.right - r.left, r.bottom - r.top,
                     SWP_NOACTIVATE);
    } else {
        entry->fullscreen = false;
        if (entry->noBorder) SetBorderless(window, false);
        entry->noBorder = false;
        const RECT &r = entry->restore;
        SetWindowPos(window, WantsOnTop(entry) ? HWND_TOPMOST : HWND_NOTOPMOST, r.left, r.top,
                     r.right - r.left, r.bottom - r.top, SWP_NOACTIVATE);
        g_fullscreenCount.fetch_sub(1);
    }
}

// Chrome's video window plays or pauses on Space when no button has focus.
static void TogglePlayPause(HWND window) {
    DefSubclassProc(window, WM_KEYDOWN, VK_SPACE, 0x00390001);
    DefSubclassProc(window, WM_KEYUP, VK_SPACE, 0xC0390001);
}

// Returns false when Chrome's own close has to run instead. The window may be
// gone when this returns, so the caller must not touch `entry` afterwards.
static bool CloseVideoWindow(PipWindow *entry) {
    void *manager = g_exitViaWindowUi && g_getManager ? g_getManager() : nullptr;
    if (!manager) return false;
    int behavior = kUiCloseWindowAndFocusOpener;
    switch (static_cast<CloseAction>(g_closeAction.load())) {
        case CloseAction::kPause: behavior = kUiCloseWindowAndPausePlayback; break;
        case CloseAction::kKeepPlaying: behavior = kUiCloseWindowOnly; break;
        default: break;
    }
    entry->closing = true;
    return g_exitViaWindowUi(manager, behavior);
}

static void FinishClick(HWND window, PipWindow *entry) {
    entry->armed = false;
    RECT now{};
    POINT cursor{};
    GetWindowRect(window, &now);
    GetCursorPos(&cursor);
    if (!EqualRect(&now, &entry->downRect) ||
        std::abs(cursor.x - entry->downPoint.x) > GetSystemMetrics(SM_CXDRAG) ||
        std::abs(cursor.y - entry->downPoint.y) > GetSystemMetrics(SM_CYDRAG))
        return;  // the window was dragged
    if (g_doubleClickFullscreen.load(std::memory_order_relaxed))
        SetTimer(window, kClickTimerId, GetDoubleClickTime(), nullptr);  // wait: maybe a double-click
    else
        TogglePlayPause(window);
}

static void Verify(HWND window, PipWindow *entry) {
    entry->verified = true;
    t_probeWindow = window;
    t_probeHit = false;
    MINMAXINFO limits{};
    limits.ptMaxSize = {GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN)};
    limits.ptMaxTrackSize = {GetSystemMetrics(SM_CXMAXTRACK), GetSystemMetrics(SM_CYMAXTRACK)};
    limits.ptMinTrackSize = {GetSystemMetrics(SM_CXMINTRACK), GetSystemMetrics(SM_CYMINTRACK)};
    SendMessageW(window, WM_GETMINMAXINFO, 0, reinterpret_cast<LPARAM>(&limits));
    t_probeWindow = nullptr;
    entry->isPip = t_probeHit;
    if (entry->isPip) {
        Wh_Log(L"Picture in picture: video window found");
        if (!WantsOnTop(entry)) ApplyZOrder(window, entry);
    }
}

// wParam 1: the module is stopping, give Chrome its window back.
static void Sync(HWND window, PipWindow *entry, bool stopping) {
    KillTimer(window, kClickTimerId);
    entry->armed = entry->ctrlArmed = false;
    if (!entry->isPip) return;
    if (stopping || !Live() || !g_doubleClickFullscreen.load()) SetFullscreen(window, entry, false);
    if (entry->fullscreen) {
        const bool noBorder = g_fullscreenNoBorder.load();
        if (noBorder != entry->noBorder) SetBorderless(window, noBorder);
        entry->noBorder = noBorder;
    }
    if (stopping) {
        SetWindowPos(window, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
    } else {
        ApplyZOrder(window, entry);
    }
}

static bool Forget(HWND window) {
    AcquireSRWLockExclusive(&g_windowsLock);
    auto it = std::find_if(g_windows.begin(), g_windows.end(),
                           [window](PipWindow *entry) { return entry->window == window; });
    const bool found = it != g_windows.end();
    if (found) g_windows.erase(it);
    ReleaseSRWLockExclusive(&g_windowsLock);
    return found;
}

static LRESULT CALLBACK PipSubclassProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam,
                                        DWORD_PTR refData) {
    auto *entry = reinterpret_cast<PipWindow *>(refData);
    if (message == WM_NCDESTROY) {
        WindhawkUtils::RemoveWindowSubclassFromAnyThread(window, PipSubclassProc);
        if (Forget(window)) {  // Stop has not taken it
            KillTimer(window, kClickTimerId);
            if (entry->fullscreen) g_fullscreenCount.fetch_sub(1);
            delete entry;
        }
        return DefSubclassProc(window, message, wParam, lParam);
    }
    if (message == g_msgVerify && g_msgVerify) {
        if (!entry->verified) Verify(window, entry);
        return 0;
    }
    if (message == g_msgSync && g_msgSync) {
        Sync(window, entry, wParam == 1);
        return 0;
    }
    if (message == WM_GETMINMAXINFO) {
        const bool previous = t_inKnownWindow;
        t_inKnownWindow = true;
        const LRESULT result = DefSubclassProc(window, message, wParam, lParam);
        t_inKnownWindow = previous;
        return result;
    }
    if (!entry->isPip || !Live()) return DefSubclassProc(window, message, wParam, lParam);

    const bool ctrl = GetKeyState(VK_CONTROL) < 0;
    switch (message) {
        case WM_LBUTTONDOWN:
        case WM_NCLBUTTONDOWN:
            if (ctrl && g_middleClickClose.load()) {
                entry->ctrlArmed = true;
                return 0;
            }
            if (message == WM_NCLBUTTONDOWN && wParam == HTCAPTION && g_clickToPlay.load()) {
                GetCursorPos(&entry->downPoint);
                GetWindowRect(window, &entry->downRect);
                entry->armed = true;
                // A press on the video starts Windows' move loop, which returns
                // when the button is let go.
                const LRESULT result = DefSubclassProc(window, message, wParam, lParam);
                if (entry->armed && GetAsyncKeyState(VK_LBUTTON) >= 0) FinishClick(window, entry);
                return result;
            }
            break;
        case WM_LBUTTONUP:
        case WM_NCLBUTTONUP:
            if (entry->ctrlArmed) {
                entry->ctrlArmed = false;
                if (!CloseVideoWindow(entry)) PostMessageW(window, WM_SYSCOMMAND, SC_CLOSE, 0);
                return 0;
            }
            if (entry->armed) FinishClick(window, entry);
            break;
        case WM_NCLBUTTONDBLCLK:
            if (wParam == HTCAPTION && g_doubleClickFullscreen.load()) {
                KillTimer(window, kClickTimerId);  // the first click does not play or pause
                entry->armed = false;
                SetFullscreen(window, entry, !entry->fullscreen);
                return 0;
            }
            break;
        case WM_TIMER:
            if (wParam == kClickTimerId) {
                KillTimer(window, kClickTimerId);
                TogglePlayPause(window);
                return 0;
            }
            break;
        case WM_KEYDOWN:
            if (wParam == VK_ESCAPE && entry->fullscreen) {
                SetFullscreen(window, entry, false);
                return 0;
            }
            break;
        case WM_SYSKEYDOWN:
            if (wParam == VK_F4 && !entry->closing && CloseVideoWindow(entry)) return 0;
            break;
        case WM_MBUTTONDOWN:
        case WM_NCMBUTTONDOWN:
            if (g_middleClickClose.load()) return 0;
            break;
        case WM_MBUTTONUP:
        case WM_NCMBUTTONUP:
            if (g_middleClickClose.load()) {
                if (!CloseVideoWindow(entry)) PostMessageW(window, WM_SYSCOMMAND, SC_CLOSE, 0);
                return 0;
            }
            break;
        case WM_CLOSE:  // the taskbar's close and the window menu's
            if (!entry->closing && CloseVideoWindow(entry)) return 0;
            break;
        case WM_WINDOWPOSCHANGING: {
            // Chrome puts the window back on top now and then.
            auto *pos = reinterpret_cast<WINDOWPOS *>(lParam);
            if (pos && !(pos->flags & SWP_NOZORDER) && pos->hwndInsertAfter == HWND_TOPMOST &&
                !WantsOnTop(entry))
                pos->hwndInsertAfter = HWND_NOTOPMOST;
            break;
        }
    }
    return DefSubclassProc(window, message, wParam, lParam);
}

// ---------------------------------------------------------------------------
// Symbols, looked up on a worker once chrome.dll is in. The size hooks go on
// late, which is fine: no video window exists that early.

struct LoaderString {
    USHORT length;
    USHORT maximumLength;
    PWSTR buffer;
};
struct DllLoadedData {
    ULONG flags;
    const LoaderString *fullName;
    const LoaderString *baseName;
    void *base;
    ULONG size;
};
using DllNotification_t = VOID(CALLBACK *)(ULONG reason, const DllLoadedData *data, PVOID context);
using LdrRegister_t = LONG(NTAPI *)(ULONG flags, DllNotification_t callback, PVOID context,
                                    PVOID *cookie);
using LdrUnregister_t = LONG(NTAPI *)(PVOID cookie);

static SRWLOCK g_lookupLock = SRWLOCK_INIT;
static HANDLE g_worker = nullptr;
static bool g_lookupStarted = false;
static bool g_lookupStopped = false;
static PVOID g_dllCookie = nullptr;
// Set by AfterInit (or Stop): hooks are only applied once the mod has finished starting.
static HANDLE g_initDone = nullptr;

static DWORD WINAPI LookupWorker(void *param) {
    const HMODULE chrome = static_cast<HMODULE>(param);
    HMODULE pinned = nullptr;
    if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS,
                            reinterpret_cast<LPCWSTR>(chrome), &pinned))
        return 0;
    void *address[4]{};
    // Chrome's own function names, as they appear in its public symbols.
    WindhawkUtils::SYMBOL_HOOK hooks[] = {
        {{L"?GetMinimumSize@VideoOverlayWindowViews@@UEBA?AVSize@gfx@@XZ"}, &address[0], nullptr,
         true},
        {{L"?GetMaximumSize@VideoOverlayWindowViews@@UEBA?AVSize@gfx@@XZ"}, &address[1], nullptr,
         true},
        {{L"?GetInstance@PictureInPictureWindowManager@@SAPEAV1@XZ"}, &address[2], nullptr, true},
        {{L"?ExitPictureInPictureViaWindowUi@PictureInPictureWindowManager@@QEAA_NW4UiBehavior@1@@Z"},
         &address[3], nullptr, true},
    };
    WH_HOOK_SYMBOLS_OPTIONS options{};
    options.optionsSize = sizeof(options);
    options.symbolServer = kChromeSymbolServer;
    options.noUndecoratedSymbols = TRUE;
    const bool found = WindhawkUtils::HookSymbols(chrome, hooks, ARRAYSIZE(hooks), &options) &&
                       address[0] && address[1];
    if (g_initDone) WaitForSingleObject(g_initDone, INFINITE);
    bool active = false;
    if (found && !g_stopping.load()) {
        if (address[2] && address[3]) {
            g_getManager = reinterpret_cast<GetInstance_t>(address[2]);
            g_exitViaWindowUi = reinterpret_cast<ExitViaWindowUi_t>(address[3]);
        } else {
            Wh_Log(L"Picture in picture: close choice unavailable, Chrome's close is kept");
        }
        active = WindhawkUtils::SetFunctionHook(reinterpret_cast<SizeConstraint_t>(address[0]),
                                                GetMinimumSize_Hook, &g_origGetMinimumSize) &&
                 WindhawkUtils::SetFunctionHook(reinterpret_cast<SizeConstraint_t>(address[1]),
                                                GetMaximumSize_Hook, &g_origGetMaximumSize) &&
                 Wh_ApplyHookOperations();
    }
    g_active.store(active, std::memory_order_release);
    if (active)
        Wh_Log(L"Picture in picture is on");
    else
        Wh_Log(L"Picture in picture: Chrome's video window code was not found");
    FreeLibrary(pinned);
    return 0;
}

static void StartLookup(HMODULE chrome) {
    AcquireSRWLockExclusive(&g_lookupLock);
    if (!g_lookupStarted && !g_lookupStopped) {
        g_lookupStarted = true;
        g_worker = CreateThread(nullptr, 0, LookupWorker, chrome, 0, nullptr);
        if (!g_worker) Wh_Log(L"Picture in picture: could not start the symbol lookup");
    }
    ReleaseSRWLockExclusive(&g_lookupLock);
}

// Runs under the loader lock: only starts the worker.
static VOID CALLBACK OnDllLoaded(ULONG reason, const DllLoadedData *data, PVOID) {
    if (reason != 1 /* loaded */ || !data || !data->baseName || !data->baseName->buffer) return;
    const LoaderString &name = *data->baseName;
    if (name.length == 10 * sizeof(wchar_t) && !_wcsnicmp(name.buffer, L"chrome.dll", 10))
        StartLookup(static_cast<HMODULE>(data->base));
}

static void BeginWhenChromeLoads() {
    if (const HMODULE chrome = GetModuleHandleW(L"chrome.dll")) {
        StartLookup(chrome);
        return;
    }
    const HMODULE ntdll = GetModuleHandleW(L"ntdll.dll");
    const auto reg = ntdll ? reinterpret_cast<LdrRegister_t>(
                                 GetProcAddress(ntdll, "LdrRegisterDllNotification"))
                           : nullptr;
    if (!reg || reg(0, OnDllLoaded, nullptr, &g_dllCookie) != 0) {
        g_dllCookie = nullptr;
        Wh_Log(L"Picture in picture: could not watch for chrome.dll");
        return;
    }
    // chrome.dll may have come in between the check and the registration.
    if (const HMODULE chrome = GetModuleHandleW(L"chrome.dll")) StartLookup(chrome);
}

// Google Chrome's own chrome.exe, not Helium (also chrome.exe).
static bool IsGoogleChrome() {
    wchar_t exe[MAX_PATH];
    const DWORD n = GetModuleFileNameW(nullptr, exe, MAX_PATH);
    if (!n || n >= MAX_PATH) return false;
    CharLowerW(exe);
    const wchar_t *slash = wcsrchr(exe, L'\\');
    return slash && !wcscmp(slash + 1, L"chrome.exe") && !wcsstr(exe, L"helium");
}

static void SyncAll(bool stopping) {
    AcquireSRWLockShared(&g_windowsLock);
    std::vector<HWND> windows;
    for (PipWindow *entry : g_windows) windows.push_back(entry->window);
    ReleaseSRWLockShared(&g_windowsLock);
    for (HWND window : windows) {
        DWORD_PTR ignored = 0;
        SendMessageTimeoutW(window, g_msgSync, stopping ? 1 : 0, 0, SMTO_ABORTIFHUNG, 2000,
                            &ignored);
    }
}

// ---------------------------------------------------------------------------
// Entry points, called from the suite's dispatch in the main process only.

static void Init() {
    if (!IsGoogleChrome()) return;
    g_inProcess = true;
    g_msgVerify = RegisterWindowMessageW(L"Seamless.Pip.Verify");
    g_msgSync = RegisterWindowMessageW(L"Seamless.Pip.Sync");
    g_initDone = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    ReadSettings();
    if (g_enabled.load()) BeginWhenChromeLoads();
}

static void AfterInit() {
    if (g_inProcess && g_initDone) SetEvent(g_initDone);
}

static void SettingsChanged() {
    if (!g_inProcess) return;
    ReadSettings();
    if (g_enabled.load()) BeginWhenChromeLoads();  // runs once
    SyncAll(false);
}

static void Stop() {
    if (!g_inProcess) return;
    g_stopping.store(true, std::memory_order_release);
    if (g_dllCookie) {
        const HMODULE ntdll = GetModuleHandleW(L"ntdll.dll");
        if (const auto unreg = reinterpret_cast<LdrUnregister_t>(
                GetProcAddress(ntdll, "LdrUnregisterDllNotification")))
            unreg(g_dllCookie);
        g_dllCookie = nullptr;
    }
    AcquireSRWLockExclusive(&g_lookupLock);
    g_lookupStopped = true;
    const HANDLE worker = g_worker;
    g_worker = nullptr;
    ReleaseSRWLockExclusive(&g_lookupLock);
    if (g_initDone) SetEvent(g_initDone);  // the worker sees g_stopping and hooks nothing
    if (worker) {
        // A first symbol download cannot be cancelled; Windhawk waits for it.
        WaitForSingleObject(worker, INFINITE);
        CloseHandle(worker);
    }
    if (g_initDone) {
        CloseHandle(g_initDone);
        g_initDone = nullptr;
    }
    SyncAll(true);  // leave full screen, back on top, timers off
    AcquireSRWLockExclusive(&g_windowsLock);
    std::vector<PipWindow *> taken;
    taken.swap(g_windows);
    ReleaseSRWLockExclusive(&g_windowsLock);
    for (PipWindow *entry : taken) {
        if (IsWindow(entry->window)) {
            WindhawkUtils::RemoveWindowSubclassFromAnyThread(entry->window, PipSubclassProc);
            RemovePropW(entry->window, kCheckedProperty);
        }
        delete entry;
    }
}

}  // namespace PipCustomizer

// ---------------------------------------------------------------------------
// Which engine runs where. Helium installs are named chrome.exe, so the path
// decides. The shared layer runs only in each browser's main process.
// ---------------------------------------------------------------------------
static bool g_heliumOn = false;
static bool g_braveOn = false;
static bool g_commonOn = false;

static bool ExePathHas(PCWSTR part) {
    wchar_t exe[MAX_PATH];
    if (!GetModuleFileNameW(nullptr, exe, MAX_PATH)) return false;
    CharLowerW(exe);
    return wcsstr(exe, part) != nullptr;
}

static bool IsMainBrowserProcess() {
    PCWSTR cmd = GetCommandLineW();
    return cmd && !wcsstr(cmd, L"--type=");
}

BOOL Wh_ModInit() {
    const bool mainProc = IsMainBrowserProcess();
    if (ExePathHas(L"helium")) {
        if (!mainProc) return FALSE;
        if (!HeliumEngine::ModInit()) return FALSE;
        g_heliumOn = true;
    } else if (ExePathHas(L"\\brave.exe")) {
        // If Brave's part cannot start, nothing of this mod runs in Brave, so
        // its window hooks never go live alone.
        if (!BraveEngine::ModInit()) return FALSE;
        g_braveOn = true;
    }
    if (mainProc) {
        Common::Init();
        MruCtrlTab::Init();
        AcrylicTitlebar::Init();
        PipCustomizer::Init();
        g_commonOn = true;
    }
    return g_heliumOn || g_braveOn || g_commonOn;
}

void Wh_ModAfterInit() {
    if (g_braveOn) BraveEngine::ModAfterInit();
    if (g_commonOn) AcrylicTitlebar::AfterInit();
    if (g_commonOn) PipCustomizer::AfterInit();
}

void Wh_ModSettingsChanged() {
    ApplyStreamerModeAll();
    if (g_heliumOn) HeliumEngine::ModSettingsChanged();
    if (g_braveOn) BraveEngine::ModSettingsChanged();
    if (g_commonOn) Common::SettingsChanged();
    if (g_commonOn) MruCtrlTab::SettingsChanged();
    if (g_commonOn) AcrylicTitlebar::SettingsChanged();
    if (g_commonOn) PipCustomizer::SettingsChanged();
}

void Wh_ModBeforeUninit() {
    if (g_braveOn) BraveEngine::ModBeforeUninit();
    if (g_commonOn) PipCustomizer::Stop();
    if (g_commonOn) AcrylicTitlebar::Stop();
    if (g_commonOn) MruCtrlTab::Stop();
    if (g_commonOn) Common::Stop();
}

void Wh_ModUninit() {
    if (g_heliumOn) HeliumEngine::ModUninit();
}
