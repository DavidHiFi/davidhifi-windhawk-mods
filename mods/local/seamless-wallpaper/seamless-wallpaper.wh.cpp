// ==WindhawkMod==
// @id              seamless-wallpaper
// @name            Seamless Wallpaper
// @description     Parallax with snow, rain and other effects, live video, lock screen wallpapers, a wallpaper picker, a desktop grid, icon tint and a wallpaper that stays without Explorer, in one mod. Each one is a module with its own switch.
// @version         1.5.0
// @author          DavidHiFi, HaVeN80, AKS HAY, grn15RenS, HHeitlager, RandomGuy5747
// @github          https://github.com/DavidHiFi
// @donateUrl       https://ko-fi.com/DavidHiFi
// @license         GPL-3.0
// @include         windhawk.exe
// @include         explorer.exe
// @include         LogonUI.exe
// @include         LockApp.exe
// @compilerOptions -lgdi32 -lgdiplus -lole32 -loleaut32 -luuid -ldwmapi -ld2d1 -ld3d11 -ldxgi -ldcomp -lshell32 -lpsapi -lshlwapi -lcomdlg32 -lmfplat -lmfuuid -lmfreadwrite -lruntimeobject -lwinmm -luser32 -luxtheme -lwtsapi32 -ldwrite -lwindowscodecs -lpropsys -lshcore -lcomctl32 -ladvapi32 -lmsimg32
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Seamless Wallpaper

![Seamless Wallpaper preview](https://raw.githubusercontent.com/DavidHiFi/davids-windhawk-mods/main/media/previews/seamless-wallpaper.png)

Everything about your wallpaper in one mod. It holds seven small mods as modules. Each module has its own switch at the top of its settings, so you only run what you want.

## Modules

- **Parallax Wallpaper** moves your wallpaper a little when you move the mouse. It can add a slight 3D tilt, works on several screens and knows about HDR. On by default.
- **Live Video Wallpaper** plays a video, or a folder of videos in turn, as your desktop wallpaper. Off by default.
- **Lock Screen Live Wallpaper** plays a video or GIF behind the lock screen and the sign-in screen. Off by default.
- **Wallpaper switcher** puts a button in the tray that opens a picker of the pictures in your wallpaper folder, with ten picker layouts and twenty change effects. Off by default.
- **Wallpaper without Explorer** keeps your wallpaper on screen when Explorer is closed or restarting, the way Windows 7 did, instead of a black screen. On by default.
- **Desktop grid** shows a dotted grid while you drag a desktop icon and settles the icon onto the nearest dot. Off by default.
- **Desktop icon tint** recolours desktop icons in the Windows accent colour or a colour you pick, with adjustable strength and opacity and an option to hide labels. Off by default.

Turning a module off stops its code. Nothing of it keeps running.

## What's new in 1.5.0

- Live Video Wallpaper is now on version 1.2 by AKS HAY. It plays .mov, .wmv and .webm as well as .mp4, takes a whole folder of videos, and can change video when one ends or on a timer, in order or shuffled.
- Ctrl+Alt+G picks one video, several, or a whole folder. Ctrl+Alt+Left and Right step through them.
- An optional "Set as live wallpaper" entry in File Explorer's right-click menu for video files. Off by default.
- The video recovers by itself after Win+D, a graphics driver reset or a stalled frame, and resumes after you unlock.
- The performance card (Ctrl+Alt+D, off by default) shows frame timing and video memory, in the house colours and font.

## What's new in 1.4.2

- Saving picker settings no longer rescans the wallpaper folder or wipes what you were typing in search. The folder is only rescanned when the folder or sort order actually changes.
- Search now matches folder names too, not just file names. Type part of a folder name to find the pictures inside it.
- A page of pictures that all failed to load is retried next time instead of staying blank until the folder changes.
- Changing a wallpaper now stops cleanly if the mod is turned off mid-change, instead of the change thread running on after unload.
- Sort order, fit and screens settings are read safely while settings change, so a save cannot catch a change half applied.
- Removed dead picker theme tables, an unreachable blur look and unused tray commands. Nothing changes on screen from this; the picker just carries less dead weight.

## What's new in 1.4.1

- Clicking the tray button opens or closes the picker once. A double click used to open, close and open it again. The menu key and Shift+F10 now open the tray menu too.
- The lock screen preview's tray icon uses the same glass menu as the wallpaper button, and a double click on it no longer shows and hides the preview at once.
- A picker size you kept between sessions can no longer come back too big or too small for the layout.
- Tile corners stay round on very small tiles, and tile and hover edges use your chosen edge colours everywhere.
- The search box hides properly when the picker bar is hidden.
- A change effect always ends on the finished wallpaper, with no last half-drawn frame.
- The picker's opening picture is used even when only part of it could be read, so it no longer falls back to a flat panel.
- Desktop grid and Desktop icon tint: a setting of 0 now means the default value, as the setting says, instead of turning the effect off.
- Picker settings added in later versions now start at their normal values after an update, instead of off or zero.
- The picker's left, right, up and down nudge moves the same distance at any display scale.
- The tick on the current picture uses your chosen hover colours.

## What's new in 1.4.0

- The picker has ten layouts: Cards, Coverflow, Deck, SceneDeck, Flow, Liquid, Hexagons, Spiral, Fisheye grid and Tunnel. SceneDeck is the wide horizontal card deck. Every layout has its own arrangement, and hovering and paging work the same in all of them.
- Twelve new change effects: Ink, Burn, Freeze, Dust, Ripple, Blinds, Shatter, Vortex, Curtain, Pixelate, Ember and Glitch. Random now chooses from all twenty.
- New module: Desktop grid. A dotted grid follows the icon you drag, the nearest dot is outlined, and the icon glides onto it with a short settle and tilt.
- New module: Desktop icon tint. Tints desktop icons while keeping their shading and transparency, with tint strength, icon opacity and a hide-labels switch.

## What's new in 1.3.0

- New: Wallpaper effects. Pick snow, heavy snow, rain, drizzle, sparkles, fireflies, stars, shooting stars, autumn leaves, petals, bubbles, dust, embers or fog from a list, and it falls over your wallpaper like a live wallpaper. Near flakes are bigger and move more with Parallax, and they can move out of the mouse's way.
- New: Picture looks. Blur, dark edges, dim, black and white, warm or cool, set once with no running cost.
- Parallax uses less power. It no longer wakes up for every window that moves in other programs, and it slows down sooner when the mouse is still.

## What's new in 1.2.4

- Wallpaper without Explorer fits the picture to each screen, the way Windows does. While Explorer restarted it stretched one picture over every screen, so it looked zoomed far in.
## What's new in 1.2.3

- The wallpaper button shows once. Folder windows run in extra Explorer processes, and each one used to add its own copy of the button. Only the desktop's Explorer runs it now, and a second copy can never start.

## What's new in 1.2.0

- New module: Wallpaper without Explorer, from Visible Wallpaper without explorer.exe by RandomGuy5747.

## What's new in 1.1.0

- The Wallpaper switcher moved here from Seamless Taskbar, so every wallpaper feature lives in one mod. Your old picker settings are carried over by the Workshop.

## What's new in 1.0.0

- The three wallpaper mods are now one mod with three switches.
- Every setting moved under its module. Your old values are carried over by the Workshop.

## Features

- **Wallpaper effects:** fourteen effects drawn by the graphics card in one pass, three depth layers, wind, amount, size, speed, an optional push from the mouse, and a pause behind full windows. They work with Parallax on or off.
- **Parallax:** four motion presets, a dead zone so small shakes are ignored, optional perspective, rules for each monitor, and a pause while a full screen app is open.
- **Live video:** plays through the graphics card. Hotkeys: Ctrl+Alt+G picks a video, Ctrl+Alt+H hides or shows it, Ctrl+Alt+D shows a small speed meter if you turned it on.
- **Wallpaper switcher:** a picker with pages, search and folders, previous and next from the tray menu, a random wallpaper hotkey and an optional timer that changes it for you.
- **Lock screen:** plays a video or GIF, can pick a video from a folder, pauses on low battery, and puts the normal picture back if anything goes wrong.
- **Desktop grid:** cell size, dot strength, snap distance, settle time and tilt, and it only shows while you drag.
- **Desktop icon tint:** the accent colour or your own, strength, opacity and an option to hide labels.
- **Wallpaper without Explorer:** fits the picture to each screen while Explorer is closed or restarting.

## Notes

- Do not run Parallax Wallpaper and Live Video Wallpaper together, or with any other animated wallpaper app. They both draw the wallpaper.
- Parallax, the lock screen preview and Wallpaper without Explorer run in their own small helper process, so a fault there cannot hurt Explorer. Switching any of them on or off restarts that helper by itself.
- The lock screen module runs inside the sign-in screen. It has a built-in safety that restores the normal picture. Before you try it, keep another way to sign in to Windows.
- Windows 11 only for the lock screen module. It was tested on 23H2 and 25H2.

## Credits

- Parallax Wallpaper by [DavidHiFi](https://github.com/DavidHiFi) and HaVeN80.
- Live Video Wallpaper by AKS HAY, [github.com/sysakshay](https://github.com/sysakshay).
- Lock Screen Live Wallpaper by grn15RenS, [github.com/grn15RenS](https://github.com/grn15RenS).
- Wallpaper switcher by [DavidHiFi](https://github.com/DavidHiFi), from Simple Wallpaper Switcher by HHeitlager (MIT).
- Wallpaper without Explorer by RandomGuy5747, [github.com/RandomGuy5747](https://github.com/RandomGuy5747).
*/
// ==/WindhawkModReadme==

// clang-format off
// ==WindhawkModSettings==
/*
- parallax:
  - enabled: true
    $name: Turn on Parallax Wallpaper
    $description: Moves your wallpaper a little when you move the mouse, so it feels like it has depth.
  - motionPreset: elegance
    $name: Motion preset
    $options:
    - elegance: Elegance - subtle and restrained
    - silk: Silk - soft and floating
    - depth: Depth - noticeable and composed
    - cinema: Cinema - broad and slow
  - thresholdPercent: -1
    $name: Floating dead zone (%)
    $description: -1 uses the preset. Range 0 to 20. Zero follows every pointer movement; 3 ignores approximately 3% of the screen.
  - manualMotion: false
    $name: Customize travel and settling time
    $description: Enable to use the next three fields instead of the preset values.
  - strength: 25
    $name: Horizontal travel (pixels)
    $description: Range 0 to 150. Used only when manual customization is enabled.
  - strengthY: 25
    $name: Vertical travel (pixels)
    $description: Range 0 to 150. Used only when manual customization is enabled.
  - responseMs: 750
    $name: Approximate settling time (ms)
    $description: Range 200 to 2500. Time to reach approximately 95% of a new target, used only in manual mode.
  - opposite: true
    $name: Move opposite to the pointer
  - perspective: false
    $name: Enable perspective
    $description: Tilt the wallpaper with the pointer. Requires Subpixel motion and a working Direct3D 11 pipeline.
  - perspectiveX: 4
    $name: Horizontal perspective tilt (degrees)
    $description: Range 0 to 8. Maximum tilt when moving the pointer horizontally.
  - perspectiveY: 4
    $name: Vertical perspective tilt (degrees)
    $description: Range 0 to 8. Maximum tilt when moving the pointer vertically.
  - perspectiveDepth: 100
    $name: Perspective intensity (%)
    $description: Range 0 to 200. Controls foreshortening; 0 uses an orthographic tilt. 100 is a balanced starting point.
  - perspectiveAutoZoom: true
    $name: Automatically compensate perspective edges
    $description: Applies the minimum constant zoom needed to keep the screen covered at maximum tilt. Disabling this can reveal black edges.
  - independent: true
    $name: Independent monitors
    $description: Each monitor follows its own pointer and finishes its motion gently. Disable to synchronize monitors.
  - smoothFps: 0
    $name: Frame rate limit
    $description: 0 follows the highest detected refresh rate, up to 240. Otherwise choose 30 to 240; 60 reduces resource usage.
  - smoothRendering: true
    $name: Subpixel motion
    $description: Recommended. When off, the image moves in whole-pixel steps, and perspective and HDR color management are disabled.
  - hdrColorManagement: true
    $name: HDR color management
    $description: On monitors with Windows HDR turned on, renders through a native scRGB pipeline that follows Windows' SDR content brightness. No effect on other monitors or if Subpixel motion is off.
  - pauseFullscreen: true
    $name: Pause for fullscreen applications
    $description: Pauses monitors completely covered by the foreground application.
  - monitors:
    - - monitor: ""
        $name: Monitor
        $description: DISPLAY1, DISPLAY2, or the full hardware path from the log. An empty entry ends the list.
      - enabled: true
        $name: Enable the effect on this monitor
      - preset: inherit
        $name: Motion preset
        $options:
        - inherit: Use global settings
        - elegance: Elegance
        - silk: Silk
        - depth: Depth
        - cinema: Cinema
      - manualMotion: false
        $name: Customize travel and settling time for this monitor
        $description: Enable to use the next three fields instead of the preset.
      - strengthX: 25
        $name: Horizontal travel (pixels)
      - strengthY: 25
        $name: Vertical travel (pixels)
      - responseMs: 750
        $name: Approximate settling time (ms)
      - direction: inherit
        $name: Direction
        $options:
        - inherit: Use the global setting
        - opposite: Move opposite to the pointer
        - follow: Move with the pointer
      - perspectiveMode: inherit
        $name: Perspective
        $options:
        - inherit: Use global perspective settings
        - off: Disable perspective
        - custom: Use the following perspective settings
      - perspectiveX: 4
        $name: Horizontal perspective tilt (degrees)
        $description: Range 0 to 8. Used in custom perspective mode.
      - perspectiveY: 4
        $name: Vertical perspective tilt (degrees)
        $description: Range 0 to 8. Used in custom perspective mode.
      - perspectiveDepth: 100
        $name: Perspective intensity (%)
        $description: Range 0 to 200. Used in custom perspective mode.
      - perspectiveAutoZoom: true
        $name: Automatically compensate perspective edges
        $description: Used in custom perspective mode. Turning this off can reveal black edges.
      - image: ""
        $name: Custom image
        $description: Full path to a local image. Environment variables are expanded. Leave empty to use the Windows wallpaper.
    $name: Per-monitor rules
  $name: Parallax Wallpaper
- effects:
  - type: none
    $name: Effect
    $description: Draws an effect over your wallpaper, like a live wallpaper. Works with Parallax on or off.
    $options:
    - none: None
    - snow: Snow - soft flakes drifting down
    - heavySnow: Heavy snow - a thick snowfall
    - rain: Rain - fast streaks
    - drizzle: Drizzle - light, slow rain
    - sparkles: Sparkles - little stars that flash and fade
    - fireflies: Fireflies - glowing lights that wander
    - stars: Stars - a twinkling night sky
    - shootingStars: Shooting stars - night sky with the odd meteor
    - leaves: Autumn leaves - tumbling down
    - petals: Petals - pink blossom drifting down
    - bubbles: Bubbles - rising slowly
    - dust: Dust - specks floating in the light
    - embers: Embers - sparks rising from below
    - fog: Fog - mist rolling across
  - look: none
    $name: Picture look
    $description: Changes the wallpaper picture itself. Costs nothing while it runs.
    $options:
    - none: None
    - blur: Blur
    - vignette: Dark edges
    - dim: Dim
    - mono: Black and white
    - warm: Warm
    - cool: Cool
  - blurStrength: 6
    $name: Blur strength
    $description: Range 1 to 30. Used only when the look is Blur.
  - amount: 100
    $name: Amount (%)
    $description: How many flakes, drops or sparks. Range 10 to 300.
  - speed: 100
    $name: Speed (%)
    $description: Range 20 to 300.
  - size: 100
    $name: Size (%)
    $description: Range 40 to 300.
  - wind: 0
    $name: Wind
    $description: Range -100 (blows left) to 100 (blows right).
  - opacity: 85
    $name: Strength (%)
    $description: How solid the effect looks. Range 5 to 100.
  - depth: layers
    $name: Depth
    $options:
    - layers: Three layers - near ones are bigger and move more
    - flat: Flat - all the same distance
  - mouseReact: false
    $name: Push away from the mouse
    $description: Flakes, drops and sparks move out of the pointer's way.
  - frameRate: "60"
    $name: Smoothness
    $options:
    - "30": 30 frames a second - lightest
    - "60": 60 frames a second
    - full: Match the screen
  - runBehindMaximized: false
    $name: Keep running behind full windows
    $description: Off pauses the effect while a maximised window covers the screen, to save power.
  - screens: all
    $name: Screens
    $options:
    - all: Every screen
    - primary: Main screen only
  $name: Wallpaper effects
- liveVideo:
  - enabled: false
    $name: Turn on Live Video Wallpaper
    $description: Plays a video as your desktop wallpaper. Do not use it together with Parallax Wallpaper.
  - videoPath: ""
    $name: Video or folder
    $description: Full path to a video (.mp4, .m4v, .mov, .wmv or .webm) or to a folder of videos. Ctrl+Alt+G on the desktop opens a picker instead, where you can pick one video, several, or a whole folder.
  - autoCycleWallpapers: false
    $name: Change video automatically
    $description: Moves on to the next video by itself. Works only when a folder with two or more videos, or several picked videos, is the source.
  - autoCycleTiming: after_video
    $name: When to change
    $options:
    - after_video: When the video ends
    - "30": Every 30 seconds
    - "60": Every minute
    - "300": Every 5 minutes
    - "900": Every 15 minutes
    - "1800": Every 30 minutes
    - "3600": Every hour
  - autoCycleOrder: sequential
    $name: Order
    $options:
    - sequential: In order
    - shuffle: Shuffle (never the same video twice in a row)
  - fitMode: fill
    $name: Fit mode
    $description: How the video is scaled on each screen.
    $options:
    - fill: Fill (stretch to the whole screen)
    - cover: Cover (fill the screen without stretching, crop the edges)
    - fit: Fit (whole picture with black bars)
  - displayLayout: span
    $name: Display layout
    $description: Span one video across all screens, or show the same video on each screen.
    $options:
    - span: Span all screens (one continuous video)
    - clone: Same video on each screen
  - audioMuted: true
    $name: Mute the video's sound
  - audioVolume: "100"
    $name: Volume when not muted
    $options:
    - "100": 100%
    - "90": 90%
    - "80": 80%
    - "70": 70%
    - "60": 60%
    - "50": 50%
    - "40": 40%
    - "30": 30%
    - "20": 20%
    - "10": 10%
    - "0": 0%
  - targetFps: "60"
    $name: Frame rate
    $description: The most frames a second the wallpaper draws. Monitor follows your screen's refresh rate.
    $options:
    - monitor: Monitor refresh rate
    - "60": 60 frames a second
    - "30": 30 frames a second
    - "15": 15 frames a second
  - batteryMode: pause
    $name: On battery
    $description: What a laptop does when it is unplugged.
    $options:
    - pause: Pause the video
    - drop: Drop to 15 frames a second
    - normal: Play as normal
  - occlusionInterval: normal
    $name: Full screen check
    $description: How often the wallpaper checks whether a full screen app covers every screen, so it can pause.
    $options:
    - fast: Fast (every 100 ms)
    - normal: Normal (every 250 ms)
    - relaxed: Relaxed (every 500 ms, saves battery)
  - filePickerHotkey: true
    $name: Ctrl+Alt+G opens the video picker
  - cycleHotkey: true
    $name: Ctrl+Alt+Left and Right switch videos
    $description: Steps back or forward through the folder or the videos you picked.
  - visibilityHotkey: true
    $name: Ctrl+Alt+H hides and shows the video
  - contextMenuEnabled: false
    $name: Set as live wallpaper in the right-click menu
    $description: Adds the entry to video files in File Explorer (under Show more options on Windows 11). Nothing is written to the registry. Turning it on or off reloads the wallpaper once.
  - profilerHotkey: false
    $name: Ctrl+Alt+D shows the performance card
    $description: Frame rate, frame timing, Explorer's CPU and memory, and video memory, drawn over the wallpaper.
  $name: Live Video Wallpaper
- lockScreen:
  - enabled: false
    $name: Turn on Lock Screen Live Wallpaper
    $description: Plays a video or GIF behind the lock screen and the sign-in screen. Keep another way to sign in ready the first time you try it.
  - general:
    - videoPath: ""
      $name: Video file or folder
      $description: Full path to a video file (mp4 or gif), or a folder with videos. When it is a folder, "Folder order" below decides which video is used on each lock.
    - folderOrder: random
      $name: Folder order
      $description: When the path is a folder, how the video is chosen on each lock.
      $options:
      - random: Random
      - sequential: Sequential (next video on every lock, alphabetical)
      - fixed: Fixed (always the first video, alphabetical)
    - fitMode: cover
      $name: Fit mode
      $description: How the video is scaled to the screen.
      $options:
      - cover: Cover (fill the screen, crop the edges)
      - fill: Fill (stretch, may distort)
      - fit: Fit (letterbox, keep aspect ratio)
      - center: Center (original pixel size, no scaling)
    - audioVolume: 0
      $name: Audio volume (%)
      $description: 0 to 100. 0 = muted (default). Above 0 plays the audio track of the video, only at 100% video speed while the video is playing (not paused, and not while the last frame is shown after boot). Scales the mod's own audio before it reaches Windows, so it is separate from other apps. The system master volume still applies on top.
    - speed: 100
      $name: Video speed (%)
      $description: 25 to 400. 100 = normal speed.
    $name: General
  - colorAdjustments:
    - hue: 0
      $name: Hue shift (degrees)
      $description: -180 to 180. 0 = original colors.
    - saturation: 100
      $name: Saturation (%)
      $description: 0 to 300. 0 = black and white, 100 = original.
    - brightness: 0
      $name: Brightness
      $description: -100 to 100. 0 = original.
    - contrast: 100
      $name: Contrast (%)
      $description: 25 to 300. 100 = original.
    - gamma: 100
      $name: Gamma
      $description: 20 to 300 (100 = 1.0).
    - dim: 0
      $name: Dim (%)
      $description: 0 to 90. Darkens the video. 0 = off.  
    $name: Color adjustments
  - performance:
    - width: 1920
      $name: Render width
      $description: Internal width in pixels, 320 to 1920 (the height follows your screen's aspect ratio). Lower = less CPU, higher = sharper. Common values are 960, 1280 and 1920.
    - hwDecode: true
      $name: Hardware video decoding
      $description: Decode the video on the GPU (D3D11/DXVA) when possible. This greatly lowers CPU use for 4K or 60 fps videos. Turn it off if playback glitches or the sign-in screen has problems. Falls back to software decoding automatically if the GPU cannot decode the video.
    $name: Performance
  - power:
    - paused: false
      $name: Pause (show a still frame)
      $description: Show the first frame of the video as a still image instead of playing it. Almost no CPU usage.
    - idlePauseSeconds: 300
      $name: Pause when idle (seconds)
      $description: Freeze the video and mute the audio after this many seconds without keyboard or mouse input. It resumes on the next input. 0 = never.
    - lowBatteryPercent: 0
      $name: Battery saver starts at (%)
      $description: 0 to 100. When the PC is unplugged (or always, if "Also apply while charging" is on) and the battery is at or below this level, the battery saver mode below is applied. 0 = never.
    - lowBatteryLevel: balanced
      $name: Battery saver mode
      $description: How much the mod saves power once the threshold is reached. The render width is decided when the lock screen starts, so it applies from the next lock. The frame rate cap and the pause apply live.
      $options:
      - off: Off (no change)
      - light: Light (cap at 30 fps, only matters for 60 fps videos)
      - balanced: Balanced (960 px wide, cap at 15 fps)
      - maximum: Maximum (freeze on a still frame)
    - lowBatteryOnAC: false
      $name: Also apply while charging
      $description: Off = the battery saver only applies when the PC is unplugged. On = it also applies while the charger is connected (the threshold still decides when).
    $name: Pause and power saving
  - screens:
    - playOnPasswordScreen: true
      $name: Play video on the password screen
      $description: On = the video keeps playing while you type your password. Off = the video freezes on the password screen, which can help if playback stutters there. It plays again on the lock screen.
    - showOnShutdown: false
      $name: Show video on shutdown / restart screen
      $description: Show the video on the "Shutting down" / "Restarting" status screen. Off (default) = Windows' own background for that screen (usually plain black) is shown instead.
    - bootMode: still
      $name: Behavior right after boot
      $description: "Show last frame = for the first minutes after boot (the duration is set below), the last saved frame is shown without decoding. Play video = the video plays immediately."
      $options:
      - still: Show last frame
      - play: Play video
    - bootStillSeconds: 180
      $name: Still frame duration after boot (seconds)
      $description: 10 to 1800. How long after boot the last saved frame is shown without decoding (only when "Behavior right after boot" is "Show last frame").  
    $name: Screens and startup
  - preview:
    - enabled: false
      $name: Show preview window
      $description: Opens a window that plays your video with the current fit, color and speed settings, so you can check them without locking the PC. It runs in its own helper process and refreshes every time you save the settings. It shows the wallpaper only, not the Windows lock screen UI.
    - hotkey: ""
      $name: Preview hotkey
      $description: Global shortcut that shows or hides the preview window. Empty (default) = off. To turn it on, write the modifiers (Ctrl, Alt, Shift, Win) and one key joined with +, for example Ctrl+Alt+P or Ctrl+Shift+F12. At least one modifier is needed.
    - trayIcon: false
      $name: Tray icon
      $description: Adds a tray icon. Left click shows or hides the preview window, right click opens a small menu.
    - alwaysOnTop: true
      $name: Preview stays on top
      $description: Keeps the preview window above other windows.
    - showOverlay: false
      $name: Show clock, date and status icons in the preview
      $description: Draws the clock, date, battery and network icons over the preview video. They are captured from the real lock screen every time you lock the PC (wait about 6 seconds without touching anything) and the newest copy is used. While capturing, the real clock and date move down for a split second; turn this off to stop capturing. Needs the mod to be loaded in LockApp.exe.    
    $name: Preview
  - debugLog: false
    $name: Debug log
    $description: Also write debug.log with CPU and decode statistics every 5 seconds and a one-time dump of the lock screen UI tree. In a regular Windhawk install it is saved in C:\ProgramData\Windhawk\Engine\ModsWritable\mod-storage\lock-screen-live-wallpaper (ProgramData is hidden, so paste this path into the File Explorer address bar). A portable Windhawk keeps it inside its own folder.
  $name: Lock Screen Live Wallpaper
- switcher:
  - enabled: false
    $name: Turn on Wallpaper switcher
    $description: A tray button that opens a picker to change your wallpaper. Ctrl+Alt+W opens the picker.
  - folder: ""
    $name: Wallpaper folder
    $description: The folder with your wallpaper images. You can also pick one in the picker.
  - transition: random
    $name: Change effect
    $description: How the new wallpaper appears. Random never repeats the last effect.
    $options:
    - random: Random
    - fade: Fade
    - circle: Circle
    - slide: Slide
    - zoom: Zoom
    - wipe: Wipe
    - dissolve: Dissolve
    - blur-fade: Blur fade
    - split-reveal: Split reveal
    - ink: Ink - spreads in blobs from the click point
    - burn: Burn - rises like paper burning through
    - freeze: Freeze - frost creeps in
    - dust: Dust - fine specks drift in
    - ripple: Ripple - rings spread out
    - blinds: Blinds - stripes open
    - shatter: Shatter - shards fly in
    - vortex: Vortex - a wedge sweeps around
    - curtain: Curtain - two halves part
    - pixelate: Pixelate - blocks fill in
    - ember: Ember - columns of light rise
    - glitch: Glitch - strips snap in sideways
  - hotkey: ctrl+alt+w
    $name: Picker shortcut
    $description: Keys that open the picker, such as ctrl+alt+w or ctrl+shift+f1. Leave it empty for none.
  - material: glass
    $name: Picker background
    $description: Frosted glass blurs the desktop behind the picker. Solid is plain Mocha.
    $options:
    - glass: Frosted glass
    - solid: Solid
  - position: center
    $name: Picker position
    $description: Where the picker opens on the screen.
    $options:
    - top-left: Top left
    - top-center: Top center
    - top-right: Top right
    - middle-left: Middle left
    - center: Center
    - middle-right: Middle right
    - bottom-left: Bottom left
    - bottom-center: Bottom center
    - bottom-right: Bottom right
  - offsetX: 0
    $name: Move sideways
    $description: 'Pixels from the chosen position. Positive moves right. Range -1000 to 1000 (Suggested: 0).'
  - offsetY: 0
    $name: Move up or down
    $description: 'Pixels from the chosen position. Positive moves down. Range -1000 to 1000 (Suggested: 0).'
  - columns: 5
    $name: Tiles across
    $description: 'How many pictures in each row. Range 2 to 8 (Suggested: 5).'
  - rows: 4
    $name: Tiles down
    $description: 'How many rows of pictures. Range 1 to 6 (Suggested: 4).'
  - tileSize: 176
    $name: Tile size
    $description: 'Width of each picture in pixels. The height follows, and the window grows to fit. Range 96 to 320 (Suggested: 176).'
  - tileGap: 8
    $name: Space between tiles
    $description: 'Pixels between the pictures. Range 0 to 32 (Suggested: 8).'
  - tileRadius: 8
    $name: Tile corner rounding
    $description: 'How round the picture corners are, in pixels. Range 2 to 24 (Suggested: 8).'
  - showNames: false
    $name: File names under pictures
    $description: Shows each picture's file name below it.
  - showHint: true
    $name: Key hints
    $description: Shows the arrow, Enter and scroll hints next to the page number.
  - closeAfterPick: false
    $name: Close after picking
    $description: Closes the switcher as soon as you set a wallpaper.
  - animate: true
    $name: Open and close motion
    $description: The switcher grows out of its tray button and fades in, and shrinks away when it closes.
  - animSpeed: 180
    $name: Motion length
    $description: 'How long opening takes, in milliseconds. Closing is a little quicker. Range 80 to 600 (Suggested: 180).'
  - sortOrder: name
    $name: Sort pictures
    $description: 'Name, newest first, oldest first or shuffled.'
    $options:
    - name: Name
    - newest: Newest first
    - oldest: Oldest first
    - shuffle: Shuffled
  - currentBadge: true
    $name: Badge on the current picture
    $description: Shows a mark on the wallpaper that is currently set.
  - openOnCurrent: true
    $name: Open on the current picture
    $description: Opens the picker on the page of the wallpaper that is currently set.
  - hoverZoom: true
    $name: Zoom pictures on hover
    $description: A picture grows a little when the cursor rests on it.
  - tileShape: wide
    $name: Tile shape
    $description: Wide, screen shape or square.
    $options:
    - wide: Wide
    - screen: Screen shape
    - square: Square
  - pickerLayout: cards
    $name: Picker layout
    $description: How the pictures are arranged. Cards is the plain grid; the others fan, bend or stack them. Tiles across and Tiles down still set how many pictures show on a page.
    $options:
    - cards: Cards - a plain grid
    - coverflow: Coverflow - a row with the middle picture in front
    - deck: Deck - pictures stacked and overlapped
    - scenedeck: SceneDeck - a wide row of cards, biggest in the middle
    - flow: Flow - a grid that waves
    - liquid: Liquid - pictures float around an oval
    - hexagons: Hexagons - a honeycomb
    - spiral: Spiral - pictures wind out from the middle
    - fisheye: Fisheye grid - the middle grows, the edges shrink
    - tunnel: Tunnel - rings shrinking into the middle
  - autoChange: off
    $name: Auto-change wallpaper
    $description: 'Off, next or random. Changes the wallpaper by itself.'
    $options:
    - off: Off
    - next: Next
    - random: Random
  - autoMinutes: 30
    $name: Change every
    $description: 'Minutes between automatic changes. Range 1 to 1440 (Suggested: 30).'
  - screens: this
    $name: Screens to change
    $description: 'This screen only or all screens.'
    $options:
    - this: This screen
    - all: All screens
  - fitMode: keep
    $name: Fit mode
    $description: 'Keep, fill, fit, stretch, centre or span.'
    $options:
    - keep: Keep
    - fill: Fill
    - fit: Fit
    - stretch: Stretch
    - center: Centre
    - span: Span
  - randomHotkey: ""
    $name: Random wallpaper shortcut
    $description: Keys that set a random wallpaper, such as ctrl+alt+r. Leave it empty for none.
  - glassStrength: 40
    $name: Glass strength
    $description: 'How strong the frosted glass is. Range 0 to 100 (Suggested: 40).'
  - stayOpen: false
    $name: Stay open when clicking away
    $description: Keeps the switcher open when you click outside it.
  - showBar: true
    $name: Show the search and folder bar
    $description: Hides the folder label and the search box when off.
  - resizable: true
    $name: Resize the window
    $description: Lets you drag an edge or corner to change the number of tiles.
  - edgeWidth: 2
    $name: Window edge width
    $description: 'Pixels wide. Range 1 to 6 (Suggested: 2).'
  - edgeColor: "#585B70"
    $name: Window edge colour at rest
    $description: '#RRGGBB. Grey at rest.'
  - hoverColor1: "#89B4FA"
    $name: Window edge hover colour
    $description: '#RRGGBB. The blue side of the hover gradient.'
  - hoverColor2: "#CBA6F7"
    $name: Window edge second hover colour
    $description: '#RRGGBB. The mauve side of the hover gradient.'
  $name: Wallpaper switcher
- noExplorer:
  - enabled: true
    $name: Turn on Wallpaper without Explorer
    $description: Keeps your wallpaper on screen when Explorer is closed or restarting, the way Windows 7 did, instead of a black screen.
  $name: Wallpaper without Explorer
- desktopGrid:
  - enabled: false
    $name: Turn on Desktop grid
    $description: While you drag a desktop icon, a dotted grid appears near it and the icon settles onto the nearest dot when you let go.
  - cellSize: 96
    $name: Grid cell size (pixels)
    $description: 'Distance between drop points. Range 48 to 256 (Suggested: 96).'
  - gridOpacity: 35
    $name: Grid opacity (%)
    $description: 'How strongly the dots show. Range 0 to 100 (Suggested: 35).'
  - snapRadius: 48
    $name: Snap distance (pixels)
    $description: 'How close the icon must be to a dot to snap to it. Range 16 to 200 (Suggested: 48).'
  - settleDuration: 180
    $name: Settle time (ms)
    $description: 'How long the icon takes to glide into place. Range 0 to 600; 0 uses the default 180. Turn off Animate the settle for no motion.'
  - tiltAmount: 6
    $name: Tilt amount
    $description: 'How much the icon flattens as it lands. Range 0 to 20; 0 uses the default 6.'
  - animations: true
    $name: Animate the settle
    $description: When off, the icon jumps to its dot with no motion.
  $name: Desktop grid
- iconTint:
  - enabled: false
    $name: Turn on Desktop icon tint
    $description: Recolours desktop icons while keeping their shading and transparency.
  - colorSource: accent
    $name: Tint colour
    $description: Follow the Windows accent colour or use the colour below.
    $options:
    - accent: Windows accent colour
    - custom: Custom colour
  - customColor: "#89B4FA"
    $name: Custom colour
    $description: '#RRGGBB. Used when the tint colour is Custom.'
  - strength: 70
    $name: Tint strength (%)
    $description: 'How far each icon leans towards the colour. Range 0 to 100; 0 uses the default 70.'
  - opacity: 100
    $name: Icon opacity (%)
    $description: 'How solid the icons are. Range 0 to 100; 0 uses the default 100.'
  - hideLabels: false
    $name: Hide icon labels
    $description: Hides the file name under each desktop icon.
  $name: Desktop icon tint
*/
// ==/WindhawkModSettings==
// clang-format on

#ifndef NOMINMAX
#define NOMINMAX
#endif
#ifndef INITGUID
#define INITGUID
#endif
#ifndef WINVER
#define WINVER 0x0A00
#endif
#ifndef _WIN32_WINNT
#define _WIN32_WINNT 0x0A00
#endif

#include <windows.h>
#include <shellapi.h>
#include <uxtheme.h>
#undef GetCurrentTime
#include <timeapi.h>
#include <d2d1.h>
#include <d2d1_1.h>
#include <d2d1effects.h>
#include <d2d1_3.h>
#include <d3d11.h>
#include <dcomp.h>
#include <dwmapi.h>
#include <dxgi1_6.h>
#include <gdiplus.h>
#include <objbase.h>
#include <objidl.h>
#include <psapi.h>
#include <shobjidl.h>
#include <commdlg.h>
#include <dxgi1_2.h>
#include <dxgi1_4.h>
#include <mfapi.h>
#include <mferror.h>
#include <mfmediaengine.h>
#include <shlwapi.h>
#include <stdio.h>
#include <wtsapi32.h>
#include <mfidl.h>
#include <mfreadwrite.h>
#include <mmreg.h>
#include <mmdeviceapi.h>
#include <audioclient.h>
#include <wincodec.h>
#include <d3d11_4.h>
#include <winreg.h>
#include <sddl.h>
#include <propidl.h>
#include <commctrl.h>
#include <dxgi.h>
#include <propsys.h>
#include <shlobj.h>
#include <shellscalingapi.h>
#include <dwrite.h>
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <limits>
#include <memory>
#include <optional>
#include <string>
#include <utility>
#include <vector>
#include <mutex>
#include <unordered_map>
#include <unordered_set>
#include <windhawk_utils.h>
#include <atomic>
#include <cstdarg>
#include <cwchar>
#include <cstdlib>
#include <random>
#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.Storage.Streams.h>
#include <winrt/Windows.UI.Xaml.h>
#include <winrt/Windows.UI.Xaml.Controls.h>
#include <winrt/Windows.UI.Xaml.Media.h>
#include <winrt/Windows.UI.Xaml.Media.Imaging.h>
#include <winrt/base.h>

extern "C" IMAGE_DOS_HEADER __ImageBase;

// ---------------------------------------------------------------------------
// Module: parallax (Parallax Wallpaper 1.0.0)
// Authors: DavidHiFi, HaVeN80. License: MIT (as in the original mod).
// ---------------------------------------------------------------------------
namespace parallax {
#ifndef WS_EX_NOREDIRECTIONBITMAP
#define WS_EX_NOREDIRECTIONBITMAP 0x00200000L
#endif

// ABI property indices and values from the Windows SDK. Some MinGW headers
// expose these effect CLSIDs but omit their property enumerations.
constexpr UINT32 kColorSourceContext = 0;
constexpr UINT32 kColorDestinationContext = 2;
constexpr UINT32 kColorQuality = 5;
constexpr UINT32 kColorQualityBest = 2;
constexpr UINT32 kTransform3DInterpolation = 0;
constexpr UINT32 kTransform3DBorderMode = 1;
constexpr UINT32 kTransform3DMatrix = 2;
constexpr UINT32 kBorderModeHard = 1;
// D2D1_3DTRANSFORM_INTERPOLATION_MODE_CUBIC. The 3D transform accepts only
// values 0-4; HIGH_QUALITY_CUBIC (5) exists for the 2D affine transform only.
constexpr UINT32 kInterpolationCubic = 2;
constexpr UINT32 kColorMatrixValue = 0;
constexpr DISPLAYCONFIG_DEVICE_INFO_TYPE kGetSdrWhiteLevel =
    static_cast<DISPLAYCONFIG_DEVICE_INFO_TYPE>(11);
// Layout of DISPLAYCONFIG_SDR_WHITE_LEVEL; declared locally for older headers.
struct SdrWhiteLevelInfo {
    DISPLAYCONFIG_DEVICE_INFO_HEADER header;
    ULONG sdrWhiteLevel;  // 1000 corresponds to 80 nits.
};

constexpr wchar_t kClass[] = L"WindhawkParallaxWallpaper_Pane";
constexpr int kMaxConsecutiveFailures = 5;
constexpr double kNever = std::numeric_limits<double>::infinity();

HANDLE g_thread = nullptr, g_stop = nullptr, g_settingsEvent = nullptr;

// Only the render thread touches the state below, unless noted otherwise.
HWND g_controller = nullptr, g_parent = nullptr, g_icons = nullptr;
IDesktopWallpaper* g_wallpaper = nullptr;
ID2D1Factory1* g_d2d = nullptr;
// Shared Direct3D 11 / Direct2D / DirectComposition devices. Created lazily
// and recreated after a device loss.
ID3D11Device* g_d3dDevice = nullptr;
IDXGIDevice* g_dxgiDevice = nullptr;
ID2D1Device* g_d2dDevice = nullptr;
IDXGIFactory2* g_dxgiFactory = nullptr;
IDCompositionDevice* g_dcomp = nullptr;
double g_deviceRetryAt = 0;
int g_deviceFailures = 0, g_deviceLosses = 0;
bool g_rebuild = true, g_rebuilding = false, g_retryWindows = false;
ULONGLONG g_nextMaintenance = 0;
double g_lastTick = 0;
uint64_t g_nextPaneSerial = 1;

// Memory guard (1.0.0). 0.9.2 grew to 42 GB overnight on a four-monitor PC.
// Private bytes plus this process's GPU memory are checked every 30 s; over
// the limit, everything is released and rebuilt. Three resets within an hour
// stop rendering until the settings change, leaving the Windows wallpaper.
constexpr ULONGLONG kMemoryLimitBytes = 1536ull * 1024 * 1024;
constexpr ULONGLONG kMemoryCheckMs = 30000;
constexpr int kMaxMemoryResets = 3;
constexpr ULONGLONG kMemoryResetWindowMs = 60ull * 60 * 1000;
ULONGLONG g_nextMemoryCheck = 0;
ULONGLONG g_memoryResetTimes[kMaxMemoryResets]{};
int g_memoryResetCount = 0;
bool g_memoryStopped = false;
// Rebuild storm guard: Explorer restart loops used to rebuild every 2 s.
constexpr int kMaxRebuildsPerWindow = 12;
constexpr ULONGLONG kRebuildWindowMs = 10ull * 60 * 1000;
constexpr ULONGLONG kRebuildCooldownMs = 60000;
ULONGLONG g_rebuildWindowStart = 0, g_rebuildHoldUntil = 0;
int g_rebuildsInWindow = 0;
bool g_settingsRebuild = false;

double ClockMs() {
    static const double frequency = [] {
        LARGE_INTEGER f;
        QueryPerformanceFrequency(&f);
        return double(f.QuadPart);
    }();
    LARGE_INTEGER counter;
    QueryPerformanceCounter(&counter);
    return double(counter.QuadPart) * 1000.0 / frequency;
}
// Retry delay after the n-th consecutive failure: 2 s, 4 s, 8 s ... 60 s.
double Backoff(int failures) {
    if (failures <= 0)
        return 0;
    return std::min(60000.0, 2000.0 * double(1 << std::min(failures - 1, 5)));
}
bool SameStamp(const FILETIME& a, const FILETIME& b) {
    return CompareFileTime(&a, &b) == 0;
}

struct Options {
    int x = 14, y = 8, response = 750;
    double threshold = 0.06;  // 3% screen displacement in [-1, 1] coordinates.
    bool enabled = true, opposite = true;
    bool perspective = false, perspectiveAutoZoom = true;
    int perspectiveX = 4, perspectiveY = 4, perspectiveDepth = 100;
    std::wstring image;
};
struct Rule {
    std::wstring selector;
    Options options;
};
Options g_defaults;
std::vector<Rule> g_rules;
bool g_independent = true, g_pauseFullscreen = true;
bool g_smoothRendering = true;
bool g_hdrColorManagement = true;
int g_fps = 60, g_requestedFps = 0;

// Wallpaper effects (1.3.0): particles and fog drawn over the wallpaper each
// frame, and a look (blur, colour) baked into the picture once.
enum class Fx {
    None, Snow, HeavySnow, Rain, Drizzle, Sparkles, Fireflies, Stars,
    ShootingStars, Leaves, Petals, Bubbles, Dust, Embers, Fog
};
enum class Look { None, Blur, Vignette, Dim, Mono, Warm, Cool };
struct FxSettings {
    Fx type = Fx::None;
    Look look = Look::None;
    int blur = 6, amount = 100, speed = 100, size = 100, wind = 0;
    int opacity = 85;
    bool depth = true, mouse = false, pauseMaximized = true;
    bool primaryOnly = false;
    int frameRate = 60;  // 0 follows the screen.
};
FxSettings g_fx;
bool g_motionOn = true;  // Parallax motion; off still allows effects.
int g_fxFps = 60;
double g_lastMotion = 0;  // Last tick the wallpaper moved (ClockMs).

template <typename T>
void ReleaseCom(T*& p) {
    if (p)
        p->Release();
    p = nullptr;
}

struct Particle {
    float x = 0, y = 0, vx = 0, vy = 0;  // Position (px), velocity (px/s).
    float pvx = 0, pvy = 0;              // Pointer push (px/s), decays.
    float z = 1, size = 4, len = 0;      // Depth, sprite size, streak length.
    float phase = 0, rate = 1, sway = 0;
    float angle = 0, spin = 0, flip = 0;
    float life = 0, maxLife = 0, alpha = 1, flipRate = 0;
    int cell = 0;
    bool tiny = false;  // Drawn from the 16 px atlas.
    D2D1_COLOR_F color{1, 1, 1, 1};
};

struct Display {
    RECT rect{};
    std::wstring name, id;
    bool hdr = false;            // Windows HDR is currently turned on.
    ULONG sdrWhiteLevel = 1000;  // SDR content brightness; 1000 = 80 nits.
};

// ---------------------------------------------------------------------------
// Background image loader. Requests and results cross threads under
// g_loadLock; everything else stays on the render thread.

struct LoadRequest {
    uint64_t serial = 0;
    std::wstring path;
    FILETIME stamp{};
    int width = 0, height = 0;
};
struct LoadResult {
    uint64_t serial = 0;
    std::wstring path;
    FILETIME stamp{};
    HBITMAP bitmap = nullptr;
    void* pixels = nullptr;
};
CRITICAL_SECTION g_loadLock;
bool g_loadLockReady = false;
std::vector<LoadRequest> g_loadQueue;
std::vector<LoadResult> g_loadResults;
HANDLE g_loaderThread = nullptr, g_loaderStop = nullptr, g_loadWake = nullptr,
       g_loadDone = nullptr;

void ApplyExifOrientation(Gdiplus::Bitmap& image) {
    UINT size = image.GetPropertyItemSize(PropertyTagOrientation);
    if (size < sizeof(Gdiplus::PropertyItem))
        return;
    std::vector<BYTE> buffer(size);
    auto item = reinterpret_cast<Gdiplus::PropertyItem*>(buffer.data());
    if (image.GetPropertyItem(PropertyTagOrientation, size, item) !=
            Gdiplus::Ok ||
        item->type != PropertyTagTypeShort || !item->value ||
        item->length < sizeof(USHORT))
        return;
    Gdiplus::RotateFlipType rotation;
    switch (*static_cast<const USHORT*>(item->value)) {
        case 2:
            rotation = Gdiplus::RotateNoneFlipX;
            break;
        case 3:
            rotation = Gdiplus::Rotate180FlipNone;
            break;
        case 4:
            rotation = Gdiplus::RotateNoneFlipY;
            break;
        case 5:
            rotation = Gdiplus::Rotate90FlipX;
            break;
        case 6:
            rotation = Gdiplus::Rotate90FlipNone;
            break;
        case 7:
            rotation = Gdiplus::Rotate270FlipX;
            break;
        case 8:
            rotation = Gdiplus::Rotate270FlipNone;
            break;
        default:
            return;
    }
    image.RotateFlip(rotation);
}

// Decodes and resizes an image into a top-down 32-bit DIB section. Runs on the
// loader thread; only GDI+ and GDI objects that are not thread-affine are used.
LoadResult DecodeImage(const LoadRequest& request) {
    LoadResult result;
    result.serial = request.serial;
    result.path = request.path;
    result.stamp = request.stamp;
    if (request.width <= 0 || request.height <= 0)
        return result;
    Gdiplus::Bitmap source(request.path.c_str());
    if (source.GetLastStatus() != Gdiplus::Ok || !source.GetWidth() ||
        !source.GetHeight())
        return result;
    ApplyExifOrientation(source);
    BITMAPINFO info{};
    info.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    info.bmiHeader.biWidth = request.width;
    info.bmiHeader.biHeight = -request.height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* pixels = nullptr;
    HBITMAP bitmap =
        CreateDIBSection(nullptr, &info, DIB_RGB_COLORS, &pixels, nullptr, 0);
    if (!bitmap || !pixels) {
        if (bitmap)
            DeleteObject(bitmap);
        return result;
    }
    bool ok = false;
    {
        Gdiplus::Bitmap canvas(request.width, request.height, request.width * 4,
                               PixelFormat32bppRGB, static_cast<BYTE*>(pixels));
        Gdiplus::Graphics graphics(&canvas);
        if (canvas.GetLastStatus() == Gdiplus::Ok &&
            graphics.GetLastStatus() == Gdiplus::Ok) {
            graphics.Clear(Gdiplus::Color(255, 0, 0, 0));
            graphics.SetInterpolationMode(
                Gdiplus::InterpolationModeHighQualityBicubic);
            graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHighQuality);
            double scale =
                std::max(double(request.width) / source.GetWidth(),
                         double(request.height) / source.GetHeight());
            float w = static_cast<float>(source.GetWidth() * scale),
                  h = static_cast<float>(source.GetHeight() * scale);
            Gdiplus::ImageAttributes attributes;
            attributes.SetWrapMode(Gdiplus::WrapModeTileFlipXY);
            ok = graphics.DrawImage(
                     &source,
                     Gdiplus::RectF((request.width - w) / 2,
                                    (request.height - h) / 2, w, h),
                     0, 0, static_cast<float>(source.GetWidth()),
                     static_cast<float>(source.GetHeight()), Gdiplus::UnitPixel,
                     &attributes) == Gdiplus::Ok;
        }
    }
    if (!ok) {
        DeleteObject(bitmap);
        return result;
    }
    GdiFlush();
    result.bitmap = bitmap;
    result.pixels = pixels;
    return result;
}

void PushLoadResult(LoadResult&& result) {
    EnterCriticalSection(&g_loadLock);
    g_loadResults.push_back(std::move(result));
    LeaveCriticalSection(&g_loadLock);
    SetEvent(g_loadDone);
}
bool PopLoadRequest(LoadRequest& request) {
    EnterCriticalSection(&g_loadLock);
    bool available = !g_loadQueue.empty();
    if (available) {
        request = std::move(g_loadQueue.front());
        g_loadQueue.erase(g_loadQueue.begin());
    }
    LeaveCriticalSection(&g_loadLock);
    return available;
}
DWORD WINAPI LoaderThread(void*) {
    HANDLE events[]{g_loaderStop, g_loadWake};
    while (WaitForMultipleObjects(2, events, FALSE, INFINITE) ==
           WAIT_OBJECT_0 + 1) {
        LoadRequest request;
        while (WaitForSingleObject(g_loaderStop, 0) == WAIT_TIMEOUT &&
               PopLoadRequest(request))
            PushLoadResult(DecodeImage(request));
    }
    return 0;
}
void RequestLoad(LoadRequest&& request) {
    if (!g_loaderThread) {
        // Synchronous fallback if the loader thread could not be created.
        PushLoadResult(DecodeImage(request));
        return;
    }
    EnterCriticalSection(&g_loadLock);
    // Only the newest request per pane matters.
    g_loadQueue.erase(std::remove_if(g_loadQueue.begin(), g_loadQueue.end(),
                                     [&](const LoadRequest& queued) {
                                         return queued.serial == request.serial;
                                     }),
                      g_loadQueue.end());
    g_loadQueue.push_back(std::move(request));
    LeaveCriticalSection(&g_loadLock);
    SetEvent(g_loadWake);
}
void StopLoader() {
    if (g_loaderThread) {
        SetEvent(g_loaderStop);
        WaitForSingleObject(g_loaderThread, INFINITE);
        CloseHandle(g_loaderThread);
        g_loaderThread = nullptr;
    }
    if (!g_loadLockReady)
        return;
    EnterCriticalSection(&g_loadLock);
    g_loadQueue.clear();
    for (auto& result : g_loadResults)
        if (result.bitmap)
            DeleteObject(result.bitmap);
    g_loadResults.clear();
    LeaveCriticalSection(&g_loadLock);
}

// D3D11 destroys released objects lazily, on the next flush of the immediate
// context. Swap chains released between frames could pile up there; flush so
// they are freed at once.
void FlushDeferredDestruction() {
    if (!g_d3dDevice)
        return;
    ID3D11DeviceContext* immediate = nullptr;
    g_d3dDevice->GetImmediateContext(&immediate);
    if (immediate) {
        immediate->Flush();
        immediate->Release();
    }
}

// ---------------------------------------------------------------------------

struct Pane {
    uint64_t serial = g_nextPaneSerial++;
    Display display;
    Options options;
    HWND window = nullptr;
    bool shown = false;
    // Decoded image, larger than the monitor by the travel on each side. The
    // CPU copy (bitmap/pixels) is dropped once it is on the GPU; imageReady
    // stays true and a lost renderer decodes the file again.
    HBITMAP bitmap = nullptr;
    void* pixels = nullptr;
    bool imageReady = false;
    HANDLE frameWait = nullptr;  // Swap chain frame-latency waitable.
    int width = 0, height = 0, cacheWidth = 0, cacheHeight = 0;
    int cropX = 0, cropY = 0;  // Whole-pixel offsets when subpixel is off.
    // GPU renderer: Direct2D into a composition swap chain, attached to the
    // window through DirectComposition.
    IDXGISwapChain1* swap = nullptr;
    IDCompositionTarget* compositionTarget = nullptr;
    IDCompositionVisual* visual = nullptr;
    ID2D1DeviceContext* context = nullptr;
    ID2D1Bitmap1* swapTarget = nullptr;
    ID2D1Bitmap1* source = nullptr;
    ID2D1Effect* perspectiveEffect = nullptr;
    ID2D1Effect* colorEffect = nullptr;
    ID2D1Effect* whiteEffect = nullptr;
    ID2D1Image* output = nullptr;  // Image drawn each frame.
    bool effectsDisabled = false;
    bool dirty = true;
    double retryRender = 0;
    int failures = 0;
    double perspectiveZoom = 1;
    // Motion state.
    double x = 0, y = 0, vx = 0, vy = 0, acceptedX = 0, acceptedY = 0;
    double submittedX = 0, submittedY = 0;
    double tiltX = 0, tiltY = 0, tiltVx = 0, tiltVy = 0;
    double submittedTiltX = 0, submittedTiltY = 0;
    bool paused = false;
    // Image bookkeeping.
    std::wstring path, pendingPath, failedPath;
    FILETIME stamp{}, pendingStamp{}, failedStamp{};
    bool loading = false;
    // Wallpaper effects. still: no parallax motion on this pane.
    bool still = false, fxWanted = false, fxOn = false, fxPaused = false;
    std::vector<Particle> particles;
    std::vector<D2D1_RECT_F> fxDest;
    std::vector<D2D1_COLOR_F> fxColors;
    std::vector<D2D1_MATRIX_3X2_F> fxXforms;
    std::vector<D2D1_RECT_U> fxSrc;
    double fxClock = 0, fxNextMeteor = 0;
    uint32_t fxSeed = 0x9E3779B9u;
    ID2D1DeviceContext3* fxContext = nullptr;
    ID2D1SpriteBatch* fxBatch = nullptr;
    ID2D1Bitmap1* fxAtlas = nullptr;       // 64 px cells, larger sprites.
    ID2D1Bitmap1* fxAtlasSmall = nullptr;  // 16 px cells, small sprites.
    ID2D1Bitmap1* fxFog = nullptr;
    ID2D1BitmapBrush* fxFogBrush = nullptr;
    ID2D1RadialGradientBrush* fxVignette = nullptr;
    // HDR only: effects draw into fxLayer, then convert like the wallpaper.
    ID2D1Bitmap1* fxLayer = nullptr;
    ID2D1Effect* fxColor = nullptr;
    ID2D1Effect* fxWhite = nullptr;
    ID2D1Image* fxLayerOut = nullptr;
    UINT32 fxBatchSize = 0;

    Pane() = default;
    Pane(const Pane&) = delete;
    Pane& operator=(const Pane&) = delete;
    void FreeFx() {
        ReleaseCom(fxLayerOut);
        ReleaseCom(fxWhite);
        ReleaseCom(fxColor);
        ReleaseCom(fxLayer);
        ReleaseCom(fxVignette);
        ReleaseCom(fxFogBrush);
        ReleaseCom(fxFog);
        ReleaseCom(fxAtlasSmall);
        ReleaseCom(fxAtlas);
        ReleaseCom(fxBatch);
        ReleaseCom(fxContext);
        fxBatchSize = 0;
        fxOn = false;
    }
    void FreeRenderer() {
        FreeFx();
        bool composed = compositionTarget || visual;
        if (output)
            output->Release();
        if (whiteEffect)
            whiteEffect->Release();
        if (colorEffect)
            colorEffect->Release();
        if (perspectiveEffect)
            perspectiveEffect->Release();
        if (source)
            source->Release();
        if (context)
            context->SetTarget(nullptr);
        if (swapTarget)
            swapTarget->Release();
        if (context)
            context->Release();
        if (visual)
            visual->Release();
        if (compositionTarget)
            compositionTarget->Release();
        if (swap)
            swap->Release();
        if (frameWait)
            CloseHandle(frameWait);
        frameWait = nullptr;
        bool released = swap || context;
        output = nullptr;
        whiteEffect = colorEffect = perspectiveEffect = nullptr;
        source = swapTarget = nullptr;
        context = nullptr;
        visual = nullptr;
        compositionTarget = nullptr;
        swap = nullptr;
        if (composed && g_dcomp)
            g_dcomp->Commit();
        if (released)
            FlushDeferredDestruction();
    }
    void FreeCpuCopy() {
        if (bitmap)
            DeleteObject(bitmap);
        bitmap = nullptr;
        pixels = nullptr;
    }
    void FreeImage() {
        FreeRenderer();
        FreeCpuCopy();
        imageReady = false;
    }
    ~Pane() {
        // Release the swap chain and composition target before the window.
        FreeImage();
        if (window && IsWindow(window))
            DestroyWindow(window);
    }
};
// Panes own GPU resources and windows created on the render thread. They are
// released explicitly in RenderThread's teardown, never by the automatic
// destructor at process shutdown.
[[clang::no_destroy]] std::optional<std::vector<std::unique_ptr<Pane>>> g_panes;
std::vector<Display> g_layout;

// Hides a pane so the regular Windows wallpaper shows through until the pane
// renders again.
void HidePane(Pane& pane) {
    if (pane.shown && pane.window && IsWindow(pane.window))
        ShowWindow(pane.window, SW_HIDE);
    pane.shown = false;
    pane.dirty = true;
}
Pane* FindPane(uint64_t serial) {
    for (auto& pane : *g_panes)
        if (pane->serial == serial)
            return pane.get();
    return nullptr;
}

// ---------------------------------------------------------------------------
// Settings.

std::wstring StringSetting(const wchar_t* key) {
    const wchar_t* value = Wh_GetStringSetting(key);
    std::wstring result = value ? value : L"";
    if (value)
        Wh_FreeStringSetting(value);
    return result;
}
std::wstring NormalizePath(std::wstring path) {
    const wchar_t* blanks = L" \t\r\n";
    size_t first = path.find_first_not_of(blanks);
    if (first == std::wstring::npos)
        return L"";
    path = path.substr(first, path.find_last_not_of(blanks) - first + 1);
    if (path.size() >= 2 && path.front() == L'"' && path.back() == L'"')
        path = path.substr(1, path.size() - 2);
    if (path.find(L'%') != std::wstring::npos) {
        DWORD needed = ExpandEnvironmentStringsW(path.c_str(), nullptr, 0);
        if (needed) {
            std::wstring expanded(needed, L'\0');
            DWORD written =
                ExpandEnvironmentStringsW(path.c_str(), &expanded[0], needed);
            if (written && written <= needed) {
                expanded.resize(written - 1);
                path = std::move(expanded);
            }
        }
    }
    return path;
}
Options Preset(const std::wstring& name) {
    Options options;
    if (name == L"silk") {
        options.x = 22;
        options.y = 12;
        options.response = 1050;
        options.threshold = 0.08;
    } else if (name == L"depth") {
        options.x = 32;
        options.y = 18;
        options.response = 850;
        options.threshold = 0.04;
    } else if (name == L"cinema") {
        options.x = 42;
        options.y = 24;
        options.response = 1350;
        options.threshold = 0.10;
    }
    return options;  // Elegance also covers missing or unknown values.
}
void ReadPerspective(Options& options, const std::wstring& prefix) {
    options.perspectiveX =
        std::clamp(Wh_GetIntSetting((prefix + L"perspectiveX").c_str()), 0, 8);
    options.perspectiveY =
        std::clamp(Wh_GetIntSetting((prefix + L"perspectiveY").c_str()), 0, 8);
    options.perspectiveDepth = std::clamp(
        Wh_GetIntSetting((prefix + L"perspectiveDepth").c_str()), 0, 200);
    options.perspectiveAutoZoom =
        Wh_GetIntSetting((prefix + L"perspectiveAutoZoom").c_str()) != 0;
}
void ReadEffects();
void ReadSettings() {
    g_defaults = Preset(StringSetting(L"parallax.motionPreset"));
    if (Wh_GetIntSetting(L"parallax.manualMotion")) {
        g_defaults.x = std::clamp(Wh_GetIntSetting(L"parallax.strength"), 0, 150);
        g_defaults.y = std::clamp(Wh_GetIntSetting(L"parallax.strengthY"), 0, 150);
        g_defaults.response =
            std::clamp(Wh_GetIntSetting(L"parallax.responseMs"), 200, 2500);
    }
    int threshold = std::clamp(Wh_GetIntSetting(L"parallax.thresholdPercent"), -1, 20);
    if (threshold >= 0)
        g_defaults.threshold = threshold / 50.0;
    g_defaults.opposite = Wh_GetIntSetting(L"parallax.opposite") != 0;
    g_defaults.perspective = Wh_GetIntSetting(L"parallax.perspective") != 0;
    ReadPerspective(g_defaults, L"parallax.");
    g_independent = Wh_GetIntSetting(L"parallax.independent") != 0;
    g_pauseFullscreen = Wh_GetIntSetting(L"parallax.pauseFullscreen") != 0;
    g_requestedFps = Wh_GetIntSetting(L"parallax.smoothFps");
    if (g_requestedFps)
        g_requestedFps = std::clamp(g_requestedFps, 30, 240);
    g_smoothRendering = Wh_GetIntSetting(L"parallax.smoothRendering") != 0;
    g_hdrColorManagement = Wh_GetIntSetting(L"parallax.hdrColorManagement") != 0;
    g_rules.clear();
    for (int i = 0; i < 32; ++i) {
        std::wstring prefix = L"parallax.monitors[" + std::to_wstring(i) + L"].";
        Rule rule;
        rule.selector = StringSetting((prefix + L"monitor").c_str());
        if (rule.selector.empty())
            break;
        std::wstring preset = StringSetting((prefix + L"preset").c_str());
        rule.options = preset.empty() || preset == L"inherit" ? g_defaults
                                                              : Preset(preset);
        if (threshold >= 0)
            rule.options.threshold = threshold / 50.0;
        rule.options.enabled =
            Wh_GetIntSetting((prefix + L"enabled").c_str()) != 0;
        if (Wh_GetIntSetting((prefix + L"manualMotion").c_str())) {
            rule.options.x = std::clamp(
                Wh_GetIntSetting((prefix + L"strengthX").c_str()), 0, 150);
            rule.options.y = std::clamp(
                Wh_GetIntSetting((prefix + L"strengthY").c_str()), 0, 150);
            rule.options.response = std::clamp(
                Wh_GetIntSetting((prefix + L"responseMs").c_str()), 200, 2500);
        }
        // Direction and perspective inherit the global settings independently
        // of the motion preset.
        std::wstring direction = StringSetting((prefix + L"direction").c_str());
        rule.options.opposite = direction == L"opposite" ? true
                                : direction == L"follow" ? false
                                                         : g_defaults.opposite;
        rule.options.perspective = g_defaults.perspective;
        rule.options.perspectiveX = g_defaults.perspectiveX;
        rule.options.perspectiveY = g_defaults.perspectiveY;
        rule.options.perspectiveDepth = g_defaults.perspectiveDepth;
        rule.options.perspectiveAutoZoom = g_defaults.perspectiveAutoZoom;
        std::wstring perspectiveMode =
            StringSetting((prefix + L"perspectiveMode").c_str());
        if (perspectiveMode == L"off") {
            rule.options.perspective = false;
        } else if (perspectiveMode == L"custom") {
            rule.options.perspective = true;
            ReadPerspective(rule.options, prefix);
        }
        rule.options.image =
            NormalizePath(StringSetting((prefix + L"image").c_str()));
        g_rules.push_back(std::move(rule));
    }
    ReadEffects();
}

// New settings read 0 or "" for people updating from an older version, so 0
// and "" always mean the default here.
int IntOr(const wchar_t* key, int fallback, int low, int high) {
    int value = Wh_GetIntSetting(key);
    return value ? std::clamp(value, low, high) : fallback;
}
void ReadEffects() {
    g_motionOn = Wh_GetIntSetting(L"parallax.enabled") != 0;
    g_fx = FxSettings{};
    static const struct {
        const wchar_t* name;
        Fx type;
    } kTypes[] = {
        {L"snow", Fx::Snow},           {L"heavySnow", Fx::HeavySnow},
        {L"rain", Fx::Rain},           {L"drizzle", Fx::Drizzle},
        {L"sparkles", Fx::Sparkles},   {L"fireflies", Fx::Fireflies},
        {L"stars", Fx::Stars},         {L"shootingStars", Fx::ShootingStars},
        {L"leaves", Fx::Leaves},       {L"petals", Fx::Petals},
        {L"bubbles", Fx::Bubbles},     {L"dust", Fx::Dust},
        {L"embers", Fx::Embers},       {L"fog", Fx::Fog},
    };
    static const struct {
        const wchar_t* name;
        Look look;
    } kLooks[] = {
        {L"blur", Look::Blur}, {L"vignette", Look::Vignette},
        {L"dim", Look::Dim},   {L"mono", Look::Mono},
        {L"warm", Look::Warm}, {L"cool", Look::Cool},
    };
    std::wstring type = StringSetting(L"effects.type");
    for (const auto& t : kTypes)
        if (type == t.name)
            g_fx.type = t.type;
    std::wstring look = StringSetting(L"effects.look");
    for (const auto& l : kLooks)
        if (look == l.name)
            g_fx.look = l.look;
    g_fx.blur = IntOr(L"effects.blurStrength", 6, 1, 30);
    g_fx.amount = IntOr(L"effects.amount", 100, 10, 300);
    g_fx.speed = IntOr(L"effects.speed", 100, 20, 300);
    g_fx.size = IntOr(L"effects.size", 100, 40, 300);
    g_fx.wind = std::clamp(Wh_GetIntSetting(L"effects.wind"), -100, 100);
    g_fx.opacity = IntOr(L"effects.opacity", 85, 5, 100);
    g_fx.depth = StringSetting(L"effects.depth") != L"flat";
    g_fx.mouse = Wh_GetIntSetting(L"effects.mouseReact") != 0;
    g_fx.pauseMaximized = Wh_GetIntSetting(L"effects.runBehindMaximized") == 0;
    g_fx.primaryOnly = StringSetting(L"effects.screens") == L"primary";
    std::wstring rate = StringSetting(L"effects.frameRate");
    g_fx.frameRate = rate == L"30" ? 30 : rate == L"full" ? 0 : 60;
}
bool FxActive() {
    return g_fx.type != Fx::None || g_fx.look != Look::None;
}
bool FxWantedFor(const Display& d) {
    return FxActive() &&
           (!g_fx.primaryOnly || (d.rect.left == 0 && d.rect.top == 0));
}

bool UsesPerspective(const Pane& pane) {
    return g_smoothRendering && pane.options.perspective &&
           (pane.options.perspectiveX || pane.options.perspectiveY);
}
bool UsesHdr(const Pane& pane) {
    return g_smoothRendering && g_hdrColorManagement && pane.display.hdr;
}
bool WantsEffects(const Pane& pane) {
    return UsesHdr(pane) || UsesPerspective(pane);
}

bool Matches(const std::wstring& selector, const Display& d) {
    std::wstring shortName = d.name;
    if (shortName.rfind(L"\\\\.\\", 0) == 0)
        shortName.erase(0, 4);
    return !selector.empty() &&
           (!_wcsicmp(selector.c_str(), d.name.c_str()) ||
            !_wcsicmp(selector.c_str(), shortName.c_str()) ||
            (!d.id.empty() && !_wcsicmp(selector.c_str(), d.id.c_str())));
}
Options OptionsFor(const Display& d) {
    for (const auto& rule : g_rules)
        if (Matches(rule.selector, d))
            return rule.options;
    return g_defaults;
}

// ---------------------------------------------------------------------------
// Display enumeration.

// Reads the HDR state and SDR content brightness of every monitor, matched by
// its GDI device name (e.g. "\\.\DISPLAY1"), from one display-config query.
// (Before 1.3.0 every monitor ran its own query, every 2 seconds.) Windows'
// automatic color management on SDR monitors also reports advanced color as
// enabled; those report wideColorEnforced and are treated as SDR.
void ReadDisplayColors(std::vector<Display>& displays) {
    UINT32 pathCount = 0, modeCount = 0;
    if (displays.empty() ||
        GetDisplayConfigBufferSizes(QDC_ONLY_ACTIVE_PATHS, &pathCount,
                                    &modeCount) != ERROR_SUCCESS ||
        !pathCount)
        return;
    std::vector<DISPLAYCONFIG_PATH_INFO> paths(pathCount);
    std::vector<DISPLAYCONFIG_MODE_INFO> modes(modeCount);
    if (QueryDisplayConfig(QDC_ONLY_ACTIVE_PATHS, &pathCount, paths.data(),
                           &modeCount, modes.data(), nullptr) != ERROR_SUCCESS)
        return;
    paths.resize(pathCount);
    for (const auto& path : paths) {
        DISPLAYCONFIG_SOURCE_DEVICE_NAME source{};
        source.header.type = DISPLAYCONFIG_DEVICE_INFO_GET_SOURCE_NAME;
        source.header.size = sizeof(source);
        source.header.adapterId = path.sourceInfo.adapterId;
        source.header.id = path.sourceInfo.id;
        if (DisplayConfigGetDeviceInfo(&source.header) != ERROR_SUCCESS)
            continue;
        Display* match = nullptr;
        for (auto& d : displays)
            if (!_wcsicmp(source.viewGdiDeviceName, d.name.c_str())) {
                match = &d;
                break;
            }
        if (!match)
            continue;
        Display& display = *match;
        DISPLAYCONFIG_GET_ADVANCED_COLOR_INFO color{};
        color.header.type = DISPLAYCONFIG_DEVICE_INFO_GET_ADVANCED_COLOR_INFO;
        color.header.size = sizeof(color);
        color.header.adapterId = path.targetInfo.adapterId;
        color.header.id = path.targetInfo.id;
        display.hdr =
            DisplayConfigGetDeviceInfo(&color.header) == ERROR_SUCCESS &&
            color.advancedColorEnabled && !color.wideColorEnforced;
        if (display.hdr) {
            SdrWhiteLevelInfo white{};
            white.header.type = kGetSdrWhiteLevel;
            white.header.size = sizeof(white);
            white.header.adapterId = path.targetInfo.adapterId;
            white.header.id = path.targetInfo.id;
            if (DisplayConfigGetDeviceInfo(&white.header) == ERROR_SUCCESS &&
                white.sdrWhiteLevel >= 1000)
                display.sdrWhiteLevel = std::min<ULONG>(
                    white.sdrWhiteLevel, 1000 * 10000 / 80);  // 10000 nits.
        }
    }
}

BOOL CALLBACK EnumerateDisplay(HMONITOR monitor, HDC, LPRECT, LPARAM data) {
    MONITORINFOEXW info{};
    info.cbSize = sizeof(info);
    if (!GetMonitorInfoW(monitor, &info))
        return TRUE;
    Display d;
    d.rect = info.rcMonitor;
    d.name = info.szDevice;
    DISPLAY_DEVICEW device{};
    device.cb = sizeof(device);
    if (EnumDisplayDevicesW(info.szDevice, 0, &device,
                            EDD_GET_DEVICE_INTERFACE_NAME))
        d.id = device.DeviceID;
    reinterpret_cast<std::vector<Display>*>(data)->push_back(std::move(d));
    return TRUE;
}
std::vector<Display> Displays() {
    std::vector<Display> displays;
    EnumDisplayMonitors(nullptr, nullptr, EnumerateDisplay,
                        reinterpret_cast<LPARAM>(&displays));
    ReadDisplayColors(displays);
    std::sort(
        displays.begin(), displays.end(),
        [](const Display& a, const Display& b) { return a.name < b.name; });
    return displays;
}
// The SDR brightness is deliberately excluded: it is applied in place without
// rebuilding the panes.
bool SameLayout(const std::vector<Display>& a, const std::vector<Display>& b) {
    if (a.size() != b.size())
        return false;
    for (size_t i = 0; i < a.size(); ++i)
        if (a[i].name != b[i].name || a[i].id != b[i].id ||
            a[i].hdr != b[i].hdr || !EqualRect(&a[i].rect, &b[i].rect))
            return false;
    return true;
}

// ---------------------------------------------------------------------------
// Desktop attachment.

// The process that owns the desktop (Progman). The mod runs in its own
// process, so windows are matched against the shell's process instead.
DWORD ShellProcessId() {
    DWORD process = 0;
    if (HWND shell = GetShellWindow())
        GetWindowThreadProcessId(shell, &process);
    return process;
}
struct IconHostSearch {
    DWORD shellProcess;
    HWND result;
};
BOOL CALLBACK FindIconHost(HWND window, LPARAM data) {
    auto search = reinterpret_cast<IconHostSearch*>(data);
    DWORD process = 0;
    GetWindowThreadProcessId(window, &process);
    if (process == search->shellProcess && IsWindowVisible(window) &&
        FindWindowExW(window, nullptr, L"SHELLDLL_DefView", nullptr)) {
        search->result = window;
        return FALSE;
    }
    return TRUE;
}
HWND FindWallpaperHost(HWND& iconView) {
    iconView = nullptr;
    DWORD shellProcess = ShellProcessId();
    if (!shellProcess)
        return nullptr;
    HWND progman = FindWindowW(L"Progman", nullptr);
    DWORD owner = 0;
    if (progman) {
        GetWindowThreadProcessId(progman, &owner);
        HWND view =
            FindWindowExW(progman, nullptr, L"SHELLDLL_DefView", nullptr);
        HWND wallpaper = FindWindowExW(progman, nullptr, L"WorkerW", nullptr);
        if (owner == shellProcess && view && wallpaper &&
            (GetWindowLongPtrW(progman, GWL_EXSTYLE) &
             WS_EX_NOREDIRECTIONBITMAP) &&
            (GetWindowLongPtrW(view, GWL_EXSTYLE) & WS_EX_LAYERED)) {
            iconView = view;
            return progman;
        }
    }
    IconHostSearch search{shellProcess, nullptr};
    EnumWindows(FindIconHost, reinterpret_cast<LPARAM>(&search));
    if (!search.result)
        return nullptr;
    HWND host = FindWindowExW(nullptr, search.result, L"WorkerW", nullptr);
    owner = 0;
    if (host)
        GetWindowThreadProcessId(host, &owner);
    if (!host || !IsWindowVisible(host) || owner != shellProcess ||
        FindWindowExW(host, nullptr, L"SHELLDLL_DefView", nullptr))
        return nullptr;
    return host;
}
bool Position(Pane& pane, UINT flags) {
    if (!pane.window || !IsWindow(pane.window))
        return false;
    if (!IsWindow(g_parent) || (g_icons && !IsWindow(g_icons)))
        return false;
    POINT origin{pane.display.rect.left, pane.display.rect.top};
    MapWindowPoints(nullptr, g_parent, &origin, 1);
    return SetWindowPos(pane.window, g_icons ? g_icons : HWND_BOTTOM, origin.x,
                        origin.y, pane.width, pane.height,
                        SWP_NOACTIVATE | flags) != FALSE;
}
bool LayerOrderValid(const Pane& pane) {
    if (!g_icons)
        return true;
    for (HWND previous = GetWindow(pane.window, GW_HWNDPREV); previous;
         previous = GetWindow(previous, GW_HWNDPREV)) {
        if (previous == g_icons)
            return true;
        wchar_t name[64]{};
        GetClassNameW(previous, name, ARRAYSIZE(name));
        if (!wcscmp(name, L"WorkerW"))
            return false;
    }
    return false;
}

// ---------------------------------------------------------------------------
// Images.

bool WallpaperPath(const Pane& pane, std::wstring& path) {
    if (!pane.options.image.empty()) {
        path = pane.options.image;
        return true;
    }
    if (g_wallpaper) {
        LPWSTR value = nullptr;
        // The hardware path normally matches IDesktopWallpaper's identifier.
        HRESULT hr =
            pane.display.id.empty()
                ? E_FAIL
                : g_wallpaper->GetWallpaper(pane.display.id.c_str(), &value);
        if (SUCCEEDED(hr)) {
            path = value ? value : L"";
            CoTaskMemFree(value);
            return true;
        }
        CoTaskMemFree(value);
        // Match by screen rectangle if a driver uses a different identifier.
        UINT count = 0;
        if (SUCCEEDED(g_wallpaper->GetMonitorDevicePathCount(&count))) {
            for (UINT i = 0; i < count; ++i) {
                LPWSTR id = nullptr;
                RECT rect{};
                if (g_wallpaper->GetMonitorDevicePathAt(i, &id) == S_OK && id &&
                    g_wallpaper->GetMonitorRECT(id, &rect) == S_OK &&
                    EqualRect(&rect, &pane.display.rect)) {
                    value = nullptr;
                    hr = g_wallpaper->GetWallpaper(id, &value);
                    if (SUCCEEDED(hr))
                        path = value ? value : L"";
                    CoTaskMemFree(value);
                    CoTaskMemFree(id);
                    return SUCCEEDED(hr);
                }
                CoTaskMemFree(id);
            }
        }
        return false;  // Don't substitute another monitor's wallpaper on a
                       // transient failure.
    }
    wchar_t fallback[MAX_PATH * 4]{};
    if (!SystemParametersInfoW(SPI_GETDESKWALLPAPER, ARRAYSIZE(fallback),
                               fallback, 0))
        return false;
    path = fallback;
    return true;
}
FILETIME FileStamp(const std::wstring& path) {
    WIN32_FILE_ATTRIBUTE_DATA data{};
    if (!GetFileAttributesExW(path.c_str(), GetFileExInfoStandard, &data))
        return {};
    return data.ftLastWriteTime;
}

void RefreshImage(Pane& pane) {
    if (!pane.window || !IsWindow(pane.window))
        return;
    std::wstring path;
    if (!WallpaperPath(pane, path))
        return;
    if (!pane.window || !IsWindow(pane.window))
        return;  // COM can dispatch window messages.
    if (path.empty()) {
        HidePane(pane);
        pane.FreeImage();
        pane.path.clear();
        pane.stamp = {};
        pane.loading = false;
        pane.failedPath.clear();
        return;
    }
    FILETIME stamp = FileStamp(path);
    if (pane.imageReady && path == pane.path && SameStamp(stamp, pane.stamp))
        return;
    if (pane.loading && path == pane.pendingPath &&
        SameStamp(stamp, pane.pendingStamp))
        return;
    // A file that failed to load is retried only after it changes.
    if (path == pane.failedPath && SameStamp(stamp, pane.failedStamp))
        return;
    pane.loading = true;
    pane.pendingPath = path;
    pane.pendingStamp = stamp;
    LoadRequest request;
    request.serial = pane.serial;
    request.path = path;
    request.stamp = stamp;
    request.width = pane.cacheWidth;
    request.height = pane.cacheHeight;
    RequestLoad(std::move(request));
}
bool InstallImage(Pane& pane, LoadResult& result) {
    pane.FreeImage();
    pane.bitmap = result.bitmap;
    pane.pixels = result.pixels;
    pane.imageReady = true;
    result.bitmap = nullptr;
    pane.path = result.path;
    pane.stamp = result.stamp;
    pane.failedPath.clear();
    pane.x = pane.y = pane.vx = pane.vy = 0;
    pane.acceptedX = pane.acceptedY = 0;
    pane.submittedX = pane.submittedY = 0;
    pane.tiltX = pane.tiltY = pane.tiltVx = pane.tiltVy = 0;
    pane.submittedTiltX = pane.submittedTiltY = 0;
    pane.cropX = pane.options.x;
    pane.cropY = pane.options.y;
    pane.retryRender = 0;
    pane.failures = 0;
    pane.dirty = true;  // Rendered and shown on the next frame.
    return true;
}
void ProcessLoadResults() {
    std::vector<LoadResult> results;
    EnterCriticalSection(&g_loadLock);
    results.swap(g_loadResults);
    LeaveCriticalSection(&g_loadLock);
    for (auto& result : results) {
        Pane* pane = FindPane(result.serial);
        // Discard results for destroyed panes and superseded requests.
        if (pane && pane->loading && result.path == pane->pendingPath &&
            SameStamp(result.stamp, pane->pendingStamp) && pane->window &&
            IsWindow(pane->window)) {
            pane->loading = false;
            if (!result.bitmap || !InstallImage(*pane, result)) {
                pane->failedPath = result.path;
                pane->failedStamp = result.stamp;
                Wh_Log(
                    L"Unable to load the image for %s (unreadable or "
                    L"unsupported format): %s",
                    pane->display.name.c_str(), result.path.c_str());
            }
        }
        if (result.bitmap)
            DeleteObject(result.bitmap);
    }
}

// ---------------------------------------------------------------------------
// Perspective geometry.

struct TiltCoefficients {
    double a, b, c, d, p, q;
};
TiltCoefficients Tilt(const Pane& pane, double tiltX, double tiltY) {
    constexpr double radians = 3.14159265358979323846 / 180.0;
    double ry = tiltX * pane.options.perspectiveX * radians;
    double rx = -tiltY * pane.options.perspectiveY * radians;
    // At 100% intensity the virtual camera sits one screen size away, which
    // makes the keystone of a few degrees of tilt clearly visible (about 7%
    // of the screen height at 4 degrees) instead of reading as extra
    // translation.
    double inverseDistance = (pane.options.perspectiveDepth / 100.0) /
                             std::max(pane.width, pane.height);
    return {std::cos(ry),
            std::sin(rx) * std::sin(ry),
            0,
            std::cos(rx),
            -std::sin(ry) * inverseDistance,
            std::sin(rx) * std::cos(ry) * inverseDistance};
}
// Inverse-projects the viewport corners into the source crop. Positive
// homogeneous W and a convex quadrilateral make corner containment sufficient
// for the whole viewport. The travel margin is ignored, which keeps the test
// valid for any translation. A one-pixel guard avoids sampling the border.
bool CoversViewport(const Pane& pane, const TiltCoefficients& t, double zoom) {
    double cx = pane.width * 0.5, cy = pane.height * 0.5;
    double limitX = cx - std::min(1.0, cx * 0.01);
    double limitY = cy - std::min(1.0, cy * 0.01);
    for (int ix = -1; ix <= 1; ix += 2) {
        for (int iy = -1; iy <= 1; iy += 2) {
            double u = ix * cx / zoom, v = iy * cy / zoom;
            double aa = t.a - u * t.p, bb = t.b - u * t.q;
            double cc = t.c - v * t.p, dd = t.d - v * t.q;
            double determinant = aa * dd - bb * cc;
            if (std::abs(determinant) < 1e-9)
                return false;
            double sx = (u * dd - bb * v) / determinant;
            double sy = (aa * v - u * cc) / determinant;
            if (1 + t.p * sx + t.q * sy <= 0 || std::abs(sx) > limitX ||
                std::abs(sy) > limitY)
                return false;
        }
    }
    return true;
}
// Constant zoom that covers the viewport over the whole tilt range, so the
// image does not visibly zoom in and out while the tilt changes.
double PerspectiveZoom(const Pane& pane) {
    if (!UsesPerspective(pane) || !pane.options.perspectiveAutoZoom ||
        pane.width <= 0 || pane.height <= 0)
        return 1;
    double zoom = 1;
    for (int i = -4; i <= 4; ++i) {
        for (int j = -4; j <= 4; ++j) {
            TiltCoefficients t = Tilt(pane, i / 4.0, j / 4.0);
            if (CoversViewport(pane, t, zoom))
                continue;
            double low = zoom, high = 8;
            for (int k = 0; k < 24; ++k) {
                double mid = (low + high) * 0.5;
                if (CoversViewport(pane, t, mid))
                    high = mid;
                else
                    low = mid;
            }
            zoom = high;
        }
    }
    return zoom;
}
D2D1_MATRIX_4X4_F PerspectiveMatrix(const Pane& pane) {
    TiltCoefficients t = Tilt(pane, pane.tiltX, pane.tiltY);
    double zoom = pane.perspectiveZoom;
    double cx = pane.width * 0.5, cy = pane.height * 0.5;
    double sourceX = cx + pane.options.x + pane.x;
    double sourceY = cy + pane.options.y + pane.y;
    D2D1_MATRIX_4X4_F m{};
    m._11 = float(zoom * t.a + cx * t.p);
    m._12 = float(zoom * t.c + cy * t.p);
    m._14 = float(t.p);
    m._21 = float(zoom * t.b + cx * t.q);
    m._22 = float(zoom * t.d + cy * t.q);
    m._24 = float(t.q);
    m._33 = 1;
    m._41 = float(cx - sourceX * (zoom * t.a + cx * t.p) -
                  sourceY * (zoom * t.b + cx * t.q));
    m._42 = float(cy - sourceX * (zoom * t.c + cy * t.p) -
                  sourceY * (zoom * t.d + cy * t.q));
    m._44 = float(1 - sourceX * t.p - sourceY * t.q);
    return m;
}

// ---------------------------------------------------------------------------
// Rendering: Direct3D 11 + Direct2D into composition swap chains, attached to
// the pane windows with DirectComposition. This works on the classic WorkerW
// layout and on the layered Windows 11 layout, across processes.

template <typename T>
HRESULT SetProperty(ID2D1Effect* effect, UINT32 index, const T& value) {
    return effect->SetValue(index, D2D1_PROPERTY_TYPE_UNKNOWN,
                            reinterpret_cast<const BYTE*>(&value),
                            sizeof(value));
}
bool IsDeviceLost(HRESULT hr) {
    return hr == DXGI_ERROR_DEVICE_REMOVED || hr == DXGI_ERROR_DEVICE_RESET ||
           hr == DXGI_ERROR_DEVICE_HUNG ||
           hr == static_cast<HRESULT>(D2DERR_RECREATE_TARGET);
}
bool UsesEffects(const Pane& pane) {
    return WantsEffects(pane) && !pane.effectsDisabled;
}

void ReleaseDevice() {
    if (g_panes)
        for (auto& pane : *g_panes)
            pane->FreeRenderer();
    FlushDeferredDestruction();
    if (g_dcomp)
        g_dcomp->Release();
    if (g_dxgiFactory)
        g_dxgiFactory->Release();
    if (g_d2dDevice)
        g_d2dDevice->Release();
    if (g_dxgiDevice)
        g_dxgiDevice->Release();
    if (g_d3dDevice)
        g_d3dDevice->Release();
    g_dcomp = nullptr;
    g_dxgiFactory = nullptr;
    g_d2dDevice = nullptr;
    g_dxgiDevice = nullptr;
    g_d3dDevice = nullptr;
}
// Driver updates, TDRs and remote desktop sessions remove the device. Every
// GPU resource belongs to it, so all of them are recreated.
void HandleDeviceLoss(HRESULT hr) {
    ++g_deviceLosses;
    double delay = Backoff(g_deviceLosses) / 4;  // 0.5 s, 1 s, 2 s ... 15 s.
    if (g_deviceLosses <= kMaxConsecutiveFailures)
        Wh_Log(L"GPU device lost (0x%08lX); recreating the renderer in %d ms",
               static_cast<unsigned long>(hr), static_cast<int>(delay));
    if (g_panes)
        for (auto& pane : *g_panes)
            HidePane(*pane);
    ReleaseDevice();
    g_deviceRetryAt = ClockMs() + delay;
}
bool EnsureDevice() {
    if (g_dcomp) {
        HRESULT reason = g_d3dDevice->GetDeviceRemovedReason();
        if (SUCCEEDED(reason))
            return true;
        HandleDeviceLoss(reason);
    }
    if (!g_d2d || ClockMs() < g_deviceRetryAt)
        return false;
    HRESULT hr = E_FAIL;
    // WARP keeps the mod working without a usable GPU driver.
    for (D3D_DRIVER_TYPE type :
         {D3D_DRIVER_TYPE_HARDWARE, D3D_DRIVER_TYPE_WARP}) {
        D3D_FEATURE_LEVEL level{};
        hr = D3D11CreateDevice(
            nullptr, type, nullptr, D3D11_CREATE_DEVICE_BGRA_SUPPORT, nullptr,
            0, D3D11_SDK_VERSION, &g_d3dDevice, &level, nullptr);
        if (SUCCEEDED(hr)) {
            if (type == D3D_DRIVER_TYPE_WARP)
                Wh_Log(L"Hardware Direct3D unavailable; using WARP");
            break;
        }
    }
    if (SUCCEEDED(hr))
        hr = g_d3dDevice->QueryInterface(IID_PPV_ARGS(&g_dxgiDevice));
    if (SUCCEEDED(hr))
        hr = g_d2d->CreateDevice(g_dxgiDevice, &g_d2dDevice);
    if (SUCCEEDED(hr)) {
        // Direct2D's texture cache is unbounded by default; the effect graph
        // only needs a little of it.
        g_d2dDevice->SetMaximumTextureMemory(64ull * 1024 * 1024);
        IDXGIAdapter* adapter = nullptr;
        hr = g_dxgiDevice->GetAdapter(&adapter);
        if (SUCCEEDED(hr)) {
            hr = adapter->GetParent(IID_PPV_ARGS(&g_dxgiFactory));
            adapter->Release();
        }
    }
    if (SUCCEEDED(hr))
        hr = DCompositionCreateDevice(g_dxgiDevice, IID_PPV_ARGS(&g_dcomp));
    if (SUCCEEDED(hr)) {
        g_deviceFailures = 0;
        return true;
    }
    ReleaseDevice();
    ++g_deviceFailures;
    double delay = Backoff(g_deviceFailures);
    g_deviceRetryAt = ClockMs() + delay;
    if (g_deviceFailures <= kMaxConsecutiveFailures)
        Wh_Log(
            L"Renderer unavailable (0x%08lX); Windows wallpaper shown, "
            L"retry in %d ms%s",
            static_cast<unsigned long>(hr), static_cast<int>(delay),
            g_deviceFailures == kMaxConsecutiveFailures
                ? L" (further failures are not logged)"
                : L"");
    return false;
}

HRESULT ApplyWhiteLevel(Pane& pane) {
    if (!pane.whiteEffect)
        return S_OK;
    // Linear scRGB: 1.0 is 80 nits, so scale to Windows' SDR content
    // brightness. The matrix is 5x4, row-major: R, G, B, A, offset.
    float scale = pane.display.sdrWhiteLevel / 1000.0f;
    float matrix[20]{};
    matrix[0] = matrix[5] = matrix[10] = scale;
    matrix[15] = 1;
    HRESULT hr = SetProperty(pane.whiteEffect, kColorMatrixValue, matrix);
    // The effects layer converts the same way, so it matches the picture.
    if (SUCCEEDED(hr) && pane.fxWhite)
        hr = SetProperty(pane.fxWhite, kColorMatrixValue, matrix);
    return hr;
}
HRESULT SetSwapChainColorSpace(IDXGISwapChain1* swap, bool hdr) {
    IDXGISwapChain3* swap3 = nullptr;
    HRESULT hr = swap->QueryInterface(IID_PPV_ARGS(&swap3));
    if (FAILED(hr))
        return hdr ? hr : S_OK;  // SDR already uses the default color space.
    const DXGI_COLOR_SPACE_TYPE space =
        hdr ? DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709
            : DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709;
    UINT support = 0;
    hr = swap3->CheckColorSpaceSupport(space, &support);
    if (SUCCEEDED(hr) &&
        !(support & DXGI_SWAP_CHAIN_COLOR_SPACE_SUPPORT_FLAG_PRESENT))
        hr = DXGI_ERROR_UNSUPPORTED;
    if (SUCCEEDED(hr))
        hr = swap3->SetColorSpace1(space);
    swap3->Release();
    return hr;
}
// ---------------------------------------------------------------------------
// Wallpaper effects. Particles are sprites from a small generated atlas, drawn
// in one or two sprite-batch calls per frame; fog is a tiling noise texture;
// the vignette is a radial gradient. A look (blur, colour) is baked into the
// wallpaper bitmap once, so it costs nothing per frame.

constexpr float kPi = 3.14159265f;
constexpr int kAtlasCell = 64, kAtlasSmallCell = 16, kAtlasCells = 8;
constexpr int kFogSize = 256;
constexpr UINT32 kMaxParticles = 3000;
enum FxCell {
    kCellSnow, kCellGlow, kCellSparkle, kCellStreak,
    kCellLeaf, kCellPetal, kCellBubble, kCellDot
};

float FxRand(Pane& pane) {  // [0, 1), xorshift32.
    uint32_t& s = pane.fxSeed;
    if (!s)
        s = 0x9E3779B9u;
    s ^= s << 13;
    s ^= s >> 17;
    s ^= s << 5;
    return float(s >> 8) * (1.0f / 16777216.0f);
}
float FxRange(Pane& pane, float low, float high) {
    return low + (high - low) * FxRand(pane);
}
float FxSign(Pane& pane) { return FxRand(pane) < 0.5f ? -1.0f : 1.0f; }
float SmoothStep(float e0, float e1, float x) {
    float t = std::clamp((x - e0) / (e1 - e0), 0.0f, 1.0f);
    return t * t * (3 - 2 * t);
}

// One atlas cell: grey level and coverage at u, v in [-1, 1].
void AtlasTexel(int cell, float u, float v, float& grey, float& alpha) {
    float r = std::sqrt(u * u + v * v);
    grey = 1;
    switch (cell) {
        case kCellSnow:  // Soft round flake with a bright middle.
            alpha = SmoothStep(0.0f, 0.55f, 1 - r);
            break;
        case kCellGlow:
            alpha = std::exp(-5 * r * r);
            break;
        case kCellSparkle: {  // Four-point star around a small core.
            float core = std::exp(-18 * r * r);
            float rayH = std::exp(-v * v * 220) * (1 - std::abs(u)) *
                         (1 - std::abs(u));
            float rayV = std::exp(-u * u * 220) * (1 - std::abs(v)) *
                         (1 - std::abs(v));
            alpha = std::min(1.0f, core + 0.9f * std::max(rayH, rayV));
            break;
        }
        case kCellStreak:  // Thin line, faint tail at the top, head below.
            alpha = std::exp(-6 * u * u) * std::pow((v + 1) / 2, 1.5f);
            break;
        case kCellLeaf: {  // Pointed leaf with a darker middle vein and stem.
            float t = v / 0.82f;
            float half = 0.5f * std::sqrt(std::max(0.0f, 1 - t * t)) *
                         (1 - 0.2f * v);
            alpha = SmoothStep(0.0f, 0.08f, half - std::abs(u));
            grey = 1 - 0.35f * std::exp(-u * u * 700);
            if (v > 0.72f && v < 0.98f && std::abs(u) < 0.05f) {
                alpha = 1;
                grey = 0.65f;
            }
            break;
        }
        case kCellPetal: {  // Oval with a small notch at the tip.
            float e = (u * u) / (0.42f * 0.42f) + (v * v) / (0.8f * 0.8f);
            alpha = SmoothStep(0.0f, 0.12f, 1 - e);
            float n = std::sqrt(u * u + (v + 0.82f) * (v + 0.82f));
            alpha *= SmoothStep(0.14f, 0.24f, n);
            grey = 1 - 0.18f * r;
            break;
        }
        case kCellBubble: {  // Thin ring, faint fill, one highlight.
            float ring = std::exp(-((r - 0.8f) / 0.08f) * ((r - 0.8f) / 0.08f));
            float fill = 0.1f * SmoothStep(0.9f, 0.75f, r);
            float du = u + 0.33f, dv = v + 0.33f;
            float shine = 0.9f * std::exp(-(du * du + dv * dv) * 45);
            alpha = std::min(1.0f, 0.85f * ring + fill + shine);
            break;
        }
        default:  // Dot.
            alpha = 1 - SmoothStep(0.45f, 0.9f, r);
            break;
    }
}

HRESULT CreateAtlas(Pane& pane, int cellSize, ID2D1Bitmap1** atlas) {
    const int width = cellSize * kAtlasCells, height = cellSize;
    std::vector<uint32_t> pixels(size_t(width) * height);
    const float half = cellSize / 2.0f;
    for (int cell = 0; cell < kAtlasCells; ++cell)
        for (int y = 0; y < cellSize; ++y)
            for (int x = 0; x < cellSize; ++x) {
                float u = (x + 0.5f - half) / half, v = (y + 0.5f - half) / half;
                float grey, alpha;
                AtlasTexel(cell, u, v, grey, alpha);
                // Fade to nothing at the cell border so sampling never bleeds.
                alpha *= 1 - SmoothStep(0.8f, 0.97f,
                                        std::max(std::abs(u), std::abs(v)));
                alpha = std::clamp(alpha, 0.0f, 1.0f);
                uint32_t a = uint32_t(alpha * 255 + 0.5f);
                uint32_t c = uint32_t(std::clamp(grey, 0.0f, 1.0f) * alpha *
                                          255 +
                                      0.5f);
                pixels[size_t(y) * width + cell * cellSize + x] =
                    (a << 24) | (c << 16) | (c << 8) | c;
            }
    auto properties = D2D1::BitmapProperties1(
        D2D1_BITMAP_OPTIONS_NONE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                          D2D1_ALPHA_MODE_PREMULTIPLIED));
    return pane.context->CreateBitmap(D2D1::SizeU(width, height),
                                      pixels.data(), width * 4, properties,
                                      atlas);
}

// Tileable value noise: lattice values repeat every `period` cells.
float LatticeValue(int x, int y, int period, uint32_t salt) {
    x = ((x % period) + period) % period;
    y = ((y % period) + period) % period;
    uint32_t h = uint32_t(x) * 374761393u + uint32_t(y) * 668265263u + salt;
    h = (h ^ (h >> 13)) * 1274126177u;
    return float((h ^ (h >> 16)) & 0xFFFF) / 65535.0f;
}
float TileNoise(float x, float y, int period, uint32_t salt) {
    int ix = int(std::floor(x)), iy = int(std::floor(y));
    float fx = x - ix, fy = y - iy;
    fx = fx * fx * (3 - 2 * fx);
    fy = fy * fy * (3 - 2 * fy);
    float a = LatticeValue(ix, iy, period, salt);
    float b = LatticeValue(ix + 1, iy, period, salt);
    float c = LatticeValue(ix, iy + 1, period, salt);
    float d = LatticeValue(ix + 1, iy + 1, period, salt);
    return (a + (b - a) * fx) + ((c + (d - c) * fx) - (a + (b - a) * fx)) * fy;
}
HRESULT CreateFogTexture(Pane& pane) {
    std::vector<uint32_t> pixels(size_t(kFogSize) * kFogSize);
    for (int y = 0; y < kFogSize; ++y)
        for (int x = 0; x < kFogSize; ++x) {
            float n = 0, weight = 0.5f, total = 0;
            for (int octave = 0; octave < 4; ++octave) {
                int period = 4 << octave;
                float scale = float(period) / kFogSize;
                n += weight * TileNoise(x * scale, y * scale, period,
                                        0x51ED270Bu * (octave + 1));
                total += weight;
                weight *= 0.5f;
            }
            float alpha = SmoothStep(0.38f, 0.8f, n / total) * 0.9f;
            uint32_t a = uint32_t(alpha * 255 + 0.5f);
            pixels[size_t(y) * kFogSize + x] = (a << 24) | (a << 16) | (a << 8) | a;
        }
    auto properties = D2D1::BitmapProperties1(
        D2D1_BITMAP_OPTIONS_NONE,
        D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                          D2D1_ALPHA_MODE_PREMULTIPLIED));
    HRESULT hr = pane.context->CreateBitmap(
        D2D1::SizeU(kFogSize, kFogSize), pixels.data(), kFogSize * 4,
        properties, &pane.fxFog);
    if (SUCCEEDED(hr))
        hr = static_cast<ID2D1RenderTarget*>(pane.context)
                 ->CreateBitmapBrush(
                     pane.fxFog,
                     D2D1::BitmapBrushProperties(
                         D2D1_EXTEND_MODE_WRAP, D2D1_EXTEND_MODE_WRAP,
                         D2D1_BITMAP_INTERPOLATION_MODE_LINEAR),
                     &pane.fxFogBrush);
    return hr;
}

struct FxMetrics {
    float w, h, scale, sp, sz, op, mx, my;
};
FxMetrics MetricsFor(const Pane& pane) {
    FxMetrics m;
    m.w = float(pane.width);
    m.h = float(pane.height);
    m.scale = std::max(0.25f, m.h / 1080.0f);
    m.sp = g_fx.speed / 100.0f;
    m.sz = g_fx.size / 100.0f;
    m.op = g_fx.opacity / 100.0f;
    // Room past each edge so near particles never show a gap while the
    // wallpaper moves with the pointer.
    m.mx = 2.2f * pane.options.x + 40 * m.scale;
    m.my = 2.2f * pane.options.y + 40 * m.scale;
    return m;
}
int ParticleBase(Fx type) {
    switch (type) {
        case Fx::Snow: return 260;
        case Fx::HeavySnow: return 700;
        case Fx::Rain: return 420;
        case Fx::Drizzle: return 180;
        case Fx::Sparkles: return 90;
        case Fx::Fireflies: return 45;
        case Fx::Stars: return 220;
        case Fx::ShootingStars: return 160;
        case Fx::Leaves: return 40;
        case Fx::Petals: return 70;
        case Fx::Bubbles: return 40;
        case Fx::Dust: return 140;
        case Fx::Embers: return 90;
        default: return 0;
    }
}
constexpr int kMeteorSlots = 2;
bool IsMeteor(const Particle& p) { return p.cell == kCellStreak && p.maxLife > 0; }
bool Falls(Fx type) {
    return type == Fx::Snow || type == Fx::HeavySnow || type == Fx::Rain ||
           type == Fx::Drizzle || type == Fx::Leaves || type == Fx::Petals;
}
bool Rises(Fx type) { return type == Fx::Bubbles || type == Fx::Embers; }
bool Wanders(Fx type) { return type == Fx::Fireflies || type == Fx::Dust; }

float PickDepth(Pane& pane) {
    if (!g_fx.depth)
        return FxRange(pane, 0.6f, 0.9f);
    float r = FxRand(pane);
    float base = r < 0.45f ? 0.4f : r < 0.8f ? 0.7f : 1.0f;
    return std::clamp(base + FxRange(pane, -0.08f, 0.08f), 0.3f, 1.0f);
}
float StreakAngle(float vx, float vy) {
    return std::atan2(-vx, vy) * 180.0f / kPi;
}

// Sets up one particle. `initial` scatters it over the whole screen; later
// spawns enter from the edge it travels in from.
void SpawnParticle(Pane& pane, Particle& p, const FxMetrics& m, bool initial) {
    p = Particle{};
    const Fx type = g_fx.type;
    const float z = PickDepth(pane), s = m.scale;
    p.z = z;
    p.x = FxRange(pane, -m.mx, m.w + m.mx);
    p.y = FxRange(pane, -m.my, m.h + m.my);
    p.phase = FxRange(pane, 0, 2 * kPi);
    p.rate = FxRange(pane, 0.6f, 1.4f);
    switch (type) {
        case Fx::Snow:
        case Fx::HeavySnow: {
            float heavy = type == Fx::HeavySnow ? 1.15f : 1.0f;
            p.cell = kCellSnow;
            p.size = (2.5f + 7.5f * z * z) * m.sz * s * heavy;
            p.vy = (30 + 55 * z) * s * m.sp * (type == Fx::HeavySnow ? 1.2f : 1);
            p.vx = g_fx.wind * 0.8f * (0.5f + z) * s * m.sp;
            p.sway = FxRange(pane, 6, 20) * s;
            p.color = {0.95f, 0.97f, 1.0f, (0.45f + 0.5f * z) * m.op};
            break;
        }
        case Fx::Rain:
        case Fx::Drizzle: {
            bool drizzle = type == Fx::Drizzle;
            p.cell = kCellStreak;
            p.size = (2 + 2.4f * z) * s * m.sz;
            p.len = (14 + 26 * z) * s * m.sz * (drizzle ? 0.6f : 1);
            p.vy = (900 + 700 * z) * s * m.sp * (drizzle ? 0.55f : 1);
            p.vx = g_fx.wind * 3.5f * s * m.sp;
            p.angle = StreakAngle(p.vx, p.vy);
            p.color = {0.72f, 0.80f, 0.92f,
                       (0.18f + 0.32f * z) * m.op * (drizzle ? 0.8f : 1)};
            break;
        }
        case Fx::Sparkles:
            p.cell = kCellSparkle;
            p.x = FxRange(pane, 0, m.w);
            p.y = FxRange(pane, 0, m.h);
            p.size = (10 + 14 * z) * s * m.sz;
            p.maxLife = FxRange(pane, 1.2f, 3.0f) / std::max(0.2f, m.sp);
            p.life = initial ? FxRange(pane, 0, p.maxLife) : 0;
            p.spin = FxRange(pane, 20, 60) * FxSign(pane) * m.sp;
            p.angle = FxRange(pane, 0, 90);
            p.color = {1.0f, 0.96f, 0.85f, (0.5f + 0.5f * z) * m.op};
            break;
        case Fx::Fireflies:
            p.cell = kCellGlow;
            p.size = (10 + 16 * z) * s * m.sz;
            p.flip = FxRange(pane, 0, 2 * kPi);              // Heading.
            p.sway = FxRange(pane, 12, 30) * s * m.sp;      // Speed.
            p.rate = FxRange(pane, 0.8f, 2.2f) * m.sp;      // Pulse.
            p.color = {0.85f, 1.0f, 0.45f, (0.55f + 0.45f * z) * m.op};
            break;
        case Fx::Stars:
        case Fx::ShootingStars: {
            bool bright = z > 0.95f;
            p.cell = bright ? kCellSparkle : kCellDot;
            p.size = (2 + 3 * z) * s * m.sz * (bright ? 3.2f : 1);
            p.rate = FxRange(pane, 0.5f, 2.5f) * m.sp;
            static const D2D1_COLOR_F kTints[] = {
                {1, 1, 1, 1}, {0.85f, 0.9f, 1, 1}, {1, 0.95f, 0.85f, 1}};
            p.color = kTints[int(FxRand(pane) * 3) % 3];
            p.color.a = (0.5f + 0.5f * z) * m.op;
            break;
        }
        case Fx::Leaves: {
            p.cell = kCellLeaf;
            p.size = (22 + 20 * z) * s * m.sz;
            p.vy = (40 + 50 * z) * s * m.sp;
            p.vx = g_fx.wind * 1.2f * s * m.sp;
            p.sway = FxRange(pane, 30, 70) * s;
            p.rate = FxRange(pane, 0.5f, 1.2f) * m.sp;
            p.spin = FxRange(pane, 30, 120) * FxSign(pane) * m.sp;
            p.flipRate = FxRange(pane, 1.0f, 3.0f) * m.sp;
            p.angle = FxRange(pane, 0, 360);
            static const D2D1_COLOR_F kAutumn[] = {{0.85f, 0.45f, 0.15f, 1},
                                                   {0.75f, 0.25f, 0.12f, 1},
                                                   {0.9f, 0.65f, 0.2f, 1},
                                                   {0.6f, 0.5f, 0.18f, 1}};
            p.color = kAutumn[int(FxRand(pane) * 4) % 4];
            p.color.a = (0.75f + 0.25f * z) * m.op;
            break;
        }
        case Fx::Petals: {
            p.cell = kCellPetal;
            p.size = (14 + 14 * z) * s * m.sz;
            p.vy = (30 + 40 * z) * s * m.sp;
            p.vx = g_fx.wind * 1.2f * s * m.sp;
            p.sway = FxRange(pane, 25, 55) * s;
            p.rate = FxRange(pane, 0.5f, 1.2f) * m.sp;
            p.spin = FxRange(pane, 40, 140) * FxSign(pane) * m.sp;
            p.flipRate = FxRange(pane, 1.5f, 3.5f) * m.sp;
            p.angle = FxRange(pane, 0, 360);
            static const D2D1_COLOR_F kPinks[] = {{1, 0.78f, 0.85f, 1},
                                                  {1, 0.86f, 0.9f, 1},
                                                  {0.98f, 0.7f, 0.8f, 1}};
            p.color = kPinks[int(FxRand(pane) * 3) % 3];
            p.color.a = (0.7f + 0.3f * z) * m.op;
            break;
        }
        case Fx::Bubbles:
            p.cell = kCellBubble;
            p.size = (12 + 30 * z) * s * m.sz;
            p.vy = -(25 + 40 * z) * s * m.sp;
            p.vx = g_fx.wind * 0.6f * s * m.sp;
            p.sway = FxRange(pane, 8, 20) * s;
            p.color = {0.85f, 0.95f, 1.0f, (0.35f + 0.45f * z) * m.op};
            break;
        case Fx::Dust:
            p.cell = kCellGlow;
            p.size = (3 + 5 * z) * s * m.sz;
            p.flip = FxRange(pane, 0, 2 * kPi);  // Heading.
            p.sway = FxRange(pane, 4, 12) * s * m.sp;
            p.vx = g_fx.wind * 0.3f * s * m.sp;
            p.maxLife = FxRange(pane, 4.0f, 9.0f);
            p.life = initial ? FxRange(pane, 0, p.maxLife) : 0;
            p.color = {1.0f, 0.95f, 0.85f, (0.3f + 0.4f * z) * m.op};
            break;
        case Fx::Embers:
            p.cell = kCellGlow;
            p.size = (4 + 8 * z) * s * m.sz;
            p.vy = -(40 + 70 * z) * s * m.sp;
            p.vx = g_fx.wind * 0.8f * s * m.sp;
            p.sway = FxRange(pane, 10, 30) * s;
            p.maxLife = FxRange(pane, 2.5f, 5.0f) / std::max(0.2f, m.sp);
            p.life = initial ? FxRange(pane, 0, p.maxLife) : 0;
            p.y = initial ? FxRange(pane, m.h * 0.4f, m.h + m.my)
                          : m.h + m.my + FxRange(pane, 0, 60 * s);
            p.color = {1.0f, 0.6f, 0.15f, (0.6f + 0.4f * z) * m.op};
            break;
        default:
            break;
    }
    float extent = std::max(p.size, p.len) / 2;
    if (!initial && Falls(type))
        p.y = -m.my - extent - FxRange(pane, 0, 40 * s);
    if (!initial && type == Fx::Bubbles)
        p.y = m.h + m.my + extent + FxRange(pane, 0, 40 * s);
    p.tiny = std::max(p.size, p.len) <= 20;
}
void InitMeteor(Particle& p) {
    p = Particle{};
    p.cell = kCellStreak;
    p.maxLife = 1;
    p.life = 1;  // Finished: waits for its next launch.
    p.color.a = 0;
}
void LaunchMeteor(Pane& pane, Particle& p, const FxMetrics& m) {
    const float s = m.scale, speed = FxRange(pane, 900, 1300) * s * m.sp;
    const float dir = FxSign(pane), slope = 35 * kPi / 180;
    p = Particle{};
    p.cell = kCellStreak;
    p.z = 1;
    p.x = FxRange(pane, m.w * 0.1f, m.w * 0.9f);
    p.y = FxRange(pane, -m.h * 0.1f, m.h * 0.4f);
    p.vx = dir * std::cos(slope) * speed;
    p.vy = std::sin(slope) * speed;
    p.size = 4 * s * m.sz;
    p.len = FxRange(pane, 160, 260) * s * m.sz;
    p.angle = StreakAngle(p.vx, p.vy);
    p.maxLife = FxRange(pane, 0.7f, 1.2f);
    p.color = {1.0f, 0.97f, 0.9f, m.op};
}

void SeedParticles(Pane& pane) {
    pane.particles.clear();
    int base = ParticleBase(g_fx.type);
    if (!base)
        return;
    const FxMetrics m = MetricsFor(pane);
    double area = double(pane.width) * pane.height / (1920.0 * 1080.0);
    int count = int(base * area * g_fx.amount / 100.0 + 0.5);
    int meteors = g_fx.type == Fx::ShootingStars ? kMeteorSlots : 0;
    count = std::clamp(count, 1, int(kMaxParticles) - meteors);
    pane.particles.resize(size_t(count + meteors));
    for (int i = 0; i < count; ++i)
        SpawnParticle(pane, pane.particles[i], m, true);
    for (int i = count; i < count + meteors; ++i)
        InitMeteor(pane.particles[i]);
    pane.fxClock = 0;
    pane.fxNextMeteor = FxRange(pane, 1.5f, 4.0f);
}

// Builds the per-pane effect objects. A failure other than a lost device is
// logged and leaves the wallpaper without effects.
HRESULT CreateFx(Pane& pane) {
    HRESULT hr = S_OK;
    const bool particles = ParticleBase(g_fx.type) > 0;
    if (particles) {
        hr = pane.context->QueryInterface(IID_PPV_ARGS(&pane.fxContext));
        if (SUCCEEDED(hr))
            hr = pane.fxContext->CreateSpriteBatch(&pane.fxBatch);
        if (SUCCEEDED(hr))
            hr = CreateAtlas(pane, kAtlasCell, &pane.fxAtlas);
        if (SUCCEEDED(hr))
            hr = CreateAtlas(pane, kAtlasSmallCell, &pane.fxAtlasSmall);
        if (SUCCEEDED(hr)) {
            SeedParticles(pane);
            UINT32 n = UINT32(pane.particles.size());
            pane.fxDest.assign(n, D2D1::RectF());
            pane.fxSrc.assign(n, D2D1::RectU());
            pane.fxColors.assign(n, D2D1_COLOR_F{0, 0, 0, 0});
            pane.fxXforms.assign(n, D2D1::Matrix3x2F::Identity());
            hr = pane.fxBatch->AddSprites(n, pane.fxDest.data(),
                                          pane.fxSrc.data(),
                                          pane.fxColors.data(),
                                          pane.fxXforms.data());
            if (SUCCEEDED(hr))
                pane.fxBatchSize = n;
        }
    }
    if (SUCCEEDED(hr) && g_fx.type == Fx::Fog)
        hr = CreateFogTexture(pane);
    if (SUCCEEDED(hr) && g_fx.look == Look::Vignette) {
        D2D1_GRADIENT_STOP stops[] = {{0.0f, D2D1::ColorF(0, 0, 0, 0)},
                                      {0.55f, D2D1::ColorF(0, 0, 0, 0)},
                                      {1.0f, D2D1::ColorF(0, 0, 0, 0.6f)}};
        ID2D1GradientStopCollection* collection = nullptr;
        auto target = static_cast<ID2D1RenderTarget*>(pane.context);
        hr = target->CreateGradientStopCollection(stops, 3, &collection);
        if (SUCCEEDED(hr)) {
            float w = float(pane.width), h = float(pane.height);
            hr = target->CreateRadialGradientBrush(
                D2D1::RadialGradientBrushProperties(
                    D2D1::Point2F(w / 2, h / 2), D2D1::Point2F(0, 0),
                    0.75f * w, 0.75f * h),
                collection, &pane.fxVignette);
            collection->Release();
        }
    }
    bool any = pane.fxBatchSize || pane.fxFogBrush || pane.fxVignette;
    // HDR: draw effects as sRGB into their own layer, then convert it the
    // same way as the wallpaper so whites match.
    if (SUCCEEDED(hr) && any && pane.whiteEffect) {
        hr = pane.context->CreateBitmap(
            D2D1::SizeU(pane.width, pane.height), nullptr, 0,
            D2D1::BitmapProperties1(
                D2D1_BITMAP_OPTIONS_TARGET,
                D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                                  D2D1_ALPHA_MODE_PREMULTIPLIED)),
            &pane.fxLayer);
        ID2D1ColorContext *srgb = nullptr, *scrgb = nullptr;
        if (SUCCEEDED(hr))
            hr = pane.context->CreateEffect(CLSID_D2D1ColorManagement,
                                            &pane.fxColor);
        if (SUCCEEDED(hr))
            hr = pane.context->CreateColorContext(D2D1_COLOR_SPACE_SRGB,
                                                  nullptr, 0, &srgb);
        if (SUCCEEDED(hr))
            hr = pane.context->CreateColorContext(D2D1_COLOR_SPACE_SCRGB,
                                                  nullptr, 0, &scrgb);
        if (SUCCEEDED(hr))
            hr = SetProperty(pane.fxColor, kColorSourceContext, srgb);
        if (SUCCEEDED(hr))
            hr = SetProperty(pane.fxColor, kColorDestinationContext, scrgb);
        if (srgb)
            srgb->Release();
        if (scrgb)
            scrgb->Release();
        if (SUCCEEDED(hr)) {
            pane.fxColor->SetInput(0, pane.fxLayer);
            hr = pane.context->CreateEffect(CLSID_D2D1ColorMatrix,
                                            &pane.fxWhite);
        }
        if (SUCCEEDED(hr)) {
            pane.fxWhite->SetInputEffect(0, pane.fxColor);
            hr = ApplyWhiteLevel(pane);
        }
        if (SUCCEEDED(hr))
            pane.fxWhite->GetOutput(&pane.fxLayerOut);
    }
    if (FAILED(hr)) {
        pane.FreeFx();
        if (IsDeviceLost(hr))
            return hr;
        Wh_Log(L"Wallpaper effects unavailable on %s (0x%08lX)",
               pane.display.name.c_str(), static_cast<unsigned long>(hr));
        return S_OK;
    }
    pane.fxOn = any;
    return S_OK;
}

// Bakes the chosen look into the wallpaper bitmap once.
HRESULT BakeLook(Pane& pane) {
    const Look look = g_fx.look;
    if (!pane.fxWanted || look == Look::None || look == Look::Vignette)
        return S_OK;
    ID2D1Effect *first = nullptr, *second = nullptr;
    HRESULT hr;
    if (look == Look::Blur) {
        // Clamp the edges first so the blur does not darken the border.
        hr = pane.context->CreateEffect(CLSID_D2D1Border, &first);
        if (SUCCEEDED(hr)) {
            first->SetInput(0, pane.source);
            hr = SetProperty(first, D2D1_BORDER_PROP_EDGE_MODE_X,
                             D2D1_BORDER_EDGE_MODE_CLAMP);
        }
        if (SUCCEEDED(hr))
            hr = SetProperty(first, D2D1_BORDER_PROP_EDGE_MODE_Y,
                             D2D1_BORDER_EDGE_MODE_CLAMP);
        if (SUCCEEDED(hr))
            hr = pane.context->CreateEffect(CLSID_D2D1GaussianBlur, &second);
        if (SUCCEEDED(hr)) {
            second->SetInputEffect(0, first);
            hr = SetProperty(second,
                             D2D1_GAUSSIANBLUR_PROP_STANDARD_DEVIATION,
                             float(g_fx.blur) *
                                 std::max(0.25f, pane.height / 1080.0f));
        }
        if (SUCCEEDED(hr))
            hr = SetProperty(second, D2D1_GAUSSIANBLUR_PROP_BORDER_MODE,
                             D2D1_BORDER_MODE_HARD);
    } else {
        float m[20]{};
        auto diagonal = [&](float r, float g, float b) {
            m[0] = r;
            m[5] = g;
            m[10] = b;
        };
        switch (look) {
            case Look::Dim: diagonal(0.65f, 0.65f, 0.65f); break;
            case Look::Warm: diagonal(1.08f, 1.0f, 0.88f); break;
            case Look::Cool: diagonal(0.9f, 0.98f, 1.1f); break;
            default:  // Mono: every output channel is the luminance.
                for (int out = 0; out < 3; ++out) {
                    m[0 * 4 + out] = 0.2126f;
                    m[1 * 4 + out] = 0.7152f;
                    m[2 * 4 + out] = 0.0722f;
                }
                break;
        }
        m[15] = 1;
        hr = pane.context->CreateEffect(CLSID_D2D1ColorMatrix, &first);
        if (SUCCEEDED(hr)) {
            first->SetInput(0, pane.source);
            hr = SetProperty(first, kColorMatrixValue, m);
        }
    }
    ID2D1Effect* last = second ? second : first;
    ID2D1Bitmap1* baked = nullptr;
    if (SUCCEEDED(hr))
        hr = pane.context->CreateBitmap(
            D2D1::SizeU(pane.cacheWidth, pane.cacheHeight), nullptr, 0,
            D2D1::BitmapProperties1(
                D2D1_BITMAP_OPTIONS_TARGET,
                D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                                  D2D1_ALPHA_MODE_IGNORE)),
            &baked);
    if (SUCCEEDED(hr)) {
        pane.context->SetTarget(baked);
        pane.context->BeginDraw();
        pane.context->SetTransform(D2D1::Matrix3x2F::Identity());
        pane.context->Clear(D2D1::ColorF(0, 0, 0, 1));
        pane.context->DrawImage(last);
        hr = pane.context->EndDraw();
        pane.context->SetTarget(pane.swapTarget);
    }
    if (SUCCEEDED(hr)) {
        pane.source->Release();
        pane.source = baked;
        baked = nullptr;
    }
    ReleaseCom(baked);
    ReleaseCom(second);
    ReleaseCom(first);
    if (FAILED(hr) && !IsDeviceLost(hr)) {
        Wh_Log(L"Wallpaper look unavailable on %s (0x%08lX)",
               pane.display.name.c_str(), static_cast<unsigned long>(hr));
        hr = S_OK;
    }
    return hr;
}

bool FxAnimates(const Pane& pane) {
    return pane.fxOn && (pane.fxBatchSize || pane.fxFogBrush);
}

// Moves every particle by elapsedMs. `cursor` is in screen pixels, or null.
void StepFx(Pane& pane, double elapsedMs, const POINT* cursor) {
    const float dt = float(std::clamp(elapsedMs / 1000.0, 0.0, 0.1));
    pane.fxClock += dt;
    if (pane.particles.empty())
        return;
    const FxMetrics m = MetricsFor(pane);
    const Fx type = g_fx.type;
    // Pointer push, in pane pixels.
    bool push = g_fx.mouse && cursor && type != Fx::Stars &&
                type != Fx::ShootingStars;
    float cx = 0, cy = 0;
    if (push) {
        cx = float(cursor->x - pane.display.rect.left);
        cy = float(cursor->y - pane.display.rect.top);
        push = cx > -200 && cy > -200 && cx < m.w + 200 && cy < m.h + 200;
    }
    const float radius = 120 * m.scale, force = 2400 * m.scale;
    const float decay = std::exp(-3 * dt);
    if (type == Fx::ShootingStars && pane.fxClock >= pane.fxNextMeteor) {
        for (auto& p : pane.particles)
            if (IsMeteor(p) && p.life >= p.maxLife) {
                LaunchMeteor(pane, p, m);
                break;
            }
        pane.fxNextMeteor = pane.fxClock + FxRange(pane, 3, 9);
    }
    for (auto& p : pane.particles) {
        p.phase += p.rate * dt;
        if (p.phase > 2 * kPi)
            p.phase -= 2 * kPi;
        if (p.maxLife > 0)
            p.life += dt;
        float t = p.maxLife > 0 ? std::min(1.0f, p.life / p.maxLife) : 0;
        if (IsMeteor(p)) {
            if (p.life >= p.maxLife) {
                p.alpha = 0;
                continue;
            }
            p.x += p.vx * dt;
            p.y += p.vy * dt;
            p.alpha = std::sin(kPi * t);
            continue;
        }
        switch (type) {
            case Fx::Sparkles: {
                float a = std::sin(kPi * t);
                p.alpha = a * a;
                break;
            }
            case Fx::Fireflies: {
                float pulse = 0.5f + 0.5f * std::sin(p.phase);
                p.alpha = 0.35f + 0.65f * pulse * pulse;
                break;
            }
            case Fx::Stars:
            case Fx::ShootingStars:
                p.alpha = 0.55f + 0.45f * std::sin(p.phase);
                break;
            case Fx::Dust:
                p.alpha = std::sin(kPi * t);
                break;
            case Fx::Embers:
                p.alpha = (1 - t) * std::min(1.0f, t * 5);
                p.color.g = 0.6f - 0.35f * t;
                p.color.b = 0.15f - 0.1f * t;
                break;
            default:
                p.alpha = 1;
                break;
        }
        if (p.spin)
            p.angle = std::fmod(p.angle + p.spin * dt, 360.0f);
        if (p.flipRate)
            p.flip = std::fmod(p.flip + p.flipRate * dt, 2 * kPi);
        if (Wanders(type)) {
            // flip holds the heading; the sprite itself never turns.
            float heading = std::fmod(
                p.flip + FxRange(pane, -1.2f, 1.2f) * dt + 2 * kPi, 2 * kPi);
            p.flip = heading;
            p.x += (std::cos(heading) * p.sway + p.vx) * dt;
            p.y += std::sin(heading) * p.sway * dt;
        } else if (Falls(type) || Rises(type)) {
            p.x += p.vx * dt + p.sway * p.rate * std::cos(p.phase) * dt;
            p.y += p.vy * dt;
        }
        if (push) {
            float k = g_fx.depth ? 1 + 1.2f * p.z : 1;
            float dx = p.x - float(pane.x) * k - cx;
            float dy = p.y - float(pane.y) * k - cy;
            float d2 = dx * dx + dy * dy;
            if (d2 < radius * radius && d2 > 0.01f) {
                float d = std::sqrt(d2);
                float strength = force * (1 - d / radius) * dt;
                p.pvx += dx / d * strength;
                p.pvy += dy / d * strength;
            }
        }
        if (p.pvx || p.pvy) {
            p.x += p.pvx * dt;
            p.y += p.pvy * dt;
            p.pvx *= decay;
            p.pvy *= decay;
            if (std::abs(p.pvx) < 0.5f && std::abs(p.pvy) < 0.5f)
                p.pvx = p.pvy = 0;
        }
        const float extent = std::max(p.size, p.len) / 2;
        const float spanX = m.w + 2 * m.mx + 2 * extent;
        if (p.x < -m.mx - extent)
            p.x += spanX;
        else if (p.x > m.w + m.mx + extent)
            p.x -= spanX;
        bool respawn = (p.maxLife > 0 && p.life >= p.maxLife) ||
                       (Falls(type) && p.y - extent > m.h + m.my) ||
                       (Rises(type) && p.y + extent < -m.my);
        if (Wanders(type)) {
            const float spanY = m.h + 2 * m.my + 2 * extent;
            if (p.y < -m.my - extent)
                p.y += spanY;
            else if (p.y > m.h + m.my + extent)
                p.y -= spanY;
        }
        if (respawn) {
            SpawnParticle(pane, p, m, false);
            if (Wanders(type) || type == Fx::Sparkles)
                p.alpha = 0;
        }
    }
}

// Draws vignette, fog and particles with the current target and an identity
// transform. Shifts each particle with the wallpaper, near ones more.
void DrawFx(Pane& pane) {
    ID2D1DeviceContext* dc = pane.context;
    dc->SetTransform(D2D1::Matrix3x2F::Identity());
    const D2D1_RECT_F full =
        D2D1::RectF(0, 0, float(pane.width), float(pane.height));
    if (pane.fxVignette)
        dc->FillRectangle(full, pane.fxVignette);
    if (pane.fxFogBrush) {
        const FxMetrics m = MetricsFor(pane);
        const float drift = (12 + g_fx.wind * 0.4f) * m.sp * m.scale;
        for (int layer = 0; layer < 2; ++layer) {
            float k = (layer ? 6.5f : 4.0f) * m.scale;
            double period = kFogSize * k;
            float shift = float(std::fmod(
                drift * (layer ? 0.6 : 1.0) * pane.fxClock -
                    pane.x * (layer ? 2.0 : 1.5),
                period));
            float rise = float(std::fmod(
                drift * 0.15 * pane.fxClock + (layer ? 97 * m.scale : 0),
                period));
            pane.fxFogBrush->SetTransform(D2D1::Matrix3x2F::Scale(k, k) *
                                          D2D1::Matrix3x2F::Translation(
                                              shift, -rise));
            pane.fxFogBrush->SetOpacity((layer ? 0.4f : 0.55f) * m.op);
            dc->FillRectangle(full, pane.fxFogBrush);
        }
    }
    if (!pane.fxBatch || !pane.fxBatchSize)
        return;
    UINT32 n = 0, tinyCount = 0;
    for (int pass = 0; pass < 2; ++pass) {
        const bool tinyPass = pass == 0;
        const UINT32 cell = tinyPass ? kAtlasSmallCell : kAtlasCell;
        for (const auto& p : pane.particles) {
            if (p.tiny != tinyPass)
                continue;
            float a = p.color.a * p.alpha;
            if (a <= 0.004f || n >= pane.fxBatchSize)
                continue;
            float k = g_fx.depth ? 1 + 1.2f * p.z : 1;
            float x = p.x - float(pane.x) * k, y = p.y - float(pane.y) * k;
            float w = p.size / 2, h = (p.len > 0 ? p.len : p.size) / 2;
            pane.fxDest[n] = D2D1::RectF(x - w, y - h, x + w, y + h);
            pane.fxSrc[n] = D2D1::RectU(p.cell * cell, 0, (p.cell + 1) * cell,
                                        cell);
            pane.fxColors[n] = D2D1::ColorF(p.color.r, p.color.g, p.color.b, a);
            D2D1_POINT_2F centre = D2D1::Point2F(x, y);
            D2D1::Matrix3x2F xform = D2D1::Matrix3x2F::Identity();
            if (p.flipRate)
                xform = D2D1::Matrix3x2F::Scale(std::cos(p.flip), 1, centre);
            if (p.angle)
                xform = xform * D2D1::Matrix3x2F::Rotation(p.angle, centre);
            pane.fxXforms[n] = xform;
            ++n;
        }
        if (tinyPass)
            tinyCount = n;
    }
    if (!n || FAILED(pane.fxBatch->SetSprites(0, n, pane.fxDest.data(),
                                              pane.fxSrc.data(),
                                              pane.fxColors.data(),
                                              pane.fxXforms.data())))
        return;
    // Sprite batches draw only with aliased geometry; each sprite is still
    // filtered smoothly from the atlas.
    D2D1_ANTIALIAS_MODE mode = dc->GetAntialiasMode();
    dc->SetAntialiasMode(D2D1_ANTIALIAS_MODE_ALIASED);
    if (tinyCount)
        pane.fxContext->DrawSpriteBatch(pane.fxBatch, 0, tinyCount,
                                        pane.fxAtlasSmall,
                                        D2D1_BITMAP_INTERPOLATION_MODE_LINEAR,
                                        D2D1_SPRITE_OPTIONS_NONE);
    if (n > tinyCount)
        pane.fxContext->DrawSpriteBatch(pane.fxBatch, tinyCount,
                                        n - tinyCount, pane.fxAtlas,
                                        D2D1_BITMAP_INTERPOLATION_MODE_LINEAR,
                                        D2D1_SPRITE_OPTIONS_NONE);
    dc->SetAntialiasMode(mode);
}

// Builds source -> [3D transform] -> [color management -> white level] ->
// swap chain. The geometric transform works on 8-bit sRGB data; the
// conversion to linear scRGB happens last, straight into the FP16 target.
// Without effects, the source bitmap is drawn directly.
HRESULT CreateRenderer(Pane& pane) {
    const bool effects = UsesEffects(pane);
    const bool hdr = effects && UsesHdr(pane);
    const bool perspective = effects && UsesPerspective(pane);
    const DXGI_FORMAT format =
        hdr ? DXGI_FORMAT_R16G16B16A16_FLOAT : DXGI_FORMAT_B8G8R8A8_UNORM;
    HRESULT hr = g_d2dDevice->CreateDeviceContext(
        D2D1_DEVICE_CONTEXT_OPTIONS_NONE, &pane.context);
    if (SUCCEEDED(hr)) {
        D2D1_RENDERING_CONTROLS controls{};
        pane.context->GetRenderingControls(&controls);
        if (hdr && pane.context->IsBufferPrecisionSupported(
                       D2D1_BUFFER_PRECISION_16BPC_FLOAT))
            controls.bufferPrecision = D2D1_BUFFER_PRECISION_16BPC_FLOAT;
        // Render the effect graph in a single tile where the GPU allows it.
        // With the default tiles, the resampling 3D transform shows faint
        // seams along tile edges that crawl across the image during motion.
        UINT32 limit = pane.context->GetMaximumBitmapSize();
        controls.tileSize.width = std::min<UINT32>(
            limit, static_cast<UINT32>(std::max(pane.cacheWidth, pane.width)));
        controls.tileSize.height = std::min<UINT32>(
            limit,
            static_cast<UINT32>(std::max(pane.cacheHeight, pane.height)));
        pane.context->SetRenderingControls(&controls);
    }
    if (SUCCEEDED(hr)) {
        DXGI_SWAP_CHAIN_DESC1 desc{};
        desc.Width = static_cast<UINT>(pane.width);
        desc.Height = static_cast<UINT>(pane.height);
        desc.Format = format;
        desc.SampleDesc.Count = 1;
        desc.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
        desc.BufferCount = 2;
        desc.Scaling = DXGI_SCALING_STRETCH;
        desc.SwapEffect = DXGI_SWAP_EFFECT_FLIP_SEQUENTIAL;
        desc.AlphaMode = DXGI_ALPHA_MODE_IGNORE;
        desc.Flags = DXGI_SWAP_CHAIN_FLAG_FRAME_LATENCY_WAITABLE_OBJECT;
        hr = g_dxgiFactory->CreateSwapChainForComposition(g_d3dDevice, &desc,
                                                          nullptr, &pane.swap);
    }
    if (SUCCEEDED(hr)) {
        // One frame in flight at most: a busy compositor makes the next frame
        // wait instead of queueing behind it.
        IDXGISwapChain2* swap2 = nullptr;
        if (SUCCEEDED(pane.swap->QueryInterface(IID_PPV_ARGS(&swap2)))) {
            swap2->SetMaximumFrameLatency(1);
            pane.frameWait = swap2->GetFrameLatencyWaitableObject();
            swap2->Release();
        }
    }
    if (SUCCEEDED(hr))
        hr = SetSwapChainColorSpace(pane.swap, hdr);
    if (SUCCEEDED(hr)) {
        IDXGISurface* surface = nullptr;
        hr = pane.swap->GetBuffer(0, IID_PPV_ARGS(&surface));
        if (SUCCEEDED(hr)) {
            auto properties = D2D1::BitmapProperties1(
                D2D1_BITMAP_OPTIONS_TARGET | D2D1_BITMAP_OPTIONS_CANNOT_DRAW,
                D2D1::PixelFormat(format, D2D1_ALPHA_MODE_IGNORE));
            hr = pane.context->CreateBitmapFromDxgiSurface(surface, properties,
                                                           &pane.swapTarget);
            surface->Release();
        }
    }
    if (SUCCEEDED(hr)) {
        pane.context->SetTarget(pane.swapTarget);
        auto properties = D2D1::BitmapProperties1(
            D2D1_BITMAP_OPTIONS_NONE,
            D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                              D2D1_ALPHA_MODE_IGNORE));
        hr = pane.context->CreateBitmap(
            D2D1::SizeU(pane.cacheWidth, pane.cacheHeight), pane.pixels,
            pane.cacheWidth * 4, properties, &pane.source);
    }
    if (SUCCEEDED(hr))
        hr = BakeLook(pane);
    ID2D1Effect* last = nullptr;  // Not owned.
    if (SUCCEEDED(hr) && perspective) {
        hr = pane.context->CreateEffect(CLSID_D2D13DTransform,
                                        &pane.perspectiveEffect);
        if (SUCCEEDED(hr)) {
            pane.perspectiveEffect->SetInput(0, pane.source);
            hr = SetProperty(pane.perspectiveEffect, kTransform3DBorderMode,
                             kBorderModeHard);
            // Bilinear sampling at a scale close to 1 produces a periodic
            // sharp/soft pattern (visible as moving vertical and horizontal
            // lines). Cubic sampling suppresses it; if a driver rejects it,
            // keep the default linear sampling rather than losing perspective.
            if (SUCCEEDED(hr) && FAILED(SetProperty(pane.perspectiveEffect,
                                                    kTransform3DInterpolation,
                                                    kInterpolationCubic)))
                Wh_Log(L"Cubic sampling unavailable for %s; using linear",
                       pane.display.name.c_str());
            last = pane.perspectiveEffect;
        }
    }
    if (SUCCEEDED(hr) && hdr) {
        ID2D1ColorContext *srgb = nullptr, *scrgb = nullptr;
        hr = pane.context->CreateEffect(CLSID_D2D1ColorManagement,
                                        &pane.colorEffect);
        if (SUCCEEDED(hr))
            hr = pane.context->CreateColorContext(D2D1_COLOR_SPACE_SRGB,
                                                  nullptr, 0, &srgb);
        if (SUCCEEDED(hr))
            hr = pane.context->CreateColorContext(D2D1_COLOR_SPACE_SCRGB,
                                                  nullptr, 0, &scrgb);
        if (SUCCEEDED(hr))
            hr = SetProperty(pane.colorEffect, kColorSourceContext, srgb);
        if (SUCCEEDED(hr))
            hr = SetProperty(pane.colorEffect, kColorDestinationContext, scrgb);
        if (SUCCEEDED(hr))
            hr =
                SetProperty(pane.colorEffect, kColorQuality, kColorQualityBest);
        if (srgb)
            srgb->Release();
        if (scrgb)
            scrgb->Release();
        if (SUCCEEDED(hr)) {
            if (last)
                pane.colorEffect->SetInputEffect(0, last);
            else
                pane.colorEffect->SetInput(0, pane.source);
            hr = pane.context->CreateEffect(CLSID_D2D1ColorMatrix,
                                            &pane.whiteEffect);
        }
        if (SUCCEEDED(hr)) {
            pane.whiteEffect->SetInputEffect(0, pane.colorEffect);
            hr = ApplyWhiteLevel(pane);
            last = pane.whiteEffect;
        }
    }
    if (SUCCEEDED(hr)) {
        if (last) {
            last->GetOutput(&pane.output);
        } else {
            pane.output = pane.source;
            pane.output->AddRef();
        }
    }
    if (SUCCEEDED(hr) && pane.fxWanted)
        hr = CreateFx(pane);
    if (SUCCEEDED(hr))
        hr = g_dcomp->CreateTargetForHwnd(pane.window, TRUE,
                                          &pane.compositionTarget);
    if (SUCCEEDED(hr))
        hr = g_dcomp->CreateVisual(&pane.visual);
    if (SUCCEEDED(hr))
        hr = pane.visual->SetContent(pane.swap);
    if (SUCCEEDED(hr))
        hr = pane.compositionTarget->SetRoot(pane.visual);
    if (SUCCEEDED(hr))
        hr = g_dcomp->Commit();
    return hr;
}
void RenderFailed(Pane& pane, HRESULT hr, const wchar_t* stage) {
    pane.FreeRenderer();
    HidePane(pane);
    if (IsDeviceLost(hr)) {
        HandleDeviceLoss(hr);
        return;
    }
    ++pane.failures;
    if (UsesEffects(pane) && pane.failures >= 3) {
        pane.effectsDisabled = true;
        pane.failures = 0;
        pane.retryRender = 0;
        Wh_Log(
            L"Perspective/HDR %s failed for %s (0x%08lX); using standard "
            L"rendering on this monitor until the layout or settings change",
            stage, pane.display.name.c_str(), static_cast<unsigned long>(hr));
        return;
    }
    if (pane.failures >= kMaxConsecutiveFailures) {
        pane.retryRender = kNever;
        Wh_Log(
            L"Rendering %s failed for %s (0x%08lX); the Windows wallpaper "
            L"stays visible on this monitor until the layout or settings "
            L"change",
            stage, pane.display.name.c_str(), static_cast<unsigned long>(hr));
        return;
    }
    double delay = Backoff(pane.failures);
    pane.retryRender = ClockMs() + delay;
    Wh_Log(L"Rendering %s failed for %s (0x%08lX); retry in %d ms", stage,
           pane.display.name.c_str(), static_cast<unsigned long>(hr),
           static_cast<int>(delay));
}
bool Render(Pane& pane) {
    if (g_memoryStopped || !pane.imageReady || !pane.window ||
        ClockMs() < pane.retryRender || !EnsureDevice())
        return false;
    HRESULT hr = S_OK;
    if (!pane.context) {
        if (!pane.pixels) {
            // The CPU copy was dropped after upload; decode the file again.
            if (!pane.loading) {
                pane.path.clear();
                RefreshImage(pane);
                // Throttle retries if the wallpaper path is briefly unknown.
                if (!pane.loading)
                    pane.retryRender = ClockMs() + 1000;
            }
            return false;
        }
        hr = CreateRenderer(pane);
        if (FAILED(hr)) {
            RenderFailed(pane, hr, L"setup");
            return false;
        }
        // The image now lives in pane.source on the GPU.
        pane.FreeCpuCopy();
    }
    // Previous frame not shown yet: keep the pane dirty and try next tick.
    if (pane.frameWait && WaitForSingleObject(pane.frameWait, 0) == WAIT_TIMEOUT)
        return false;
    pane.context->BeginDraw();
    // HDR: effects go into their own sRGB layer first, converted below.
    const bool fxLayered = pane.fxOn && pane.fxLayerOut;
    if (fxLayered) {
        pane.context->SetTarget(pane.fxLayer);
        pane.context->Clear(D2D1::ColorF(0, 0, 0, 0));
        DrawFx(pane);
        pane.context->SetTarget(pane.swapTarget);
    }
    pane.context->Clear(D2D1::ColorF(0, 0, 0, 1));
    if (pane.perspectiveEffect) {
        pane.context->SetTransform(D2D1::Matrix3x2F::Identity());
        hr = SetProperty(pane.perspectiveEffect, kTransform3DMatrix,
                         PerspectiveMatrix(pane));
    } else {
        double x = g_smoothRendering ? pane.options.x + pane.x : pane.cropX;
        double y = g_smoothRendering ? pane.options.y + pane.y : pane.cropY;
        pane.context->SetTransform(D2D1::Matrix3x2F::Translation(
            static_cast<float>(-x), static_cast<float>(-y)));
    }
    if (SUCCEEDED(hr))
        pane.context->DrawImage(pane.output, nullptr, nullptr,
                                D2D1_INTERPOLATION_MODE_LINEAR,
                                D2D1_COMPOSITE_MODE_SOURCE_OVER);
    if (SUCCEEDED(hr) && pane.fxOn) {
        if (fxLayered) {
            pane.context->SetTransform(D2D1::Matrix3x2F::Identity());
            pane.context->DrawImage(pane.fxLayerOut, nullptr, nullptr,
                                    D2D1_INTERPOLATION_MODE_NEAREST_NEIGHBOR,
                                    D2D1_COMPOSITE_MODE_SOURCE_OVER);
        } else {
            DrawFx(pane);
        }
    }
    HRESULT endHr = pane.context->EndDraw();
    if (SUCCEEDED(hr))
        hr = endHr;
    if (SUCCEEDED(hr)) {
        DXGI_PRESENT_PARAMETERS present{};
        hr = pane.swap->Present1(0, 0, &present);
    }
    if (FAILED(hr)) {
        RenderFailed(pane, hr, L"drawing");
        return false;
    }
    pane.failures = 0;
    g_deviceLosses = 0;
    pane.dirty = false;
    if (!pane.shown)
        pane.shown = Position(pane, SWP_SHOWWINDOW);
    return true;
}

// ---------------------------------------------------------------------------
// Fullscreen pause and motion.

// Foreground and geometry events that drive the fullscreen pause. Set on the
// render thread; the callbacks arrive through its message pump.
HWINEVENTHOOK g_foregroundHook = nullptr, g_minimizeHook = nullptr,
              g_locationHook = nullptr;
DWORD g_locationProcess = 0;  // Process the geometry hook follows.

// Frame timer suspension. While every pane is paused behind a fullscreen
// window, or no pane exists at all, the frame timer is cancelled: the process
// then wakes only for events, image loads and maintenance.
HANDLE g_frameTimer = nullptr;
double g_nextFrame = 0;
bool g_frameTimerArmed = false;

bool ArmFrameTimer(HANDLE timer, double deadline) {
    LARGE_INTEGER due;
    due.QuadPart =
        -static_cast<LONGLONG>(std::max(1.0, (deadline - ClockMs()) * 10000.0));
    return SetWaitableTimer(timer, &due, 0, nullptr, nullptr, FALSE) != FALSE;
}

bool FrameTimerWanted() {
    if (!g_panes)
        return false;
    for (const auto& p : *g_panes)
        if (!p->paused)
            return true;
    return false;
}

// Arms the frame timer when a pane can animate; cancels it when every pane is
// paused or none exists. Returns false only when arming failed while
// animation is wanted, which stops the caller.
bool ArmFrameTimerIfWanted() {
    if (!g_frameTimer)
        return true;
    if (!FrameTimerWanted()) {
        if (g_frameTimerArmed) {
            g_frameTimerArmed = false;
            CancelWaitableTimer(g_frameTimer);
            Wh_Log(L"Animation paused; no monitor shows the wallpaper");
        }
        return true;
    }
    if (!ArmFrameTimer(g_frameTimer, g_nextFrame))
        return false;
    if (!g_frameTimerArmed) {
        g_frameTimerArmed = true;
        Wh_Log(L"Animation resumed");
    }
    return true;
}

// True when panes exist and all of them are paused. The periodic layout and
// memory checks pause with the animation: nothing is visible, and they resume
// with it.
bool AllPanesPaused() {
    return g_panes && !g_panes->empty() && !FrameTimerWanted();
}

bool Covers(const RECT& window, const RECT& monitor) {
    return window.left <= monitor.left && window.top <= monitor.top &&
           window.right >= monitor.right && window.bottom >= monitor.bottom;
}
// The foreground window when it is an app window that could cover a monitor;
// nullptr for the desktop, the taskbar and our own panes.
HWND PauseCandidate() {
    HWND foreground = GetForegroundWindow();
    if (!foreground)
        return nullptr;
    wchar_t cls[128]{};
    GetClassNameW(foreground, cls, ARRAYSIZE(cls));
    if (!wcscmp(cls, L"Progman") || !wcscmp(cls, L"WorkerW") ||
        !wcscmp(cls, kClass) || !wcscmp(cls, L"Shell_TrayWnd") ||
        !wcscmp(cls, L"Shell_SecondaryTrayWnd"))
        return nullptr;
    return foreground;
}
void RetargetLocationHook(HWND foreground);
void UpdatePause() {
    RECT rect{};
    bool haveRect = false;
    HWND foreground = PauseCandidate();
    RetargetLocationHook(foreground);
    if (foreground && IsWindowVisible(foreground) && !IsIconic(foreground)) {
        DWORD cloaked = 0;
        DwmGetWindowAttribute(foreground, DWMWA_CLOAKED, &cloaked,
                              sizeof(cloaked));
        if (!cloaked) {
            haveRect = SUCCEEDED(DwmGetWindowAttribute(
                foreground, DWMWA_EXTENDED_FRAME_BOUNDS, &rect, sizeof(rect)));
            if (!haveRect)
                haveRect = GetWindowRect(foreground, &rect) != FALSE;
        }
    }
    // Effects also rest behind a maximized window on the same monitor.
    MONITORINFO zoomed{sizeof(zoomed)};
    bool haveZoomed = false;
    if (haveRect && g_fx.pauseMaximized && IsZoomed(foreground)) {
        HMONITOR monitor =
            MonitorFromWindow(foreground, MONITOR_DEFAULTTONULL);
        haveZoomed = monitor && GetMonitorInfoW(monitor, &zoomed);
    }
    for (auto& p : *g_panes) {
        bool covered = haveRect && Covers(rect, p->display.rect);
        bool pause = g_pauseFullscreen && covered;
        if (pause && !p->paused) {
            p->vx = p->vy = 0;
            p->tiltVx = p->tiltVy = 0;
        }
        p->paused = pause;
        p->fxPaused =
            pause || (g_fx.pauseMaximized &&
                      (covered || (haveZoomed && EqualRect(&zoomed.rcMonitor,
                                                           &p->display.rect))));
    }
    ArmFrameTimerIfWanted();
}

// Foreground, minimize and window-geometry events replace the 250 ms
// fullscreen poll. The pause only changes when the foreground window changes,
// is minimized or resizes; every other event returns after a few comparisons.
void CALLBACK FullscreenEventProc(HWINEVENTHOOK,
                                  DWORD event,
                                  HWND hwnd,
                                  LONG idObject,
                                  LONG idChild,
                                  DWORD,
                                  DWORD) {
    if (event == EVENT_OBJECT_LOCATIONCHANGE &&
        (idObject != OBJID_WINDOW || idChild != 0 ||
         hwnd != GetForegroundWindow()))
        return;
    if (g_rebuilding)
        return;
    UpdatePause();
}

// Moves the geometry hook to the foreground app's process, so only that app's
// window moves wake this thread. Falls back to a global hook if a scoped one
// cannot be set.
void RetargetLocationHook(HWND foreground) {
    if (!g_foregroundHook)
        return;  // Hooks unavailable: the 250 ms poll covers it.
    DWORD pid = 0;
    if (foreground)
        GetWindowThreadProcessId(foreground, &pid);
    if (pid == GetCurrentProcessId())
        pid = 0;
    if (pid == g_locationProcess && (g_locationHook || !pid))
        return;
    if (g_locationHook) {
        UnhookWinEvent(g_locationHook);
        g_locationHook = nullptr;
    }
    g_locationProcess = pid;
    if (!pid)
        return;
    g_locationHook = SetWinEventHook(
        EVENT_OBJECT_LOCATIONCHANGE, EVENT_OBJECT_LOCATIONCHANGE, nullptr,
        FullscreenEventProc, pid, 0, WINEVENT_OUTOFCONTEXT);
    if (!g_locationHook)
        g_locationHook = SetWinEventHook(
            EVENT_OBJECT_LOCATIONCHANGE, EVENT_OBJECT_LOCATIONCHANGE, nullptr,
            FullscreenEventProc, 0, 0,
            WINEVENT_OUTOFCONTEXT | WINEVENT_SKIPOWNPROCESS);
}

void Normalized(const RECT& rect, POINT cursor, double& x, double& y) {
    x = std::clamp(
        2.0 * (cursor.x - rect.left) / (rect.right - rect.left) - 1.0, -1.0,
        1.0);
    y = std::clamp(2.0 * (cursor.y - rect.top) / (rect.bottom - rect.top) - 1.0,
                   -1.0, 1.0);
}
void AcceptInput(Pane& pane, double nx, double ny) {
    double dx = nx - pane.acceptedX, dy = ny - pane.acceptedY;
    double distance = std::hypot(dx, dy);
    if (distance > pane.options.threshold) {
        double fraction = 1.0 - pane.options.threshold / distance;
        pane.acceptedX += dx * fraction;
        pane.acceptedY += dy * fraction;
    }
}
void SpringAxis(double& position,
                double& velocity,
                double target,
                double omega,
                double dt,
                double limit) {
    // Exact solution of the critically damped spring for a constant target.
    double offset = position - target;
    double c = velocity + omega * offset;
    double decay = std::exp(-omega * dt);
    position = target + (offset + c * dt) * decay;
    velocity = (velocity - omega * c * dt) * decay;
    if (position < -limit || position > limit) {
        position = std::clamp(position, -limit, limit);
        velocity = 0;
    }
    if (std::abs(position - target) < 0.001 && std::abs(velocity) < 0.005) {
        position = target;
        velocity = 0;
    }
}
bool Advance(Pane& pane, double elapsed) {
    double sign = pane.options.opposite ? 1.0 : -1.0;
    double omega = 4.744 / (pane.options.response / 1000.0);
    // Avoid a jump after a long stall or suspend; normal frame-rate changes
    // remain time-based.
    double dt = std::clamp(elapsed, 0.0, 50.0) / 1000.0;
    SpringAxis(pane.x, pane.vx, sign * pane.acceptedX * pane.options.x, omega,
               dt, pane.options.x);
    SpringAxis(pane.y, pane.vy, sign * pane.acceptedY * pane.options.y, omega,
               dt, pane.options.y);
    bool perspective = UsesPerspective(pane);
    if (perspective) {
        // Normalized axes also allow perspective with zero travel.
        SpringAxis(pane.tiltX, pane.tiltVx, sign * pane.acceptedX, omega, dt,
                   1);
        SpringAxis(pane.tiltY, pane.tiltVy, sign * pane.acceptedY, omega, dt,
                   1);
    }
    int x = std::clamp(pane.options.x + int(std::lround(pane.x)), 0,
                       2 * pane.options.x);
    int y = std::clamp(pane.options.y + int(std::lround(pane.y)), 0,
                       2 * pane.options.y);
    bool changed = g_smoothRendering
                       ? std::abs(pane.x - pane.submittedX) >= 0.005 ||
                             std::abs(pane.y - pane.submittedY) >= 0.005
                       : x != pane.cropX || y != pane.cropY;
    changed =
        changed || (perspective &&
                    (std::abs(pane.tiltX - pane.submittedTiltX) >= 0.00001 ||
                     std::abs(pane.tiltY - pane.submittedTiltY) >= 0.00001));
    pane.cropX = x;
    pane.cropY = y;
    if (changed) {
        pane.submittedX = pane.x;
        pane.submittedY = pane.y;
        pane.submittedTiltX = pane.tiltX;
        pane.submittedTiltY = pane.tiltY;
    }
    return changed;
}
bool ShouldAnimate(const Pane& pane, const Display& active) {
    return !pane.paused && (!g_independent || pane.display.name == active.name);
}

enum class Activity { Moving, Effects, Idle, Dormant };
Activity Tick() {
    double now = ClockMs();
    double elapsed = now - g_lastTick;
    g_lastTick = now;
    POINT cursor{};
    bool haveCursor = GetCursorPos(&cursor) != FALSE;  // Fails on the secure
                                                       // desktop.
    // Use all displays, including ones where the animation is disabled.
    const Display* active = nullptr;
    if (haveCursor)
        for (const auto& d : g_layout)
            if (PtInRect(&d.rect, cursor)) {
                active = &d;
                break;
            }
    double nx = 0, ny = 0;
    if (active)
        Normalized(active->rect, cursor, nx, ny);
    bool moving = false, animatable = false, effects = false;
    for (auto& p : *g_panes) {
        if (!p->imageReady || !p->window)
            continue;
        if (!p->paused && haveCursor && !p->still) {
            animatable = true;
            if (active && ShouldAnimate(*p, *active))
                AcceptInput(*p, nx, ny);
            if (Advance(*p, elapsed)) {
                moving = true;
                p->dirty = true;
            }
            moving =
                moving || std::abs(p->vx) > 0.005 || std::abs(p->vy) > 0.005 ||
                (UsesPerspective(*p) &&
                 (std::abs(p->tiltVx) > 0.005 || std::abs(p->tiltVy) > 0.005));
        }
        if (!p->paused && !p->fxPaused && haveCursor && FxAnimates(*p)) {
            StepFx(*p, elapsed, &cursor);
            p->dirty = true;
            effects = true;
        }
        // New images, retries and device recovery also go through here.
        if (p->dirty && now >= p->retryRender)
            Render(*p);
    }
    if (moving)
        g_lastMotion = now;
    return moving       ? Activity::Moving
           : effects    ? Activity::Effects
           : animatable ? Activity::Idle
                        : Activity::Dormant;
}

// ---------------------------------------------------------------------------
// Windows and layout.

LRESULT CALLBACK WindowProc(HWND window, UINT msg, WPARAM wp, LPARAM lp) {
    if (msg == WM_NCCREATE) {
        auto create = reinterpret_cast<CREATESTRUCTW*>(lp);
        SetWindowLongPtrW(window, GWLP_USERDATA,
                          reinterpret_cast<LONG_PTR>(create->lpCreateParams));
    }
    auto pane =
        reinterpret_cast<Pane*>(GetWindowLongPtrW(window, GWLP_USERDATA));
    switch (msg) {
        case WM_ERASEBKGND:
            return 1;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_NCHITTEST:
            return HTTRANSPARENT;
        case WM_PAINT: {
            // Content is presented through DirectComposition.
            PAINTSTRUCT paint{};
            BeginPaint(window, &paint);
            EndPaint(window, &paint);
            return 0;
        }
        case WM_TIMER:
            // Timers belong only to the hidden controller, which survives
            // monitor rebuilds.
            if (window == g_controller && !g_rebuilding && wp == 2)
                UpdatePause();
            return 0;
        case WM_DISPLAYCHANGE:
        case WM_DPICHANGED:
            g_rebuild = true;
            return 0;
        case WM_NCDESTROY:
            if (pane) {
                pane->window = nullptr;
                pane->shown = false;
                if (!g_rebuilding)
                    g_rebuild = true;
            }
            SetWindowLongPtrW(window, GWLP_USERDATA, 0);
            break;
    }
    return DefWindowProcW(window, msg, wp, lp);
}

void CreateWallpaperInterface() {
    if (g_wallpaper) {
        g_wallpaper->Release();
        g_wallpaper = nullptr;
    }
    if (FAILED(CoCreateInstance(CLSID_DesktopWallpaper, nullptr, CLSCTX_ALL,
                                IID_PPV_ARGS(&g_wallpaper))))
        g_wallpaper = nullptr;
    if (!g_wallpaper)
        Wh_Log(L"IDesktopWallpaper unavailable; using the common wallpaper");
}

void Rebuild(const std::vector<Display>& layout, HWND parent, HWND icons) {
    g_rebuilding = true;
    g_rebuild = false;
    g_retryWindows = false;
    g_panes->clear();
    FlushDeferredDestruction();
    if (g_d2dDevice)
        g_d2dDevice->ClearResources(0);
    // After an Explorer restart, reconnect to the new shell.
    if (parent != g_parent && parent)
        CreateWallpaperInterface();
    g_layout = layout;
    g_parent = parent;
    g_icons = icons;
    // A new layout or new settings deserve a fresh attempt at the GPU path.
    g_deviceRetryAt = 0;
    g_deviceFailures = 0;
    g_deviceLosses = 0;
    g_fps = g_requestedFps ? g_requestedFps : 60;
    if (!g_requestedFps) {
        for (const auto& d : layout) {
            DEVMODEW mode{};
            mode.dmSize = sizeof(mode);
            if (EnumDisplaySettingsW(d.name.c_str(), ENUM_CURRENT_SETTINGS,
                                     &mode))
                g_fps = std::max(
                    g_fps, std::clamp(static_cast<int>(mode.dmDisplayFrequency),
                                      30, 240));
        }
    }
    g_fxFps = g_fx.frameRate ? std::min(g_fx.frameRate, g_fps) : g_fps;
    if (g_parent) {
        Wh_Log(L"Desktop layout: %s",
               g_icons ? L"layered (Progman)" : L"classic (WorkerW)");
        for (const auto& d : layout) {
            if (WaitForSingleObject(g_stop, 0) != WAIT_TIMEOUT)
                break;
            Wh_Log(
                L"Monitor %s, rect=(%ld,%ld,%ld,%ld), id=%s, hdr=%d, "
                L"sdrWhite=%lu nits",
                d.name.c_str(), d.rect.left, d.rect.top, d.rect.right,
                d.rect.bottom, d.id.c_str(), d.hdr ? 1 : 0,
                static_cast<unsigned long>(d.sdrWhiteLevel * 80 / 1000));
            Options options = OptionsFor(d);
            bool fx = FxWantedFor(d);
            bool motion = g_motionOn && options.enabled;
            if (!motion && !fx)
                continue;
            if (!motion) {
                // Effects only: a still picture with nothing to travel.
                options.x = options.y = 0;
                options.perspective = false;
            }
            auto p = std::make_unique<Pane>();
            p->display = d;
            p->options = options;
            p->still = !motion;
            p->fxWanted = fx;
            p->fxSeed ^= static_cast<uint32_t>(d.rect.left * 7919 +
                                               d.rect.top * 104729 + 1);
            p->width = d.rect.right - d.rect.left;
            p->height = d.rect.bottom - d.rect.top;
            if (p->width <= 0 || p->height <= 0)
                continue;
            p->cacheWidth = p->width + 2 * options.x;
            p->cacheHeight = p->height + 2 * options.y;
            p->cropX = options.x;
            p->cropY = options.y;
            p->perspectiveZoom = PerspectiveZoom(*p);
            // The pane is a child of Explorer's wallpaper host, created by
            // this process. It has no redirection surface: content comes only
            // from DirectComposition. WS_EX_NOPARENTNOTIFY avoids synchronous
            // notifications to Explorer when panes are created or destroyed.
            p->window = CreateWindowExW(
                WS_EX_NOREDIRECTIONBITMAP | WS_EX_NOACTIVATE |
                    WS_EX_TOOLWINDOW | WS_EX_NOPARENTNOTIFY | WS_EX_TRANSPARENT,
                kClass, L"", WS_CHILD | WS_CLIPSIBLINGS, 0, 0, 0, 0, g_parent,
                nullptr, GetModuleHandleW(nullptr), p.get());
            if (!p->window) {
                Wh_Log(L"Window setup failed for %s, error=%lu", d.name.c_str(),
                       GetLastError());
                g_retryWindows = true;
                continue;
            }
            Position(*p, 0);  // Shown after the first successful frame.
            Pane* pane = p.get();
            g_panes->push_back(std::move(p));
            RefreshImage(*pane);
        }
    } else {
        Wh_Log(L"Waiting for a supported desktop layout");
    }
    g_lastTick = ClockMs();
    g_rebuilding = false;
    UpdatePause();
}
// Private bytes plus this process's dedicated GPU memory.
ULONGLONG ProcessMemoryBytes() {
    ULONGLONG total = 0;
    PROCESS_MEMORY_COUNTERS_EX counters{};
    counters.cb = sizeof(counters);
    if (K32GetProcessMemoryInfo(
            GetCurrentProcess(),
            reinterpret_cast<PROCESS_MEMORY_COUNTERS*>(&counters),
            sizeof(counters)))
        total += counters.PrivateUsage;
    if (g_dxgiDevice) {
        IDXGIAdapter* adapter = nullptr;
        if (SUCCEEDED(g_dxgiDevice->GetAdapter(&adapter))) {
            IDXGIAdapter3* adapter3 = nullptr;
            if (SUCCEEDED(adapter->QueryInterface(IID_PPV_ARGS(&adapter3)))) {
                DXGI_QUERY_VIDEO_MEMORY_INFO info{};
                if (SUCCEEDED(adapter3->QueryVideoMemoryInfo(
                        0, DXGI_MEMORY_SEGMENT_GROUP_LOCAL, &info)))
                    total += info.CurrentUsage;
                adapter3->Release();
            }
            adapter->Release();
        }
    }
    return total;
}
// Releases every pane and the GPU device. Rebuilds afterwards, unless this
// was the third reset within an hour: then the mod stands down.
void MemoryReset(ULONGLONG used) {
    ULONGLONG now = GetTickCount64();
    int kept = 0;
    for (int i = 0; i < g_memoryResetCount; ++i)
        if (now - g_memoryResetTimes[i] < kMemoryResetWindowMs)
            g_memoryResetTimes[kept++] = g_memoryResetTimes[i];
    g_memoryResetCount = kept;
    if (g_memoryResetCount < kMaxMemoryResets)
        g_memoryResetTimes[g_memoryResetCount++] = now;
    g_rebuilding = true;
    g_panes->clear();
    ReleaseDevice();
    g_layout.clear();
    g_parent = g_icons = nullptr;
    g_rebuilding = false;
    if (g_memoryResetCount >= kMaxMemoryResets) {
        g_memoryStopped = true;
        g_rebuild = false;
        Wh_Log(L"Memory at %llu MB, over the %llu MB limit for the third time "
               L"this hour; standing down until the settings change",
               used >> 20, kMemoryLimitBytes >> 20);
    } else {
        g_rebuild = true;
        g_settingsRebuild = true;  // Not counted as a rebuild storm.
        Wh_Log(L"Memory at %llu MB, over the %llu MB limit; starting fresh",
               used >> 20, kMemoryLimitBytes >> 20);
    }
    ArmFrameTimerIfWanted();
}

void Maintenance() {
    ULONGLONG now = GetTickCount64();
    if (!g_memoryStopped && now >= g_nextMemoryCheck) {
        g_nextMemoryCheck = now + kMemoryCheckMs;
        ULONGLONG used = ProcessMemoryBytes();
        if (used > kMemoryLimitBytes) {
            MemoryReset(used);
            return;
        }
    }
    if (g_memoryStopped) {
        g_rebuild = false;
        return;
    }
    auto layout = Displays();
    HWND icons = nullptr;
    HWND parent = FindWallpaperHost(icons);
    if (!parent) {
        HWND progman = FindWindowW(L"Progman", nullptr);
        DWORD owner = 0;
        if (progman)
            GetWindowThreadProcessId(progman, &owner);
        if (progman && owner && owner == ShellProcessId()) {
            // Ask Explorer to create the WorkerW wallpaper layer.
            DWORD_PTR result = 0;
            SendMessageTimeoutW(progman, 0x052C, 0xD, 1, SMTO_ABORTIFHUNG, 1000,
                                &result);
            parent = FindWallpaperHost(icons);
        }
    }
    if (g_rebuild || g_retryWindows || parent != g_parent || icons != g_icons ||
        !SameLayout(layout, g_layout)) {
        // Settings changes always apply. Anything else (Explorer restarts,
        // display flaps) is held for a minute after 12 rebuilds in 10 minutes.
        if (!g_settingsRebuild) {
            if (now < g_rebuildHoldUntil)
                return;
            if (now - g_rebuildWindowStart > kRebuildWindowMs) {
                g_rebuildWindowStart = now;
                g_rebuildsInWindow = 0;
            }
            if (++g_rebuildsInWindow > kMaxRebuildsPerWindow) {
                g_rebuildHoldUntil = now + kRebuildCooldownMs;
                g_rebuildWindowStart = g_rebuildHoldUntil;
                g_rebuildsInWindow = 0;
                Wh_Log(L"Desktop keeps changing; waiting a minute before the "
                       L"next rebuild");
                return;
            }
        }
        g_settingsRebuild = false;
        Rebuild(layout, parent, icons);
        return;
    }
    g_layout = layout;
    for (auto& p : *g_panes) {
        // Follow Windows' SDR brightness slider without a rebuild.
        for (const auto& d : layout) {
            if (d.name != p->display.name ||
                d.sdrWhiteLevel == p->display.sdrWhiteLevel)
                continue;
            p->display.sdrWhiteLevel = d.sdrWhiteLevel;
            if (FAILED(ApplyWhiteLevel(*p)))
                p->FreeRenderer();
            p->dirty = true;
        }
        RefreshImage(*p);
        if (p->window && p->shown && g_icons && !LayerOrderValid(*p))
            Position(*p, 0);
    }
}

DWORD WINAPI RenderThread(void*) {
    HRESULT com = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    using SetDpiProc = HANDLE(WINAPI*)(HANDLE);
    auto setDpi =
        reinterpret_cast<SetDpiProc>(reinterpret_cast<void*>(GetProcAddress(
            GetModuleHandleW(L"user32.dll"), "SetThreadDpiAwarenessContext")));
    // DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2: physical coordinates.
    HANDLE dpi = setDpi ? setDpi(reinterpret_cast<HANDLE>(-4)) : nullptr;
    ULONG_PTR token = 0;
    Gdiplus::GdiplusStartupInput input;
    HINSTANCE instance = GetModuleHandleW(nullptr);
    bool registered = false;
    HANDLE frameTimer = nullptr;
    g_panes.emplace();
    g_parent = g_icons = nullptr;
    g_rebuild = true;
    g_nextMaintenance = 0;
    g_deviceRetryAt = 0;
    g_deviceFailures = g_deviceLosses = 0;
    InitializeCriticalSection(&g_loadLock);
    g_loadLockReady = true;
    g_loaderStop = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_loadWake = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    g_loadDone = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    if (g_loaderStop && g_loadWake && g_loadDone &&
        Gdiplus::GdiplusStartup(&token, &input, nullptr) == Gdiplus::Ok) {
        g_loaderThread =
            CreateThread(nullptr, 0, LoaderThread, nullptr, 0, nullptr);
        if (!g_loaderThread)
            Wh_Log(L"Loader thread unavailable; images load synchronously");
        if (FAILED(
                D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, &g_d2d)))
            Wh_Log(L"Direct2D initialization failed; the mod stays idle");
        if (SUCCEEDED(com))
            CreateWallpaperInterface();
        ReadSettings();
        WNDCLASSW wc{};
        wc.lpfnWndProc = WindowProc;
        wc.hInstance = instance;
        wc.lpszClassName = kClass;
        registered = RegisterClassW(&wc) != 0;
        // Hidden top-level window receives display broadcasts; never shown.
        if (registered)
            g_controller = CreateWindowExW(WS_EX_NOACTIVATE | WS_EX_TOOLWINDOW,
                                           kClass, L"", WS_POPUP, 0, 0, 0, 0,
                                           nullptr, nullptr, instance, nullptr);
        // High-resolution one-shot timer; no process-wide timer resolution
        // changes. 0x2 is CREATE_WAITABLE_TIMER_HIGH_RESOLUTION.
        frameTimer = CreateWaitableTimerExW(nullptr, nullptr, 0x00000002,
                                            TIMER_ALL_ACCESS);
        if (!frameTimer)
            frameTimer = CreateWaitableTimerW(nullptr, FALSE, nullptr);
        g_frameTimer = frameTimer;
        g_nextFrame = ClockMs();
        // Foreground, minimize and window-geometry events replace the 250 ms
        // fullscreen poll. The callbacks run on this thread's message pump;
        // if they cannot be installed, the poll timer stays as a fallback.
        g_foregroundHook = SetWinEventHook(
            EVENT_SYSTEM_FOREGROUND, EVENT_SYSTEM_FOREGROUND, nullptr,
            FullscreenEventProc, 0, 0,
            WINEVENT_OUTOFCONTEXT | WINEVENT_SKIPOWNPROCESS);
        g_minimizeHook = SetWinEventHook(
            EVENT_SYSTEM_MINIMIZESTART, EVENT_SYSTEM_MINIMIZEEND, nullptr,
            FullscreenEventProc, 0, 0,
            WINEVENT_OUTOFCONTEXT | WINEVENT_SKIPOWNPROCESS);
        // The geometry hook follows the foreground app only (1.3.0): a
        // global one woke this thread about 100 times a second for cursor
        // and window moves that can never change the pause.
        if (!g_foregroundHook || !g_minimizeHook) {
            Wh_Log(L"WinEvent hooks unavailable (%lu); using the 250 ms "
                   L"foreground poll",
                   static_cast<unsigned long>(GetLastError()));
            if (g_foregroundHook) {
                UnhookWinEvent(g_foregroundHook);
                g_foregroundHook = nullptr;
            }
            if (g_minimizeHook) {
                UnhookWinEvent(g_minimizeHook);
                g_minimizeHook = nullptr;
            }
            if (g_locationHook) {
                UnhookWinEvent(g_locationHook);
                g_locationHook = nullptr;
            }
            SetTimer(g_controller, 2, 250, nullptr);
        } else {
            g_locationProcess = 0;
            RetargetLocationHook(PauseCandidate());
        }
        if (g_controller && frameTimer) {
            HANDLE events[]{g_stop, g_settingsEvent, frameTimer, g_loadDone};
            constexpr DWORD kEventCount = ARRAYSIZE(events);
            bool running = true;
            while (running && WaitForSingleObject(g_stop, 0) == WAIT_TIMEOUT) {
                // With every pane paused behind a fullscreen window, the
                // periodic layout and memory checks pause with the animation.
                if (g_rebuild || (GetTickCount64() >= g_nextMaintenance &&
                                  !AllPanesPaused())) {
                    Maintenance();
                    g_nextMaintenance = GetTickCount64() + 2000;
                }
                // Without a waiting timer the next wake is the next check.
                DWORD waitTimeout =
                    (g_frameTimerArmed || g_rebuild) ? 250 : 2000;
                DWORD wait = MsgWaitForMultipleObjectsEx(
                    kEventCount, events, waitTimeout, QS_ALLINPUT,
                    MWMO_INPUTAVAILABLE);
                if (wait == WAIT_OBJECT_0 || wait == WAIT_FAILED)
                    break;
                if (wait == WAIT_OBJECT_0 + 1) {
                    ReadSettings();
                    g_memoryStopped = false;
                    g_memoryResetCount = 0;
                    g_rebuildHoldUntil = 0;
                    g_settingsRebuild = true;
                    g_rebuild = true;
                }
                if (wait == WAIT_OBJECT_0 + 2) {
                    Activity activity = Tick();
                    // Idle drops to 20 fps two seconds after the last
                    // movement; the first frames of a new move stay prompt.
                    double since = ClockMs() - g_lastMotion;
                    int fps = activity == Activity::Moving ? g_fps
                              : activity == Activity::Effects ? g_fxFps
                              : activity == Activity::Idle
                                  ? (since < 2000 ? std::min(g_fps, 30)
                                                  : std::min(g_fps, 20))
                                  : 10;
                    g_nextFrame =
                        std::max(g_nextFrame + 1000.0 / fps, ClockMs() + 0.1);
                    if (!ArmFrameTimerIfWanted())
                        break;
                }
                if (wait == WAIT_OBJECT_0 + 3)
                    ProcessLoadResults();
                MSG msg{};
                // A bounded batch leaves room for shutdown and maintenance
                // under load.
                for (int i = 0;
                     i < 256 && PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE);
                     ++i) {
                    if (msg.message == WM_QUIT) {
                        running = false;
                        break;
                    }
                    TranslateMessage(&msg);
                    DispatchMessageW(&msg);
                }
            }
        } else {
            Wh_Log(L"Controller/timer creation failed, error=%lu",
                   GetLastError());
        }
        g_rebuilding = true;
        StopLoader();
        if (g_foregroundHook) {
            UnhookWinEvent(g_foregroundHook);
            g_foregroundHook = nullptr;
        }
        if (g_minimizeHook) {
            UnhookWinEvent(g_minimizeHook);
            g_minimizeHook = nullptr;
        }
        if (g_locationHook) {
            UnhookWinEvent(g_locationHook);
            g_locationHook = nullptr;
        }
        g_locationProcess = 0;
        if (frameTimer) {
            CancelWaitableTimer(frameTimer);
            CloseHandle(frameTimer);
        }
        g_frameTimer = nullptr;
        g_frameTimerArmed = false;
        // Destroys the pane windows and their GPU resources on this thread.
        g_panes.reset();
        g_layout.clear();
        g_rules.clear();
        if (g_controller)
            DestroyWindow(g_controller);
        g_controller = nullptr;
        if (registered)
            UnregisterClassW(kClass, instance);
        if (g_wallpaper) {
            g_wallpaper->Release();
            g_wallpaper = nullptr;
        }
        ReleaseDevice();
        if (g_d2d) {
            g_d2d->Release();
            g_d2d = nullptr;
        }
        Gdiplus::GdiplusShutdown(token);
        g_rebuilding = false;
    } else {
        Wh_Log(L"Initialization failed, error=%lu", GetLastError());
    }
    StopLoader();
    g_panes.reset();
    for (HANDLE* event : {&g_loaderStop, &g_loadWake, &g_loadDone}) {
        if (*event)
            CloseHandle(*event);
        *event = nullptr;
    }
    g_loadLockReady = false;
    DeleteCriticalSection(&g_loadLock);
    if (dpi && setDpi)
        setDpi(dpi);
    if (SUCCEEDED(com))
        CoUninitialize();
    return 0;
}

// ---------------------------------------------------------------------------
// Tool mod callbacks. The mod runs in a dedicated windhawk.exe process, so a
// failure in the renderer cannot affect Explorer.

BOOL ToolInit() {
    g_stop = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    g_settingsEvent = CreateEventW(nullptr, FALSE, FALSE, nullptr);
    if (g_stop && g_settingsEvent)
        g_thread = CreateThread(nullptr, 0, RenderThread, nullptr, 0, nullptr);
    if (g_thread)
        return TRUE;
    if (g_stop)
        CloseHandle(g_stop);
    if (g_settingsEvent)
        CloseHandle(g_settingsEvent);
    g_stop = g_settingsEvent = nullptr;
    return FALSE;
}
void ToolSettingsChanged() {
    if (g_settingsEvent)
        SetEvent(g_settingsEvent);
}
void ToolUninit() {
    if (g_thread) {
        SetEvent(g_stop);
        WaitForSingleObject(g_thread, INFINITE);
        CloseHandle(g_thread);
        g_thread = nullptr;
    }
    if (g_stop)
        CloseHandle(g_stop);
    if (g_settingsEvent)
        CloseHandle(g_settingsEvent);
    g_stop = g_settingsEvent = nullptr;
}
}  // namespace parallax

// ---------------------------------------------------------------------------
// Module: liveVideo (Live Video Wallpaper 1.2)
// Original author: AKS HAY (https://github.com/sysakshay). License: GPL-3.0 (as in the
// original mod). This module is the original code, moved into its own namespace, with
// its settings read flat as liveVideo.<name> and the profiler card in the house colours.
// ---------------------------------------------------------------------------
namespace livevideo {
// ============================================================================
// Project Headers
// ============================================================================
// ============================================================================
// PerformanceProfiler.h
// Professional-Grade Runtime Profiling & Diagnostics System for Windhawk Mods
// ============================================================================
//
// This module provides comprehensive CPU, GPU, VRAM, RAM, and Frame Timing
// diagnostics modeled after built-in developer profiling systems in Unity,
// Unreal Engine, and Chrome Tracing.
//
// CRITICAL DESIGN GUARANTEES:
// 1. Zero Runtime Overhead when Disabled (Mode 0): Every profiling entry point
//    is guarded by an inline relaxed atomic branch check. When disabled, section
//    timers, QPC queries, and memory inspections do not execute.
// 2. Pure Instrumentation: Does not alter rendering logic, architecture, or
//    playback timing.
// 3. Native Windows APIs Only: Uses QueryPerformanceCounter, GetProcessTimes,
//    GetThreadTimes, K32GetProcessMemoryInfo, and DXGI memory queries.
// 4. Thread-Safe & Allocation-Free During Rendering: Uses static circular ring
//    buffers and lock-free atomic counters to eliminate heap churn.
// ============================================================================



// ---------------------------------------------------------------------------
// Minimal COM smart pointer (kept dependency-free rather than relying on
// <wrl/client.h>, which isn't reliably available in this MinGW toolchain).
// ---------------------------------------------------------------------------
template <typename T> struct ComPtr {
  T *ptr = nullptr;
  ComPtr() = default;
  ComPtr(T *p) : ptr(p) {
    if (ptr)
      ptr->AddRef();
  }
  ComPtr(const ComPtr &other) {
    ptr = other.ptr;
    if (ptr)
      ptr->AddRef();
  }
  ComPtr(ComPtr &&other) noexcept : ptr(other.ptr) { other.ptr = nullptr; }
  ComPtr &operator=(T *p) {
    if (ptr != p) {
      Reset();
      ptr = p;
      if (ptr)
        ptr->AddRef();
    }
    return *this;
  }
  ComPtr &operator=(const ComPtr &other) {
    if (this != &other) {
      Reset();
      ptr = other.ptr;
      if (ptr)
        ptr->AddRef();
    }
    return *this;
  }
  ComPtr &operator=(ComPtr &&other) noexcept {
    if (this != &other) {
      Reset();
      ptr = other.ptr;
      other.ptr = nullptr;
    }
    return *this;
  }
  ~ComPtr() { Reset(); }
  void Reset() {
    if (ptr) {
      ptr->Release();
      ptr = nullptr;
    }
  }
  T **operator&() {
    // Prevent leaks: release any existing object before handing out the
    // raw pointer for a COM creation call to overwrite.
    Reset();
    return &ptr;
  }
  T *operator->() const { return ptr; }
  T *Get() const { return ptr; }
  operator T *() const { return ptr; }
};

// ----------------------------------------------------------------------------
// Profiler Operating Modes
// ----------------------------------------------------------------------------
enum class ProfilerMode {
  Disabled = 0, // Zero overhead (single relaxed atomic check)
  Overlay = 1   // Live on-screen statistics and bottleneck analysis
};

// ----------------------------------------------------------------------------
// Rolling Ring Buffer (History & Histogram Calculation)
// Fixed-capacity circular buffer avoiding dynamic allocations during rendering.
// ----------------------------------------------------------------------------
template <size_t Capacity> class RollingHistory {
public:
  float values[Capacity] = {};
  size_t count = 0;
  size_t head = 0;

  void Record(float v) {
    values[head] = v;
    head = (head + 1) % Capacity;
    if (count < Capacity) {
      count++;
    }
  }

  void Reset() {
    count = 0;
    head = 0;
  }

  float GetAverage() const {
    if (count == 0)
      return 0.0f;
    double sum = 0.0;
    for (size_t i = 0; i < count; ++i) {
      sum += values[i];
    }
    return static_cast<float>(sum / count);
  }

  float GetMin() const {
    if (count == 0)
      return 0.0f;
    float m = values[0];
    for (size_t i = 1; i < count; ++i) {
      if (values[i] < m)
        m = values[i];
    }
    return m;
  }

  float GetMax() const {
    if (count == 0)
      return 0.0f;
    float m = values[0];
    for (size_t i = 1; i < count; ++i) {
      if (values[i] > m)
        m = values[i];
    }
    return m;
  }

  // Computes two statistical percentiles in a single sorting pass to avoid
  // duplicate sorting overhead when querying both P95 and P99 simultaneously.
  void GetSortedPercentiles(float p1, float p2, float &out1, float &out2) const {
    if (count == 0) {
      out1 = 0.0f;
      out2 = 0.0f;
      return;
    }
    if (count == 1) {
      out1 = values[0];
      out2 = values[0];
      return;
    }

    float temp[Capacity];
    for (size_t i = 0; i < count; ++i) {
      temp[i] = values[i];
    }
    std::sort(temp, temp + count);
    size_t idx1 = static_cast<size_t>(p1 * (count - 1));
    if (idx1 >= count)
      idx1 = count - 1;
    size_t idx2 = static_cast<size_t>(p2 * (count - 1));
    if (idx2 >= count)
      idx2 = count - 1;
    out1 = temp[idx1];
    out2 = temp[idx2];
  }
};

// ----------------------------------------------------------------------------
// Section Timer for Code Brackets
// Tracks high-precision execution metrics across individual code sections.
// ----------------------------------------------------------------------------
struct SectionTimer {
  LONGLONG totalTicks = 0;
  LONGLONG lastTicks = 0;
  LONGLONG minTicks = LLONG_MAX;
  LONGLONG maxTicks = 0;
  double emaTicks = 0.0;
  UINT64 callCount = 0;

  void RecordTicks(LONGLONG ticks) {
    totalTicks += ticks;
    lastTicks = ticks;
    if (callCount == 0) {
      emaTicks = static_cast<double>(ticks);
    } else {
      emaTicks = (emaTicks * 0.85) + (static_cast<double>(ticks) * 0.15);
    }
    if (ticks < minTicks)
      minTicks = ticks;
    if (ticks > maxTicks)
      maxTicks = ticks;
    callCount++;
  }

  float GetAvgMs(double ticksPerMs) const {
    if (callCount == 0 || ticksPerMs <= 0.0)
      return 0.0f;
    return static_cast<float>(emaTicks / ticksPerMs);
  }

  float GetMaxMs(double ticksPerMs) const {
    if (callCount == 0 || ticksPerMs <= 0.0)
      return 0.0f;
    return static_cast<float>(static_cast<double>(maxTicks) / ticksPerMs);
  }

  void Reset() {
    totalTicks = 0;
    lastTicks = 0;
    minTicks = LLONG_MAX;
    maxTicks = 0;
    emaTicks = 0.0;
    callCount = 0;
  }
};

// ----------------------------------------------------------------------------
// Comprehensive Diagnostic State Structs
// ----------------------------------------------------------------------------

struct CPUStats {
  float explorerProcessPct = 0.0f;
  float wallpaperThreadPct = 0.0f;
  float averagePct = 0.0f;
  float peakPct = 0.0f;
};

struct GPUStats {
  UINT64 dedicatedVRAMBytes = 0;
  UINT64 sharedGPUBytes = 0;
  float frameTimeMs = 0.0f;
  float presentLatencyMs = 0.0f;
  bool idle = false;
  bool saturated = false;
  bool decodeLimited = false;
  bool presentationLimited = false;
};

struct MemoryStats {
  UINT64 workingSetBytes = 0;
  UINT64 commitSizeBytes = 0;
  UINT64 peakWorkingSetBytes = 0;
  UINT64 peakCommitBytes = 0;
  bool continuousGrowthWarning = false;
};

struct VideoStats {
  int width = 0;
  int height = 0;
  float fps = 0.0f;
  wchar_t codec[32] = L"Unknown";
};

struct RenderingStats {
  float targetFPS = 60.0f;
  float actualFPS = 0.0f;
  float averageFPS = 0.0f;
  float avgFrameTimeMs = 0.0f;
  float worstFrameTimeMs = 0.0f;
  float bestFrameTimeMs = 0.0f;
  float p99FrameTimeMs = 0.0f;
  float p95FrameTimeMs = 0.0f;
  UINT64 missedFrames = 0;
  UINT64 successfulPresent = 0;
  UINT64 failedPresent = 0;
  UINT64 successfulTransfer = 0;
  UINT64 failedTransfer = 0;
  float tickRate = 0.0f;
  float cpuRenderTimeMs = 0.0f;
};

struct DeviceHealth {
  UINT32 dxgiDeviceLostCount = 0;
  UINT32 dxgiResetCount = 0;
  UINT32 mfErrorCount = 0;
  UINT32 recoveryCount = 0;
  UINT32 reloadCount = 0;
  UINT32 resizeCount = 0;
  UINT32 displayChangeCount = 0;
};

struct WindowsState {
  int batteryPct = -1; // -1 if on desktop / no battery
  bool fullscreenPauseActive = false;
  bool batteryPauseActive = false;
  bool sessionPauseActive = false;
  bool wallpaperHidden = false;
  int refreshRate = 60;
  int screenWidth = 0;
  int screenHeight = 0;
  int numMonitors = 1;
};

struct ResourceStats {
  UINT32 textures = 0;
  UINT32 swapChains = 0;
  UINT32 mediaEngines = 0;
  UINT32 videoSurfaces = 0;
  UINT32 liveComObjects = 0;
};

// ----------------------------------------------------------------------------
// Static Profiler Engine API
// ----------------------------------------------------------------------------
class Profiler {
public:
  static void Initialize(ID3D11Device *device, IDXGISwapChain *swapChain);
  static void Shutdown();

  static inline ProfilerMode GetMode() {
    return g_mode.load(std::memory_order_relaxed);
  }
  static void SetMode(ProfilerMode mode);
  static void CycleMode();

  static inline bool IsEnabled() {
    return GetMode() != ProfilerMode::Disabled;
  }

  // --------------------------------------------------------------------------
  // Frame & Bracket Timing Gates (Inline & Zero-Overhead when Disabled)
  // --------------------------------------------------------------------------
  static inline void BeginFrame(DWORD frameNumber) {
    if (!IsEnabled())
      return;
    BeginFrameImpl(frameNumber);
  }

  static inline void RecordTickCall() {
    if (!IsEnabled())
      return;
    RecordTickCallImpl();
  }

  static inline void EndFrame() {
    if (!IsEnabled())
      return;
    EndFrameImpl();
  }

  static inline void BeginSection(const char *name) {
    if (!IsEnabled())
      return;
    BeginSectionImpl(name);
  }

  static inline void EndSection(const char *name) {
    if (!IsEnabled())
      return;
    EndSectionImpl(name);
  }

  // --------------------------------------------------------------------------
  // Event & Metric Recording API
  // --------------------------------------------------------------------------
  static inline void RecordPresent(HRESULT hr, double durationMs) {
    if (!IsEnabled())
      return;
    RecordPresentImpl(hr, durationMs);
  }

  static inline void RecordTransfer(HRESULT hr) {
    if (!IsEnabled())
      return;
    RecordTransferImpl(hr);
  }

  static inline void RecordEvent(const wchar_t *eventName) {
    if (!IsEnabled())
      return;
    RecordEventImpl(eventName);
  }

  static inline void RecordVideoMetadata(int w, int h, const wchar_t *codecStr,
                                         float fps) {
    if (!IsEnabled())
      return;
    RecordVideoMetadataImpl(w, h, codecStr, fps);
  }

  static inline void UpdateWindowsState(bool fullscreenPaused,
                                        bool batteryPaused, bool sessionPaused,
                                        bool hidden, bool onBattery,
                                        int targetFps = 60, int refreshHz = 60,
                                        int numMonitors = 1, int screenW = 0,
                                        int screenH = 0) {
    if (!IsEnabled())
      return;
    UpdateWindowsStateImpl(fullscreenPaused, batteryPaused, sessionPaused,
                           hidden, onBattery, targetFps, refreshHz, numMonitors,
                           screenW, screenH);
  }

  static inline void UpdateResourceStats(int textures, int swapChains,
                                         int mediaEngines, int videoSurfaces,
                                         int liveComObjects) {
    if (!IsEnabled())
      return;
    UpdateResourceStatsImpl(textures, swapChains, mediaEngines, videoSurfaces,
                            liveComObjects);
  }

  // --------------------------------------------------------------------------
  // Diagnostics Rendering & Output
  // --------------------------------------------------------------------------
  static void DrawOverlay(HWND hwnd, ID3D11Texture2D *targetTexture);

private:
  static std::atomic<ProfilerMode> g_mode;

  static void BeginFrameImpl(DWORD frameNumber);
  static void EndFrameImpl();
  static void BeginSectionImpl(const char *name);
  static void EndSectionImpl(const char *name);
  static void RecordPresentImpl(HRESULT hr, double durationMs);
  static void RecordTransferImpl(HRESULT hr);
  static void RecordEventImpl(const wchar_t *eventName);
  static void RecordVideoMetadataImpl(int w, int h, const wchar_t *codecStr,
                                      float fps);
  static void UpdateWindowsStateImpl(bool fullscreenPaused, bool batteryPaused,
                                     bool sessionPaused, bool hidden,
                                     bool onBattery, int targetFps,
                                     int refreshHz, int numMonitors,
                                     int screenW, int screenH);
  static void UpdateResourceStatsImpl(int textures, int swapChains,
                                      int mediaEngines, int videoSurfaces,
                                      int liveComObjects);
  static void RecordCPU();
  static void RecordMemory();
  static void RecordTickCallImpl();
};
// ============================================================================
// CPP Implementations
// ============================================================================
// ============================================================================
// PerformanceProfiler.cpp
// Professional-Grade Runtime Profiling & Diagnostics System for Windhawk Mods
// ============================================================================
//
// Implements high-precision QPC timing, circular ring buffer statistics,
// psapi process memory queries, DXGI VRAM tracking, bottleneck detection,
// periodic 5-second logging, and live on-screen overlay rendering.
// ============================================================================


// ----------------------------------------------------------------------------
// Static Profiler State
// ----------------------------------------------------------------------------
std::atomic<ProfilerMode> Profiler::g_mode{ProfilerMode::Disabled};

namespace {
LARGE_INTEGER s_qpcFreq = {};
double s_ticksPerMs = 1.0;

// Rolling histories
RollingHistory<60> s_history60;

// Named section timers
struct SectionEntry {
  const char *rawPtr;
  char name[64];
  SectionTimer timer;
};
SectionEntry s_sections[16] = {};
int s_numSections = 0;

// Section call stack (supports up to 8 nested BeginSection/EndSection levels)
struct SectionStackItem {
  SectionTimer *timer;
  LONGLONG startTicks;
};
SectionStackItem s_sectionStack[8] = {};
int s_stackDepth = 0;

// Frame timing state
LONGLONG s_frameStartTicks = 0;
DWORD s_currentFrameNum = 0;
LONGLONG s_lastCPUCheckTicks = 0;
LONGLONG s_lastTickRateWindowTicks = 0;
UINT32 s_tickCallCountInWindow = 0;
LONGLONG s_lastFramePresentTicks = 0;
LONGLONG s_fpsWindowStartTicks = 0;
UINT32 s_fpsWindowFrames = 0;
float s_lastHudDrawMs = 0.0f;

// CPU utilization tracking
ULONGLONG s_lastProcessTime = 0;
ULONGLONG s_lastThreadTime = 0;
int s_numProcessors = 1;

// Global diagnostic structures
CPUStats s_cpuStats = {};
GPUStats s_gpuStats = {};
MemoryStats s_memStats = {};
VideoStats s_videoStats = {};
RenderingStats s_renderStats = {};
DeviceHealth s_deviceHealth = {};
WindowsState s_winState = {};
ResourceStats s_resourceStats = {};

// DXGI adapter reference for VRAM queries
[[clang::no_destroy]] ComPtr<IDXGIAdapter3> s_dxgiAdapter3;

// Cached D3D11 device and offscreen texture for overlay rendering when backbuffer is flip-model
[[clang::no_destroy]] ComPtr<ID3D11Device> s_d3dDevice;
[[clang::no_destroy]] ComPtr<ID3D11DeviceContext> s_d3dContext;
[[clang::no_destroy]] ComPtr<ID3D11Texture2D> s_overlayTexture;

// Cached overlay lines and GDI font handles
struct OverlayCache {
  enum class RowKind { Normal, Section, Spacer };
  struct Line {
    wchar_t text[128];
    wchar_t rightText[48];
    COLORREF color;
    COLORREF rightColor;
    RowKind kind;
  } lines[24];
  int numLines = 0;
  wchar_t statusBadge[32] = L"OPTIMAL";
  COLORREF statusColor = RGB(166, 227, 161);
  LONGLONG lastUpdateTicks = 0;
  HFONT hFontRegular = nullptr;
  HFONT hFontBold = nullptr;

  void ReleaseFonts() {
    if (hFontRegular) {
      DeleteObject(hFontRegular);
      hFontRegular = nullptr;
    }
    if (hFontBold) {
      DeleteObject(hFontBold);
      hFontBold = nullptr;
    }
  }

  ~OverlayCache() { ReleaseFonts(); }
};
OverlayCache s_overlayCache;

// Helper to retrieve or register a section by name without allocations
SectionTimer *GetOrRegisterSection(const char *name) {
  for (int i = 0; i < s_numSections; ++i) {
    if (s_sections[i].rawPtr == name || strcmp(s_sections[i].name, name) == 0) {
      return &s_sections[i].timer;
    }
  }
  if (s_numSections < 16) {
    int idx = s_numSections++;
    s_sections[idx].rawPtr = name;
    strncpy(s_sections[idx].name, name, sizeof(s_sections[idx].name) - 1);
    s_sections[idx].name[sizeof(s_sections[idx].name) - 1] = '\0';
    s_sections[idx].timer.Reset();
    return &s_sections[idx].timer;
  }
  return nullptr;
}

// Converts FILETIME pair (kernel + user) to 100ns units
ULONGLONG FileTimeToULL(const FILETIME &ftKernel, const FILETIME &ftUser) {
  ULARGE_INTEGER uKernel, uUser;
  uKernel.LowPart = ftKernel.dwLowDateTime;
  uKernel.HighPart = ftKernel.dwHighDateTime;
  uUser.LowPart = ftUser.dwLowDateTime;
  uUser.HighPart = ftUser.dwHighDateTime;
  return uKernel.QuadPart + uUser.QuadPart;
}

void FormatBudgetBar(float ratio, wchar_t *buf, size_t bufChars) {
  constexpr int kWidth = 10;
  int filled = static_cast<int>(ratio * kWidth + 0.5f);
  if (ratio > 0.0f && filled == 0)
    filled = 1;
  if (filled < 0)
    filled = 0;
  if (filled > kWidth)
    filled = kWidth;
  if (bufChars < kWidth + 3)
    return;
  buf[0] = L'[';
  for (int i = 0; i < kWidth; ++i) {
    buf[1 + i] = (i < filled) ? L'=' : L'-';
  }
  buf[1 + kWidth] = L']';
  buf[2 + kWidth] = L'\0';
}
} // namespace

// ----------------------------------------------------------------------------
// Initialization & Shutdown
// ----------------------------------------------------------------------------
void Profiler::Initialize(ID3D11Device *device, IDXGISwapChain *swapChain) {
  QueryPerformanceFrequency(&s_qpcFreq);
  if (s_qpcFreq.QuadPart > 0) {
    s_ticksPerMs = static_cast<double>(s_qpcFreq.QuadPart) / 1000.0;
  }

  SYSTEM_INFO sysInfo = {};
  GetSystemInfo(&sysInfo);
  s_numProcessors =
      sysInfo.dwNumberOfProcessors > 0 ? sysInfo.dwNumberOfProcessors : 1;

  s_history60.Reset();
  s_numSections = 0;
  s_stackDepth = 0;
  s_frameStartTicks = 0;
  s_lastFramePresentTicks = 0;
  s_fpsWindowStartTicks = 0;
  s_fpsWindowFrames = 0;
  s_lastHudDrawMs = 0.0f;

  s_d3dDevice.Reset();
  s_d3dContext.Reset();
  s_overlayTexture.Reset();
  if (device) {
    s_d3dDevice = device;
    device->GetImmediateContext(&s_d3dContext);
  }

  // Attempt to acquire IDXGIAdapter3 for video memory queries
  s_dxgiAdapter3.Reset();
  if (device) {
    ComPtr<IDXGIDevice> dxgiDevice;
    if (SUCCEEDED(
            device->QueryInterface(__uuidof(IDXGIDevice), (void **)&dxgiDevice))) {
      ComPtr<IDXGIAdapter> dxgiAdapter;
      if (SUCCEEDED(dxgiDevice->GetAdapter(&dxgiAdapter))) {
        dxgiAdapter->QueryInterface(__uuidof(IDXGIAdapter3),
                                    (void **)&s_dxgiAdapter3);
      }
    }
  }

  LARGE_INTEGER now;
  QueryPerformanceCounter(&now);
  s_lastCPUCheckTicks = now.QuadPart;

  FILETIME ftCreation, ftExit, ftKernel, ftUser;
  if (GetProcessTimes(GetCurrentProcess(), &ftCreation, &ftExit, &ftKernel,
                      &ftUser)) {
    s_lastProcessTime = FileTimeToULL(ftKernel, ftUser);
  }
  if (GetThreadTimes(GetCurrentThread(), &ftCreation, &ftExit, &ftKernel,
                     &ftUser)) {
    s_lastThreadTime = FileTimeToULL(ftKernel, ftUser);
  }

  Wh_Log(L"PerformanceProfiler: Initialized (Frequency: %lld Hz, Processors: "
         L"%d, VRAM Query Supported: %d)",
         s_qpcFreq.QuadPart, s_numProcessors,
         s_dxgiAdapter3.Get() != nullptr ? 1 : 0);
}

void Profiler::Shutdown() {
  s_overlayCache.ReleaseFonts();
  s_dxgiAdapter3.Reset();
  s_d3dDevice.Reset();
  s_d3dContext.Reset();
  s_overlayTexture.Reset();
  s_history60.Reset();
  Wh_Log(L"PerformanceProfiler: Shutdown complete");
}

void Profiler::SetMode(ProfilerMode mode) {
  ProfilerMode old = g_mode.exchange(mode, std::memory_order_relaxed);
  if (old != mode) {
    if (mode == ProfilerMode::Disabled) {
      s_overlayTexture.Reset();
      s_overlayCache.ReleaseFonts();
    } else {
      s_overlayCache.lastUpdateTicks = 0;
    }
    const wchar_t *statusStr = (mode == ProfilerMode::Disabled) ? L"OFF" : L"ON";
    Wh_Log(L"PerformanceProfiler: Toggled %s", statusStr);
  }
}

void Profiler::CycleMode() {
  static ULONGLONG s_lastCycleTick = 0;
  ULONGLONG now = GetTickCount64();
  if (now - s_lastCycleTick < 250) {
    return;
  }
  s_lastCycleTick = now;

  ProfilerMode current = GetMode();
  ProfilerMode next = (current == ProfilerMode::Disabled) ? ProfilerMode::Overlay : ProfilerMode::Disabled;
  SetMode(next);
}

// ----------------------------------------------------------------------------
// Frame & Section Bracket Implementations
// ----------------------------------------------------------------------------
void Profiler::RecordTickCallImpl() {
  LARGE_INTEGER now;
  QueryPerformanceCounter(&now);
  if (s_lastTickRateWindowTicks == 0) {
    s_lastTickRateWindowTicks = now.QuadPart;
  }
  s_tickCallCountInWindow++;
  LONGLONG elapsed = now.QuadPart - s_lastTickRateWindowTicks;
  if (elapsed >= s_qpcFreq.QuadPart / 2) {
    s_renderStats.tickRate =
        static_cast<float>(s_tickCallCountInWindow) * static_cast<float>(s_qpcFreq.QuadPart) / static_cast<float>(elapsed);
    s_tickCallCountInWindow = 0;
    s_lastTickRateWindowTicks = now.QuadPart;
  }
}

void Profiler::BeginFrameImpl(DWORD frameNumber) {
  LARGE_INTEGER now;
  QueryPerformanceCounter(&now);
  s_frameStartTicks = now.QuadPart;
  s_currentFrameNum = frameNumber;
  s_stackDepth = 0; // Reset stack safety guard
  s_lastHudDrawMs = 0.0f;

  // Update CPU & Memory statistics periodically (~every 250 ms)
  if (s_frameStartTicks - s_lastCPUCheckTicks >=
      static_cast<LONGLONG>(s_qpcFreq.QuadPart * 0.25)) {
    RecordCPU();
    RecordMemory();
    s_lastCPUCheckTicks = s_frameStartTicks;
  }
}

void Profiler::EndFrameImpl() {
  LARGE_INTEGER now;
  QueryPerformanceCounter(&now);
  LONGLONG deltaTicks = now.QuadPart - s_frameStartTicks;
  float totalCpuMs = static_cast<float>(deltaTicks / s_ticksPerMs);
  float pipelineMs = (totalCpuMs > s_lastHudDrawMs) ? (totalCpuMs - s_lastHudDrawMs) : 0.0f;
  s_renderStats.cpuRenderTimeMs = pipelineMs;
  s_gpuStats.frameTimeMs = pipelineMs;

  float budgetMs = (s_renderStats.targetFPS > 0.0f)
                       ? (1000.0f / s_renderStats.targetFPS)
                       : 16.67f;
  if (pipelineMs > budgetMs) {
    s_renderStats.missedFrames++;
  }

  // Detect bottlenecks using smoothed section timings
  SectionTimer *presentTimer = GetOrRegisterSection("Present");
  SectionTimer *transferTimer = GetOrRegisterSection("TransferVideoFrame");
  SectionTimer *tickTimer = GetOrRegisterSection("OnVideoStreamTick");

  float presentMs = presentTimer ? presentTimer->GetAvgMs(s_ticksPerMs) : 0.0f;
  float transferMs = transferTimer ? transferTimer->GetAvgMs(s_ticksPerMs) : 0.0f;
  float decodeMs = tickTimer ? tickTimer->GetAvgMs(s_ticksPerMs) : 0.0f;

  s_gpuStats.decodeLimited = (decodeMs > 5.0f || transferMs > 5.0f);
  s_gpuStats.presentationLimited = (presentMs > budgetMs * 0.65f && presentMs > 8.0f);
  s_gpuStats.saturated = (pipelineMs >= budgetMs && !s_gpuStats.decodeLimited &&
                          !s_gpuStats.presentationLimited);
  s_gpuStats.idle = (!s_gpuStats.decodeLimited && !s_gpuStats.presentationLimited &&
                     !s_gpuStats.saturated);
}

void Profiler::BeginSectionImpl(const char *name) {
  if (s_stackDepth >= 8)
    return;
  SectionTimer *timer = GetOrRegisterSection(name);
  if (!timer)
    return;

  LARGE_INTEGER now;
  QueryPerformanceCounter(&now);
  s_sectionStack[s_stackDepth].timer = timer;
  s_sectionStack[s_stackDepth].startTicks = now.QuadPart;
  s_stackDepth++;
}

void Profiler::EndSectionImpl(const char *name) {
  if (s_stackDepth <= 0)
    return;
  LARGE_INTEGER now;
  QueryPerformanceCounter(&now);

  s_stackDepth--;
  SectionStackItem &item = s_sectionStack[s_stackDepth];
  LONGLONG elapsed = now.QuadPart - item.startTicks;
  if (item.timer) {
    item.timer->RecordTicks(elapsed);
  }
}

// ----------------------------------------------------------------------------
// Recording Helpers
// ----------------------------------------------------------------------------
void Profiler::RecordPresentImpl(HRESULT hr, double durationMs) {
  if (SUCCEEDED(hr)) {
    s_renderStats.successfulPresent++;

    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    if (s_fpsWindowStartTicks == 0) {
      s_fpsWindowStartTicks = now.QuadPart;
    }
    s_fpsWindowFrames++;
    LONGLONG windowElapsed = now.QuadPart - s_fpsWindowStartTicks;
    if (windowElapsed >= s_qpcFreq.QuadPart / 2) {
      s_renderStats.actualFPS =
          static_cast<float>(s_fpsWindowFrames) * static_cast<float>(s_qpcFreq.QuadPart) /
          static_cast<float>(windowElapsed);
      s_fpsWindowFrames = 0;
      s_fpsWindowStartTicks = now.QuadPart;
    }

    if (s_lastFramePresentTicks != 0 && now.QuadPart > s_lastFramePresentTicks) {
      LONGLONG deltaTicks = now.QuadPart - s_lastFramePresentTicks;
      float frameIntervalMs = static_cast<float>(deltaTicks / s_ticksPerMs);
      // Ignore long idle/pause gaps (>1.5s) from skewing frame-pacing stats
      if (frameIntervalMs < 1500.0f) {
        s_history60.Record(frameIntervalMs);
      }
    }
    s_lastFramePresentTicks = now.QuadPart;

    s_renderStats.avgFrameTimeMs = s_history60.GetAverage();
    if (s_renderStats.avgFrameTimeMs > 0.0f) {
      s_renderStats.averageFPS = 1000.0f / s_renderStats.avgFrameTimeMs;
      if (s_renderStats.actualFPS <= 0.0f) {
        s_renderStats.actualFPS = s_renderStats.averageFPS;
      }
    } else {
      s_renderStats.averageFPS = 0.0f;
    }
    s_renderStats.worstFrameTimeMs = s_history60.GetMax();
    s_renderStats.bestFrameTimeMs = s_history60.GetMin();
    s_history60.GetSortedPercentiles(0.95f, 0.99f, s_renderStats.p95FrameTimeMs,
                                     s_renderStats.p99FrameTimeMs);
  } else {
    s_renderStats.failedPresent++;
    if (hr == DXGI_ERROR_DEVICE_REMOVED || hr == DXGI_ERROR_DEVICE_RESET) {
      s_deviceHealth.dxgiDeviceLostCount++;
    }
  }
  s_gpuStats.presentLatencyMs = static_cast<float>(durationMs);
}

void Profiler::RecordTransferImpl(HRESULT hr) {
  if (SUCCEEDED(hr)) {
    s_renderStats.successfulTransfer++;
  } else {
    s_renderStats.failedTransfer++;
  }
}

void Profiler::RecordEventImpl(const wchar_t *eventName) {
  if (wcscmp(eventName, L"DeviceLost") == 0) {
    s_deviceHealth.dxgiDeviceLostCount++;
  } else if (wcscmp(eventName, L"DeviceReset") == 0) {
    s_deviceHealth.dxgiResetCount++;
  } else if (wcscmp(eventName, L"Recover") == 0) {
    s_deviceHealth.recoveryCount++;
  } else if (wcscmp(eventName, L"Reload") == 0) {
    s_deviceHealth.reloadCount++;
  } else if (wcscmp(eventName, L"Resize") == 0) {
    s_deviceHealth.resizeCount++;
  } else if (wcscmp(eventName, L"DisplayChange") == 0) {
    s_deviceHealth.displayChangeCount++;
  } else if (wcscmp(eventName, L"MFError") == 0) {
    s_deviceHealth.mfErrorCount++;
  }
}

void Profiler::RecordVideoMetadataImpl(int w, int h, const wchar_t *codecStr,
                                       float fps) {
  s_videoStats.width = w;
  s_videoStats.height = h;
  s_videoStats.fps = fps;
  if (codecStr) {
    wcsncpy(s_videoStats.codec, codecStr,
            sizeof(s_videoStats.codec) / sizeof(wchar_t) - 1);
    s_videoStats.codec[sizeof(s_videoStats.codec) / sizeof(wchar_t) - 1] = L'\0';
  }
}

void Profiler::UpdateWindowsStateImpl(bool fullscreenPaused,
                                      bool batteryPaused, bool sessionPaused,
                                      bool hidden, bool onBattery,
                                      int targetFps, int refreshHz,
                                      int numMonitors, int screenW,
                                      int screenH) {
  s_winState.fullscreenPauseActive = fullscreenPaused;
  s_winState.batteryPauseActive = batteryPaused;
  s_winState.sessionPauseActive = sessionPaused;
  s_winState.wallpaperHidden = hidden;
  s_winState.batteryPct = onBattery ? 0 : -1;
  s_winState.refreshRate = refreshHz > 0 ? refreshHz : 60;
  s_winState.numMonitors = numMonitors > 0 ? numMonitors : 1;
  s_winState.screenWidth = screenW;
  s_winState.screenHeight = screenH;
  s_renderStats.targetFPS =
      static_cast<float>(targetFps > 0 ? targetFps : s_winState.refreshRate);
}

void Profiler::UpdateResourceStatsImpl(int textures, int swapChains,
                                       int mediaEngines, int videoSurfaces,
                                       int liveComObjects) {
  s_resourceStats.textures = textures;
  s_resourceStats.swapChains = swapChains;
  s_resourceStats.mediaEngines = mediaEngines;
  s_resourceStats.videoSurfaces = videoSurfaces;
  s_resourceStats.liveComObjects = liveComObjects;
}

// ----------------------------------------------------------------------------
// Internal System Metrics Collection
// ----------------------------------------------------------------------------
void Profiler::RecordCPU() {
  LARGE_INTEGER now;
  QueryPerformanceCounter(&now);
  double deltaWallSec =
      static_cast<double>(now.QuadPart - s_lastCPUCheckTicks) /
      static_cast<double>(s_qpcFreq.QuadPart);
  if (deltaWallSec <= 0.0)
    return;

  FILETIME ftCreation, ftExit, ftKernel, ftUser;
  if (GetProcessTimes(GetCurrentProcess(), &ftCreation, &ftExit, &ftKernel,
                      &ftUser)) {
    ULONGLONG curProcTime = FileTimeToULL(ftKernel, ftUser);
    ULONGLONG deltaProcTicks = curProcTime - s_lastProcessTime;
    s_lastProcessTime = curProcTime;

    double procSec = static_cast<double>(deltaProcTicks) * 1e-7;
    s_cpuStats.explorerProcessPct =
        static_cast<float>((procSec / deltaWallSec) / s_numProcessors * 100.0);
  }

  if (GetThreadTimes(GetCurrentThread(), &ftCreation, &ftExit, &ftKernel,
                     &ftUser)) {
    ULONGLONG curThreadTime = FileTimeToULL(ftKernel, ftUser);
    ULONGLONG deltaThreadTicks = curThreadTime - s_lastThreadTime;
    s_lastThreadTime = curThreadTime;

    double threadSec = static_cast<double>(deltaThreadTicks) * 1e-7;
    s_cpuStats.wallpaperThreadPct =
        static_cast<float>((threadSec / deltaWallSec) * 100.0);
  }

  s_cpuStats.averagePct = (s_cpuStats.averagePct * 0.9f) +
                          (s_cpuStats.explorerProcessPct * 0.1f);
  if (s_cpuStats.explorerProcessPct > s_cpuStats.peakPct) {
    s_cpuStats.peakPct = s_cpuStats.explorerProcessPct;
  }
}

void Profiler::RecordMemory() {
  PROCESS_MEMORY_COUNTERS pmc = {};
  if (K32GetProcessMemoryInfo(GetCurrentProcess(), &pmc, sizeof(pmc))) {
    UINT64 prevWorkingSet = s_memStats.workingSetBytes;
    s_memStats.workingSetBytes = pmc.WorkingSetSize;
    s_memStats.commitSizeBytes = pmc.PagefileUsage;
    s_memStats.peakWorkingSetBytes = pmc.PeakWorkingSetSize;
    s_memStats.peakCommitBytes = pmc.PeakPagefileUsage;

    if (pmc.WorkingSetSize > prevWorkingSet + 1024 * 1024) {
      s_memStats.continuousGrowthWarning = true;
    } else if (pmc.WorkingSetSize <= prevWorkingSet) {
      s_memStats.continuousGrowthWarning = false;
    }
  }

  if (s_dxgiAdapter3.Get()) {
    DXGI_QUERY_VIDEO_MEMORY_INFO localMem = {};
    if (SUCCEEDED(s_dxgiAdapter3->QueryVideoMemoryInfo(
            0, DXGI_MEMORY_SEGMENT_GROUP_LOCAL, &localMem))) {
      s_gpuStats.dedicatedVRAMBytes = localMem.CurrentUsage;
    }
    DXGI_QUERY_VIDEO_MEMORY_INFO nonLocalMem = {};
    if (SUCCEEDED(s_dxgiAdapter3->QueryVideoMemoryInfo(
            0, DXGI_MEMORY_SEGMENT_GROUP_NON_LOCAL, &nonLocalMem))) {
      s_gpuStats.sharedGPUBytes = nonLocalMem.CurrentUsage;
    }
  }
}

// ----------------------------------------------------------------------------
// Overlay Rendering & Logging
// ----------------------------------------------------------------------------
void Profiler::DrawOverlay(HWND hwnd, ID3D11Texture2D *targetTexture) {
  if (!IsEnabled())
    return;

  LARGE_INTEGER hudStart = {};
  QueryPerformanceCounter(&hudStart);

  if (s_overlayCache.lastUpdateTicks == 0 ||
      (hudStart.QuadPart - s_overlayCache.lastUpdateTicks) >=
          static_cast<LONGLONG>(s_qpcFreq.QuadPart * 0.30)) {
    s_overlayCache.numLines = 0;

    auto AddRow = [&](const wchar_t *text, COLORREF clr,
                      const wchar_t *rightText = L"",
                      COLORREF rightClr = RGB(166, 173, 200),
                      OverlayCache::RowKind kind = OverlayCache::RowKind::Normal) {
      if (s_overlayCache.numLines < 24) {
        auto &row = s_overlayCache.lines[s_overlayCache.numLines++];
        wcsncpy(row.text, text, ARRAYSIZE(row.text) - 1);
        row.text[ARRAYSIZE(row.text) - 1] = L'\0';
        wcsncpy(row.rightText, rightText ? rightText : L"",
                ARRAYSIZE(row.rightText) - 1);
        row.rightText[ARRAYSIZE(row.rightText) - 1] = L'\0';
        row.color = clr;
        row.rightColor = rightClr;
        row.kind = kind;
      }
    };

    const COLORREF clrSection = RGB(137, 180, 250);
    const COLORREF clrText = RGB(205, 214, 244);
    const COLORREF clrMuted = RGB(127, 132, 156);
    const COLORREF clrGood = RGB(166, 227, 161);
    const COLORREF clrWarn = RGB(249, 226, 175);
    const COLORREF clrCrit = RGB(243, 139, 168);

    SectionTimer *presentTimer = GetOrRegisterSection("Present");
    SectionTimer *transferTimer = GetOrRegisterSection("TransferVideoFrame");
    SectionTimer *decodeTimer = GetOrRegisterSection("OnVideoStreamTick");
    SectionTimer *occlusionTimer = GetOrRegisterSection("OcclusionCheck");

    float presentAvg = presentTimer ? presentTimer->GetAvgMs(s_ticksPerMs) : 0.0f;
    float presentMax = presentTimer ? presentTimer->GetMaxMs(s_ticksPerMs) : 0.0f;
    float transferAvg = transferTimer ? transferTimer->GetAvgMs(s_ticksPerMs) : 0.0f;
    float transferMax = transferTimer ? transferTimer->GetMaxMs(s_ticksPerMs) : 0.0f;
    float decodeAvg = decodeTimer ? decodeTimer->GetAvgMs(s_ticksPerMs) : 0.0f;
    float decodeMax = decodeTimer ? decodeTimer->GetMaxMs(s_ticksPerMs) : 0.0f;
    float occAvg = occlusionTimer ? occlusionTimer->GetAvgMs(s_ticksPerMs) : 0.0f;
    float occMax = occlusionTimer ? occlusionTimer->GetMaxMs(s_ticksPerMs) : 0.0f;

    float targetFps = s_renderStats.targetFPS > 0.0f ? s_renderStats.targetFPS : 60.0f;
    float budgetMs = 1000.0f / targetFps;
    float pipelineMs = s_renderStats.cpuRenderTimeMs;
    float budgetRatio = (budgetMs > 0.0f) ? (pipelineMs / budgetMs) : 0.0f;

    // Determine overall status pill
    if (s_winState.sessionPauseActive || s_winState.fullscreenPauseActive ||
        s_winState.batteryPauseActive || s_winState.wallpaperHidden) {
      wcscpy(s_overlayCache.statusBadge, L"\x25CF PAUSED");
      s_overlayCache.statusColor = clrMuted;
    } else if (s_gpuStats.decodeLimited) {
      wcscpy(s_overlayCache.statusBadge, L"\x25CF DECODE BOUND");
      s_overlayCache.statusColor = clrWarn;
    } else if (s_gpuStats.presentationLimited) {
      wcscpy(s_overlayCache.statusBadge, L"\x25CF DWM SYNC");
      s_overlayCache.statusColor = clrWarn;
    } else if (s_gpuStats.saturated) {
      wcscpy(s_overlayCache.statusBadge, L"\x25CF OVER BUDGET");
      s_overlayCache.statusColor = clrCrit;
    } else {
      wcscpy(s_overlayCache.statusBadge, L"\x25CF OPTIMAL");
      s_overlayCache.statusColor = clrGood;
    }

    wchar_t lBuf[128];
    wchar_t rBuf[48];
    wchar_t barBuf[16];

    // Section 1: Playback & Timing
    AddRow(L"PLAYBACK & TIMING", clrSection, L"", clrMuted, OverlayCache::RowKind::Section);

    float vidFps = s_renderStats.actualFPS > 0.0f ? s_renderStats.actualFPS : s_renderStats.averageFPS;
    _snwprintf(lBuf, 127, L"Video FPS    : %5.1f fps", vidFps);
    _snwprintf(rBuf, 47, L"Loop %4.1f / %.0f Hz", s_renderStats.tickRate, targetFps);
    AddRow(lBuf, clrText, rBuf, clrMuted);

    COLORREF ftClr = (s_renderStats.p95FrameTimeMs <= 45.0f) ? clrGood : clrWarn;
    _snwprintf(lBuf, 127, L"Frame Pace   : %5.1f ms avg", s_renderStats.avgFrameTimeMs);
    _snwprintf(rBuf, 47, L"P95 %.1f | P99 %.1f", s_renderStats.p95FrameTimeMs, s_renderStats.p99FrameTimeMs);
    AddRow(lBuf, clrText, rBuf, ftClr);

    FormatBudgetBar(budgetRatio, barBuf, ARRAYSIZE(barBuf));
    COLORREF pipeClr = (budgetRatio <= 0.50f) ? clrGood : ((budgetRatio <= 0.90f) ? clrWarn : clrCrit);
    _snwprintf(lBuf, 127, L"Pipeline     : %5.2f / %.1f ms", pipelineMs, budgetMs);
    _snwprintf(rBuf, 47, L"%s %3.0f%%", barBuf, budgetRatio * 100.0f);
    AddRow(lBuf, clrText, rBuf, pipeClr);

    COLORREF cpuClr = (s_cpuStats.explorerProcessPct <= 2.5f)
                          ? clrGood
                          : ((s_cpuStats.explorerProcessPct <= 5.5f) ? clrWarn : clrCrit);
    _snwprintf(lBuf, 127, L"Explorer CPU : %5.2f %%", s_cpuStats.explorerProcessPct);
    _snwprintf(rBuf, 47, L"Thread %.2f %%", s_cpuStats.wallpaperThreadPct);
    AddRow(lBuf, clrText, rBuf, cpuClr);

    // Section 2: Stage Breakdown
    AddRow(L"PIPELINE STAGES", clrSection, L"AVG  /  PEAK", clrMuted, OverlayCache::RowKind::Section);

    _snwprintf(lBuf, 127, L"Decode       : %5.2f / %5.2f ms", decodeAvg, decodeMax);
    _snwprintf(rBuf, 47, L"Transfer %4.2f / %4.2f", transferAvg, transferMax);
    AddRow(lBuf, clrText, rBuf, clrText);

    _snwprintf(lBuf, 127, L"Present      : %5.2f / %5.2f ms", presentAvg, presentMax);
    _snwprintf(rBuf, 47, L"Occl %4.2f / %4.2f", occAvg, occMax);
    AddRow(lBuf, clrText, rBuf, clrText);

    // Section 3: Memory & System
    AddRow(L"MEMORY & SYSTEM", clrSection, L"", clrMuted, OverlayCache::RowKind::Section);

    UINT64 dedMB = s_gpuStats.dedicatedVRAMBytes / (1024 * 1024);
    UINT64 shMB = s_gpuStats.sharedGPUBytes / (1024 * 1024);
    _snwprintf(lBuf, 127, L"GPU VRAM     : %llu MB Ded", dedMB);
    _snwprintf(rBuf, 47, L"%llu MB Shared", shMB);
    AddRow(lBuf, clrText, rBuf, clrMuted);

    UINT64 wsMB = s_memStats.workingSetBytes / (1024 * 1024);
    UINT64 commitMB = s_memStats.commitSizeBytes / (1024 * 1024);
    COLORREF memClr = (wsMB <= 180) ? clrGood : ((wsMB <= 320) ? clrWarn : clrCrit);
    _snwprintf(lBuf, 127, L"Explorer RAM : %llu MB WS", wsMB);
    _snwprintf(rBuf, 47, L"%llu MB Commit", commitMB);
    AddRow(lBuf, clrText, rBuf, memClr);

    _snwprintf(lBuf, 127, L"Source       : %dx%d", s_videoStats.width, s_videoStats.height);
    _snwprintf(rBuf, 47, L"%s | %d Disp @ %dHz",
               s_videoStats.codec, s_winState.numMonitors, s_winState.refreshRate);
    AddRow(lBuf, clrText, rBuf, clrMuted);

    const wchar_t *stateStr = L"Active";
    if (s_winState.sessionPauseActive)
      stateStr = L"Paused (Lock)";
    else if (s_winState.fullscreenPauseActive)
      stateStr = L"Paused (Occluded)";
    else if (s_winState.batteryPauseActive)
      stateStr = L"Paused (Battery)";
    UINT32 totalErr = s_deviceHealth.mfErrorCount + s_deviceHealth.dxgiDeviceLostCount;
    COLORREF healthClr = (totalErr == 0 && s_renderStats.missedFrames == 0) ? clrGood : clrWarn;
    _snwprintf(lBuf, 127, L"Health       : %s (%s)", stateStr,
               s_winState.batteryPct < 0 ? L"AC" : L"Battery");
    _snwprintf(rBuf, 47, L"Late:%llu Rec:%u Err:%u",
               s_renderStats.missedFrames, s_deviceHealth.recoveryCount, totalErr);
    AddRow(lBuf, clrText, rBuf, healthClr);

    AddRow(L"Ctrl+Alt+G Pick  \x2022  \x2190/\x2192 Cycle  \x2022  H Hide  \x2022  D HUD",
           clrMuted, L"", clrMuted, OverlayCache::RowKind::Spacer);

    s_overlayCache.lastUpdateTicks = hudStart.QuadPart;
  }

  HDC hdc = nullptr;
  ComPtr<IDXGISurface1> dxgiSurface;
  bool usingDxgiSurface = false;
  bool usingOffscreenOverlayTexture = false;
  UINT texW = 1920;
  UINT texH = 1080;

  if (targetTexture) {
    D3D11_TEXTURE2D_DESC tDesc = {};
    targetTexture->GetDesc(&tDesc);
    texW = tDesc.Width;
    texH = tDesc.Height;
  }

  if (targetTexture &&
      SUCCEEDED(targetTexture->QueryInterface(__uuidof(IDXGISurface1),
                                              (void **)&dxgiSurface))) {
    if (SUCCEEDED(dxgiSurface->GetDC(FALSE, &hdc))) {
      usingDxgiSurface = true;
    }
  }

  if (!hdc && targetTexture) {
    if (!s_d3dDevice.Get()) {
      targetTexture->GetDevice(&s_d3dDevice);
      if (s_d3dDevice.Get()) {
        s_d3dDevice->GetImmediateContext(&s_d3dContext);
      }
    }
    if (s_d3dDevice.Get() && s_d3dContext.Get()) {
      D3D11_TEXTURE2D_DESC desc = {};
      targetTexture->GetDesc(&desc);

      D3D11_TEXTURE2D_DESC curDesc = {};
      if (s_overlayTexture.Get()) {
        s_overlayTexture->GetDesc(&curDesc);
      }
      if (!s_overlayTexture.Get() || curDesc.Width != desc.Width ||
          curDesc.Height != desc.Height) {
        s_overlayTexture.Reset();
        D3D11_TEXTURE2D_DESC overDesc = desc;
        overDesc.MipLevels = 1;
        overDesc.ArraySize = 1;
        overDesc.BindFlags = D3D11_BIND_RENDER_TARGET | D3D11_BIND_SHADER_RESOURCE;
        overDesc.MiscFlags = D3D11_RESOURCE_MISC_GDI_COMPATIBLE;
        overDesc.Usage = D3D11_USAGE_DEFAULT;
        s_d3dDevice->CreateTexture2D(&overDesc, nullptr, &s_overlayTexture);
      }

      if (s_overlayTexture.Get()) {
        s_d3dContext->CopyResource(s_overlayTexture.Get(), targetTexture);
        if (SUCCEEDED(s_overlayTexture->QueryInterface(__uuidof(IDXGISurface1),
                                                       (void **)&dxgiSurface))) {
          if (SUCCEEDED(dxgiSurface->GetDC(FALSE, &hdc))) {
            usingDxgiSurface = true;
            usingOffscreenOverlayTexture = true;
          }
        }
      }
    }
  }

  if (!hdc && hwnd) {
    hdc = GetDC(hwnd);
  }

  if (hdc) {
    if (!s_overlayCache.hFontRegular) {
      s_overlayCache.hFontRegular = CreateFontW(
          14, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE, DEFAULT_CHARSET,
          OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, CLEARTYPE_QUALITY,
          FIXED_PITCH | FF_MODERN, L"FiraCode Nerd Font Mono");
    }
    if (!s_overlayCache.hFontBold) {
      s_overlayCache.hFontBold = CreateFontW(
          14, 0, 0, 0, FW_BOLD, FALSE, FALSE, FALSE, DEFAULT_CHARSET,
          OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS, CLEARTYPE_QUALITY,
          FIXED_PITCH | FF_MODERN, L"FiraCode Nerd Font Mono");
    }

    int cardW = 510;
    if (texW > 64 && static_cast<int>(texW) - 32 < cardW) {
      cardW = static_cast<int>(texW) - 32;
    }
    int cardX = 16;
    if (s_winState.numMonitors > 1) {
      int vx = GetSystemMetrics(SM_XVIRTUALSCREEN);
      int candidateX = -vx + 16;
      if (candidateX >= 16 && candidateX + cardW + 16 <= static_cast<int>(texW)) {
        cardX = candidateX;
      }
    }
    int cardY = 16;
    if (s_winState.numMonitors > 1) {
      int vy = GetSystemMetrics(SM_YVIRTUALSCREEN);
      int candidateY = -vy + 16;
      if (candidateY >= 16 && candidateY + 340 <= static_cast<int>(texH)) {
        cardY = candidateY;
      }
    }

    const int padX = 14;
    const int headerH = 30;
    const int rowH = 18;
    const int sectionPadTop = 6;
    int contentH = headerH + 8;
    for (int i = 0; i < s_overlayCache.numLines; ++i) {
      if (s_overlayCache.lines[i].kind == OverlayCache::RowKind::Section) {
        contentH += sectionPadTop + rowH + 3;
      } else if (s_overlayCache.lines[i].kind == OverlayCache::RowKind::Spacer) {
        contentH += 8 + rowH;
      } else {
        contentH += rowH;
      }
    }
    int cardH = contentH + 10;

    RECT cardRect = {cardX, cardY, cardX + cardW, cardY + cardH};
    HBRUSH bgBrush = CreateSolidBrush(RGB(30, 30, 46));
    FillRect(hdc, &cardRect, bgBrush);
    DeleteObject(bgBrush);

    RECT headerRect = {cardX + 1, cardY + 1, cardX + cardW - 1, cardY + headerH};
    HBRUSH hdrBrush = CreateSolidBrush(RGB(24, 24, 37));
    FillRect(hdc, &headerRect, hdrBrush);
    DeleteObject(hdrBrush);

    RECT accentRect = {cardX + 1, cardY + 1, cardX + cardW - 1, cardY + 3};
    {
      TRIVERTEX tv[2] = {
          {accentRect.left, accentRect.top, 0x8900, 0xB400, 0xFA00, 0xFF00},
          {accentRect.right, accentRect.bottom, 0xCB00, 0xA600, 0xF700, 0xFF00}};
      GRADIENT_RECT gr = {0, 1};
      GradientFill(hdc, tv, 2, &gr, 1, GRADIENT_FILL_RECT_H);
    }

    HBRUSH borderBrush = CreateSolidBrush(RGB(69, 71, 90));
    FrameRect(hdc, &cardRect, borderBrush);
    DeleteObject(borderBrush);

    HPEN divPen = CreatePen(PS_SOLID, 1, RGB(49, 50, 68));
    HGDIOBJ oldPen = SelectObject(hdc, divPen);
    HFONT hOldFont = (HFONT)SelectObject(hdc, s_overlayCache.hFontBold);
    SetBkMode(hdc, TRANSPARENT);

    // Header title & status pill
    RECT titleRc = {cardX + padX, cardY + 4, cardX + cardW - padX, cardY + headerH};
    SetTextColor(hdc, RGB(205, 214, 244));
    DrawTextW(hdc, L"LIVE WALLPAPER PROFILER", -1, &titleRc,
              DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOCLIP | DT_NOPREFIX);
    SetTextColor(hdc, s_overlayCache.statusColor);
    DrawTextW(hdc, s_overlayCache.statusBadge, -1, &titleRc,
              DT_RIGHT | DT_VCENTER | DT_SINGLELINE | DT_NOCLIP | DT_NOPREFIX);

    int y = cardY + headerH + 8;
    for (int i = 0; i < s_overlayCache.numLines; ++i) {
      const auto &row = s_overlayCache.lines[i];
      if (row.kind == OverlayCache::RowKind::Section) {
        y += sectionPadTop;
        MoveToEx(hdc, cardX + padX, y - 2, nullptr);
        LineTo(hdc, cardX + cardW - padX, y - 2);
        SelectObject(hdc, s_overlayCache.hFontBold);
      } else if (row.kind == OverlayCache::RowKind::Spacer) {
        y += 8;
        MoveToEx(hdc, cardX + padX, y - 3, nullptr);
        LineTo(hdc, cardX + cardW - padX, y - 3);
        SelectObject(hdc, s_overlayCache.hFontRegular);
      } else {
        SelectObject(hdc, s_overlayCache.hFontRegular);
      }

      RECT rcRow = {cardX + padX, y, cardX + cardW - padX, y + rowH};
      SetTextColor(hdc, row.color);
      DrawTextW(hdc, row.text, -1, &rcRow,
                DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOCLIP | DT_NOPREFIX);
      if (row.rightText[0] != L'\0') {
        SetTextColor(hdc, row.rightColor);
        DrawTextW(hdc, row.rightText, -1, &rcRow,
                  DT_RIGHT | DT_VCENTER | DT_SINGLELINE | DT_NOCLIP | DT_NOPREFIX);
      }
      y += rowH + (row.kind == OverlayCache::RowKind::Section ? 3 : 0);
    }

    SelectObject(hdc, hOldFont);
    SelectObject(hdc, oldPen);
    DeleteObject(divPen);

    if (usingDxgiSurface && dxgiSurface.Get()) {
      dxgiSurface->ReleaseDC(nullptr);
    } else if (hwnd) {
      ReleaseDC(hwnd, hdc);
    }

    if (usingOffscreenOverlayTexture && s_overlayTexture.Get() && s_d3dContext.Get() && targetTexture) {
      s_d3dContext->CopyResource(targetTexture, s_overlayTexture.Get());
    }
  }

  LARGE_INTEGER hudEnd = {};
  QueryPerformanceCounter(&hudEnd);
  if (s_ticksPerMs > 0.0) {
    s_lastHudDrawMs = static_cast<float>((hudEnd.QuadPart - hudStart.QuadPart) / s_ticksPerMs);
  }
}
// ============================================================================
// Main Translation Unit (LiveVideoWallpaper.cpp)
// ============================================================================

#ifndef WS_EX_NOREDIRECTIONBITMAP
#define WS_EX_NOREDIRECTIONBITMAP 0x00200000L
#endif

#ifndef DWMWA_EXTENDED_FRAME_BOUNDS
#define DWMWA_EXTENDED_FRAME_BOUNDS 9
#endif
#ifndef DWMWA_CLOAKED
#define DWMWA_CLOAKED 14
#endif

#ifndef MOD_NOREPEAT
#define MOD_NOREPEAT 0x4000
#endif



// ---------------------------------------------------------------------------
// Window / message constants
// ---------------------------------------------------------------------------

HWND g_wallpaperWnd = nullptr;
HWND g_ipcWnd = nullptr;
HANDLE g_shutdownEvent = nullptr;
const UINT_PTR kRenderTimerId = 1;
const UINT_PTR kZOrderTimerId = 2;
const UINT_PTR kOcclusionTimerId = 3;
const UINT_PTR kSourceRetryTimerId = 4;
const UINT_PTR kAutoCycleTimerId = 6;
UINT_PTR g_watchdogTimerId = 0;
const UINT kWatchdogIntervalMs = 2000;
const int kHotkeyId = 1;
const int kVisibilityHotkeyId = 2;
const int kProfilerHotkeyId = 3;
const int kNextWallpaperHotkeyId = 4;
const int kPrevWallpaperHotkeyId = 5;
const wchar_t kWindowClassName[] = L"VideoWallpaperEngine_WorkerWindow";
const wchar_t kIpcWindowClassName[] = L"VideoWallpaperEngine_IPC";
const wchar_t kContextMenuMarker[] = L"wh_live_wallpaper_set";
const wchar_t kContextMenuVerbName[] = L"LiveVideoWallpaper";
const UINT kMsgReloadSource = WM_APP + 1;
const UINT kMsgMediaEngineEvent = WM_APP + 2;
const UINT kMsgUpdateSettings = WM_APP + 3;
constexpr ULONG_PTR kCopyDataSetWallpaperMagic = 0x574C5750u; // 'WLWP'

// ---------------------------------------------------------------------------
// Settings
// ---------------------------------------------------------------------------

enum class BatteryMode { Pause, DropFps, Normal };

// g_videoPath is written from ModSettingsChanged (called on whatever
// thread Windhawk invokes it from) and read from the wallpaper thread
// (ResolveVideoSource) -- both sides go through g_pathLock rather than
// touching the std::wstring directly, since a bare reassignment racing a
// concurrent read is undefined behavior, not just "usually fine".
//
// fitStretch/batteryMode are read every frame/tick on the wallpaper
// thread, so they're plain atomics instead of being behind the same lock
// -- correct without adding any lock contention to the render path.
CRITICAL_SECTION g_pathLock;
std::wstring g_videoPath;
std::vector<std::wstring> g_playlistPaths;
std::atomic<int> g_fitMode{0}; // 0 = fill/stretch, 1 = cover/zoom, 2 = fit/letterbox
std::atomic<bool> g_cloneDisplays{false};
std::atomic<BatteryMode> g_batteryMode{BatteryMode::Pause};
std::atomic<int> g_targetFps{60};
std::atomic<bool> g_audioMuted{true};
std::atomic<int> g_audioVolume{100};
std::atomic<int> g_occlusionIntervalMs{250};
std::atomic<bool> g_filePickerHotkey{true};
std::atomic<bool> g_cycleHotkey{true};
std::atomic<bool> g_autoCycleWallpapers{false};
std::atomic<int> g_autoCycleTimingSec{0}; // 0 = after current video ends, >0 = interval seconds
std::atomic<bool> g_autoCycleShuffle{false};
std::atomic<bool> g_visibilityHotkey{true};
std::atomic<bool> g_profilerHotkey{false};
std::atomic<bool> g_contextMenuEnabled{false};
std::atomic<bool> g_ownsDesktop{false};

std::wstring ReadStoredPath(PCWSTR name);

std::vector<std::wstring> DeserializePlaylist(const std::wstring &raw) {
  std::vector<std::wstring> result;
  size_t start = 0;
  while (start < raw.size()) {
    size_t sep = raw.find(L'|', start);
    if (sep == std::wstring::npos)
      sep = raw.size();
    if (sep > start) {
      result.push_back(raw.substr(start, sep - start));
    }
    start = sep + 1;
  }
  return result;
}

void SaveStoredPlaylist(const std::vector<std::wstring> &paths) {
  int prevCount = Wh_GetIntValue(L"LastPickedPlaylistCount", 0);
  int newCount = static_cast<int>(paths.size());
  Wh_SetIntValue(L"LastPickedPlaylistCount", newCount);
  for (int i = 0; i < newCount; ++i) {
    wchar_t key[48];
    swprintf_s(key, L"LastPickedPlaylistItem%d", i);
    Wh_SetStringValue(key, paths[i].c_str());
  }
  for (int i = newCount; i < prevCount; ++i) {
    wchar_t key[48];
    swprintf_s(key, L"LastPickedPlaylistItem%d", i);
    Wh_DeleteValue(key);
  }
  Wh_DeleteValue(L"LastPickedPlaylist");
}

std::vector<std::wstring> LoadStoredPlaylist() {
  int count = Wh_GetIntValue(L"LastPickedPlaylistCount", 0);
  if (count > 0) {
    std::vector<std::wstring> result;
    result.reserve(static_cast<size_t>(count));
    for (int i = 0; i < count; ++i) {
      wchar_t key[48];
      swprintf_s(key, L"LastPickedPlaylistItem%d", i);
      std::wstring item = ReadStoredPath(key);
      if (!item.empty()) {
        result.push_back(std::move(item));
      }
    }
    return result;
  }
  return DeserializePlaylist(ReadStoredPath(L"LastPickedPlaylist"));
}

std::wstring GetVideoPathSetting() {
  EnterCriticalSection(&g_pathLock);
  std::wstring copy = g_videoPath;
  LeaveCriticalSection(&g_pathLock);
  return copy;
}

std::vector<std::wstring> GetPlaylistSetting() {
  EnterCriticalSection(&g_pathLock);
  std::vector<std::wstring> copy = g_playlistPaths;
  LeaveCriticalSection(&g_pathLock);
  return copy;
}

// Reads all settings and applies them. Returns the *previous* videoPath
// so ModSettingsChanged can tell whether the source actually changed,
// as opposed to just fitMode/batteryMode -- only a real source change
// needs to interrupt playback with a reload.
static std::wstring s_lastWindhawkSettingVideoPath;
static bool s_lastSettingLoaded = false;

std::wstring ReadStoredPath(PCWSTR name) {
  std::wstring storedPath(32768, L'\0');
  if (Wh_GetStringValue(name, storedPath.data(), storedPath.size()) == 0)
    return L"";
  return storedPath.c_str();
}

std::wstring LoadSettings() {
  PCWSTR videoPathSettingRaw = Wh_GetStringSetting(L"liveVideo.videoPath");
  std::wstring settingPath = videoPathSettingRaw ? videoPathSettingRaw : L"";
  if (videoPathSettingRaw)
    Wh_FreeStringSetting(videoPathSettingRaw);
  if (settingPath.empty()) {
    PCWSTR legacyPathRaw = Wh_GetStringSetting(L"liveVideo.videoPath");
    if (legacyPathRaw && *legacyPathRaw != L'\0') {
      settingPath = legacyPathRaw;
    }
    if (legacyPathRaw)
      Wh_FreeStringSetting(legacyPathRaw);
  }

  EnterCriticalSection(&g_pathLock);
  std::wstring oldPath = g_videoPath;
  if (!s_lastSettingLoaded) {
    s_lastWindhawkSettingVideoPath = ReadStoredPath(L"LastSettingVideoPath");
    s_lastSettingLoaded = true;
  }

  // Check if the user explicitly changed the videoPath setting text inside the Windhawk UI
  if (settingPath != s_lastWindhawkSettingVideoPath) {
    s_lastWindhawkSettingVideoPath = settingPath;
    Wh_SetStringValue(L"LastSettingVideoPath", settingPath.c_str());
    g_videoPath = settingPath;
    g_playlistPaths.clear();
    Wh_SetStringValue(L"LastPickedVideoPath", settingPath.c_str());
    SaveStoredPlaylist({});
  }

  // Restore the last picker choice if the settings path is empty on startup.
  if (g_videoPath.empty()) {
    g_videoPath = ReadStoredPath(L"LastPickedVideoPath");
  }
  if (g_playlistPaths.empty() && settingPath.empty()) {
    g_playlistPaths = LoadStoredPlaylist();
  }

  PCWSTR fitModeStr = Wh_GetStringSetting(L"liveVideo.fitMode");
  if (fitModeStr) {
    if (wcscmp(fitModeStr, L"cover") == 0) {
      g_fitMode = 1;
    } else if (wcscmp(fitModeStr, L"fit") == 0) {
      g_fitMode = 2;
    } else {
      g_fitMode = 0;
    }
    Wh_FreeStringSetting(fitModeStr);
  } else {
    g_fitMode = 0;
  }

  PCWSTR displayLayoutStr = Wh_GetStringSetting(L"liveVideo.displayLayout");
  g_cloneDisplays = displayLayoutStr && wcscmp(displayLayoutStr, L"clone") == 0;
  if (displayLayoutStr)
    Wh_FreeStringSetting(displayLayoutStr);

  PCWSTR batteryModeStr = Wh_GetStringSetting(L"liveVideo.batteryMode");
  BatteryMode newBatteryMode = BatteryMode::Pause;
  if (batteryModeStr) {
    if (wcscmp(batteryModeStr, L"drop") == 0) {
      newBatteryMode = BatteryMode::DropFps;
    } else if (wcscmp(batteryModeStr, L"normal") == 0) {
      newBatteryMode = BatteryMode::Normal;
    }
    Wh_FreeStringSetting(batteryModeStr);
  }
  g_batteryMode = newBatteryMode;

  PCWSTR targetFpsStr = Wh_GetStringSetting(L"liveVideo.targetFps");
  int newTargetFps = 60;
  if (targetFpsStr) {
    if (wcscmp(targetFpsStr, L"monitor") == 0) {
      newTargetFps = 0;
    } else {
      newTargetFps = _wtoi(targetFpsStr);
      if (newTargetFps <= 0) newTargetFps = 60;
    }
    Wh_FreeStringSetting(targetFpsStr);
  }
  g_targetFps = newTargetFps;

  int audioMutedInt = Wh_GetIntSetting(L"liveVideo.audioMuted");
  g_audioMuted = (audioMutedInt != 0);

  PCWSTR audioVolumeStr = Wh_GetStringSetting(L"liveVideo.audioVolume");
  int newVolume = 100;
  if (audioVolumeStr) {
    newVolume = _wtoi(audioVolumeStr);
    if (newVolume < 0) newVolume = 0;
    if (newVolume > 100) newVolume = 100;
    Wh_FreeStringSetting(audioVolumeStr);
  }
  g_audioVolume = newVolume;

  PCWSTR occlusionIntervalStr = Wh_GetStringSetting(L"liveVideo.occlusionInterval");
  int newOcclusionMs = 250;
  if (occlusionIntervalStr) {
    if (wcscmp(occlusionIntervalStr, L"fast") == 0) {
      newOcclusionMs = 100;
    } else if (wcscmp(occlusionIntervalStr, L"relaxed") == 0) {
      newOcclusionMs = 500;
    } else {
      newOcclusionMs = 250;
    }
    Wh_FreeStringSetting(occlusionIntervalStr);
  }
  g_occlusionIntervalMs = newOcclusionMs;
  g_filePickerHotkey = Wh_GetIntSetting(L"liveVideo.filePickerHotkey") != 0;
  g_cycleHotkey = Wh_GetIntSetting(L"liveVideo.cycleHotkey") != 0;
  g_autoCycleWallpapers = Wh_GetIntSetting(L"liveVideo.autoCycleWallpapers") != 0;

  PCWSTR autoCycleTimingStr = Wh_GetStringSetting(L"liveVideo.autoCycleTiming");
  int newAutoCycleSec = 0;
  if (autoCycleTimingStr) {
    if (wcscmp(autoCycleTimingStr, L"after_video") != 0) {
      int parsed = _wtoi(autoCycleTimingStr);
      if (parsed > 0)
        newAutoCycleSec = parsed;
    }
    Wh_FreeStringSetting(autoCycleTimingStr);
  }
  g_autoCycleTimingSec = newAutoCycleSec;

  PCWSTR autoCycleOrderStr = Wh_GetStringSetting(L"liveVideo.autoCycleOrder");
  g_autoCycleShuffle =
      autoCycleOrderStr && wcscmp(autoCycleOrderStr, L"shuffle") == 0;
  if (autoCycleOrderStr)
    Wh_FreeStringSetting(autoCycleOrderStr);

  g_visibilityHotkey = Wh_GetIntSetting(L"liveVideo.visibilityHotkey") != 0;
  g_profilerHotkey = Wh_GetIntSetting(L"liveVideo.profilerHotkey") != 0;
  g_contextMenuEnabled = Wh_GetIntSetting(L"liveVideo.contextMenuEnabled") != 0;

  LeaveCriticalSection(&g_pathLock);
  return oldPath;
}

// ---------------------------------------------------------------------------
// Window / message constants
// ---------------------------------------------------------------------------

// Undocumented Progman message that triggers creation of the
// behind-desktop WorkerW window on classic shell builds.
constexpr UINT WM_SPAWN_WORKER = 0x052C;

bool g_topLevelMode = false;
bool g_wtsRegistered = false;
int g_sourceRetryAttempts = 0;
std::atomic<int> g_mfErrorRecoveryCount{0};
std::atomic<int> g_consecutiveSourceFailures{0};
bool g_wallpaperHidden = false;
bool g_isOnBattery = false;

bool ResolveVideoSource(std::wstring &outPath);
bool ShouldAutoCycleOnEnd();
void UpdateAutoCycleState();
bool TryAdvanceAfterSourceFailure();

UINT ComputeBackoffDelayMs(int attempt) {
  static constexpr UINT kDelays[] = {1000, 2000, 3000, 5000, 10000, 15000, 30000, 60000};
  if (attempt <= 1)
    return kDelays[0];
  size_t idx = static_cast<size_t>(attempt - 1);
  if (idx >= ARRAYSIZE(kDelays))
    idx = ARRAYSIZE(kDelays) - 1;
  return kDelays[idx];
}

// ---------------------------------------------------------------------------
// Media Foundation notify callback
// ---------------------------------------------------------------------------
//
// EventNotify is invoked on an internal Media Foundation work-queue thread,
// NOT the wallpaper thread. It must not touch the engine, D3D objects, or
// window state directly -- everything is forwarded via PostMessage and
// handled back on the wallpaper thread's own message loop, same as
// kMsgReloadSource already does.

class MediaEngineNotify : public IMFMediaEngineNotify {
public:
  explicit MediaEngineNotify(HWND targetWnd) : refCount(1), wnd(targetWnd) {}
  virtual ~MediaEngineNotify() = default;

  STDMETHODIMP QueryInterface(REFIID riid, void **ppv) override {
    if (!ppv)
      return E_POINTER;
    if (riid == IID_IUnknown || riid == __uuidof(IMFMediaEngineNotify)) {
      *ppv = static_cast<IMFMediaEngineNotify *>(this);
      AddRef();
      return S_OK;
    }
    *ppv = nullptr;
    return E_NOINTERFACE;
  }
  STDMETHODIMP_(ULONG) AddRef() override {
    return InterlockedIncrement(&refCount);
  }
  STDMETHODIMP_(ULONG) Release() override {
    ULONG c = InterlockedDecrement(&refCount);
    if (c == 0)
      delete this;
    return c;
  }

  STDMETHODIMP EventNotify(DWORD event, DWORD_PTR param1,
                           DWORD param2) override {
    PostMessageW(wnd, kMsgMediaEngineEvent, (WPARAM)event, (LPARAM)param1);
    return S_OK;
  }

private:
  volatile LONG refCount;
  HWND wnd;
};

// ---------------------------------------------------------------------------
// Video player: D3D11 device, DXGI swap chain bound to the wallpaper HWND,
// and the Media Foundation media engine that decodes into it.
// ---------------------------------------------------------------------------

struct MonitorRects {
  std::vector<RECT>* rects;
  POINT origin;
  int width;
  int height;

  static BOOL CALLBACK Collect(HMONITOR, HDC, LPRECT monitor, LPARAM param) {
    auto* data = reinterpret_cast<MonitorRects*>(param);
    RECT rect = {monitor->left - data->origin.x,
                 monitor->top - data->origin.y,
                 monitor->right - data->origin.x,
                 monitor->bottom - data->origin.y};
    rect.left = (std::max)(0L, rect.left);
    rect.top = (std::max)(0L, rect.top);
    rect.right = (std::min)(static_cast<LONG>(data->width), rect.right);
    rect.bottom = (std::min)(static_cast<LONG>(data->height), rect.bottom);
    if (rect.right > rect.left && rect.bottom > rect.top)
      data->rects->push_back(rect);
    return TRUE;
  }
};

struct VideoPlayer {
  ComPtr<ID3D11Device> d3dDevice;
  ComPtr<ID3D11DeviceContext> d3dContext;
  ComPtr<IDXGISwapChain1> swapChain;
  ComPtr<IMFDXGIDeviceManager> dxgiManager;
  ComPtr<IMFMediaEngine> engine;
  MediaEngineNotify *notify = nullptr; // ref-owned by `engine` after creation
  UINT resetToken = 0;

  // TransferVideoFrame's target -- deliberately NOT the swap chain's own
  // back buffer. Flip-model (DXGI_SWAP_EFFECT_FLIP_DISCARD) back buffers
  // have presentation-timing constraints that Media Foundation's internal
  // video processor isn't necessarily written to respect; writing into an
  // ordinary offscreen render target and then CopyResource-ing that into
  // the actual back buffer each frame is the documented-safe pattern.
  ComPtr<ID3D11Texture2D> renderTarget;
  ComPtr<ID3D11RenderTargetView> renderTargetRTV;
  ComPtr<ID3D11RenderTargetView> tempRTV;
  ID3D11Texture2D* tempRTVTex = nullptr;

  void ResetRTVs() {
    renderTargetRTV.Reset();
    tempRTV.Reset();
    tempRTVTex = nullptr;
  }

  enum class TransferMode { Unknown, DirectBackBuffer, OffscreenFallback };
  TransferMode transferMode = TransferMode::Unknown;

  bool loaded = false;
  bool canPlay = false;
  bool wantsPlay =
      false; // true once caller asked to play, even if CANPLAY hasn't fired yet
  bool needsInitialFrame = false; // true right after load until frame 0 is presented
  bool pausedForFullscreen = false;
  bool pausedForBattery = false;
  bool pausedForSession = false;
  bool pausedForLock = false;
  bool pausedForRemote = false;
  DWORD loadStartTickMs = 0;
  DWORD lastLoadRetryTickMs = 0;
  DWORD canPlayTickMs = 0;
  int loadTimeoutRetryCount = 0;

  DWORD cachedVideoW = 0;
  DWORD cachedVideoH = 0;
  RECT cachedDestRect = {0, 0, 0, 0};
  bool destRectValid = false;

  int width = 0;
  int height = 0;
  std::vector<RECT> displayRects;
  bool displayRectsHaveGaps = true;

  void RefreshDisplayRects() {
    displayRects.clear();
    if (!boundHwnd || !g_cloneDisplays.load()) {
      displayRects.push_back({0, 0, width, height});
      displayRectsHaveGaps = false;
      return;
    }

    POINT origin = {0, 0};
    ClientToScreen(boundHwnd, &origin);
    MonitorRects data{&displayRects, origin, width, height};
    EnumDisplayMonitors(nullptr, nullptr, MonitorRects::Collect,
                        reinterpret_cast<LPARAM>(&data));
    if (displayRects.empty())
      displayRects.push_back({0, 0, width, height});

    LONGLONG monitorArea = 0;
    for (const RECT& rect : displayRects) {
      monitorArea += static_cast<LONGLONG>(rect.right - rect.left) *
                     static_cast<LONGLONG>(rect.bottom - rect.top);
    }
    LONGLONG surfaceArea = static_cast<LONGLONG>(width) * height;
    displayRectsHaveGaps = monitorArea < surfaceArea;
  }

  bool InitD3DAndSwapChain(HWND hwnd, int w, int h) {
    boundHwnd = hwnd;
    width = w;
    height = h;
    RefreshDisplayRects();

    // VIDEO_SUPPORT: required for the device to be usable for hardware
    // video decode/processing at all -- without it, Media Foundation
    // may still accept the device but hit driver-level trouble doing
    // real decode work against it, matching what we're seeing.
    UINT deviceFlags =
        D3D11_CREATE_DEVICE_BGRA_SUPPORT | D3D11_CREATE_DEVICE_VIDEO_SUPPORT;
    D3D_FEATURE_LEVEL featureLevel;
    HRESULT hr = D3D11CreateDevice(nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr,
                                   deviceFlags, nullptr, 0, D3D11_SDK_VERSION,
                                   &d3dDevice, &featureLevel, &d3dContext);
    if (FAILED(hr)) {
      Wh_Log(L"VideoPlayer::InitD3DAndSwapChain: D3D11CreateDevice (VIDEO_SUPPORT) failed, hr=0x%08lX; retrying without VIDEO_SUPPORT",
             (unsigned long)hr);
      hr = D3D11CreateDevice(nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr,
                             D3D11_CREATE_DEVICE_BGRA_SUPPORT, nullptr, 0,
                             D3D11_SDK_VERSION, &d3dDevice, &featureLevel,
                             &d3dContext);
    }
    if (FAILED(hr)) {
      Wh_Log(L"VideoPlayer::InitD3DAndSwapChain: D3D11CreateDevice failed, "
             L"hr=0x%08lX",
             (unsigned long)hr);
      return false;
    }

    // Enable multithread protection -- required when sharing the device
    // with Media Foundation's internal decoder/video-processor threads.
    // Without this, concurrent access causes an immediate GPU fault
    // (DXGI_ERROR_DEVICE_REMOVED) the moment real decode work begins.
    {
      ComPtr<ID3D10Multithread> multithread;
      hr = d3dDevice->QueryInterface(__uuidof(ID3D10Multithread),
                                     (void **)&multithread);
      if (SUCCEEDED(hr)) {
        multithread->SetMultithreadProtected(TRUE);
      }
    }

    ComPtr<IDXGIDevice> dxgiDevice;
    hr = d3dDevice->QueryInterface(__uuidof(IDXGIDevice), (void **)&dxgiDevice);
    if (FAILED(hr))
      return false;

    ComPtr<IDXGIAdapter> dxgiAdapter;
    hr = dxgiDevice->GetAdapter(&dxgiAdapter);
    if (FAILED(hr))
      return false;

    ComPtr<IDXGIFactory2> dxgiFactory;
    hr = dxgiAdapter->GetParent(__uuidof(IDXGIFactory2), (void **)&dxgiFactory);
    if (FAILED(hr))
      return false;

    DXGI_SWAP_CHAIN_DESC1 scDesc = {};
    scDesc.Width = w;
    scDesc.Height = h;
    scDesc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    scDesc.SampleDesc.Count = 1;
    scDesc.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
    scDesc.BufferCount = 2;
    scDesc.SwapEffect = DXGI_SWAP_EFFECT_FLIP_DISCARD;

    hr = dxgiFactory->CreateSwapChainForHwnd(d3dDevice.Get(), hwnd, &scDesc,
                                             nullptr, nullptr, &swapChain);
    if (FAILED(hr)) {
      Wh_Log(L"VideoPlayer::InitD3DAndSwapChain: CreateSwapChainForHwnd "
             L"failed, hr=0x%08lX",
             (unsigned long)hr);
      return false;
    }

    hr = MFCreateDXGIDeviceManager(&resetToken, &dxgiManager);
    if (FAILED(hr)) {
      Wh_Log(L"VideoPlayer::InitD3DAndSwapChain: MFCreateDXGIDeviceManager "
             L"failed, hr=0x%08lX",
             (unsigned long)hr);
      return false;
    }
    hr = dxgiManager->ResetDevice(d3dDevice.Get(), resetToken);
    if (FAILED(hr)) {
      Wh_Log(
          L"VideoPlayer::InitD3DAndSwapChain: ResetDevice failed, hr=0x%08lX",
          (unsigned long)hr);
      return false;
    }

    if (transferMode == TransferMode::OffscreenFallback) {
      if (!CreateRenderTarget(w, h))
        return false;
    }

    Profiler::Initialize(d3dDevice.Get(), swapChain.Get());
    return true;
  }

  // (Re)creates the offscreen texture TransferVideoFrame writes into.
  // Must be called any time width/height changes (initial creation and
  // Resize()).
  bool CreateRenderTarget(int w, int h) {
    renderTarget.Reset();
    ResetRTVs();

    D3D11_TEXTURE2D_DESC desc = {};
    desc.Width = w;
    desc.Height = h;
    desc.MipLevels = 1;
    desc.ArraySize = 1;
    desc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
    desc.SampleDesc.Count = 1;
    desc.Usage = D3D11_USAGE_DEFAULT;
    desc.BindFlags = D3D11_BIND_RENDER_TARGET;
    desc.MiscFlags = Profiler::IsEnabled() ? D3D11_RESOURCE_MISC_GDI_COMPATIBLE : 0;

    HRESULT hr = d3dDevice->CreateTexture2D(&desc, nullptr, &renderTarget);
    if (FAILED(hr)) {
      Wh_Log(L"VideoPlayer::CreateRenderTarget: CreateTexture2D failed, "
             L"hr=0x%08lX",
             (unsigned long)hr);
      return false;
    }
    return true;
  }

  void ClearTexture(ID3D11Texture2D* tex) {
    if (!tex || !d3dDevice.Get() || !d3dContext.Get()) return;
    ComPtr<ID3D11RenderTargetView>* rtvPtr = nullptr;
    if (tex == renderTarget.Get()) {
      rtvPtr = std::addressof(renderTargetRTV);
    } else {
      if (tempRTVTex != tex) {
        tempRTV.Reset();
        tempRTVTex = tex;
      }
      rtvPtr = std::addressof(tempRTV);
    }
    if (!rtvPtr->Get()) {
      HRESULT hr = d3dDevice->CreateRenderTargetView(tex, nullptr, &(*rtvPtr));
      if (FAILED(hr)) return;
    }
    static const float kBlack[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    d3dContext->ClearRenderTargetView(rtvPtr->Get(), kBlack);
  }

  bool InitMediaEngine(HWND notifyTargetWnd) {
    ComPtr<IMFAttributes> attrs;
    HRESULT hr = MFCreateAttributes(&attrs, 3);
    if (FAILED(hr))
      return false;

    notify = new MediaEngineNotify(notifyTargetWnd);
    hr = attrs->SetUnknown(MF_MEDIA_ENGINE_CALLBACK, (IUnknown *)notify);
    if (FAILED(hr))
      return false;

    hr = attrs->SetUnknown(MF_MEDIA_ENGINE_DXGI_MANAGER, dxgiManager.Get());
    if (FAILED(hr))
      return false;

    // TransferVideoFrame's D3D11 path expects this to match the swap
    // chain's back buffer format (B8G8R8A8_UNORM above).
    hr = attrs->SetUINT32(MF_MEDIA_ENGINE_VIDEO_OUTPUT_FORMAT,
                          DXGI_FORMAT_B8G8R8A8_UNORM);
    if (FAILED(hr))
      return false;

    ComPtr<IMFMediaEngineClassFactory> factory;
    hr = CoCreateInstance(CLSID_MFMediaEngineClassFactory, nullptr,
                          CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&factory));
    if (FAILED(hr)) {
      Wh_Log(L"VideoPlayer::InitMediaEngine: "
             L"CoCreateInstance(MFMediaEngineClassFactory) "
             L"failed, hr=0x%08lX",
             (unsigned long)hr);
      return false;
    }

    hr = factory->CreateInstance(0, attrs.Get(), &engine);
    if (FAILED(hr)) {
      Wh_Log(L"VideoPlayer::InitMediaEngine: CreateInstance failed, hr=0x%08lX",
             (unsigned long)hr);
      return false;
    }

    engine->SetLoop(ShouldAutoCycleOnEnd() ? FALSE : TRUE);
    engine->SetMuted(g_audioMuted.load() ? TRUE : FALSE);
    engine->SetVolume(static_cast<double>(g_audioVolume.load()) / 100.0);

    return true;
  }

  // file:// URL builder. UrlCreateFromPathW (shlwapi, already linked) is
  // the real RFC3986-aware Win32 API for this -- it correctly escapes
  // '#', '%', '&', '+', non-ASCII characters, etc, which a hand-rolled
  // escaper handling only backslashes and spaces would mangle.
  static std::wstring BuildFileUrl(const std::wstring &path) {
    // INTERNET_MAX_URL_LENGTH (2048 + 36) without pulling in wininet.h.
    constexpr DWORD kMaxUrlLength = 2084;
    wchar_t urlBuf[kMaxUrlLength] = {};
    DWORD urlLen = ARRAYSIZE(urlBuf);
    HRESULT hr = UrlCreateFromPathW(path.c_str(), urlBuf, &urlLen, 0);
    if (SUCCEEDED(hr)) {
      return std::wstring(urlBuf);
    }

    Wh_Log(L"VideoPlayer::BuildFileUrl: UrlCreateFromPathW failed for %s, "
           L"hr=0x%08lX, falling back to minimal escaper",
           path.c_str(), (unsigned long)hr);
    std::wstring result;
    result.reserve(path.size() + 16);
    result += L"file:///";
    for (wchar_t c : path) {
      if (c == L'\\') {
        result += L'/';
      } else if (c == L' ') {
        result += L"%20";
      } else {
        result += c;
      }
    }
    return result;
  }

  bool Load(const std::wstring &path) {
    Profiler::BeginSection("VideoLoading");
    struct LoadGuard {
      ~LoadGuard() { Profiler::EndSection("VideoLoading"); }
    } loadGuard;

    if (deviceLost || !engine.Get() || !d3dDevice.Get()) {
      if (!Recover())
        return false;
    }
    if (!engine.Get())
      return false;

    engine->SetLoop(ShouldAutoCycleOnEnd() ? FALSE : TRUE);
    loaded = false;
    canPlay = false;
    needsInitialFrame = true;

    std::wstring url = BuildFileUrl(path);
    BSTR bstrUrl = SysAllocString(url.c_str());
    if (!bstrUrl)
      return false;

    HRESULT hr = engine->SetSource(bstrUrl);
    SysFreeString(bstrUrl);

    if (FAILED(hr)) {
      Wh_Log(L"VideoPlayer::Load: SetSource failed for %s, hr=0x%08lX",
             path.c_str(), (unsigned long)hr);
      return false;
    }

    loaded = true;
    wantsPlay = true;
    destRectValid = false;
    loadStartTickMs = GetTickCount();
    canPlayTickMs = 0;
    Wh_Log(L"VideoPlayer::Load: source set to %s", path.c_str());
    return true;
  }

  // Called on the occlusion timer (every 250ms) regardless of readiness.
  // A load that never becomes playable and never raises
  // MF_MEDIA_ENGINE_EVENT_ERROR either used to just sit there silently
  // forever. Retry transient startup and decoder failures without a hard
  // stop; after the first few attempts, slow down to avoid repeatedly
  // rebuilding the media engine for an unsupported or unavailable file.
  void CheckLoadTimeout() {
    if (canPlay || deviceLost)
      return;
    if (loadStartTickMs == 0)
      return;
    if (GetTickCount() - loadStartTickMs <= 12000)
      return;

    DWORD now = GetTickCount();
    UINT delayMs = ComputeBackoffDelayMs(loadTimeoutRetryCount + 1);
    if (loadTimeoutRetryCount >= 2 && lastLoadRetryTickMs != 0 &&
        now - lastLoadRetryTickMs < delayMs) {
      return;
    }

    loadTimeoutRetryCount++;
    lastLoadRetryTickMs = now;
    // Zero this out so the next attempt starts a fresh 12s readiness window.
    loadStartTickMs = 0;
    Profiler::RecordEvent(L"LoadTimeout");
    Wh_Log(L"VideoPlayer: video did not become playable within 12s of Load() "
           L"(attempt %d) -- reloading",
           loadTimeoutRetryCount);
    if (loadTimeoutRetryCount >= 2 && TryAdvanceAfterSourceFailure()) {
      loadTimeoutRetryCount = 0;
      lastLoadRetryTickMs = 0;
      return;
    }
    if (boundHwnd) {
      OnDeviceLost();
    }
  }

  // Called when MF_MEDIA_ENGINE_EVENT_CANPLAY (or similar readiness event)
  // arrives via kMsgMediaEngineEvent, back on the wallpaper thread.
  bool IsEffectivePaused() const {
    return pausedForFullscreen || pausedForBattery || pausedForSession ||
           g_wallpaperHidden;
  }

  bool ShouldPauseNow() const {
    // The first frame may be rendered while paused for battery/fullscreen,
    // but a hidden wallpaper should not decode or play audio at all.
    return IsEffectivePaused() && (!needsInitialFrame || g_wallpaperHidden);
  }

  static int GetMonitorRefreshRateHz() {
    static int s_cachedHz = 60;
    static DWORD s_lastQueryTick = 0;
    DWORD now = GetTickCount();
    if (s_lastQueryTick != 0 && now - s_lastQueryTick < 2000) {
      return s_cachedHz;
    }
    s_lastQueryTick = now;
    HDC hdc = GetDC(nullptr);
    int vrefresh = 60;
    if (hdc) {
      vrefresh = GetDeviceCaps(hdc, VREFRESH);
      ReleaseDC(nullptr, hdc);
    }
    if (vrefresh <= 0)
      vrefresh = 60;
    s_cachedHz = vrefresh;
    return vrefresh;
  }

  static UINT GetMonitorRefreshIntervalMs() {
    int target = g_targetFps.load();
    if (target > 0) {
      return (std::max)(1u, 1000u / static_cast<UINT>(target));
    }
    return (std::max)(1u, 1000u / static_cast<UINT>(GetMonitorRefreshRateHz()));
  }

  void UpdatePlaybackState() {
    Wh_Log(L"VideoPlayer::UpdatePlaybackState: engine=%d canPlay=%d IsEffectivePaused=%d (fullscreen=%d, battery=%d, session=%d) wantsPlay=%d needsInitial=%d",
           engine.Get() != nullptr, canPlay ? 1 : 0, IsEffectivePaused() ? 1 : 0,
           pausedForFullscreen ? 1 : 0, pausedForBattery ? 1 : 0, pausedForSession ? 1 : 0, wantsPlay ? 1 : 0, needsInitialFrame ? 1 : 0);
    if (!engine.Get() || !canPlay) {
      if (boundHwnd)
        KillTimer(boundHwnd, kRenderTimerId);
      return;
    }
    if (engine.Get()) {
      engine->SetMuted(g_audioMuted.load() ? TRUE : FALSE);
      engine->SetVolume(static_cast<double>(g_audioVolume.load()) / 100.0);
    }
    if (ShouldPauseNow()) {
      engine->Pause();
      if (boundHwnd)
        KillTimer(boundHwnd, kRenderTimerId);
    } else if (wantsPlay) {
      engine->Play();
      if (boundHwnd) {
        UINT interval =
            (g_isOnBattery && g_batteryMode.load() == BatteryMode::DropFps)
                ? 66
                : GetMonitorRefreshIntervalMs();
        SetTimer(boundHwnd, kRenderTimerId, interval, nullptr);
      }
    }
  }

  void OnCanPlay() {
    canPlay = true;
    loadTimeoutRetryCount = 0;
    lastLoadRetryTickMs = 0;
    g_mfErrorRecoveryCount.store(0, std::memory_order_relaxed);
    g_consecutiveSourceFailures.store(0, std::memory_order_relaxed);
    g_sourceRetryAttempts = 0;
    if (canPlayTickMs == 0) {
      canPlayTickMs = GetTickCount();
    }
    DWORD videoW = 0, videoH = 0;
    if (SUCCEEDED(engine->GetNativeVideoSize(&videoW, &videoH)) && videoW > 0 && videoH > 0) {
      cachedVideoW = videoW;
      cachedVideoH = videoH;
      destRectValid = false;
      Profiler::RecordVideoMetadata((int)videoW, (int)videoH,
                                    L"Media Foundation", 0.0f);
    }
    if (engine.Get()) {
      engine->SetMuted(g_audioMuted.load() ? TRUE : FALSE);
      engine->SetVolume(static_cast<double>(g_audioVolume.load()) / 100.0);
    }
    Wh_Log(L"VideoPlayer::OnCanPlay: canPlay=true, wantsPlay=%d, "
           L"pausedForFullscreen=%d, pausedForBattery=%d",
           wantsPlay ? 1 : 0, pausedForFullscreen ? 1 : 0,
           pausedForBattery ? 1 : 0);
    UpdatePlaybackState();
  }

  void SetPausedForFullscreen(bool paused) {
    if (paused == pausedForFullscreen)
      return;
    pausedForFullscreen = paused;
    if (paused) {
      Wh_Log(L"VideoPlayer::SetPausedForFullscreen: pausing (fullscreen app "
             L"took focus)");
    } else {
      Wh_Log(L"VideoPlayer::SetPausedForFullscreen: unpausing");
    }
    UpdatePlaybackState();
  }

  void SetPausedForBattery(bool paused) {
    if (paused == pausedForBattery)
      return;
    pausedForBattery = paused;
    if (paused) {
      Wh_Log(L"VideoPlayer::SetPausedForBattery: pausing (running on battery)");
    } else {
      Wh_Log(L"VideoPlayer::SetPausedForBattery: unpausing");
    }
    UpdatePlaybackState();
  }

  void UpdateSessionPauseFlag() {
    bool paused = pausedForLock || pausedForRemote;
    if (paused == pausedForSession)
      return;
    pausedForSession = paused;
    if (paused) {
      Wh_Log(L"VideoPlayer::SetPausedForSession: pausing (session locked or RDP)");
    } else {
      Wh_Log(L"VideoPlayer::SetPausedForSession: unpausing");
    }
    UpdatePlaybackState();
  }

  void SetPausedForLock(bool paused) {
    if (paused == pausedForLock)
      return;
    pausedForLock = paused;
    UpdateSessionPauseFlag();
  }

  void SetPausedForRemote(bool paused) {
    if (paused == pausedForRemote)
      return;
    pausedForRemote = paused;
    UpdateSessionPauseFlag();
  }

  void OnSystemResume() {
    Wh_Log(L"VideoPlayer::OnSystemResume: system resumed or display changed");
    if (d3dDevice.Get() && FAILED(d3dDevice->GetDeviceRemovedReason())) {
      OnDeviceLost();
      return;
    }
    if (engine.Get()) {
      if (wantsPlay && !IsEffectivePaused()) {
        engine->Play();
      }
    }
  }

  void Resize(int w, int h) {
    if (!swapChain.Get() || (w == width && h == height))
      return;
    width = w;
    height = h;
    RefreshDisplayRects();
    destRectValid = false;
    ResetRTVs();
    HRESULT hr =
        swapChain->ResizeBuffers(0, w, h, DXGI_FORMAT_B8G8R8A8_UNORM, 0);
    if (FAILED(hr)) {
      Wh_Log(L"VideoPlayer::Resize: ResizeBuffers failed, hr=0x%08lX",
             (unsigned long)hr);
      if (hr == DXGI_ERROR_DEVICE_REMOVED || hr == DXGI_ERROR_DEVICE_RESET) {
        OnDeviceLost();
      }
      return;
    }
    if (transferMode == TransferMode::OffscreenFallback || renderTarget.Get()) {
      CreateRenderTarget(w, h);
    }
    Profiler::RecordEvent(L"Resize");
  }

  void ComputeDestRect(RECT &dest, int fitMode) {
    Profiler::BeginSection("ComputeDestRect");
    struct DestGuard {
      ~DestGuard() { Profiler::EndSection("ComputeDestRect"); }
    } destGuard;
    if (fitMode != 2 || !engine.Get()) {
      dest = {0, 0, width, height};
      if (engine.Get() && (cachedVideoW == 0 || cachedVideoH == 0)) {
        DWORD videoW = 0, videoH = 0;
        if (SUCCEEDED(engine->GetNativeVideoSize(&videoW, &videoH)) && videoW > 0 && videoH > 0) {
          cachedVideoW = videoW;
          cachedVideoH = videoH;
        }
      }
      return;
    }
    if (destRectValid && cachedDestRect.right > 0) {
      dest = cachedDestRect;
      return;
    }

    DWORD videoW = cachedVideoW, videoH = cachedVideoH;
    if (videoW == 0 || videoH == 0) {
      if (FAILED(engine->GetNativeVideoSize(&videoW, &videoH)) || videoW == 0 || videoH == 0) {
        dest = {0, 0, width, height};
        return;
      }
      cachedVideoW = videoW;
      cachedVideoH = videoH;
    }
    float scaleX = (float)width / videoW;
    float scaleY = (float)height / videoH;
    float scale = (scaleX < scaleY) ? scaleX : scaleY;
    int drawW = (int)(videoW * scale);
    int drawH = (int)(videoH * scale);
    dest.left = (width - drawW) / 2;
    dest.top = (height - drawH) / 2;
    dest.right = dest.left + drawW;
    dest.bottom = dest.top + drawH;
    cachedDestRect = dest;
    destRectValid = true;
  }

  // Called on the render timer. Returns true if a frame was presented.
  bool deviceLost = false;
  HWND boundHwnd = nullptr;

  // Full teardown-and-rebuild of the D3D device, swap chain, DXGI device
  // manager, and media engine. Needed after DXGI_ERROR_DEVICE_REMOVED/
  // RESET, since none of those objects are usable again once the
  // underlying device is gone -- there's no partial-repair path, the
  // whole chain has to be recreated from scratch.
  bool Recover() {
    Profiler::RecordEvent(L"Recover");
    if (!boundHwnd && g_wallpaperWnd) {
      boundHwnd = g_wallpaperWnd;
    }
    if (!boundHwnd)
      return false;
    Wh_Log(L"VideoPlayer::Recover: rebuilding D3D device/swap chain/media engine after device loss or cold-start failure");

    HWND hwnd = boundHwnd;
    int w = width > 0 ? width : GetSystemMetrics(SM_CXVIRTUALSCREEN);
    int h = height > 0 ? height : GetSystemMetrics(SM_CYVIRTUALSCREEN);
    Shutdown();

    if (!InitD3DAndSwapChain(hwnd, w, h) || !InitMediaEngine(hwnd)) {
      Wh_Log(L"VideoPlayer::Recover: rebuild failed, wallpaper will retry on next source reload");
      if (hwnd && IsWindowVisible(hwnd)) {
        ShowWindow(hwnd, SW_HIDE);
      }
      return false;
    }

    deviceLost = false;
    Wh_Log(L"VideoPlayer::Recover: rebuild succeeded");
    return true;
  }

  // Logs *why* the device was lost (driver crash/timeout/hang recovery,
  // out of memory, etc) -- this is the single most useful piece of
  // diagnostic info for a TDR-style GPU hang, so always try to capture it
  // the moment device loss is first detected.
  void LogDeviceRemovedReason() {
    if (!d3dDevice.Get())
      return;
    HRESULT reason = d3dDevice->GetDeviceRemovedReason();
    Wh_Log(L"VideoPlayer: D3D device lost, reason=0x%08lX",
           (unsigned long)reason);
  }

  // Called the moment device loss is first detected, from any of the
  // three Tick() call sites below. Stops the media engine immediately
  // (it has no idea its D3D device is dead and will otherwise keep
  // internally retrying decode and firing MF_MEDIA_ENGINE_EVENT_ERROR
  // repeatedly, as seen in the log, until something tells it to stop).
  // Full rebuild happens later, in Recover(), triggered by the next
  // Load() call -- not here, since a Load() may never come.
  void OnDeviceLost() {
    Profiler::RecordEvent(L"DeviceLost");
    if (deviceLost)
      return; // already handled
    deviceLost = true;
    LogDeviceRemovedReason();
    if (engine.Get()) {
      engine->Shutdown();
    }
    // Trigger recovery: kMsgReloadSource → ReloadWallpaperSource() →
    // Load() → Recover() rebuilds the entire D3D/MF stack.
    if (boundHwnd) {
      PostMessageW(boundHwnd, kMsgReloadSource, 0, 0);
    }
  }

  // Diagnostic-only counters/state for Tick() -- see the logging added
  // inside Tick() itself below.
  UINT tickCallCount = 0;
  UINT tickSuccessCount = 0;
  DWORD lastTickLogMs = 0;

  // Frame-rate throttle and stall-detection timestamps.
  // These are member variables (not function-local statics) so that
  // Shutdown() can reset them, preventing stale timestamps from the
  // previous device lifetime from triggering false stall-recovery
  // reloads after Recover() rebuilds the pipeline.
  DWORD lastDropFpsTick = 0;
  DWORD lastSuccessTickMs = 0;

  bool Tick(int fitMode, bool isOnBattery) {
    tickCallCount++;
    if (Profiler::IsEnabled()) {
      Profiler::RecordTickCall();
      int refreshHz = GetMonitorRefreshRateHz();
      int effTargetFps =
          (isOnBattery && g_batteryMode.load(std::memory_order_relaxed) == BatteryMode::DropFps)
              ? 15
              : (g_targetFps.load(std::memory_order_relaxed) > 0
                     ? g_targetFps.load(std::memory_order_relaxed)
                     : refreshHz);
      int monCount = GetSystemMetrics(SM_CMONITORS);
      if (monCount <= 0)
        monCount = 1;
      Profiler::UpdateWindowsState(pausedForFullscreen, pausedForBattery,
                                   pausedForSession, g_wallpaperHidden,
                                   isOnBattery, effTargetFps, refreshHz,
                                   monCount, width, height);
    }

    if (deviceLost || !engine.Get() || !canPlay || ShouldPauseNow() ||
        !swapChain.Get() || (transferMode == TransferMode::OffscreenFallback && !renderTarget.Get())) {
// Throttled diagnostic: if we're perpetually blocked on one of
// these gate conditions (most likely canPlay never becoming
// true), say so periodically instead of being silent forever.
#ifdef DEBUG
      DWORD now = GetTickCount();
      if (now - lastTickLogMs > 3000) {
        lastTickLogMs = now;
        Wh_Log(L"VideoPlayer::Tick: gated -- deviceLost=%d hasEngine=%d "
               L"canPlay=%d IsEffectivePaused=%d hasSwapChain=%d "
               L"hasRenderTarget=%d transferMode=%d",
               deviceLost ? 1 : 0, engine.Get() != nullptr, canPlay ? 1 : 0,
               IsEffectivePaused() ? 1 : 0, swapChain.Get() != nullptr,
               renderTarget.Get() != nullptr, (int)transferMode);
      }
#endif
      return false;
    }

    if (g_batteryMode.load() == BatteryMode::DropFps && isOnBattery) {
      DWORD now = GetTickCount();
      if (now - lastDropFpsTick < 66 && lastDropFpsTick != 0) {
        return false;
      }
      lastDropFpsTick = now;
    }

    LONGLONG pts = 0;
    Profiler::BeginSection("OnVideoStreamTick");
    HRESULT hr = engine->OnVideoStreamTick(&pts);
    Profiler::EndSection("OnVideoStreamTick");
    DWORD now = GetTickCount();
    if (hr != S_OK) {
#ifdef DEBUG
      if (now - lastTickLogMs > 3000) {
        lastTickLogMs = now;
        Wh_Log(L"VideoPlayer::Tick: OnVideoStreamTick not ready, hr=0x%08lX, "
               L"tickCalls=%u tickSuccesses=%u currentTime=%.3fs",
               (unsigned long)hr, tickCallCount, tickSuccessCount,
               engine->GetCurrentTime());
      }
#endif
      // If stalled while active and unpaused (>4s after last frame or >12s right
      // after boot/CANPLAY for 4K decoder warmup before frame 0 presents), recover:
      if (canPlay && wantsPlay && !IsEffectivePaused()) {
        if ((lastSuccessTickMs != 0 && (now - lastSuccessTickMs > 4000)) ||
            (lastSuccessTickMs == 0 && canPlayTickMs != 0 && (now - canPlayTickMs > 12000))) {
          Wh_Log(L"VideoPlayer::Tick: stalled after sleep/lock/boot (without "
                 L"ready frame), triggering recovery");
          lastSuccessTickMs = now;
          canPlayTickMs = now;
          OnDeviceLost();
        }
      }
      return false;
    }
    lastSuccessTickMs = now;

    tickSuccessCount++;

    Profiler::BeginFrame(tickSuccessCount);
    struct FrameGuard {
      ~FrameGuard() { Profiler::EndFrame(); }
    } frameGuard;

    RECT spanDest;
    ComputeDestRect(spanDest, fitMode);

    bool clone = g_cloneDisplays.load() && displayRects.size() > 1;

    ComPtr<ID3D11Texture2D> backBuffer;
    hr = swapChain->GetBuffer(0, __uuidof(ID3D11Texture2D),
                              (void **)&backBuffer);
    if (FAILED(hr)) {
      if (hr == DXGI_ERROR_DEVICE_REMOVED || hr == DXGI_ERROR_DEVICE_RESET) {
        OnDeviceLost();
      }
      return false;
    }

    // Fit leaves letterbox borders; clone can also leave gaps between monitors.
    // Clear those areas before drawing the current frame.
    if (fitMode == 2 || (clone && displayRectsHaveGaps)) {
      ClearTexture(backBuffer.Get());
      if (renderTarget.Get()) {
        ClearTexture(renderTarget.Get());
      }
    }

    if ((fitMode == 1 || (clone && fitMode == 2)) && engine.Get() &&
        (cachedVideoW == 0 || cachedVideoH == 0)) {
      DWORD videoW = 0, videoH = 0;
      if (SUCCEEDED(engine->GetNativeVideoSize(&videoW, &videoH)) && videoW > 0 && videoH > 0) {
        cachedVideoW = videoW;
        cachedVideoH = videoH;
      }
    }

    static const MFARGB kBorderColor = {0, 0, 0, 0xFF};
    auto transferDisplays = [&](ID3D11Texture2D* target) -> HRESULT {
      size_t count = clone ? displayRects.size() : 1;
      for (size_t i = 0; i < count; ++i) {
        RECT area = clone ? displayRects[i] : RECT{0, 0, width, height};
        RECT dest = clone ? area : spanDest;
        int areaW = area.right - area.left;
        int areaH = area.bottom - area.top;
        MFVideoNormalizedRect src = {0.0f, 0.0f, 1.0f, 1.0f};
        bool cropped = false;
        if (cachedVideoW > 0 && cachedVideoH > 0 && areaW > 0 && areaH > 0) {
          float videoAspect = static_cast<float>(cachedVideoW) / cachedVideoH;
          float areaAspect = static_cast<float>(areaW) / areaH;
          if (fitMode == 1) {
            if (videoAspect > areaAspect) {
              float cropW = areaAspect / videoAspect;
              src.left = (1.0f - cropW) / 2.0f;
              src.right = src.left + cropW;
              cropped = true;
            } else if (videoAspect < areaAspect) {
              float cropH = videoAspect / areaAspect;
              src.top = (1.0f - cropH) / 2.0f;
              src.bottom = src.top + cropH;
              cropped = true;
            }
          } else if (clone && fitMode == 2) {
            float scale = (std::min)(static_cast<float>(areaW) / cachedVideoW,
                                     static_cast<float>(areaH) / cachedVideoH);
            int drawW = static_cast<int>(cachedVideoW * scale);
            int drawH = static_cast<int>(cachedVideoH * scale);
            dest.left = area.left + (areaW - drawW) / 2;
            dest.top = area.top + (areaH - drawH) / 2;
            dest.right = dest.left + drawW;
            dest.bottom = dest.top + drawH;
          }
        }
        HRESULT result = engine->TransferVideoFrame(target, cropped ? &src : nullptr,
                                                    &dest, &kBorderColor);
        if (FAILED(result))
          return result;
      }
      return S_OK;
    };

    const bool profilerOn = Profiler::IsEnabled();
    static LARGE_INTEGER s_qpcFreq = {};
    if (profilerOn && s_qpcFreq.QuadPart == 0) {
      QueryPerformanceFrequency(&s_qpcFreq);
    }

    LARGE_INTEGER tStart = {}, tEnd = {};
    if (profilerOn) {
      Profiler::BeginSection("TransferVideoFrame");
    }
    bool usedDirectBackBuffer = false;
    if (transferMode == TransferMode::DirectBackBuffer || transferMode == TransferMode::Unknown) {
      hr = transferDisplays(backBuffer.Get());
      if (SUCCEEDED(hr)) {
        if (transferMode == TransferMode::Unknown) {
          Wh_Log(L"VideoPlayer::Tick: direct TransferVideoFrame to backBuffer succeeded; locking in DirectBackBuffer mode");
        }
        transferMode = TransferMode::DirectBackBuffer;
        usedDirectBackBuffer = true;
      } else if (transferMode == TransferMode::Unknown) {
        Wh_Log(L"VideoPlayer::Tick: direct TransferVideoFrame to backBuffer failed (hr=0x%08lX); switching to offscreen fallback mode and lazy-creating renderTarget", (unsigned long)hr);
        transferMode = TransferMode::OffscreenFallback;
      }
    }
    if (transferMode == TransferMode::OffscreenFallback) {
      if (!renderTarget.Get()) {
        CreateRenderTarget(width, height);
        ClearTexture(renderTarget.Get());
      }
      if (renderTarget.Get()) {
        hr = transferDisplays(renderTarget.Get());
        usedDirectBackBuffer = false;
      } else {
        hr = E_FAIL;
      }
    }
    if (profilerOn) {
      Profiler::EndSection("TransferVideoFrame");
      Profiler::RecordTransfer(hr);
    }
    if (FAILED(hr)) {
#ifdef DEBUG
      if (now - lastTickLogMs > 3000) {
        lastTickLogMs = now;
        Wh_Log(L"VideoPlayer::Tick: TransferVideoFrame failed, hr=0x%08lX",
               (unsigned long)hr);
      }
#endif
      if (hr == DXGI_ERROR_DEVICE_REMOVED || hr == DXGI_ERROR_DEVICE_RESET) {
        OnDeviceLost();
      }
      return false;
    }

    if (profilerOn) {
      if (cachedVideoW > 0 && cachedVideoH > 0) {
        const wchar_t *pathMode =
            (transferMode == TransferMode::DirectBackBuffer)
                ? L"Direct DX11"
                : ((transferMode == TransferMode::OffscreenFallback)
                       ? L"Offscreen"
                       : L"DX11");
        Profiler::RecordVideoMetadata((int)cachedVideoW, (int)cachedVideoH,
                                      pathMode, 0.0f);
      }
      int activeTextures = (renderTarget.Get() ? 1 : 0) + (backBuffer.Get() ? 1 : 0);
      int activeSwapChains = swapChain.Get() ? 1 : 0;
      int activeMediaEngines = engine.Get() ? 1 : 0;
      int activeSurfaces = 0; // Media Foundation internals are not observable here.
      int activeComObjects = (d3dDevice.Get() ? 1 : 0) + (d3dContext.Get() ? 1 : 0) + (swapChain.Get() ? 1 : 0) +
                             (dxgiManager.Get() ? 1 : 0) + (engine.Get() ? 1 : 0) + (renderTarget.Get() ? 1 : 0) +
                             (backBuffer.Get() ? 1 : 0);
      Profiler::UpdateResourceStats(activeTextures, activeSwapChains, activeMediaEngines, activeSurfaces, activeComObjects);

      ID3D11Texture2D *overlayTarget = usedDirectBackBuffer ? backBuffer.Get() : renderTarget.Get();
      Profiler::DrawOverlay(boundHwnd, overlayTarget);
    }

    if (!usedDirectBackBuffer && renderTarget.Get()) {
      Profiler::BeginSection("CopyResource");
      d3dContext->CopyResource(backBuffer.Get(), renderTarget.Get());
      Profiler::EndSection("CopyResource");
    }

    if (profilerOn) {
      QueryPerformanceCounter(&tStart);
      Profiler::BeginSection("Present");
    }
    hr = swapChain->Present(1, 0);
    if (profilerOn) {
      Profiler::EndSection("Present");
      QueryPerformanceCounter(&tEnd);
      double presentMs = (s_qpcFreq.QuadPart > 0)
                             ? (static_cast<double>(tEnd.QuadPart - tStart.QuadPart) * 1000.0 /
                                static_cast<double>(s_qpcFreq.QuadPart))
                             : 0.0;
      Profiler::RecordPresent(hr, presentMs);
    }

    if (SUCCEEDED(hr) && !g_wallpaperHidden && boundHwnd &&
        !IsWindowVisible(boundHwnd)) {
      ShowWindow(boundHwnd, SW_SHOWNOACTIVATE);
      SetWindowPos(boundHwnd, HWND_BOTTOM, 0, 0, 0, 0,
                   SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
    }
    if (SUCCEEDED(hr) && needsInitialFrame) {
      needsInitialFrame = false;
      Wh_Log(L"VideoPlayer: initial frame presented successfully");
      UpdatePlaybackState();
    }

    if (FAILED(hr) &&
        (hr == DXGI_ERROR_DEVICE_REMOVED || hr == DXGI_ERROR_DEVICE_RESET)) {
      OnDeviceLost();
      return false;
    }
    return true;
  }

  void Shutdown() {
    Profiler::Shutdown();
    if (engine.Get()) {
      engine->Shutdown();
    }
    engine.Reset();
    notify = nullptr;
    ResetRTVs();
    swapChain.Reset();
    renderTarget.Reset();
    dxgiManager.Reset();
    d3dContext.Reset();
    d3dDevice.Reset();
    loaded = false;
    canPlay = false;
    wantsPlay = false;
    pausedForFullscreen = false;
    pausedForBattery = false;
    pausedForSession = false;
    pausedForLock = false;
    pausedForRemote = false;
    loadStartTickMs = 0;
    canPlayTickMs = 0;
    transferMode = TransferMode::Unknown;
    deviceLost = false;
    boundHwnd = nullptr;
    // Reset frame-timing state so stale timestamps from the previous
    // device lifetime don't trigger false stall-recovery reloads.
    tickCallCount = 0;
    tickSuccessCount = 0;
    lastTickLogMs = 0;
    lastDropFpsTick = 0;
    lastSuccessTickMs = 0;
  }
};

[[clang::no_destroy]] std::optional<VideoPlayer> g_player;

// ---------------------------------------------------------------------------
// Window finding (unchanged from the working GIF build)
// ---------------------------------------------------------------------------

struct ClassicWorkerSearch {
  HWND progman;
  DWORD currentPid;
  HWND workerW;
};

BOOL CALLBACK EnumWindowsProc(HWND hwnd, LPARAM lParam) {
  auto *search = reinterpret_cast<ClassicWorkerSearch *>(lParam);
  if (hwnd == search->progman) {
    return TRUE;
  }
  wchar_t className[32] = {};
  if (!GetClassNameW(hwnd, className, ARRAYSIZE(className)) ||
      wcscmp(className, L"WorkerW") != 0) {
    return TRUE;
  }
  HWND shellDllDefView =
      FindWindowExW(hwnd, nullptr, L"SHELLDLL_DefView", nullptr);
  if (shellDllDefView) {
    HWND candidate = FindWindowExW(nullptr, hwnd, L"WorkerW", nullptr);
    if (candidate) {
      DWORD candidatePid = 0;
      GetWindowThreadProcessId(candidate, &candidatePid);
      if (candidatePid == search->currentPid &&
          !FindWindowExW(candidate, nullptr, L"SHELLDLL_DefView", nullptr)) {
        search->workerW = candidate;
      }
    }
    return FALSE;
  }
  return TRUE;
}

HWND FindClassicTopLevelWorkerW(HWND progman, bool verbose = true) {
  ClassicWorkerSearch search = {progman, GetCurrentProcessId(), nullptr};
  EnumWindows(EnumWindowsProc, reinterpret_cast<LPARAM>(&search));
  if (search.workerW) {
    if (verbose) {
      Wh_Log(L"FindClassicTopLevelWorkerW: found top-level WorkerW sibling 0x%p",
             search.workerW);
    }
    return search.workerW;
  }
  return nullptr;
}

BOOL CALLBACK EnumDefViewProc(HWND hwnd, LPARAM lParam) {
  wchar_t className[32] = {};
  if (GetClassNameW(hwnd, className, ARRAYSIZE(className)) &&
      wcscmp(className, L"WorkerW") == 0 &&
      FindWindowExW(hwnd, nullptr, L"SHELLDLL_DefView", nullptr) != nullptr) {
    *reinterpret_cast<bool *>(lParam) = true;
    return FALSE;
  }
  return TRUE;
}

bool HasDesktopDefView(HWND progman) {
  if (progman && FindWindowExW(progman, nullptr, L"SHELLDLL_DefView", nullptr)) {
    return true;
  }
  bool found = false;
  EnumWindows(EnumDefViewProc, reinterpret_cast<LPARAM>(&found));
  return found;
}

HWND FindChildWorkerW(HWND progman, bool verbose = true) {
  HWND workerW = nullptr;
  while ((workerW = FindWindowExW(progman, workerW, L"WorkerW", nullptr)) !=
         nullptr) {
    HWND defView =
        FindWindowExW(workerW, nullptr, L"SHELLDLL_DefView", nullptr);
    if (!defView) {
      if (verbose) {
        Wh_Log(
            L"FindChildWorkerW: found child WorkerW 0x%p (no SHELLDLL_DefView)",
            workerW);
      }
      return workerW;
    }
  }
  if (verbose) {
    Wh_Log(L"FindChildWorkerW: no usable child WorkerW found under Progman");
  }
  return nullptr;
}

HWND TryFindClassicWorkerWWithRetries(HWND progman) {
  for (int attempt = 0; attempt < 8; attempt++) {
    if (WaitForSingleObject(g_shutdownEvent, 0) == WAIT_OBJECT_0)
      return nullptr;
    HWND workerW = FindClassicTopLevelWorkerW(progman, attempt == 0);
    if (workerW)
      return workerW;
    HWND childWorkerW = FindChildWorkerW(progman, attempt == 0);
    if (childWorkerW)
      return childWorkerW;
    DWORD_PTR result = 0;
    SendMessageTimeoutW(progman, WM_SPAWN_WORKER, 0, 0, SMTO_ABORTIFHUNG, 300,
                        &result);
    if (WaitForSingleObject(g_shutdownEvent, 200) == WAIT_OBJECT_0)
      return nullptr;
  }
  Wh_Log(L"TryFindClassicWorkerWWithRetries: no usable WorkerW (sibling or "
         L"child) on this build");
  return nullptr;
}

void GetVirtualScreenRect(RECT &rc) {
  rc.left = GetSystemMetrics(SM_XVIRTUALSCREEN);
  rc.top = GetSystemMetrics(SM_YVIRTUALSCREEN);
  rc.right = rc.left + GetSystemMetrics(SM_CXVIRTUALSCREEN);
  rc.bottom = rc.top + GetSystemMetrics(SM_CYVIRTUALSCREEN);
}

void PinBehindTargetWindow() {
  if (!g_wallpaperWnd || g_wallpaperHidden)
    return;

  static HWND s_cachedWorkerW = nullptr;
  static DWORD s_lastSpawnWorkerTickMs = 0;
  static DWORD s_lastWorkerVerifyTickMs = 0;
  HWND activeWorkerW = nullptr;
  HWND currentParent = GetParent(g_wallpaperWnd);
  bool wasTopLevel = g_topLevelMode;
  bool reparented = false;
  bool sizeChanged = false;

  // Fast path: already pinned to our valid cached WorkerW host -- re-verify
  // periodically (every 5s) or if hidden so cold-boot/theme WorkerW recreation
  // never leaves the wallpaper window trapped inside a stale WorkerW.
  DWORD nowTick = GetTickCount();
  if (!g_topLevelMode && currentParent && currentParent == s_cachedWorkerW &&
      IsWindow(currentParent) && IsWindowVisible(currentParent) &&
      s_lastWorkerVerifyTickMs != 0 &&
      (nowTick - s_lastWorkerVerifyTickMs < 5000)) {
    activeWorkerW = currentParent;
  } else {
    s_lastWorkerVerifyTickMs = nowTick;
    HWND progman = FindWindowW(L"Progman", nullptr);
    if (progman) {
      HWND childWorker = FindChildWorkerW(progman, false);
      HWND topWorker = FindClassicTopLevelWorkerW(progman, false);

      // Keep an existing child WorkerW host on raised-desktop builds (Win11 24H2+)
      // instead of letting a transient top-level WorkerW created by Show Desktop
      // steal ownership of the wallpaper window.
      if (currentParent && currentParent == childWorker) {
        activeWorkerW = currentParent;
      } else if (topWorker) {
        activeWorkerW = topWorker;
      } else if (childWorker) {
        activeWorkerW = childWorker;
      } else if (s_cachedWorkerW && IsWindow(s_cachedWorkerW)) {
        activeWorkerW = s_cachedWorkerW;
      }

      if (!activeWorkerW) {
        DWORD now = GetTickCount();
        if (s_lastSpawnWorkerTickMs == 0 || now - s_lastSpawnWorkerTickMs >= 3000) {
          s_lastSpawnWorkerTickMs = now;
          DWORD_PTR result = 0;
          SendMessageTimeoutW(progman, WM_SPAWN_WORKER, 0, 0, SMTO_ABORTIFHUNG,
                              100, &result);
          topWorker = FindClassicTopLevelWorkerW(progman, false);
          childWorker = FindChildWorkerW(progman, false);
          activeWorkerW = topWorker ? topWorker : childWorker;
        }
      }
      s_cachedWorkerW = activeWorkerW;
    }
  }

  if (activeWorkerW) {
    // Show Desktop can hide the WorkerW layer without destroying it. A child
    // wallpaper window still exists in that case, so the thread watchdog
    // cannot detect the loss of visibility. Restore the desktop host without
    // activating it before pinning our child back into place.
    HWND rootHost = GetAncestor(activeWorkerW, GA_ROOT);
    if (rootHost && !IsWindowVisible(rootHost)) {
      Wh_Log(L"PinBehindTargetWindow: desktop root host was hidden; showing it again");
      ShowWindow(rootHost, SW_SHOWNOACTIVATE);
    }
    if (!IsWindowVisible(activeWorkerW)) {
      Wh_Log(L"PinBehindTargetWindow: WorkerW host was hidden; showing it again");
      ShowWindow(activeWorkerW, SW_SHOWNOACTIVATE);
    }

    // If we were previously top-level or attached to a stale/destroyed WorkerW parent,
    // reparent dynamically to the active WorkerW hosting desktop icons.
    reparented = g_topLevelMode || currentParent != activeWorkerW;
    if (reparented) {
      Wh_Log(L"PinBehindTargetWindow: attaching wallpaper window to active WorkerW 0x%p (old parent 0x%p, topLevel=%d)",
             activeWorkerW, currentParent, g_topLevelMode ? 1 : 0);
      g_topLevelMode = false;
      SetParent(g_wallpaperWnd, activeWorkerW);
      DWORD style = GetWindowLongW(g_wallpaperWnd, GWL_STYLE);
      style = (style & ~WS_POPUP) | WS_CHILD | WS_CLIPSIBLINGS | WS_DISABLED;
      SetWindowLongW(g_wallpaperWnd, GWL_STYLE, style);
      DWORD exStyle = GetWindowLongW(g_wallpaperWnd, GWL_EXSTYLE);
      exStyle = (exStyle & ~WS_EX_TOOLWINDOW) | WS_EX_TRANSPARENT | WS_EX_NOACTIVATE;
      SetWindowLongW(g_wallpaperWnd, GWL_EXSTYLE, exStyle);
    }

    // Ensure origin and dimensions match activeWorkerW client area.
    RECT rcHost = {};
    if (GetClientRect(activeWorkerW, &rcHost)) {
      int w = rcHost.right - rcHost.left;
      int h = rcHost.bottom - rcHost.top;
      if (w <= 0 || h <= 0) {
        w = GetSystemMetrics(SM_CXVIRTUALSCREEN);
        h = GetSystemMetrics(SM_CYVIRTUALSCREEN);
      }
      sizeChanged = (w > 0 && h > 0 && g_player && (w != g_player->width || h != g_player->height));
      if (w > 0 && h > 0 && (reparented || sizeChanged)) {
        if (sizeChanged) {
          Wh_Log(L"PinBehindTargetWindow: host dimensions changed to %dx%d, resizing", w, h);
        }
        UINT flags = SWP_NOZORDER | SWP_NOACTIVATE | (reparented ? SWP_FRAMECHANGED : 0);
        SetWindowPos(g_wallpaperWnd, nullptr, 0, 0, w, h, flags);
        if (sizeChanged && g_player) {
          g_player->Resize(w, h);
        }
      }
    }
  } else if (!g_topLevelMode) {
    // WorkerW disappeared or detached; switch to top-level fallback mode.
    Wh_Log(L"PinBehindTargetWindow: WorkerW detached, switching to top-level fallback mode");
    g_topLevelMode = true;
    reparented = true;
    if (currentParent) {
      SetParent(g_wallpaperWnd, nullptr);
    }
    DWORD style = GetWindowLongW(g_wallpaperWnd, GWL_STYLE);
    style = (style & ~(WS_CHILD | WS_DISABLED)) | WS_POPUP | WS_CLIPSIBLINGS;
    SetWindowLongW(g_wallpaperWnd, GWL_STYLE, style);
    DWORD exStyle = GetWindowLongW(g_wallpaperWnd, GWL_EXSTYLE);
    exStyle |= WS_EX_TOOLWINDOW | WS_EX_TRANSPARENT | WS_EX_NOACTIVATE;
    SetWindowLongW(g_wallpaperWnd, GWL_EXSTYLE, exStyle);
    RECT vr;
    GetVirtualScreenRect(vr);
    SetWindowPos(g_wallpaperWnd, HWND_BOTTOM, vr.left, vr.top,
                 vr.right - vr.left, vr.bottom - vr.top,
                 SWP_NOACTIVATE | SWP_FRAMECHANGED);
  }

  // Keep at the bottom of Z-order only when needed (top-level mode, reparented,
  // or a sibling appeared below us inside WorkerW).
  if (g_topLevelMode || reparented ||
      GetWindow(g_wallpaperWnd, GW_HWNDNEXT) != nullptr) {
    SetWindowPos(g_wallpaperWnd, HWND_BOTTOM, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_NOREDRAW);
  }
  if (reparented || sizeChanged) {
    if (g_player)
      g_player->RefreshDisplayRects();
  }

  // If rendering is active and initial frame is ready, ensure our window hasn't
  // been hidden or minimized by Show Desktop / Explorer during theme transitions.
  if (g_player && g_player->canPlay && !g_player->needsInitialFrame &&
      !g_wallpaperHidden &&
      (!IsWindowVisible(g_wallpaperWnd) || IsIconic(g_wallpaperWnd))) {
    ShowWindow(g_wallpaperWnd, SW_SHOWNOACTIVATE);
  }

  // Flip-model swap chains created while top-level can stall or go black after
  // reparenting into WorkerW (or vice versa); rebuild once on mode transition.
  if (wasTopLevel != g_topLevelMode && g_player && g_player->swapChain.Get() &&
      !g_player->deviceLost) {
    Wh_Log(L"PinBehindTargetWindow: window mode transitioned (topLevel %d -> %d); rebuilding swap chain",
           wasTopLevel ? 1 : 0, g_topLevelMode ? 1 : 0);
    g_player->OnDeviceLost();
  }
}

// ---------------------------------------------------------------------------
// Multi-monitor-aware fullscreen pause detection
// ---------------------------------------------------------------------------

// RAII guard for GDI HRGN handles -- ensures DeleteObject is called on
// all exit paths without manual bookkeeping.
struct HRGNGuard {
  HRGN h = nullptr;
  HRGNGuard() = default;
  ~HRGNGuard() {
    if (h)
      DeleteObject(h);
  }
  // Non-copyable.
  HRGNGuard(const HRGNGuard &) = delete;
  HRGNGuard &operator=(const HRGNGuard &) = delete;
};

struct ScreenMonitorRects {
  std::vector<RECT> rects;
  static BOOL CALLBACK Collect(HMONITOR, HDC, LPRECT monitor, LPARAM param) {
    reinterpret_cast<ScreenMonitorRects*>(param)->rects.push_back(*monitor);
    return TRUE;
  }
};

std::atomic<bool> g_occlusionMonitorsDirty{true};

const std::vector<RECT> &GetCachedMonitorRects() {
  static ScreenMonitorRects s_cached;
  if (g_occlusionMonitorsDirty.exchange(false, std::memory_order_relaxed) ||
      s_cached.rects.empty()) {
    s_cached.rects.clear();
    EnumDisplayMonitors(nullptr, nullptr, ScreenMonitorRects::Collect,
                        reinterpret_cast<LPARAM>(&s_cached));
  }
  return s_cached.rects;
}

bool IsDesktopFullyCovered(bool forceCheck = false) {
  static DWORD lastCheckTick = 0;
  static bool cachedResult = false;
  DWORD now = GetTickCount();
  int checkIntervalMs = g_occlusionIntervalMs.load(std::memory_order_relaxed);
  if (!forceCheck && now - lastCheckTick < static_cast<DWORD>(checkIntervalMs) && lastCheckTick != 0) {
    return cachedResult;
  }
  lastCheckTick = now;

  Profiler::BeginSection("OcclusionCheck");
  struct OcclusionGuard {
    ~OcclusionGuard() { Profiler::EndSection("OcclusionCheck"); }
  } occGuard;

  // Determine target screen bounds that our wallpaper covers.
  // If g_wallpaperWnd exists and has valid bounds, use it; otherwise use
  // virtual screen bounds.
  RECT rcTarget = {};
  if (!g_wallpaperWnd || !GetWindowRect(g_wallpaperWnd, &rcTarget) ||
      IsRectEmpty(&rcTarget)) {
    GetVirtualScreenRect(rcTarget);
  }

  static HWND s_desktopHost = nullptr;
  if (s_desktopHost && !IsWindow(s_desktopHost)) {
    s_desktopHost = nullptr;
  }

  HRGNGuard uncoveredGuard;
  HWND hwnd = GetTopWindow(nullptr);
  HWND foreground = GetAncestor(GetForegroundWindow(), GA_ROOT);
  while (hwnd) {
    // Fast O(1) stop conditions: our own window, direct parent, or known
    // desktop host
    if (hwnd == g_wallpaperWnd ||
        (g_wallpaperWnd && hwnd == GetParent(g_wallpaperWnd)) ||
        (s_desktopHost && hwnd == s_desktopHost)) {
      break;
    }

    // Fast-path filter: immediately skip hidden or minimized windows
    // right up front before making string or attribute queries.
    if (!IsWindowVisible(hwnd) || IsIconic(hwnd)) {
      hwnd = GetWindow(hwnd, GW_HWNDNEXT);
      continue;
    }

    LONG exStyle = GetWindowLongW(hwnd, GWL_EXSTYLE);

    // 1. Skip click-through / transparent hit-test windows (e.g. Discord
    // overlay, RTSS overlay, recording indicator borders, crosshairs).
    if (exStyle & WS_EX_TRANSPARENT) {
      hwnd = GetWindow(hwnd, GW_HWNDNEXT);
      continue;
    }

    // 2. Skip tool windows unless they explicitly opt into being taskbar app
    // windows (e.g. NVIDIA GeForce recording overlay, floating status popups,
    // hidden background helpers).
    if ((exStyle & WS_EX_TOOLWINDOW) && !(exStyle & WS_EX_APPWINDOW)) {
      hwnd = GetWindow(hwnd, GW_HWNDNEXT);
      continue;
    }

    // 3. Skip non-activating overlay/indicator windows (e.g. Game Bar
    // background capture, performance monitors, widgets that never take
    // keyboard focus).
    if ((exStyle & WS_EX_NOACTIVATE) && !(exStyle & WS_EX_APPWINDOW)) {
      hwnd = GetWindow(hwnd, GW_HWNDNEXT);
      continue;
    }

    // Fast bounding screening: GetWindowRect is orders of magnitude faster
    // than DWM attribute queries or class name strings. If the coarse rect
    // doesn't even intersect our target screen bounds, skip this window
    // immediately without calling DWM or string APIs!
    RECT wr = {};
    if (!GetWindowRect(hwnd, &wr) || IsRectEmpty(&wr)) {
      hwnd = GetWindow(hwnd, GW_HWNDNEXT);
      continue;
    }
    RECT dummyFast;
    if (!IntersectRect(&dummyFast, &wr, &rcTarget)) {
      hwnd = GetWindow(hwnd, GW_HWNDNEXT);
      continue;
    }

    wchar_t className[64] = {};
    GetClassNameW(hwnd, className, ARRAYSIZE(className));
    if (wcscmp(className, L"Progman") == 0) {
      break;
    }
    if (wcscmp(className, L"WorkerW") == 0) {
      if (FindWindowExW(hwnd, nullptr, L"SHELLDLL_DefView", nullptr) !=
          nullptr) {
        s_desktopHost = hwnd;
        break;
      }
      hwnd = GetWindow(hwnd, GW_HWNDNEXT);
      continue;
    }

    // Check cloaked by DWM (e.g. UWP background apps or windows on other
    // virtual desktops)
    DWORD cloaked = 0;
    if (SUCCEEDED(DwmGetWindowAttribute(hwnd, DWMWA_CLOAKED, &cloaked,
                                        sizeof(cloaked))) &&
        cloaked != 0) {
      hwnd = GetWindow(hwnd, GW_HWNDNEXT);
      continue;
    }

    // Check layered/transparent windows
    if (exStyle & WS_EX_LAYERED) {
      BYTE alpha = 0;
      DWORD flags = 0;
      if (GetLayeredWindowAttributes(hwnd, nullptr, &alpha, &flags)) {
        // If nearly invisible alpha OR chroma-keyed (transparent background
        // cutouts), skip
        if (((flags & LWA_ALPHA) && alpha < 15) || (flags & LWA_COLORKEY)) {
          hwnd = GetWindow(hwnd, GW_HWNDNEXT);
          continue;
        }
      }
    }

    // Refine to true visible bounds (excluding invisible DWM drop shadows
    // around normal windows)
    if (FAILED(DwmGetWindowAttribute(hwnd, DWMWA_EXTENDED_FRAME_BOUNDS, &wr,
                                     sizeof(wr)))) {
      if (!GetWindowRect(hwnd, &wr)) {
        hwnd = GetWindow(hwnd, GW_HWNDNEXT);
        continue;
      }
    }

    // A maximized window is not necessarily fullscreen: it may leave room for
    // the taskbar or show its title bar. Keep the actual DWM-visible bounds.
    // Borderless fullscreen has no caption or thick frame, so detect it from
    // the foreground window's visible bounds and add only that monitor to the
    // covered region below.
    bool foregroundFullscreen = false;
    if (foreground && hwnd == foreground && hwnd != GetDesktopWindow()) {
      HMONITOR mon = MonitorFromWindow(hwnd, MONITOR_DEFAULTTONEAREST);
      MONITORINFO mi = {};
      mi.cbSize = sizeof(mi);
      if (GetMonitorInfoW(mon, &mi) &&
          wr.left <= mi.rcMonitor.left + 4 &&
          wr.top <= mi.rcMonitor.top + 4 &&
          wr.right >= mi.rcMonitor.right - 4 &&
          wr.bottom >= mi.rcMonitor.bottom - 4) {
        wr = mi.rcMonitor;
        foregroundFullscreen = true;
      }
    }

    // Borderless windows without WS_CAPTION/WS_THICKFRAME that are NOT
    // fullscreen foreground apps or explicit taskbar app windows are helper
    // and overlay windows, not desktop occluders.
    if (!foregroundFullscreen && !(exStyle & WS_EX_APPWINDOW)) {
      LONG style = GetWindowLongW(hwnd, GWL_STYLE);
      if (!(style & WS_CAPTION) && !(style & WS_THICKFRAME)) {
        hwnd = GetWindow(hwnd, GW_HWNDNEXT);
        continue;
      }
    }

    // Fast-path check: if this single window completely covers our target rect
    // right now, return true immediately without allocating any GDI regions or
    // calling CombineRgn!
    if (wr.left <= rcTarget.left + 4 && wr.top <= rcTarget.top + 4 &&
        wr.right >= rcTarget.right - 4 && wr.bottom >= rcTarget.bottom - 4) {
      if (!cachedResult) {
        wchar_t title[128] = {};
        GetWindowTextW(hwnd, title, ARRAYSIZE(title));
        Wh_Log(L"IsDesktopFullyCovered: covered (fast-path) by hwnd=0x%p class='%s' title='%s' rect=[%ld,%ld,%ld,%ld]",
               hwnd, className, title, wr.left, wr.top, wr.right, wr.bottom);
      }
      cachedResult = true;
      return true;
    }

    // Check if this window intersects our target at all before doing region
    // math
    RECT dummy;
    if (IntersectRect(&dummy, &wr, &rcTarget)) {
      // Lazy-initialize the uncovered region only when encountering the first
      // overlapping window
      if (!uncoveredGuard.h) {
        uncoveredGuard.h = CreateRectRgnIndirect(&rcTarget);
      }
      HRGN hrgnWnd = CreateRectRgnIndirect(&wr);
      if (hrgnWnd) {
        CombineRgn(uncoveredGuard.h, uncoveredGuard.h, hrgnWnd, RGN_DIFF);
        DeleteObject(hrgnWnd);
      }

    }

    hwnd = GetWindow(hwnd, GW_HWNDNEXT);
  }

  // Pause only after every monitor that intersects the wallpaper surface is
  // covered. A fullscreen app on one screen must not pause videos on the others.
  if (uncoveredGuard.h) {
    const std::vector<RECT> &monitors = GetCachedMonitorRects();
    bool foundMonitor = false;
    bool allMonitorsCovered = true;
    HRGN monitorRegion = CreateRectRgn(0, 0, 0, 0);
    HRGN uncoveredMonitor = CreateRectRgn(0, 0, 0, 0);
    for (const RECT& monitor : monitors) {
      RECT visibleMonitor = {};
      if (!IntersectRect(&visibleMonitor, &monitor, &rcTarget))
        continue;
      foundMonitor = true;
      if (!monitorRegion || !uncoveredMonitor ||
          !SetRectRgn(monitorRegion, visibleMonitor.left, visibleMonitor.top,
                      visibleMonitor.right, visibleMonitor.bottom) ||
          CombineRgn(uncoveredMonitor, uncoveredGuard.h, monitorRegion,
                     RGN_AND) == ERROR) {
        allMonitorsCovered = false;
      } else {
        RECT uncoveredBounds = {};
        int regionType = GetRgnBox(uncoveredMonitor, &uncoveredBounds);
        LONGLONG remainingArea = static_cast<LONGLONG>(uncoveredBounds.right - uncoveredBounds.left) *
                                 static_cast<LONGLONG>(uncoveredBounds.bottom - uncoveredBounds.top);
        LONGLONG monitorArea = static_cast<LONGLONG>(visibleMonitor.right - visibleMonitor.left) *
                               static_cast<LONGLONG>(visibleMonitor.bottom - visibleMonitor.top);
        if (regionType == ERROR ||
            (regionType != NULLREGION &&
             (uncoveredBounds.right - uncoveredBounds.left <= 4 ||
              uncoveredBounds.bottom - uncoveredBounds.top <= 4 ||
              (monitorArea > 0 && remainingArea >= monitorArea / 10)))) {
          allMonitorsCovered = false;
        }
      }
      if (!allMonitorsCovered)
        break;
    }
    if (monitorRegion)
      DeleteObject(monitorRegion);
    if (uncoveredMonitor)
      DeleteObject(uncoveredMonitor);
    cachedResult = foundMonitor && allMonitorsCovered;
    return cachedResult;
  }

  // uncoveredGuard's destructor handles DeleteObject automatically.
  cachedResult = false;
  return false;
}

// ---------------------------------------------------------------------------
// Battery / power management helper
// ---------------------------------------------------------------------------

void CheckBatteryState() {
  if (!g_player)
    return;
  BatteryMode mode = g_batteryMode.load(std::memory_order_relaxed);
  if (mode == BatteryMode::Normal) {
    g_isOnBattery = false;
    g_player->SetPausedForBattery(false);
    return;
  }

  static DWORD lastBatteryCheckTick = 0;
  DWORD now = GetTickCount();
  if (now - lastBatteryCheckTick < 3000 && lastBatteryCheckTick != 0) {
    return;
  }
  lastBatteryCheckTick = now;

  Profiler::BeginSection("BatteryCheck");
  struct BatteryGuard {
    ~BatteryGuard() { Profiler::EndSection("BatteryCheck"); }
  } batGuard;

  SYSTEM_POWER_STATUS status = {};
  if (GetSystemPowerStatus(&status)) {
    g_isOnBattery = (status.ACLineStatus == 0);
  } else {
    g_isOnBattery = false;
  }

  if (mode == BatteryMode::Pause) {
    g_player->SetPausedForBattery(g_isOnBattery);
  } else {
    g_player->SetPausedForBattery(false);
  }
}

// ---------------------------------------------------------------------------
// Window procedure
// ---------------------------------------------------------------------------

bool IsDesktopFullyCovered(bool forceCheck);
void PickAndLoadVideoViaDialogAsync(HWND ownerWnd);
bool ResolveVideoSource(std::wstring &outPath);
bool ShouldAutoCycleOnEnd();
void UpdateAutoCycleState();
void ReloadWallpaperSource();
void CycleWallpaperVideo(int delta, bool useConfiguredOrder = false);

HWINEVENTHOOK g_hWinEventHook = nullptr;

VOID CALLBACK WinEventProc(HWINEVENTHOOK hWinEventHook, DWORD event, HWND hwnd,
                           LONG idObject, LONG idChild, DWORD dwEventThread,
                           DWORD dwmsEventTime) {
  if (!g_wallpaperWnd || !g_player || g_wallpaperHidden || g_player->pausedForSession)
    return;
  if (event == EVENT_SYSTEM_FOREGROUND || event == EVENT_SYSTEM_MINIMIZEEND || event == EVENT_SYSTEM_MINIMIZESTART) {
    PinBehindTargetWindow();
    if (!g_player->pausedForBattery) {
      bool covered = IsDesktopFullyCovered(true);
      g_player->SetPausedForFullscreen(covered);
    }
  }
}

LRESULT CALLBACK WallpaperWndProc(HWND hwnd, UINT msg, WPARAM wParam,
                                  LPARAM lParam) {
  switch (msg) {
  case WM_NCHITTEST:
    return HTTRANSPARENT;
  case WM_MOUSEACTIVATE:
    return MA_NOACTIVATEANDEAT;
  case WM_SETFOCUS:
    return 0;
  case WM_CONTEXTMENU:
  case WM_RBUTTONDOWN:
  case WM_RBUTTONUP:
  case WM_LBUTTONDOWN:
  case WM_LBUTTONUP:
    return 0;
  case WM_ERASEBKGND:
    return 1;
  case WM_PAINT: {
    PAINTSTRUCT ps;
    BeginPaint(hwnd, &ps);
    EndPaint(hwnd, &ps);
    return 0;
  }
  case WM_TIMER: {
    if (!g_player)
      return 0;
    if (wParam == kRenderTimerId) {
      g_player->Tick(g_fitMode.load(std::memory_order_relaxed), g_isOnBattery);
    } else if (wParam == kOcclusionTimerId) {
      g_player->CheckLoadTimeout();
      CheckBatteryState();
      g_player->SetPausedForRemote(GetSystemMetrics(SM_REMOTESESSION) != 0);
      if (!g_wallpaperHidden && !g_player->pausedForBattery &&
          !g_player->pausedForSession) {
        bool covered = IsDesktopFullyCovered();
        g_player->SetPausedForFullscreen(covered);
      }
    } else if (wParam == kZOrderTimerId) {
      if (!g_wallpaperHidden && !g_player->pausedForSession) {
        PinBehindTargetWindow();
      }
    } else if (wParam == kSourceRetryTimerId) {
      KillTimer(hwnd, kSourceRetryTimerId);
      ReloadWallpaperSource();
    } else if (wParam == kAutoCycleTimerId) {
      if (g_autoCycleWallpapers.load() && g_autoCycleTimingSec.load() > 0 &&
          !g_player->IsEffectivePaused() && g_player->canPlay) {
        CycleWallpaperVideo(1, true);
      }
    }
    return 0;
  }
  case kMsgReloadSource: {
    g_sourceRetryAttempts = 0;
    ReloadWallpaperSource();
    return 0;
  }
  case kMsgMediaEngineEvent: {
    if (!g_player)
      return 0;
    DWORD event = (DWORD)wParam;
    if (event == MF_MEDIA_ENGINE_EVENT_CANPLAY) {
      g_player->OnCanPlay();
    } else if (event == MF_MEDIA_ENGINE_EVENT_LOADEDMETADATA) {
      // Some containers/codecs reliably fire LOADEDMETADATA but
      // are flaky about CANPLAY specifically -- treat both as
      // "ready", same as the D3D9/GIF-era player did. OnCanPlay()
      // is idempotent (just sets canPlay=true again and re-checks
      // wantsPlay), so it's safe to call from both events.
      Wh_Log(L"WallpaperWndProc: MF_MEDIA_ENGINE_EVENT_LOADEDMETADATA");
      g_player->OnCanPlay();
    } else if (event == MF_MEDIA_ENGINE_EVENT_ENDED) {
      if (ShouldAutoCycleOnEnd()) {
        Wh_Log(L"WallpaperWndProc: MF_MEDIA_ENGINE_EVENT_ENDED -- auto-cycling");
        CycleWallpaperVideo(1, true);
      }
    } else if (event == MF_MEDIA_ENGINE_EVENT_ERROR) {
      Profiler::RecordEvent(L"MFError");
      Wh_Log(L"WallpaperWndProc: MF_MEDIA_ENGINE_EVENT_ERROR, param1=%ld",
             (long)lParam);
      if (g_player->loaded && !g_player->deviceLost) {
        g_player->deviceLost = true;
        if (g_player->engine.Get()) {
          g_player->engine->Shutdown();
        }
        int errCount =
            g_mfErrorRecoveryCount.fetch_add(1, std::memory_order_relaxed) + 1;
        if (errCount >= 2 && TryAdvanceAfterSourceFailure()) {
          g_mfErrorRecoveryCount.store(0, std::memory_order_relaxed);
          return 0;
        }
        UINT delayMs = ComputeBackoffDelayMs(errCount);
        Wh_Log(L"WallpaperWndProc: scheduling recovery #%d in %u ms after MF error",
               errCount, (unsigned)delayMs);
        SetTimer(hwnd, kSourceRetryTimerId, delayMs, nullptr);
      }
    } else if (event != MF_MEDIA_ENGINE_EVENT_TIMEUPDATE &&
               event != (DWORD)18) {
      // Filter TIMEUPDATE (spams every ~250ms) -- check both the
      // symbolic constant and the literal 18 since MinGW headers may
      // define different enum values than the Windows SDK.
      Wh_Log(L"WallpaperWndProc: media engine event %lu, param1=%ld",
             (unsigned long)event, (long)lParam);
    }
    return 0;
  }
  case WM_HOTKEY: {
    if (wParam == kHotkeyId) {
      PickAndLoadVideoViaDialogAsync(hwnd);
    } else if (wParam == kVisibilityHotkeyId) {
      g_wallpaperHidden = !g_wallpaperHidden;
      if (g_player)
        g_player->UpdatePlaybackState();
      ShowWindow(hwnd, g_wallpaperHidden ? SW_HIDE : SW_SHOWNOACTIVATE);
      if (!g_wallpaperHidden) {
        PinBehindTargetWindow();
      }
      Wh_Log(L"Visibility toggled, hidden=%d", g_wallpaperHidden ? 1 : 0);
    } else if (wParam == kProfilerHotkeyId) {
      Profiler::CycleMode();
    } else if (wParam == kNextWallpaperHotkeyId) {
      CycleWallpaperVideo(1);
    } else if (wParam == kPrevWallpaperHotkeyId) {
      CycleWallpaperVideo(-1);
    }
    return 0;
  }
  case WM_POWERBROADCAST: {
    if (wParam == PBT_APMRESUMEAUTOMATIC || wParam == PBT_APMRESUMESUSPEND ||
        wParam == PBT_APMPOWERSTATUSCHANGE) {
      Wh_Log(L"WallpaperWndProc: WM_POWERBROADCAST (wParam=0x%04lX)",
             (unsigned long)wParam);
      CheckBatteryState();
      if (g_player) {
        g_player->SetPausedForRemote(GetSystemMetrics(SM_REMOTESESSION) != 0);
        g_player->OnSystemResume();
      }
    }
    return TRUE;
  }
  case WM_DISPLAYCHANGE: {
    Wh_Log(L"WallpaperWndProc: WM_DISPLAYCHANGE");
    if (g_player)
      g_player->destRectValid = false;
    g_occlusionMonitorsDirty.store(true, std::memory_order_relaxed);

    // A monitor being added/removed/resized changes the bounds we need
    // to cover -- previously only the dest-rect cache was invalidated,
    // so the window itself (and the player's swap chain) kept the old
    // size until the next manual reload, leaving clipping or letterbox
    // artifacts on the new layout.
    if (g_topLevelMode) {
      RECT vr;
      GetVirtualScreenRect(vr);
      int w = vr.right - vr.left;
      int h = vr.bottom - vr.top;
      SetWindowPos(hwnd, nullptr, vr.left, vr.top, w, h,
                   SWP_NOZORDER | SWP_NOACTIVATE);
      if (g_player)
        g_player->Resize(w, h);
      PinBehindTargetWindow();
    } else {
      HWND parent = GetParent(hwnd);
      if (parent) {
        RECT hostClient = {};
        GetClientRect(parent, &hostClient);
        int w = hostClient.right - hostClient.left;
        int h = hostClient.bottom - hostClient.top;
        if (w > 0 && h > 0) {
          SetWindowPos(hwnd, nullptr, 0, 0, w, h,
                       SWP_NOZORDER | SWP_NOACTIVATE);
          if (g_player)
            g_player->Resize(w, h);
        }
      }
    }

    if (g_player) {
      g_player->RefreshDisplayRects();
      g_player->OnSystemResume();
    }
    return 0;
  }
  case WM_WTSSESSION_CHANGE: {
    Wh_Log(L"WallpaperWndProc: WM_WTSSESSION_CHANGE wParam=%lu", (unsigned long)wParam);
    if (g_player) {
      if (wParam == WTS_SESSION_LOCK) {
        g_player->SetPausedForLock(true);
      } else if (wParam == WTS_SESSION_UNLOCK) {
        g_player->SetPausedForLock(false);
      } else if (wParam == WTS_REMOTE_CONNECT) {
        g_player->SetPausedForRemote(true);
      } else if (wParam == WTS_REMOTE_DISCONNECT ||
                 wParam == WTS_CONSOLE_CONNECT) {
        g_player->SetPausedForRemote(GetSystemMetrics(SM_REMOTESESSION) != 0);
      }
    }
    return 0;
  }
  case WM_DESTROY:
    KillTimer(hwnd, kRenderTimerId);
    KillTimer(hwnd, kZOrderTimerId);
    KillTimer(hwnd, kOcclusionTimerId);
    KillTimer(hwnd, kSourceRetryTimerId);
    KillTimer(hwnd, kAutoCycleTimerId);
    WTSUnRegisterSessionNotification(hwnd);
    if (hwnd == g_wallpaperWnd) {
      g_wtsRegistered = false;
    }
    UnregisterHotKey(hwnd, kHotkeyId);
    UnregisterHotKey(hwnd, kVisibilityHotkeyId);
    UnregisterHotKey(hwnd, kProfilerHotkeyId);
    UnregisterHotKey(hwnd, kNextWallpaperHotkeyId);
    UnregisterHotKey(hwnd, kPrevWallpaperHotkeyId);
    if (hwnd == g_wallpaperWnd && g_player)
      g_player->Shutdown();
    return 0;
  case WM_NCDESTROY: {
    LRESULT result = DefWindowProcW(hwnd, msg, wParam, lParam);
    if (hwnd == g_wallpaperWnd) {
      g_wallpaperWnd = nullptr;
      Wh_Log(L"WallpaperWndProc: wallpaper window was destroyed");
    }
    return result;
  }
  }
  return DefWindowProcW(hwnd, msg, wParam, lParam);
}

// ---------------------------------------------------------------------------
// Source loading -- local file only, no network/download support
// ---------------------------------------------------------------------------

static const wchar_t *const kSupportedVideoExts[] = {
    L".mp4", L".m4v", L".mov", L".wmv", L".webm"};

bool IsSupportedVideoExtension(PCWSTR path) {
  if (!path)
    return false;
  PCWSTR ext = PathFindExtensionW(path);
  if (!ext || *ext == L'\0')
    return false;
  for (const wchar_t *supported : kSupportedVideoExts) {
    if (_wcsicmp(ext, supported) == 0)
      return true;
  }
  return false;
}

std::wstring NormalizeDirectoryPath(std::wstring dir) {
  while (dir.size() > 3 && (dir.back() == L'\\' || dir.back() == L'/')) {
    dir.pop_back();
  }
  return dir;
}

std::vector<std::wstring> CollectVideosInDirectory(const std::wstring &dirPath) {
  std::vector<std::wstring> result;
  std::wstring dir = NormalizeDirectoryPath(dirPath);
  if (dir.empty())
    return result;

  std::wstring pattern = dir;
  if (pattern.back() != L'\\' && pattern.back() != L'/')
    pattern += L'\\';
  pattern += L'*';

  WIN32_FIND_DATAW fd = {};
  HANDLE hFind = FindFirstFileW(pattern.c_str(), &fd);
  if (hFind == INVALID_HANDLE_VALUE)
    return result;

  do {
    if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
      continue;
    if (!IsSupportedVideoExtension(fd.cFileName))
      continue;
    std::wstring fullPath = dir;
    if (fullPath.back() != L'\\' && fullPath.back() != L'/')
      fullPath += L'\\';
    fullPath += fd.cFileName;
    result.push_back(std::move(fullPath));
  } while (FindNextFileW(hFind, &fd));

  FindClose(hFind);
  std::sort(result.begin(), result.end(),
            [](const std::wstring &a, const std::wstring &b) {
              return _wcsicmp(a.c_str(), b.c_str()) < 0;
            });
  return result;
}

size_t NextRandomIndexExcluding(size_t count, size_t currentIndex) {
  static ULONGLONG rngState = 0;
  if (rngState == 0) {
    LARGE_INTEGER qpc = {};
    QueryPerformanceCounter(&qpc);
    rngState = static_cast<ULONGLONG>(qpc.QuadPart) ^
               (static_cast<ULONGLONG>(GetCurrentThreadId()) << 32) ^
               0x9E3779B97F4A7C15ULL;
  }
  rngState ^= rngState >> 12;
  rngState ^= rngState << 25;
  rngState ^= rngState >> 27;
  ULONGLONG r = rngState * 0x2545F4914F6CDD1DULL;
  if (count <= 1)
    return 0;
  if (currentIndex < count) {
    size_t offset = 1 + static_cast<size_t>(r % (count - 1));
    return (currentIndex + offset) % count;
  }
  return static_cast<size_t>(r % count);
}

bool GetActiveWallpaperList(std::vector<std::wstring> &outVideos,
                            std::wstring &outCurrentFile,
                            bool &outIsMultiSource,
                            bool includeParentFolderForSingleFile) {
  outVideos.clear();
  outCurrentFile.clear();
  outIsMultiSource = false;

  std::vector<std::wstring> playlist = GetPlaylistSetting();
  if (playlist.size() > 1) {
    for (const auto &item : playlist) {
      DWORD attrs = GetFileAttributesW(item.c_str());
      if (attrs != INVALID_FILE_ATTRIBUTES &&
          !(attrs & FILE_ATTRIBUTE_DIRECTORY)) {
        outVideos.push_back(item);
      }
    }
    if (!outVideos.empty()) {
      outCurrentFile = GetVideoPathSetting();
      outIsMultiSource = (outVideos.size() > 1);
      return true;
    }
  }

  std::wstring configuredPath = GetVideoPathSetting();
  if (configuredPath.empty())
    return false;

  DWORD attrs = GetFileAttributesW(configuredPath.c_str());
  if (attrs == INVALID_FILE_ATTRIBUTES)
    return false;

  if (attrs & FILE_ATTRIBUTE_DIRECTORY) {
    outVideos = CollectVideosInDirectory(configuredPath);
    outCurrentFile = ReadStoredPath(L"LastCycledVideoPath");
    outIsMultiSource = (outVideos.size() > 1);
    return !outVideos.empty();
  }

  outCurrentFile = configuredPath;
  if (includeParentFolderForSingleFile) {
    size_t sep = configuredPath.find_last_of(L"\\/");
    if (sep != std::wstring::npos) {
      std::wstring dirPath = (sep == 2 && configuredPath[1] == L':')
                                 ? configuredPath.substr(0, 3)
                                 : configuredPath.substr(0, sep);
      outVideos = CollectVideosInDirectory(dirPath);
    }
  }
  return !outVideos.empty();
}

bool HasMultipleSelectedWallpapers() {
  std::vector<std::wstring> videos;
  std::wstring currentFile;
  bool isMultiSource = false;
  return GetActiveWallpaperList(videos, currentFile, isMultiSource, false) &&
         isMultiSource;
}

bool ShouldAutoCycleOnEnd() {
  return g_autoCycleWallpapers.load() && g_autoCycleTimingSec.load() == 0 &&
         HasMultipleSelectedWallpapers();
}

void UpdateAutoCycleState() {
  bool cycleOnEnd = ShouldAutoCycleOnEnd();
  if (g_player && g_player->engine.Get()) {
    g_player->engine->SetLoop(cycleOnEnd ? FALSE : TRUE);
  }
  if (g_wallpaperWnd) {
    int timingSec = g_autoCycleTimingSec.load();
    if (g_autoCycleWallpapers.load() && timingSec > 0 &&
        HasMultipleSelectedWallpapers()) {
      SetTimer(g_wallpaperWnd, kAutoCycleTimerId,
               static_cast<UINT>(timingSec) * 1000u, nullptr);
    } else {
      KillTimer(g_wallpaperWnd, kAutoCycleTimerId);
    }
  }
}

bool ResolveVideoSource(std::wstring &outPath) {
  std::vector<std::wstring> playlist = GetPlaylistSetting();
  if (playlist.size() > 1) {
    std::wstring current = GetVideoPathSetting();
    for (const auto &v : playlist) {
      if (!current.empty() && _wcsicmp(v.c_str(), current.c_str()) == 0 &&
          PathFileExistsW(v.c_str())) {
        outPath = v;
        return true;
      }
    }
    for (const auto &v : playlist) {
      if (PathFileExistsW(v.c_str())) {
        outPath = v;
        return true;
      }
    }
    Wh_Log(L"ResolveVideoSource: none of the playlist video files exist");
    return false;
  }

  std::wstring path = GetVideoPathSetting();
  if (path.empty()) {
    Wh_Log(L"Video file path is empty");
    return false;
  }
  DWORD attrs = GetFileAttributesW(path.c_str());
  if (attrs == INVALID_FILE_ATTRIBUTES) {
    Wh_Log(L"Video file or folder path missing or invalid: %s", path.c_str());
    return false;
  }
  if (attrs & FILE_ATTRIBUTE_DIRECTORY) {
    auto videos = CollectVideosInDirectory(path);
    if (videos.empty()) {
      Wh_Log(L"No supported video files found in directory: %s", path.c_str());
      return false;
    }
    std::wstring lastCycled = ReadStoredPath(L"LastCycledVideoPath");
    if (!lastCycled.empty()) {
      for (const auto &v : videos) {
        if (_wcsicmp(v.c_str(), lastCycled.c_str()) == 0) {
          outPath = v;
          return true;
        }
      }
    }
    outPath = videos.front();
    Wh_SetStringValue(L"LastCycledVideoPath", outPath.c_str());
    return true;
  }
  outPath = path;
  return true;
}

void CycleWallpaperVideo(int delta, bool useConfiguredOrder) {
  std::vector<std::wstring> videos;
  std::wstring currentFile;
  bool isMultiSource = false;
  if (!GetActiveWallpaperList(videos, currentFile, isMultiSource, true) ||
      videos.empty()) {
    Wh_Log(L"CycleWallpaperVideo: no supported videos available to cycle");
    return;
  }

  size_t count = videos.size();
  size_t currentIndex = count;
  for (size_t i = 0; i < count; ++i) {
    if (!currentFile.empty() &&
        _wcsicmp(videos[i].c_str(), currentFile.c_str()) == 0) {
      currentIndex = i;
      break;
    }
  }

  if (count == 1 && currentIndex == 0) {
    Wh_Log(L"CycleWallpaperVideo: only one supported video available");
    return;
  }

  size_t nextIndex = 0;
  if (useConfiguredOrder && g_autoCycleShuffle.load()) {
    nextIndex = NextRandomIndexExcluding(count, currentIndex);
  } else if (currentIndex < count) {
    nextIndex = (delta >= 0) ? ((currentIndex + 1) % count)
                             : ((currentIndex + count - 1) % count);
  } else {
    nextIndex = (delta >= 0) ? 0 : (count - 1);
  }

  const std::wstring &nextPath = videos[nextIndex];
  Wh_Log(L"CycleWallpaperVideo: switching to [%zu/%zu] %s", nextIndex + 1, count,
         nextPath.c_str());

  bool isDirectorySetting = false;
  if (!isMultiSource || GetPlaylistSetting().size() <= 1) {
    std::wstring configuredPath = GetVideoPathSetting();
    DWORD attrs = !configuredPath.empty()
                      ? GetFileAttributesW(configuredPath.c_str())
                      : INVALID_FILE_ATTRIBUTES;
    isDirectorySetting = (attrs != INVALID_FILE_ATTRIBUTES) &&
                         (attrs & FILE_ATTRIBUTE_DIRECTORY);
  }

  if (!isDirectorySetting) {
    EnterCriticalSection(&g_pathLock);
    g_videoPath = nextPath;
    LeaveCriticalSection(&g_pathLock);
    Wh_SetStringValue(L"LastPickedVideoPath", nextPath.c_str());
  }
  Wh_SetStringValue(L"LastCycledVideoPath", nextPath.c_str());

  if (!useConfiguredOrder) {
    g_consecutiveSourceFailures.store(0, std::memory_order_relaxed);
    g_mfErrorRecoveryCount.store(0, std::memory_order_relaxed);
  }
  g_sourceRetryAttempts = 0;
  ReloadWallpaperSource();
}

bool TryAdvanceAfterSourceFailure() {
  std::vector<std::wstring> videos;
  std::wstring currentFile;
  bool isMultiSource = false;
  if (!GetActiveWallpaperList(videos, currentFile, isMultiSource, false) ||
      !isMultiSource || videos.size() <= 1) {
    return false;
  }
  int prevFailures = g_consecutiveSourceFailures.load(std::memory_order_relaxed);
  if (prevFailures >= static_cast<int>(videos.size())) {
    return false;
  }
  int failNum =
      g_consecutiveSourceFailures.fetch_add(1, std::memory_order_relaxed) + 1;
  Wh_Log(L"TryAdvanceAfterSourceFailure: skipping unplayable item (%d/%zu)",
         failNum, videos.size());
  CycleWallpaperVideo(1, true);
  return true;
}

HANDLE g_pickerThread = nullptr;
DWORD g_pickerThreadId = 0;

constexpr DWORD kSelectFolderButtonId = 1001;

class PickerDialogEvents : public IFileDialogEvents,
                           public IFileDialogControlEvents {
public:
  PickerDialogEvents() : refCount(1) {}
  virtual ~PickerDialogEvents() = default;

  std::wstring selectedFolderPath;

  STDMETHODIMP QueryInterface(REFIID riid, void **ppv) override {
    if (!ppv)
      return E_POINTER;
    if (riid == IID_IUnknown || riid == __uuidof(IFileDialogEvents)) {
      *ppv = static_cast<IFileDialogEvents *>(this);
      AddRef();
      return S_OK;
    }
    if (riid == __uuidof(IFileDialogControlEvents)) {
      *ppv = static_cast<IFileDialogControlEvents *>(this);
      AddRef();
      return S_OK;
    }
    *ppv = nullptr;
    return E_NOINTERFACE;
  }

  STDMETHODIMP_(ULONG) AddRef() override {
    return InterlockedIncrement(&refCount);
  }

  STDMETHODIMP_(ULONG) Release() override {
    ULONG c = InterlockedDecrement(&refCount);
    if (c == 0)
      delete this;
    return c;
  }

  // IFileDialogEvents
  STDMETHODIMP OnFileOk(IFileDialog *) override { return S_OK; }
  STDMETHODIMP OnFolderChanging(IFileDialog *, IShellItem *) override { return S_OK; }
  STDMETHODIMP OnFolderChange(IFileDialog *) override { return S_OK; }
  STDMETHODIMP OnSelectionChange(IFileDialog *) override { return S_OK; }
  STDMETHODIMP OnShareViolation(IFileDialog *, IShellItem *,
                                FDE_SHAREVIOLATION_RESPONSE *) override {
    return E_NOTIMPL;
  }
  STDMETHODIMP OnTypeChange(IFileDialog *) override { return S_OK; }
  STDMETHODIMP OnOverwrite(IFileDialog *, IShellItem *,
                           FDE_OVERWRITE_RESPONSE *) override {
    return E_NOTIMPL;
  }

  // IFileDialogControlEvents
  STDMETHODIMP OnItemSelected(IFileDialogCustomize *, DWORD, DWORD) override {
    return S_OK;
  }
  STDMETHODIMP OnCheckButtonToggled(IFileDialogCustomize *, DWORD,
                                    BOOL) override {
    return S_OK;
  }
  STDMETHODIMP OnControlActivating(IFileDialogCustomize *, DWORD) override {
    return S_OK;
  }
  STDMETHODIMP OnButtonClicked(IFileDialogCustomize *pfdc,
                               DWORD dwIDCtl) override {
    if (dwIDCtl != kSelectFolderButtonId || !pfdc)
      return S_OK;

    ComPtr<IFileDialog> dlg;
    if (FAILED(pfdc->QueryInterface(IID_PPV_ARGS(&dlg))) || !dlg.Get())
      return S_OK;

    ComPtr<IShellItem> targetItem;
    ComPtr<IShellItem> selectedItem;
    if (SUCCEEDED(dlg->GetCurrentSelection(&selectedItem)) &&
        selectedItem.Get()) {
      SFGAOF attrs = 0;
      if (SUCCEEDED(selectedItem->GetAttributes(
              SFGAO_FOLDER | SFGAO_FILESYSTEM | SFGAO_STREAM, &attrs)) &&
          (attrs & SFGAO_FOLDER) && (attrs & SFGAO_FILESYSTEM) &&
          !(attrs & SFGAO_STREAM)) {
        targetItem = selectedItem;
      }
    }
    if (!targetItem.Get()) {
      dlg->GetFolder(&targetItem);
    }

    if (targetItem.Get()) {
      PWSTR path = nullptr;
      if (SUCCEEDED(targetItem->GetDisplayName(SIGDN_FILESYSPATH, &path)) &&
          path) {
        selectedFolderPath = path;
        CoTaskMemFree(path);
        dlg->Close(HRESULT_FROM_WIN32(ERROR_CANCELLED));
      }
    }
    return S_OK;
  }

private:
  volatile LONG refCount;
};

DWORD WINAPI FilePickerThreadProc(LPVOID param) {
  if (WaitForSingleObject(g_shutdownEvent, 0) == WAIT_OBJECT_0)
    return 0;
  HRESULT comHr = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
  if (FAILED(comHr)) {
    Wh_Log(L"FilePickerThreadProc: COM initialization failed, hr=0x%08lX",
           static_cast<unsigned long>(comHr));
    return 1;
  }
  HWND ownerWnd = static_cast<HWND>(param);
  HWND tempOwner =
      CreateWindowExW(WS_EX_TOPMOST, L"STATIC", L"", WS_POPUP, 0, 0, 0, 0,
                      nullptr, nullptr, GetModuleHandleW(nullptr), nullptr);
  if (tempOwner) {
    SetWindowPos(tempOwner, HWND_TOPMOST, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
    SetForegroundWindow(tempOwner);
  }

  std::vector<std::wstring> pickedFiles;
  std::wstring pickedFolder;

  ComPtr<IFileOpenDialog> fileDialog;
  HRESULT dlgHr = CoCreateInstance(CLSID_FileOpenDialog, nullptr,
                                   CLSCTX_INPROC_SERVER,
                                   IID_PPV_ARGS(&fileDialog));
  if (SUCCEEDED(dlgHr) && fileDialog.Get()) {
    DWORD options = 0;
    if (SUCCEEDED(fileDialog->GetOptions(&options))) {
      fileDialog->SetOptions(options | FOS_FORCEFILESYSTEM | FOS_FILEMUSTEXIST |
                             FOS_PATHMUSTEXIST | FOS_NOCHANGEDIR |
                             FOS_ALLOWMULTISELECT);
    }

    static const COMDLG_FILTERSPEC kFilters[] = {
        {L"Video files (*.mp4;*.m4v;*.mov;*.wmv;*.webm)",
         L"*.mp4;*.m4v;*.mov;*.wmv;*.webm"},
        {L"All files (*.*)", L"*.*"},
    };
    fileDialog->SetFileTypes(ARRAYSIZE(kFilters), kFilters);
    fileDialog->SetFileTypeIndex(1);
    fileDialog->SetTitle(L"Pick video(s) or a folder for your wallpaper");

    std::wstring currentSetting = GetVideoPathSetting();
    if (!currentSetting.empty()) {
      DWORD attrs = GetFileAttributesW(currentSetting.c_str());
      std::wstring initialFolder;
      if (attrs != INVALID_FILE_ATTRIBUTES && (attrs & FILE_ATTRIBUTE_DIRECTORY)) {
        initialFolder = currentSetting;
      } else {
        size_t sep = currentSetting.find_last_of(L"\\/");
        if (sep != std::wstring::npos) {
          initialFolder = (sep == 2 && currentSetting[1] == L':')
                              ? currentSetting.substr(0, 3)
                              : currentSetting.substr(0, sep);
        }
      }
      if (!initialFolder.empty()) {
        ComPtr<IShellItem> folderItem;
        if (SUCCEEDED(SHCreateItemFromParsingName(
                initialFolder.c_str(), nullptr, IID_PPV_ARGS(&folderItem))) &&
            folderItem.Get()) {
          fileDialog->SetFolder(folderItem.Get());
        }
      }
    }

    ComPtr<IFileDialogCustomize> customize;
    if (SUCCEEDED(fileDialog->QueryInterface(IID_PPV_ARGS(&customize))) &&
        customize.Get()) {
      customize->AddPushButton(kSelectFolderButtonId, L"Select This Folder");
    }

    PickerDialogEvents *rawEvents = new PickerDialogEvents();
    ComPtr<PickerDialogEvents> events(rawEvents);
    rawEvents->Release();
    DWORD cookie = 0;
    bool advised =
        SUCCEEDED(fileDialog->Advise(static_cast<IFileDialogEvents *>(events.Get()),
                                     &cookie));

    HRESULT showHr = S_OK;
    if (WaitForSingleObject(g_shutdownEvent, 0) != WAIT_OBJECT_0) {
      showHr = fileDialog->Show(tempOwner ? tempOwner : ownerWnd);
    }
    if (advised) {
      fileDialog->Unadvise(cookie);
    }

    if (WaitForSingleObject(g_shutdownEvent, 0) != WAIT_OBJECT_0) {
      if (!events->selectedFolderPath.empty()) {
        pickedFolder = events->selectedFolderPath;
      } else if (SUCCEEDED(showHr)) {
        ComPtr<IShellItemArray> results;
        if (SUCCEEDED(fileDialog->GetResults(&results)) && results.Get()) {
          DWORD count = 0;
          if (SUCCEEDED(results->GetCount(&count))) {
            for (DWORD i = 0; i < count; ++i) {
              ComPtr<IShellItem> item;
              if (SUCCEEDED(results->GetItemAt(i, &item)) && item.Get()) {
                PWSTR path = nullptr;
                if (SUCCEEDED(item->GetDisplayName(SIGDN_FILESYSPATH, &path)) &&
                    path) {
                  pickedFiles.emplace_back(path);
                  CoTaskMemFree(path);
                }
              }
            }
          }
        }
      }
    }
  } else {
    wchar_t fileBuffer[32768] = {};
    OPENFILENAMEW ofn = {};
    ofn.lStructSize = sizeof(ofn);
    ofn.hwndOwner = tempOwner ? tempOwner : ownerWnd;
    ofn.lpstrFilter =
        L"Video files (*.mp4;*.m4v;*.mov;*.wmv;*.webm)\0*.mp4;*.m4v;*.mov;*.wmv;*.webm\0All files (*.*)\0*.*\0";
    ofn.lpstrFile = fileBuffer;
    ofn.nMaxFile = ARRAYSIZE(fileBuffer);
    ofn.lpstrTitle = L"Pick a video for your wallpaper";
    ofn.Flags = OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST | OFN_NOCHANGEDIR;

    if (WaitForSingleObject(g_shutdownEvent, 0) != WAIT_OBJECT_0 &&
        GetOpenFileNameW(&ofn)) {
      pickedFiles.emplace_back(fileBuffer);
    }
  }

  if (tempOwner)
    DestroyWindow(tempOwner);

  if ((!pickedFolder.empty() || !pickedFiles.empty()) &&
      WaitForSingleObject(g_shutdownEvent, 0) != WAIT_OBJECT_0) {
    if (!pickedFolder.empty()) {
      Wh_Log(L"FilePickerThreadProc: picked folder %s", pickedFolder.c_str());
      EnterCriticalSection(&g_pathLock);
      g_videoPath = pickedFolder;
      g_playlistPaths.clear();
      LeaveCriticalSection(&g_pathLock);

      Wh_SetStringValue(L"LastPickedVideoPath", pickedFolder.c_str());
      SaveStoredPlaylist({});
      Wh_SetStringValue(L"LastCycledVideoPath", L"");
    } else if (pickedFiles.size() == 1) {
      Wh_Log(L"FilePickerThreadProc: picked file %s", pickedFiles[0].c_str());
      EnterCriticalSection(&g_pathLock);
      g_videoPath = pickedFiles[0];
      g_playlistPaths.clear();
      LeaveCriticalSection(&g_pathLock);

      Wh_SetStringValue(L"LastPickedVideoPath", pickedFiles[0].c_str());
      SaveStoredPlaylist({});
      Wh_SetStringValue(L"LastCycledVideoPath", pickedFiles[0].c_str());
    } else {
      Wh_Log(L"FilePickerThreadProc: picked %zu files (first=%s)",
             pickedFiles.size(), pickedFiles[0].c_str());
      EnterCriticalSection(&g_pathLock);
      g_videoPath = pickedFiles[0];
      g_playlistPaths = pickedFiles;
      LeaveCriticalSection(&g_pathLock);

      Wh_SetStringValue(L"LastPickedVideoPath", pickedFiles[0].c_str());
      SaveStoredPlaylist(pickedFiles);
      Wh_SetStringValue(L"LastCycledVideoPath", pickedFiles[0].c_str());
    }
    g_consecutiveSourceFailures.store(0, std::memory_order_relaxed);
    g_mfErrorRecoveryCount.store(0, std::memory_order_relaxed);

    if (ownerWnd && IsWindow(ownerWnd) &&
        WaitForSingleObject(g_shutdownEvent, 0) != WAIT_OBJECT_0) {
      PostMessageW(ownerWnd, kMsgReloadSource, 0, 0);
    }
  }
  CoUninitialize();
  return 0;
}

void PickAndLoadVideoViaDialogAsync(HWND ownerWnd) {
  if (WaitForSingleObject(g_shutdownEvent, 0) == WAIT_OBJECT_0)
    return;
  if (g_pickerThread) {
    if (WaitForSingleObject(g_pickerThread, 0) != WAIT_OBJECT_0)
      return;
    CloseHandle(g_pickerThread);
    g_pickerThread = nullptr;
  }
  g_pickerThread = CreateThread(nullptr, 0, FilePickerThreadProc,
                                (LPVOID)ownerWnd, 0, &g_pickerThreadId);
}

BOOL CALLBACK ClosePickerDialog(HWND hwnd, LPARAM) {
  wchar_t className[32];
  if (GetClassNameW(hwnd, className, ARRAYSIZE(className)) &&
      wcscmp(className, L"#32770") == 0) {
    PostMessageW(hwnd, WM_CLOSE, 0, 0);
  }
  return TRUE;
}

void ReloadWallpaperSource() {
  if (!g_player)
    return;
  Profiler::RecordEvent(L"Reload");
  std::wstring path;
  if (!ResolveVideoSource(path)) {
    g_sourceRetryAttempts++;
    UINT delayMs = ComputeBackoffDelayMs(g_sourceRetryAttempts);
    Wh_Log(L"ReloadWallpaperSource: could not resolve a video source (attempt %d, retry in %u ms)",
           g_sourceRetryAttempts, (unsigned)delayMs);
    if (g_wallpaperWnd && IsWindowVisible(g_wallpaperWnd)) {
      ShowWindow(g_wallpaperWnd, SW_HIDE);
    }
    if (g_wallpaperWnd)
      SetTimer(g_wallpaperWnd, kSourceRetryTimerId, delayMs, nullptr);
    return;
  }
  if (!g_player->Load(path)) {
    g_sourceRetryAttempts++;
    UINT delayMs = ComputeBackoffDelayMs(g_sourceRetryAttempts);
    Wh_Log(L"ReloadWallpaperSource: player load/recover failed (attempt %d, retry in %u ms)",
           g_sourceRetryAttempts, (unsigned)delayMs);
    if (g_wallpaperWnd && IsWindowVisible(g_wallpaperWnd)) {
      ShowWindow(g_wallpaperWnd, SW_HIDE);
    }
    if (g_wallpaperWnd)
      SetTimer(g_wallpaperWnd, kSourceRetryTimerId, delayMs, nullptr);
    return;
  }
  g_sourceRetryAttempts = 0;
  if (g_wallpaperWnd) {
    KillTimer(g_wallpaperWnd, kSourceRetryTimerId);
  }
  UpdateAutoCycleState();
}

// ---------------------------------------------------------------------------
// Mod lifecycle
// ---------------------------------------------------------------------------

HANDLE g_thread = nullptr;
DWORD g_threadId = 0;
HANDLE g_messageQueueReadyEvent = nullptr;
HMODULE g_modInstance = nullptr;
bool g_mfStarted = false;
bool g_comInitialized = false;

std::mutex g_vfsMutex;
[[clang::no_destroy]] std::optional<std::unordered_map<HKEY, std::wstring>>
    g_vfsKeyPaths;
[[clang::no_destroy]] std::optional<std::unordered_set<HKEY>>
    g_vfsFakeHandles;

std::wstring ToLowerASCII(std::wstring_view sv) {
  std::wstring out(sv);
  for (wchar_t &ch : out) {
    if (ch >= L'A' && ch <= L'Z') {
      ch = static_cast<wchar_t>(ch - L'A' + L'a');
    }
  }
  return out;
}

void TrimTrailingBackslashes(std::wstring &s) {
  while (!s.empty() && s.back() == L'\\') {
    s.pop_back();
  }
}

bool ContainsRelevantVfsKeyword(const std::wstring &lower) {
  return lower == L"hkey_current_user\\software" ||
         lower == L"hkey_current_user\\software\\classes" ||
         lower.find(L"systemfileassociations") != std::wstring::npos;
}

enum class VfsNode { None, ExtRoot, ShellParent, Verb, Command };

VfsNode ClassifyVfsPath(std::wstring path) {
  TrimTrailingBackslashes(path);
  std::wstring lower = ToLowerASCII(path);

  constexpr const wchar_t *kPrefixes[] = {
      L"hkey_classes_root\\systemfileassociations\\",
      L"hkey_current_user\\software\\classes\\systemfileassociations\\",
  };
  std::wstring rel;
  bool matchedPrefix = false;
  for (const wchar_t *prefix : kPrefixes) {
    size_t plen = wcslen(prefix);
    if (lower.size() > plen && lower.compare(0, plen, prefix) == 0) {
      rel = lower.substr(plen);
      matchedPrefix = true;
      break;
    }
  }
  if (!matchedPrefix)
    return VfsNode::None;

  for (const wchar_t *ext : kSupportedVideoExts) {
    if (rel == ext)
      return VfsNode::ExtRoot;
    std::wstring extShell = std::wstring(ext) + L"\\shell";
    if (rel == extShell)
      return VfsNode::ShellParent;
    std::wstring extVerb = extShell + L"\\livevideowallpaper";
    if (rel == extVerb)
      return VfsNode::Verb;
    if (rel == extVerb + L"\\command")
      return VfsNode::Command;
  }
  return VfsNode::None;
}

std::wstring BuildContextMenuPrefix(bool quoted) {
  wchar_t sysDir[MAX_PATH] = {};
  UINT sysLen = GetSystemDirectoryW(sysDir, ARRAYSIZE(sysDir));
  std::wstring exe = (sysLen > 0 && sysLen < ARRAYSIZE(sysDir))
                         ? (std::wstring(sysDir) + L"\\rundll32.exe")
                         : L"C:\\Windows\\System32\\rundll32.exe";
  std::wstring out;
  if (quoted) {
    out = L"\"" + exe + L"\"";
  } else {
    out = exe;
  }
  out += L" user32.dll,GetDesktopWindow ";
  out += kContextMenuMarker;
  return out;
}

bool IsPredefinedHKey(HKEY hKey) {
  ULONG_PTR v = reinterpret_cast<ULONG_PTR>(hKey);
  ULONG_PTR base = reinterpret_cast<ULONG_PTR>(HKEY_CLASSES_ROOT);
  return v >= base && v <= base + 0xFFu;
}

std::wstring GetTrackedVfsPath(HKEY hKey) {
  if (!hKey)
    return L"";
  if (hKey == HKEY_CLASSES_ROOT)
    return L"HKEY_CLASSES_ROOT";
  if (hKey == HKEY_CURRENT_USER)
    return L"HKEY_CURRENT_USER";
  if (IsPredefinedHKey(hKey))
    return L"";

  std::lock_guard<std::mutex> lock(g_vfsMutex);
  if (!g_vfsKeyPaths)
    return L"";
  auto it = g_vfsKeyPaths->find(hKey);
  return (it != g_vfsKeyPaths->end()) ? it->second : L"";
}

void TrackVfsKey(HKEY hKey, std::wstring path) {
  if (!hKey || IsPredefinedHKey(hKey))
    return;
  TrimTrailingBackslashes(path);
  std::lock_guard<std::mutex> lock(g_vfsMutex);
  if (!g_vfsKeyPaths)
    return;
  if (!ContainsRelevantVfsKeyword(ToLowerASCII(path))) {
    g_vfsKeyPaths->erase(hKey);
    return;
  }
  (*g_vfsKeyPaths)[hKey] = std::move(path);
}

void UntrackVfsKey(HKEY hKey) {
  if (!hKey || IsPredefinedHKey(hKey))
    return;
  std::lock_guard<std::mutex> lock(g_vfsMutex);
  if (g_vfsKeyPaths) {
    g_vfsKeyPaths->erase(hKey);
  }
}

HKEY CreateFakeVfsHandle(std::wstring path) {
  TrimTrailingBackslashes(path);
  int *dummy = new int(1);
  HKEY fake = reinterpret_cast<HKEY>(dummy);
  std::lock_guard<std::mutex> lock(g_vfsMutex);
  if (g_vfsKeyPaths && g_vfsFakeHandles) {
    (*g_vfsKeyPaths)[fake] = std::move(path);
    g_vfsFakeHandles->insert(fake);
    return fake;
  }
  delete dummy;
  return nullptr;
}

bool IsFakeVfsHandle(HKEY hKey) {
  if (!hKey || IsPredefinedHKey(hKey))
    return false;
  std::lock_guard<std::mutex> lock(g_vfsMutex);
  return g_vfsFakeHandles && g_vfsFakeHandles->count(hKey) > 0;
}

void FreeFakeVfsHandle(HKEY hKey) {
  std::lock_guard<std::mutex> lock(g_vfsMutex);
  if (g_vfsFakeHandles && g_vfsFakeHandles->erase(hKey) > 0) {
    if (g_vfsKeyPaths) {
      g_vfsKeyPaths->erase(hKey);
    }
    delete reinterpret_cast<int *>(hKey);
  }
}

bool GetVfsChildSubKeyName(VfsNode node, DWORD index, std::wstring &outName) {
  if (index != 0)
    return false;
  switch (node) {
  case VfsNode::ExtRoot:
    outName = L"shell";
    return true;
  case VfsNode::ShellParent:
    outName = kContextMenuVerbName;
    return true;
  case VfsNode::Verb:
    outName = L"command";
    return true;
  default:
    return false;
  }
}

LSTATUS ProvideVfsStringValue(LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData,
                              const std::wstring &str) {
  if (lpType)
    *lpType = REG_SZ;
  DWORD requiredBytes = static_cast<DWORD>((str.size() + 1) * sizeof(wchar_t));
  if (!lpData) {
    if (lpcbData)
      *lpcbData = requiredBytes;
    return ERROR_SUCCESS;
  }
  if (!lpcbData)
    return ERROR_INVALID_PARAMETER;
  if (*lpcbData < requiredBytes) {
    *lpcbData = requiredBytes;
    return ERROR_MORE_DATA;
  }
  memcpy(lpData, str.c_str(), requiredBytes);
  *lpcbData = requiredBytes;
  return ERROR_SUCCESS;
}

bool TryProvideVfsValue(const std::wstring &path, LPCWSTR lpValueName,
                        LPDWORD lpType, LPBYTE lpData, LPDWORD lpcbData,
                        LSTATUS &outStatus) {
  if (!g_contextMenuEnabled.load(std::memory_order_relaxed))
    return false;
  VfsNode node = ClassifyVfsPath(path);
  if (node != VfsNode::Verb && node != VfsNode::Command)
    return false;

  std::wstring valName = lpValueName ? lpValueName : L"";
  if (node == VfsNode::Verb) {
    if (valName.empty() || _wcsicmp(valName.c_str(), L"MUIVerb") == 0) {
      outStatus = ProvideVfsStringValue(lpType, lpData, lpcbData,
                                        L"Set as live wallpaper");
      return true;
    }
    return false;
  }
  if (valName.empty()) {
    std::wstring cmd = BuildContextMenuPrefix(true) + L" \"%1\"";
    outStatus = ProvideVfsStringValue(lpType, lpData, lpcbData, cmd);
    return true;
  }
  return false;
}

using RegOpenKeyExW_t = decltype(&RegOpenKeyExW);
using RegOpenKeyW_t = decltype(&RegOpenKeyW);
using RegCloseKey_t = decltype(&RegCloseKey);
using RegQueryValueExW_t = decltype(&RegQueryValueExW);
using RegGetValueW_t = decltype(&RegGetValueW);
using RegEnumKeyExW_t = decltype(&RegEnumKeyExW);
using RegEnumKeyW_t = decltype(&RegEnumKeyW);
using RegQueryInfoKeyW_t = decltype(&RegQueryInfoKeyW);

RegOpenKeyExW_t RegOpenKeyExWOriginal = nullptr;
RegOpenKeyW_t RegOpenKeyWOriginal = nullptr;
RegCloseKey_t RegCloseKeyOriginal = nullptr;
RegQueryValueExW_t RegQueryValueExWOriginal = nullptr;
RegGetValueW_t RegGetValueWOriginal = nullptr;
RegEnumKeyExW_t RegEnumKeyExWOriginal = nullptr;
RegEnumKeyW_t RegEnumKeyWOriginal = nullptr;
RegQueryInfoKeyW_t RegQueryInfoKeyWOriginal = nullptr;

LSTATUS WINAPI RegOpenKeyExWHook(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions,
                                 REGSAM samDesired, PHKEY phkResult) {
  std::wstring parentPath;
  bool parentIsFake = false;
  {
    std::lock_guard<std::mutex> lock(g_vfsMutex);
    parentIsFake = !IsPredefinedHKey(hKey) && g_vfsFakeHandles &&
                   g_vfsFakeHandles->count(hKey) > 0;
    if (parentIsFake && g_vfsKeyPaths) {
      auto it = g_vfsKeyPaths->find(hKey);
      if (it != g_vfsKeyPaths->end())
        parentPath = it->second;
    }
  }

  if (parentIsFake) {
    std::wstring fullPath = parentPath;
    if (lpSubKey && *lpSubKey) {
      if (!fullPath.empty())
        fullPath += L"\\";
      fullPath += lpSubKey;
    }
    if (g_contextMenuEnabled.load(std::memory_order_relaxed) &&
        ClassifyVfsPath(fullPath) != VfsNode::None) {
      if (phkResult)
        *phkResult = CreateFakeVfsHandle(fullPath);
      return ERROR_SUCCESS;
    }
    return ERROR_FILE_NOT_FOUND;
  }

  LSTATUS status =
      RegOpenKeyExWOriginal(hKey, lpSubKey, ulOptions, samDesired, phkResult);
  std::wstring basePath = GetTrackedVfsPath(hKey);
  if (!basePath.empty()) {
    std::wstring fullPath = basePath;
    if (lpSubKey && *lpSubKey) {
      if (!fullPath.empty())
        fullPath += L"\\";
      fullPath += lpSubKey;
    }
    if (status == ERROR_SUCCESS && phkResult && *phkResult) {
      TrackVfsKey(*phkResult, fullPath);
    } else if ((status == ERROR_FILE_NOT_FOUND ||
                status == ERROR_PATH_NOT_FOUND) &&
               phkResult &&
               g_contextMenuEnabled.load(std::memory_order_relaxed) &&
               ClassifyVfsPath(fullPath) != VfsNode::None) {
      *phkResult = CreateFakeVfsHandle(fullPath);
      return ERROR_SUCCESS;
    }
  }
  return status;
}

LSTATUS WINAPI RegOpenKeyWHook(HKEY hKey, LPCWSTR lpSubKey, PHKEY phkResult) {
  if (IsFakeVfsHandle(hKey)) {
    return RegOpenKeyExWHook(hKey, lpSubKey, 0, MAXIMUM_ALLOWED, phkResult);
  }
  if (!RegOpenKeyWOriginal) {
    return RegOpenKeyExWHook(hKey, lpSubKey, 0, MAXIMUM_ALLOWED, phkResult);
  }

  LSTATUS status = RegOpenKeyWOriginal(hKey, lpSubKey, phkResult);
  std::wstring basePath = GetTrackedVfsPath(hKey);
  if (!basePath.empty()) {
    std::wstring fullPath = basePath;
    if (lpSubKey && *lpSubKey) {
      if (!fullPath.empty())
        fullPath += L"\\";
      fullPath += lpSubKey;
    }
    if (status == ERROR_SUCCESS && phkResult && *phkResult &&
        *phkResult != hKey) {
      TrackVfsKey(*phkResult, fullPath);
    } else if ((status == ERROR_FILE_NOT_FOUND ||
                status == ERROR_PATH_NOT_FOUND) &&
               phkResult &&
               g_contextMenuEnabled.load(std::memory_order_relaxed) &&
               ClassifyVfsPath(fullPath) != VfsNode::None) {
      *phkResult = CreateFakeVfsHandle(fullPath);
      return ERROR_SUCCESS;
    }
  }
  return status;
}

LSTATUS WINAPI RegCloseKeyHook(HKEY hKey) {
  if (IsFakeVfsHandle(hKey)) {
    FreeFakeVfsHandle(hKey);
    return ERROR_SUCCESS;
  }
  UntrackVfsKey(hKey);
  return RegCloseKeyOriginal(hKey);
}

LSTATUS WINAPI RegQueryValueExWHook(HKEY hKey, LPCWSTR lpValueName,
                                    LPDWORD lpReserved, LPDWORD lpType,
                                    LPBYTE lpData, LPDWORD lpcbData) {
  std::wstring path = GetTrackedVfsPath(hKey);
  if (!path.empty()) {
    LSTATUS outStatus = ERROR_FILE_NOT_FOUND;
    if (TryProvideVfsValue(path, lpValueName, lpType, lpData, lpcbData,
                           outStatus)) {
      return outStatus;
    }
  }
  if (IsFakeVfsHandle(hKey))
    return ERROR_FILE_NOT_FOUND;
  return RegQueryValueExWOriginal(hKey, lpValueName, lpReserved, lpType, lpData,
                                  lpcbData);
}

LSTATUS WINAPI RegGetValueWHook(HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue,
                                DWORD dwFlags, LPDWORD pdwType, PVOID pvData,
                                LPDWORD pcbData) {
  bool isFake = IsFakeVfsHandle(hkey);
  std::wstring path = GetTrackedVfsPath(hkey);
  if (!path.empty()) {
    if (lpSubKey && *lpSubKey) {
      path += L"\\";
      path += lpSubKey;
    }
    LSTATUS outStatus = ERROR_FILE_NOT_FOUND;
    if (TryProvideVfsValue(path, lpValue, pdwType,
                           static_cast<LPBYTE>(pvData), pcbData, outStatus)) {
      DWORD typeMask = dwFlags & 0xFFFFu;
      if (typeMask != 0 && !(typeMask & (RRF_RT_REG_SZ | RRF_RT_REG_EXPAND_SZ))) {
        return ERROR_UNSUPPORTED_TYPE;
      }
      return outStatus;
    }
  }
  if (isFake)
    return ERROR_FILE_NOT_FOUND;
  return RegGetValueWOriginal(hkey, lpSubKey, lpValue, dwFlags, pdwType,
                              pvData, pcbData);
}

LSTATUS WriteVfsEnumName(LPCWSTR name, LPWSTR lpName, LPDWORD lpcchName,
                         PFILETIME lpftLastWriteTime) {
  size_t len = wcslen(name);
  if (lpcchName) {
    if (lpName && *lpcchName < len + 1) {
      *lpcchName = static_cast<DWORD>(len + 1);
      return ERROR_MORE_DATA;
    }
    if (lpName)
      wcscpy_s(lpName, *lpcchName, name);
    *lpcchName = static_cast<DWORD>(len);
  } else if (lpName) {
    return ERROR_INVALID_PARAMETER;
  }
  if (lpftLastWriteTime)
    GetSystemTimeAsFileTime(lpftLastWriteTime);
  return ERROR_SUCCESS;
}

void InspectRealSubKeys(HKEY hKey, LPCWSTR targetName, DWORD &outRealCount,
                        bool &outHasTarget) {
  outRealCount = 0;
  outHasTarget = false;
  wchar_t tmpBuf[256];
  while (true) {
    DWORD tmpCch = ARRAYSIZE(tmpBuf);
    LSTATUS rc = RegEnumKeyExWOriginal(hKey, outRealCount, tmpBuf, &tmpCch,
                                       nullptr, nullptr, nullptr, nullptr);
    if (rc != ERROR_SUCCESS)
      break;
    if (targetName && _wcsicmp(tmpBuf, targetName) == 0)
      outHasTarget = true;
    outRealCount++;
  }
}

LSTATUS WINAPI RegEnumKeyExWHook(HKEY hKey, DWORD dwIndex, LPWSTR lpName,
                                 LPDWORD lpcchName, LPDWORD lpReserved,
                                 LPWSTR lpClass, LPDWORD lpcchClass,
                                 PFILETIME lpftLastWriteTime) {
  if (IsFakeVfsHandle(hKey)) {
    VfsNode node = ClassifyVfsPath(GetTrackedVfsPath(hKey));
    std::wstring subName;
    if (!g_contextMenuEnabled.load(std::memory_order_relaxed) ||
        !GetVfsChildSubKeyName(node, dwIndex, subName)) {
      return ERROR_NO_MORE_ITEMS;
    }
    return WriteVfsEnumName(subName.c_str(), lpName, lpcchName,
                            lpftLastWriteTime);
  }

  LSTATUS status = RegEnumKeyExWOriginal(hKey, dwIndex, lpName, lpcchName,
                                         lpReserved, lpClass, lpcchClass,
                                         lpftLastWriteTime);
  if (status == ERROR_NO_MORE_ITEMS &&
      g_contextMenuEnabled.load(std::memory_order_relaxed)) {
    std::wstring path = GetTrackedVfsPath(hKey);
    VfsNode node = ClassifyVfsPath(path);
    std::wstring targetSubKey;
    if (GetVfsChildSubKeyName(node, 0, targetSubKey)) {
      DWORD realCount = 0;
      bool alreadyExists = false;
      InspectRealSubKeys(hKey, targetSubKey.c_str(), realCount, alreadyExists);
      if (!alreadyExists && dwIndex == realCount) {
        return WriteVfsEnumName(targetSubKey.c_str(), lpName, lpcchName,
                                lpftLastWriteTime);
      }
    }
  }
  return status;
}

LSTATUS WINAPI RegEnumKeyWHook(HKEY hKey, DWORD dwIndex, LPWSTR lpName,
                               DWORD cchName) {
  if (IsFakeVfsHandle(hKey)) {
    VfsNode node = ClassifyVfsPath(GetTrackedVfsPath(hKey));
    std::wstring subName;
    if (!g_contextMenuEnabled.load(std::memory_order_relaxed) ||
        !GetVfsChildSubKeyName(node, dwIndex, subName)) {
      return ERROR_NO_MORE_ITEMS;
    }
    if (!lpName || cchName <= subName.size())
      return ERROR_MORE_DATA;
    wcscpy_s(lpName, cchName, subName.c_str());
    return ERROR_SUCCESS;
  }

  LSTATUS status = RegEnumKeyWOriginal(hKey, dwIndex, lpName, cchName);
  if (status == ERROR_NO_MORE_ITEMS &&
      g_contextMenuEnabled.load(std::memory_order_relaxed)) {
    VfsNode node = ClassifyVfsPath(GetTrackedVfsPath(hKey));
    std::wstring targetSubKey;
    if (GetVfsChildSubKeyName(node, 0, targetSubKey)) {
      DWORD realCount = 0;
      bool alreadyExists = false;
      InspectRealSubKeys(hKey, targetSubKey.c_str(), realCount, alreadyExists);
      if (!alreadyExists && dwIndex == realCount) {
        if (!lpName || cchName <= targetSubKey.size())
          return ERROR_MORE_DATA;
        wcscpy_s(lpName, cchName, targetSubKey.c_str());
        return ERROR_SUCCESS;
      }
    }
  }
  return status;
}

LSTATUS WINAPI RegQueryInfoKeyWHook(
    HKEY hKey, LPWSTR lpClass, LPDWORD lpcchClass, LPDWORD lpReserved,
    LPDWORD lpcSubKeys, LPDWORD lpcbMaxSubKeyLen, LPDWORD lpcbMaxClassLen,
    LPDWORD lpcValues, LPDWORD lpcbMaxValueNameLen, LPDWORD lpcbMaxValueLen,
    LPDWORD lpcbSecurityDescriptor, PFILETIME lpftLastWriteTime) {
  if (IsFakeVfsHandle(hKey)) {
    VfsNode node = ClassifyVfsPath(GetTrackedVfsPath(hKey));
    if (!g_contextMenuEnabled.load(std::memory_order_relaxed) ||
        node == VfsNode::None) {
      return ERROR_FILE_NOT_FOUND;
    }
    std::wstring child;
    bool hasSub = GetVfsChildSubKeyName(node, 0, child);
    if (lpcchClass)
      *lpcchClass = 0;
    if (lpClass && lpcchClass)
      lpClass[0] = L'\0';
    if (lpcSubKeys)
      *lpcSubKeys = hasSub ? 1u : 0u;
    if (lpcbMaxSubKeyLen)
      *lpcbMaxSubKeyLen = hasSub ? static_cast<DWORD>(child.size()) : 0u;
    if (lpcbMaxClassLen)
      *lpcbMaxClassLen = 0;
    bool hasVal = (node == VfsNode::Verb || node == VfsNode::Command);
    if (lpcValues)
      *lpcValues = hasVal ? 1u : 0u;
    if (lpcbMaxValueNameLen)
      *lpcbMaxValueNameLen = (node == VfsNode::Verb) ? 7u : 0u;
    if (lpcbMaxValueLen)
      *lpcbMaxValueLen =
          hasVal ? static_cast<DWORD>((MAX_PATH + 128) * sizeof(wchar_t)) : 0u;
    if (lpcbSecurityDescriptor)
      *lpcbSecurityDescriptor = 0;
    if (lpftLastWriteTime)
      GetSystemTimeAsFileTime(lpftLastWriteTime);
    return ERROR_SUCCESS;
  }

  LSTATUS status = RegQueryInfoKeyWOriginal(
      hKey, lpClass, lpcchClass, lpReserved, lpcSubKeys, lpcbMaxSubKeyLen,
      lpcbMaxClassLen, lpcValues, lpcbMaxValueNameLen, lpcbMaxValueLen,
      lpcbSecurityDescriptor, lpftLastWriteTime);
  if (status == ERROR_SUCCESS &&
      g_contextMenuEnabled.load(std::memory_order_relaxed)) {
    VfsNode node = ClassifyVfsPath(GetTrackedVfsPath(hKey));
    std::wstring targetSubKey;
    if (GetVfsChildSubKeyName(node, 0, targetSubKey)) {
      DWORD realCount = 0;
      bool alreadyExists = false;
      InspectRealSubKeys(hKey, targetSubKey.c_str(), realCount, alreadyExists);
      if (!alreadyExists) {
        if (lpcSubKeys)
          *lpcSubKeys = realCount + 1;
        if (lpcbMaxSubKeyLen && *lpcbMaxSubKeyLen < targetSubKey.size())
          *lpcbMaxSubKeyLen = static_cast<DWORD>(targetSubKey.size());
      }
    }
  }
  return status;
}

bool ExtractPathFromContextMenuCommand(LPCWSTR cmdLine, std::wstring &outPath) {
  if (!cmdLine)
    return false;
  while (*cmdLine == L' ' || *cmdLine == L'\t')
    ++cmdLine;

  std::wstring quotedPrefix = BuildContextMenuPrefix(true);
  std::wstring unquotedPrefix = BuildContextMenuPrefix(false);
  const wchar_t *afterMarker = nullptr;
  if (_wcsnicmp(cmdLine, quotedPrefix.c_str(), quotedPrefix.size()) == 0) {
    afterMarker = cmdLine + quotedPrefix.size();
  } else if (_wcsnicmp(cmdLine, unquotedPrefix.c_str(), unquotedPrefix.size()) ==
             0) {
    afterMarker = cmdLine + unquotedPrefix.size();
  } else {
    return false;
  }
  if (*afterMarker != L' ' && *afterMarker != L'\t')
    return false;

  const wchar_t *p = afterMarker;
  while (*p == L' ' || *p == L'\t')
    ++p;
  if (*p == L'\0')
    return false;
  if (*p == L'"') {
    ++p;
    const wchar_t *end = wcschr(p, L'"');
    if (!end || end == p)
      return false;
    outPath.assign(p, end - p);
  } else {
    outPath.assign(p);
    while (!outPath.empty() &&
           (outPath.back() == L' ' || outPath.back() == L'\t')) {
      outPath.pop_back();
    }
  }
  return !outPath.empty();
}

using CreateProcessW_t = BOOL(WINAPI *)(
    LPCWSTR, LPWSTR, LPSECURITY_ATTRIBUTES, LPSECURITY_ATTRIBUTES, BOOL, DWORD,
    LPVOID, LPCWSTR, LPSTARTUPINFOW, LPPROCESS_INFORMATION);
CreateProcessW_t pOriginalCreateProcessW = nullptr;

bool ApplyPickedContextMenuVideo(const std::wstring &pickedPath) {
  DWORD attrs = GetFileAttributesW(pickedPath.c_str());
  if (attrs != INVALID_FILE_ATTRIBUTES && !(attrs & FILE_ATTRIBUTE_DIRECTORY)) {
    Wh_Log(L"Explorer context menu selected video: %s", pickedPath.c_str());
    EnterCriticalSection(&g_pathLock);
    g_videoPath = pickedPath;
    g_playlistPaths.clear();
    LeaveCriticalSection(&g_pathLock);
    Wh_SetStringValue(L"LastPickedVideoPath", pickedPath.c_str());
    SaveStoredPlaylist({});
    Wh_SetStringValue(L"LastCycledVideoPath", pickedPath.c_str());
    g_consecutiveSourceFailures.store(0, std::memory_order_relaxed);
    g_mfErrorRecoveryCount.store(0, std::memory_order_relaxed);
    if (g_threadId) {
      PostThreadMessageW(g_threadId, kMsgReloadSource, 0, 0);
    }
    return true;
  }
  Wh_Log(L"Explorer context menu video missing or invalid: %s",
         pickedPath.c_str());
  return false;
}

LRESULT CALLBACK IpcWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
  if (msg == WM_COPYDATA) {
    const auto *cds = reinterpret_cast<const COPYDATASTRUCT *>(lParam);
    if (cds && cds->dwData == kCopyDataSetWallpaperMagic && cds->lpData &&
        cds->cbData >= sizeof(wchar_t) &&
        (cds->cbData % sizeof(wchar_t)) == 0) {
      const wchar_t *raw = static_cast<const wchar_t *>(cds->lpData);
      size_t maxChars = cds->cbData / sizeof(wchar_t);
      size_t len = wcsnlen(raw, maxChars);
      if (len > 0 && len < maxChars) {
        std::wstring pickedPath(raw, len);
        return ApplyPickedContextMenuVideo(pickedPath) ? TRUE : FALSE;
      }
    }
    return FALSE;
  }
  return DefWindowProcW(hwnd, msg, wParam, lParam);
}

bool HandleContextMenuCreateProcess(LPCWSTR lpCommandLine) {
  if (!g_contextMenuEnabled.load(std::memory_order_relaxed) || !lpCommandLine)
    return false;
  std::wstring pickedPath;
  if (!ExtractPathFromContextMenuCommand(lpCommandLine, pickedPath))
    return false;

  if (!g_ownsDesktop.load(std::memory_order_relaxed)) {
    HWND targetWnd = FindWindowExW(HWND_MESSAGE, nullptr, kIpcWindowClassName, nullptr);
    if (targetWnd) {
      COPYDATASTRUCT cds = {};
      cds.dwData = kCopyDataSetWallpaperMagic;
      cds.cbData = static_cast<DWORD>((pickedPath.size() + 1) * sizeof(wchar_t));
      cds.lpData = const_cast<wchar_t *>(pickedPath.c_str());
      SendMessageTimeoutW(targetWnd, WM_COPYDATA, 0,
                          reinterpret_cast<LPARAM>(&cds),
                          SMTO_ABORTIFHUNG | SMTO_NORMAL, 2000, nullptr);
      Wh_Log(L"Explorer context menu forwarded video to desktop IPC window: %s",
             pickedPath.c_str());
    } else {
      Wh_Log(L"Explorer context menu could not locate desktop IPC window");
    }
    return true;
  }

  ApplyPickedContextMenuVideo(pickedPath);
  return true;
}

BOOL WINAPI CreateProcessW_Hook(LPCWSTR lpApplicationName,
                                LPWSTR lpCommandLine,
                                LPSECURITY_ATTRIBUTES lpProcessAttributes,
                                LPSECURITY_ATTRIBUTES lpThreadAttributes,
                                BOOL bInheritHandles,
                                DWORD dwCreationFlags,
                                LPVOID lpEnvironment,
                                LPCWSTR lpCurrentDirectory,
                                LPSTARTUPINFOW lpStartupInfo,
                                LPPROCESS_INFORMATION lpProcessInformation) {
  if (HandleContextMenuCreateProcess(lpCommandLine)) {
    SetLastError(ERROR_CANCELLED);
    return FALSE;
  }
  return pOriginalCreateProcessW(
      lpApplicationName, lpCommandLine, lpProcessAttributes, lpThreadAttributes,
      bInheritHandles, dwCreationFlags, lpEnvironment, lpCurrentDirectory,
      lpStartupInfo, lpProcessInformation);
}

void RegisterConfiguredHotkeys() {
  if (!g_wallpaperWnd)
    return;
  UnregisterHotKey(g_wallpaperWnd, kHotkeyId);
  UnregisterHotKey(g_wallpaperWnd, kVisibilityHotkeyId);
  UnregisterHotKey(g_wallpaperWnd, kProfilerHotkeyId);
  UnregisterHotKey(g_wallpaperWnd, kNextWallpaperHotkeyId);
  UnregisterHotKey(g_wallpaperWnd, kPrevWallpaperHotkeyId);
  if (g_filePickerHotkey.load() &&
      !RegisterHotKey(g_wallpaperWnd, kHotkeyId,
                      MOD_CONTROL | MOD_ALT | MOD_NOREPEAT, 'G')) {
    Wh_Log(L"File picker hotkey Ctrl+Alt+G is unavailable");
  }
  if (g_cycleHotkey.load()) {
    if (!RegisterHotKey(g_wallpaperWnd, kNextWallpaperHotkeyId,
                        MOD_CONTROL | MOD_ALT | MOD_NOREPEAT, VK_RIGHT)) {
      Wh_Log(L"Next wallpaper hotkey Ctrl+Alt+Right is unavailable");
    }
    if (!RegisterHotKey(g_wallpaperWnd, kPrevWallpaperHotkeyId,
                        MOD_CONTROL | MOD_ALT | MOD_NOREPEAT, VK_LEFT)) {
      Wh_Log(L"Previous wallpaper hotkey Ctrl+Alt+Left is unavailable");
    }
  }
  if (g_visibilityHotkey.load() &&
      !RegisterHotKey(g_wallpaperWnd, kVisibilityHotkeyId,
                      MOD_CONTROL | MOD_ALT | MOD_NOREPEAT, 'H')) {
    Wh_Log(L"Visibility hotkey Ctrl+Alt+H is unavailable");
  }
  if (g_profilerHotkey.load() &&
      !RegisterHotKey(g_wallpaperWnd, kProfilerHotkeyId,
                      MOD_CONTROL | MOD_ALT | MOD_NOREPEAT, 'D')) {
    Wh_Log(L"Profiler hotkey Ctrl+Alt+D is unavailable");
  }
}

bool CreateWallpaperWindow() {
  if (WaitForSingleObject(g_shutdownEvent, 0) == WAIT_OBJECT_0)
    return false;

  HWND progman = FindWindowW(L"Progman", nullptr);
  HWND shellWindow = GetShellWindow();
  DWORD shellPid = 0;
  DWORD progmanPid = 0;
  DWORD currentPid = GetCurrentProcessId();
  if (!progman || !shellWindow ||
      !GetWindowThreadProcessId(shellWindow, &shellPid) ||
      !GetWindowThreadProcessId(progman, &progmanPid) ||
      shellPid != currentPid || progmanPid != currentPid) {
    return false;
  }

  HWND classicWorkerW = TryFindClassicWorkerWWithRetries(progman);
  if (WaitForSingleObject(g_shutdownEvent, 0) == WAIT_OBJECT_0)
    return false;
  g_topLevelMode = (classicWorkerW == nullptr);

  int x, y, width, height;
  HWND parentWnd = nullptr;
  DWORD style, exStyle;
  if (g_topLevelMode) {
    RECT vr;
    GetVirtualScreenRect(vr);
    x = vr.left;
    y = vr.top;
    width = vr.right - vr.left;
    height = vr.bottom - vr.top;
    style = WS_POPUP | WS_CLIPSIBLINGS;
    exStyle = WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE | WS_EX_TRANSPARENT;
    Wh_Log(L"CreateWallpaperWindow: using top-level fallback mode");
  } else {
    RECT hostClient = {};
    if (!GetClientRect(classicWorkerW, &hostClient))
      return false;
    x = 0;
    y = 0;
    width = hostClient.right - hostClient.left;
    height = hostClient.bottom - hostClient.top;
    if (width <= 0 || height <= 0) {
      width = GetSystemMetrics(SM_CXVIRTUALSCREEN);
      height = GetSystemMetrics(SM_CYVIRTUALSCREEN);
    }
    parentWnd = classicWorkerW;
    style = WS_CHILD | WS_CLIPSIBLINGS | WS_DISABLED;
    exStyle = WS_EX_TRANSPARENT | WS_EX_NOACTIVATE;
    Wh_Log(L"CreateWallpaperWindow: attaching to WorkerW 0x%p", classicWorkerW);
  }

  g_wallpaperWnd = CreateWindowExW(
      exStyle, kWindowClassName, L"VideoWallpaperEngine", style, x, y,
      width, height, parentWnd, nullptr, g_modInstance, nullptr);
  if (!g_wallpaperWnd) {
    Wh_Log(L"CreateWallpaperWindow: CreateWindowExW failed, error=%lu",
           GetLastError());
    return false;
  }

  if (g_topLevelMode) {
    SetWindowPos(g_wallpaperWnd, HWND_BOTTOM, x, y, width, height,
                 SWP_NOACTIVATE | SWP_HIDEWINDOW);
  } else {
    SetWindowPos(g_wallpaperWnd, nullptr, 0, 0, width, height,
                 SWP_NOZORDER | SWP_NOACTIVATE | SWP_HIDEWINDOW);
    SetWindowPos(g_wallpaperWnd, HWND_BOTTOM, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
  }

  if (!g_player || !g_player->InitD3DAndSwapChain(g_wallpaperWnd, width, height) ||
      !g_player->InitMediaEngine(g_wallpaperWnd)) {
    Wh_Log(L"CreateWallpaperWindow: video player initialization failed");
    if (g_player)
      g_player->Shutdown();
    HWND failedWnd = g_wallpaperWnd;
    DestroyWindow(failedWnd);
    if (g_wallpaperWnd == failedWnd)
      g_wallpaperWnd = nullptr;
    return false;
  }

  SetTimer(g_wallpaperWnd, kZOrderTimerId, 1000, nullptr);
  SetTimer(g_wallpaperWnd, kRenderTimerId,
           VideoPlayer::GetMonitorRefreshIntervalMs(), nullptr);
  SetTimer(g_wallpaperWnd, kOcclusionTimerId, g_occlusionIntervalMs.load(),
           nullptr);
  g_wtsRegistered = (WTSRegisterSessionNotification(
                         g_wallpaperWnd, NOTIFY_FOR_THIS_SESSION) != FALSE);
  if (!g_wtsRegistered) {
    Wh_Log(L"CreateWallpaperWindow: WTSRegisterSessionNotification failed (err=%lu), will retry",
           (unsigned long)GetLastError());
  }
  CheckBatteryState();
  if (g_player) {
    g_player->SetPausedForRemote(GetSystemMetrics(SM_REMOTESESSION) != 0);
  }

  if (!g_hWinEventHook) {
    g_hWinEventHook = SetWinEventHook(
        EVENT_SYSTEM_FOREGROUND, EVENT_SYSTEM_MINIMIZEEND,
        nullptr, WinEventProc, 0, 0,
        WINEVENT_OUTOFCONTEXT | WINEVENT_SKIPOWNPROCESS);
  }

  RegisterConfiguredHotkeys();
  PinBehindTargetWindow();
  ReloadWallpaperSource();
  Wh_Log(L"CreateWallpaperWindow: wallpaper window is ready");
  return true;
}

DWORD WINAPI WallpaperThreadProc(LPVOID) {
  MSG startupMsg;
  PeekMessageW(&startupMsg, nullptr, 0, 0, PM_NOREMOVE);
  SetEvent(g_messageQueueReadyEvent);

  HWND progman = nullptr;
  DWORD currentPid = GetCurrentProcessId();
  int foreignShellChecks = 0;
  for (;;) {
    if (WaitForSingleObject(g_shutdownEvent, 0) == WAIT_OBJECT_0)
      break;
    HWND shellWindow = GetShellWindow();
    if (shellWindow) {
      DWORD shellPid = 0;
      GetWindowThreadProcessId(shellWindow, &shellPid);
      if (shellPid != currentPid) {
        // During an Explorer restart or cold-login handoff, the previous shell
        // may briefly still own GetShellWindow(). Wait up to 5s before exiting.
        if (++foreignShellChecks >= 10) {
          Wh_Log(L"WallpaperThreadProc: this Explorer process does not own the desktop; stopping this instance");
          progman = nullptr;
          break;
        }
        if (WaitForSingleObject(g_shutdownEvent, 500) == WAIT_OBJECT_0)
          break;
        continue;
      }
      foreignShellChecks = 0;
    }
    progman = FindWindowW(L"Progman", nullptr);
    DWORD progmanPid = 0;
    if (progman && shellWindow &&
        GetWindowThreadProcessId(progman, &progmanPid) &&
        progmanPid == currentPid) {
      break;
    }
    progman = nullptr;
    if (WaitForSingleObject(g_shutdownEvent, 500) == WAIT_OBJECT_0)
      break;
  }
  if (!progman) {
    Wh_Log(L"WallpaperThreadProc: desktop is unavailable or owned by another Explorer process");
    return 0;
  }

  // On cold boot, Progman can exist briefly before Explorer creates
  // SHELLDLL_DefView. Give it up to 5s so WorkerW spawning attaches cleanly
  // instead of prematurely falling back to top-level mode.
  for (int i = 0; i < 10 && !HasDesktopDefView(progman); ++i) {
    if (WaitForSingleObject(g_shutdownEvent, 500) == WAIT_OBJECT_0)
      return 0;
  }

  g_ownsDesktop = true;

  while (WaitForSingleObject(g_shutdownEvent, 0) != WAIT_OBJECT_0) {
    HRESULT comHr = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    g_comInitialized = SUCCEEDED(comHr);
    if (g_comInitialized)
      break;
    Wh_Log(L"WallpaperThreadProc: CoInitializeEx failed, retrying in 5s, hr=0x%08lX",
           (unsigned long)comHr);
    if (WaitForSingleObject(g_shutdownEvent, 5000) == WAIT_OBJECT_0)
      return 0;
  }
  if (!g_comInitialized)
    return 0;

  while (WaitForSingleObject(g_shutdownEvent, 0) != WAIT_OBJECT_0) {
    HRESULT mfHr = MFStartup(MF_VERSION, MFSTARTUP_FULL);
    g_mfStarted = SUCCEEDED(mfHr);
    if (g_mfStarted)
      break;
    Wh_Log(L"WallpaperThreadProc: MFStartup failed, retrying in 5s, hr=0x%08lX",
           (unsigned long)mfHr);
    if (WaitForSingleObject(g_shutdownEvent, 5000) == WAIT_OBJECT_0) {
      CoUninitialize();
      g_comInitialized = false;
      return 0;
    }
  }
  if (!g_mfStarted) {
    CoUninitialize();
    g_comInitialized = false;
    return 0;
  }

  WNDCLASSW wc = {};
  wc.lpfnWndProc = WallpaperWndProc;
  wc.hInstance = g_modInstance;
  wc.lpszClassName = kWindowClassName;
  wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
  if (!RegisterClassW(&wc)) {
    Wh_Log(L"WallpaperThreadProc: failed to register window class, error=%lu",
           GetLastError());
    MFShutdown();
    if (g_comInitialized) CoUninitialize();
    return 1;
  }

  WNDCLASSW ipcWc = {};
  ipcWc.lpfnWndProc = IpcWndProc;
  ipcWc.hInstance = g_modInstance;
  ipcWc.lpszClassName = kIpcWindowClassName;
  if (RegisterClassW(&ipcWc)) {
    g_ipcWnd = CreateWindowExW(0, kIpcWindowClassName, nullptr, 0, 0, 0, 0, 0,
                               HWND_MESSAGE, nullptr, g_modInstance, nullptr);
  }

  g_player.emplace();
  g_watchdogTimerId = SetTimer(nullptr, 0, kWatchdogIntervalMs, nullptr);
  CreateWallpaperWindow();

  if (WaitForSingleObject(g_shutdownEvent, 0) == WAIT_OBJECT_0)
    PostQuitMessage(0);

  MSG msg;
  while (GetMessageW(&msg, nullptr, 0, 0) > 0) {
    if (msg.message == WM_TIMER && !msg.hwnd &&
        g_watchdogTimerId != 0 && msg.wParam == g_watchdogTimerId) {
      if (!g_wallpaperWnd || !IsWindow(g_wallpaperWnd)) {
        if (g_wallpaperWnd)
          g_wallpaperWnd = nullptr;
        g_wtsRegistered = false;
        Wh_Log(L"WallpaperThreadProc: watchdog rebuilding missing wallpaper window");
        if (g_player)
          g_player->Shutdown();
        CreateWallpaperWindow();
      } else {
        if (!g_wtsRegistered) {
          g_wtsRegistered = (WTSRegisterSessionNotification(
                                 g_wallpaperWnd, NOTIFY_FOR_THIS_SESSION) != FALSE);
          if (g_wtsRegistered) {
            Wh_Log(L"WallpaperThreadProc: WTSRegisterSessionNotification succeeded on retry");
          }
        }
        if (!g_hWinEventHook) {
          g_hWinEventHook = SetWinEventHook(
              EVENT_SYSTEM_FOREGROUND, EVENT_SYSTEM_MINIMIZEEND,
              nullptr, WinEventProc, 0, 0,
              WINEVENT_OUTOFCONTEXT | WINEVENT_SKIPOWNPROCESS);
          if (g_hWinEventHook) {
            Wh_Log(L"WallpaperThreadProc: SetWinEventHook succeeded on retry");
          }
        }
        if (g_player && g_player->pausedForLock &&
            !GetSystemMetrics(SM_REMOTESESSION)) {
          LPWSTR wtsBuf = nullptr;
          DWORD wtsBytes = 0;
          if (WTSQuerySessionInformationW(WTS_CURRENT_SERVER_HANDLE,
                                          WTS_CURRENT_SESSION, WTSSessionInfoEx,
                                          &wtsBuf, &wtsBytes) &&
              wtsBuf) {
            if (wtsBytes >= sizeof(WTSINFOEXW)) {
              const auto *info = reinterpret_cast<const WTSINFOEXW *>(wtsBuf);
              if (info->Level == 1 &&
                  info->Data.WTSInfoExLevel1.SessionFlags ==
                      WTS_SESSIONSTATE_UNLOCK) {
                Wh_Log(L"WallpaperThreadProc: watchdog detected unlocked session while pausedForLock=1; resuming");
                g_player->SetPausedForLock(false);
              }
            }
            WTSFreeMemory(wtsBuf);
          }
        }
        if (g_player && !g_player->deviceLost && g_player->d3dDevice.Get()) {
          HRESULT removedReason = g_player->d3dDevice->GetDeviceRemovedReason();
          if (FAILED(removedReason)) {
            Wh_Log(L"WallpaperThreadProc: watchdog detected removed D3D device (hr=0x%08lX)",
                   (unsigned long)removedReason);
            g_player->OnDeviceLost();
          }
        }
        if (g_player && !g_player->deviceLost && g_player->canPlay &&
            g_player->wantsPlay && !g_player->ShouldPauseNow() &&
            g_player->lastSuccessTickMs != 0 &&
            (GetTickCount() - g_player->lastSuccessTickMs > 6000)) {
          Wh_Log(L"WallpaperThreadProc: watchdog restarting stalled render loop");
          g_player->UpdatePlaybackState();
          g_player->lastSuccessTickMs = GetTickCount();
        }
      }
      continue;
    }
    if (msg.message == kMsgReloadSource) {
      g_sourceRetryAttempts = 0;
      ReloadWallpaperSource();
      continue;
    }
    if (msg.message == kMsgUpdateSettings) {
      RegisterConfiguredHotkeys();
      if (g_player) {
        g_player->RefreshDisplayRects();
        if (g_wallpaperWnd) {
          SetTimer(g_wallpaperWnd, kOcclusionTimerId, g_occlusionIntervalMs.load(), nullptr);
        }
        if (g_player->engine.Get()) {
          g_player->engine->SetMuted(g_audioMuted.load() ? TRUE : FALSE);
          g_player->engine->SetVolume(static_cast<double>(g_audioVolume.load()) / 100.0);
        }
        g_player->UpdatePlaybackState();
      }
      UpdateAutoCycleState();
      continue;
    }
    TranslateMessage(&msg);
    DispatchMessageW(&msg);
  }

  Wh_Log(L"WallpaperThreadProc: message loop exiting");

  if (g_watchdogTimerId) {
    KillTimer(nullptr, g_watchdogTimerId);
    g_watchdogTimerId = 0;
  }
  if (g_player)
    g_player->Shutdown();

  if (g_hWinEventHook) {
    UnhookWinEvent(g_hWinEventHook);
    g_hWinEventHook = nullptr;
  }
  if (g_wallpaperWnd) {
    WTSUnRegisterSessionNotification(g_wallpaperWnd);
    g_wtsRegistered = false;
    UnregisterHotKey(g_wallpaperWnd, kHotkeyId);
    UnregisterHotKey(g_wallpaperWnd, kVisibilityHotkeyId);
    UnregisterHotKey(g_wallpaperWnd, kProfilerHotkeyId);
    UnregisterHotKey(g_wallpaperWnd, kNextWallpaperHotkeyId);
    UnregisterHotKey(g_wallpaperWnd, kPrevWallpaperHotkeyId);
    DestroyWindow(g_wallpaperWnd);
    g_wallpaperWnd = nullptr;
  }
  if (g_ipcWnd) {
    DestroyWindow(g_ipcWnd);
    g_ipcWnd = nullptr;
  }
  UnregisterClassW(kIpcWindowClassName, g_modInstance);
  g_player.reset();
  UnregisterClassW(kWindowClassName, g_modInstance);

  if (g_mfStarted)
    MFShutdown();
  if (g_comInitialized)
    CoUninitialize();

  return 0;
}

void *FindSysApiFunc(const char *name) {
  HMODULE hKb = GetModuleHandleW(L"kernelbase.dll");
  if (hKb) {
    void *p = reinterpret_cast<void *>(GetProcAddress(hKb, name));
    if (p)
      return p;
  }
  HMODULE hAdv = GetModuleHandleW(L"advapi32.dll");
  if (!hAdv)
    hAdv = LoadLibraryW(L"advapi32.dll");
  if (hAdv) {
    return reinterpret_cast<void *>(GetProcAddress(hAdv, name));
  }
  return nullptr;
}

BOOL ModInit() {
  Wh_Log(L"Init");
  if (!GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                           GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           reinterpret_cast<LPCWSTR>(&ModInit),
                           &g_modInstance)) {
    return FALSE;
  }
  InitializeCriticalSection(&g_pathLock);
  LoadSettings();

  if (g_contextMenuEnabled.load()) {
    g_vfsKeyPaths.emplace();
    g_vfsFakeHandles.emplace();

    if (auto *pCreateProcessW = reinterpret_cast<CreateProcessW_t>(
            FindSysApiFunc("CreateProcessW"))) {
      WindhawkUtils::SetFunctionHook(pCreateProcessW, CreateProcessW_Hook,
                                     &pOriginalCreateProcessW);
    }

    auto hookReg = [](const char *name, auto hookFn, auto **origFn) -> bool {
      void *target = FindSysApiFunc(name);
      if (!target)
        return false;
      return WindhawkUtils::SetFunctionHook(
                 reinterpret_cast<decltype(hookFn)>(target), hookFn, origFn) !=
             FALSE;
    };
    bool regOk =
        hookReg("RegOpenKeyExW", RegOpenKeyExWHook, &RegOpenKeyExWOriginal) &&
        hookReg("RegCloseKey", RegCloseKeyHook, &RegCloseKeyOriginal) &&
        hookReg("RegQueryValueExW", RegQueryValueExWHook,
                &RegQueryValueExWOriginal) &&
        hookReg("RegGetValueW", RegGetValueWHook, &RegGetValueWOriginal) &&
        hookReg("RegEnumKeyExW", RegEnumKeyExWHook, &RegEnumKeyExWOriginal);
    if (!regOk) {
      Wh_Log(
          L"ModInit: warning — core virtual registry hooks failed to attach");
    }
    hookReg("RegOpenKeyW", RegOpenKeyWHook, &RegOpenKeyWOriginal);
    hookReg("RegEnumKeyW", RegEnumKeyWHook, &RegEnumKeyWOriginal);
    hookReg("RegQueryInfoKeyW", RegQueryInfoKeyWHook, &RegQueryInfoKeyWOriginal);
  }

  g_shutdownEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
  g_messageQueueReadyEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
  if (!g_shutdownEvent || !g_messageQueueReadyEvent) {
    if (g_shutdownEvent) CloseHandle(g_shutdownEvent);
    if (g_messageQueueReadyEvent) CloseHandle(g_messageQueueReadyEvent);
    DeleteCriticalSection(&g_pathLock);
    return FALSE;
  }
  g_thread =
      CreateThread(nullptr, 0, WallpaperThreadProc, nullptr, 0, &g_threadId);
  if (!g_thread) {
    Wh_Log(L"Failed to create wallpaper thread, error=%lu", GetLastError());
    CloseHandle(g_shutdownEvent);
    CloseHandle(g_messageQueueReadyEvent);
    DeleteCriticalSection(&g_pathLock);
    return FALSE;
  }
  return TRUE;
}

void ModUninit() {
  Wh_Log(L"Uninit");
  SetEvent(g_shutdownEvent);
  if (g_thread) {
    WaitForSingleObject(g_messageQueueReadyEvent, INFINITE);
    PostThreadMessageW(g_threadId, WM_QUIT, 0, 0);
    WaitForSingleObject(g_thread, INFINITE);
    CloseHandle(g_thread);
    g_thread = nullptr;
  }
  if (g_pickerThread) {
    while (WaitForSingleObject(g_pickerThread, 100) == WAIT_TIMEOUT) {
      EnumThreadWindows(g_pickerThreadId, ClosePickerDialog, 0);
    }
    CloseHandle(g_pickerThread);
    g_pickerThread = nullptr;
  }
  {
    std::lock_guard<std::mutex> lock(g_vfsMutex);
    if (g_vfsFakeHandles) {
      for (HKEY fake : *g_vfsFakeHandles) {
        delete reinterpret_cast<int *>(fake);
      }
    }
    g_vfsFakeHandles.reset();
    g_vfsKeyPaths.reset();
  }
  CloseHandle(g_messageQueueReadyEvent);
  CloseHandle(g_shutdownEvent);
  DeleteCriticalSection(&g_pathLock);
}

BOOL ModSettingsChanged(BOOL *bReload) {
  Wh_Log(L"SettingsChanged");
  bool prevContextMenu = g_contextMenuEnabled.load();
  std::wstring oldPath = LoadSettings();
  if (g_contextMenuEnabled.load() != prevContextMenu) {
    Wh_Log(L"ModSettingsChanged: contextMenuEnabled changed; reloading mod");
    *bReload = TRUE;
    return TRUE;
  }
  std::wstring newPath = GetVideoPathSetting();
  if (newPath != oldPath) {
    g_consecutiveSourceFailures.store(0, std::memory_order_relaxed);
    g_mfErrorRecoveryCount.store(0, std::memory_order_relaxed);
  }
  if (g_threadId) {
    if (newPath != oldPath) {
      PostThreadMessageW(g_threadId, kMsgReloadSource, 0, 0);
    }
    PostThreadMessageW(g_threadId, kMsgUpdateSettings, 0, 0);
  }
  return TRUE;
}
}  // namespace livevideo

// A tray menu in the house style for modules that sit above the stset module in this file.
struct SuiteMenuRow {
    int id;
    PCWSTR glyph;
    PCWSTR label;
};
int Suite_TrayMenu(HWND owner, const SuiteMenuRow* rows, int count);

// ---------------------------------------------------------------------------
// Module: lockScreen (Lock Screen Live Wallpaper 1.1.0)
// Original author: grn15RenS (https://github.com/grn15RenS). License: GPL-3.0 (as in the
// original mod). This module is the original code, moved into its own namespace.
// ---------------------------------------------------------------------------
namespace lockscreen {
using namespace winrt::Windows::UI::Xaml;

struct IBufferByteAccess : ::IUnknown {
    virtual HRESULT __stdcall Buffer(uint8_t** value) = 0;
};
static const GUID IID_IBufferByteAccess_ =
    { 0x905a0fef, 0xbc53, 0x11df,
      { 0x8c, 0x49, 0x00, 0x1e, 0x4f, 0xc6, 0x86, 0xda } };
static const GUID kGuidNull = { 0, 0, 0, { 0, 0, 0, 0, 0, 0, 0, 0 } };
static bool g_debug = false;
static bool g_previewRole = false;   // true inside the preview tool process: hosts the preview window, never touches the lock screen
static bool g_toolProcess = false;   // true inside the dedicated tool-mod process (set by ToolInit)
static bool g_isLockProcess = false; // true inside LogonUI.exe / LockApp.exe
static SRWLOCK g_logLock = SRWLOCK_INIT;
static wchar_t kCacheDir[MAX_PATH] = L"";  // mod storage folder, set in ModInit
static wchar_t g_logPath[MAX_PATH] = L"";
static void FileLog(const wchar_t* fmt, ...) {
    wchar_t msg[1024];
    va_list ap;
    va_start(ap, fmt);
    _vsnwprintf(msg, 1023, fmt, ap);
    va_end(ap);
    msg[1023] = 0;
    Wh_Log(L"%s", msg);
    if (!g_debug) return;
    SYSTEMTIME st;
    GetLocalTime(&st);
    wchar_t line[1200];
    _snwprintf(line, 1199, L"%02d:%02d:%02d.%03d up=%llus pid=%lu %s\r\n",
               st.wHour, st.wMinute, st.wSecond, st.wMilliseconds,
               GetTickCount64() / 1000, GetCurrentProcessId(), msg);
    line[1199] = 0;
    char u8[3000];
    int n = WideCharToMultiByte(CP_UTF8, 0, line, -1, u8, sizeof(u8), nullptr, nullptr);
    if (n <= 1) return;
    if (!g_logPath[0]) return;
    AcquireSRWLockExclusive(&g_logLock);
    CreateDirectoryW(kCacheDir, nullptr);
    WIN32_FILE_ATTRIBUTE_DATA fa;
    if (GetFileAttributesExW(g_logPath,
                             GetFileExInfoStandard, &fa) &&
        (fa.nFileSizeHigh || fa.nFileSizeLow > 2 * 1024 * 1024))
        DeleteFileW(g_logPath);
    HANDLE f = CreateFileW(g_logPath,
                           FILE_APPEND_DATA, FILE_SHARE_READ | FILE_SHARE_WRITE,
                           nullptr, OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f != INVALID_HANDLE_VALUE) {
        DWORD w = 0;
        WriteFile(f, u8, (DWORD)(n - 1), &w, nullptr);
        CloseHandle(f);
    }
    ReleaseSRWLockExclusive(&g_logLock);
}

static int kW = 960, kH = 540;
static size_t g_frameBytes = 0;
static std::wstring g_videoFile;

static HWND g_wnd = nullptr;
static std::atomic<HHOOK> g_hook{nullptr};
static std::atomic<bool> g_stop{false};
static HANDLE g_thread = nullptr;
static HANDLE g_decThread = nullptr;

static CRITICAL_SECTION g_cs;
static std::vector<uint8_t> g_shared;
static volatile LONG g_seq = 0;
static LONG g_lastSeq = 0;

[[clang::no_destroy]] static Media::Imaging::WriteableBitmap g_wb{nullptr};
[[clang::no_destroy]] static Controls::Image g_imgA{nullptr};
[[clang::no_destroy]] static Controls::Image g_imgB{nullptr};
static uint8_t* g_pixels = nullptr;
static std::atomic<bool> g_teardown{false}, g_tornDown{false};
static std::atomic<DWORD> g_lightUntil{0};
static bool g_bootStill = false, g_saveLast = false;
static DWORD g_lastLog = 0, g_lastFind = 0;
static ULONGLONG g_cpuPrev = 0, g_wallPrev = 0;
// Fit mode, audio, playback hold (idle / hidden), shutdown screen
enum FitMode { kFitCover = 0, kFitFill, kFitFit, kFitCenter };
static int g_fitMode = kFitCover;
static int g_screenW = 1920, g_screenH = 1080;
static bool g_audioWanted = false;
static int g_audioVol = 50;
static HANDLE g_audioThread = nullptr;
static std::atomic<bool> g_decoderDone{false};
static std::atomic<LONG> g_loopSerial{0};      // incremented by the decoder on every video loop
static std::atomic<bool> g_idlePaused{false};  // playback hold: idle or hidden (written by the UI thread)
static DWORD g_idleMs = 0;
static DWORD g_lastInput = 0;                  // UI thread only
static bool g_hideOnShutdown = false;
static bool g_playOnPassword = true;
static int g_dim = 0;
static int g_folderOrder = 0;                  // 0 random, 1 sequential, 2 fixed
static int g_pauseBatPct = 0;
static int g_lowBatLevel = 2;                  // 0 off, 1 light, 2 balanced, 3 maximum
static bool g_lowBatOnAC = false;
static std::atomic<bool> g_lowBat{false};      // unplugged and at/below the threshold
static std::atomic<bool> g_batHold{false};     // battery hold (written by the UI thread)
static DWORD g_bootStillMs = 180000;
static bool g_pwScene = false;                 // UI thread only
static DWORD g_pwGoneTick = 0;                 // UI thread only: when the password screen last closed
static DWORD g_pwShownTick = 0;                // UI thread only: when the password screen last opened
static bool g_msgSceneUp = false;              // UI thread only

// ---------- Fail-safe ----------
// All state below is only touched from the UI thread (GetMsgProc -> Step),
// except g_failed / g_decodeDead, which are atomic.
static std::atomic<bool> g_failed{false};      // fail-safe tripped, mod is off for good
static std::atomic<bool> g_decodeDead{false};  // decoder exited without ever producing a frame
static const bool g_failSafe = true;           // always on
static const DWORD g_failSafeMs = 30000;       // give up after 30 seconds
static DWORD g_initTick = 0;                   // tick count at ModInit
static bool g_everFound = false;               // the UI elements were found at least once
static DWORD g_missSince = 0;                  // since when the elements are missing
static int g_missTries = 0;                    // consecutive failed lookups
static int g_errCount = 0;                     // exceptions inside the time window
static DWORD g_errWindowStart = 0;
static DWORD g_lastErrTick = 0;
static const int kMinMissTries = 20;           // minimum lookup attempts before giving up
static const int kMaxErrors = 3;               // max exceptions within 30 seconds
static const DWORD kErrWindowMs = 30000;
static const DWORD kErrThrottleMs = 500;       // errors closer than this count as one

// Diagnostics
static double g_decMsSum = 0, g_decMsMax = 0, g_readMsSum = 0;
static int g_decN = 0;
static double g_lastStepMs = 0, g_stallMax = 0;
static int g_stalls = 0;

// Pause and cache
static bool g_paused = false;
static bool g_cacheHit = false;
static std::atomic<bool> g_needSave{false};
static std::wstring g_cacheFile;

double NowMs() {
    static LARGE_INTEGER f = {};
    if (!f.QuadPart) QueryPerformanceFrequency(&f);
    LARGE_INTEGER c;
    QueryPerformanceCounter(&c);
    return (double)c.QuadPart * 1000.0 / (double)f.QuadPart;
}

static void UnhookOnce() {
    HHOOK h = g_hook.exchange(nullptr);
    if (h) UnhookWindowsHookEx(h);
}

// ---------- Color and speed settings ----------
static int g_speed = 100;
static int g_hue = 0, g_sat = 100, g_bri = 0, g_con = 100, g_gam = 100;
static int g_m[9];
static uint8_t g_lut[256];
static bool g_identity = true;
static bool g_lutOnly = false;   // hue=0 and sat=100: the LUT alone is enough, skip the matrix

int ClampInt(int v, int lo, int hi) { return v < lo ? lo : (v > hi ? hi : v); }

void LoadColorSettings() {
    g_speed = ClampInt(Wh_GetIntSetting(L"lockScreen.general.speed"), 25, 400);
    g_hue = ClampInt(Wh_GetIntSetting(L"lockScreen.colorAdjustments.hue"), -180, 180);
    g_sat = ClampInt(Wh_GetIntSetting(L"lockScreen.colorAdjustments.saturation"), 0, 300);
    g_bri = ClampInt(Wh_GetIntSetting(L"lockScreen.colorAdjustments.brightness"), -100, 100);
    g_con = ClampInt(Wh_GetIntSetting(L"lockScreen.colorAdjustments.contrast"), 25, 300);
    g_gam = ClampInt(Wh_GetIntSetting(L"lockScreen.colorAdjustments.gamma"), 20, 300);
    g_dim = ClampInt(Wh_GetIntSetting(L"lockScreen.colorAdjustments.dim"), 0, 90);    

    g_lutOnly = (g_hue == 0 && g_sat == 100);
    g_identity = (g_hue == 0 && g_sat == 100 && g_bri == 0 && g_con == 100 &&
                  g_gam == 100 && g_dim == 0);

    double a = g_hue * 3.14159265358979 / 180.0;
    double c = cos(a), s = sin(a);
    double H[3][3] = {
        { 0.213 + c * 0.787 - s * 0.213, 0.715 - c * 0.715 - s * 0.715,
          0.072 - c * 0.072 + s * 0.928 },
        { 0.213 - c * 0.213 + s * 0.143, 0.715 + c * 0.285 + s * 0.140,
          0.072 - c * 0.072 - s * 0.283 },
        { 0.213 - c * 0.213 - s * 0.787, 0.715 - c * 0.715 + s * 0.715,
          0.072 + c * 0.928 + s * 0.072 }
    };
    double lum[3] = { 0.213, 0.715, 0.072 };
    double sv = g_sat / 100.0;
    double S[3][3];
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            S[i][j] = (1.0 - sv) * lum[j] + (i == j ? sv : 0.0);
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            double v = 0;
            for (int k = 0; k < 3; k++) v += S[i][k] * H[k][j];
            g_m[i * 3 + j] = (int)lround(v * 256.0);
        }

    double contrast = g_con / 100.0, bright = g_bri / 100.0,
           gamma = g_gam / 100.0;
    for (int i = 0; i < 256; i++) {
        double x = i / 255.0;
        x = (x - 0.5) * contrast + 0.5 + bright;
        if (x < 0) x = 0;
        if (x > 1) x = 1;
        x = pow(x, 1.0 / gamma);
        x *= 1.0 - g_dim / 100.0;        
        g_lut[i] = (uint8_t)lround(x * 255.0);
    }
    FileLog(L"Color: speed=%d hue=%d sat=%d bri=%d con=%d gamma=%d%s", g_speed,
           g_hue, g_sat, g_bri, g_con, g_gam,
           g_identity ? L" (no effect)" : L"");
}

static inline uint32_t Fx(uint32_t p) {
    int r = (p >> 16) & 255, g = (p >> 8) & 255, b = p & 255;
    int nr = (g_m[0] * r + g_m[1] * g + g_m[2] * b) >> 8;
    int ng = (g_m[3] * r + g_m[4] * g + g_m[5] * b) >> 8;
    int nb = (g_m[6] * r + g_m[7] * g + g_m[8] * b) >> 8;
    nr = nr < 0 ? 0 : (nr > 255 ? 255 : nr);
    ng = ng < 0 ? 0 : (ng > 255 ? 255 : ng);
    nb = nb < 0 ? 0 : (nb > 255 ? 255 : nb);
    return 0xFF000000u | ((uint32_t)g_lut[nr] << 16) |
           ((uint32_t)g_lut[ng] << 8) | g_lut[nb];
}

static inline uint32_t FxLut(uint32_t p) {
    return 0xFF000000u | ((uint32_t)g_lut[(p >> 16) & 255] << 16) |
           ((uint32_t)g_lut[(p >> 8) & 255] << 8) | g_lut[p & 255];
}

// Applies the color settings to a finished canvas-size frame (in place).
// Letterbox bars (fit / center modes) stay pure black.
static void ApplyColor(uint32_t* px, size_t n) {
    if (g_identity) return;
    const bool keepBlack = (g_fitMode == kFitFit || g_fitMode == kFitCenter);
    for (size_t i = 0; i < n; i++) {
        uint32_t p = px[i];
        if (keepBlack && p == 0xFF000000u) continue;
        px[i] = g_lutOnly ? FxLut(p) : Fx(p);
    }
}

// ---------- Path utilities ----------
std::wstring Clean(std::wstring s) {
    auto isJunk = [](wchar_t c) { return c == L'"' || c == L' ' || c == L'\t'; };
    while (!s.empty() && isJunk(s.back())) s.pop_back();
    while (!s.empty() && isJunk(s.front())) s.erase(s.begin());
    return s;
}

bool IsVideoExt(const std::wstring& n) {
    size_t p = n.find_last_of(L'.');
    if (p == std::wstring::npos) return false;
    std::wstring e = n.substr(p + 1);
    for (auto& c : e) c = (wchar_t)towlower(c);
    return e == L"mp4" || e == L"m4v" || e == L"mov" || e == L"wmv" ||
           e == L"avi" || e == L"mkv" || e == L"gif";
}

std::wstring PickVideo(const std::wstring& path) {
    DWORD attr = GetFileAttributesW(path.c_str());
    if (attr == INVALID_FILE_ATTRIBUTES) {
        FileLog(L"Path not found: %s", path.c_str());
        return L"";
    }
    if (!(attr & FILE_ATTRIBUTE_DIRECTORY)) return path;

    std::vector<std::wstring> files;
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW((path + L"\\*").c_str(), &fd);
    if (h != INVALID_HANDLE_VALUE) {
        do {
            if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) &&
                IsVideoExt(fd.cFileName))
                files.push_back(path + L"\\" + fd.cFileName);
        } while (FindNextFileW(h, &fd));
        FindClose(h);
    }
    if (files.empty()) {
        FileLog(L"No video files in folder: %s", path.c_str());
        return L"";
    }
    std::sort(files.begin(), files.end(), [](const std::wstring& a, const std::wstring& b) {
        return _wcsicmp(a.c_str(), b.c_str()) < 0;
    });
    if (g_folderOrder == 2) return files[0];   // fixed
    if (g_folderOrder == 1) {                  // sequential
        int idx = Wh_GetIntValue(L"folderIndex", 0);
        if (idx < 0 || idx >= (int)files.size()) idx = 0;
        if (!g_previewRole) Wh_SetIntValue(L"folderIndex", idx + 1);   // the preview must not advance the lock screen's sequence
        return files[idx];
    }
    return files[GetTickCount() % files.size()];
}

// ---------- First-frame cache and last-frame persistence ----------
struct CacheHdr { uint32_t magic, w, h, pad; };
static const uint32_t kMagic = 0x4C565734;  // "LVW4"

uint64_t Fnv(const std::wstring& s) {
    uint64_t h = 1469598103934665603ULL;
    for (wchar_t c : s) { h ^= (uint64_t)c; h *= 1099511628211ULL; }
    return h;
}

void BuildCachePath() {
    // The cache holds the raw (uncolored) first frame, so color settings are not part of the key.
    std::wstring key = g_videoFile + L"|" + std::to_wstring(kW) + L"|" + std::to_wstring(kH) + L"|" +
          std::to_wstring(g_fitMode) + L"|raw";        
    uint64_t h = Fnv(key);
    wchar_t name[64];
    wsprintfW(name, L"frame_%08X%08X.bgra", (unsigned)(h >> 32), (unsigned)h);
    g_cacheFile = std::wstring(kCacheDir) + L"\\" + name;
}

bool LoadCache() {
    HANDLE f = CreateFileW(g_cacheFile.c_str(), GENERIC_READ, FILE_SHARE_READ,
                           nullptr, OPEN_EXISTING, 0, nullptr);
    if (f == INVALID_HANDLE_VALUE) return false;
    CacheHdr hd = {};
    DWORD got = 0;
    bool ok = ReadFile(f, &hd, sizeof(hd), &got, nullptr) && got == sizeof(hd) &&
              hd.magic == kMagic && hd.w == (uint32_t)kW && hd.h == (uint32_t)kH;
    if (ok) {
        ok = ReadFile(f, g_shared.data(), (DWORD)g_frameBytes, &got, nullptr) &&
             got == g_frameBytes;
    }
    CloseHandle(f);
    if (ok) g_seq = 1;
    return ok;
}

// Deletes frame_*.bgra older than 30 days, then keeps only the 5 newest others.
// The file for the current settings (g_cacheFile) is never touched.
void PruneCache() {
    std::wstring pat = std::wstring(kCacheDir) + L"\\frame_*.bgra";
    WIN32_FIND_DATAW fd;
    HANDLE h = FindFirstFileW(pat.c_str(), &fd);
    if (h == INVALID_HANDLE_VALUE) return;
    struct Entry { std::wstring path; ULONGLONG t; };
    std::vector<Entry> v;
    FILETIME nowFt;
    GetSystemTimeAsFileTime(&nowFt);
    ULONGLONG now = ((ULONGLONG)nowFt.dwHighDateTime << 32) | nowFt.dwLowDateTime;
    const ULONGLONG kMaxAge = 30ULL * 24 * 3600 * 10000000ULL;  // 100 ns units
    do {
        std::wstring p = std::wstring(kCacheDir) + L"\\" + fd.cFileName;
        if (p == g_cacheFile) continue;
        ULONGLONG t = ((ULONGLONG)fd.ftLastWriteTime.dwHighDateTime << 32) |
                      fd.ftLastWriteTime.dwLowDateTime;
        if (now > t && now - t > kMaxAge) DeleteFileW(p.c_str());
        else v.push_back({ p, t });
    } while (FindNextFileW(h, &fd));
    FindClose(h);
    if (v.size() <= 5) return;
    std::sort(v.begin(), v.end(), [](const Entry& a, const Entry& b) { return a.t > b.t; });
    for (size_t i = 5; i < v.size(); i++) DeleteFileW(v[i].path.c_str());
}

void SaveCache(const uint8_t* px) {
    CreateDirectoryW(kCacheDir, nullptr);
    HANDLE f = CreateFileW(g_cacheFile.c_str(), GENERIC_WRITE, 0, nullptr,
                           CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) {
        FileLog(L"Failed to save cache (error %u)", GetLastError());
        return;
    }
    CacheHdr hd = { kMagic, (uint32_t)kW, (uint32_t)kH, 0 };
    DWORD w = 0;
    WriteFile(f, &hd, sizeof(hd), &w, nullptr);
    WriteFile(f, px, (DWORD)g_frameBytes, &w, nullptr);
    CloseHandle(f);
    FileLog(L"First frame cached: %s", g_cacheFile.c_str());
    PruneCache();
}

static wchar_t kLastFile[MAX_PATH] = L"";
static wchar_t kLastTmp[MAX_PATH] = L"";
static wchar_t kOverlayFile[MAX_PATH] = L"";
static wchar_t kOverlayTmp[MAX_PATH] = L"";
static const uint32_t kOvMagic = 0x4C4F5631;  // "LOV1"

void SaveLast() {
    std::vector<uint8_t> copy(g_frameBytes);
    EnterCriticalSection(&g_cs);
    memcpy(copy.data(), g_shared.data(), g_frameBytes);
    LeaveCriticalSection(&g_cs);
    CreateDirectoryW(kCacheDir, nullptr);
    HANDLE f = CreateFileW(kLastTmp, GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) return;
    CacheHdr hd = { kMagic, (uint32_t)kW, (uint32_t)kH, 0 };
    DWORD w = 0;
    bool ok = WriteFile(f, &hd, sizeof(hd), &w, nullptr) &&
              WriteFile(f, copy.data(), (DWORD)g_frameBytes, &w, nullptr);
    CloseHandle(f);
    if (ok) MoveFileExW(kLastTmp, kLastFile, MOVEFILE_REPLACE_EXISTING);
}

bool LoadLast() {
    HANDLE f = CreateFileW(kLastFile, GENERIC_READ, FILE_SHARE_READ, nullptr,
                           OPEN_EXISTING, 0, nullptr);
    if (f == INVALID_HANDLE_VALUE) return false;
    CacheHdr hd = {};
    DWORD got = 0;
    bool ok = ReadFile(f, &hd, sizeof(hd), &got, nullptr) && got == sizeof(hd) &&
              hd.magic == kMagic && hd.w == (uint32_t)kW && hd.h == (uint32_t)kH;
    if (ok) ok = ReadFile(f, g_shared.data(), (DWORD)g_frameBytes, &got, nullptr) &&
                 got == g_frameBytes;
    CloseHandle(f);
    if (ok) g_seq = 1;
    return ok;
}

// ---------- Frame scaling (fit modes) ----------
// Scales one RGB32 frame into the kW x kH canvas according to g_fitMode.
// Pixels outside the video area stay pure black (letterbox bars).
static bool RenderFrame(const BYTE* data, size_t stride, bool flip, int sw, int sh,
                        uint8_t* out, std::vector<int>& xmap) {
    if (sw <= 0 || sh <= 0 || stride < (size_t)sw * 4) return false;
    float scX, scY;  // canvas pixels per source pixel
    switch (g_fitMode) {
    case kFitFill:
        scX = (float)kW / sw;
        scY = (float)kH / sh;
        break;
    case kFitFit:
        scX = scY = std::min((float)kW / sw, (float)kH / sh);
        break;
    case kFitCenter:  // 1:1 with the real screen pixels
        scX = scY = (float)kW / (float)g_screenW;
        break;
    default:          // cover
        scX = scY = std::max((float)kW / sw, (float)kH / sh);
        break;
    }
    const uint32_t kBlack = 0xFF000000u;
    for (int x = 0; x < kW; x++) {
        int sx = (int)std::floor(((float)x + 0.5f - kW * 0.5f) / scX + sw * 0.5f);
        xmap[x] = (sx >= 0 && sx < sw) ? sx : -1;
    }
    for (int y = 0; y < kH; y++) {
        uint32_t* dst = (uint32_t*)(out + (size_t)y * kW * 4);
        int sy = (int)std::floor(((float)y + 0.5f - kH * 0.5f) / scY + sh * 0.5f);
        if (sy < 0 || sy >= sh) {
            for (int x = 0; x < kW; x++) dst[x] = kBlack;
            continue;
        }
        int row = flip ? (sh - 1 - sy) : sy;
        const uint32_t* src = (const uint32_t*)(data + (size_t)row * stride);
        // scaling only: color is applied afterwards by ApplyColor
        for (int x = 0; x < kW; x++)
            dst[x] = xmap[x] < 0 ? kBlack : (src[xmap[x]] | kBlack);
    }
    return true;
}

// ---------- Audio (separate thread, WASAPI shared mode) ----------
// Plays the audio track of the video. If anything fails the mod simply stays
// silent. The video is paced by the wall clock, so the audio restarts together
// with every video loop (g_loopSerial) to keep both in sync.
#ifndef AUDCLNT_STREAMFLAGS_AUTOCONVERTPCM
#define AUDCLNT_STREAMFLAGS_AUTOCONVERTPCM 0x80000000
#endif
#ifndef AUDCLNT_STREAMFLAGS_SRC_DEFAULT_QUALITY
#define AUDCLNT_STREAMFLAGS_SRC_DEFAULT_QUALITY 0x08000000
#endif
static const CLSID kClsidMMDeviceEnumerator =
    { 0xBCDE0395, 0xE52F, 0x467C, { 0x8E, 0x3D, 0xC4, 0x57, 0x92, 0x91, 0x69, 0x2E } };

// Crash guard: the pendingStarts counter is cleared only after the first video frame
// AND (if audio is used) the first audio buffer were produced.
static std::atomic<bool> g_frameDone{false}, g_audioDone{true}, g_pendingCleared{false},
                         g_decPublished{false}, g_gpuActive{false};
static bool g_hwDecode = true;
static bool g_isGif = false;
static UINT32 g_natW = 0, g_natH = 0;   // native video size (used to detect padded frame heights)
static void TryClearPending() {
    if (!g_previewRole && g_frameDone && g_audioDone && !g_pendingCleared.exchange(true))
        Wh_SetIntValue(L"pendingStarts", 0);
}

template <class T> static void SafeRelease(T*& p) {
    if (p) { p->Release(); p = nullptr; }
}

DWORD WINAPI AudioThread(LPVOID) {
    bool coOk = SUCCEEDED(CoInitializeEx(nullptr, COINIT_MULTITHREADED));
    bool mfOk = SUCCEEDED(MFStartup(MF_VERSION));
    IMFSourceReader* rd = nullptr;
    IMMDeviceEnumerator* en = nullptr;
    IMMDevice* dev = nullptr;
    IAudioClient* ac = nullptr;
    IAudioRenderClient* rc = nullptr;
    do {
        if (!mfOk) break;
        HRESULT hr = S_OK;
        const DWORD AS = (DWORD)MF_SOURCE_READER_FIRST_AUDIO_STREAM;
        if (FAILED(MFCreateSourceReaderFromURL(g_videoFile.c_str(), nullptr, &rd)) || !rd) {
            FileLog(L"Audio: cannot open the file");
            break;
        }
        rd->SetStreamSelection((DWORD)MF_SOURCE_READER_ALL_STREAMS, FALSE);
        IMFMediaType* nat = nullptr;
        if (FAILED(rd->SetStreamSelection(AS, TRUE)) ||
            FAILED(rd->GetNativeMediaType(AS, 0, &nat)) || !nat) {
            FileLog(L"Audio: the video has no audio track");
            break;
        }
        UINT32 ch = MFGetAttributeUINT32(nat, MF_MT_AUDIO_NUM_CHANNELS, 2);
        UINT32 rate = MFGetAttributeUINT32(nat, MF_MT_AUDIO_SAMPLES_PER_SECOND, 48000);
        nat->Release();
        if (ch > 2) ch = 2;
        if (ch < 1) ch = 1;

        IMFMediaType* mt = nullptr;
        if (FAILED(MFCreateMediaType(&mt)) || !mt) break;
        mt->SetGUID(MF_MT_MAJOR_TYPE, MFMediaType_Audio);
        mt->SetGUID(MF_MT_SUBTYPE, MFAudioFormat_Float);
        mt->SetUINT32(MF_MT_AUDIO_NUM_CHANNELS, ch);
        mt->SetUINT32(MF_MT_AUDIO_SAMPLES_PER_SECOND, rate);
        mt->SetUINT32(MF_MT_AUDIO_BITS_PER_SAMPLE, 32);
        mt->SetUINT32(MF_MT_AUDIO_BLOCK_ALIGNMENT, ch * 4);
        mt->SetUINT32(MF_MT_AUDIO_AVG_BYTES_PER_SECOND, rate * ch * 4);
        hr = rd->SetCurrentMediaType(AS, nullptr, mt);
        mt->Release();
        if (FAILED(hr)) {
            FileLog(L"Audio: PCM float output not supported (hr=0x%08X)", (unsigned)hr);
            break;
        }

        if (FAILED(CoCreateInstance(kClsidMMDeviceEnumerator, nullptr, CLSCTX_ALL,
                                    __uuidof(IMMDeviceEnumerator), (void**)&en)) || !en) break;
        if (FAILED(en->GetDefaultAudioEndpoint(eRender, eConsole, &dev)) || !dev) {
            FileLog(L"Audio: no output device");
            break;
        }
        if (FAILED(dev->Activate(__uuidof(IAudioClient), CLSCTX_ALL, nullptr,
                                 (void**)&ac)) || !ac) break;
        WAVEFORMATEX wf = {};
        wf.wFormatTag = WAVE_FORMAT_IEEE_FLOAT;
        wf.nChannels = (WORD)ch;
        wf.nSamplesPerSec = rate;
        wf.wBitsPerSample = 32;
        wf.nBlockAlign = (WORD)(ch * 4);
        wf.nAvgBytesPerSec = rate * wf.nBlockAlign;
        hr = ac->Initialize(AUDCLNT_SHAREMODE_SHARED,
                            AUDCLNT_STREAMFLAGS_AUTOCONVERTPCM |
                                AUDCLNT_STREAMFLAGS_SRC_DEFAULT_QUALITY,
                            2000000, 0, &wf, nullptr);
        if (FAILED(hr)) {
            FileLog(L"Audio: IAudioClient::Initialize failed (hr=0x%08X)", (unsigned)hr);
            break;
        }
        UINT32 bufFrames = 0;
        ac->GetBufferSize(&bufFrames);
        if (FAILED(ac->GetService(__uuidof(IAudioRenderClient), (void**)&rc)) || !rc) break;
        FileLog(L"Audio: started (%u ch, %u Hz)", ch, rate);

        std::vector<uint8_t> pend;
        size_t pos = 0;
        bool ended = false, running = false;
        LONG seen = g_loopSerial.load();
        const UINT32 frameBytes = ch * 4;
        float gain = 0.0f;                                   // fade gain, 0..1
        const float fadeStep = 1.0f / (float)(rate * 0.6);   // 0.6 second fade        
        while (!g_stop && !g_decoderDone) {
            // Playback hold (idle or hidden): stop the stream and wait.
            if (g_idlePaused.load() && g_audioDone && (!running || gain <= 0.001f)) {
                gain = 0.0f;
                if (running) { ac->Stop(); running = false; }
                Sleep(100);
                continue;
            }
            // The video looped: restart the audio from the beginning, in sync.
            if (seen != g_loopSerial.load()) {
                seen = g_loopSerial.load();
                PROPVARIANT pv;
                PropVariantInit(&pv);
                pv.vt = VT_I8;
                pv.hVal.QuadPart = 0;
                rd->SetCurrentPosition(kGuidNull, pv);
                pend.clear();
                pos = 0;
                ended = false;
                ac->Stop();
                ac->Reset();
                gain = 0.0f;                
                running = false;
            }
            // Refill the pending PCM bytes.
            if (pos >= pend.size() && !ended) {
                pend.clear();
                pos = 0;
                DWORD flags = 0;
                IMFSample* s = nullptr;
                hr = rd->ReadSample(AS, 0, nullptr, &flags, nullptr, &s);
                if (FAILED(hr) || (flags & MF_SOURCE_READERF_ERROR)) {
                    if (s) s->Release();
                    break;
                }
                if (flags & MF_SOURCE_READERF_ENDOFSTREAM) ended = true;
                if (s) {
                    IMFMediaBuffer* b = nullptr;
                    if (SUCCEEDED(s->ConvertToContiguousBuffer(&b)) && b) {
                        BYTE* d = nullptr;
                        DWORD cur = 0;
                        if (SUCCEEDED(b->Lock(&d, nullptr, &cur)) && d) {
                            pend.assign(d, d + cur);
                            if (!g_audioDone) { g_audioDone = true; TryClearPending(); }
                            b->Unlock();
                        }
                        b->Release();
                    }
                    s->Release();
                }
            }
            if (g_idlePaused.load() && gain <= 0.001f) { Sleep(10); continue; }  // decoded, but wait until the fade-out is done
            // Write what fits into the WASAPI buffer, scaled by our own volume.
            UINT32 padding = 0;
            if (FAILED(ac->GetCurrentPadding(&padding))) break;
            UINT32 freeFrames = bufFrames > padding ? bufFrames - padding : 0;
            UINT32 haveFrames = (UINT32)((pend.size() - pos) / frameBytes);
            if (haveFrames == 0) pos = pend.size();  // drop a trailing partial frame
            UINT32 n = std::min(freeFrames, haveFrames);
            if (n > 0) {
                BYTE* outBuf = nullptr;
                if (FAILED(rc->GetBuffer(n, &outBuf)) || !outBuf) break;
                float vol = (float)g_audioVol / 100.0f;
                vol *= vol;  // gentle curve: finer control at low volume
                const float* in = (const float*)(pend.data() + pos);
                float* o = (float*)outBuf;
                const float tgt = g_idlePaused.load() ? 0.0f : 1.0f;
                for (UINT32 i = 0; i < n; i++) {
                    if (gain < tgt) gain = std::min(tgt, gain + fadeStep);
                    else if (gain > tgt) gain = std::max(tgt, gain - fadeStep);
                    for (UINT32 c = 0; c < ch; c++)
                        o[i * ch + c] = in[i * ch + c] * vol * gain;
                }
                rc->ReleaseBuffer(n, 0);
                if (!g_audioDone) { g_audioDone = true; TryClearPending(); }
                pos += (size_t)n * frameBytes;
                if (!running) { ac->Start(); running = true; }
            }
            Sleep(10);
        }
    } while (false);
    if (ac) ac->Stop();
    SafeRelease(rc);
    SafeRelease(ac);
    SafeRelease(dev);
    SafeRelease(en);
    SafeRelease(rd);
    if (mfOk) MFShutdown();
    if (coOk) CoUninitialize();
    g_audioDone = true;
    TryClearPending();
    FileLog(L"Audio: stopped");
    return 0;
}
// ---------- Hardware decoding (D3D11 device shared with Media Foundation) ----------
// Used only by the decoder thread. The destructor releases everything.
struct GpuState {
    ID3D11Device* dev = nullptr;
    ID3D11DeviceContext* ctx = nullptr;
    IMFDXGIDeviceManager* mgr = nullptr;
    ID3D11Texture2D* staging = nullptr;
    UINT stW = 0, stH = 0;
    DXGI_FORMAT stFmt = DXGI_FORMAT_UNKNOWN;

    bool Init() {
        D3D_FEATURE_LEVEL fl;
        UINT flags = D3D11_CREATE_DEVICE_VIDEO_SUPPORT | D3D11_CREATE_DEVICE_BGRA_SUPPORT;
        HRESULT hr = D3D11CreateDevice(nullptr, D3D_DRIVER_TYPE_HARDWARE, nullptr, flags,
                                       nullptr, 0, D3D11_SDK_VERSION, &dev, &fl, &ctx);
        if (FAILED(hr) || !dev || !ctx) {
            FileLog(L"GPU: D3D11CreateDevice failed (hr=0x%08X)", (unsigned)hr);
            return false;
        }
        ID3D11Multithread* mtp = nullptr;
        if (SUCCEEDED(dev->QueryInterface(__uuidof(ID3D11Multithread), (void**)&mtp)) && mtp) {
            mtp->SetMultithreadProtected(TRUE);
            mtp->Release();
        }
        UINT token = 0;
        hr = MFCreateDXGIDeviceManager(&token, &mgr);
        if (FAILED(hr) || !mgr) {
            FileLog(L"GPU: MFCreateDXGIDeviceManager failed (hr=0x%08X)", (unsigned)hr);
            return false;
        }
        hr = mgr->ResetDevice(dev, token);
        if (FAILED(hr)) {
            FileLog(L"GPU: ResetDevice failed (hr=0x%08X)", (unsigned)hr);
            return false;
        }
        return true;
    }

    // Copies the GPU frame of a sample into a CPU-readable staging texture and
    // maps it. On success call Unmap() when done with m.pData.
    bool Map(IMFSample* s, D3D11_MAPPED_SUBRESOURCE& m, UINT& w, UINT& h) {
        IMFMediaBuffer* b = nullptr;
        if (FAILED(s->GetBufferByIndex(0, &b)) || !b) return false;
        bool ok = false;
        IMFDXGIBuffer* db = nullptr;
        if (SUCCEEDED(b->QueryInterface(__uuidof(IMFDXGIBuffer), (void**)&db)) && db) {
            ID3D11Texture2D* tex = nullptr;
            if (SUCCEEDED(db->GetResource(__uuidof(ID3D11Texture2D), (void**)&tex)) && tex) {
                UINT sub = 0;
                db->GetSubresourceIndex(&sub);
                D3D11_TEXTURE2D_DESC d;
                tex->GetDesc(&d);
                if (!staging || stW != d.Width || stH != d.Height || stFmt != d.Format) {
                    SafeRelease(staging);
                    D3D11_TEXTURE2D_DESC sd = d;
                    sd.Usage = D3D11_USAGE_STAGING;
                    sd.BindFlags = 0;
                    sd.MiscFlags = 0;
                    sd.CPUAccessFlags = D3D11_CPU_ACCESS_READ;
                    sd.ArraySize = 1;
                    sd.MipLevels = 1;
                    if (SUCCEEDED(dev->CreateTexture2D(&sd, nullptr, &staging))) {
                        stW = d.Width; stH = d.Height; stFmt = d.Format;
                    }
                }
                if (staging) {
                    ctx->CopySubresourceRegion(staging, 0, 0, 0, 0, tex, sub, nullptr);
                    if (SUCCEEDED(ctx->Map(staging, 0, D3D11_MAP_READ, 0, &m))) {
                        w = d.Width;
                        h = d.Height;
                        ok = true;
                    }
                }
                tex->Release();
            }
            db->Release();
        }
        b->Release();
        return ok;
    }

    void Unmap() { if (ctx && staging) ctx->Unmap(staging, 0); }

    ~GpuState() {
        SafeRelease(staging);
        SafeRelease(mgr);
        SafeRelease(ctx);
        SafeRelease(dev);
    }
};
// ---------- Decoder (separate thread) ----------
static DWORD DecodeRun(bool gpu) {
    // Whatever the reason the decoder exits (file won't open, unsupported codec, etc.),
    // if no frame was ever produced, tell the UI thread so the original wallpaper
    // is not replaced by a black bitmap and the fail-safe can trip.
    struct ExitGuard {
        ~ExitGuard() {
            if (g_gpuActive && !g_decPublished && !g_stop) return;  // software retry follows
            if (g_seq == 0) g_decodeDead = true;
            g_decoderDone = true;
            if (!g_previewRole) Wh_SetIntValue(L"pendingStarts", 0);
        }
    } exitGuard;

    HRESULT hrCo = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    struct CoGuard {
        bool on;
        ~CoGuard() { if (on) CoUninitialize(); }
    } coGuard{ SUCCEEDED(hrCo) };
    timeBeginPeriod(1);
    const double tInit0 = NowMs();    
    if (FAILED(MFStartup(MF_VERSION))) {
        FileLog(L"MFStartup failed");
        timeEndPeriod(1);
        return 1;
    }
    IMFAttributes* at = nullptr;
    MFCreateAttributes(&at, 1);
    if (at) at->SetUINT32(MF_SOURCE_READER_ENABLE_ADVANCED_VIDEO_PROCESSING, TRUE);
    GpuState gs;
    g_gpuActive = false;
    if (gpu) {
        if (at && gs.Init()) {
            at->SetUnknown(MF_SOURCE_READER_D3D_MANAGER, gs.mgr);
            at->SetUINT32(MF_READWRITE_ENABLE_HARDWARE_TRANSFORMS, TRUE);
            g_gpuActive = true;
        } else {
            FileLog(L"Hardware decoding unavailable, using software decoding");
            gpu = false;
        }
    }

    IMFSourceReader* rd = nullptr;
    FileLog(L"Startup: MF + GPU init took %.0f ms", NowMs() - tInit0);
    HRESULT hr = MFCreateSourceReaderFromURL(g_videoFile.c_str(), at, &rd);
    if (at) at->Release();
    FileLog(L"Startup: source reader opened at +%.0f ms", NowMs() - tInit0);    
    if (FAILED(hr) || !rd) {
        FileLog(L"Failed to open video (hr=0x%08X): %s", (unsigned)hr,
               g_videoFile.c_str());
        MFShutdown();
        timeEndPeriod(1);
        return 1;
    }
    const DWORD VS = (DWORD)MF_SOURCE_READER_FIRST_VIDEO_STREAM;
    rd->SetStreamSelection((DWORD)MF_SOURCE_READER_ALL_STREAMS, FALSE);
    rd->SetStreamSelection(VS, TRUE);

    IMFMediaType* mt = nullptr;
    if (FAILED(MFCreateMediaType(&mt)) || !mt) {
        FileLog(L"MFCreateMediaType failed");
        rd->Release();
        MFShutdown();
        timeEndPeriod(1);
        return 1;
    }
    mt->SetGUID(MF_MT_MAJOR_TYPE, MFMediaType_Video);
    mt->SetGUID(MF_MT_SUBTYPE, gpu ? MFVideoFormat_ARGB32 : MFVideoFormat_RGB32);
    {
        // Let Media Foundation scale big videos down: converting and copying
        // a 4K frame as RGB32 on the CPU costs far more than at canvas size.
        IMFMediaType* nat = nullptr;
        UINT32 nw = 0, nh = 0;
        if (SUCCEEDED(rd->GetNativeMediaType(VS, 0, &nat)) && nat) {
            MFGetAttributeSize(nat, MF_MT_FRAME_SIZE, &nw, &nh);
            g_natW = nw;
            g_natH = nh;            
            nat->Release();
        }
        if (nw > 0 && nh > 0) {
            float sc;
            switch (g_fitMode) {
            case kFitFit:    sc = std::min((float)kW / nw, (float)kH / nh); break;
            case kFitCenter: sc = 1.0f; break;  // RenderFrame does the 1:1 scaling itself
            default:         sc = std::max((float)kW / nw, (float)kH / nh); break;
            }
            if (sc < 0.98f) {
                UINT32 tw = ((UINT32)(nw * sc + 0.5f) + 1) & ~1u;
                UINT32 th = ((UINT32)(nh * sc + 0.5f) + 1) & ~1u;
                if (tw >= 2 && th >= 2) {
                    MFSetAttributeSize(mt, MF_MT_FRAME_SIZE, tw, th);
                    FileLog(L"Native %ux%u -> MF output %ux%u", nw, nh, tw, th);
                }
            }
        }
    }
    hr = rd->SetCurrentMediaType(VS, nullptr, mt);
    if (FAILED(hr)) {
        FileLog(L"Scaled output type rejected (hr=0x%08X), using native size", (unsigned)hr);
        mt->DeleteItem(MF_MT_FRAME_SIZE);
        hr = rd->SetCurrentMediaType(VS, nullptr, mt);
    }
    mt->Release();
    if (FAILED(hr)) {
        FileLog(L"Unsupported video format (hr=0x%08X)", (unsigned)hr);
        rd->Release();
        MFShutdown();
        timeEndPeriod(1);
        return 1;
    }

    UINT32 sw = 0, sh = 0;
    UINT32 visH = 0;  // real video height (frames can be reported as 1088 because of padding)
    LONG stride = 0;
    auto readType = [&]() {
        IMFMediaType* cur = nullptr;
        if (SUCCEEDED(rd->GetCurrentMediaType(VS, &cur)) && cur) {
            MFGetAttributeSize(cur, MF_MT_FRAME_SIZE, &sw, &sh);
            stride = (LONG)MFGetAttributeUINT32(cur, MF_MT_DEFAULT_STRIDE,
                                                (UINT32)(sw * 4));
            visH = sh;
            MFVideoArea ap = {};
            if (SUCCEEDED(cur->GetBlob(MF_MT_MINIMUM_DISPLAY_APERTURE, (UINT8*)&ap,
                                       sizeof(ap), nullptr)) &&
                ap.Area.cy > 0 && (UINT32)ap.Area.cy <= sh && ap.OffsetY.value == 0)
                visH = (UINT32)ap.Area.cy;
            // Hardware decoders often report a padded height (1088 for 1080) without an aperture.
            if (g_natW == sw && g_natH > 0 && g_natH < visH) visH = g_natH;                
            cur->Release();
        }
    };
    readType();
    FileLog(L"Video: %ux%u stride=%ld", sw, sh, stride);
    FileLog(L"Startup: media type set at +%.0f ms", NowMs() - tInit0);    
    FileLog(L"Visible height=%u (frame height=%u)", visH, sh);
    if (!sw || !sh) { rd->Release(); MFShutdown(); timeEndPeriod(1); return 1; }

    std::vector<uint8_t> tmp(g_frameBytes);
    std::vector<int> xmap(kW);

    ULONGLONG startTick = GetTickCount64();
    ULONGLONG t0 = startTick;
    LONG seqAtRewind = -1;
    bool firstPublished = false, savedOnce = false;
    LONGLONG lastKeptTs = -1;  // timestamp of the last kept frame (low-battery fps cap)    
    int gpuMiss = 0;
    double rewindStartMs = 0; 
    std::vector<uint8_t> rawFirst;  // uncolored first frame (for the cache)       
    while (!g_stop) {
        // Playback hold (idle or hidden): park without decoding. On resume the
        // pacing code below re-syncs t0 by itself because the first frame is late.
        if (g_idlePaused.load() && firstPublished) { Sleep(100); continue; }
        double tA = NowMs();
        DWORD actual = 0, flags = 0;
        LONGLONG ts = 0;
        IMFSample* sample = nullptr;
        hr = rd->ReadSample(VS, 0, &actual, &flags, &ts, &sample);
        double tRead = NowMs() - tA;
        if (FAILED(hr) || (flags & MF_SOURCE_READERF_ERROR)) {
            FileLog(L"ReadSample error (hr=0x%08X)", (unsigned)hr);
            if (sample) sample->Release();
            break;
        }
        if (flags & MF_SOURCE_READERF_ENDOFSTREAM) {
            rewindStartMs = NowMs();            
            PROPVARIANT pv;
            PropVariantInit(&pv);
            pv.vt = VT_I8;
            pv.hVal.QuadPart = 0;
            rd->SetCurrentPosition(kGuidNull, pv);
            t0 = GetTickCount64();
            if (g_seq == seqAtRewind) Sleep(500);  // no frame produced: avoid a busy loop
            seqAtRewind = g_seq;
            g_loopSerial++;         
            if (sample) sample->Release();
            continue;
        }
        if (flags & MF_SOURCE_READERF_CURRENTMEDIATYPECHANGED) readType();
        if (!sample) continue;
        // Low battery, Light / Balanced: drop frames that come too soon after the last kept one.
        if (g_lowBat.load() && (g_lowBatLevel == 1 || g_lowBatLevel == 2) && firstPublished) {
            const LONGLONG minGap = (g_lowBatLevel == 1) ? 300000LL : 600000LL;  // 30 ms / 60 ms (100 ns units)
            if (lastKeptTs >= 0 && ts >= lastKeptTs && ts - lastKeptTs < minGap) {
                sample->Release();
                continue;
            }
        }
        lastKeptTs = ts;
        // 1) Convert into a temporary buffer first
        bool have = false;
        if (gpu) {
            D3D11_MAPPED_SUBRESOURCE mp = {};
            UINT tw = 0, th = 0;
            if (gs.Map(sample, mp, tw, th)) {
                if (mp.pData && mp.RowPitch >= sw * 4 && th > 0) {
                    have = RenderFrame((const BYTE*)mp.pData, (size_t)mp.RowPitch, false,
                                       (int)sw, (int)std::min<UINT>(visH ? visH : sh, th),
                                       tmp.data(), xmap);
                }
                gs.Unmap();
            }
        }
        IMFMediaBuffer* buf = nullptr;
        if (!gpu && SUCCEEDED(sample->ConvertToContiguousBuffer(&buf)) && buf) {
            BYTE* data = nullptr;
            DWORD maxLen = 0, curLen = 0;
            if (SUCCEEDED(buf->Lock(&data, &maxLen, &curLen)) && data) {
                bool flip = stride < 0;
                size_t absStride = stride < 0 ? (size_t)(-(long long)stride) : (size_t)stride;
                if (absStride >= (size_t)sw * 4 && absStride * sh <= curLen) {
                    have = RenderFrame(data, (size_t)absStride, flip, (int)sw, (int)(visH && visH < sh ? visH : sh),
                                       tmp.data(), xmap);
                }
                buf->Unlock();
            }
            buf->Release();
        }
        sample->Release();
        if (!have) {
            if (gpu && !firstPublished && ++gpuMiss >= 10) {
                FileLog(L"GPU: no readable frame after 10 samples, giving up");
                break;
            }
            continue;
        }

        double dec = NowMs() - tA;
        g_decMsSum += dec;
        g_readMsSum += tRead;
        g_decN++;
        if (dec > g_decMsMax) g_decMsMax = dec;

        // 1b) Keep an uncolored copy of the very first frame for the cache, then apply the colors
        if (g_needSave && rawFirst.empty()) rawFirst = tmp;
        ApplyColor((uint32_t*)tmp.data(), (size_t)kW * kH);

        // 2) Wait until the presentation time (not needed while paused)
        if (!g_paused) {
            ULONGLONG mediaMs = (ULONGLONG)(ts / 10000);
            ULONGLONG due = t0 + mediaMs * 100ULL / (ULONGLONG)g_speed;
            for (;;) {
                ULONGLONG now = GetTickCount64();
                if (g_stop || now >= due) {
                    if (now > due + 250) t0 += (now - due);
                    break;
                }
                Sleep((DWORD)std::min<ULONGLONG>(due - now, 4));
            }
            if (g_stop) break;
        }

        // 3) Publish the frame, then wake the UI thread right away
        EnterCriticalSection(&g_cs);
        memcpy(g_shared.data(), tmp.data(), g_frameBytes);
        InterlockedIncrement(&g_seq);
        LeaveCriticalSection(&g_cs);
        HWND w = g_wnd;
        if (w) PostMessageW(w, WM_NULL, 0, 0);
        if (rewindStartMs > 0) {
            FileLog(L"Loop rewind: %.0f ms until the next frame", NowMs() - rewindStartMs);
            rewindStartMs = 0;
        }        
        if (!firstPublished) {
            firstPublished = true;
            g_decPublished = true;
            g_frameDone = true;
            TryClearPending();
            FileLog(gpu ? L"Decoder: hardware (D3D11) path active" : L"Decoder: software path active");
            FileLog(L"Startup: first frame published at +%.0f ms", NowMs() - tInit0);            
        }

        if (g_needSave) {
            g_needSave = false;
            SaveCache(rawFirst.empty() ? tmp.data() : rawFirst.data());
        }
        if (g_saveLast && !savedOnce && GetTickCount64() - startTick > 10000) { savedOnce = true; SaveLast(); }
        if (g_paused) {
            FileLog(L"Pause: still frame shown");
            break;
        }
    }
    rd->Release();
    MFShutdown();
    timeEndPeriod(1);
    if (g_saveLast && g_seq > 0) SaveLast();
    FileLog(L"Decoder stopped");
    return 0;
}

// ---------- Animated GIF decoder (WIC) ----------
// Same contract as DecodeRun: publishes finished frames into g_shared.
static const GUID kGuidWicPBGRA =
    { 0x6fddc324, 0x4e03, 0x4bfe, { 0xb1, 0x85, 0x3d, 0x77, 0x76, 0x8d, 0xc9, 0x10 } };
static const CLSID kClsidWicFactory =
    { 0xcacaf262, 0x9370, 0x4615, { 0xa1, 0x3b, 0x9f, 0x55, 0x39, 0xda, 0x4c, 0x0a } };

static UINT WicU16(IWICMetadataQueryReader* q, const wchar_t* name, UINT def) {
    UINT v = def;
    if (!q) return v;
    PROPVARIANT pv;
    PropVariantInit(&pv);
    if (SUCCEEDED(q->GetMetadataByName(name, &pv))) {
        if (pv.vt == VT_UI2) v = pv.uiVal;
        else if (pv.vt == VT_UI1) v = pv.bVal;
    }
    PropVariantClear(&pv);
    return v;
}

static DWORD GifRun() {
    struct ExitGuard {
        ~ExitGuard() {
            if (g_seq == 0) g_decodeDead = true;
            g_decoderDone = true;
            if (!g_previewRole) Wh_SetIntValue(L"pendingStarts", 0);
        }
    } exitGuard;
    HRESULT hrCo = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    struct CoGuard {
        bool on;
        ~CoGuard() { if (on) CoUninitialize(); }
    } coGuard{ SUCCEEDED(hrCo) };
    timeBeginPeriod(1);
    struct TimerGuard {
        ~TimerGuard() { timeEndPeriod(1); }
    } timerGuard;

    IWICImagingFactory* fac = nullptr;
    IWICBitmapDecoder* dec = nullptr;
    HRESULT hr = CoCreateInstance(kClsidWicFactory, nullptr, CLSCTX_INPROC_SERVER,
                                  __uuidof(IWICImagingFactory), (void**)&fac);
    if (SUCCEEDED(hr) && fac)
        hr = fac->CreateDecoderFromFilename(g_videoFile.c_str(), nullptr, GENERIC_READ,
                                            WICDecodeMetadataCacheOnDemand, &dec);
    UINT count = 0;
    if (SUCCEEDED(hr) && dec) dec->GetFrameCount(&count);
    if (FAILED(hr) || !dec || count == 0) {
        FileLog(L"GIF: cannot open or no frames (hr=0x%08X): %s", (unsigned)hr,
               g_videoFile.c_str());
        SafeRelease(dec);
        SafeRelease(fac);
        return 1;
    }

    // Logical screen size (the canvas every frame is composited onto)
    UINT lw = 0, lh = 0;
    {
        IWICMetadataQueryReader* q = nullptr;
        if (SUCCEEDED(dec->GetMetadataQueryReader(&q)) && q) {
            lw = WicU16(q, L"/logscrdesc/Width", 0);
            lh = WicU16(q, L"/logscrdesc/Height", 0);
        }
        SafeRelease(q);
    }
    if (!lw || !lh) {
        IWICBitmapFrameDecode* f0 = nullptr;
        if (SUCCEEDED(dec->GetFrame(0, &f0)) && f0) f0->GetSize(&lw, &lh);
        SafeRelease(f0);
    }
    if (!lw || !lh || lw > 8192 || lh > 8192 ||
        (unsigned long long)lw * lh > 3840ULL * 2160ULL) {
        FileLog(L"GIF: invalid canvas size %ux%u", lw, lh);
        SafeRelease(dec);
        SafeRelease(fac);
        return 1;
    }
    FileLog(L"GIF: %u frames, %ux%u", count, lw, lh);

    std::vector<uint32_t> canvas((size_t)lw * lh, 0), prev, frame;
    std::vector<uint8_t> tmp(g_frameBytes), rawFirst;
    std::vector<int> xmap(kW);
    ULONGLONG startTick = GetTickCount64();
    ULONGLONG nextDue = startTick;
    bool firstPublished = false, savedOnce = false;
    UINT idx = 0;
    while (!g_stop) {
        // Playback hold (idle / hidden): park without decoding.
        if (g_idlePaused.load() && firstPublished) {
            Sleep(100);
            nextDue = GetTickCount64();
            continue;
        }
        IWICBitmapFrameDecode* fr = nullptr;
        if (FAILED(dec->GetFrame(idx, &fr)) || !fr) break;
        IWICMetadataQueryReader* q = nullptr;
        fr->GetMetadataQueryReader(&q);
        UINT left = WicU16(q, L"/imgdesc/Left", 0);
        UINT top = WicU16(q, L"/imgdesc/Top", 0);
        UINT delay = WicU16(q, L"/grctlext/Delay", 10);   // 1/100 s
        UINT disp = WicU16(q, L"/grctlext/Disposal", 0);
        SafeRelease(q);

        UINT fw = 0, fh = 0;
        bool ok = false;
        IWICFormatConverter* cv = nullptr;
        if (SUCCEEDED(fac->CreateFormatConverter(&cv)) && cv &&
            SUCCEEDED(cv->Initialize(fr, kGuidWicPBGRA, WICBitmapDitherTypeNone, nullptr,
                                     0.0, WICBitmapPaletteTypeCustom)) &&
            SUCCEEDED(cv->GetSize(&fw, &fh)) && fw && fh && fw <= lw && fh <= lh) {
            frame.resize((size_t)fw * fh);
            ok = SUCCEEDED(cv->CopyPixels(nullptr, fw * 4, (UINT)(frame.size() * 4),
                                          (BYTE*)frame.data()));
        }
        SafeRelease(cv);
        SafeRelease(fr);
        if (!ok) {
            FileLog(L"GIF: failed to decode frame %u", idx);
            break;
        }

        // Compose this frame onto the canvas (transparent pixels keep what is below).
        if (disp == 3) prev = canvas;
        for (UINT y = 0; y < fh && top + y < lh; y++) {
            for (UINT x = 0; x < fw && left + x < lw; x++) {
                uint32_t p = frame[(size_t)y * fw + x];
                if (p >> 24) canvas[(size_t)(top + y) * lw + (left + x)] = p;
            }
        }

        if (!RenderFrame((const BYTE*)canvas.data(), (size_t)lw * 4, false, (int)lw,
                         (int)lh, tmp.data(), xmap))
            break;
        if (g_needSave && rawFirst.empty()) rawFirst = tmp;
        ApplyColor((uint32_t*)tmp.data(), (size_t)kW * kH);

        // Wait until this frame is due.
        for (;;) {
            ULONGLONG now = GetTickCount64();
            if (g_stop || now >= nextDue) {
                if (now > nextDue + 250) nextDue = now;
                break;
            }
            Sleep((DWORD)std::min<ULONGLONG>(nextDue - now, 4));
        }
        if (g_stop) break;

        EnterCriticalSection(&g_cs);
        memcpy(g_shared.data(), tmp.data(), g_frameBytes);
        InterlockedIncrement(&g_seq);
        LeaveCriticalSection(&g_cs);
        HWND w = g_wnd;
        if (w) PostMessageW(w, WM_NULL, 0, 0);
        if (!firstPublished) {
            firstPublished = true;
            g_decPublished = true;
            g_frameDone = true;
            TryClearPending();
            FileLog(L"Decoder: GIF path active");
        }
        if (g_needSave) {
            g_needSave = false;
            SaveCache(rawFirst.empty() ? tmp.data() : rawFirst.data());
        }
        if (g_saveLast && !savedOnce && GetTickCount64() - startTick > 10000) {
            savedOnce = true;
            SaveLast();
        }
        if (g_paused || count <= 1) {
            FileLog(L"GIF: still frame shown");
            break;
        }

        UINT d = delay <= 1 ? 10 : delay;   // browsers treat 0 / 1 as 100 ms
        nextDue += (ULONGLONG)d * 10ULL * 100ULL / (ULONGLONG)g_speed;

        // Disposal for the next frame.
        if (disp == 2) {
            for (UINT y = 0; y < fh && top + y < lh; y++)
                for (UINT x = 0; x < fw && left + x < lw; x++)
                    canvas[(size_t)(top + y) * lw + (left + x)] = 0;
        } else if (disp == 3 && !prev.empty()) {
            canvas = prev;
        }
        if (++idx >= count) {
            idx = 0;
            std::fill(canvas.begin(), canvas.end(), 0u);
            g_loopSerial++;
        }
    }
    SafeRelease(dec);
    SafeRelease(fac);
    if (g_saveLast && g_seq > 0) SaveLast();
    FileLog(L"GIF decoder stopped");
    return 0;
}

DWORD WINAPI DecodeThread(LPVOID) {
    try {
        if (g_isGif) return GifRun();        
        DWORD r = DecodeRun(g_hwDecode);
        if (g_hwDecode && g_gpuActive && !g_decPublished && !g_stop) {
            FileLog(L"Hardware decoding produced no frame, retrying with software decoding");
            g_gpuActive = false;
            r = DecodeRun(false);
        }
        return r;
    }
    catch (...) { FileLog(L"Decoder exception"); g_decodeDead = true; return 1; }
}

// ---------- XAML side ----------
DependencyObject FindByName(DependencyObject const& o,
                            winrt::hstring const& target, int depth) {
    if (depth > 60) return nullptr;
    if (auto fe = o.try_as<FrameworkElement>()) {
        if (fe.Name() == target) return o;
    }
    int n = Media::VisualTreeHelper::GetChildrenCount(o);
    for (int i = 0; i < n; i++) {
        auto r = FindByName(Media::VisualTreeHelper::GetChild(o, i),
                            target, depth + 1);
        if (r) return r;
    }
    return nullptr;
}

struct SceneNodes {
    DependencyObject msg{ nullptr }, lock{ nullptr }, cred{ nullptr },
                     imgA{ nullptr }, imgB{ nullptr };
};

void CollectNodes(DependencyObject const& o, int depth, SceneNodes& s) {
    if (depth > 60) return;
    if (auto fe = o.try_as<FrameworkElement>()) {
        auto n = fe.Name();
        if (!n.empty()) {
            if (!s.msg && n == L"DisplayMessageUserControl") s.msg = o;
            else if (!s.lock && n == L"LockScreenUserControl") s.lock = o;
            else if (!s.cred && n == L"RequestCredentialUserControl") s.cred = o;
            else if (!s.imgA && n == L"LockLogonImage") s.imgA = o;
            else if (!s.imgB && n == L"SwapLockLogonImage") s.imgB = o;
        }
    }
    int cnt = Media::VisualTreeHelper::GetChildrenCount(o);
    for (int i = 0; i < cnt; i++)
        CollectNodes(Media::VisualTreeHelper::GetChild(o, i), depth + 1, s);
}

void EnsureBitmap() {
    if (g_wb) return;
    Media::Imaging::WriteableBitmap wb(kW, kH);
    winrt::com_ptr<IBufferByteAccess> bba;
    winrt::check_hresult(winrt::get_unknown(wb.PixelBuffer())->QueryInterface(
        IID_IBufferByteAccess_, bba.put_void()));
    uint8_t* p = nullptr;
    winrt::check_hresult(bba->Buffer(&p));
    uint32_t* px = (uint32_t*)p;
    for (int i = 0; i < kW * kH; i++) px[i] = 0xFF000000u;
    g_pixels = p;
    g_wb = wb;
    g_wb.Invalidate();
    FileLog(L"WriteableBitmap %dx%d created", kW, kH);
}

void LogStats() {
    FILETIME c, e, k, u;
    GetProcessTimes(GetCurrentProcess(), &c, &e, &k, &u);
    ULONGLONG cpu = (((ULONGLONG)k.dwHighDateTime << 32) | k.dwLowDateTime) +
                    (((ULONGLONG)u.dwHighDateTime << 32) | u.dwLowDateTime);
    ULONGLONG wall = GetTickCount64() * 10000ULL;
    if (g_wallPrev) {
        int n = g_decN;
        double sum = g_decMsSum, mx = g_decMsMax;
        double rsum = g_readMsSum;
        g_decN = 0; g_decMsSum = 0; g_decMsMax = 0; g_readMsSum = 0;
        int st = g_stalls;
        double sm = g_stallMax;
        g_stalls = 0; g_stallMax = 0;
        FileLog(L"ReadSample avg=%.1f ms (decode + convert + MF scaling)", n ? rsum / n : 0.0);
        FileLog(L"CPU %.1f%% | frame=%ld | decode avg=%.1f ms max=%.1f ms | UI stalls>50ms: %d (worst %.0f ms)",
               100.0 * (double)(cpu - g_cpuPrev) / (double)(wall - g_wallPrev),
               g_seq, n ? sum / n : 0.0, mx, st, sm);
    }
    g_cpuPrev = cpu;
    g_wallPrev = wall;
}

[[clang::no_destroy]] static Media::ImageSource g_origSrcA{nullptr};
[[clang::no_destroy]] static Media::ImageSource g_origSrcB{nullptr};
static Media::Stretch g_origStrA = Media::Stretch::Uniform;
static Media::Stretch g_origStrB = Media::Stretch::Uniform;
static bool g_savedA = false, g_savedB = false;

[[clang::no_destroy]] static Controls::Grid g_rootGrid{nullptr};
[[clang::no_destroy]] static Media::Brush g_origBrush{nullptr};
static bool g_brushOn = false;

void UpdateBrush(DependencyObject const& content, DependencyObject const& o) {
    auto fe = o ? o.try_as<FrameworkElement>() : nullptr;
    bool msg = fe && fe.Visibility() == Visibility::Visible && fe.ActualWidth() > 0;
    g_msgSceneUp = msg;
    {
        static bool s_prevMsg = false;
        if (msg != s_prevMsg) {
            s_prevMsg = msg;
            FileLog(L"Message scene %s (SM_SHUTTINGDOWN=%d, hideOnShutdown=%d)",
                   msg ? L"shown" : L"gone", GetSystemMetrics(SM_SHUTTINGDOWN),
                   g_hideOnShutdown ? 1 : 0);
        }
    }
    if (msg && g_hideOnShutdown) {
        // Shutdown / restart style status screen: keep the original background.
        if (g_brushOn && g_rootGrid) {
            g_rootGrid.Background(g_origBrush);
            g_brushOn = false;
        }
        return;
    }
    if (msg && !g_brushOn) {
        if (Media::VisualTreeHelper::GetChildrenCount(content) < 1) return;
        auto g = Media::VisualTreeHelper::GetChild(content, 0).try_as<Controls::Grid>();
        if (!g) return;
        g_origBrush = g.Background();
        Media::ImageBrush b;
        b.ImageSource(g_wb);
        b.Stretch(Media::Stretch::UniformToFill);
        g.Background(b);
        g_rootGrid = g;
        g_brushOn = true;
        FileLog(L"Message scene: video brush applied");
    } else if (!msg && g_brushOn) {
        if (g_rootGrid) g_rootGrid.Background(g_origBrush);
        g_brushOn = false;
        FileLog(L"Message scene gone: brush restored");
    }
}

// Detects the password / sign-in screen (UI thread only).
void UpdatePasswordScene(DependencyObject const& o, DependencyObject const& l) {
    auto fe = o ? o.try_as<FrameworkElement>() : nullptr;
    bool credVisible = fe && fe.Visibility() == Visibility::Visible && fe.ActualWidth() > 0;
    auto lfe = l ? l.try_as<FrameworkElement>() : nullptr;
    // Password screen = credential UI visible while the lock screen UI is collapsed.
    bool pw = credVisible && lfe && lfe.Visibility() != Visibility::Visible;
    if (pw != g_pwScene) {
        if (!g_pwScene && pw) g_pwShownTick = GetTickCount();        
        if (g_pwScene && !pw) {
            g_pwGoneTick = GetTickCount();
            // Only a sign-in screen that stayed up for a while counts as "got through"; startup flickers last only 0.2-0.3 s.
            if (GetTickCount() - g_pwShownTick >= 1000)
                Wh_SetIntValue(L"pendingStarts", 0);
        }
        g_pwScene = pw;
        FileLog(L"Password screen %s", pw ? L"shown" : L"gone");
    }
}
// Returns true if the image Source really points to our bitmap.
// false = the element exists but rejected/ignored the change (UI structure changed).
bool Attach(Controls::Image const& im, bool isA) {
    auto cur = im.Source();
    if (cur && cur == g_wb) return true;
    if (isA) { g_origSrcA = cur; g_origStrA = im.Stretch(); g_savedA = true; }
    else     { g_origSrcB = cur; g_origStrB = im.Stretch(); g_savedB = true; }
    im.Source(g_wb);
    im.Stretch(Media::Stretch::UniformToFill);
    auto after = im.Source();
    if (!(after && after == g_wb)) return false;
    FileLog(L"Attached to %s (original source: %s)",
           isA ? L"LockLogonImage" : L"SwapLockLogonImage",
           cur ? winrt::get_class_name(cur).c_str() : L"(none)");
    return true;
}

// Puts the original images back WITHOUT tearing the mod down (used on the
// shutdown screen). Called only from the UI thread.
static void RestoreImages() {
    try {
        if (g_imgA && g_savedA && g_imgA.Source() == g_wb) {
            g_imgA.Source(g_origSrcA);
            g_imgA.Stretch(g_origStrA);
        }
        if (g_imgB && g_savedB && g_imgB.Source() == g_wb) {
            g_imgB.Source(g_origSrcB);
            g_imgB.Stretch(g_origStrB);
        }
    } catch (...) {}
}

// Called ONLY from the UI thread (inside GetMsgProc)
void Teardown() {
    FileLog(L"Teardown");
    try {
        if (g_imgA && g_savedA && g_imgA.Source() == g_wb) {
            g_imgA.Source(g_origSrcA);
            g_imgA.Stretch(g_origStrA);
        }
        if (g_imgB && g_savedB && g_imgB.Source() == g_wb) {
            g_imgB.Source(g_origSrcB);
            g_imgB.Stretch(g_origStrB);
        }
    } catch (...) {}
    try { if (g_brushOn && g_rootGrid) g_rootGrid.Background(g_origBrush); } catch (...) {}
    g_rootGrid = nullptr;
    g_origBrush = nullptr;
    g_brushOn = false;
    g_imgA = nullptr;
    g_imgB = nullptr;
    g_origSrcA = nullptr;
    g_origSrcB = nullptr;
    g_wb = nullptr;
    g_pixels = nullptr;
    g_tornDown = true;
}

// Fail-safe: undo every modification and stop all threads, permanently until
// this LogonUI.exe process ends. Called ONLY from the UI thread (Step).
//  - Teardown() restores the original wallpaper (safe, on the UI thread).
//  - g_stop makes the Worker and Decoder exit on their own. We do NOT wait for them
//    here, so the UI thread is never blocked.
//  - The Worker removes the hook when it exits; after g_stop, GetMsgProc
//    is a pass-through.
void TripFailSafe(const wchar_t* reason) {
    if (g_failed.exchange(true)) return;
    FileLog(L"FAIL-SAFE TRIPPED: %s -> original wallpaper restored, mod stopped", reason);
    if (!g_tornDown) Teardown();
    g_stop = true;
}

// Recorded on every exception / attach failure. Errors closer than 500 ms
// count as one because Step() runs on every UI message. kMaxErrors errors within
// 30 seconds -> fail-safe.
void OnStepError(const wchar_t* what) {
    DWORD now = GetTickCount();
    // Right after the password screen closes (sign-in), the lock UI is being torn
    // down, so errors from it are expected and must not trip the fail-safe.
    if (g_pwGoneTick && now - g_pwGoneTick < 10000) return;
    if (g_lastErrTick && now - g_lastErrTick < kErrThrottleMs) return;
    g_lastErrTick = now;
    if (g_errCount == 0 || now - g_errWindowStart > kErrWindowMs) {
        g_errWindowStart = now;
        g_errCount = 0;
    }
    g_errCount++;
    FileLog(L"ERROR #%d: %s", g_errCount, what);
    if (g_failSafe && g_errCount >= kMaxErrors)
        TripFailSafe(L"too many errors while manipulating the UI");
}

static std::wstring g_lastScene;
static bool g_dumpedMsg = false;
static DWORD g_lockDumpTick = 0;   // when the lock screen tree was last dumped
static int g_lockDumps = 0;

void DumpTree(DependencyObject const& o, int d, int& c) {
    if (c > 1500 || d > 40) return;
    c++;
    std::wstring ind(d * 2, L' ');
    auto fe = o.try_as<FrameworkElement>();
    FileLog(L"  %s%s [%s] %dx%d", ind.c_str(), winrt::get_class_name(o).c_str(),
           fe ? fe.Name().c_str() : L"", fe ? (int)fe.ActualWidth() : 0,
           fe ? (int)fe.ActualHeight() : 0);
    if (auto img = o.try_as<Controls::Image>()) {
        auto src = img.Source();
        FileLog(L"  %s  -> Image source: %s", ind.c_str(),
               src ? winrt::get_class_name(src).c_str() : L"(none)");
    }
    int n = Media::VisualTreeHelper::GetChildrenCount(o);
    for (int i = 0; i < n; i++)
        DumpTree(Media::VisualTreeHelper::GetChild(o, i), d + 1, c);
}

void LogScene() {
    auto window = Window::Current();
    auto content = window ? window.Content() : nullptr;
    if (!content) return;
    const wchar_t* names[] = { L"DisplayMessageUserControl", L"LockScreenUserControl",
        L"PicturePasswordLogonView", L"RequestCredentialUserControl",
        L"LockLogonImageGrid" };
    std::wstring s;
    bool msgShown = false;
    for (auto n : names) {
        auto o = FindByName(content, n, 0);
        auto fe = o ? o.try_as<FrameworkElement>() : nullptr;
        s += n;
        s += L"=";
        if (fe) {
            s += std::to_wstring((int)fe.Visibility()) + L"/" +
                 std::to_wstring((int)fe.ActualWidth());
            if (wcscmp(n, L"DisplayMessageUserControl") == 0 && fe.ActualWidth() > 0)
                msgShown = true;
        } else s += L"-";
        s += L" ";
    }
    if (g_debug && g_lockDumps < 2 && (!g_lockDumpTick || GetTickCount() - g_lockDumpTick > 3000)) {
        auto lockObj = FindByName(content, L"LockScreenUserControl", 0);
        auto lockFe = lockObj ? lockObj.try_as<FrameworkElement>() : nullptr;
        if (lockFe && lockFe.Visibility() == Visibility::Visible && lockFe.ActualWidth() > 0) {
            g_lockDumpTick = GetTickCount() | 1;
            g_lockDumps++;
            FileLog(L"Lock screen is visible, dumping the whole window tree (dump #%d):", g_lockDumps);
            int c = 0;
            DumpTree(content, 0, c);
        }
    }    
    if (s != g_lastScene) {
        g_lastScene = s;
        FileLog(L"SCENE (visibility/width, 0=Visible 1=Collapsed): %s", s.c_str());
    }
    if (msgShown && !g_dumpedMsg) {
        g_dumpedMsg = true;
        FileLog(L"DisplayMessage scene is visible, dumping tree:");
        int c = 0;
        DumpTree(content, 0, c);
    }
}

void Step() {
    if (g_failed) return;
    try {
        DWORD now = GetTickCount();
        bool light = now < g_lightUntil.load();

        double t = NowMs();
        if (g_lastStepMs > 0) {
            double gap = t - g_lastStepMs;
            if (gap > 50) {
                g_stalls++;
                if (gap > g_stallMax) g_stallMax = gap;
            }
        }
        g_lastStepMs = t;

        EnsureBitmap();

        // No frame yet: do NOT attach the (still black) bitmap to the UI.
        // If the decoder is dead or the timeout has passed, trip the fail-safe.
        if (g_seq == 0) {
            if (g_failSafe && (g_decodeDead || now - g_initTick >= g_failSafeMs))
                TripFailSafe(g_decodeDead ? L"decoder failed, no video frame produced"
                                          : L"no video frame before timeout");
            return;
        }

        if (g_seq != g_lastSeq && TryEnterCriticalSection(&g_cs)) {
            memcpy(g_pixels, g_shared.data(), g_frameBytes);
            g_lastSeq = g_seq;
            LeaveCriticalSection(&g_cs);
            g_wb.Invalidate();
        }

        bool both = g_imgA && g_imgB;
        DWORD interval = both ? (light ? 250u : 1000u) : (now - g_initTick < 5000 ? 30u : 100u);
        if (now - g_lastFind >= interval) {
            g_lastFind = now;
            auto window = Window::Current();
            auto content = window ? window.Content() : nullptr;
            if (content) {
                SceneNodes sn;
                CollectNodes(content, 0, sn);
                UpdateBrush(content, sn.msg);
                UpdatePasswordScene(sn.cred, sn.lock);
                auto a = sn.imgA;
                auto b = sn.imgB;
                g_imgA = a ? a.try_as<Controls::Image>() : nullptr;
                g_imgB = b ? b.try_as<Controls::Image>() : nullptr;
            } else {
                g_imgA = nullptr;
                g_imgB = nullptr;
            }

            if (g_imgA || g_imgB || g_brushOn || g_msgSceneUp) {
                g_everFound = true;
                g_missSince = 0;
                g_missTries = 0;
            } else {
                // Elements not found. During normal scene changes the elements
                // can disappear temporarily, so the fail-safe only trips if
                // the elements were NEVER found since the mod started (UI structure
                // changed), after enough attempts AND the timeout has passed.
                if (!g_missSince) g_missSince = now ? now : 1;
                g_missTries++;
                if (g_failSafe && !g_everFound && g_missTries >= kMinMissTries &&
                    now - g_missSince >= g_failSafeMs) {
                    TripFailSafe(L"LockLogonImage/SwapLockLogonImage not found (UI structure changed)");
                    return;
                }
            }
        }

        // Shutdown / restart status screen: keep the original background.
        const bool hideNow = g_hideOnShutdown && g_msgSceneUp;
        if (hideNow) RestoreImages();

        // Playback hold: no input for a while, or the video is hidden.
        bool idle = false;
        if (g_idleMs) {
            if (!g_lastInput) g_lastInput = now;
            idle = (DWORD)(now - g_lastInput) >= g_idleMs;
        }
        // Battery saver / low battery check, polled every 5 s
        {
            static DWORD s_lastBat = 0;
            if (!s_lastBat || now - s_lastBat >= 5000) {
                s_lastBat = now ? now : 1;
                SYSTEM_POWER_STATUS sps;
                bool bh = false, lowNow = false;
                if (GetSystemPowerStatus(&sps)) {
                    bool onBattery = g_lowBatOnAC || sps.ACLineStatus == 0;  // also true on AC if the toggle is on
                    static unsigned s_lastSig = 0xFFFFFFFFu;
                    unsigned sig = (unsigned)sps.ACLineStatus | ((unsigned)sps.BatteryFlag << 8) |
                                   ((unsigned)sps.SystemStatusFlag << 16) |
                                   ((unsigned)sps.BatteryLifePercent << 24);
                    if (sig != s_lastSig) {
                        s_lastSig = sig;
                        FileLog(L"Power: AC=%u batteryFlag=0x%02X sysStatusFlag=%u pct=%u (threshold=%d level=%d)",
                               (unsigned)sps.ACLineStatus, (unsigned)sps.BatteryFlag,
                               (unsigned)sps.SystemStatusFlag, (unsigned)sps.BatteryLifePercent,
                               g_pauseBatPct, g_lowBatLevel);
                    }                    
                    if (g_pauseBatPct > 0 && onBattery && sps.BatteryLifePercent != 255 &&
                        sps.BatteryLifePercent <= g_pauseBatPct) {
                        if (g_lowBatLevel == 3) bh = true;
                        else if (g_lowBatLevel >= 1) lowNow = true;
                    }
                }
                if (bh != g_batHold.load())
                    FileLog(L"Battery hold %s", bh ? L"ON" : L"OFF");
                g_batHold = bh;
                if (lowNow != g_lowBat.load())
                    FileLog(L"Low battery mode %s (level=%d)", lowNow ? L"ON" : L"OFF", g_lowBatLevel);
                g_lowBat = lowNow;
            }
        }
        bool hold = idle || hideNow || g_batHold.load() || (!g_playOnPassword && g_pwScene);
        if (hold != g_idlePaused.load()) {
            g_idlePaused = hold;
            FileLog(L"Playback hold %s (idle=%d hidden=%d)", hold ? L"ON" : L"OFF",
                   idle ? 1 : 0, hideNow ? 1 : 0);
        }

        bool ok = true;
        if (g_imgA && !hideNow) ok = Attach(g_imgA, true) && ok;
        if (g_imgB && !hideNow) ok = Attach(g_imgB, false) && ok;
        if (!ok) OnStepError(L"Attach failed: Source did not change");

        if (g_debug) {
            static DWORD lastScene = 0;
            if (now - lastScene >= 250) { lastScene = now; LogScene(); }
        }

        if (g_debug && now - g_lastLog > 5000) { g_lastLog = now; LogStats(); }
    } catch (winrt::hresult_error const& e) {
        g_imgA = nullptr;
        g_imgB = nullptr;
        OnStepError(e.message().c_str());
    } catch (...) {
        g_imgA = nullptr;
        g_imgB = nullptr;
        OnStepError(L"other exception (non-WinRT)");
    }
}

LRESULT CALLBACK GetMsgProc(int code, WPARAM w, LPARAM l) {
    if (code >= 0) {
        if (g_teardown) {
            if (!g_tornDown) Teardown();
        } else if (!g_stop && !g_failed) {
            MSG* m = (MSG*)l;
            if (m && (m->message == WM_KEYDOWN || m->message == WM_MOUSEMOVE ||
                      m->message == WM_LBUTTONDOWN ||
                      m->message == 0x0246 /* WM_POINTERDOWN */ ||
                      m->message == 0x0245 /* WM_POINTERUPDATE */))
                g_lastInput = GetTickCount();
            if (m && (m->message == WM_KEYDOWN || m->message == WM_LBUTTONDOWN ||
                      m->message == 0x0246 /* WM_POINTERDOWN */))
                g_lightUntil = GetTickCount() + 600000;
            Step();
        }
    }
    return CallNextHookEx(g_hook.load(), code, w, l);
}

BOOL CALLBACK EnumProc(HWND hwnd, LPARAM) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid != GetCurrentProcessId()) return TRUE;
    wchar_t cls[128] = {};
    GetClassNameW(hwnd, cls, 128);
    if (wcscmp(cls, L"LogonUI Logon Window") == 0) {
        g_wnd = hwnd;
        return FALSE;
    }
    return TRUE;
}

DWORD WINAPI Worker(LPVOID) {
    for (int i = 0; i < 3000 && !g_stop; i++) {
        g_wnd = nullptr;
        EnumWindows(EnumProc, 0);
        if (g_wnd) break;
        Sleep(10);
    }
    if (!g_wnd) { FileLog(L"LogonUI window not found"); return 0; }
    DWORD tid = GetWindowThreadProcessId(g_wnd, nullptr);
    HHOOK hk = SetWindowsHookExW(WH_GETMESSAGE, GetMsgProc, nullptr, tid);
    g_hook = hk;
    if (!hk) {
        FileLog(L"SetWindowsHookExW failed (error %lu), mod stopped", GetLastError());
        g_stop = true;
        g_wnd = nullptr;
        return 0;
    }
    FileLog(L"Window=%p thread=%u hook=%p", g_wnd, tid, hk);
    while (!g_stop && IsWindow(g_wnd)) {
        PostMessageW(g_wnd, WM_NULL, 0, 0);
        Sleep((g_idlePaused.load() || g_decoderDone.load() || !g_decThread) ? 1000
              : (GetTickCount() - g_initTick < 5000 ? 16 : 200));
    }
    // Exiting because of fail-safe / uninit / window gone: remove the hook so
    // the UI thread has no more overhead.
    UnhookOnce();
    g_wnd = nullptr;
    FileLog(L"Worker finished");
    return 0;
}

// ---------- Preview window (runs in the dedicated tool process) ----------
// The same mod file also runs in a dedicated tool process (windhawk.exe). There it does not touch the lock
// screen: it plays the video with the same fit / color / speed settings in a normal window.
static HANDLE g_prevThread = nullptr;
static DWORD g_prevTid = 0;
static HWND g_prevCtl = nullptr;   // hidden window: receives the hotkey and tray messages
static HWND g_prevWnd = nullptr;   // the visible preview window
static bool g_prevAutoOpen = false, g_prevTray = false, g_prevTopmost = true;
static int g_prevHotkey = 0;       // 0 = no hotkey, 1 = a valid hotkey text was read
static UINT g_prevHkMods = 0, g_prevHkVk = 0;   // parsed hotkey: MOD_* flags and virtual-key code
static std::vector<uint8_t> g_prevPx;
static bool g_prevShowOverlay = true;
static std::vector<uint32_t> g_ovPx;     // overlay scaled to the canvas, premultiplied BGRA
static FILETIME g_ovStamp = {};
static bool g_ovDirty = false;
static LONG g_prevLastSeq = 0;
static UINT g_msgTaskbar = 0;
static const wchar_t kPrevClass[] = L"LockScreenLiveWallpaperPreview";
static const wchar_t kPrevTitle[] = L"Lock Screen Live Wallpaper - Preview";
static const UINT kTrayMsg = WM_APP + 1;

// Turns text such as "Ctrl+Alt+P" into RegisterHotKey modifiers and a virtual-key code.
// Returns false (outputs untouched) when the text is empty or invalid.
// At least one modifier is required, otherwise a plain letter would be blocked in every program.
static bool ParseHotkey(const wchar_t* text, UINT& outMods, UINT& outVk) {
    if (!text) return false;
    std::wstring s;
    for (const wchar_t* c = text; *c; c++)
        if (*c != L' ' && *c != L'\t') s += (wchar_t)towupper(*c);
    if (s.empty()) return false;
    struct NamedKey { const wchar_t* name; UINT vk; };
    static const NamedKey kNamed[] = {
        { L"SPACE", VK_SPACE }, { L"TAB", VK_TAB }, { L"ENTER", VK_RETURN },
        { L"ESC", VK_ESCAPE }, { L"INSERT", VK_INSERT }, { L"DELETE", VK_DELETE },
        { L"HOME", VK_HOME }, { L"END", VK_END }, { L"PGUP", VK_PRIOR },
        { L"PGDN", VK_NEXT }, { L"UP", VK_UP }, { L"DOWN", VK_DOWN },
        { L"LEFT", VK_LEFT }, { L"RIGHT", VK_RIGHT } };
    UINT mods = 0, vk = 0;
    size_t pos = 0;
    while (pos <= s.size()) {
        size_t plus = s.find(L'+', pos);
        std::wstring tok = (plus == std::wstring::npos) ? s.substr(pos) : s.substr(pos, plus - pos);
        pos = (plus == std::wstring::npos) ? s.size() + 1 : plus + 1;
        if (tok.empty()) return false;   // "Ctrl+", "++" and similar
        if (tok == L"CTRL" || tok == L"CONTROL") mods |= MOD_CONTROL;
        else if (tok == L"ALT") mods |= MOD_ALT;
        else if (tok == L"SHIFT") mods |= MOD_SHIFT;
        else if (tok == L"WIN" || tok == L"WINDOWS") mods |= MOD_WIN;
        else {
            if (vk) return false;        // two main keys
            if (tok.size() == 1 && ((tok[0] >= L'A' && tok[0] <= L'Z') ||
                                    (tok[0] >= L'0' && tok[0] <= L'9'))) {
                vk = (UINT)tok[0];
            } else if (tok[0] == L'F' && tok.size() >= 2 && tok.size() <= 3) {
                int n = 0;
                for (size_t i = 1; i < tok.size(); i++) {
                    if (tok[i] < L'0' || tok[i] > L'9') return false;
                    n = n * 10 + (tok[i] - L'0');
                }
                if (n < 1 || n > 24) return false;
                vk = (UINT)(VK_F1 + n - 1);
            } else {
                for (const auto& k : kNamed)
                    if (tok == k.name) vk = k.vk;
            }
            if (!vk) return false;
        }
    }
    if (!vk || !mods) return false;
    outMods = mods;
    outVk = vk;
    return true;
}

// Loads overlay.bgra (written by the LockApp.exe side) and scales it to the canvas.
static bool PreviewLoadOverlay(bool force) {
    if (!g_prevShowOverlay) {
        if (!g_ovPx.empty()) { g_ovPx.clear(); g_ovDirty = true; }
        return false;
    }
    WIN32_FILE_ATTRIBUTE_DATA fa;
    if (!kOverlayFile[0] ||
        !GetFileAttributesExW(kOverlayFile, GetFileExInfoStandard, &fa)) {
        if (!g_ovPx.empty()) { g_ovPx.clear(); g_ovDirty = true; }
        return false;
    }
    if (!force && g_ovPx.size() == (size_t)kW * kH &&
        CompareFileTime(&fa.ftLastWriteTime, &g_ovStamp) == 0)
        return true;
    HANDLE f = CreateFileW(kOverlayFile, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE,
                           nullptr, OPEN_EXISTING, 0, nullptr);
    if (f == INVALID_HANDLE_VALUE) return false;
    CacheHdr hd = {};
    DWORD got = 0;
    bool ok = ReadFile(f, &hd, sizeof(hd), &got, nullptr) && got == sizeof(hd) &&
              hd.magic == kOvMagic && hd.w > 0 && hd.h > 0 && hd.w <= 4096 && hd.h <= 4096;
    std::vector<uint32_t> src;
    int w = (int)hd.w, h = (int)hd.h;
    if (ok) {
        src.resize((size_t)w * h);
        ok = ReadFile(f, src.data(), (DWORD)(src.size() * 4), &got, nullptr) &&
             got == src.size() * 4;
    }
    CloseHandle(f);
    if (!ok) { FileLog(L"Preview: overlay file unreadable"); return false; }

    // Box filter on premultiplied pixels (averaging them stays correct).
    std::vector<uint32_t> out((size_t)kW * kH);
    for (int y = 0; y < kH; y++) {
        int y0 = (int)((long long)y * h / kH);
        int y1 = (int)((long long)(y + 1) * h / kH);
        if (y1 <= y0) y1 = y0 + 1;
        if (y1 > h) y1 = h;
        for (int x = 0; x < kW; x++) {
            int x0 = (int)((long long)x * w / kW);
            int x1 = (int)((long long)(x + 1) * w / kW);
            if (x1 <= x0) x1 = x0 + 1;
            if (x1 > w) x1 = w;
            uint32_t sa = 0, sr = 0, sg = 0, sb = 0, cnt = 0;
            for (int yy = y0; yy < y1; yy++) {
                const uint32_t* row = src.data() + (size_t)yy * w;
                for (int xx = x0; xx < x1; xx++) {
                    uint32_t p = row[xx];
                    sa += p >> 24; sr += (p >> 16) & 255; sg += (p >> 8) & 255; sb += p & 255;
                    cnt++;
                }
            }
            out[(size_t)y * kW + x] = cnt
                ? (((sa / cnt) << 24) | ((sr / cnt) << 16) | ((sg / cnt) << 8) | (sb / cnt))
                : 0u;
        }
    }
    g_ovPx.swap(out);
    g_ovStamp = fa.ftLastWriteTime;
    g_ovDirty = true;
    FileLog(L"Preview: overlay loaded %dx%d -> %dx%d", w, h, kW, kH);
    return true;
}

// Draws the overlay on top of g_prevPx (premultiplied alpha over opaque video).
static void PreviewBlendOverlay() {
    size_t n = (size_t)kW * kH;
    if (g_ovPx.size() != n || g_prevPx.size() != g_frameBytes) return;
    uint32_t* d = (uint32_t*)g_prevPx.data();
    const uint32_t* o = g_ovPx.data();
    for (size_t i = 0; i < n; i++) {
        uint32_t s = o[i];
        uint32_t a = s >> 24;
        if (!a) continue;
        if (a == 255) { d[i] = s; continue; }
        uint32_t p = d[i], ia = 255 - a;
        uint32_t r = ((s >> 16) & 255) + ((((p >> 16) & 255) * ia + 127) / 255);
        uint32_t g = ((s >> 8) & 255) + ((((p >> 8) & 255) * ia + 127) / 255);
        uint32_t b = (s & 255) + (((p & 255) * ia + 127) / 255);
        if (r > 255) r = 255;
        if (g > 255) g = 255;
        if (b > 255) b = 255;
        d[i] = 0xFF000000u | (r << 16) | (g << 8) | b;
    }
}
static void PreviewSavePlacement() {
    if (!g_prevWnd || IsIconic(g_prevWnd)) return;
    RECT wr, cr;
    if (!GetWindowRect(g_prevWnd, &wr) || !GetClientRect(g_prevWnd, &cr)) return;
    Wh_SetIntValue(L"previewX", wr.left);
    Wh_SetIntValue(L"previewY", wr.top);
    Wh_SetIntValue(L"previewCW", cr.right);
}

static void PreviewCreateWindow() {
    int cw = Wh_GetIntValue(L"previewCW", 640);
    if (cw < 240) cw = 240;
    if (cw > 3840) cw = 3840;
    int ch = (int)((long long)cw * kH / kW);
    DWORD style = WS_OVERLAPPEDWINDOW;
    RECT rc = { 0, 0, cw, ch };
    AdjustWindowRect(&rc, style, FALSE);
    int x = Wh_GetIntValue(L"previewX", (int)CW_USEDEFAULT);
    int y = Wh_GetIntValue(L"previewY", (int)CW_USEDEFAULT);
    if (x != (int)CW_USEDEFAULT) {
        POINT pt = { x + 40, y + 40 };
        if (!MonitorFromPoint(pt, MONITOR_DEFAULTTONULL)) x = y = (int)CW_USEDEFAULT;
    }
    g_prevWnd = CreateWindowExW(g_prevTopmost ? WS_EX_TOPMOST : 0, kPrevClass, kPrevTitle,
                                style, x, y, rc.right - rc.left, rc.bottom - rc.top,
                                nullptr, nullptr, GetModuleHandleW(nullptr), nullptr);
    if (!g_prevWnd) {
        FileLog(L"Preview: CreateWindow failed (error %lu)", GetLastError());
        return;
    }
    {
        WTA_OPTIONS wo = { WTNCA_NODRAWICON, WTNCA_NODRAWICON };
        SetWindowThemeAttribute(g_prevWnd, WTA_NONCLIENT, &wo, sizeof(wo));
    }
    SetTimer(g_prevWnd, 1, 33, nullptr);
    FileLog(L"Preview: window created (client %dx%d, canvas %dx%d)", cw, ch, kW, kH);
}

static void PreviewShow() {
    FileLog(L"Preview: show requested");    
    if (!g_prevWnd) PreviewCreateWindow();
    if (!g_prevWnd) return;
    g_idlePaused = false;
    PreviewLoadOverlay(false);
    if (!g_decThread && !g_videoFile.empty() && !(g_paused && g_cacheHit))
        g_decThread = CreateThread(nullptr, 0, DecodeThread, nullptr, 0, nullptr);
    SetTimer(g_prevWnd, 1, 33, nullptr);
    ShowWindow(g_prevWnd, IsIconic(g_prevWnd) ? SW_RESTORE : SW_SHOW);
    SetForegroundWindow(g_prevWnd);
    FileLog(L"Preview: window shown");    
}

static void PreviewHide() {
    if (!g_prevWnd) return;
    PreviewSavePlacement();
    ShowWindow(g_prevWnd, SW_HIDE);
    KillTimer(g_prevWnd, 1);    
    g_idlePaused = true;   // the decoder parks itself while the window is hidden
}

static void PreviewToggle() {
    if (g_prevWnd && IsWindowVisible(g_prevWnd) && !IsIconic(g_prevWnd)) PreviewHide();
    else PreviewShow();
}

// The shared tray icon: the lock glyph alone in the blue to mauve gradient, clear background.
static HICON MakeTrayIcon() {
    int size = GetSystemMetricsForDpi(SM_CXSMICON, GetDpiForSystem());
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
    WCHAR g[2] = {(WCHAR)0xE72E, 0};
    DrawTextW(dc, g, 1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    GdiFlush();
    SelectObject(dc, oldFont);
    DeleteObject(font);
    SelectObject(dc, old);
    DeleteDC(dc);

    const float c0[3] = {0x89 / 255.f, 0xB4 / 255.f, 0xFA / 255.f};
    const float c1[3] = {0xCB / 255.f, 0xA6 / 255.f, 0xF7 / 255.f};
    uint32_t* px = (uint32_t*)bits;
    const uint32_t* gp = (const uint32_t*)glyphBits;
    for (int y = 0; y < size; y++)
        for (int x = 0; x < size; x++) {
            float t = (x + y) / (2.0f * (size - 1));
            if (t < 0.f) t = 0.f;
            if (t > 1.f) t = 1.f;
            float cov = ((gp[y * size + x] >> 8) & 0xFF) / 255.0f;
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

static HICON g_trayIcon = nullptr;

static void PreviewTrayAdd() {
    NOTIFYICONDATAW nid = {};
    nid.cbSize = sizeof(nid);
    nid.hWnd = g_prevCtl;
    nid.uID = 1;
    nid.uFlags = NIF_ICON | NIF_MESSAGE | NIF_TIP;
    nid.uCallbackMessage = kTrayMsg;
    if (!g_trayIcon) g_trayIcon = MakeTrayIcon();
    nid.hIcon = g_trayIcon ? g_trayIcon : LoadIconW(nullptr, IDI_APPLICATION);
    lstrcpynW(nid.szTip, L"Lock Screen Live Wallpaper preview", ARRAYSIZE(nid.szTip));
    Shell_NotifyIconW(NIM_ADD, &nid);
}

static void PreviewTrayRemove() {
    NOTIFYICONDATAW nid = {};
    nid.cbSize = sizeof(nid);
    nid.hWnd = g_prevCtl;
    nid.uID = 1;
    Shell_NotifyIconW(NIM_DELETE, &nid);
}

static const UINT kReloadMsg = WM_APP + 2;
static BOOL (*g_modInitFn)() = nullptr;   // set at the top of ModInitImpl so the preview can re-run it

// Applies changed settings without closing the preview window.
// Runs on the preview thread (called from PreviewProc), so it cannot race with the paint timer.
static bool PreviewReloadInPlace() {
    if (!g_modInitFn) return false;
    FileLog(L"Preview: applying settings in place");
    g_stop = true;
    if (g_decThread) {
        WaitForSingleObject(g_decThread, INFINITE);
        CloseHandle(g_decThread);
        g_decThread = nullptr;
    }
    g_stop = false;
    g_decoderDone = false;
    g_decodeDead = false;
    g_decPublished = false;
    g_frameDone = false;
    g_gpuActive = false;
    g_lowBat = false;
    g_seq = 0;
    g_videoFile.clear();
    g_isGif = false;
    const bool oldOpen = g_prevAutoOpen, oldTray = g_prevTray, oldTop = g_prevTopmost;
    const int oldHk = g_prevHotkey;
    const UINT oldHkMods = g_prevHkMods, oldHkVk = g_prevHkVk;
    g_modInitFn();   // re-reads every setting; the preview role never starts a second thread
    if (g_prevPx.size() != g_frameBytes) g_prevPx.assign(g_frameBytes, 0);
    if (g_videoFile.empty()) std::fill(g_prevPx.begin(), g_prevPx.end(), (uint8_t)0);
    g_prevLastSeq = 0;
    PreviewLoadOverlay(true);   // canvas size or the toggle may have changed
    // Apply the preview options that may have changed, all on this (the preview) thread.
    if (g_prevCtl) {
        if (oldHk != g_prevHotkey || oldHkMods != g_prevHkMods || oldHkVk != g_prevHkVk) {
            UnregisterHotKey(g_prevCtl, 1);
            if (g_prevHotkey) {
                if (RegisterHotKey(g_prevCtl, 1, g_prevHkMods | MOD_NOREPEAT, g_prevHkVk))
                    FileLog(L"Preview: hotkey registered");
                else
                    FileLog(L"Preview: RegisterHotKey failed (error %lu), maybe already in use", GetLastError());
            }
        }
        if (oldTray != g_prevTray) {
            if (g_prevTray) PreviewTrayAdd();
            else PreviewTrayRemove();
        }
    }
    if (g_prevWnd && oldTop != g_prevTopmost)
        SetWindowPos(g_prevWnd, g_prevTopmost ? HWND_TOPMOST : HWND_NOTOPMOST, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
    if (oldOpen != g_prevAutoOpen) {
        if (g_prevAutoOpen) PreviewShow();
        else PreviewHide();
    }    
    bool visible = g_prevWnd && IsWindowVisible(g_prevWnd) && !IsIconic(g_prevWnd);
    if (visible && !g_decThread && !g_videoFile.empty() && !(g_paused && g_cacheHit)) {
        g_idlePaused = false;
        g_decThread = CreateThread(nullptr, 0, DecodeThread, nullptr, 0, nullptr);
    }
    if (g_prevWnd) InvalidateRect(g_prevWnd, nullptr, FALSE);
    return true;
}

static LRESULT CALLBACK PreviewProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp) {
    if (hwnd == g_prevCtl) {
        if (msg == WM_HOTKEY) { PreviewToggle(); return 0; }
        if (msg == kReloadMsg) return PreviewReloadInPlace() ? 1 : 0;        
        if (msg == kTrayMsg) {
            if (lp == WM_LBUTTONUP) {
                // A double click sends two button-ups; it must not show and hide at once.
                static DWORD s_lastToggle = 0;
                const DWORD now = GetTickCount();
                if (s_lastToggle == 0 || now - s_lastToggle >= GetDoubleClickTime()) {
                    s_lastToggle = now;
                    PreviewToggle();
                }
            } else if (lp == WM_RBUTTONUP) {
                // The same glass menu as the wallpaper button, not a stock grey one.
                static const SuiteMenuRow rows[] = {
                    {1, L"", L"Show or hide the preview"},
                    {2, L"", L"Remove this tray icon"},
                };
                const int cmd = Suite_TrayMenu(hwnd, rows, 2);
                if (cmd == 1) PreviewToggle();
                else if (cmd == 2) PreviewTrayRemove();
            }
            return 0;
        }
        if (g_msgTaskbar && msg == g_msgTaskbar && g_prevTray) {
            PreviewTrayAdd();   // explorer restarted: the tray icon has to be added again
            return 0;
        }
        return DefWindowProcW(hwnd, msg, wp, lp);
    }
    switch (msg) {
    case WM_TIMER:
        { static int s_ovTick = 0; if (wp == 1 && ++s_ovTick % 60 == 0) PreviewLoadOverlay(false); }
        if (wp == 1 && (g_seq != g_prevLastSeq || g_ovDirty) && TryEnterCriticalSection(&g_cs)) {
            if (g_prevPx.size() == g_frameBytes && g_shared.size() == g_frameBytes)
                memcpy(g_prevPx.data(), g_shared.data(), g_frameBytes);
            g_prevLastSeq = g_seq;
            PreviewBlendOverlay();
            g_ovDirty = false;            
            LeaveCriticalSection(&g_cs);
            InvalidateRect(hwnd, nullptr, FALSE);
        }
        return 0;
    case WM_ERASEBKGND:
        return 1;
    case WM_PAINT: {
        PAINTSTRUCT ps;
        HDC realDc = BeginPaint(hwnd, &ps);
        HDC dc = realDc;
        RECT cr0;
        GetClientRect(hwnd, &cr0);
        BP_PAINTPARAMS bpp = { sizeof(bpp) };
        HDC bufDc = nullptr;
        HPAINTBUFFER hbuf = BeginBufferedPaint(realDc, &cr0, BPBF_TOPDOWNDIB, &bpp, &bufDc);
        if (hbuf && bufDc) dc = bufDc;   // draw into an ARGB buffer so it can be made opaque
        RECT cr;
        GetClientRect(hwnd, &cr);
        int cw = cr.right, ch = cr.bottom;
        if (cw > 0 && ch > 0 && g_prevPx.size() == g_frameBytes) {
            double sc = std::min((double)cw / kW, (double)ch / kH);
            int dw = (int)(kW * sc), dh = (int)(kH * sc);
            int dx = (cw - dw) / 2, dy = (ch - dh) / 2;
            BITMAPINFO bmi = {};
            bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
            bmi.bmiHeader.biWidth = kW;
            bmi.bmiHeader.biHeight = -kH;   // top-down
            bmi.bmiHeader.biPlanes = 1;
            bmi.bmiHeader.biBitCount = 32;
            bmi.bmiHeader.biCompression = BI_RGB;
            SetStretchBltMode(dc, HALFTONE);
            SetBrushOrgEx(dc, 0, 0, nullptr);
            StretchDIBits(dc, dx, dy, dw, dh, 0, 0, kW, kH, g_prevPx.data(), &bmi,
                          DIB_RGB_COLORS, SRCCOPY);
            HBRUSH blk = (HBRUSH)GetStockObject(BLACK_BRUSH);
            if (dx > 0) {
                RECT a = { 0, 0, dx, ch }, b = { dx + dw, 0, cw, ch };
                FillRect(dc, &a, blk);
                FillRect(dc, &b, blk);
            }
            if (dy > 0) {
                RECT a = { 0, 0, cw, dy }, b = { 0, dy + dh, cw, ch };
                FillRect(dc, &a, blk);
                FillRect(dc, &b, blk);
            }
        }
        if (g_videoFile.empty() && cw > 0 && ch > 0) {
            SetBkMode(dc, TRANSPARENT);
            SetTextColor(dc, RGB(255, 255, 255));
            RECT hintRc = { 8, 8, cw - 8, 40 };
            DrawTextW(dc, L"No video yet: set a video path in the mod settings", -1, &hintRc,
                      DT_LEFT | DT_SINGLELINE | DT_END_ELLIPSIS);
        }
        if (g_prevShowOverlay && g_ovPx.empty() && g_prevPx.size() == g_frameBytes) {
            SetBkMode(dc, TRANSPARENT);
            SetTextColor(dc, RGB(255, 255, 255));
            RECT tr = { 8, ch - 28, cw - 8, ch - 4 };
            DrawTextW(dc, L"No overlay yet: lock the PC once (Win+L) and wait 6 s to capture it", -1, &tr,
                      DT_LEFT | DT_SINGLELINE | DT_BOTTOM | DT_END_ELLIPSIS);
        }
        if (hbuf) {
            // Fully opaque, even when a translucency mod extends the glass into the client area.
            BufferedPaintSetAlpha(hbuf, &cr0, 255);
            EndBufferedPaint(hbuf, TRUE);
        }
        EndPaint(hwnd, &ps);
        return 0;
    }
    case WM_SIZING: {
        // keep the aspect ratio of the lock screen canvas
        RECT* r = (RECT*)lp;
        RECT nc = { 0, 0, 0, 0 };
        AdjustWindowRectEx(&nc, (DWORD)GetWindowLongW(hwnd, GWL_STYLE), FALSE,
                           (DWORD)GetWindowLongW(hwnd, GWL_EXSTYLE));
        int ncw = nc.right - nc.left, nch = nc.bottom - nc.top;
        int cw = (r->right - r->left) - ncw;
        int ch = (int)((long long)cw * kH / kW);
        if (wp == WMSZ_TOP || wp == WMSZ_TOPLEFT || wp == WMSZ_TOPRIGHT)
            r->top = r->bottom - (ch + nch);
        else
            r->bottom = r->top + ch + nch;
        return TRUE;
    }
    case WM_SIZE:
        g_idlePaused = (wp == SIZE_MINIMIZED);
        break;
    case WM_EXITSIZEMOVE:
        PreviewSavePlacement();
        break;
    case WM_KEYDOWN:
        if (wp == VK_ESCAPE) { PreviewHide(); return 0; }
        break;
    case WM_CLOSE:
        PreviewHide();   // hide instead of destroy: the hotkey / tray can bring it back
        return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static DWORD WINAPI PreviewThread(LPVOID) {
    g_prevPx.assign(g_frameBytes, 0);
    HINSTANCE hi = GetModuleHandleW(nullptr);
    BufferedPaintInit();    
    WNDCLASSW wc = {};
    wc.lpfnWndProc = PreviewProc;
    wc.hInstance = hi;
    wc.lpszClassName = kPrevClass;
    wc.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    if (!RegisterClassW(&wc)) {
        FileLog(L"Preview: RegisterClass failed (error %lu)", GetLastError());
        return 1;
    }
    g_prevCtl = CreateWindowExW(WS_EX_TOOLWINDOW, kPrevClass, L"", WS_POPUP, 0, 0, 0, 0,
                                nullptr, nullptr, hi, nullptr);
    g_msgTaskbar = RegisterWindowMessageW(L"TaskbarCreated");
    if (g_prevCtl) {
        if (g_prevHotkey) {
            UINT mods = g_prevHkMods | MOD_NOREPEAT, vk = g_prevHkVk;
            if (RegisterHotKey(g_prevCtl, 1, mods, vk)) FileLog(L"Preview: hotkey registered");
            else FileLog(L"Preview: RegisterHotKey failed (error %lu), maybe already in use", GetLastError());
        }
        if (g_prevTray) PreviewTrayAdd();
    }
    if (g_prevAutoOpen) {
        PreviewShow();
    }
    MSG m;
    while (GetMessageW(&m, nullptr, 0, 0) > 0) {
        TranslateMessage(&m);
        DispatchMessageW(&m);
    }
    // cleanup (window handles must be destroyed on the thread that created them)
    if (g_prevCtl) {
        UnregisterHotKey(g_prevCtl, 1);
        if (g_prevTray) PreviewTrayRemove();
    }
    if (g_prevWnd) {
        PreviewSavePlacement();
        DestroyWindow(g_prevWnd);
        g_prevWnd = nullptr;
    }
    if (g_prevCtl) {
        DestroyWindow(g_prevCtl);
        g_prevCtl = nullptr;
    }
    BufferedPaintUnInit();
    UnregisterClassW(kPrevClass, hi);
    FileLog(L"Preview: stopped");
    return 0;
}

// ---------- LockApp.exe overlay capture ----------
// Renders LockScreenTextContent (clock, date, status icons, media controls) to a
// transparent bitmap and saves it to overlay.bgra for the preview window.
static bool g_ovWanted = false;
static std::atomic<int> g_ovState{0};   // 0 = not yet, 1 = capture running, 2 = done
static std::atomic<int> g_ovRunning{0}; // captures whose coroutine has not finished yet (the session logic never touches it)
static DWORD g_ovLastTry = 0;
static DWORD g_ovSession = 0;           // when the current lock session was first seen
static DWORD g_ovLastMsg = 0;           // last time the hook ran (to detect a suspended LockApp)
static void SaveOverlay(const uint8_t* px, int w, int h) {
    CreateDirectoryW(kCacheDir, nullptr);
    HANDLE f = CreateFileW(kOverlayTmp, GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) {
        FileLog(L"Overlay: cannot write %s (error %lu)", kOverlayTmp, GetLastError());
        return;
    }
    CacheHdr hd = { kOvMagic, (uint32_t)w, (uint32_t)h, 0 };
    DWORD wr = 0;
    bool ok = WriteFile(f, &hd, sizeof(hd), &wr, nullptr) &&
              WriteFile(f, px, (DWORD)((size_t)w * h * 4), &wr, nullptr);
    CloseHandle(f);
    if (ok && MoveFileExW(kOverlayTmp, kOverlayFile, MOVEFILE_REPLACE_EXISTING))
        FileLog(L"Overlay: saved %dx%d to %s", w, h, kOverlayFile);
    else
        FileLog(L"Overlay: save failed (error %lu)", GetLastError());
}

// Renders the visible lock screen pieces one by one and puts each one at its real
// screen position (RenderTargetBitmap re-lays a big Grid out into a narrow column).
static winrt::fire_and_forget CaptureOverlayParts(UIElement root) {
    g_ovRunning++;
    struct RunGuard { ~RunGuard() { g_ovRunning--; } } runGuard;   // runs on every exit path of the coroutine    
    bool ok = false;
    try {
        auto rootFe = root.try_as<FrameworkElement>();      
        if (rootFe && rootFe.ActualWidth() > 0 && rootFe.ActualHeight() > 0) {
            struct Part { std::vector<uint32_t> px; int w = 0, h = 0, x = 0, y = 0; };
            std::vector<Part> parts;
            double scale = 0;
            const wchar_t* names[] = { L"Time", L"Date", L"BackplateBorder", L"MediaControlsContainer" };
            for (const wchar_t* name : names) {
                auto o = FindByName(root, name, 0);
                auto fe = o ? o.try_as<FrameworkElement>() : nullptr;
                if (!fe || fe.ActualWidth() <= 0 || fe.ActualHeight() <= 0 ||
                    fe.Visibility() != Visibility::Visible) continue;
                auto pt = fe.TransformToVisual(rootFe).TransformPoint(
                    winrt::Windows::Foundation::Point{ 0.0f, 0.0f });
                Media::Imaging::RenderTargetBitmap rtb;
                // The big clock glyphs overflow the TextBlock box and RenderTargetBitmap clips
                // to the element bounds, so give the text temporary room above and below.
                double padTop = 0, padBottom = 0;
                auto tbk = fe.try_as<Controls::TextBlock>();
                Thickness oldPad{};
                double oldH = fe.Height();
                bool heightChanged = false;
                if (tbk) {
                    oldPad = tbk.Padding();
                    FileLog(L"Overlay: %s fontSize=%.1f lineHeight=%.1f stacking=%d padding=(%.1f,%.1f,%.1f,%.1f) height=%.1f explicitHeight=%.1f",
                            name, tbk.FontSize(), tbk.LineHeight(), (int)tbk.LineStackingStrategy(),
                            oldPad.Left, oldPad.Top, oldPad.Right, oldPad.Bottom,
                            fe.ActualHeight(), oldH);
                    if (wcscmp(name, L"Time") == 0) { padTop = 90; padBottom = 40; }
                    else if (wcscmp(name, L"Date") == 0) { padTop = 8; padBottom = 8; }
                    if (padTop + padBottom > 0) {
                        tbk.Padding(Thickness{ oldPad.Left, oldPad.Top + padTop,
                                               oldPad.Right, oldPad.Bottom + padBottom });
                        if (!std::isnan(oldH) && oldH > 0) {
                            fe.Height(oldH + padTop + padBottom);
                            heightChanged = true;
                        }
                    }
                }
                bool renderedPart = false;
                try {
                    co_await rtb.RenderAsync(fe);
                    renderedPart = true;
                } catch (...) {}
                if (tbk) {
                    tbk.Padding(oldPad);          // always put the real layout back
                    if (heightChanged) fe.Height(oldH);
                }
                if (g_stop) { g_ovState = 0; co_return; }
                if (!renderedPart) continue;
                int pw = rtb.PixelWidth(), ph = rtb.PixelHeight();
                if (pw <= 0 || ph <= 0 || pw > 4096 || ph > 4096) continue;
                auto buf = co_await rtb.GetPixelsAsync();
                if (g_stop) { g_ovState = 0; co_return; }                
                winrt::com_ptr<IBufferByteAccess> bba;
                winrt::check_hresult(winrt::get_unknown(buf)->QueryInterface(
                    IID_IBufferByteAccess_, bba.put_void()));
                uint8_t* p = nullptr;
                winrt::check_hresult(bba->Buffer(&p));
                if (!p || buf.Length() < (uint32_t)pw * (uint32_t)ph * 4) continue;
                if (scale <= 0) {
                    scale = 0;
                    try {
                        auto xr = rootFe.XamlRoot();
                        if (xr) scale = xr.RasterizationScale();
                    } catch (...) {}
                    FileLog(L"Overlay: rasterScale=%.3f systemDpiScale=%.3f", scale, (double)GetDpiForSystem() / 96.0);
                    if (scale < 0.5 || scale > 4.0) scale = (double)GetDpiForSystem() / 96.0;
                    if (scale < 0.5 || scale > 4.0) scale = 1.0;
                }
                FileLog(L"Overlay: %s layout=(%.1f,%.1f %.1fx%.1f) bitmap=%dx%d px, dpiScale=%.2f", name, (double)pt.X, (double)pt.Y, fe.ActualWidth(), fe.ActualHeight(), pw, ph, scale);
                Part pr;
                pr.w = pw; pr.h = ph;
                pr.x = (wcscmp(name, L"MediaControlsContainer") == 0)
                           ? (int)lround((pt.X + fe.ActualWidth() * 0.5) * scale - pw * 0.5)
                           : (int)lround(rootFe.ActualWidth() * 0.5 * scale - pw * 0.5);
                pr.y = tbk ? (int)lround((pt.Y - padTop) * scale)
                           : (int)lround((pt.Y + fe.ActualHeight() * 0.5) * scale - ph * 0.5);
                pr.px.assign((const uint32_t*)p, (const uint32_t*)p + (size_t)pw * ph);
                FileLog(L"Overlay: part %s at (%d,%d) size %dx%d (element %dx%d)", name,
                        pr.x, pr.y, pw, ph, (int)fe.ActualWidth(), (int)fe.ActualHeight());
                parts.push_back(std::move(pr));
            }
            if (!parts.empty()) {
                int W = (int)lround(rootFe.ActualWidth() * scale);
                int H = (int)lround(rootFe.ActualHeight() * scale);
                if (W > 0 && H > 0 && W <= 4096 && H <= 4096) {
                    std::vector<uint32_t> canvas((size_t)W * H, 0u);
                    for (auto& pr : parts) {
                        for (int yy = 0; yy < pr.h; yy++) {
                            int cy = pr.y + yy;
                            if (cy < 0 || cy >= H) continue;
                            for (int xx = 0; xx < pr.w; xx++) {
                                int cx = pr.x + xx;
                                if (cx < 0 || cx >= W) continue;
                                uint32_t s = pr.px[(size_t)yy * pr.w + xx];
                                uint32_t a = s >> 24;
                                if (!a) continue;
                                uint32_t& d = canvas[(size_t)cy * W + cx];
                                if (a == 255) { d = s; continue; }
                                uint32_t ia = 255 - a;
                                uint32_t ra = a + ((d >> 24) * ia + 127) / 255;
                                uint32_t rr = ((s >> 16) & 255) + (((d >> 16) & 255) * ia + 127) / 255;
                                uint32_t rg = ((s >> 8) & 255) + (((d >> 8) & 255) * ia + 127) / 255;
                                uint32_t rb = (s & 255) + ((d & 255) * ia + 127) / 255;
                                if (ra > 255) ra = 255;
                                if (rr > 255) rr = 255;
                                if (rg > 255) rg = 255;
                                if (rb > 255) rb = 255;
                                d = (ra << 24) | (rr << 16) | (rg << 8) | rb;
                            }
                        }
                    }
                    size_t vis = 0;
                    for (size_t i = 0; i < canvas.size(); i++) if (canvas[i] >> 24) vis++;
                    FileLog(L"Overlay: composed %dx%d from %d parts, %zu visible pixels", W, H,
                            (int)parts.size(), vis);
                    if (vis > 0) {
                        SaveOverlay((const uint8_t*)canvas.data(), W, H);
                        ok = true;
                    }
                }
            } else {
                FileLog(L"Overlay: none of the parts could be rendered");
            }
        }
    } catch (winrt::hresult_error const& e) {
        FileLog(L"Overlay: capture failed: %s", e.message().c_str());
    } catch (...) {
        FileLog(L"Overlay: capture failed (other exception)");
    }
    g_ovState = ok ? 2 : 0;
}

static void OvWaitLog(int code, const wchar_t* why) {
    static int s_last = -1;
    if (code == s_last) return;   // log each reason only when it changes
    s_last = code;
    FileLog(L"Overlay: waiting (%s)", why);
}

static void TryStartOverlayCapture() {
    if (g_ovRunning.load() > 0) return;   // a previous capture is still pending    
    try {
        auto window = Window::Current();
        auto content = window ? window.Content() : nullptr;
        if (!content) { OvWaitLog(1, L"no XAML content"); return; }
        auto o = FindByName(content, L"LockScreenTextContent", 0);
        auto fe = o ? o.try_as<FrameworkElement>() : nullptr;
        if (!fe) { OvWaitLog(2, L"LockScreenTextContent not found"); return; }
        if (fe.ActualWidth() < 100) { OvWaitLog(3, L"LockScreenTextContent has no size"); return; }
        auto t = FindByName(content, L"Time", 0);
        auto tb = t ? t.try_as<Controls::TextBlock>() : nullptr;
        if (!tb) { OvWaitLog(4, L"Time TextBlock not found"); return; }
        if (tb.Text().empty()) { OvWaitLog(5, L"Time text is empty"); return; }
        if (tb.ActualWidth() <= 0) { OvWaitLog(6, L"Time has no width"); return; }
        g_ovState = 1;
        FileLog(L"Overlay: starting capture (%dx%d, visibility=%d, opacity=%.2f, time opacity=%.2f)",
                (int)fe.ActualWidth(), (int)fe.ActualHeight(), (int)fe.Visibility(),
                fe.Opacity(), tb.Opacity());
        CaptureOverlayParts(content);
    } catch (...) {
        FileLog(L"Overlay: exception while preparing the capture");
    }
}

// ---------- LockApp.exe probe (read-only: only logs its XAML tree) ----------
// The clock, date and status icons of the lock screen are drawn by LockApp.exe, not by LogonUI.
static bool g_lockAppRole = false;
static HANDLE g_probeThread = nullptr;
static std::atomic<HHOOK> g_probeHook{nullptr};
static DWORD g_probeStart = 0;
static int g_probeDumps = 0;
static HWND g_probeWnd = nullptr;

static LRESULT CALLBACK ProbeMsgProc(int code, WPARAM w, LPARAM l) {
    if (code >= 0 && !g_stop) {
        DWORD age = GetTickCount() - g_probeStart;
        DWORD nowT = GetTickCount();
        {
            // LockApp.exe stays alive between locks. The window becoming visible again,
            // or a long gap between hook calls (process was suspended), starts a new session.
            static bool s_vis = false;
            bool vis = false;
            try { auto w2 = Window::Current(); vis = w2 && w2.Visible(); } catch (...) {}
            if ((vis && !s_vis) || (g_ovLastMsg && nowT - g_ovLastMsg > 5000)) {
                g_ovSession = nowT;
                g_ovState = 0;
                FileLog(L"Overlay: new lock session (visible=%d)", vis ? 1 : 0);
            }
            s_vis = vis;
            g_ovLastMsg = nowT;
        }
        if (g_ovWanted && g_ovState == 0 && nowT - g_ovSession > 3500 && nowT - g_ovSession < 20000 &&
            GetTickCount() - g_ovLastTry > 1000) {
            g_ovLastTry = GetTickCount();
            TryStartOverlayCapture();
        }        
        // dump once about 2 s and once about 6 s after the hook was installed
        if (g_debug && ((g_probeDumps == 0 && age > 2000) || (g_probeDumps == 1 && age > 6000))) {
            g_probeDumps++;
            try {
                auto window = Window::Current();
                auto content = window ? window.Content() : nullptr;
                if (content) {
                    FileLog(L"LockApp: dumping the XAML tree (dump #%d)", g_probeDumps);
                    int c = 0;
                    DumpTree(content, 0, c);
                    FileLog(L"LockApp: dump #%d done (%d nodes)", g_probeDumps, c);
                } else {
                    FileLog(L"LockApp: no XAML content yet (dump #%d)", g_probeDumps);
                }
            } catch (...) {
                FileLog(L"LockApp: exception while dumping (dump #%d)", g_probeDumps);
            }
        }
    }
    return CallNextHookEx(g_probeHook.load(), code, w, l);
}

static BOOL CALLBACK ProbeEnum(HWND hwnd, LPARAM lp) {
    DWORD pid = 0;
    GetWindowThreadProcessId(hwnd, &pid);
    if (pid != GetCurrentProcessId()) return TRUE;
    wchar_t cls[128] = {};
    GetClassNameW(hwnd, cls, 128);
    if (wcscmp(cls, L"Windows.UI.Core.CoreWindow") == 0) {
        *(HWND*)lp = hwnd;
        return FALSE;
    }
    return TRUE;
}

static DWORD WINAPI ProbeThread(LPVOID) {
    HWND w = nullptr;
    for (int i = 0; i < 2000 && !g_stop && !w; i++) {   // wait up to about 20 s for the window
        EnumWindows(ProbeEnum, (LPARAM)&w);
        if (!w) Sleep(10);
    }
    if (!w) {
        FileLog(L"LockApp: CoreWindow not found");
        return 0;
    }
    DWORD tid = GetWindowThreadProcessId(w, nullptr);
    g_probeStart = GetTickCount();
    g_probeWnd = w;    
    g_ovSession = g_probeStart;    
    HHOOK hk = SetWindowsHookExW(WH_GETMESSAGE, ProbeMsgProc, nullptr, tid);
    g_probeHook = hk;
    if (!hk) {
        FileLog(L"LockApp: SetWindowsHookEx failed (error %lu)", GetLastError());
        return 0;
    }
    FileLog(L"LockApp: CoreWindow=%p thread=%lu, hook installed", w, tid);
    while (!g_stop && IsWindow(w)) {
        PostMessageW(w, WM_NULL, 0, 0);   // wake the UI thread so the hook runs
        Sleep(200);
    }
    HHOOK h = g_probeHook.exchange(nullptr);
    if (h) UnhookWindowsHookEx(h);
    FileLog(L"LockApp: probe finished");
    return 0;
}

static BOOL LockAppInit() {
    FileLog(L"LockApp: probe mode (reads the XAML tree, changes nothing)");
    g_probeThread = CreateThread(nullptr, 0, ProbeThread, nullptr, 0, nullptr);
    return TRUE;
}

static void EnsurePreviewThread() {
    if (g_previewRole && !g_prevThread)
        g_prevThread = CreateThread(nullptr, 0, PreviewThread, nullptr, 0, &g_prevTid);
}

BOOL ModInitImpl() {
    g_modInitFn = &ModInitImpl;
    {
        wchar_t exe0[MAX_PATH] = L"";
        GetModuleFileNameW(nullptr, exe0, MAX_PATH);
        const wchar_t* b0 = wcsrchr(exe0, L'\\');
        g_lockAppRole = _wcsicmp(b0 ? b0 + 1 : exe0, L"LockApp.exe") == 0;
    }
    if (g_lockAppRole) {
        g_ovWanted = Wh_GetIntSetting(L"lockScreen.preview.showOverlay") != 0;
        if (Wh_GetModStoragePath(kCacheDir, MAX_PATH) != 0) {
            size_t n = wcslen(kCacheDir);
            while (n > 0 && kCacheDir[n - 1] == L'\\') kCacheDir[--n] = 0;
            wsprintfW(g_logPath, L"%s\\debug.log", kCacheDir);
            wsprintfW(kOverlayFile, L"%s\\overlay.bgra", kCacheDir);
            wsprintfW(kOverlayTmp, L"%s\\overlay.tmp", kCacheDir);
            g_debug = Wh_GetIntSetting(L"lockScreen.debugLog") != 0;
        } else {
            g_ovWanted = false;
        }
        FileLog(L"Overlay: LockApp side wanted=%d, file=%s", g_ovWanted ? 1 : 0, kOverlayFile);
        if (!g_ovWanted && !g_debug) {
            FileLog(L"LockApp: overlay and debug log are off, mod idle");
            return FALSE;
        }        
        return LockAppInit();
    }
    if (Wh_GetModStoragePath(kCacheDir, MAX_PATH) == 0) {
        FileLog(L"Cannot get the mod storage folder, mod stopped");
        return FALSE;
    }
    size_t dirLen = wcslen(kCacheDir);
    while (dirLen > 0 && kCacheDir[dirLen - 1] == L'\\') kCacheDir[--dirLen] = 0;
    wsprintfW(g_logPath, L"%s\\debug.log", kCacheDir);
    wsprintfW(kLastFile, L"%s\\last.bgra", kCacheDir);
    wsprintfW(kLastTmp, L"%s\\last.tmp", kCacheDir);
    wsprintfW(kOverlayFile, L"%s\\overlay.bgra", kCacheDir);
    wsprintfW(kOverlayTmp, L"%s\\overlay.tmp", kCacheDir);    
    g_debug = Wh_GetIntSetting(L"lockScreen.debugLog") != 0;
    FileLog(L"Storage: %s", kCacheDir);
    {
        g_previewRole = g_toolProcess;
    }
    if (g_previewRole) {
        g_prevAutoOpen = Wh_GetIntSetting(L"lockScreen.preview.enabled") != 0;
        g_prevTray = Wh_GetIntSetting(L"lockScreen.preview.trayIcon") != 0;
        g_prevTopmost = Wh_GetIntSetting(L"lockScreen.preview.alwaysOnTop") != 0;
        g_prevShowOverlay = Wh_GetIntSetting(L"lockScreen.preview.showOverlay") != 0;        
        g_prevHotkey = 0; g_prevHkMods = 0; g_prevHkVk = 0;
        PCWSTR hk = Wh_GetStringSetting(L"lockScreen.preview.hotkey");
        if (hk) {
            if (ParseHotkey(hk, g_prevHkMods, g_prevHkVk)) g_prevHotkey = 1;
            else if (hk[0]) FileLog(L"Preview: hotkey \"%s\" is not valid (use for example Ctrl+Alt+P), hotkey disabled", hk);
            Wh_FreeStringSetting(hk);
        }
        FileLog(L"Preview: role active (open=%d tray=%d hotkey=%d)", g_prevAutoOpen ? 1 : 0,
               g_prevTray ? 1 : 0, g_prevHotkey);
    }    
    {
        FILETIME cr, ex, kr, us, nw;
        GetProcessTimes(GetCurrentProcess(), &cr, &ex, &kr, &us);
        GetSystemTimeAsFileTime(&nw);
        ULONGLONG a = (((ULONGLONG)nw.dwHighDateTime << 32) | nw.dwLowDateTime) -
                      (((ULONGLONG)cr.dwHighDateTime << 32) | cr.dwLowDateTime);
        DWORD sid = 0;
        ProcessIdToSessionId(GetCurrentProcessId(), &sid);
        FileLog(L"=== MOD INIT === process age=%llu ms, session=%lu", a / 10000, sid);
    }
    PCWSTR p = Wh_GetStringSetting(L"lockScreen.general.videoPath");
    std::wstring path = Clean(p ? p : L"");
    Wh_FreeStringSetting(p);
    int w = Wh_GetIntSetting(L"lockScreen.performance.width");
    g_pauseBatPct = ClampInt(Wh_GetIntSetting(L"lockScreen.power.lowBatteryPercent"), 0, 100);
    {
        g_lowBatOnAC = Wh_GetIntSetting(L"lockScreen.power.lowBatteryOnAC") != 0;
        PCWSTR ll = Wh_GetStringSetting(L"lockScreen.power.lowBatteryLevel");
        g_lowBatLevel = 2;
        if (ll) {
            if (wcscmp(ll, L"off") == 0) g_lowBatLevel = 0;
            else if (wcscmp(ll, L"light") == 0) g_lowBatLevel = 1;
            else if (wcscmp(ll, L"maximum") == 0) g_lowBatLevel = 3;
            Wh_FreeStringSetting(ll);
        }
        // A new LogonUI starts on every lock, so check the battery right now.
        SYSTEM_POWER_STATUS sps0;
        if (g_pauseBatPct > 0 && (g_lowBatLevel == 1 || g_lowBatLevel == 2) &&
            GetSystemPowerStatus(&sps0) && (g_lowBatOnAC || sps0.ACLineStatus == 0) &&
            sps0.BatteryLifePercent != 255 && sps0.BatteryLifePercent <= g_pauseBatPct)
            g_lowBat = true;
    }
    if (g_lowBat && g_lowBatLevel == 2 && w > 960) w = 960;
    FileLog(L"Low battery: level=%d (0 off,1 light,2 balanced,3 maximum) threshold=%d%% startupLow=%d",
           g_lowBatLevel, g_pauseBatPct, g_lowBat.load() ? 1 : 0);
    if (g_previewRole && w > 960) w = 960;   // the preview window is small, no need for a big canvas
    if (w < 320) w = 320;
    if (w > 1920) w = 1920;
    kW = (w / 2) * 2;
    g_screenW = GetSystemMetrics(SM_CXSCREEN);
    g_screenH = GetSystemMetrics(SM_CYSCREEN);
    if (g_screenW < 320 || g_screenH < 200) { g_screenW = 1920; g_screenH = 1080; }
    kH = (int)((long long)kW * g_screenH / g_screenW) / 2 * 2;
    if (kH < 180) kH = 180;
    if (kH > 4096) kH = 4096;
    g_frameBytes = (size_t)kW * kH * 4;
    g_shared.assign(g_frameBytes, 0);    
    LoadColorSettings();
    {
        PCWSTR fm = Wh_GetStringSetting(L"lockScreen.general.fitMode");
        g_fitMode = kFitCover;
        if (fm) {
            if (wcscmp(fm, L"fill") == 0) g_fitMode = kFitFill;
            else if (wcscmp(fm, L"fit") == 0) g_fitMode = kFitFit;
            else if (wcscmp(fm, L"center") == 0) g_fitMode = kFitCenter;
            Wh_FreeStringSetting(fm);
        }
    }
    g_audioVol = ClampInt(Wh_GetIntSetting(L"lockScreen.general.audioVolume"), 0, 100);
    g_audioWanted = g_audioVol > 0;
    g_idleMs = (DWORD)ClampInt(Wh_GetIntSetting(L"lockScreen.power.idlePauseSeconds"), 0, 86400) * 1000u;
    g_hideOnShutdown = Wh_GetIntSetting(L"lockScreen.screens.showOnShutdown") == 0;
    g_playOnPassword = Wh_GetIntSetting(L"lockScreen.screens.playOnPasswordScreen") != 0;
    g_hwDecode = Wh_GetIntSetting(L"lockScreen.performance.hwDecode") != 0;
    // low battery settings are read near the top of this function (before the render width)
    {
        PCWSTR fo = Wh_GetStringSetting(L"lockScreen.general.folderOrder");
        g_folderOrder = 0;
        if (fo) {
            if (wcscmp(fo, L"sequential") == 0) g_folderOrder = 1;
            else if (wcscmp(fo, L"fixed") == 0) g_folderOrder = 2;
            Wh_FreeStringSetting(fo);
        }
    }    
    FileLog(L"Fit=%d audio=%d vol=%d idle=%lu ms hideOnShutdown=%d", g_fitMode,
           g_audioWanted ? 1 : 0, g_audioVol, g_idleMs, g_hideOnShutdown ? 1 : 0);

    g_initTick = GetTickCount();
    FileLog(L"Fail-safe: %s, timeout %lu ms", g_failSafe ? L"ON" : L"OFF", g_failSafeMs);

    g_paused = Wh_GetIntSetting(L"lockScreen.power.paused") != 0;
    g_debug = Wh_GetIntSetting(L"lockScreen.debugLog") != 0;
    {
        PCWSTR bm = Wh_GetStringSetting(L"lockScreen.screens.bootMode");
        bool still = !bm || wcscmp(bm, L"play") != 0;
        Wh_FreeStringSetting(bm);
        g_bootStillMs = (DWORD)ClampInt(Wh_GetIntSetting(L"lockScreen.screens.bootStillSeconds"), 10, 1800) * 1000u;
        g_bootStill = still && GetTickCount64() < (ULONGLONG)g_bootStillMs;
        g_saveLast = still;
        FileLog(L"Uptime %llu s, bootMode=%s", GetTickCount64() / 1000,
               still ? L"still" : L"play");
    }

    if (g_previewRole) { g_bootStill = false; g_saveLast = false; }
    static bool s_csReady = false;   // ModInit can run again for the in-place preview reload
    if (!s_csReady) { InitializeCriticalSection(&g_cs); s_csReady = true; }    
    if (path.empty()) {
        FileLog(L"videoPath is empty. Set it in the mod settings.");
        EnsurePreviewThread();        
        return TRUE;
    }
    g_videoFile = PickVideo(path);
    if (g_videoFile.empty()) { EnsurePreviewThread(); return TRUE; }
    {
        size_t dot = g_videoFile.find_last_of(L'.');
        std::wstring ext = (dot == std::wstring::npos) ? L"" : g_videoFile.substr(dot + 1);
        g_isGif = _wcsicmp(ext.c_str(), L"gif") == 0;
    }    
    FileLog(L"Video: %s (render %dx%d)%s", g_videoFile.c_str(), kW, kH,
           g_paused ? L" [PAUSE]" : L"");

    g_shared.assign(g_frameBytes, 0);
    BuildCachePath();
    g_cacheHit = LoadCache();
    if (g_cacheHit) ApplyColor((uint32_t*)g_shared.data(), (size_t)kW * kH);    
    g_needSave = !g_cacheHit;
    if (g_previewRole) g_needSave = false;    
    FileLog(L"First-frame cache: %s", g_cacheHit ? L"HIT (used directly)"
                                                   : L"none yet");
    if (g_bootStill) {
        if (LoadLast()) {
            g_cacheHit = true;
            g_needSave = false;
            FileLog(L"Boot: showing last frame, decoder not started");
        } else {
            g_bootStill = false;
            FileLog(L"Boot: no saved last frame, playing normally");
        }
    }
    if (!(g_paused && g_cacheHit) && !g_bootStill && !g_previewRole) {
        uint64_t fp = Fnv(path + L"|" + std::to_wstring(kW) + L"|" +
                          std::to_wstring(g_fitMode) + L"|" +
                          std::to_wstring(g_hwDecode ? 1 : 0));
        int key = (int)(fp ^ (fp >> 32));
        if (Wh_GetIntValue(L"pendingKey", 0) != key) {
            Wh_SetIntValue(L"pendingKey", key);
            Wh_SetIntValue(L"pendingStarts", 0);
        }
        int pending = Wh_GetIntValue(L"pendingStarts", 0);
        if (pending >= 2) {
            FileLog(L"Two LogonUI sessions in a row ended before the decoder produced a frame; playback disabled. Change the video path, render width, fit mode or hardware decoding to try again.");
            return TRUE;
        }
        Wh_SetIntValue(L"pendingStarts", pending + 1);
        g_audioDone = !(g_audioWanted && !g_paused && g_speed == 100);
    }
    if (g_previewRole) {
        // The decoder starts lazily the first time the preview window is shown.
        EnsurePreviewThread();
        return TRUE;
    }
    // Pause mode with a cache hit: no decoder needed at all
    if (!(g_paused && g_cacheHit) && !g_bootStill)
        g_decThread = CreateThread(nullptr, 0, DecodeThread, nullptr, 0, nullptr);
    // Audio only while the video really plays at normal speed.
    if (g_audioWanted && g_decThread && !g_paused && g_speed == 100 && !g_isGif)
        g_audioThread = CreateThread(nullptr, 0, AudioThread, nullptr, 0, nullptr);
    else if (g_audioWanted)
        FileLog(L"Audio not started (needs 100%% speed, no pause / boot still frame)");
    if (!g_audioThread) { g_audioDone = true; TryClearPending(); }
    g_thread = CreateThread(nullptr, 0, Worker, nullptr, 0, nullptr);
    return TRUE;
}

void ModUninitImpl() {
    FileLog(L"=== MOD UNINIT ===");
    if (g_lockAppRole) {
        g_stop = true;
        if (g_probeThread) {
            WaitForSingleObject(g_probeThread, INFINITE);
            CloseHandle(g_probeThread);
            g_probeThread = nullptr;
        }
        HWND pw = g_probeWnd;
        if (pw && IsWindow(pw)) {
            DWORD_PTR r = 0;
            SendMessageTimeoutW(pw, WM_NULL, 0, 0, SMTO_ABORTIFHUNG, 5000, &r);   // barrier: no hook call still running
        }
        // wait for a pending overlay capture (its continuation finishes on LockApp's UI thread)
        for (int i = 0; i < 100 && g_ovRunning.load() > 0; i++) Sleep(50);
        if (g_ovRunning.load() > 0) FileLog(L"Overlay: capture still pending at uninit");
        else if (pw && IsWindow(pw)) {
            DWORD_PTR r2 = 0;
            SendMessageTimeoutW(pw, WM_NULL, 0, 0, SMTO_ABORTIFHUNG, 5000, &r2);   // second barrier: the continuation has fully returned
        }
    }    
    if (g_previewRole && g_prevThread) {
        g_stop = true;
        for (int i = 0; i < 50 && !PostThreadMessageW(g_prevTid, WM_QUIT, 0, 0); i++) Sleep(10);
        WaitForSingleObject(g_prevThread, INFINITE);
        CloseHandle(g_prevThread);
        g_prevThread = nullptr;
    }    
    // 1) Ask the UI thread to restore the original images and release the XAML objects
    //    (if the fail-safe already ran, g_tornDown is true and this loop is skipped)
    g_teardown = true;
    HWND w = g_wnd;
    for (int i = 0; i < 60 && !g_tornDown && w && IsWindow(w); i++) {
        PostMessageW(w, WM_NULL, 0, 0);
        Sleep(50);
    }
    // 2) Stop the threads
    g_stop = true;
    if (g_thread) {
        if (WaitForSingleObject(g_thread, INFINITE) != WAIT_OBJECT_0) {
            FileLog(L"Worker did not stop in time");
        }
        CloseHandle(g_thread);
        g_thread = nullptr;
    }
    if (g_audioThread) {
        if (WaitForSingleObject(g_audioThread, INFINITE) != WAIT_OBJECT_0) {
            FileLog(L"Audio thread did not stop in time");
        }
        CloseHandle(g_audioThread);
        g_audioThread = nullptr;
    }
    if (g_decThread) {
        if (WaitForSingleObject(g_decThread, INFINITE) != WAIT_OBJECT_0) {
            FileLog(L"Decoder did not stop in time");
        }
        CloseHandle(g_decThread);
        g_decThread = nullptr;
    }
    // 3) Remove the hook (safe to call twice; the Worker may already have removed it)
    UnhookOnce();
    if (w && IsWindow(w)) SendMessageW(w, WM_NULL, 0, 0);  // when this returns, no hook call is still running
}

// ---------- Tool-mod glue: the preview runs in a dedicated process ----------
BOOL ToolInit() {
    g_toolProcess = true;
    // PreviewThread (hidden control window + message loop) keeps this process alive.
    return ModInitImpl();
}

void ToolSettingsChanged() {
    // Everything is applied on the preview thread: video, hotkey, tray, topmost, show/hide.
    if (!g_prevCtl) return;
    DWORD_PTR res = 0;
    SendMessageTimeoutW(g_prevCtl, kReloadMsg, 0, 0, SMTO_ABORTIFHUNG, 15000, &res);
}

void ToolUninit() {
    ModUninitImpl();
}
}  // namespace lockscreen

// ---------------------------------------------------------------------------
// Module: noExplorer (Visible Wallpaper without explorer.exe 1.0)
// Original author: RandomGuy5747 (https://github.com/RandomGuy5747). The original states no
// license. This module is the original code, moved into its own namespace.
// ---------------------------------------------------------------------------
namespace noexplorer {
// ============================================================
// WIC identifiers
// ============================================================
static const GUID kClsidWicImagingFactory =
{
    0xCACAF262, 0x9370, 0x4615,
    {0xA1, 0x3B, 0x9F, 0x55, 0x39, 0xDA, 0x4C, 0x0A}
};
static const GUID kIidWicImagingFactory =
{
    0xEC5EC8A9, 0xC395, 0x4314,
    {0x9C, 0x77, 0x54, 0xD7, 0xA9, 0x35, 0xFF, 0x70}
};
static const GUID kWicPixelFormat32bppBGR =
{
    0x6FDDC324, 0x4E03, 0x4BFE,
    {0xB1, 0x85, 0x3D, 0x77, 0x76, 0x8D, 0xC9, 0x0E}
};
// ============================================================
// Globals
// ============================================================
static HWND g_window = nullptr;
static HWND g_broadcastWindow = nullptr;
static HANDLE g_thread = nullptr;
static HANDLE g_readyEvent = nullptr;
static DWORD g_threadId = 0;
static bool g_threadInitResult = false;
static HBITMAP g_bitmap = nullptr;
static std::wstring g_wallpaperPath;
static FILETIME g_wallpaperLastWriteTime = {};
static DWORD g_wallpaperFileSizeHigh = 0;
static DWORD g_wallpaperFileSizeLow = 0;
static bool g_windowVisible = false;
static RECT g_lastWindowRect = {};
static DWORD g_wallpaperStyle = 10;
static bool g_tileWallpaper = false;
static const UINT_PTR TIMER_SHELL_STARTUP_GRACE = 2;
static const UINT WM_RECREATE_WINDOW = WM_APP + 11;
static UINT g_taskbarCreatedMsg = 0;
static HANDLE g_shellProcess = nullptr;
static const wchar_t g_windowClassName[] =
    L"WindhawkIndependentDesktopWallpaper";
static std::atomic<bool> g_threadStopping{false};
// Keep the independent wallpaper visible briefly after the shell desktop
// window appears. This bridges the short interval before Explorer paints the
// desktop wallpaper. If the shell was already running when the mod starts,
// no grace period is used.
static const UINT SHELL_STARTUP_GRACE_PERIOD = 2500;
static bool g_shellStateInitialized = false;
static bool g_shellWasRunning = false;
static bool g_shellStartupGraceActive = false;
// ============================================================
// Get wallpaper path
// ============================================================
static bool GetWallpaperPath(
    WCHAR* path,
    DWORD pathCount)
{
    if (!path || pathCount == 0)
        return false;
    path[0] = L'\0';
    // SPI_GETDESKWALLPAPER reports the wallpaper currently selected by
    // Windows. Prefer it over the registry because the registry can briefly
    // contain an older value while the Personalization UI is applying a change.
    if (SystemParametersInfoW(
            SPI_GETDESKWALLPAPER,
            pathCount,
            path,
            0) &&
        path[0] != L'\0')
    {
        path[pathCount - 1] = L'\0';
        return true;
    }
    // Registry fallback for shell configurations where SPI_GETDESKWALLPAPER
    // does not return a usable path.
    HKEY desktopKey = nullptr;
    LONG result = RegOpenKeyExW(
        HKEY_CURRENT_USER,
        L"Control Panel\\Desktop",
        0,
        KEY_QUERY_VALUE,
        &desktopKey);
    if (result != ERROR_SUCCESS)
        return false;
    DWORD type = 0;
    DWORD bytes = pathCount * sizeof(WCHAR);
    result = RegQueryValueExW(
        desktopKey,
        L"Wallpaper",
        nullptr,
        &type,
        reinterpret_cast<BYTE*>(path),
        &bytes);
    RegCloseKey(desktopKey);
    if (result != ERROR_SUCCESS ||
        (type != REG_SZ && type != REG_EXPAND_SZ) ||
        path[0] == L'\0')
    {
        path[0] = L'\0';
        return false;
    }
    path[pathCount - 1] = L'\0';
    if (type == REG_EXPAND_SZ)
    {
        WCHAR expanded[MAX_PATH * 4] = {};
        DWORD length = ExpandEnvironmentStringsW(
            path,
            expanded,
            ARRAYSIZE(expanded));
        if (length > 0 && length <= ARRAYSIZE(expanded))
            wcscpy_s(path, pathCount, expanded);
    }
    return path[0] != L'\0';
}
// ============================================================
// Read wallpaper settings
// ============================================================
static DWORD ReadDesktopDwordString(
    const wchar_t* valueName,
    DWORD defaultValue)
{
    WCHAR buffer[32] = {};
    DWORD type = 0;
    DWORD bytes = sizeof(buffer);
    LONG result = RegGetValueW(
        HKEY_CURRENT_USER,
        L"Control Panel\\Desktop",
        valueName,
        RRF_RT_REG_SZ | RRF_RT_REG_DWORD,
        &type,
        buffer,
        &bytes);
    if (result != ERROR_SUCCESS)
        return defaultValue;
    if (type == REG_DWORD &&
        bytes >= sizeof(DWORD))
    {
        return *reinterpret_cast<DWORD*>(buffer);
    }
    if (type == REG_SZ)
    {
        WCHAR* end = nullptr;
        unsigned long parsed =
            wcstoul(buffer, &end, 10);
        if (end != buffer)
            return static_cast<DWORD>(parsed);
    }
    return defaultValue;
}
static void ReadWallpaperLayoutSettings()
{
    g_wallpaperStyle =
        ReadDesktopDwordString(L"WallpaperStyle", 10);
    g_tileWallpaper =
        ReadDesktopDwordString(L"TileWallpaper", 0) != 0;
}
// ============================================================
// Load wallpaper
// ============================================================
static bool LoadWallpaper(bool forceReload = false)
{
    WCHAR path[MAX_PATH] = {};
    if (!GetWallpaperPath(path, ARRAYSIZE(path)))
        return false;
    DWORD previousStyle = g_wallpaperStyle;
    bool previousTileWallpaper = g_tileWallpaper;
    ReadWallpaperLayoutSettings();
    const bool layoutChanged =
        previousStyle != g_wallpaperStyle ||
        previousTileWallpaper != g_tileWallpaper;
    WIN32_FILE_ATTRIBUTE_DATA fileData = {};
    if (!GetFileAttributesExW(
            path,
            GetFileExInfoStandard,
            &fileData))
    {
        Wh_Log(
            L"Wallpaper file unavailable: %s (%lu)",
            path,
            GetLastError());
        return false;
    }
    std::wstring newPath(path);
    const bool sameFile =
        g_bitmap &&
        newPath == g_wallpaperPath &&
        CompareFileTime(
            &fileData.ftLastWriteTime,
            &g_wallpaperLastWriteTime) == 0 &&
        fileData.nFileSizeHigh == g_wallpaperFileSizeHigh &&
        fileData.nFileSizeLow == g_wallpaperFileSizeLow;
    if (sameFile && !forceReload)
    {
        if (layoutChanged && g_window)
            InvalidateRect(g_window, nullptr, FALSE);
        return true;
    }
    IWICImagingFactory* factory = nullptr;
    IWICBitmapDecoder* decoder = nullptr;
    IWICBitmapFrameDecode* frame = nullptr;
    IWICFormatConverter* converter = nullptr;
    HBITMAP newBitmap = nullptr;
    bool loaded = false;
    HRESULT hr = CoCreateInstance(
        kClsidWicImagingFactory,
        nullptr,
        CLSCTX_INPROC_SERVER,
        kIidWicImagingFactory,
        reinterpret_cast<void**>(&factory));
    do
    {
        if (FAILED(hr) || !factory)
            break;
        hr = factory->CreateDecoderFromFilename(
            path,
            nullptr,
            GENERIC_READ,
            WICDecodeMetadataCacheOnLoad,
            &decoder);
        if (FAILED(hr) || !decoder)
            break;
        hr = decoder->GetFrame(0, &frame);
        if (FAILED(hr) || !frame)
            break;
        hr = factory->CreateFormatConverter(&converter);
        if (FAILED(hr) || !converter)
            break;
        hr = converter->Initialize(
            frame,
            kWicPixelFormat32bppBGR,
            WICBitmapDitherTypeNone,
            nullptr,
            0.0,
            WICBitmapPaletteTypeCustom);
        if (FAILED(hr))
            break;
        UINT width = 0;
        UINT height = 0;
        hr = converter->GetSize(&width, &height);
        if (FAILED(hr) ||
            width == 0 || height == 0 ||
            width > 16384 || height > 16384)
        {
            break;
        }
        BITMAPINFO bitmapInfo = {};
        bitmapInfo.bmiHeader.biSize =
            sizeof(BITMAPINFOHEADER);
        bitmapInfo.bmiHeader.biWidth =
            static_cast<LONG>(width);
        bitmapInfo.bmiHeader.biHeight =
            -static_cast<LONG>(height);
        bitmapInfo.bmiHeader.biPlanes = 1;
        bitmapInfo.bmiHeader.biBitCount = 32;
        bitmapInfo.bmiHeader.biCompression = BI_RGB;
        void* pixelBuffer = nullptr;
        newBitmap = CreateDIBSection(
            nullptr,
            &bitmapInfo,
            DIB_RGB_COLORS,
            &pixelBuffer,
            nullptr,
            0);
        if (!newBitmap || !pixelBuffer)
            break;
        UINT stride = width * 4;
        UINT bufferSize = stride * height;
        hr = converter->CopyPixels(
            nullptr,
            stride,
            bufferSize,
            static_cast<BYTE*>(pixelBuffer));
        if (FAILED(hr))
            break;
        loaded = true;
    } while (false);
    if (converter)
        converter->Release();
    if (frame)
        frame->Release();
    if (decoder)
        decoder->Release();
    if (factory)
        factory->Release();
    if (!loaded)
    {
        if (newBitmap)
            DeleteObject(newBitmap);
        return false;
    }
    HBITMAP oldBitmap = g_bitmap;
    g_bitmap = newBitmap;
    g_wallpaperPath = newPath;
    g_wallpaperLastWriteTime = fileData.ftLastWriteTime;
    g_wallpaperFileSizeHigh = fileData.nFileSizeHigh;
    g_wallpaperFileSizeLow = fileData.nFileSizeLow;
    if (oldBitmap)
        DeleteObject(oldBitmap);
    Wh_Log(L"Wallpaper loaded: %s", path);
    if (g_window)
        InvalidateRect(g_window, nullptr, FALSE);
    return true;
}
// ============================================================
// Shell detection
// ============================================================
static bool IsShellRunning()
{
    return GetShellWindow() != nullptr;
}
// Called at startup and whenever TaskbarCreated is received. The process
// handle is signaled as soon as the current session's shell process exits.
static void TrackShellProcess()
{
    if (g_shellProcess)
        return;
    DWORD pid = 0;
    HWND shell = GetShellWindow();
    if (shell && GetWindowThreadProcessId(shell, &pid))
    {
        g_shellProcess = OpenProcess(SYNCHRONIZE, FALSE, pid);
        if (!g_shellProcess)
        {
            Wh_Log(L"Could not open shell process for waiting: %lu",
                   GetLastError());
        }
    }
}
// Check the wallpaper's path, size, and timestamp immediately before showing
// the independent window. This catches silent file replacement without
// repeatedly reading and hashing the entire wallpaper in the background.
static void RefreshWallpaperBeforeShowing()
{
    WCHAR path[MAX_PATH] = {};
    if (!GetWallpaperPath(path, ARRAYSIZE(path)))
        return;
    WIN32_FILE_ATTRIBUTE_DATA fileData = {};
    if (!GetFileAttributesExW(
            path,
            GetFileExInfoStandard,
            &fileData))
    {
        return;
    }
    DWORD previousStyle = g_wallpaperStyle;
    bool previousTileWallpaper = g_tileWallpaper;
    ReadWallpaperLayoutSettings();
    const bool layoutChanged =
        previousStyle != g_wallpaperStyle ||
        previousTileWallpaper != g_tileWallpaper;
    const bool fileChanged =
        !g_bitmap ||
        std::wstring(path) != g_wallpaperPath ||
        CompareFileTime(
            &fileData.ftLastWriteTime,
            &g_wallpaperLastWriteTime) != 0 ||
        fileData.nFileSizeHigh != g_wallpaperFileSizeHigh ||
        fileData.nFileSizeLow != g_wallpaperFileSizeLow;
    if (fileChanged)
    {
        LoadWallpaper(true);
    }
    else if (layoutChanged && g_window)
    {
        InvalidateRect(g_window, nullptr, FALSE);
    }
}
// ============================================================
// Update window state
// ============================================================
static void UpdateWindowState()
{
    if (!g_window || !IsWindow(g_window))
        return;
    const bool shellRunning = IsShellRunning();
    // On the first check, distinguish an already-running desktop from a new
    // shell start. Only a new shell start receives the grace period.
    if (!g_shellStateInitialized)
    {
        g_shellStateInitialized = true;
        g_shellWasRunning = shellRunning;
        g_shellStartupGraceActive = false;
    }
    if (shellRunning)
    {
        if (!g_shellWasRunning)
        {
            g_shellWasRunning = true;
            g_shellStartupGraceActive = true;
            Wh_Log(
                L"Shell desktop window appeared: keeping independent wallpaper visible for %u ms.",
                SHELL_STARTUP_GRACE_PERIOD);
            if (!SetTimer(
                    g_window,
                    TIMER_SHELL_STARTUP_GRACE,
                    SHELL_STARTUP_GRACE_PERIOD,
                    nullptr))
            {
                Wh_Log(L"Could not start shell startup grace timer: %lu",
                       GetLastError());
                g_shellStartupGraceActive = false;
            }
        }
        if (!g_shellStartupGraceActive)
        {
            if (g_windowVisible || IsWindowVisible(g_window))
            {
                ShowWindow(g_window, SW_HIDE);
                g_windowVisible = false;
                Wh_Log(L"Shell is running: independent wallpaper hidden.");
            }
            return;
        }
    }
    else
    {
        if (g_shellWasRunning)
        {
            Wh_Log(L"The shell desktop window is no longer available: independent wallpaper remains visible.");
        }
        KillTimer(g_window, TIMER_SHELL_STARTUP_GRACE);
        g_shellWasRunning = false;
        g_shellStartupGraceActive = false;
    }
    // The shell is unavailable, or it has just started and is still inside the
    // grace period. Keep the independent wallpaper visible during this time.
    // Refresh metadata only when the wallpaper is about to become visible.
    if (!g_windowVisible || !IsWindowVisible(g_window))
        RefreshWallpaperBeforeShowing();
    if (!g_bitmap)
    {
        if (g_windowVisible || IsWindowVisible(g_window))
        {
            ShowWindow(g_window, SW_HIDE);
            g_windowVisible = false;
        }
        return;
    }
    int x = GetSystemMetrics(SM_XVIRTUALSCREEN);
    int y = GetSystemMetrics(SM_YVIRTUALSCREEN);
    int width = GetSystemMetrics(SM_CXVIRTUALSCREEN);
    int height = GetSystemMetrics(SM_CYVIRTUALSCREEN);
    if (width <= 0 || height <= 0)
        return;
    RECT newRect = { x, y, x + width, y + height };
    bool boundsChanged =
        newRect.left != g_lastWindowRect.left ||
        newRect.top != g_lastWindowRect.top ||
        newRect.right != g_lastWindowRect.right ||
        newRect.bottom != g_lastWindowRect.bottom;
    if (!g_windowVisible || boundsChanged || !IsWindowVisible(g_window))
    {
        if (!SetWindowPos(
                g_window,
                HWND_BOTTOM,
                x,
                y,
                width,
                height,
                SWP_NOACTIVATE | SWP_SHOWWINDOW))
        {
            Wh_Log(L"SetWindowPos failed: %lu", GetLastError());
            return;
        }
        g_lastWindowRect = newRect;
        g_windowVisible = true;
        InvalidateRect(g_window, nullptr, FALSE);
        UpdateWindow(g_window);
        if (shellRunning)
        {
            Wh_Log(
                L"Wallpaper kept visible during shell startup (%d x %d).",
                width,
                height);
        }
        else
        {
            Wh_Log(
                L"Shell is unavailable: wallpaper shown (%d x %d).",
                width,
                height);
        }
    }
}
static BOOL CALLBACK CollectPaintArea(HMONITOR, HDC, LPRECT monitorRect, LPARAM data)
{
    reinterpret_cast<std::vector<RECT>*>(data)->push_back(*monitorRect);
    return TRUE;
}

// ============================================================
// Paint wallpaper
// ============================================================
static void PaintWallpaper(HWND hwnd)
{
    PAINTSTRUCT paint = {};
    HDC hdc = BeginPaint(hwnd, &paint);
    if (!hdc)
    {
        EndPaint(hwnd, &paint);
        return;
    }
    RECT clientRect = {};
    GetClientRect(hwnd, &clientRect);
    int destWidth =
        clientRect.right - clientRect.left;
    int destHeight =
        clientRect.bottom - clientRect.top;
    FillRect(
        hdc,
        &clientRect,
        reinterpret_cast<HBRUSH>(
            GetStockObject(BLACK_BRUSH)));
    // The window covers every screen at once. Windows fits the picture to each screen on
    // its own, so draw it once per screen; only Span and Tile run across the whole desktop.
    // One fit over all three screens zoomed the picture far in while Explorer restarted.
    std::vector<RECT> areas;
    if (!g_tileWallpaper && g_wallpaperStyle != 22)
    {
        EnumDisplayMonitors(
            nullptr, nullptr,
            CollectPaintArea,
            reinterpret_cast<LPARAM>(&areas));
        for (RECT& area : areas)
            MapWindowPoints(nullptr, hwnd, reinterpret_cast<POINT*>(&area), 2);
    }
    if (areas.empty())
        areas.push_back(clientRect);
    for (const RECT& area : areas)
    {
    int savedDC = SaveDC(hdc);
    IntersectClipRect(hdc, area.left, area.top, area.right, area.bottom);
    SetViewportOrgEx(hdc, area.left, area.top, nullptr);
    destWidth = area.right - area.left;
    destHeight = area.bottom - area.top;
    if (g_bitmap && destWidth > 0 && destHeight > 0)
    {
        HDC memoryDC = CreateCompatibleDC(hdc);
        if (memoryDC)
        {
            HGDIOBJ oldBitmap =
                SelectObject(memoryDC, g_bitmap);
            if (oldBitmap && oldBitmap != HGDI_ERROR)
            {
                BITMAP bitmapInfo = {};
                if (GetObjectW(
                        g_bitmap,
                        sizeof(bitmapInfo),
                        &bitmapInfo))
                {
                    int srcWidth = bitmapInfo.bmWidth;
                    int srcHeight = bitmapInfo.bmHeight;
                    if (srcWidth > 0 && srcHeight > 0)
                    {
                        if (g_tileWallpaper)
                        {
                            for (int y = 0; y < destHeight; y += srcHeight)
                            {
                                for (int x = 0; x < destWidth; x += srcWidth)
                                {
                                    int copyWidth =
                                        std::min(srcWidth, destWidth - x);
                                    int copyHeight =
                                        std::min(srcHeight, destHeight - y);
                                    BitBlt(
                                        hdc,
                                        x,
                                        y,
                                        copyWidth,
                                        copyHeight,
                                        memoryDC,
                                        0,
                                        0,
                                        SRCCOPY);
                                }
                            }
                        }
                        else if (g_wallpaperStyle == 0)
                        {
                            int x = (destWidth - srcWidth) / 2;
                            int y = (destHeight - srcHeight) / 2;
                            BitBlt(
                                hdc,
                                x,
                                y,
                                srcWidth,
                                srcHeight,
                                memoryDC,
                                0,
                                0,
                                SRCCOPY);
                        }
                        else if (g_wallpaperStyle == 2)
                        {
                            SetStretchBltMode(hdc, COLORONCOLOR);
                            StretchBlt(
                                hdc,
                                0, 0,
                                destWidth, destHeight,
                                memoryDC,
                                0, 0,
                                srcWidth, srcHeight,
                                SRCCOPY);
                        }
                        else if (g_wallpaperStyle == 6)
                        {
                            double scale = std::min(
                                static_cast<double>(destWidth) / srcWidth,
                                static_cast<double>(destHeight) / srcHeight);
                            int drawWidth =
                                static_cast<int>(srcWidth * scale);
                            int drawHeight =
                                static_cast<int>(srcHeight * scale);
                            int x = (destWidth - drawWidth) / 2;
                            int y = (destHeight - drawHeight) / 2;
                            SetStretchBltMode(hdc, HALFTONE);
                            SetBrushOrgEx(hdc, 0, 0, nullptr);
                            StretchBlt(
                                hdc,
                                x, y,
                                drawWidth, drawHeight,
                                memoryDC,
                                0, 0,
                                srcWidth, srcHeight,
                                SRCCOPY);
                        }
                        else if (g_wallpaperStyle == 22)
                        {
                            double scale = std::max(
                                static_cast<double>(destWidth) / srcWidth,
                                static_cast<double>(destHeight) / srcHeight);
                            int cropX = static_cast<int>(
                                ((srcWidth * scale - destWidth) / 2) / scale);
                            int cropY = static_cast<int>(
                                ((srcHeight * scale - destHeight) / 2) / scale);
                            int cropWidth =
                                static_cast<int>(destWidth / scale);
                            int cropHeight =
                                static_cast<int>(destHeight / scale);
                            SetStretchBltMode(hdc, HALFTONE);
                            SetBrushOrgEx(hdc, 0, 0, nullptr);
                            StretchBlt(
                                hdc,
                                0, 0,
                                destWidth, destHeight,
                                memoryDC,
                                cropX, cropY,
                                cropWidth, cropHeight,
                                SRCCOPY);
                        }
                        else
                        {
                            double destAspect =
                                static_cast<double>(destWidth) / destHeight;
                            double sourceAspect =
                                static_cast<double>(srcWidth) / srcHeight;
                            int cropX = 0;
                            int cropY = 0;
                            int cropWidth = srcWidth;
                            int cropHeight = srcHeight;
                            if (sourceAspect > destAspect)
                            {
                                cropWidth =
                                    static_cast<int>(srcHeight * destAspect);
                                cropX =
                                    (srcWidth - cropWidth) / 2;
                            }
                            else if (sourceAspect < destAspect)
                            {
                                cropHeight =
                                    static_cast<int>(srcWidth / destAspect);
                                cropY =
                                    (srcHeight - cropHeight) / 2;
                            }
                            SetStretchBltMode(hdc, HALFTONE);
                            SetBrushOrgEx(hdc, 0, 0, nullptr);
                            StretchBlt(
                                hdc,
                                0, 0,
                                destWidth, destHeight,
                                memoryDC,
                                cropX, cropY,
                                cropWidth, cropHeight,
                                SRCCOPY);
                        }
                    }
                }
                SelectObject(memoryDC, oldBitmap);
            }
            DeleteDC(memoryDC);
        }
    }
    RestoreDC(hdc, savedDC);
    }
    EndPaint(hwnd, &paint);
}
// ============================================================
// Window procedure
// ============================================================
static LRESULT CALLBACK WallpaperWndProc(
    HWND hwnd,
    UINT message,
    WPARAM wParam,
    LPARAM lParam)
{
    if (hwnd == g_broadcastWindow &&
        g_taskbarCreatedMsg && message == g_taskbarCreatedMsg)
    {
        // TaskbarCreated can arrive while the previous shell process handle
        // is still being observed. Reacquire the handle for the current shell.
        if (g_shellProcess)
        {
            CloseHandle(g_shellProcess);
            g_shellProcess = nullptr;
        }
        TrackShellProcess();
        UpdateWindowState();
        return 0;
    }
    switch (message)
    {
        case WM_PAINT:
            PaintWallpaper(hwnd);
            return 0;
        case WM_ERASEBKGND:
            return 1;
        case WM_NCHITTEST:
            return HTTRANSPARENT;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_TIMER:
        {
            if (hwnd == g_window &&
                wParam == TIMER_SHELL_STARTUP_GRACE)
            {
                KillTimer(g_window, TIMER_SHELL_STARTUP_GRACE);
                g_shellStartupGraceActive = false;
                UpdateWindowState();
            }
            return 0;
        }
        case WM_SETTINGCHANGE:
            if (hwnd == g_window && wParam == SPI_SETDESKWALLPAPER)
            {
                LoadWallpaper(true);
                UpdateWindowState();
            }
            return 0;
        case WM_DISPLAYCHANGE:
            UpdateWindowState();
            return 0;
        case WM_QUERYENDSESSION:
            // Do not block logoff/shutdown. Keep painting until Windows ends
            // this session so the wallpaper can cover the Explorer exit gap.
            return TRUE;
        case WM_ENDSESSION:
            return 0;
        case WM_CLOSE:
            DestroyWindow(hwnd);
            return 0;
        case WM_DESTROY:
            if (hwnd == g_broadcastWindow)
            {
                g_broadcastWindow = nullptr;
                return 0;
            }
            KillTimer(hwnd, TIMER_SHELL_STARTUP_GRACE);
            // The wallpaper host is always a top-level window, never a child
            // of Explorer. It therefore survives destruction of WorkerW/Progman.
            g_window = nullptr;
            g_windowVisible = false;
            g_lastWindowRect = {};
            if (g_threadStopping.load())
            {
                PostQuitMessage(0);
            }
            else if (!PostThreadMessageW(
                         g_threadId,
                         WM_RECREATE_WINDOW,
                         0,
                         0))
            {
                Wh_Log(
                    L"Could not queue wallpaper window recreation: %lu",
                    GetLastError());
            }
            return 0;
    }
    return DefWindowProcW(
        hwnd,
        message,
        wParam,
        lParam);
}
// ============================================================
// Create/recreate the wallpaper host window
// ============================================================
static bool CreateWallpaperHostWindow(HINSTANCE instance)
{
    g_window = CreateWindowExW(
        WS_EX_TOOLWINDOW |
        WS_EX_NOACTIVATE |
        WS_EX_TRANSPARENT,
        g_windowClassName,
        L"Explorer-Independent Desktop Wallpaper",
        WS_POPUP,
        0, 0, 1, 1,
        nullptr,
        nullptr,
        instance,
        nullptr);
    if (!g_window)
    {
        Wh_Log(
            L"CreateWindowExW failed: %lu",
            GetLastError());
        return false;
    }
return true;
}
// A separate hidden top-level controller owns the lightweight shell-state
// timer. It is never parented to Explorer and therefore survives Explorer's
// desktop-window teardown during the Windows 7 logoff sequence.
static bool CreateBroadcastListenerWindow(HINSTANCE instance)
{
    g_broadcastWindow = CreateWindowExW(
        WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE,
        g_windowClassName,
        L"Explorer-Independent Wallpaper Notifications",
        WS_POPUP,
        0, 0, 1, 1,
        nullptr,
        nullptr,
        instance,
        nullptr);
    if (!g_broadcastWindow)
    {
        Wh_Log(
            L"Could not create wallpaper notification listener: %lu",
            GetLastError());
        return false;
    }
    // The hidden top-level window receives the TaskbarCreated broadcast even
    // while Explorer is restarting.
    return true;
}
// ============================================================
// Wallpaper UI thread
// ============================================================
static DWORD WINAPI WallpaperThread(LPVOID)
{
    g_threadId = GetCurrentThreadId();
    HRESULT comResult = CoInitializeEx(
        nullptr,
        COINIT_APARTMENTTHREADED);
    if (FAILED(comResult))
    {
        Wh_Log(
            L"CoInitializeEx failed: 0x%08X",
            comResult);
        SetEvent(g_readyEvent);
        return 1;
    }
    HINSTANCE instance = GetModuleHandleW(nullptr);
    WNDCLASSEXW windowClass = {};
    windowClass.cbSize = sizeof(windowClass);
    windowClass.lpfnWndProc = WallpaperWndProc;
    windowClass.hInstance = instance;
    windowClass.lpszClassName = g_windowClassName;
    windowClass.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    if (!RegisterClassExW(&windowClass))
    {
        Wh_Log(
            L"RegisterClassExW failed: %lu",
            GetLastError());
        CoUninitialize();
        SetEvent(g_readyEvent);
        return 1;
    }
    g_taskbarCreatedMsg = RegisterWindowMessageW(L"TaskbarCreated");
    if (!g_taskbarCreatedMsg)
    {
        Wh_Log(L"RegisterWindowMessageW(TaskbarCreated) failed: %lu",
               GetLastError());
        UnregisterClassW(g_windowClassName, instance);
        CoUninitialize();
        SetEvent(g_readyEvent);
        return 1;
    }
    if (!CreateBroadcastListenerWindow(instance))
    {
        Wh_Log(L"Could not create the TaskbarCreated listener window.");
        UnregisterClassW(g_windowClassName, instance);
        CoUninitialize();
        SetEvent(g_readyEvent);
        return 1;
    }
    TrackShellProcess();
    if (!CreateWallpaperHostWindow(instance))
    {
        if (g_broadcastWindow)
        {
            DestroyWindow(g_broadcastWindow);
            g_broadcastWindow = nullptr;
        }
        if (g_shellProcess)
        {
            CloseHandle(g_shellProcess);
            g_shellProcess = nullptr;
        }
        UnregisterClassW(g_windowClassName, instance);
        CoUninitialize();
        SetEvent(g_readyEvent);
        return 1;
    }
    LoadWallpaper(true);
    MSG message = {};
    PeekMessageW(
        &message,
        nullptr,
        WM_USER,
        WM_USER,
        PM_NOREMOVE);
    g_threadInitResult = true;
    SetEvent(g_readyEvent);
    UpdateWindowState();
    Wh_Log(L"Wallpaper host started.");
    bool quit = false;
    while (!quit)
    {
        const DWORD handleCount = g_shellProcess ? 1 : 0;
        DWORD waitResult = MsgWaitForMultipleObjects(
            handleCount,
            handleCount ? &g_shellProcess : nullptr,
            FALSE,
            INFINITE,
            QS_ALLINPUT);
        if (handleCount && waitResult == WAIT_OBJECT_0)
        {
            // The shell exited: show the independent wallpaper immediately.
            CloseHandle(g_shellProcess);
            g_shellProcess = nullptr;
            UpdateWindowState();
            continue;
        }
        if (waitResult == WAIT_FAILED)
        {
            Wh_Log(L"MsgWaitForMultipleObjects failed: %lu", GetLastError());
            break;
        }
        while (PeekMessageW(&message, nullptr, 0, 0, PM_REMOVE))
        {
            if (message.message == WM_QUIT)
            {
                quit = true;
                break;
            }
            if (message.message == WM_RECREATE_WINDOW)
            {
                if (!g_threadStopping.load() && !g_window)
                {
                    if (CreateWallpaperHostWindow(instance))
                    {
                        LoadWallpaper(true);
                        UpdateWindowState();
                        Wh_Log(L"Wallpaper host window recreated.");
                    }
                    else
                    {
                        // A desktop transition can briefly prevent window creation.
                        Sleep(500);
                        PostThreadMessageW(
                            g_threadId,
                            WM_RECREATE_WINDOW,
                            0,
                            0);
                    }
                }
                continue;
            }
            TranslateMessage(&message);
            DispatchMessageW(&message);
        }
    }
    if (g_window)
    {
        DestroyWindow(g_window);
        g_window = nullptr;
    }
    if (g_broadcastWindow)
    {
        DestroyWindow(g_broadcastWindow);
        g_broadcastWindow = nullptr;
    }
    if (g_bitmap)
    {
        DeleteObject(g_bitmap);
        g_bitmap = nullptr;
    }
    g_wallpaperPath.clear();
    if (g_shellProcess)
    {
        CloseHandle(g_shellProcess);
        g_shellProcess = nullptr;
    }
    g_taskbarCreatedMsg = 0;
    g_threadId = 0;
    g_windowVisible = false;
    g_lastWindowRect = {};
    g_shellStateInitialized = false;
    g_shellWasRunning = false;
    g_shellStartupGraceActive = false;
    UnregisterClassW(g_windowClassName, instance);
    CoUninitialize();
    Wh_Log(L"Wallpaper host stopped.");
    return 0;
}
// ============================================================
// Windhawk tool callbacks
// ============================================================
BOOL ToolInit()
{
g_threadStopping.store(false);
    g_readyEvent = CreateEventW(
        nullptr,
        TRUE,
        FALSE,
        nullptr);
    if (!g_readyEvent)
    {
        Wh_Log(
            L"CreateEventW failed: %lu",
            GetLastError());
        return FALSE;
    }
    g_threadInitResult = false;
    g_thread = CreateThread(
        nullptr,
        0,
        WallpaperThread,
        nullptr,
        0,
        nullptr);
    if (!g_thread)
    {
        Wh_Log(
            L"CreateThread failed: %lu",
            GetLastError());
        CloseHandle(g_readyEvent);
        g_readyEvent = nullptr;
        return FALSE;
    }
    WaitForSingleObject(g_readyEvent, INFINITE);
    CloseHandle(g_readyEvent);
    g_readyEvent = nullptr;
    if (!g_threadInitResult)
    {
        WaitForSingleObject(g_thread, INFINITE);
        CloseHandle(g_thread);
        g_thread = nullptr;
        return FALSE;
    }
    return TRUE;
}
void ToolSettingsChanged()
{
}
void ToolUninit()
{
    g_threadStopping.store(true);
    if (g_thread)
    {
        if (g_threadId)
        {
            if (!PostThreadMessageW(
                    g_threadId,
                    WM_QUIT,
                    0,
                    0))
            {
                Wh_Log(
                    L"PostThreadMessageW failed: %lu",
                    GetLastError());
            }
        }
        WaitForSingleObject(g_thread, INFINITE);
        CloseHandle(g_thread);
        g_thread = nullptr;
    }
}
}  // namespace noexplorer

// ---------------------------------------------------------------------------
// Module: switcher (Wallpaper switcher, from Simple Wallpaper Switcher 0.1.3)
// Moved here from Seamless Taskbar 0.4.69. Authors: DavidHiFi, HHeitlager.
// Simple Wallpaper Switcher, Copyright (c) HHeitlager. MIT License:
// Permission is hereby granted, free of charge, to any person obtaining a copy of this software
// and associated documentation files (the "Software"), to deal in the Software without
// restriction, including without limitation the rights to use, copy, modify, merge, publish,
// distribute, sublicense, and/or sell copies of the Software, and to permit persons to whom the
// Software is furnished to do so, subject to the following conditions: The above copyright notice
// and this permission notice shall be included in all copies or substantial portions of the
// Software. THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED.
// ---------------------------------------------------------------------------
namespace stset {
// The house menu engine from Seamless Taskbar 0.4.69; the switcher draws its menus with it.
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
};

// A running tray menu. It owns its factories, so it runs on whatever thread owns the tray icon.
struct SetMenuSession {
    SetCom<ID2D1Factory> d2d;
    SetCom<IDWriteFactory> dw;
    SetCom<IDWriteTextFormat> fText, fHint, fGlyph, fGlyphS;
    std::vector<std::unique_ptr<SetMenuLevel>> levels;
    HINSTANCE inst = nullptr;
    std::wstring cls;
    float radius = 8;
    int result = 0;
    bool done = false;
    bool pressed = false;  // A button went down inside the menu; only then does a release pick a row.
    bool wasActive = false;
    float alpha = 1;
    ULONGLONG fadeStart = 0;
    int pendingLevel = -1, pendingItem = -1;  // Hover timer: open (item >= 0) or close a submenu after a delay.
};

constexpr float kSetEdgeW = 2, kSetRadius = 16;

constexpr float kSetMenuPad = 6, kSetMenuIconW = 22, kSetMenuSepH = 9, kSetMenuOverlap = 3, kSetMenuMinW = 190, kSetMenuMaxW = 640, kSetMenuBorderW = 2;
constexpr UINT kSetMenuSubDelayMs = 200, kSetMenuFadeMs = 90, kSetMenuTimerSub = 0x5E71, kSetMenuTimerFade = 0x5E72, kSetMenuTimerPoll = 0x5E73;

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
    SetCom<ID2D1Layer> layer;
    bool faded = s.alpha < 0.999f && SUCCEEDED(rt->CreateLayer(nullptr, layer.put()));
    if (faded)
        rt->PushLayer(D2D1::LayerParameters(D2D1::InfiniteRect(), nullptr, D2D1_ANTIALIAS_MODE_PER_PRIMITIVE,
                                            D2D1::IdentityMatrix(), std::max(0.0f, s.alpha)),
                      layer.get());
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
            // The hover look of every card: a faint blue to mauve wash and the 2 px gradient ring.
            float ringW = kSetEdgeW, rad = std::min(12.0f, (r.bottom - r.top) / 2);
            D2D1_ROUNDED_RECT rr{{r.left + ringW / 2, r.top + ringW / 2, r.right - ringW / 2, r.bottom - ringW / 2}, rad, rad};
            auto fill = gradient({r.left, r.top}, {r.right, r.bottom}, D2DColor(mocha::blue, 0.16f), D2DColor(mocha::mauve, 0.16f));
            if (fill) rt->FillRoundedRectangle(rr, fill.get());
            auto ring = accent(r, 0.8f);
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
}

static int Set_MenuIndexOf(HWND hwnd) {
    if (SetMenuSession* s = Set_MenuCur())
        for (size_t i = 0; i < s->levels.size(); i++)
            if (s->levels[i]->hwnd == hwnd) return (int)i;
    return -1;
}

static void Set_MenuInvalidate() {
    if (SetMenuSession* s = Set_MenuCur())
        for (auto& lv : s->levels)
            if (lv->hwnd) InvalidateRect(lv->hwnd, nullptr, FALSE);
}

static void Set_MenuCloseFrom(size_t n) {
    SetMenuSession* s = Set_MenuCur();
    if (!s) return;
    while (s->levels.size() > n) {
        HWND h = s->levels.back()->hwnd;
        s->levels.back()->rt.reset();
        s->levels.pop_back();
        if (h) DestroyWindow(h);
    }
    if (n > 0 && !s->levels.empty()) s->levels.back()->open = -1;
    Set_MenuInvalidate();
}

static void Set_MenuFinish(int id) {
    SetMenuSession* s = Set_MenuCur();
    if (!s || s->done) return;
    s->result = id;
    s->done = true;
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
    DWORD ex = WS_EX_TOOLWINDOW | WS_EX_TOPMOST | (parent ? WS_EX_NOACTIVATE : 0);
    HWND hwnd = CreateWindowExW(ex, s.cls.c_str(), L"", WS_POPUP, at.x, at.y, 1, 1, nullptr, nullptr, s.inst, nullptr);
    if (!hwnd) return false;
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
                Set_MenuPaint(*s, lv);
                if (lv.rt->EndDraw() == D2DERR_RECREATE_TARGET) {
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
                lv.hover = i;
                Set_MenuHoverChanged((size_t)li, i);
                Set_MenuInvalidate();
            }
            return 0;
        }
        case WM_MOUSELEAVE:
            if (lv.hover != -1 && lv.open != lv.hover) {
                lv.hover = -1;
                InvalidateRect(hwnd, nullptr, FALSE);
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
            if (li == 0 && LOWORD(wParam) == WA_INACTIVE && Set_MenuIndexOf((HWND)lParam) < 0) Set_MenuFinish(0);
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
                float t = std::min(1.0f, (GetTickCount64() - s->fadeStart) / (float)kSetMenuFadeMs);
                s->alpha = 1 - (1 - t) * (1 - t);
                if (t >= 1) KillTimer(hwnd, kSetMenuTimerFade);
                Set_MenuInvalidate();
            } else if (wParam == kSetMenuTimerPoll) {
                // Click-away when Windows kept the menu out of the foreground: a press outside every level.
                if (GetForegroundWindow() != s->levels[0]->hwnd &&
                    ((GetAsyncKeyState(VK_LBUTTON) | GetAsyncKeyState(VK_RBUTTON) | GetAsyncKeyState(VK_MBUTTON)) & 0x8000)) {
                    POINT pt;
                    GetCursorPos(&pt);
                    if (Set_MenuIndexOf(WindowFromPoint(pt)) < 0) Set_MenuFinish(0);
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
    BOOL animations = TRUE;
    SystemParametersInfoW(SPI_GETCLIENTAREAANIMATION, 0, &animations, 0);
    session.alpha = animations ? 0.0f : 1.0f;
    session.fadeStart = GetTickCount64();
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
    if (animations) SetTimer(root->hwnd, kSetMenuTimerFade, 15, nullptr);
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

// The picker's tray menu row 5 opens Windhawk, where this mod's settings live.
inline void OpenSettingsWindow() {
    WCHAR exe[MAX_PATH]{};
    ExpandEnvironmentStringsW(L"%ProgramFiles%\\Windhawk\\windhawk.exe", exe, MAX_PATH);
    DWORD attrs = GetFileAttributesW(exe);
    bool found = attrs != INVALID_FILE_ATTRIBUTES && !(attrs & FILE_ATTRIBUTE_DIRECTORY);
    ShellExecuteW(nullptr, L"open", found ? exe : L"windhawk.exe", nullptr, nullptr, SW_SHOWNORMAL);
}
}  // namespace stset

int Suite_TrayMenu(HWND owner, const SuiteMenuRow* rows, int count) {
    std::vector<::stset::SetMenuItem> items;
    for (int i = 0; i < count; i++) {
        items.push_back(::stset::Set_MenuRow(rows[i].id, rows[i].glyph, rows[i].label));
    }
    DPI_AWARENESS_CONTEXT old = SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    const int cmd = ::stset::Set_TrayMenu(owner, items, nullptr);
    if (old) SetThreadDpiAwarenessContext(old);
    return cmd;
}

namespace switcher {
inline constexpr size_t kNameCap = 512;
inline constexpr WCHAR kStPrefix[] = L"switcher.";
inline void Prefixed(WCHAR* out, PCWSTR prefix, PCWSTR name) {
    size_t p = wcslen(prefix);
    size_t len = wcslen(name);
    if (p + len + 1 > kNameCap) len = kNameCap - p - 1;
    wmemcpy(out, prefix, p);
    wmemcpy(out + p, name, len);
    out[p + len] = 0;
}
inline int Wh_GetIntSetting(PCWSTR valueName, ...) {
    WCHAR name[kNameCap];
    Prefixed(name, kStPrefix, valueName);
    va_list args;
    va_start(args, valueName);
    int result = InternalWh_GetIntSetting(InternalWhModPtr, name, args);
    va_end(args);
    return result;
}
inline PCWSTR Wh_GetStringSetting(PCWSTR valueName, ...) {
    WCHAR name[kNameCap];
    Prefixed(name, kStPrefix, valueName);
    va_list args;
    va_start(args, valueName);
    PCWSTR result = InternalWh_GetStringSetting(InternalWhModPtr, name, args);
    va_end(args);
    return result;
}
#define SW_NAME(n) WCHAR stName[kNameCap]; Prefixed(stName, kStPrefix, n)
inline int Wh_GetIntValue(PCWSTR n, int d) { SW_NAME(n); return ::Wh_GetIntValue(stName, d); }
inline BOOL Wh_SetIntValue(PCWSTR n, int v) { SW_NAME(n); return ::Wh_SetIntValue(stName, v); }
inline size_t Wh_GetStringValue(PCWSTR n, PWSTR b, size_t c) { SW_NAME(n); return ::Wh_GetStringValue(stName, b, c); }
inline BOOL Wh_SetStringValue(PCWSTR n, PCWSTR v) { SW_NAME(n); return ::Wh_SetStringValue(stName, v); }
inline size_t Wh_GetBinaryValue(PCWSTR n, void* b, size_t c) { SW_NAME(n); return ::Wh_GetBinaryValue(stName, b, c); }
inline BOOL Wh_SetBinaryValue(PCWSTR n, const void* b, size_t c) { SW_NAME(n); return ::Wh_SetBinaryValue(stName, b, c); }
inline BOOL Wh_DeleteValue(PCWSTR n) { SW_NAME(n); return ::Wh_DeleteValue(stName); }
#undef SW_NAME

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
namespace {

constexpr UINT kTrayCallback = WM_APP + 1;
constexpr UINT kChooseFolder = 1003;
constexpr UINT kFolderLabelId = 3001;
constexpr UINT kPageLabelId = 3002;
constexpr UINT kSearchEditId = 3003;
constexpr UINT kHotkeyId = 1;
constexpr UINT kReloadSettings = WM_APP + 10;
constexpr UINT kWallpaperChangeDone = WM_APP + 11;
constexpr UINT kImageListReady = WM_APP + 12;
constexpr UINT kThumbnailPageReady = WM_APP + 13;
constexpr UINT_PTR kSearchFilterTimer = 0xB743;
constexpr UINT_PTR kTrayRetryTimer = 0xB744;
constexpr UINT_PTR kHoverTimer = 0xB745;
constexpr UINT_PTR kAutoChangeTimer = 0xB746;
constexpr UINT kResizeProbe = WM_APP + 31;
constexpr UINT kHoverProbe = WM_APP + 32;
constexpr UINT kRandomHotkeyId = 2;
constexpr int kResizeBand = 6;
constexpr int kResizeCorner = 16;
constexpr UINT kSearchFilterDelayMs = 160;
constexpr UINT kFirstTileId = 4000;
constexpr size_t kMaxTiles = 48;
constexpr size_t kThumbnailCachePages = 3;
constexpr size_t kMaxThumbnailWorkers = 3;
constexpr int kSelectedBorderWidth = 2;
constexpr int kBreadcrumbSearchButtonWidth = 30;
constexpr int kBreadcrumbSearchEditWidth = 150;
constexpr int kBreadcrumbSearchEditInset = 5;
constexpr int kSearchTextPadding = 7;
constexpr int kPickerEdgeMargin = 12;
constexpr PCWSTR kWindowClass = L"SeamlessWallpaperSwitcherPicker";
constexpr PCWSTR kBackdropWindowClass = L"SeamlessWallpaperSwitcherBackdrop";
constexpr PCWSTR kRingWindowClass = L"SeamlessWallpaperSwitcherRing";
constexpr PCWSTR kAnimWindowClass = L"SeamlessWallpaperSwitcherMotion";

COLORREF g_background = RGB(48, 45, 71);
COLORREF g_surface = RGB(68, 64, 90);
COLORREF g_text = RGB(205, 214, 244);
COLORREF g_muted = RGB(166, 173, 200);
COLORREF g_accent = RGB(0x89, 0xB4, 0xFA);
COLORREF g_accent2 = RGB(0xCB, 0xA6, 0xF7);
COLORREF g_edge = RGB(0x58, 0x5B, 0x70);
constexpr PCWSTR kHostWindowClass = L"SeamlessWallpaperSwitcherHost";
// True while our own riced menu (stset::Set_TrayMenu) runs on this thread.
bool g_seamlessMenuOpen = false;
HWND g_hoverTile = nullptr;
std::wstring g_configuredTheme = L"system";
std::wstring g_configuredMaterial = L"solid";
bool g_automaticTheme = false;
std::wstring g_pickerPosition = L"center";
int g_pickerOffsetX = 0;
int g_pickerOffsetY = 0;
// The grid as LayoutPicker last built it from the size settings (logical pixels).
size_t g_pageSize = 20;
size_t g_gridColumns = 5;
UINT g_tileWidth = 176;
UINT g_tileHeight = 105;
int g_tileCornerDiameter = 16;
int g_nameHeight = 0;
int g_tileGap = 8;
int g_layoutTop = 59;
int g_pickerWidth = 944;
int g_pickerHeight = 564;
// Size and behaviour settings as read (LoadSettings).
int g_setColumns = 5;
int g_setRows = 4;
int g_setTileSize = 176;
int g_setTileGap = 8;
int g_setTileRadius = 8;
bool g_showNames = false;
bool g_showHint = true;
bool g_closeAfterPick = false;
bool g_animate = true;
int g_animMs = 180;
// Hover edge: grey at rest, blue to mauve gradient over the window while the cursor
// is anywhere over the switcher.
bool g_pickerHover = false;
int g_hoverForce = -1;  // -1 = real cursor, 0 = off, 1 = on (for probes)
int g_edgeWidth = 2;            // 1 to 6
COLORREF g_edgeRest = RGB(0x58, 0x5B, 0x70);
COLORREF g_edgeHover1 = RGB(0x89, 0xB4, 0xFA);
COLORREF g_edgeHover2 = RGB(0xCB, 0xA6, 0xF7);

// How the picker arranges its page of pictures. Cards keeps the plain grid.
enum class PickerLayout {
    Cards, Coverflow, Deck, SceneDeck, Flow, Liquid, Hexagons, Spiral,
    Fisheye, Tunnel
};

// Picker options.
std::atomic<int> g_sortOrder{0};  // 0 name, 1 newest, 2 oldest, 3 shuffle
int g_currentBadge = 1;
int g_openOnCurrent = 1;
int g_hoverZoom = 1;
int g_tileShape = 0;            // 0 wide, 1 screen, 2 square
PickerLayout g_pickerLayout = PickerLayout::Cards;
int g_autoChange = 0;           // 0 off, 1 next, 2 random
int g_autoMinutes = 30;
std::atomic<int> g_screens{0};  // 0 this screen, 1 all screens
std::atomic<int> g_fitMode{-1};  // -1 keep, 0 center, 1 tile, 2 stretch, 3 fit, 4 fill, 5 span
std::wstring g_randomHotkey;
int g_glassStrength = 40;       // 0 to 100, acrylic tint
int g_stayOpen = 0;
int g_showBar = 1;
int g_resizable = 1;
// Resize memory: the last manual size, and the settings values it was taken from.
int g_sizedColumns = 0;
int g_sizedRows = 0;
int g_sizedFromColumns = 0;
int g_sizedFromRows = 0;

// Resize drag state.
bool g_resizing = false;
UINT g_resizeEdge = 0;
POINT g_resizeStartCursor{};
RECT g_resizeStartRect{};
// Glass mode: the picker is colour-keyed (SetPickerColorKey). Its own layered state can't
// tell, because the open motion makes the solid picker layered for a moment too.
bool g_pickerKeyed = false;
bool g_pickerAnimating = false;
bool g_pickerOpenFromTray = false;
bool g_trayVersion4 = false;
HWND g_pickerAnimWindow = nullptr;
struct PickerSnapshot {
    HBITMAP bitmap = nullptr;
    void* bits = nullptr;
    int width = 0;
    int height = 0;
    RECT bounds{};
};
bool CapturePickerSnapshot(PickerSnapshot& shot);
void FreePickerSnapshot(PickerSnapshot& shot);
void PlayPickerMotion(const PickerSnapshot& shot, bool opening, void (*afterFirstFrame)());
bool PreparePickerOpenMotion();
void RestorePickerAfterMotion();
void SetPickerRoundRegion(HWND window, bool rounded, int diameter);
void HidePickerRing();
HWND g_pickerBackdropWindow = nullptr;
// Glass mode's edge layer (see PaintPickerRing). Failed = fall back to the in-window edge.
HWND g_pickerRingWindow = nullptr;
bool g_pickerRingFailed = false;
RECT g_pickerRingBounds{};
// Each tile's edge as the edge layer draws it: 0 none, 1 rest, 2 lit (blue to mauve).
BYTE g_tileEdgeState[kMaxTiles] = {};
void SetTileEdgeState(size_t slot, BYTE state);
void ResizeFromDelta(UINT edge, int dx, int dy);
void SaveResizedSize();

HWND g_hostWindow;
HWND g_pickerWindow;
HWND g_tiles[kMaxTiles];
HWND g_folderLabel;
HWND g_pageLabel;
HWND g_searchEdit;
HWND g_previousForegroundWindow;

// The live corner radius (custom-corner-radius mod, 16 on the tower), in logical pixels.
int PickerCornerRadius() { return (int)::stset::Set_MenuCornerRadius(); }

// Native menus of this thread only; another app's #32768 must never be touched.
HWND FindOwnMenuWindow() {
    HWND w = nullptr;
    while ((w = FindWindowExW(nullptr, w, L"#32768", nullptr)) != nullptr)
        if (GetWindowThreadProcessId(w, nullptr) == GetCurrentThreadId()) return w;
    return nullptr;
}

// Shows the house menu. The picker thread is DPI-unaware, the menu is
// per-monitor aware, so a logical point is converted first.
int RunSeamlessMenu(HWND owner, const std::vector<::stset::SetMenuItem>& items, const POINT* logical) {
    POINT at{};
    if (logical) {
        at = *logical;
        if (g_pickerWindow) LogicalToPhysicalPointForPerMonitorDPI(g_pickerWindow, &at);
    }
    DPI_AWARENESS_CONTEXT old = SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    g_seamlessMenuOpen = true;
    const int cmd = ::stset::Set_TrayMenu(owner, items, logical ? &at : nullptr);
    g_seamlessMenuOpen = false;
    if (old) SetThreadDpiAwarenessContext(old);
    return cmd;
}
struct BreadcrumbSegment {
    std::wstring label;
    std::wstring folderPath;
    bool isFolder;
};
struct BreadcrumbHitTarget {
    RECT labelRect;
    RECT menuRect;
    RECT hoverRect;
    size_t segmentIndex;
    bool hasMenu;
};
std::vector<BreadcrumbSegment> g_breadcrumbSegments;
std::vector<BreadcrumbHitTarget> g_breadcrumbHitTargets;
int g_openBreadcrumbMenuSegment = -1;
int g_hoverBreadcrumbSegment = -1;
int g_animatedBreadcrumbMenuSegment = -1;
float g_breadcrumbChevronAngle = 0.0f;
float g_breadcrumbChevronTargetAngle = 0.0f;
constexpr UINT_PTR kBreadcrumbMenuDismissTimer = 0xB741;
constexpr UINT_PTR kBreadcrumbChevronAnimationTimer = 0xB742;
bool g_breadcrumbMenuDismissActive = false;
bool g_breadcrumbMenuCursorEntered = false;
POINT g_breadcrumbMenuDismissAnchor{};
HHOOK g_breadcrumbMenuMouseHook = nullptr;
ULONGLONG g_breadcrumbMenuOutsideSince = 0;
int g_suppressedBreadcrumbClickSegment = -1;
ULONGLONG g_suppressBreadcrumbClickUntil = 0;
bool g_pickerCloseAfterBreadcrumbMenu = false;
HANDLE g_uiThread;
DWORD g_uiThreadId;
HANDLE g_readyEvent;
UINT g_hotkeyModifiers = MOD_CONTROL | MOD_ALT;
UINT g_hotkeyKey = 'W';
std::wstring g_folder;
std::wstring g_lastSelectedPath;
std::vector<std::wstring> g_images;
std::vector<size_t> g_visibleImageIndices;
std::wstring g_searchQuery;
std::wstring g_pendingSearchQuery;
RECT g_breadcrumbSearchButtonRect{};
bool g_searchExpanded = false;
bool g_searchButtonHovered = false;
bool g_searchButtonClickHandled = false;
bool g_folderUnavailable;
bool g_imageScanInProgress;
std::atomic<std::uint64_t> g_folderGeneration{0};
struct CachedThumbnailPage {
    size_t page;
    std::vector<HBITMAP> bitmaps;
};
struct PendingThumbnailPage {
    std::uint64_t generation;
    size_t page;
};
std::vector<CachedThumbnailPage> g_thumbnailCache;
std::vector<PendingThumbnailPage> g_pendingThumbnailPages;
std::vector<HANDLE> g_backgroundThreads;
SRWLOCK g_backgroundPostLock = SRWLOCK_INIT;
size_t g_page;
size_t g_viewAnchor;
int g_currentImage = -1;
int g_selectedImage = -1;
HBRUSH g_backgroundBrush;
HBRUSH g_searchBrush;
void HidePickerBackdrop();
void HidePickerWindow(HWND hwnd);
void PositionPickerBackdrop();
void ApplyPickerMaterial(HWND hwnd);
void RefreshPickerAppearance(HWND hwnd);
HFONT g_pickerFont;
HFONT g_loadingFont;
HFONT g_breadcrumbIconFont;
ULONG_PTR g_gdiplusToken;
HICON g_trayIcon;
HANDLE g_wallpaperThread;
bool g_transitionActive;
std::wstring g_transitionPath;
std::atomic<bool> g_shuttingDown{false};

enum class WallpaperTransition {
    Fade, Circle, Slide, Zoom, Wipe, Dissolve, BlurFade, SplitReveal,
    // Twelve more, inspired by Fast Wallpaper Switcher by sarthakakh.
    Ink, Burn, Freeze, Dust, Ripple, Blinds, Shatter, Vortex, Curtain,
    Pixelate, Ember, Glitch,
    Count
};

// "Random" is stored as one past the last transition.
int g_transitionMode = (int)WallpaperTransition::Count;
int g_lastRandomTransition = -1;

struct TransitionName {
    PCWSTR name;
    WallpaperTransition transition;
};

constexpr TransitionName kTransitionNames[] = {
    {L"fade", WallpaperTransition::Fade},
    {L"circle", WallpaperTransition::Circle},
    {L"slide", WallpaperTransition::Slide},
    {L"zoom", WallpaperTransition::Zoom},
    {L"wipe", WallpaperTransition::Wipe},
    {L"dissolve", WallpaperTransition::Dissolve},
    {L"blur-fade", WallpaperTransition::BlurFade},
    {L"split-reveal", WallpaperTransition::SplitReveal},
    {L"ink", WallpaperTransition::Ink},
    {L"burn", WallpaperTransition::Burn},
    {L"freeze", WallpaperTransition::Freeze},
    {L"dust", WallpaperTransition::Dust},
    {L"ripple", WallpaperTransition::Ripple},
    {L"blinds", WallpaperTransition::Blinds},
    {L"shatter", WallpaperTransition::Shatter},
    {L"vortex", WallpaperTransition::Vortex},
    {L"curtain", WallpaperTransition::Curtain},
    {L"pixelate", WallpaperTransition::Pixelate},
    {L"ember", WallpaperTransition::Ember},
    {L"glitch", WallpaperTransition::Glitch},
};

struct WallpaperTargetRequest {
    int imageIndex = -1;
    std::wstring path;
    POINT origin{};
    WallpaperTransition transition = WallpaperTransition::Fade;
    int wipeDirection = 0;
    std::uint32_t dissolveSeed = 0;
    int splitRevealDirection = 0;
    std::uint64_t generation = 0;
};
SRWLOCK g_wallpaperRequestLock = SRWLOCK_INIT;
WallpaperTargetRequest g_latestWallpaperRequest;
RECT g_transitionMonitor{};
bool g_transitionCurrentSuperseded = false;
NOTIFYICONDATA g_notifyIcon{};
UINT g_taskbarCreatedMessage;
std::wstring g_userStorageSuffix;

struct ImageScanJob {
    HWND notifyWindow;
    std::wstring folder;
    std::uint64_t generation;
};

struct ImageScanResult {
    std::uint64_t generation;
    bool folderUnavailable;
    std::vector<std::wstring> images;
};

struct ThumbnailPageJob {
    HWND notifyWindow;
    std::uint64_t generation;
    size_t page;
    std::vector<std::wstring> paths;
    UINT width;
    UINT height;
    size_t pageSize;
};

struct ThumbnailPageResult {
    std::uint64_t generation;
    size_t page;
    std::vector<HBITMAP> bitmaps;
    UINT width;
    UINT height;
    size_t pageSize;
};

void StartImageScan();
void RefreshList();
void ShowPicker();
void ClearThumbnailCache();
void SetViewAnchor(size_t image);
void ApplyImageIndex(int image);
bool HandlePickerKey(UINT key);
void StepPage(int step);
size_t DisplayImageCount();
void RebuildSearchResults(bool invalidateThumbnailGeneration = true,
                          bool selectFirstResult = false);
void SetSearchExpanded(bool expanded, WCHAR initialCharacter = L'\0');
void UpdateSearchFromEdit();
void ApplyPendingSearch();
void FocusSelectedResult();
LRESULT CALLBACK SearchEditSubclassProc(HWND hwnd, UINT message,
                                        WPARAM wParam, LPARAM lParam,
                                        UINT_PTR subclassId,
                                        DWORD_PTR referenceData);

std::wstring ReadStringSetting(PCWSTR name, size_t capacity = 2048) {
    if (!name || !*name) {
        return {};
    }
    std::wstring value(capacity, L'\0');
    if (!Wh_GetStringValue(name, value.data(), (DWORD)value.size())) {
        return {};
    }
    value.resize(wcsnlen(value.c_str(), value.size()));
    return value;
}

std::wstring GetCurrentUserStorageSuffix() {
    HANDLE token = nullptr;
    if (!OpenProcessToken(GetCurrentProcess(), TOKEN_QUERY, &token)) {
        Wh_Log(L"OpenProcessToken failed while building per-user storage keys");
        return {};
    }

    DWORD tokenUserSize = 0;
    GetTokenInformation(token, TokenUser, nullptr, 0, &tokenUserSize);
    if (GetLastError() != ERROR_INSUFFICIENT_BUFFER || !tokenUserSize) {
        CloseHandle(token);
        Wh_Log(L"GetTokenInformation size query failed for the current user");
        return {};
    }

    std::vector<BYTE> tokenUserBuffer(tokenUserSize);
    if (!GetTokenInformation(token, TokenUser, tokenUserBuffer.data(),
                             tokenUserSize, &tokenUserSize)) {
        CloseHandle(token);
        Wh_Log(L"GetTokenInformation failed for the current user");
        return {};
    }
    CloseHandle(token);

    const TOKEN_USER* tokenUser =
        reinterpret_cast<const TOKEN_USER*>(tokenUserBuffer.data());
    LPWSTR sidString = nullptr;
    if (!ConvertSidToStringSidW(tokenUser->User.Sid, &sidString)) {
        Wh_Log(L"ConvertSidToStringSidW failed for the current user");
        return {};
    }

    std::wstring suffix(sidString);
    LocalFree(sidString);
    return suffix;
}

std::wstring UserStorageName(PCWSTR name) {
    if (!name || !*name || g_userStorageSuffix.empty()) {
        return {};
    }
    return std::wstring(name) + L"_" + g_userStorageSuffix;
}

std::wstring ReadConfiguredStringSetting(PCWSTR name) {
    PCWSTR setting = Wh_GetStringSetting(name);
    if (!setting) {
        return {};
    }

    std::wstring value(setting);
    Wh_FreeStringSetting(setting);
    return value;
}

void ApplyPickerThemeColors() {
    // Pinned to Catppuccin Mocha, the Seamless look.
    g_background = RGB(0x1E, 0x1E, 0x2E);
    g_surface = RGB(0x31, 0x32, 0x44);
    g_text = RGB(0xCD, 0xD6, 0xF4);
    g_muted = RGB(0xA6, 0xAD, 0xC8);
    g_accent = RGB(0x89, 0xB4, 0xFA);
    g_edge = g_edgeRest;
}

bool ParseHotkeyKey(const std::wstring& token, UINT* key) {
    if (token.empty() || !key) {
        return false;
    }

    if (token.size() == 1) {
        const wchar_t character = token[0];
        if ((character >= L'a' && character <= L'z') ||
            (character >= L'A' && character <= L'Z')) {
            *key = (UINT)(character >= L'a' ? character - (L'a' - L'A')
                                           : character);
            return true;
        }
        if (character >= L'0' && character <= L'9') {
            *key = (UINT)character;
            return true;
        }
    }

    struct NamedKey {
        PCWSTR name;
        UINT value;
    };
    static const NamedKey namedKeys[] = {
        {L"space", VK_SPACE},       {L"tab", VK_TAB},
        {L"enter", VK_RETURN},      {L"return", VK_RETURN},
        {L"escape", VK_ESCAPE},     {L"esc", VK_ESCAPE},
        {L"backspace", VK_BACK},    {L"delete", VK_DELETE},
        {L"del", VK_DELETE},        {L"insert", VK_INSERT},
        {L"home", VK_HOME},         {L"end", VK_END},
        {L"pageup", VK_PRIOR},      {L"pagedown", VK_NEXT},
        {L"left", VK_LEFT},         {L"right", VK_RIGHT},
        {L"up", VK_UP},             {L"down", VK_DOWN},
    };
    for (const NamedKey& namedKey : namedKeys) {
        if (_wcsicmp(token.c_str(), namedKey.name) == 0) {
            *key = namedKey.value;
            return true;
        }
    }

    if (token.size() >= 2 && (token[0] == L'f' || token[0] == L'F')) {
        wchar_t* parsedEnd = nullptr;
        const unsigned long functionNumber =
            std::wcstoul(token.c_str() + 1, &parsedEnd, 10);
        if (parsedEnd != token.c_str() + 1 && parsedEnd &&
            *parsedEnd == L'\0' && functionNumber >= 1UL &&
            functionNumber <= 24UL) {
            *key = VK_F1 + (UINT)functionNumber - 1;
            return true;
        }
    }

    return false;
}

void LoadHotkeySetting() {
    PCWSTR setting = Wh_GetStringSetting(L"hotkey");
    const std::wstring value = setting ? setting : L"ctrl+alt+w";
    if (setting) {
        Wh_FreeStringSetting(setting);
    }

    g_hotkeyModifiers = 0;
    g_hotkeyKey = 0;
    bool valid = true;
    bool keySeen = false;
    size_t start = 0;
    while (start < value.size()) {
        const size_t separator = value.find(L'+', start);
        const size_t end = separator == std::wstring::npos
                               ? value.size()
                               : separator;
        const std::wstring token = value.substr(start, end - start);
        if (_wcsicmp(token.c_str(), L"ctrl") == 0 && !keySeen) {
            g_hotkeyModifiers |= MOD_CONTROL;
        } else if (_wcsicmp(token.c_str(), L"alt") == 0 && !keySeen) {
            g_hotkeyModifiers |= MOD_ALT;
        } else if (_wcsicmp(token.c_str(), L"shift") == 0 && !keySeen) {
            g_hotkeyModifiers |= MOD_SHIFT;
        } else if (_wcsicmp(token.c_str(), L"win") == 0 && !keySeen) {
            g_hotkeyModifiers |= MOD_WIN;
        } else {
            UINT key = 0;
            if (keySeen || !ParseHotkeyKey(token, &key)) {
                valid = false;
                break;
            }
            g_hotkeyKey = key;
            keySeen = true;
        }

        if (separator == std::wstring::npos) {
            break;
        }
        start = separator + 1;
    }

    if (!valid || (!value.empty() && !keySeen)) {
        Wh_Log(L"Invalid hotkey setting; using Ctrl+Alt+W");
        g_hotkeyModifiers = MOD_CONTROL | MOD_ALT;
        g_hotkeyKey = 'W';
    }
}

bool RegisterRandomHotkey(HWND hwnd) {
    UnregisterHotKey(hwnd, kRandomHotkeyId);
    if (g_randomHotkey.empty()) {
        return true;
    }
    UINT modifiers = 0;
    UINT key = 0;
    bool valid = true;
    bool keySeen = false;
    size_t start = 0;
    while (start < g_randomHotkey.size()) {
        const size_t separator = g_randomHotkey.find(L'+', start);
        const size_t end = separator == std::wstring::npos
                               ? g_randomHotkey.size()
                               : separator;
        const std::wstring token = g_randomHotkey.substr(start, end - start);
        if (_wcsicmp(token.c_str(), L"ctrl") == 0 && !keySeen) {
            modifiers |= MOD_CONTROL;
        } else if (_wcsicmp(token.c_str(), L"alt") == 0 && !keySeen) {
            modifiers |= MOD_ALT;
        } else if (_wcsicmp(token.c_str(), L"shift") == 0 && !keySeen) {
            modifiers |= MOD_SHIFT;
        } else if (_wcsicmp(token.c_str(), L"win") == 0 && !keySeen) {
            modifiers |= MOD_WIN;
        } else {
            if (keySeen || !ParseHotkeyKey(token, &key)) {
                valid = false;
                break;
            }
            keySeen = true;
        }
        if (separator == std::wstring::npos) {
            break;
        }
        start = separator + 1;
    }
    if (!valid || (!g_randomHotkey.empty() && !keySeen)) {
        Wh_Log(L"Invalid random hotkey; using none");
        return true;
    }
    if (key == 0) {
        return true;
    }
    return RegisterHotKey(hwnd, kRandomHotkeyId,
                          modifiers | MOD_NOREPEAT, key) != FALSE;
}

bool RegisterPickerHotkey(HWND hwnd) {
    UnregisterHotKey(hwnd, kHotkeyId);
    if (g_hotkeyKey == 0) {
        return true;
    }
    if (RegisterHotKey(hwnd, kHotkeyId,
                       g_hotkeyModifiers | MOD_NOREPEAT,
                       g_hotkeyKey)) {
        return true;
    }

    const DWORD error = GetLastError();
    constexpr UINT fallbackModifiers = MOD_CONTROL | MOD_ALT;
    constexpr UINT fallbackKey = 'W';
    if (g_hotkeyModifiers == fallbackModifiers &&
        g_hotkeyKey == fallbackKey) {
        return false;
    }

    Wh_Log(L"Configured hotkey registration failed (error %lu); trying Ctrl+Alt+W fallback",
           error);
    if (RegisterHotKey(hwnd, kHotkeyId,
                       fallbackModifiers | MOD_NOREPEAT,
                       fallbackKey)) {
        return true;
    }
    Wh_Log(L"Ctrl+Alt+W fallback registration also failed (error %lu)",
           GetLastError());
    return false;
}

// Settings added in later versions are missing on an older install and read 0.
// Those fall back to their own defaults until the owner saves them.
bool SwitcherSettingStored(PCWSTR name) {
    HKEY key;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE,
                      L"SOFTWARE\\Windhawk\\Engine\\Mods\\local@seamless-wallpaper\\Settings",
                      0, KEY_READ | KEY_WOW64_64KEY, &key) != ERROR_SUCCESS) {
        return true;
    }
    const std::wstring value = std::wstring(kStPrefix) + name;
    const LSTATUS status = RegQueryValueExW(key, value.c_str(), nullptr, nullptr, nullptr, nullptr);
    RegCloseKey(key);
    return status != ERROR_FILE_NOT_FOUND;
}

int SwIntOr(PCWSTR name, int def) {
    return SwitcherSettingStored(name) ? Wh_GetIntSetting(name) : def;
}

void LoadSettings() {
    g_configuredTheme = L"catppuccin";
    g_automaticTheme = false;
    const std::wstring material = ReadConfiguredStringSetting(L"material");
    g_configuredMaterial = _wcsicmp(material.c_str(), L"solid") == 0 ? L"solid" : L"acrylic";
    g_pickerPosition = ReadConfiguredStringSetting(L"position");
    if (g_pickerPosition.empty()) {
        g_pickerPosition = L"center";
    }
    g_pickerOffsetX = std::clamp(Wh_GetIntSetting(L"offsetX"), -1000, 1000);
    g_pickerOffsetY = std::clamp(Wh_GetIntSetting(L"offsetY"), -1000, 1000);
    // A fresh install stores no values (every one reads 0): use the defaults until saved.
    const bool freshSize = Wh_GetIntSetting(L"columns") == 0;
    g_setColumns = freshSize ? 5 : std::clamp(Wh_GetIntSetting(L"columns"), 2, 8);
    g_setRows = freshSize ? 4 : std::clamp(Wh_GetIntSetting(L"rows"), 1, 6);
    g_setTileSize = freshSize ? 176 : std::clamp(Wh_GetIntSetting(L"tileSize"), 96, 320);
    g_setTileGap = freshSize ? 8 : std::clamp(Wh_GetIntSetting(L"tileGap"), 0, 32);
    g_setTileRadius = freshSize ? 8 : std::clamp(Wh_GetIntSetting(L"tileRadius"), 2, 24);
    g_showNames = !freshSize && Wh_GetIntSetting(L"showNames") != 0;
    g_showHint = freshSize || SwIntOr(L"showHint", 1) != 0;
    g_closeAfterPick = !freshSize && Wh_GetIntSetting(L"closeAfterPick") != 0;
    g_animate = freshSize || SwIntOr(L"animate", 1) != 0;
    g_animMs = freshSize ? 180 : std::clamp(SwIntOr(L"animSpeed", 180), 80, 600);

    const std::wstring sortOrder = ReadConfiguredStringSetting(L"sortOrder");
    if (sortOrder == L"newest") g_sortOrder = 1;
    else if (sortOrder == L"oldest") g_sortOrder = 2;
    else if (sortOrder == L"shuffle") g_sortOrder = 3;
    else g_sortOrder = 0;
    g_currentBadge = freshSize || SwIntOr(L"currentBadge", 1) != 0;
    g_openOnCurrent = freshSize || SwIntOr(L"openOnCurrent", 1) != 0;
    g_hoverZoom = freshSize || SwIntOr(L"hoverZoom", 1) != 0;
    const std::wstring tileShape = ReadConfiguredStringSetting(L"tileShape");
    g_tileShape = _wcsicmp(tileShape.c_str(), L"screen") == 0 ? 1 :
                  _wcsicmp(tileShape.c_str(), L"square") == 0 ? 2 : 0;
    const std::wstring pickerLayout =
        ReadConfiguredStringSetting(L"pickerLayout");
    if (_wcsicmp(pickerLayout.c_str(), L"coverflow") == 0) {
        g_pickerLayout = PickerLayout::Coverflow;
    } else if (_wcsicmp(pickerLayout.c_str(), L"deck") == 0) {
        g_pickerLayout = PickerLayout::Deck;
    } else if (_wcsicmp(pickerLayout.c_str(), L"scenedeck") == 0) {
        g_pickerLayout = PickerLayout::SceneDeck;
    } else if (_wcsicmp(pickerLayout.c_str(), L"flow") == 0) {
        g_pickerLayout = PickerLayout::Flow;
    } else if (_wcsicmp(pickerLayout.c_str(), L"liquid") == 0) {
        g_pickerLayout = PickerLayout::Liquid;
    } else if (_wcsicmp(pickerLayout.c_str(), L"hexagons") == 0) {
        g_pickerLayout = PickerLayout::Hexagons;
    } else if (_wcsicmp(pickerLayout.c_str(), L"spiral") == 0) {
        g_pickerLayout = PickerLayout::Spiral;
    } else if (_wcsicmp(pickerLayout.c_str(), L"fisheye") == 0) {
        g_pickerLayout = PickerLayout::Fisheye;
    } else if (_wcsicmp(pickerLayout.c_str(), L"tunnel") == 0) {
        g_pickerLayout = PickerLayout::Tunnel;
    } else {
        g_pickerLayout = PickerLayout::Cards;
    }
    const std::wstring autoChange = ReadConfiguredStringSetting(L"autoChange");
    g_autoChange = _wcsicmp(autoChange.c_str(), L"next") == 0 ? 1 :
                   _wcsicmp(autoChange.c_str(), L"random") == 0 ? 2 : 0;
    g_autoMinutes = freshSize ? 30 : std::clamp(SwIntOr(L"autoMinutes", 30), 1, 1440);
    const std::wstring screens = ReadConfiguredStringSetting(L"screens");
    g_screens = _wcsicmp(screens.c_str(), L"all") == 0 ? 1 : 0;
    const std::wstring fitMode = ReadConfiguredStringSetting(L"fitMode");
    if (fitMode == L"fill") g_fitMode = 4;
    else if (fitMode == L"fit") g_fitMode = 3;
    else if (fitMode == L"stretch") g_fitMode = 2;
    else if (fitMode == L"center") g_fitMode = 0;
    else if (fitMode == L"span") g_fitMode = 5;
    else g_fitMode = -1;
    g_randomHotkey = ReadConfiguredStringSetting(L"randomHotkey");
    g_glassStrength = freshSize ? 40 : std::clamp(SwIntOr(L"glassStrength", 40), 0, 100);
    g_stayOpen = !freshSize && Wh_GetIntSetting(L"stayOpen") != 0;
    g_showBar = freshSize || SwIntOr(L"showBar", 1) != 0;
    g_resizable = freshSize || SwIntOr(L"resizable", 1) != 0;
    g_edgeWidth = freshSize ? 2 : std::clamp(SwIntOr(L"edgeWidth", 2), 1, 6);
    const std::wstring edgeColor = ReadConfiguredStringSetting(L"edgeColor");
    g_edgeRest = ::stset::ParseColorRef(edgeColor, RGB(0x58, 0x5B, 0x70));
    g_edge = g_edgeRest;
    const std::wstring hoverColor1 = ReadConfiguredStringSetting(L"hoverColor1");
    g_edgeHover1 = ::stset::ParseColorRef(hoverColor1, RGB(0x89, 0xB4, 0xFA));
    const std::wstring hoverColor2 = ReadConfiguredStringSetting(L"hoverColor2");
    g_edgeHover2 = ::stset::ParseColorRef(hoverColor2, RGB(0xCB, 0xA6, 0xF7));

    // Keep the remembered size only when the settings still match the values it
    // was taken from.
    g_sizedColumns = Wh_GetIntValue(L"sizedColumns", 0);
    g_sizedRows = Wh_GetIntValue(L"sizedRows", 0);
    g_sizedFromColumns = Wh_GetIntValue(L"sizedFromColumns", 0);
    g_sizedFromRows = Wh_GetIntValue(L"sizedFromRows", 0);
    const bool keepSized = !freshSize &&
        g_sizedColumns != 0 && g_sizedRows != 0 &&
        Wh_GetIntSetting(L"columns") == g_sizedFromColumns &&
        Wh_GetIntSetting(L"rows") == g_sizedFromRows;
    if (keepSized) {
        g_setColumns = std::clamp(g_sizedColumns, 2, 8);
        g_setRows = std::clamp(g_sizedRows, 1, 6);
    } else {
        g_setColumns = freshSize ? 5 : std::clamp(Wh_GetIntSetting(L"columns"), 2, 8);
        g_setRows = freshSize ? 4 : std::clamp(Wh_GetIntSetting(L"rows"), 1, 6);
    }

    const std::wstring configuredFolder =
        ReadConfiguredStringSetting(L"folder");
    const std::wstring folderSnapshotKey =
        UserStorageName(L"wallpaperFolderSettingSnapshot");
    const std::wstring runtimeFolderKey = UserStorageName(L"wallpaperFolder");
    const std::wstring selectedWallpaperKey =
        UserStorageName(L"lastSelectedWallpaper");
    const std::wstring lastConfiguredFolder =
        ReadStringSetting(folderSnapshotKey.c_str());
    const std::wstring storedRuntimeFolder =
        ReadStringSetting(runtimeFolderKey.c_str());

    if (configuredFolder != lastConfiguredFolder) {
        // The Windhawk folder setting changed since it was last loaded, so it
        // becomes the active folder. Keep a snapshot to distinguish this from
        // a newer folder chosen inside the picker on a later restart.
        g_folder = configuredFolder;
        if (!runtimeFolderKey.empty()) {
            Wh_SetStringValue(runtimeFolderKey.c_str(), g_folder.c_str());
        }
        if (!folderSnapshotKey.empty()) {
            Wh_SetStringValue(folderSnapshotKey.c_str(),
                              configuredFolder.c_str());
        }
    } else {
        // No Settings change: preserve the most recently chosen folder from
        // the picker's value store, falling back to the configured path if
        // there is no saved runtime value yet.
        g_folder = storedRuntimeFolder;
        if (g_folder.empty()) {
            g_folder = configuredFolder;
        }
    }
    g_lastSelectedPath = ReadStringSetting(selectedWallpaperKey.c_str());
    LoadHotkeySetting();
    PCWSTR transitionSetting = Wh_GetStringSetting(L"transition");
    const std::wstring transition = transitionSetting
                                        ? transitionSetting
                                        : L"random";
    if (transitionSetting) {
        Wh_FreeStringSetting(transitionSetting);
    }
    g_transitionMode = (int)WallpaperTransition::Count;
    if (!transition.empty() && _wcsicmp(transition.c_str(), L"random") != 0) {
        for (const TransitionName& entry : kTransitionNames) {
            if (_wcsicmp(transition.c_str(), entry.name) == 0) {
                g_transitionMode = (int)entry.transition;
                break;
            }
        }
    }
}

bool IsImageFile(PCWSTR filename) {
    static constexpr PCWSTR extensions[] = {
        L".jpg", L".jpeg", L".jfif", L".png", L".bmp", L".webp"};
    PCWSTR extension = PathFindExtension(filename);
    for (PCWSTR candidate : extensions) {
        if (_wcsicmp(extension, candidate) == 0) {
            return true;
        }
    }
    return false;
}

bool ImagePathLess(const std::wstring& left, const std::wstring& right) {
    // All paths share the selected root, so comparing full paths naturally
    // groups subfolders while preserving numeric filename ordering.
    return StrCmpLogicalW(left.c_str(), right.c_str()) < 0;
}

bool PostBackgroundMessage(HWND window, UINT message, WPARAM wParam,
                           LPARAM lParam) {
    AcquireSRWLockShared(&g_backgroundPostLock);
    const bool posted = !g_shuttingDown.load() && window &&
                        PostMessageW(window, message, wParam, lParam);
    ReleaseSRWLockShared(&g_backgroundPostLock);
    return posted;
}

void ReapBackgroundThreads() {
    for (auto it = g_backgroundThreads.begin();
         it != g_backgroundThreads.end();) {
        if (WaitForSingleObject(*it, 0) == WAIT_OBJECT_0) {
            CloseHandle(*it);
            it = g_backgroundThreads.erase(it);
        } else {
            ++it;
        }
    }
}

bool StartBackgroundThread(LPTHREAD_START_ROUTINE procedure,
                           void* parameter) {
    ReapBackgroundThreads();
    HANDLE thread = CreateThread(nullptr, 0, procedure, parameter, 0, nullptr);
    if (!thread) {
        return false;
    }
    g_backgroundThreads.push_back(thread);
    return true;
}

void WaitForBackgroundThreads() {
    for (HANDLE thread : g_backgroundThreads) {
        WaitForSingleObject(thread, INFINITE);
        CloseHandle(thread);
    }
    g_backgroundThreads.clear();
}

void FreeThumbnailPageResult(ThumbnailPageResult* result) {
    for (HBITMAP bitmap : result->bitmaps) {
        if (bitmap) {
            DeleteObject(bitmap);
        }
    }
    delete result;
}

DWORD WINAPI ImageListThreadProc(void* parameter) {
    std::unique_ptr<ImageScanJob> job((ImageScanJob*)parameter);
    std::unique_ptr<ImageScanResult> result(new ImageScanResult{
        job->generation, false, {}});

    const DWORD rootAttributes = GetFileAttributesW(job->folder.c_str());
    if (rootAttributes == INVALID_FILE_ATTRIBUTES ||
        !(rootAttributes & FILE_ATTRIBUTE_DIRECTORY)) {
        result->folderUnavailable = true;
    } else {
        std::vector<std::wstring> pendingFolders{job->folder};
        std::vector<std::pair<std::wstring, FILETIME>> collected;
        bool rootWasReadable = false;
        bool cancelled = false;
        while (!pendingFolders.empty()) {
            if (g_shuttingDown.load() ||
                job->generation != g_folderGeneration.load()) {
                cancelled = true;
                break;
            }

            std::wstring folder = std::move(pendingFolders.back());
            pendingFolders.pop_back();
            std::wstring pattern = folder;
            if (!pattern.empty() && pattern.back() != L'\\' &&
                pattern.back() != L'/') {
                pattern += L'\\';
            }
            pattern += L'*';

            WIN32_FIND_DATAW data{};
            HANDLE find = FindFirstFileExW(
                pattern.c_str(), FindExInfoBasic, &data,
                FindExSearchNameMatch, nullptr, FIND_FIRST_EX_LARGE_FETCH);
            if (find == INVALID_HANDLE_VALUE) {
                if (folder == job->folder) {
                    result->folderUnavailable = true;
                }
                continue;
            }
            if (folder == job->folder) {
                rootWasReadable = true;
            }

            const size_t prefixLength = pattern.size() - 1;
            do {
                if (g_shuttingDown.load() ||
                    job->generation != g_folderGeneration.load()) {
                    cancelled = true;
                    break;
                }
                if (wcscmp(data.cFileName, L".") == 0 ||
                    wcscmp(data.cFileName, L"..") == 0) {
                    continue;
                }

                if (data.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
                    if (!(data.dwFileAttributes & FILE_ATTRIBUTE_REPARSE_POINT)) {
                        std::wstring child = pattern.substr(0, prefixLength);
                        child += data.cFileName;
                        pendingFolders.push_back(std::move(child));
                    }
                    continue;
                }
                if (!IsImageFile(data.cFileName)) {
                    continue;
                }

                std::wstring path = pattern.substr(0, prefixLength);
                path += data.cFileName;
                collected.emplace_back(std::move(path), data.ftLastWriteTime);
            } while (FindNextFileW(find, &data));
            FindClose(find);
            if (cancelled) {
                break;
            }
        }
        if (cancelled) {
            return 0;
        }
        if (!rootWasReadable) {
            result->folderUnavailable = true;
        }

        const auto timeAsInt = [](const FILETIME& ft) {
            return (static_cast<ULONGLONG>(ft.dwHighDateTime) << 32) |
                   ft.dwLowDateTime;
        };
        const int sortOrder = g_sortOrder.load();
        if (sortOrder == 1) {  // newest first
            std::sort(collected.begin(), collected.end(),
                      [&](const auto& a, const auto& b) {
                          return timeAsInt(a.second) > timeAsInt(b.second);
                      });
        } else if (sortOrder == 2) {  // oldest first
            std::sort(collected.begin(), collected.end(),
                      [&](const auto& a, const auto& b) {
                          return timeAsInt(a.second) < timeAsInt(b.second);
                      });
        } else if (sortOrder == 3) {  // shuffle
            std::mt19937 rng(static_cast<unsigned int>(
                GetTickCount64() & 0xffffffffu));
            std::shuffle(collected.begin(), collected.end(), rng);
        } else {  // name
            std::sort(collected.begin(), collected.end(),
                      [&](const auto& a, const auto& b) {
                          return ImagePathLess(a.first, b.first);
                      });
        }
        for (auto& entry : collected) {
            result->images.push_back(std::move(entry.first));
        }
    }

    if (g_shuttingDown.load() ||
        job->generation != g_folderGeneration.load()) {
        return 0;
    }

    ImageScanResult* completed = result.release();
    if (!PostBackgroundMessage(job->notifyWindow, kImageListReady, 0,
                               (LPARAM)completed)) {
        delete completed;
    }
    return 0;
}
HBITMAP CreateThumbnailBitmap(IWICImagingFactory* factory, PCWSTR path,
                              UINT tileWidth, UINT tileHeight);

DWORD WINAPI ThumbnailPageThreadProc(void* parameter) {
    std::unique_ptr<ThumbnailPageJob> job((ThumbnailPageJob*)parameter);
    const HRESULT com = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    winrt::com_ptr<IWICImagingFactory> factory;
    if (SUCCEEDED(com)) {
        CoCreateInstance(CLSID_WICImagingFactory, nullptr,
                         CLSCTX_INPROC_SERVER,
                         IID_PPV_ARGS(factory.put()));
    }

    std::vector<HBITMAP> bitmaps(job->paths.size(), nullptr);
    for (size_t slot = 0; factory && slot < job->paths.size(); ++slot) {
        if (g_shuttingDown.load() ||
            job->generation != g_folderGeneration.load()) {
            break;
        }
        if (job->paths[slot].empty()) {
            continue;
        }
        bitmaps[slot] = CreateThumbnailBitmap(factory.get(),
                                               job->paths[slot].c_str(),
                                               job->width, job->height);
    }
    factory = nullptr;
    if (SUCCEEDED(com)) {
        CoUninitialize();
    }

    ThumbnailPageResult* result = new ThumbnailPageResult{
        job->generation, job->page, std::move(bitmaps), job->width,
        job->height, job->pageSize};
    if (!PostBackgroundMessage(job->notifyWindow, kThumbnailPageReady, 0,
                               (LPARAM)result)) {
        FreeThumbnailPageResult(result);
    }
    return 0;
}
void PersistFolder() {
    const std::wstring key = UserStorageName(L"wallpaperFolder");
    if (!key.empty()) {
        Wh_SetStringValue(key.c_str(), g_folder.c_str());
    }
}

void PersistSelectedImage(int image) {
    if (image < 0 || image >= (int)g_images.size()) {
        return;
    }
    g_selectedImage = image;
    g_lastSelectedPath = g_images[(size_t)image];
    const std::wstring key = UserStorageName(L"lastSelectedWallpaper");
    if (!key.empty()) {
        Wh_SetStringValue(key.c_str(), g_lastSelectedPath.c_str());
    }
}

std::wstring FolderDisplayName() {
    std::wstring path = g_folder;
    while (path.size() > 3 &&
           (path.back() == L'\\' || path.back() == L'/')) {
        path.pop_back();
    }
    if (path.empty()) {
        return L"Choose a wallpaper folder";
    }
    const PCWSTR name = PathFindFileNameW(path.c_str());
    return name && *name ? std::wstring(name) : path;
}

std::wstring TrimFolderSeparators(std::wstring path) {
    while (path.size() > 3 &&
           (path.back() == L'\\' || path.back() == L'/')) {
        path.pop_back();
    }
    return path;
}

bool IsImageInsideFolder(const std::wstring& imagePath,
                         const std::wstring& folderPath) {
    const std::wstring folder = TrimFolderSeparators(folderPath);
    if (imagePath.size() <= folder.size() ||
        CompareStringOrdinal(imagePath.c_str(), (int)folder.size(),
                             folder.c_str(), (int)folder.size(), TRUE) !=
            CSTR_EQUAL) {
        return false;
    }
    return (!folder.empty() &&
            (folder.back() == L'\\' || folder.back() == L'/')) ||
           imagePath[folder.size()] == L'\\' ||
           imagePath[folder.size()] == L'/';
}

struct FolderOption {
    std::wstring name;
    std::wstring path;
};

std::vector<FolderOption> DirectImageFolders(const std::wstring& folderPath) {
    std::vector<FolderOption> children;
    const std::wstring folder = TrimFolderSeparators(folderPath);
    for (const std::wstring& imagePath : g_images) {
        if (imagePath.size() <= folder.size() ||
            CompareStringOrdinal(imagePath.c_str(), (int)folder.size(),
                                 folder.c_str(), (int)folder.size(), TRUE) !=
                CSTR_EQUAL) {
            continue;
        }
        size_t relativeStart = folder.size();
        if (!folder.empty() && folder.back() != L'\\' &&
            folder.back() != L'/') {
            if (imagePath[relativeStart] != L'\\' &&
                imagePath[relativeStart] != L'/') {
                continue;
            }
            ++relativeStart;
        }
        if (relativeStart >= imagePath.size()) {
            continue;
        }
        const size_t separator = imagePath.find_first_of(L"\\/", relativeStart);
        if (separator == std::wstring::npos || separator == relativeStart) {
            continue;  // This image is directly inside the folder.
        }
        const std::wstring name =
            imagePath.substr(relativeStart, separator - relativeStart);
        const bool alreadyAdded = std::any_of(
            children.begin(), children.end(), [&name](const FolderOption& child) {
                return CompareStringOrdinal(child.name.c_str(), -1,
                                            name.c_str(), -1, TRUE) ==
                       CSTR_EQUAL;
            });
        if (alreadyAdded) {
            continue;
        }
        std::wstring childPath = folder;
        if (!childPath.empty() && childPath.back() != L'\\' &&
            childPath.back() != L'/') {
            childPath += L'\\';
        }
        childPath += name;
        children.push_back({name, std::move(childPath)});
    }
    return children;
}

int FirstImageInFolder(const std::wstring& folderPath) {
    for (size_t i = 0; i < g_images.size(); ++i) {
        if (IsImageInsideFolder(g_images[i], folderPath)) {
            return (int)i;
        }
    }
    return -1;
}

void NavigateToFolder(const std::wstring& folderPath) {
    const int image = FirstImageInFolder(folderPath);
    if (image < 0) {
        return;
    }
    SetViewAnchor((size_t)image);
    g_selectedImage = image;
    g_page = 0;
    RefreshList();
    const size_t slot = 0;
    if (g_tiles[slot]) {
        SetFocus(g_tiles[slot]);
    }
}

void ApplyBreadcrumbMenuCorners() {
    // The native popup menu is a separate window with class #32768.
    // Ask DWM to use rounded corners for it.
    HWND menuWindow = FindOwnMenuWindow();
    if (!menuWindow) {
        return;
    }

    HMODULE dwmApi = LoadLibraryW(L"dwmapi.dll");
    if (!dwmApi) {
        return;
    }

    using DwmSetWindowAttributeFn =
        HRESULT(WINAPI*)(HWND, DWORD, LPCVOID, DWORD);

    auto setWindowAttribute = (DwmSetWindowAttributeFn)GetProcAddress(
        dwmApi, "DwmSetWindowAttribute");

    if (setWindowAttribute) {
        constexpr DWORD kDwmwaWindowCornerPreference = 33;
        constexpr DWORD kDwmwcpRound = 2;
        setWindowAttribute(menuWindow, kDwmwaWindowCornerPreference,
                           &kDwmwcpRound, sizeof(kDwmwcpRound));
    }

    FreeLibrary(dwmApi);
}

Gdiplus::Color ToGdiPlusColor(COLORREF color) {
    return Gdiplus::Color(255, GetRValue(color), GetGValue(color),
                          GetBValue(color));
}

// Icon glyphs go through GDI+. Shell font mods hook DrawTextW inside Explorer
// and trim Nerd Font icons, whose ink runs past their advance, to half a glyph.
// Returns the ink's right edge from the pen position, for spacing.
int DrawIconGlyph(HDC dc, WCHAR glyph, const RECT& rect, COLORREF color,
                  bool center) {
    if (!g_breadcrumbIconFont) {
        return 0;
    }
    HGDIOBJ priorFont = SelectObject(dc, g_breadcrumbIconFont);
    ABC abc{};
    SIZE advance{};
    const WCHAR text[] = {glyph, L'\0'};
    GetTextExtentPoint32W(dc, text, 1, &advance);
    if (!GetCharABCWidthsW(dc, glyph, glyph, &abc)) {
        abc.abcA = 0;
        abc.abcB = (UINT)advance.cx;
    }
    if (priorFont) {
        SelectObject(dc, priorFont);
    }
    const int inkLeft = abc.abcA;
    const int inkRight = abc.abcA + (int)abc.abcB;

    Gdiplus::Graphics graphics(dc);
    Gdiplus::Font iconFont(dc, g_breadcrumbIconFont);
    if (graphics.GetLastStatus() != Gdiplus::Ok ||
        iconFont.GetLastStatus() != Gdiplus::Ok) {
        return std::max((int)advance.cx, inkRight);
    }
    graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
    graphics.SetTextRenderingHint(Gdiplus::TextRenderingHintAntiAliasGridFit);
    Gdiplus::StringFormat format(Gdiplus::StringFormat::GenericTypographic());
    format.SetFormatFlags(format.GetFormatFlags() |
                          Gdiplus::StringFormatFlagsNoClip |
                          Gdiplus::StringFormatFlagsNoWrap);
    format.SetAlignment(Gdiplus::StringAlignmentNear);
    format.SetLineAlignment(Gdiplus::StringAlignmentCenter);
    Gdiplus::REAL penX = (Gdiplus::REAL)rect.left;
    if (center) {
        penX = (Gdiplus::REAL)(rect.left + rect.right) / 2.0f -
               (Gdiplus::REAL)(inkLeft + inkRight) / 2.0f;
    }
    Gdiplus::RectF layout(penX, (Gdiplus::REAL)rect.top,
                          (Gdiplus::REAL)(inkRight + 8),
                          (Gdiplus::REAL)(rect.bottom - rect.top));
    Gdiplus::SolidBrush brush(ToGdiPlusColor(color));
    graphics.DrawString(text, 1, &iconFont, layout, &format, &brush);
    return std::max((int)advance.cx, inkRight);
}

void FillRoundedMenuItem(Gdiplus::Graphics& graphics, const RECT& rect,
                         float radius, COLORREF color) {
    const float x = (float)rect.left;
    const float y = (float)rect.top;
    const float width = (float)(rect.right - rect.left);
    const float height = (float)(rect.bottom - rect.top);

    if (width <= 0 || height <= 0) {
        return;
    }

    const float diameter =
        (radius * 2.0f < (width < height ? width : height))
            ? radius * 2.0f
            : (width < height ? width : height);

    Gdiplus::GraphicsPath path;
    path.AddArc(x, y, diameter, diameter, 180, 90);
    path.AddArc(x + width - diameter, y, diameter, diameter, 270, 90);
    path.AddArc(x + width - diameter, y + height - diameter, diameter,
                diameter, 0, 90);
    path.AddArc(x, y + height - diameter, diameter, diameter, 90, 90);
    path.CloseFigure();

    Gdiplus::SolidBrush brush(ToGdiPlusColor(color));
    graphics.FillPath(&brush, &path);
}

bool MeasureBreadcrumbMenuItem(HWND hwnd, MEASUREITEMSTRUCT* item) {
    if (!item || item->CtlType != ODT_MENU) {
        return false;
    }

    const wchar_t* label =
        (const wchar_t*)(ULONG_PTR)item->itemData;
    if (!label) {
        return false;
    }

    HDC dc = GetDC(hwnd);
    if (!dc) {
        return false;
    }

    HGDIOBJ oldFont =
        g_pickerFont ? SelectObject(dc, g_pickerFont) : nullptr;

    SIZE textSize{};
    GetTextExtentPoint32W(dc, label, (int)wcslen(label), &textSize);

    if (oldFont) {
        SelectObject(dc, oldFont);
    }
    ReleaseDC(hwnd, dc);

    // Reserve an icon gutter so every folder name starts in the same place.
    item->itemWidth = (UINT)((int)textSize.cx + 46);
    const int height = (int)textSize.cy + 14;
    item->itemHeight = (UINT)(height < 29 ? 29 : height);
    return true;
}

WCHAR BreadcrumbMenuItemGlyph(UINT itemId) {
    switch (itemId) {
        default: return 0xF07B;  // Folder (Nerd Font)
    }
}

bool DrawBreadcrumbMenuItem(const DRAWITEMSTRUCT* item) {
    if (!item || item->CtlType != ODT_MENU) {
        return false;
    }

    ApplyBreadcrumbMenuCorners();

    const wchar_t* label =
        (const wchar_t*)(ULONG_PTR)item->itemData;
    if (!label) {
        return false;
    }

    const bool highlighted =
        (item->itemState & (ODS_SELECTED | ODS_HOTLIGHT)) != 0;

    {
        Gdiplus::Graphics graphics(item->hDC);
        graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);

        // Clear any previous hover fill whenever this row is redrawn.
        Gdiplus::SolidBrush rowBackground(ToGdiPlusColor(g_background));
        graphics.FillRectangle(
            &rowBackground,
            (Gdiplus::REAL)item->rcItem.left,
            (Gdiplus::REAL)item->rcItem.top,
            (Gdiplus::REAL)(item->rcItem.right - item->rcItem.left),
            (Gdiplus::REAL)(item->rcItem.bottom - item->rcItem.top));

        // Leave a small inset so the selected row has visibly rounded corners.
        if (highlighted) {
            RECT highlightRect = item->rcItem;
            highlightRect.left += 4;
            highlightRect.right -= 4;
            highlightRect.top += 2;
            highlightRect.bottom -= 2;

            FillRoundedMenuItem(graphics, highlightRect, 5.0f, g_surface);
        }

        graphics.Flush(Gdiplus::FlushIntentionSync);
    }

    const int saved = SaveDC(item->hDC);
    if (!saved) {
        return true;
    }

    SetBkMode(item->hDC, TRANSPARENT);
    SetTextColor(item->hDC, g_text);

    HGDIOBJ oldFont =
        g_pickerFont ? SelectObject(item->hDC, g_pickerFont) : nullptr;

    // Draw a Fluent glyph in the shared icon gutter.
    if (g_breadcrumbIconFont) {
        HGDIOBJ oldIconFont =
            SelectObject(item->hDC, g_breadcrumbIconFont);
        const WCHAR itemGlyph[] = {BreadcrumbMenuItemGlyph(item->itemID), L'\0'};

        SetTextColor(item->hDC, g_text);
        RECT iconRect{
            item->rcItem.left + 14,
            item->rcItem.top,
            item->rcItem.left + 30,
            item->rcItem.bottom
        };
        DrawIconGlyph(item->hDC, itemGlyph[0], iconRect, g_text, false);

        if (oldIconFont) {
            SelectObject(item->hDC, oldIconFont);
        }
        SetTextColor(item->hDC, g_text);
    }

    RECT textRect = item->rcItem;
    textRect.left += 34;
    textRect.right -= 10;

    DrawTextW(item->hDC, label, -1, &textRect,
              DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                  DT_NOPREFIX);

    if (oldFont) {
        SelectObject(item->hDC, oldFont);
    }

    RestoreDC(item->hDC, saved);
    return true;
}

void InvalidateBreadcrumbSegment(HWND hwnd, int segmentIndex) {
    if (!hwnd || segmentIndex < 0) {
        return;
    }
    for (const BreadcrumbHitTarget& target : g_breadcrumbHitTargets) {
        if ((int)target.segmentIndex == segmentIndex) {
            RECT dirty = target.hoverRect;
            InflateRect(&dirty, 2, 1);
            RECT client{};
            GetClientRect(hwnd, &client);
            RECT clipped{};
            if (IntersectRect(&clipped, &dirty, &client)) {
                InvalidateRect(hwnd, &clipped, FALSE);
            }
            return;
        }
    }
}

LRESULT CALLBACK BreadcrumbMenuMouseHookProc(int code, WPARAM message,
                                               LPARAM lParam) {
    if (code >= 0 && (message == WM_LBUTTONDOWN ||
                      message == WM_LBUTTONUP)) {
        const auto* mouse = (const MOUSEHOOKSTRUCT*)lParam;
        RECT triggerRect{
            g_breadcrumbMenuDismissAnchor.x - 16,
            g_breadcrumbMenuDismissAnchor.y - 16,
            g_breadcrumbMenuDismissAnchor.x + 16,
            g_breadcrumbMenuDismissAnchor.y + 16};
        const bool cursorAtTrigger =
            mouse && PtInRect(&triggerRect, mouse->pt);

        // TrackPopupMenuEx exits on an outside mouse-down. Keep our thread
        // hook alive until the matching up so that release cannot reopen it.
        if (g_suppressedBreadcrumbClickSegment >= 0 &&
            message == WM_LBUTTONUP) {
            const bool releaseAtTrigger = cursorAtTrigger;
            g_suppressedBreadcrumbClickSegment = -1;
            g_suppressBreadcrumbClickUntil = 0;
            if (g_breadcrumbMenuMouseHook) {
                UnhookWindowsHookEx(g_breadcrumbMenuMouseHook);
                g_breadcrumbMenuMouseHook = nullptr;
            }
            if (releaseAtTrigger) {
                return 1;
            }
        }

        if (cursorAtTrigger && g_breadcrumbMenuDismissActive &&
            g_openBreadcrumbMenuSegment >= 0) {
            g_suppressedBreadcrumbClickSegment =
                g_openBreadcrumbMenuSegment;
            g_suppressBreadcrumbClickUntil = GetTickCount64() + 5000;
            EndMenu();
            if (message == WM_LBUTTONDOWN) {
                // Stop the native menu from dismissing on press and forwarding
                // the same click to the breadcrumb.
                return 1;
            }

            // If the hook first sees the release, consume it here.
            g_suppressedBreadcrumbClickSegment = -1;
            if (g_breadcrumbMenuMouseHook) {
                UnhookWindowsHookEx(g_breadcrumbMenuMouseHook);
                g_breadcrumbMenuMouseHook = nullptr;
            }
            return 1;
        }
    }
    return CallNextHookEx(g_breadcrumbMenuMouseHook, code, message, lParam);
}

void ShowBreadcrumbFolderMenu(size_t segmentIndex, POINT anchor) {
    if (segmentIndex >= g_breadcrumbSegments.size() ||
        !g_breadcrumbSegments[segmentIndex].isFolder) {
        return;
    }

    const std::vector<FolderOption> children =
        DirectImageFolders(g_breadcrumbSegments[segmentIndex].folderPath);
    if (children.empty()) {
        return;
    }

    std::vector<::stset::SetMenuItem> items;
    items.reserve(children.size());
    for (size_t i = 0; i < children.size(); ++i) {
        items.push_back(::stset::Set_MenuRow((int)(i + 1), L"\uF07B", children[i].name.c_str()));
    }

    g_openBreadcrumbMenuSegment = (int)segmentIndex;
    g_animatedBreadcrumbMenuSegment = (int)segmentIndex;
    g_breadcrumbChevronTargetAngle = 90.0f;
    g_breadcrumbMenuCursorEntered = false;
    SetTimer(g_pickerWindow, kBreadcrumbChevronAnimationTimer, 16, nullptr);
    InvalidateBreadcrumbSegment(g_folderLabel, (int)segmentIndex);
    UpdateWindow(g_folderLabel);

    const POINT at{anchor.x - 8, anchor.y + 16};
    const int cmd = RunSeamlessMenu(g_pickerWindow, items, &at);
    const UINT selected = cmd > 0 ? (UINT)cmd : 0;

    g_openBreadcrumbMenuSegment = -1;
    g_animatedBreadcrumbMenuSegment = (int)segmentIndex;
    g_breadcrumbChevronTargetAngle = 0.0f;
    SetTimer(g_pickerWindow, kBreadcrumbChevronAnimationTimer, 16, nullptr);
    InvalidateBreadcrumbSegment(g_folderLabel, (int)segmentIndex);
    UpdateWindow(g_folderLabel);

    // Our menu has no owner, so the picker stayed open while it ran. Hand focus back,
    // or close the picker when the click that ended the menu went to another app.
    if (!g_pickerCloseAfterBreadcrumbMenu && g_pickerWindow && IsWindowVisible(g_pickerWindow)) {
        HWND fg = GetForegroundWindow();
        if (!fg || GetWindowThreadProcessId(fg, nullptr) == GetCurrentThreadId()) {
            SetForegroundWindow(g_pickerWindow);
        } else if (selected == 0) {
            g_pickerCloseAfterBreadcrumbMenu = true;
        }
    }
    if (g_pickerCloseAfterBreadcrumbMenu && g_pickerWindow) {
        g_pickerCloseAfterBreadcrumbMenu = false;
        HidePickerWindow(g_pickerWindow);
    }

    if (selected > 0 && selected <= children.size()) {
        NavigateToFolder(children[selected - 1].path);
    }
}

void UpdateFolderLabel() {
    if (!g_folderLabel) {
        return;
    }

    const std::wstring rootName = FolderDisplayName();
    g_hoverBreadcrumbSegment = -1;
    g_breadcrumbSegments.clear();
    g_breadcrumbHitTargets.clear();
    g_breadcrumbSegments.push_back({rootName, g_folder, true});
    if (!g_folder.empty() && g_selectedImage >= 0 &&
        g_selectedImage < (int)g_images.size()) {
        const std::wstring& imagePath = g_images[(size_t)g_selectedImage];
        std::wstring rootPath = TrimFolderSeparators(g_folder);
        size_t relativeStart = std::wstring::npos;
        if (imagePath.size() >= rootPath.size() &&
            CompareStringOrdinal(imagePath.c_str(), (int)rootPath.size(),
                                 rootPath.c_str(), (int)rootPath.size(), TRUE) ==
                CSTR_EQUAL) {
            relativeStart = rootPath.size();
            if (relativeStart < imagePath.size() &&
                (imagePath[relativeStart] == L'\\' ||
                 imagePath[relativeStart] == L'/')) {
                ++relativeStart;
            } else if (relativeStart < imagePath.size() &&
                       (rootPath.empty() ||
                        (rootPath.back() != L'\\' &&
                         rootPath.back() != L'/'))) {
                relativeStart = std::wstring::npos;
            }
        }

        if (relativeStart != std::wstring::npos &&
            relativeStart < imagePath.size()) {
            std::wstring parentPath = rootPath;
            size_t start = relativeStart;
            while (start < imagePath.size()) {
                const size_t separator = imagePath.find_first_of(L"\\/", start);
                const size_t finish = separator == std::wstring::npos
                                          ? imagePath.size()
                                          : separator;
                if (finish > start) {
                    const std::wstring component =
                        imagePath.substr(start, finish - start);
                    if (separator == std::wstring::npos) {
                        g_breadcrumbSegments.push_back({component, L"", false});
                    } else {
                        if (!parentPath.empty() && parentPath.back() != L'\\' &&
                            parentPath.back() != L'/') {
                            parentPath += L'\\';
                        }
                        parentPath += component;
                        g_breadcrumbSegments.push_back(
                            {component, parentPath, true});
                    }
                }
                if (separator == std::wstring::npos) {
                    break;
                }
                start = separator + 1;
            }
        }
    }

    std::wstring accessibleLabel;
    for (const BreadcrumbSegment& segment : g_breadcrumbSegments) {
        if (!accessibleLabel.empty()) {
            accessibleLabel += L" > ";
        }
        accessibleLabel += segment.label;
    }
    SendMessageW(g_folderLabel, WM_SETREDRAW, FALSE, 0);
    SetWindowTextW(g_folderLabel, accessibleLabel.c_str());
    SendMessageW(g_folderLabel, WM_SETREDRAW, TRUE, 0);
    InvalidateRect(g_folderLabel, nullptr, FALSE);
}

size_t DisplayImageCount() {
    return g_visibleImageIndices.size();
}

void RebuildSearchResults(bool invalidateThumbnailGeneration,
                          bool selectFirstResult) {
    g_visibleImageIndices.clear();
    g_visibleImageIndices.reserve(g_images.size());
    // Match the part below the chosen folder only, or a word from the root
    // path (the user name, "Pictures") would match every wallpaper.
    const size_t rootLength = g_folder.size();
    for (size_t i = 0; i < g_images.size(); ++i) {
        const std::wstring& path = g_images[i];
        const bool underRoot =
            path.size() > rootLength &&
            _wcsnicmp(path.c_str(), g_folder.c_str(), rootLength) == 0;
        const WCHAR* searchable = underRoot ? path.c_str() + rootLength
                                            : PathFindFileNameW(path.c_str());
        if (g_searchQuery.empty() ||
            StrStrIW(searchable, g_searchQuery.c_str())) {
            g_visibleImageIndices.push_back(i);
        }
    }

    if (selectFirstResult) {
        // Start a new search at its first match instead of retaining the
        // previous wallpaper selection, which may be far into the result set.
        g_selectedImage = g_visibleImageIndices.empty()
                              ? -1
                              : (int)g_visibleImageIndices.front();
    } else if (g_selectedImage < 0 ||
        std::find(g_visibleImageIndices.begin(), g_visibleImageIndices.end(),
                  (size_t)g_selectedImage) == g_visibleImageIndices.end()) {
        g_selectedImage = g_visibleImageIndices.empty()
                              ? -1
                              : (int)g_visibleImageIndices.front();
    }
    g_viewAnchor = 0;
    g_page = 0;
    if (g_selectedImage >= 0) {
        const auto selected = std::find(g_visibleImageIndices.begin(),
                                        g_visibleImageIndices.end(),
                                        (size_t)g_selectedImage);
        if (selected != g_visibleImageIndices.end()) {
            g_page = (size_t)std::distance(g_visibleImageIndices.begin(), selected) /
                     g_pageSize;
        }
    }
    if (invalidateThumbnailGeneration && !g_imageScanInProgress) {
        ++g_folderGeneration;
    }
    ClearThumbnailCache();
    RefreshList();
}

void SetSearchExpanded(bool expanded, WCHAR initialCharacter) {
    if (!g_searchEdit) {
        return;
    }
    g_searchExpanded = expanded;
    ShowWindow(g_searchEdit, expanded ? SW_SHOW : SW_HIDE);
    if (expanded) {
        if (initialCharacter) {
            SetWindowTextW(g_searchEdit, std::wstring(1, initialCharacter).c_str());
            UpdateSearchFromEdit();
        }
        BringWindowToTop(g_searchEdit);
        SetFocus(g_searchEdit);
        SendMessageW(g_searchEdit, EM_SETSEL, MAXLONG, MAXLONG);
    } else {
        SetWindowTextW(g_searchEdit, L"");
        if (g_pickerWindow) {
            KillTimer(g_pickerWindow, kSearchFilterTimer);
        }
        g_pendingSearchQuery.clear();
        if (!g_searchQuery.empty()) {
            g_searchQuery.clear();
            RebuildSearchResults();
        }
        if (g_tiles[0] && IsWindowVisible(g_tiles[0])) {
            SetFocus(g_tiles[0]);
        } else if (g_pickerWindow) {
            SetFocus(g_pickerWindow);
        }
    }
    if (g_folderLabel) {
        InvalidateRect(g_folderLabel, nullptr, FALSE);
    }
}

void UpdateSearchFromEdit() {
    if (!g_searchEdit) {
        return;
    }
    const int length = GetWindowTextLengthW(g_searchEdit);
    std::wstring query((size_t)length + 1, L'\0');
    GetWindowTextW(g_searchEdit, query.data(), length + 1);
    query.resize((size_t)length);
    g_pendingSearchQuery = std::move(query);
    if (!g_pickerWindow || g_pendingSearchQuery == g_searchQuery) {
        if (g_pickerWindow) {
            KillTimer(g_pickerWindow, kSearchFilterTimer);
        }
        return;
    }
    KillTimer(g_pickerWindow, kSearchFilterTimer);
    if (!SetTimer(g_pickerWindow, kSearchFilterTimer,
                  kSearchFilterDelayMs, nullptr)) {
        ApplyPendingSearch();
    }
}

void ApplyPendingSearch() {
    if (g_pickerWindow) {
        KillTimer(g_pickerWindow, kSearchFilterTimer);
    }
    if (g_pendingSearchQuery != g_searchQuery) {
        const bool selectFirstResult = !g_pendingSearchQuery.empty();
        // Keep the pending value in sync with the active query. Moving from
        // it leaves an empty string behind, which a later keyboard handoff
        // could mistake for a request to clear the search.
        g_searchQuery = g_pendingSearchQuery;
        RebuildSearchResults(true, selectFirstResult);
        if (g_searchEdit && IsWindowVisible(g_searchEdit)) {
            InvalidateRect(g_searchEdit, nullptr, FALSE);
        }
    }
}

LRESULT CALLBACK SearchEditSubclassProc(HWND hwnd, UINT message,
                                        WPARAM wParam, LPARAM lParam,
                                        UINT_PTR subclassId,
                                        DWORD_PTR referenceData) {
    if (message == WM_KEYDOWN) {
        if (wParam == VK_ESCAPE) {
            if (GetWindowTextLengthW(hwnd) > 0) {
                SetWindowTextW(hwnd, L"");
                UpdateSearchFromEdit();
                SendMessageW(hwnd, EM_SETSEL, 0, 0);
            } else {
                PostMessageW(GetAncestor(hwnd, GA_ROOT), WM_CLOSE, 0, 0);
            }
            return 0;
        }
        if (wParam == VK_RETURN) {
            if (GetWindowTextLengthW(hwnd) > 0 || !g_searchQuery.empty()) {
                FocusSelectedResult();
            } else if (g_selectedImage >= 0) {
                ApplyImageIndex(g_selectedImage);
            }
            return 0;
        }
        if (wParam == VK_TAB) {
            FocusSelectedResult();
            return 0;
        }
        if ((wParam == VK_UP || wParam == VK_DOWN) &&
            !(GetKeyState(VK_SHIFT) & 0x8000) &&
            !(GetKeyState(VK_CONTROL) & 0x8000)) {
            FocusSelectedResult();
            return 0;
        }
    }
    if (message == WM_MOUSEWHEEL) {
        StepPage(GET_WHEEL_DELTA_WPARAM(wParam) > 0 ? -1 : 1);
        return 0;
    }
    const LRESULT result =
        DefSubclassProc(hwnd, message, wParam, lParam);
    if (message == WM_CHAR || message == WM_KEYDOWN ||
        message == WM_KEYUP || message == WM_SETTEXT ||
        message == WM_PASTE || message == WM_CUT || message == WM_CLEAR ||
        message == WM_UNDO) {
        // Let normal message processing finish, then repaint without erasing
        // the field or synchronously flashing it.
        InvalidateRect(hwnd, nullptr, FALSE);
    }
    return result;
}

void UpdatePageLabel() {
    if (!g_pageLabel) {
        return;
    }
    const size_t count = DisplayImageCount();
    const size_t pages = (count + g_pageSize - 1) / g_pageSize;
    std::wstring label;
    if (g_images.empty()) {
        if (g_folder.empty()) {
            label = L"Choose a wallpaper folder to get started.";
        } else if (g_imageScanInProgress) {
            label = L"Scanning wallpaper folder...";
        } else if (g_folderUnavailable) {
            label = L"Folder unavailable or unreadable.";
        } else {
            label = L"No supported images found.";
        }
    } else if (count == 0 && !g_searchQuery.empty()) {
        label = L"No matching wallpapers.";
    } else {
        label = std::to_wstring(g_page + 1) + L" / " +
                std::to_wstring(pages);
    }
    SetWindowTextW(g_pageLabel, label.c_str());
}

bool IsPageInList(const std::vector<size_t>& pages, size_t page) {
    return std::find(pages.begin(), pages.end(), page) != pages.end();
}

std::vector<size_t> DesiredThumbnailPages() {
    std::vector<size_t> pages;
    const size_t pageCount =
        (DisplayImageCount() + g_pageSize - 1) / g_pageSize;
    if (!pageCount) {
        return pages;
    }

    pages.push_back(g_page);
    if (pageCount > 1 && kThumbnailCachePages > 1) {
        pages.push_back((g_page + 1) % pageCount);
    }
    if (pageCount > 2 && kThumbnailCachePages > 2) {
        pages.push_back((g_page + pageCount - 1) % pageCount);
    }
    return pages;
}

void DestroyCachedPage(CachedThumbnailPage& page) {
    for (HBITMAP bitmap : page.bitmaps) {
        if (bitmap) {
            DeleteObject(bitmap);
        }
    }
    page.bitmaps.clear();
}

void ClearThumbnailCache() {
    for (CachedThumbnailPage& page : g_thumbnailCache) {
        DestroyCachedPage(page);
    }
    g_thumbnailCache.clear();
}

HBITMAP CachedThumbnail(size_t page, size_t slot) {
    for (const CachedThumbnailPage& cached : g_thumbnailCache) {
        if (cached.page == page && slot < cached.bitmaps.size()) {
            return cached.bitmaps[slot];
        }
    }
    return nullptr;
}

bool HasCachedPage(size_t page) {
    return std::any_of(g_thumbnailCache.begin(), g_thumbnailCache.end(),
                       [page](const CachedThumbnailPage& cached) {
                           return cached.page == page;
                       });
}

bool HasPendingPage(size_t page) {
    return std::any_of(
        g_pendingThumbnailPages.begin(), g_pendingThumbnailPages.end(),
        [page](const PendingThumbnailPage& pending) {
            return pending.generation == g_folderGeneration.load() &&
                   pending.page == page;
        });
}

size_t ImageIndexForPageSlot(size_t page, size_t slot) {
    const size_t count = g_visibleImageIndices.size();
    const size_t displayPosition = page * g_pageSize + slot;
    if (!count || displayPosition >= count) {
        return g_images.size();
    }
    return g_visibleImageIndices[(g_viewAnchor + displayPosition) % count];
}

size_t PageForImageIndex(size_t image) {
    if (g_visibleImageIndices.empty()) {
        return 0;
    }
    const auto found = std::find(g_visibleImageIndices.begin(),
                                 g_visibleImageIndices.end(), image);
    if (found == g_visibleImageIndices.end()) return 0;
    const size_t position = (size_t)std::distance(g_visibleImageIndices.begin(), found);
    const size_t count = g_visibleImageIndices.size();
    const size_t anchor = g_viewAnchor % count;
    const size_t offset = position >= anchor ? position - anchor
                                             : count - (anchor - position);
    return offset / g_pageSize;
}

size_t SlotForImageIndex(size_t image) {
    if (g_visibleImageIndices.empty()) {
        return 0;
    }
    const auto found = std::find(g_visibleImageIndices.begin(),
                                 g_visibleImageIndices.end(), image);
    if (found == g_visibleImageIndices.end()) return 0;
    const size_t position = (size_t)std::distance(g_visibleImageIndices.begin(), found);
    const size_t count = g_visibleImageIndices.size();
    const size_t anchor = g_viewAnchor % count;
    const size_t offset = position >= anchor ? position - anchor
                                             : count - (anchor - position);
    return offset % g_pageSize;
}

void SetViewAnchor(size_t image) {
    if (g_visibleImageIndices.empty()) {
        g_viewAnchor = 0;
        g_page = 0;
        return;
    }
    const auto found = std::find(g_visibleImageIndices.begin(),
                                 g_visibleImageIndices.end(), image);
    if (found == g_visibleImageIndices.end()) {
        g_viewAnchor = 0;
        g_page = 0;
        return;
    }
    const size_t anchor = (size_t)std::distance(g_visibleImageIndices.begin(), found);
    if (anchor != g_viewAnchor) {
        g_viewAnchor = anchor;
        // Cached page numbers now refer to a different sequence of images.
        ++g_folderGeneration;
        ClearThumbnailCache();
    }
    g_page = 0;
}

size_t CurrentGenerationPendingCount() {
    return (size_t)std::count_if(
        g_pendingThumbnailPages.begin(), g_pendingThumbnailPages.end(),
        [](const PendingThumbnailPage& pending) {
            return pending.generation == g_folderGeneration.load();
        });
}

void PruneThumbnailCache(const std::vector<size_t>& desiredPages) {
    for (auto it = g_thumbnailCache.begin(); it != g_thumbnailCache.end();) {
        if (!IsPageInList(desiredPages, it->page)) {
            DestroyCachedPage(*it);
            it = g_thumbnailCache.erase(it);
        } else {
            ++it;
        }
    }
}

bool StartThumbnailPageLoad(size_t page) {
    if (g_visibleImageIndices.empty()) {
        return false;
    }
    std::vector<std::wstring> paths;
    paths.reserve(g_pageSize);
    for (size_t slot = 0; slot < g_pageSize; ++slot) {
        const size_t image = ImageIndexForPageSlot(page, slot);
        paths.push_back(image < g_images.size() ? g_images[image]
                                                : std::wstring());
    }
    auto* job = new ThumbnailPageJob{g_hostWindow, g_folderGeneration.load(), page,
                                     std::move(paths), g_tileWidth,
                                     g_tileHeight, g_pageSize};
    g_pendingThumbnailPages.push_back({g_folderGeneration.load(), page});
    if (!StartBackgroundThread(ThumbnailPageThreadProc, job)) {
        g_pendingThumbnailPages.pop_back();
        delete job;
        return false;
    }
    return true;
}

void ScheduleThumbnailWindow() {
    if (g_imageScanInProgress || g_visibleImageIndices.empty() || !g_hostWindow) {
        return;
    }
    const std::vector<size_t> desiredPages = DesiredThumbnailPages();
    PruneThumbnailCache(desiredPages);
    size_t pending = CurrentGenerationPendingCount();
    for (size_t page : desiredPages) {
        if (HasCachedPage(page) || HasPendingPage(page)) {
            continue;
        }
        if (pending >= kMaxThumbnailWorkers) {
            break;
        }
        if (StartThumbnailPageLoad(page)) {
            ++pending;
        }
    }
}

void RefreshList() {
    if (!g_tiles[0]) {
        return;
    }
    g_page = std::min(g_page, g_visibleImageIndices.empty()
                                  ? size_t(0)
                                  : (g_visibleImageIndices.size() - 1) / g_pageSize);
    ScheduleThumbnailWindow();

    for (size_t slot = 0; slot < g_pageSize; ++slot) {
        if (g_tiles[slot]) {
            const bool slotHasImage =
                g_page * g_pageSize + slot < DisplayImageCount();
            ShowWindow(g_tiles[slot], slotHasImage ? SW_SHOW : SW_HIDE);
            if (!slotHasImage) {
                SetTileEdgeState(slot, 0);
            }
            InvalidateRect(g_tiles[slot], nullptr, TRUE);
            if (slotHasImage) {
                UpdateWindow(g_tiles[slot]);
            }
        }
    }
    UpdateFolderLabel();
    UpdatePageLabel();
}

void StartImageScan() {
    const std::uint64_t generation = ++g_folderGeneration;
    if (g_pickerWindow) {
        KillTimer(g_pickerWindow, kSearchFilterTimer);
    }
    g_images.clear();
    g_visibleImageIndices.clear();
    g_searchQuery.clear();
    g_pendingSearchQuery.clear();
    g_searchExpanded = false;
    if (g_searchEdit) {
        SetWindowTextW(g_searchEdit, L"");
        ShowWindow(g_searchEdit, SW_HIDE);
    }
    g_viewAnchor = 0;
    g_page = 0;
    g_selectedImage = -1;
    g_currentImage = -1;
    g_folderUnavailable = false;
    g_imageScanInProgress = false;
    ClearThumbnailCache();

    if (g_folder.empty()) {
        RefreshList();
        return;
    }

    g_imageScanInProgress = true;
    UpdateFolderLabel();
    UpdatePageLabel();
    RefreshList();

    auto* job = new ImageScanJob{g_hostWindow, g_folder, generation};
    if (!StartBackgroundThread(ImageListThreadProc, job)) {
        delete job;
        g_imageScanInProgress = false;
        g_folderUnavailable = true;
        Wh_Log(L"Could not start wallpaper scan for '%ls'",
               g_folder.c_str());
        UpdatePageLabel();
    }
}

bool PickFolder(HWND owner, std::wstring* result) {
    const HRESULT com = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    winrt::com_ptr<IFileDialog> dialog;
    bool picked = false;
    if (SUCCEEDED(CoCreateInstance(CLSID_FileOpenDialog, nullptr,
                                   CLSCTX_INPROC_SERVER,
                                   IID_PPV_ARGS(dialog.put())))) {
        DWORD options = 0;
        dialog->GetOptions(&options);
        dialog->SetOptions(options | FOS_PICKFOLDERS | FOS_FORCEFILESYSTEM);
        dialog->SetTitle(L"Choose your wallpaper folder");
        winrt::com_ptr<IShellItem> item;
        PWSTR path = nullptr;
        if (SUCCEEDED(dialog->Show(owner)) &&
            SUCCEEDED(dialog->GetResult(item.put())) &&
            SUCCEEDED(item->GetDisplayName(SIGDN_FILESYSPATH, &path))) {
            *result = path;
            CoTaskMemFree(path);
            picked = true;
        }
    }
    dialog = nullptr;
    if (SUCCEEDED(com)) {
        CoUninitialize();
    }
    return picked;
}

struct WallpaperRenderPlan {
    UINT scaledWidth;
    UINT scaledHeight;
    WICRect crop;
    D2D1_RECT_F destination;
};

winrt::com_ptr<IWICBitmapSource> ReadOrientedFrame(
    IWICImagingFactory* factory,
    PCWSTR path) {
    winrt::com_ptr<IWICBitmapDecoder> decoder;
    winrt::com_ptr<IWICBitmapFrameDecode> frame;
    if (FAILED(factory->CreateDecoderFromFilename(
            path, nullptr, GENERIC_READ, WICDecodeMetadataCacheOnDemand,
            decoder.put())) ||
        FAILED(decoder->GetFrame(0, frame.put()))) {
        return nullptr;
    }

    auto pixels = frame.as<IWICBitmapSource>();
    winrt::com_ptr<IWICMetadataQueryReader> metadata;
    PROPVARIANT orientation;
    PropVariantInit(&orientation);
    const bool hasOrientation =
        SUCCEEDED(frame->GetMetadataQueryReader(metadata.put())) &&
        SUCCEEDED(metadata->GetMetadataByName(
            L"/app1/ifd/{ushort=274}", &orientation)) &&
        orientation.vt == VT_UI2;

    WICBitmapTransformOptions rotation = WICBitmapTransformRotate0;
    if (hasOrientation) {
        switch (orientation.uiVal) {
            case 3:
                rotation = WICBitmapTransformRotate180;
                break;
            case 6:
                rotation = WICBitmapTransformRotate90;
                break;
            case 8:
                rotation = WICBitmapTransformRotate270;
                break;
        }
    }
    PropVariantClear(&orientation);

    if (rotation != WICBitmapTransformRotate0) {
        winrt::com_ptr<IWICBitmapFlipRotator> rotated;
        if (SUCCEEDED(factory->CreateBitmapFlipRotator(rotated.put())) &&
            SUCCEEDED(rotated->Initialize(pixels.get(), rotation))) {
            pixels = rotated.as<IWICBitmapSource>();
        }
    }
    return pixels;
}

bool MakeWallpaperRenderPlan(UINT sourceWidth,
                             UINT sourceHeight,
                             SIZE monitorSize,
                             DESKTOP_WALLPAPER_POSITION position,
                             WallpaperRenderPlan* plan) {
    if (!sourceWidth || !sourceHeight || monitorSize.cx <= 0 ||
        monitorSize.cy <= 0 || !plan) {
        return false;
    }

    const double horizontalScale = (double)monitorSize.cx / sourceWidth;
    const double verticalScale = (double)monitorSize.cy / sourceHeight;
    const double coverScale = std::max(horizontalScale, verticalScale);
    const double containScale = std::min(horizontalScale, verticalScale);
    UINT outputWidth = sourceWidth;
    UINT outputHeight = sourceHeight;

    if (position == DWPOS_FIT) {
        outputWidth = std::max<UINT>(
            1, (UINT)std::lround(sourceWidth * containScale));
        outputHeight = std::max<UINT>(
            1, (UINT)std::lround(sourceHeight * containScale));
    } else if (position == DWPOS_STRETCH) {
        outputWidth = (UINT)monitorSize.cx;
        outputHeight = (UINT)monitorSize.cy;
    } else if (position != DWPOS_CENTER && position != DWPOS_TILE) {
        outputWidth = std::max<UINT>(
            (UINT)monitorSize.cx,
            (UINT)std::ceil(sourceWidth * coverScale));
        outputHeight = std::max<UINT>(
            (UINT)monitorSize.cy,
            (UINT)std::ceil(sourceHeight * coverScale));
    }

    const UINT visibleWidth = std::min<UINT>(outputWidth, monitorSize.cx);
    const UINT visibleHeight = std::min<UINT>(outputHeight, monitorSize.cy);
    const bool cover = position == DWPOS_FILL || position == DWPOS_SPAN;
    const INT cropTop = (INT)std::lround(
        (outputHeight - visibleHeight) / (cover ? 3.0 : 2.0));
    plan->scaledWidth = outputWidth;
    plan->scaledHeight = outputHeight;
    plan->crop = {(INT)(outputWidth - visibleWidth) / 2, cropTop,
                  (INT)visibleWidth, (INT)visibleHeight};

    const float left = (monitorSize.cx - (float)visibleWidth) * 0.5f;
    const float top = (monitorSize.cy - (float)visibleHeight) * 0.5f;
    plan->destination = {left, top, left + visibleWidth, top + visibleHeight};
    return true;
}

winrt::com_ptr<IWICBitmapSource> CreateDisplayBitmap(
    IWICImagingFactory* factory,
    IWICBitmapSource* source,
    const WallpaperRenderPlan& plan) {
    winrt::com_ptr<IWICBitmapScaler> scaled;
    winrt::com_ptr<IWICBitmapClipper> visible;
    winrt::com_ptr<IWICFormatConverter> premultiplied;
    const HRESULT scaleCreated = factory->CreateBitmapScaler(scaled.put());
    if (FAILED(scaleCreated) ||
        FAILED(scaled->Initialize(source, plan.scaledWidth,
                                  plan.scaledHeight,
                                  WICBitmapInterpolationModeFant))) {
        return nullptr;
    }
    const HRESULT clipCreated = factory->CreateBitmapClipper(visible.put());
    if (FAILED(clipCreated) ||
        FAILED(visible->Initialize(scaled.get(), &plan.crop))) {
        return nullptr;
    }
    if (FAILED(factory->CreateFormatConverter(premultiplied.put())) ||
        FAILED(premultiplied->Initialize(
            visible.get(), GUID_WICPixelFormat32bppPBGRA,
            WICBitmapDitherTypeNone, nullptr, 0,
            WICBitmapPaletteTypeMedianCut))) {
        return nullptr;
    }
    return premultiplied.as<IWICBitmapSource>();
}

HBITMAP CreateThumbnailBitmap(IWICImagingFactory* factory, PCWSTR path,
                              UINT tileWidth, UINT tileHeight) {
    auto oriented = ReadOrientedFrame(factory, path);
    if (!oriented) {
        return nullptr;
    }

    UINT sourceWidth = 0;
    UINT sourceHeight = 0;
    if (FAILED(oriented->GetSize(&sourceWidth, &sourceHeight)) ||
        !sourceWidth || !sourceHeight ||
        sourceWidth > (UINT)std::numeric_limits<LONG>::max() ||
        sourceHeight > (UINT)std::numeric_limits<LONG>::max()) {
        return nullptr;
    }

    const double targetAspect = (double)tileWidth / tileHeight;
    const double sourceAspect = (double)sourceWidth / sourceHeight;
    WICRect crop{0, 0, (INT)sourceWidth, (INT)sourceHeight};
    if (sourceAspect > targetAspect) {
        crop.Width = std::max<INT>(
            1, (INT)std::floor(sourceHeight * targetAspect));
        crop.X = ((INT)sourceWidth - crop.Width) / 2;
    } else if (sourceAspect < targetAspect) {
        crop.Height = std::max<INT>(
            1, (INT)std::floor(sourceWidth / targetAspect));
        crop.Y = ((INT)sourceHeight - crop.Height) / 2;
    }

    winrt::com_ptr<IWICBitmapClipper> clipper;
    winrt::com_ptr<IWICBitmapScaler> scaler;
    winrt::com_ptr<IWICFormatConverter> converter;
    if (FAILED(factory->CreateBitmapClipper(clipper.put())) ||
        FAILED(clipper->Initialize(oriented.get(), &crop)) ||
        FAILED(factory->CreateBitmapScaler(scaler.put())) ||
        FAILED(scaler->Initialize(clipper.get(), tileWidth,
                                 tileHeight,
                                 WICBitmapInterpolationModeFant)) ||
        FAILED(factory->CreateFormatConverter(converter.put())) ||
        FAILED(converter->Initialize(
            scaler.get(), GUID_WICPixelFormat32bppPBGRA,
            WICBitmapDitherTypeNone, nullptr, 0,
            WICBitmapPaletteTypeMedianCut))) {
        return nullptr;
    }

    BITMAPINFO info{};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = (LONG)tileWidth;
    info.bmiHeader.biHeight = -(LONG)tileHeight;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* pixels = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP bitmap = screen
        ? CreateDIBSection(screen, &info, DIB_RGB_COLORS, &pixels, nullptr, 0)
        : nullptr;
    if (screen) {
        ReleaseDC(nullptr, screen);
    }
    if (!bitmap || !pixels ||
        FAILED(converter->CopyPixels(
            nullptr, tileWidth * 4,
            tileWidth * tileHeight * 4,
            (BYTE*)pixels))) {
        if (bitmap) {
            DeleteObject(bitmap);
        }
        return nullptr;
    }
    return bitmap;
}

// Decode, orient, size, crop, and normalize a file into a monitor-ready frame.
winrt::com_ptr<IWICBitmapSource> LoadWallpaperPicture(
    IWICImagingFactory* factory,
    PCWSTR path,
    SIZE monitorSize,
    DESKTOP_WALLPAPER_POSITION position,
    D2D1_RECT_F* destination) {
    auto oriented = ReadOrientedFrame(factory, path);
    if (!oriented) {
        return nullptr;
    }

    UINT sourceWidth = 0;
    UINT sourceHeight = 0;
    if (FAILED(oriented->GetSize(&sourceWidth, &sourceHeight))) {
        return nullptr;
    }
    WallpaperRenderPlan plan{};
    if (!MakeWallpaperRenderPlan(sourceWidth, sourceHeight, monitorSize,
                                 position, &plan)) {
        return nullptr;
    }

    auto displayFrame = CreateDisplayBitmap(factory, oriented.get(), plan);
    if (displayFrame && destination) {
        *destination = plan.destination;
    }
    return displayFrame;
}

bool SetWallpaperForMonitor(const RECT& monitor, PCWSTR path) {
    const HRESULT com = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    if (FAILED(com) && com != RPC_E_CHANGED_MODE) {
        return false;
    }
    const int fitMode = g_fitMode.load();
    const bool allScreens = g_screens.load() == 1;
    bool result = false;
    winrt::com_ptr<IDesktopWallpaper> wallpaper;
    if (SUCCEEDED(CoCreateInstance(CLSID_DesktopWallpaper, nullptr, CLSCTX_ALL,
                                   IID_PPV_ARGS(wallpaper.put())))) {
        UINT count = 0;
        if (SUCCEEDED(wallpaper->GetMonitorDevicePathCount(&count))) {
            if (fitMode >= 0) {
                DESKTOP_WALLPAPER_POSITION current = DWPOS_CENTER;
                wallpaper->GetPosition(&current);
                if ((DESKTOP_WALLPAPER_POSITION)fitMode != current) {
                    wallpaper->SetPosition((DESKTOP_WALLPAPER_POSITION)fitMode);
                }
            }
            for (UINT i = 0; i < count; ++i) {
                PWSTR id = nullptr;
                RECT rect{};
                const HRESULT gotId = wallpaper->GetMonitorDevicePathAt(i, &id);
                const bool matched = SUCCEEDED(gotId) && id &&
                    SUCCEEDED(wallpaper->GetMonitorRECT(id, &rect)) &&
                    EqualRect(&rect, &monitor);
                if (matched) {
                    if (allScreens) {
                        result = SUCCEEDED(wallpaper->SetWallpaper(nullptr, path));
                    } else {
                        result = SUCCEEDED(wallpaper->SetWallpaper(id, path));
                    }
                    CoTaskMemFree(id);
                    break;
                }
                if (id) {
                    CoTaskMemFree(id);
                }
            }
            if (!result && count == 1 && !allScreens) {
                result = SUCCEEDED(wallpaper->SetWallpaper(nullptr, path));
            }
        }
    }
    if (SUCCEEDED(com)) {
        CoUninitialize();
    }
    return result;
}

bool IsWallpaperAlreadySet(const RECT& monitor, PCWSTR path) {
    const HRESULT com = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    if (FAILED(com) && com != RPC_E_CHANGED_MODE) {
        return false;
    }
    bool matches = false;
    winrt::com_ptr<IDesktopWallpaper> wallpaper;
    if (SUCCEEDED(CoCreateInstance(CLSID_DesktopWallpaper, nullptr, CLSCTX_ALL,
                                   IID_PPV_ARGS(wallpaper.put())))) {
        UINT count = 0;
        if (SUCCEEDED(wallpaper->GetMonitorDevicePathCount(&count))) {
            for (UINT i = 0; i < count; ++i) {
                PWSTR id = nullptr;
                RECT rect{};
                const HRESULT gotId = wallpaper->GetMonitorDevicePathAt(i, &id);
                const bool found = SUCCEEDED(gotId) && id &&
                    SUCCEEDED(wallpaper->GetMonitorRECT(id, &rect)) &&
                    EqualRect(&rect, &monitor);
                if (found) {
                    PWSTR current = nullptr;
                    if (SUCCEEDED(wallpaper->GetWallpaper(id, &current)) &&
                        current) {
                        matches = CompareStringOrdinal(current, -1, path, -1,
                                                       TRUE) == CSTR_EQUAL;
                        CoTaskMemFree(current);
                    }
                    CoTaskMemFree(id);
                    break;
                }
                if (id) {
                    CoTaskMemFree(id);
                }
            }
            if (!matches && count == 1) {
                PWSTR current = nullptr;
                if (SUCCEEDED(wallpaper->GetWallpaper(nullptr, &current)) &&
                    current) {
                    matches = CompareStringOrdinal(current, -1, path, -1,
                                                   TRUE) == CSTR_EQUAL;
                    CoTaskMemFree(current);
                }
            }
        }
    }
    if (SUCCEEDED(com)) {
        CoUninitialize();
    }
    return matches;
}

class WallpaperCanvas {
   public:
    bool Create(ID2D1Factory* factory) {
        const auto properties = D2D1::RenderTargetProperties(
            D2D1_RENDER_TARGET_TYPE_DEFAULT,
            D2D1::PixelFormat(DXGI_FORMAT_B8G8R8A8_UNORM,
                              D2D1_ALPHA_MODE_PREMULTIPLIED),
            96, 96);
        if (FAILED(factory->CreateDCRenderTarget(&properties, target.put()))) {
            return false;
        }
        target->SetTextAntialiasMode(D2D1_TEXT_ANTIALIAS_MODE_GRAYSCALE);
        dc = CreateCompatibleDC(nullptr);
        return dc != nullptr;
    }

    bool Begin(SIZE size) {
        if (!dc || size.cx <= 0 || size.cy <= 0) {
            return false;
        }
        if (bitmap && (size.cx != bitmapSize.cx || size.cy != bitmapSize.cy)) {
            SelectObject(dc, oldBitmap);
            DeleteObject(bitmap);
            bitmap = nullptr;
            oldBitmap = nullptr;
        }
        if (!bitmap) {
            BITMAPINFO info{};
            info.bmiHeader.biSize = sizeof(info.bmiHeader);
            info.bmiHeader.biWidth = size.cx;
            info.bmiHeader.biHeight = -size.cy;
            info.bmiHeader.biPlanes = 1;
            info.bmiHeader.biBitCount = 32;
            info.bmiHeader.biCompression = BI_RGB;
            void* bits = nullptr;
            bitmap = CreateDIBSection(dc, &info, DIB_RGB_COLORS, &bits,
                                      nullptr, 0);
            if (!bitmap) {
                return false;
            }
            oldBitmap = SelectObject(dc, bitmap);
            bitmapSize = size;
        }
        drawSize = size;
        const RECT bounds{0, 0, size.cx, size.cy};
        if (FAILED(target->BindDC(dc, &bounds))) {
            return false;
        }
        target->BeginDraw();
        target->SetTransform(D2D1::Matrix3x2F::Identity());
        target->Clear(D2D1::ColorF(0, 0, 0, 0));
        return true;
    }

    bool Present(HWND window, POINT position) {
        if (FAILED(target->EndDraw())) {
            return false;
        }
        POINT source{0, 0};
        BLENDFUNCTION blend{AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        return UpdateLayeredWindow(window, nullptr, &position, &drawSize,
                                   dc, &source, 0, &blend, ULW_ALPHA) != FALSE;
    }

    void SetAlpha(HWND window, POINT position, BYTE alpha) {
        if (!dc || !bitmap) {
            return;
        }
        POINT source{0, 0};
        BLENDFUNCTION blend{AC_SRC_OVER, 0, alpha, AC_SRC_ALPHA};
        UpdateLayeredWindow(window, nullptr, &position, &drawSize,
                            dc, &source, 0, &blend, ULW_ALPHA);
    }

    void Destroy() {
        target = nullptr;
        if (dc) {
            if (oldBitmap) {
                SelectObject(dc, oldBitmap);
            }
            DeleteDC(dc);
            dc = nullptr;
        }
        if (bitmap) {
            DeleteObject(bitmap);
            bitmap = nullptr;
        }
        oldBitmap = nullptr;
    }

    winrt::com_ptr<ID2D1DCRenderTarget> target;

   private:
    HDC dc = nullptr;
    HBITMAP bitmap = nullptr;
    HGDIOBJ oldBitmap = nullptr;
    SIZE bitmapSize{};
    SIZE drawSize{};
};

void PlaceWallpaperOverlay(HWND window) {
    HWND progman = FindWindowW(L"Progman", nullptr);
    HWND above = progman ? GetWindow(progman, GW_HWNDPREV) : nullptr;
    for (int i = 0; above && i < 1000 &&
                    (above == window || !IsWindowVisible(above)); ++i) {
        above = GetWindow(above, GW_HWNDPREV);
    }
    const bool topmost =
        above && (GetWindowLongPtrW(above, GWL_EXSTYLE) & WS_EX_TOPMOST);
    const HWND insertAfter =
        !progman ? HWND_BOTTOM : (above && !topmost ? above : HWND_TOP);
    SetWindowPos(window, insertAfter, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
}

struct WallpaperChange {
    HWND notifyWindow;
    int imageIndex;
    std::wstring path;
    RECT monitor;
    WallpaperTransition transition;
    POINT origin;
    int wipeDirection;
    std::uint32_t dissolveSeed;
    int splitRevealDirection;
};

void PublishWallpaperRequest(const WallpaperChange& change) {
    AcquireSRWLockExclusive(&g_wallpaperRequestLock);
    g_latestWallpaperRequest.imageIndex = change.imageIndex;
    g_latestWallpaperRequest.path = change.path;
    g_latestWallpaperRequest.origin = change.origin;
    g_latestWallpaperRequest.transition = change.transition;
    g_latestWallpaperRequest.wipeDirection = change.wipeDirection;
    g_latestWallpaperRequest.dissolveSeed = change.dissolveSeed;
    g_latestWallpaperRequest.splitRevealDirection = change.splitRevealDirection;
    g_latestWallpaperRequest.generation++;
    ReleaseSRWLockExclusive(&g_wallpaperRequestLock);
}

WallpaperTargetRequest ReadWallpaperRequest() {
    AcquireSRWLockShared(&g_wallpaperRequestLock);
    WallpaperTargetRequest result = g_latestWallpaperRequest;
    ReleaseSRWLockShared(&g_wallpaperRequestLock);
    return result;
}

float EaseWallpaperProgress(double elapsedSeconds, double durationSeconds) {
    const double linear = std::clamp(elapsedSeconds / durationSeconds, 0.0, 1.0);
    const double eased = linear < 0.5
                             ? 4.0 * linear * linear * linear
                             : 1.0 - std::pow(2.0 - 2.0 * linear, 3.0) / 2.0;
    return (float)eased;
}

std::uint32_t DissolveNoise(std::uint32_t x, std::uint32_t y,
                            std::uint32_t seed) {
    std::uint32_t value = seed + x * 0x9E3779B9u + y * 0x85EBCA6Bu;
    value ^= value >> 16;
    value *= 0x7FEB352Du;
    value ^= value >> 15;
    value *= 0x846CA68Bu;
    value ^= value >> 16;
    return value;
}

void DrawWallpaperTransitionFrame(ID2D1Factory* geometryFactory,
                                  ID2D1RenderTarget* target,
                                  ID2D1Bitmap* bitmap,
                                  ID2D1Bitmap* blurredBitmap,
                                  const D2D1_RECT_F& pictureRect,
                                  SIZE monitorSize,
                                  POINT origin,
                                  COLORREF background,
                                  WallpaperTransition transition,
                                  int wipeDirection,
                                  std::uint32_t dissolveSeed,
                                  int splitRevealDirection,
                                  float progress,
                                  ID2D1Bitmap* baseBitmap = nullptr,
                                  const D2D1_RECT_F* basePictureRect = nullptr) {
    const float width = (float)monitorSize.cx;
    const float height = (float)monitorSize.cy;
    const D2D1_RECT_F viewport{0, 0, width, height};
    const float originX = (float)origin.x;
    const float originY = (float)origin.y;
    const float circleReach =
        std::hypot(std::max(originX, width - originX),
                   std::max(originY, height - originY));

    winrt::com_ptr<ID2D1SolidColorBrush> backgroundBrush;
    target->CreateSolidColorBrush(
        D2D1::ColorF(GetRValue(background) / 255.0f,
                     GetGValue(background) / 255.0f,
                     GetBValue(background) / 255.0f, 1.0f),
        backgroundBrush.put());

    if (baseBitmap && basePictureRect) {
        target->DrawBitmap(baseBitmap, basePictureRect, 1.0f,
                           D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
    }

    auto paint = [&](float x, float opacity) {
        if (backgroundBrush) {
            backgroundBrush->SetOpacity(opacity);
            target->FillRectangle({x, 0, x + width, height},
                                  backgroundBrush.get());
        }
        const D2D1_RECT_F destination{
            pictureRect.left + x, pictureRect.top,
            pictureRect.right + x, pictureRect.bottom};
        target->DrawBitmap(bitmap, &destination, opacity,
                           D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
    };

    if (progress >= 1.0f) {
        paint(0, 1.0f);
        return;
    }

    switch (transition) {
        case WallpaperTransition::Circle: {
            winrt::com_ptr<ID2D1EllipseGeometry> aperture;
            winrt::com_ptr<ID2D1Layer> mask;
            const D2D1_POINT_2F center{originX, originY};
            if (SUCCEEDED(geometryFactory->CreateEllipseGeometry(
                    D2D1::Ellipse(center, circleReach * progress,
                                  circleReach * progress),
                    aperture.put())) &&
                SUCCEEDED(target->CreateLayer(nullptr, mask.put()))) {
                target->PushLayer(D2D1::LayerParameters(viewport,
                                                        aperture.get()),
                                  mask.get());
                paint(0, 1.0f);
                target->PopLayer();
            }
            return;
        }
        case WallpaperTransition::Slide:
            paint((1.0f - progress) * width,
                  0.4f + 0.6f * progress);
            return;
        case WallpaperTransition::Zoom: {
            const float scale = 1.12f - 0.12f * progress;
            target->SetTransform(D2D1::Matrix3x2F::Scale(
                scale, scale, {width * 0.5f, height * 0.5f}));
            paint(0, progress);
            target->SetTransform(D2D1::Matrix3x2F::Identity());
            return;
        }
        case WallpaperTransition::Wipe: {
            D2D1_RECT_F revealed{};
            switch (wipeDirection & 3) {
                case 0:
                    revealed = {0, 0, width * progress, height};
                    break;
                case 1:
                    revealed = {width * (1.0f - progress), 0, width, height};
                    break;
                case 2:
                    revealed = {0, 0, width, height * progress};
                    break;
                default:
                    revealed = {0, height * (1.0f - progress), width, height};
                    break;
            }
            target->PushAxisAlignedClip(revealed,
                                        D2D1_ANTIALIAS_MODE_ALIASED);
            paint(0, 1.0f);
            target->PopAxisAlignedClip();
            return;
        }
        case WallpaperTransition::Dissolve: {
            constexpr std::uint32_t columns = 40;
            constexpr std::uint32_t rows = 23;
            const float cellWidth = width / columns;
            const float cellHeight = height / rows;
            const float threshold = progress;
            for (std::uint32_t y = 0; y < rows; ++y) {
                for (std::uint32_t x = 0; x < columns; ++x) {
                    const float noise = (float)DissolveNoise(x, y, dissolveSeed) /
                                        4294967296.0f;
                    if (noise >= threshold) {
                        continue;
                    }
                    const D2D1_RECT_F cell{
                        x * cellWidth, y * cellHeight,
                        std::min(width, (x + 1) * cellWidth),
                        std::min(height, (y + 1) * cellHeight)};
                    target->PushAxisAlignedClip(cell,
                                                D2D1_ANTIALIAS_MODE_ALIASED);
                    paint(0, 1.0f);
                    target->PopAxisAlignedClip();
                }
            }
            return;
        }
        case WallpaperTransition::SplitReveal: {
            if ((splitRevealDirection & 3) == 0 ||
                (splitRevealDirection & 3) == 1) {
                D2D1_RECT_F revealed{};
                if ((splitRevealDirection & 3) == 0) {
                    const float halfWidth = width * progress * 0.5f;
                    revealed = {width * 0.5f - halfWidth, 0,
                                width * 0.5f + halfWidth, height};
                } else {
                    const float halfHeight = height * progress * 0.5f;
                    revealed = {0, height * 0.5f - halfHeight,
                                width, height * 0.5f + halfHeight};
                }
                target->PushAxisAlignedClip(revealed,
                                            D2D1_ANTIALIAS_MODE_ALIASED);
                paint(0, 1.0f);
                target->PopAxisAlignedClip();
                return;
            }

            // Diagonal modes reveal a centered band around the selected
            // corner-to-corner diagonal, expanding symmetrically outward.
            std::vector<D2D1_POINT_2F> polygon{
                {0, 0}, {width, 0}, {width, height}, {0, height}};
            const bool diagonalSlash = (splitRevealDirection & 3) == 3;
            const float a = 1.0f / width;
            const float b = diagonalSlash ? 1.0f / height : -1.0f / height;
            const float c = diagonalSlash ? -1.0f : 0.0f;
            auto clipHalfPlane = [&](float normalX, float normalY,
                                     float offset) {
                if (polygon.empty()) {
                    return;
                }
                std::vector<D2D1_POINT_2F> clipped;
                clipped.reserve(polygon.size() + 2);
                auto distance = [&](const D2D1_POINT_2F& point) {
                    return normalX * point.x + normalY * point.y + offset;
                };
                D2D1_POINT_2F previous = polygon.back();
                float previousDistance = distance(previous);
                bool previousInside = previousDistance <= progress;
                for (const D2D1_POINT_2F& current : polygon) {
                    const float currentDistance = distance(current);
                    const bool currentInside = currentDistance <= progress;
                    if (currentInside != previousInside) {
                        const float denominator =
                            previousDistance - currentDistance;
                        if (denominator != 0.0f) {
                            const float fraction =
                                (previousDistance - progress) / denominator;
                            clipped.push_back({
                                previous.x +
                                    (current.x - previous.x) * fraction,
                                previous.y +
                                    (current.y - previous.y) * fraction});
                        }
                    }
                    if (currentInside) {
                        clipped.push_back(current);
                    }
                    previous = current;
                    previousDistance = currentDistance;
                    previousInside = currentInside;
                }
                polygon = std::move(clipped);
            };
            clipHalfPlane(a, b, c);
            clipHalfPlane(-a, -b, -c);
            if (polygon.size() < 3) {
                return;
            }

            winrt::com_ptr<ID2D1PathGeometry> aperture;
            winrt::com_ptr<ID2D1GeometrySink> sink;
            winrt::com_ptr<ID2D1Layer> mask;
            if (SUCCEEDED(geometryFactory->CreatePathGeometry(aperture.put())) &&
                SUCCEEDED(aperture->Open(sink.put()))) {
                sink->BeginFigure(polygon.front(), D2D1_FIGURE_BEGIN_FILLED);
                sink->AddLines(polygon.data() + 1,
                               (UINT)polygon.size() - 1);
                sink->EndFigure(D2D1_FIGURE_END_CLOSED);
                if (SUCCEEDED(sink->Close()) &&
                    SUCCEEDED(target->CreateLayer(nullptr, mask.put()))) {
                    target->PushLayer(D2D1::LayerParameters(viewport,
                                                            aperture.get()),
                                      mask.get());
                    paint(0, 1.0f);
                    target->PopLayer();
                }
            }
            return;
        }
        case WallpaperTransition::BlurFade:
            if (!blurredBitmap) {
                paint(0, progress);
                return;
            }
            if (backgroundBrush) {
                backgroundBrush->SetOpacity(progress);
                target->FillRectangle(viewport, backgroundBrush.get());
            }
            target->DrawBitmap(blurredBitmap, &pictureRect, progress,
                               D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
            target->DrawBitmap(bitmap, &pictureRect,
                               progress * progress,
                               D2D1_BITMAP_INTERPOLATION_MODE_LINEAR);
            return;
        case WallpaperTransition::Ink: {
            // Ink spreads from the click point in blobs with a ragged edge.
            constexpr int columns = 32;
            constexpr int rows = 18;
            const float cellWidth = width / columns;
            const float cellHeight = height / rows;
            const float reach = std::max(1.0f, circleReach);
            for (int y = 0; y < rows; ++y) {
                for (int x = 0; x < columns; ++x) {
                    const float centerX = (x + 0.5f) * cellWidth;
                    const float centerY = (y + 0.5f) * cellHeight;
                    const float distance =
                        std::hypot(centerX - originX, centerY - originY) / reach;
                    const float noise =
                        (float)DissolveNoise((std::uint32_t)x, (std::uint32_t)y,
                                             dissolveSeed) /
                        4294967296.0f;
                    if (distance * 0.8f + noise * 0.45f >= progress * 1.15f) {
                        continue;
                    }
                    const D2D1_RECT_F cell{
                        x * cellWidth, y * cellHeight,
                        std::min(width, (x + 1) * cellWidth),
                        std::min(height, (y + 1) * cellHeight)};
                    target->PushAxisAlignedClip(cell, D2D1_ANTIALIAS_MODE_ALIASED);
                    paint(0, 1.0f);
                    target->PopAxisAlignedClip();
                }
            }
            return;
        }
        case WallpaperTransition::Burn: {
            // The new picture rises like paper burning through, with an ember edge.
            const float edge = height * (1.0f - progress);
            target->PushAxisAlignedClip({0, edge, width, height},
                                        D2D1_ANTIALIAS_MODE_ALIASED);
            paint(0, 1.0f);
            target->PopAxisAlignedClip();
            winrt::com_ptr<ID2D1SolidColorBrush> ember;
            if (progress > 0.0f && progress < 1.0f &&
                SUCCEEDED(target->CreateSolidColorBrush(
                    D2D1::ColorF(1.0f, 0.35f, 0.05f, 0.55f), ember.put()))) {
                for (int band = 0; band < 4; ++band) {
                    const float y = edge - band * 3.0f;
                    ember->SetOpacity(0.5f - band * 0.11f);
                    target->FillRectangle({0, y, width, y + 3.0f}, ember.get());
                }
            }
            return;
        }
        case WallpaperTransition::Freeze: {
            // Frost creeps out from the click point in sharp crystal steps.
            constexpr int columns = 28;
            constexpr int rows = 16;
            const float cellWidth = width / columns;
            const float cellHeight = height / rows;
            const float reach = std::max(1.0f, circleReach);
            for (int y = 0; y < rows; ++y) {
                for (int x = 0; x < columns; ++x) {
                    const float centerX = (x + 0.5f) * cellWidth;
                    const float centerY = (y + 0.5f) * cellHeight;
                    const float distance =
                        std::hypot(centerX - originX, centerY - originY) / reach;
                    const float noise =
                        (float)DissolveNoise((std::uint32_t)x, (std::uint32_t)y,
                                             dissolveSeed) /
                        4294967296.0f;
                    const float crystal = 0.5f + 0.5f * std::sin(noise * 24.0f);
                    if (distance * 0.9f + crystal * 0.22f >= progress) {
                        continue;
                    }
                    const D2D1_RECT_F cell{
                        x * cellWidth, y * cellHeight,
                        std::min(width, (x + 1) * cellWidth),
                        std::min(height, (y + 1) * cellHeight)};
                    target->PushAxisAlignedClip(cell, D2D1_ANTIALIAS_MODE_ALIASED);
                    paint(0, 1.0f);
                    target->PopAxisAlignedClip();
                }
            }
            return;
        }
        case WallpaperTransition::Dust: {
            // Fine specks drift in from one side and fill the screen.
            constexpr int columns = 40;
            constexpr int rows = 22;
            const float cellWidth = width / columns;
            const float cellHeight = height / rows;
            for (int y = 0; y < rows; ++y) {
                for (int x = 0; x < columns; ++x) {
                    const float noise =
                        (float)DissolveNoise((std::uint32_t)x, (std::uint32_t)y,
                                             dissolveSeed) /
                        4294967296.0f;
                    const float drift = (float)x / columns * 0.35f;
                    if (noise * 0.7f + drift >= progress) {
                        continue;
                    }
                    const D2D1_RECT_F cell{
                        x * cellWidth, y * cellHeight,
                        std::min(width, (x + 1) * cellWidth),
                        std::min(height, (y + 1) * cellHeight)};
                    target->PushAxisAlignedClip(cell, D2D1_ANTIALIAS_MODE_ALIASED);
                    paint(0, 0.65f + 0.35f * progress);
                    target->PopAxisAlignedClip();
                }
            }
            return;
        }
        case WallpaperTransition::Ripple: {
            // Rings spread from the click point like a drop in water.
            constexpr int columns = 36;
            constexpr int rows = 20;
            const float cellWidth = width / columns;
            const float cellHeight = height / rows;
            const float reach = std::max(1.0f, circleReach);
            for (int y = 0; y < rows; ++y) {
                for (int x = 0; x < columns; ++x) {
                    const float centerX = (x + 0.5f) * cellWidth;
                    const float centerY = (y + 0.5f) * cellHeight;
                    const float dx = centerX - originX;
                    const float dy = centerY - originY;
                    const float distance = std::hypot(dx, dy) / reach;
                    const float angle = std::atan2(dy, dx);
                    const float wave =
                        0.06f * std::sin(angle * 8.0f + distance * 18.0f);
                    if (distance + wave >= progress) {
                        continue;
                    }
                    const D2D1_RECT_F cell{
                        x * cellWidth, y * cellHeight,
                        std::min(width, (x + 1) * cellWidth),
                        std::min(height, (y + 1) * cellHeight)};
                    target->PushAxisAlignedClip(cell, D2D1_ANTIALIAS_MODE_ALIASED);
                    paint(0, 1.0f);
                    target->PopAxisAlignedClip();
                }
            }
            return;
        }
        case WallpaperTransition::Blinds: {
            constexpr int bands = 14;
            const float bandHeight = height / bands;
            for (int band = 0; band < bands; ++band) {
                const float local =
                    std::clamp(progress * 1.6f - band * 0.04f, 0.0f, 1.0f);
                if (local <= 0.0f) {
                    continue;
                }
                const float top = band * bandHeight;
                const bool fromTop = (band % 2) == 0;
                const D2D1_RECT_F revealed =
                    fromTop ? D2D1::RectF(0, top, width, top + bandHeight * local)
                            : D2D1::RectF(0, top + bandHeight * (1.0f - local),
                                          width, top + bandHeight);
                target->PushAxisAlignedClip(revealed,
                                            D2D1_ANTIALIAS_MODE_ALIASED);
                paint(0, 1.0f);
                target->PopAxisAlignedClip();
            }
            return;
        }
        case WallpaperTransition::Shatter: {
            // Shards fly in from their own direction and settle into the picture.
            constexpr int columns = 12;
            constexpr int rows = 7;
            const float cellWidth = width / columns;
            const float cellHeight = height / rows;
            for (int y = 0; y < rows; ++y) {
                for (int x = 0; x < columns; ++x) {
                    const float noise =
                        (float)DissolveNoise((std::uint32_t)x, (std::uint32_t)y,
                                             dissolveSeed) /
                        4294967296.0f;
                    const float local =
                        std::clamp(progress * 1.8f - noise * 0.8f, 0.0f, 1.0f);
                    if (local <= 0.0f) {
                        continue;
                    }
                    const D2D1_RECT_F cell{
                        x * cellWidth, y * cellHeight,
                        std::min(width, (x + 1) * cellWidth),
                        std::min(height, (y + 1) * cellHeight)};
                    const float push = (1.0f - local) * 70.0f;
                    const float dirX = (noise - 0.5f) * 2.0f;
                    const float dirY = ((float)y / rows - 0.5f) * 2.0f;
                    target->PushAxisAlignedClip(cell, D2D1_ANTIALIAS_MODE_ALIASED);
                    paint(dirX * push, local);
                    target->PopAxisAlignedClip();
                }
            }
            return;
        }
        case WallpaperTransition::Vortex: {
            // A rotating wedge sweeps the new picture in around the click point.
            const float sweep = progress * 2.0f * 3.14159265f;
            const float start = -sweep * 0.5f;
            const float reach = std::max(width, height) * 1.5f;
            std::vector<D2D1_POINT_2F> wedge;
            wedge.push_back({originX, originY});
            constexpr int steps = 48;
            for (int i = 0; i <= steps; ++i) {
                const float angle = start + sweep * i / steps;
                wedge.push_back({originX + std::cos(angle) * reach,
                                 originY + std::sin(angle) * reach});
            }
            winrt::com_ptr<ID2D1PathGeometry> aperture;
            winrt::com_ptr<ID2D1GeometrySink> sink;
            winrt::com_ptr<ID2D1Layer> mask;
            if (SUCCEEDED(geometryFactory->CreatePathGeometry(aperture.put())) &&
                SUCCEEDED(aperture->Open(sink.put()))) {
                sink->BeginFigure(wedge.front(), D2D1_FIGURE_BEGIN_FILLED);
                sink->AddLines(wedge.data() + 1, (UINT)wedge.size() - 1);
                sink->EndFigure(D2D1_FIGURE_END_CLOSED);
                if (SUCCEEDED(sink->Close()) &&
                    SUCCEEDED(target->CreateLayer(nullptr, mask.put()))) {
                    target->PushLayer(D2D1::LayerParameters(viewport,
                                                            aperture.get()),
                                      mask.get());
                    paint(0, 1.0f);
                    target->PopLayer();
                }
            }
            return;
        }
        case WallpaperTransition::Curtain: {
            // Two halves part from the middle out to the edges.
            const float half = width * progress * 0.5f;
            target->PushAxisAlignedClip({width * 0.5f - half, 0,
                                          width * 0.5f, height},
                                         D2D1_ANTIALIAS_MODE_ALIASED);
            paint(0, 1.0f);
            target->PopAxisAlignedClip();
            target->PushAxisAlignedClip({width * 0.5f, 0,
                                          width * 0.5f + half, height},
                                         D2D1_ANTIALIAS_MODE_ALIASED);
            paint(0, 1.0f);
            target->PopAxisAlignedClip();
            return;
        }
        case WallpaperTransition::Pixelate: {
            // A chunky mosaic fills in block by block.
            constexpr int columns = 10;
            constexpr int rows = 6;
            const float cellWidth = width / columns;
            const float cellHeight = height / rows;
            for (int y = 0; y < rows; ++y) {
                for (int x = 0; x < columns; ++x) {
                    const float noise =
                        (float)DissolveNoise((std::uint32_t)x, (std::uint32_t)y,
                                             dissolveSeed) /
                        4294967296.0f;
                    if (noise >= progress) {
                        continue;
                    }
                    const D2D1_RECT_F cell{
                        x * cellWidth, y * cellHeight,
                        std::min(width, (x + 1) * cellWidth),
                        std::min(height, (y + 1) * cellHeight)};
                    target->PushAxisAlignedClip(cell, D2D1_ANTIALIAS_MODE_ALIASED);
                    paint(0, 1.0f);
                    target->PopAxisAlignedClip();
                }
            }
            return;
        }
        case WallpaperTransition::Ember: {
            // Columns of light climb from the bottom edge at uneven speeds.
            constexpr int columns = 18;
            const float columnWidth = width / columns;
            for (int column = 0; column < columns; ++column) {
                const float noise =
                    (float)DissolveNoise((std::uint32_t)column, 7,
                                         dissolveSeed) /
                    4294967296.0f;
                const float rise = std::clamp(progress * 1.3f - noise * 0.3f,
                                              0.0f, 1.0f);
                if (rise <= 0.0f) {
                    continue;
                }
                const float top = height * (1.0f - rise);
                target->PushAxisAlignedClip(
                    {column * columnWidth, top, (column + 1) * columnWidth,
                     height},
                    D2D1_ANTIALIAS_MODE_ALIASED);
                paint(0, 1.0f);
                target->PopAxisAlignedClip();
            }
            return;
        }
        case WallpaperTransition::Glitch: {
            // Strips snap in sideways, like a broken signal sorting itself out.
            constexpr int strips = 16;
            const float stripHeight = height / strips;
            for (int strip = 0; strip < strips; ++strip) {
                const float noise =
                    (float)DissolveNoise((std::uint32_t)strip, 3, dissolveSeed) /
                    4294967296.0f;
                const float local =
                    std::clamp(progress * 1.5f - strip * 0.02f, 0.0f, 1.0f);
                if (local <= 0.0f) {
                    continue;
                }
                const float offset =
                    (noise - 0.5f) * width * 0.25f * (1.0f - local);
                target->PushAxisAlignedClip(
                    {0, strip * stripHeight, width, (strip + 1) * stripHeight},
                    D2D1_ANTIALIAS_MODE_ALIASED);
                paint(offset, local);
                target->PopAxisAlignedClip();
            }
            return;
        }
        case WallpaperTransition::Fade:
        default:
            paint(0, progress);
            return;
    }
}
void SleepPumpingMessages(DWORD durationMs) {
    const ULONGLONG deadline = GetTickCount64() + durationMs;
    while (true) {
        const ULONGLONG now = GetTickCount64();
        if (now >= deadline) {
            return;
        }

        const DWORD remainingMs = (DWORD)(deadline - now);
        const DWORD waitResult = MsgWaitForMultipleObjectsEx(
            0, nullptr, remainingMs, QS_ALLINPUT, MWMO_INPUTAVAILABLE);
        if (waitResult == WAIT_FAILED) {
            Sleep(remainingMs);
            return;
        }

        MSG message{};
        while (PeekMessageW(&message, nullptr, 0, 0, PM_REMOVE)) {
            if (message.message == WM_QUIT) {
                PostQuitMessage((int)message.wParam);
                return;
            }
            TranslateMessage(&message);
            DispatchMessageW(&message);
        }
    }
}

DWORD WINAPI WallpaperChangeThreadProc(void* parameter) {
    std::unique_ptr<WallpaperChange> change((WallpaperChange*)parameter);
    SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    const HRESULT com = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    bool applied = false;
    const SIZE size{change->monitor.right - change->monitor.left,
                    change->monitor.bottom - change->monitor.top};
    const POINT position{change->monitor.left, change->monitor.top};
    DESKTOP_WALLPAPER_POSITION wallpaperPosition = DWPOS_FILL;
    COLORREF backgroundColor = RGB(0, 0, 0);
    winrt::com_ptr<IDesktopWallpaper> wallpaper;
    if (SUCCEEDED(CoCreateInstance(CLSID_DesktopWallpaper, nullptr, CLSCTX_ALL,
                                   IID_PPV_ARGS(wallpaper.put())))) {
        wallpaper->GetPosition(&wallpaperPosition);
        wallpaper->GetBackgroundColor(&backgroundColor);
    }

    const double duration = 0.7;
    D2D1_RECT_F pictureRect{};
    D2D1_RECT_F basePictureRect{};
    winrt::com_ptr<IWICImagingFactory> wic;
    winrt::com_ptr<ID2D1Factory> factory;
    winrt::com_ptr<ID2D1Bitmap> bitmap;
    winrt::com_ptr<ID2D1Bitmap> blurredBitmap;
    winrt::com_ptr<ID2D1Bitmap> baseBitmap;
    WallpaperCanvas canvas;
    HWND overlay = nullptr;
    bool shown = false;

    if (size.cx > 0 && size.cy > 0 &&
        SUCCEEDED(CoCreateInstance(CLSID_WICImagingFactory, nullptr,
                                   CLSCTX_INPROC_SERVER,
                                   IID_PPV_ARGS(wic.put()))) &&
        SUCCEEDED(D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED,
                                    factory.put())) &&
        canvas.Create(factory.get())) {
        overlay = CreateWindowExW(
            WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW |
                WS_EX_NOACTIVATE,
            L"STATIC", nullptr, WS_POPUP, 0, 0, 0, 0,
            nullptr, nullptr, (HINSTANCE)&__ImageBase, nullptr);
        if (overlay) {
            SetPropW(overlay, L"NonRudeHWND", (HANDLE)TRUE);
        }
    }

    WallpaperTargetRequest target = ReadWallpaperRequest();
    if (target.generation == 0) {
        target.imageIndex = change->imageIndex;
        target.path = change->path;
        target.origin = change->origin;
        target.transition = change->transition;
        target.wipeDirection = change->wipeDirection;
        target.dissolveSeed = change->dissolveSeed;
        target.splitRevealDirection = change->splitRevealDirection;
    }

    auto loadTarget = [&](const WallpaperTargetRequest& request,
                          winrt::com_ptr<ID2D1Bitmap>* loadedBitmap,
                          winrt::com_ptr<ID2D1Bitmap>* loadedBlurred,
                          D2D1_RECT_F* loadedRect) -> bool {
        if (!wic || !canvas.target || !loadedBitmap || !loadedBlurred ||
            !loadedRect) {
            return false;
        }
        winrt::com_ptr<IWICBitmapSource> picture = LoadWallpaperPicture(
            wic.get(), request.path.c_str(), size, wallpaperPosition,
            loadedRect);
        if (!picture || !canvas.Begin(size)) {
            return false;
        }
        const HRESULT bitmapResult = canvas.target->CreateBitmapFromWicBitmap(
            picture.get(), nullptr, loadedBitmap->put());
        if (SUCCEEDED(bitmapResult) &&
            request.transition == WallpaperTransition::BlurFade) {
            UINT sourceWidth = 0;
            UINT sourceHeight = 0;
            winrt::com_ptr<IWICBitmapScaler> blurScaler;
            if (SUCCEEDED(picture->GetSize(&sourceWidth, &sourceHeight)) &&
                SUCCEEDED(wic->CreateBitmapScaler(blurScaler.put())) &&
                SUCCEEDED(blurScaler->Initialize(
                    picture.get(), std::max<UINT>(1, sourceWidth / 12),
                    std::max<UINT>(1, sourceHeight / 12),
                    WICBitmapInterpolationModeFant))) {
                canvas.target->CreateBitmapFromWicBitmap(
                    blurScaler.get(), nullptr, loadedBlurred->put());
            }
        }
        const HRESULT endResult = canvas.target->EndDraw();
        return SUCCEEDED(bitmapResult) && SUCCEEDED(endResult) &&
               loadedBitmap->get() != nullptr;
    };

    if (overlay && !loadTarget(target, &bitmap, &blurredBitmap, &pictureRect)) {
        RemovePropW(overlay, L"NonRudeHWND");
        DestroyWindow(overlay);
        overlay = nullptr;
    }

    if (overlay && bitmap) {
        float progressBase = 0.0f;
        double segmentStart = (double)GetTickCount64() / 1000.0;
        bool wallpaperCommitted = false;
        bool finished = false;

        while (!finished) {
            // Keep one overlay alive and retarget it in place. Before the
            // wallpaper is committed, preserve the current reveal progress;
            // after a commit, use the last destination as the visual base.
            float progress = progressBase;
            for (;;) {
                if (g_shuttingDown.load()) {
                    break;
                }
                WallpaperTargetRequest latest = ReadWallpaperRequest();
                if (latest.generation != target.generation &&
                    !latest.path.empty()) {
                    winrt::com_ptr<ID2D1Bitmap> nextBitmap;
                    winrt::com_ptr<ID2D1Bitmap> nextBlurred;
                    D2D1_RECT_F nextRect{};
                    if (loadTarget(latest, &nextBitmap, &nextBlurred,
                                   &nextRect)) {
                        if (wallpaperCommitted || progress >= 0.999f) {
                            baseBitmap = bitmap;
                            basePictureRect = pictureRect;
                            progressBase = 0.0f;
                        } else {
                            progressBase = progress;
                        }
                        target = std::move(latest);
                        bitmap = std::move(nextBitmap);
                        blurredBitmap = std::move(nextBlurred);
                        pictureRect = nextRect;
                        segmentStart = (double)GetTickCount64() / 1000.0;
                        progress = progressBase;
                    } else {
                        // Keep the last renderable destination if the newly
                        // selected file cannot be decoded.
                        target = std::move(latest);
                    }
                }

                const double now = (double)GetTickCount64() / 1000.0;
                const float segment = EaseWallpaperProgress(
                    now - segmentStart, duration);
                progress = progressBase + (1.0f - progressBase) * segment;
                if (!canvas.Begin(size)) {
                    break;
                }
                DrawWallpaperTransitionFrame(
                    factory.get(), canvas.target.get(), bitmap.get(),
                    blurredBitmap.get(), pictureRect, size,
                    {target.origin.x - change->monitor.left,
                     target.origin.y - change->monitor.top},
                    backgroundColor, target.transition, target.wipeDirection,
                    target.dissolveSeed, target.splitRevealDirection, progress,
                    baseBitmap.get(), baseBitmap ? &basePictureRect : nullptr);
                if (!canvas.Present(overlay, position)) {
                    break;
                }
                if (!shown) {
                    ShowWindow(overlay, SW_SHOWNOACTIVATE);
                    PlaceWallpaperOverlay(overlay);
                    shown = true;
                }
                if (progress >= 1.0f) {
                    break;
                }
                SleepPumpingMessages(16);
            }
            if (g_shuttingDown.load()) {
                break;
            }

            if (!shown || !bitmap) {
                break;
            }

            // A click can land on the final frame before the wallpaper API
            // call. Turn the completed frame into the base of the next effect.
            WallpaperTargetRequest latest = ReadWallpaperRequest();
            if (latest.generation != target.generation && !latest.path.empty()) {
                baseBitmap = bitmap;
                basePictureRect = pictureRect;
                winrt::com_ptr<ID2D1Bitmap> nextBitmap;
                winrt::com_ptr<ID2D1Bitmap> nextBlurred;
                D2D1_RECT_F nextRect{};
                if (loadTarget(latest, &nextBitmap, &nextBlurred, &nextRect)) {
                    target = std::move(latest);
                    bitmap = std::move(nextBitmap);
                    blurredBitmap = std::move(nextBlurred);
                    pictureRect = nextRect;
                    progressBase = 0.0f;
                    segmentStart = (double)GetTickCount64() / 1000.0;
                    continue;
                }
                target = std::move(latest);
            }

            // Keep the overlay capturable while Windows applies the wallpaper.
            // WDA_EXCLUDEFROMCAPTURE made OBS record the still-visible desktop
            // underneath this overlay, exposing the previous wallpaper.
            DwmFlush();
            applied = SetWallpaperForMonitor(change->monitor,
                                               target.path.c_str());
            wallpaperCommitted = applied;

            bool retargeted = false;
            const ULONGLONG settleStart = GetTickCount64();
            while (applied && !g_shuttingDown.load() &&
                   GetTickCount64() - settleStart < 650) {
                SleepPumpingMessages(25);
                latest = ReadWallpaperRequest();
                if (latest.generation != target.generation &&
                    !latest.path.empty()) {
                    winrt::com_ptr<ID2D1Bitmap> nextBitmap;
                    winrt::com_ptr<ID2D1Bitmap> nextBlurred;
                    D2D1_RECT_F nextRect{};
                    if (loadTarget(latest, &nextBitmap, &nextBlurred,
                                   &nextRect)) {
                        baseBitmap = bitmap;
                        basePictureRect = pictureRect;
                        target = std::move(latest);
                        bitmap = std::move(nextBitmap);
                        blurredBitmap = std::move(nextBlurred);
                        pictureRect = nextRect;
                        progressBase = 0.0f;
                        segmentStart = (double)GetTickCount64() / 1000.0;
                        retargeted = true;
                        break;
                    }
                }
            }
            if (retargeted) {
                continue;
            }
            DwmFlush();

            // Fade the final effect away. If a new request arrives during the
            // fade, restore full overlay opacity and retarget over the image
            // that Windows has just committed.
            bool restart = false;
            for (int step = 8; step >= 0; --step) {
                if (g_shuttingDown.load()) {
                    break;
                }
                latest = ReadWallpaperRequest();
                if (latest.generation != target.generation &&
                    !latest.path.empty()) {
                    winrt::com_ptr<ID2D1Bitmap> nextBitmap;
                    winrt::com_ptr<ID2D1Bitmap> nextBlurred;
                    D2D1_RECT_F nextRect{};
                    if (loadTarget(latest, &nextBitmap, &nextBlurred,
                                   &nextRect)) {
                        baseBitmap = bitmap;
                        basePictureRect = pictureRect;
                        target = std::move(latest);
                        bitmap = std::move(nextBitmap);
                        blurredBitmap = std::move(nextBlurred);
                        pictureRect = nextRect;
                        progressBase = 0.0f;
                        segmentStart = (double)GetTickCount64() / 1000.0;
                        restart = true;
                        break;
                    }
                    target = std::move(latest);
                }
                canvas.SetAlpha(overlay, position,
                                (BYTE)(step * 255 / 8));
                SleepPumpingMessages(25);
            }
            if (g_shuttingDown.load()) {
                break;
            }
            if (restart) {
                continue;
            }

            latest = ReadWallpaperRequest();
            if (latest.generation != target.generation && !latest.path.empty()) {
                // Close the small race between the last fade frame and exit.
                winrt::com_ptr<ID2D1Bitmap> nextBitmap;
                winrt::com_ptr<ID2D1Bitmap> nextBlurred;
                D2D1_RECT_F nextRect{};
                if (loadTarget(latest, &nextBitmap, &nextBlurred, &nextRect)) {
                    baseBitmap = bitmap;
                    basePictureRect = pictureRect;
                    bitmap = std::move(nextBitmap);
                    blurredBitmap = std::move(nextBlurred);
                    pictureRect = nextRect;
                    target = std::move(latest);
                    progressBase = 0.0f;
                    segmentStart = (double)GetTickCount64() / 1000.0;
                    continue;
                }
                target = std::move(latest);
            }
            finished = true;
        }
    } else {
        // Rendering setup failed: apply the most recent request directly.
        target = ReadWallpaperRequest();
        if (!g_shuttingDown.load()) {
            applied = SetWallpaperForMonitor(change->monitor, target.path.c_str());
        }
    }

    if (overlay) {
        RemovePropW(overlay, L"NonRudeHWND");
        DestroyWindow(overlay);
    }
    blurredBitmap = nullptr;
    baseBitmap = nullptr;
    bitmap = nullptr;
    canvas.Destroy();
    canvas.target = nullptr;
    factory = nullptr;
    wic = nullptr;
    wallpaper = nullptr;
    if (SUCCEEDED(com)) {
        CoUninitialize();
    }
    if (!g_shuttingDown.load()) {
        PostMessageW(change->notifyWindow, kWallpaperChangeDone,
                     (WPARAM)target.imageIndex, applied ? 1 : 0);
    }
    return 0;
}

WallpaperTransition ChooseWallpaperTransition() {
    static std::mt19937 random(
        (unsigned)GetTickCount() ^ (unsigned)(uintptr_t)&g_wallpaperThread);
    static std::vector<int> randomTransitionBag;
    const int transitionCount = (int)WallpaperTransition::Count;
    if (g_transitionMode >= 0 && g_transitionMode < transitionCount) {
        randomTransitionBag.clear();
        g_lastRandomTransition = g_transitionMode;
        return (WallpaperTransition)g_transitionMode;
    }

    if (randomTransitionBag.empty()) {
        for (int transition = 0; transition < transitionCount; ++transition) {
            randomTransitionBag.push_back(transition);
        }
        std::shuffle(randomTransitionBag.begin(), randomTransitionBag.end(),
                     random);
        if (randomTransitionBag.size() > 1 &&
            randomTransitionBag.back() == g_lastRandomTransition) {
            const int previous = g_lastRandomTransition;
            const auto alternative = std::find_if(
                randomTransitionBag.begin(), randomTransitionBag.end() - 1,
                [previous](int transition) { return transition != previous; });
            if (alternative != randomTransitionBag.end() - 1) {
                std::iter_swap(alternative, randomTransitionBag.end() - 1);
            }
        }
    }

    const int choice = randomTransitionBag.back();
    randomTransitionBag.pop_back();
    g_lastRandomTransition = choice;
    return (WallpaperTransition)choice;
}
class ScopedDpiAwarenessContext {
   public:
    explicit ScopedDpiAwarenessContext(DPI_AWARENESS_CONTEXT context)
        : previous_(SetThreadDpiAwarenessContext(context)) {}

    ~ScopedDpiAwarenessContext() {
        if (previous_) {
            SetThreadDpiAwarenessContext(previous_);
        }
    }

    ScopedDpiAwarenessContext(const ScopedDpiAwarenessContext&) = delete;
    ScopedDpiAwarenessContext& operator=(
        const ScopedDpiAwarenessContext&) = delete;

   private:
    DPI_AWARENESS_CONTEXT previous_;
};

void StartWallpaperChange(int image) {
    if (g_shuttingDown.load() || image < 0 || image >= (int)g_images.size() ||
        !g_hostWindow) {
        return;
    }
    // Monitor rectangles and cursor coordinates passed to the transition
    // worker must remain in physical pixels, despite the UI thread's
    // DPI-virtualized context used to scale the picker.
    ScopedDpiAwarenessContext dpiContext(
        DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    POINT cursor{};
    GetCursorPos(&cursor);
    HMONITOR monitor = MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST);
    MONITORINFO info{sizeof(info)};
    if (!monitor || !GetMonitorInfoW(monitor, &info)) {
        Wh_Log(L"Could not identify target monitor for '%ls'",
               g_images[image].c_str());
        return;
    }

    if (g_transitionActive && !EqualRect(&g_transitionMonitor, &info.rcMonitor)) {
        // A single overlay belongs to one monitor. Preserve the in-flight
        // effect and apply cross-monitor requests directly to avoid misplacing it.
        if (SetWallpaperForMonitor(info.rcMonitor, g_images[image].c_str())) {
            g_currentImage = image;
            g_transitionCurrentSuperseded = true;
            PersistSelectedImage(image);
        }
        return;
    }
    if (!g_transitionActive && g_screens != 1 &&
        IsWallpaperAlreadySet(info.rcMonitor, g_images[image].c_str())) {
        g_currentImage = image;
        PersistSelectedImage(image);
        for (HWND tile : g_tiles) {
            if (tile) {
                InvalidateRect(tile, nullptr, FALSE);
            }
        }
        return;
    }

    const WallpaperTransition transition = ChooseWallpaperTransition();
    static std::mt19937 variationRandom(
        (unsigned)GetTickCount() ^ (unsigned)(uintptr_t)&g_transitionPath);
    std::uniform_int_distribution<int> directionDistribution(0, 3);
    const int wipeDirection = transition == WallpaperTransition::Wipe
                                  ? directionDistribution(variationRandom)
                                  : 0;
    const int splitRevealDirection =
        transition == WallpaperTransition::SplitReveal
            ? directionDistribution(variationRandom)
            : 0;
    const std::uint32_t dissolveSeed =
        (std::uint32_t)GetTickCount() ^
        ((std::uint32_t)image * 0x9E3779B9u) ^
        (std::uint32_t)(uintptr_t)&g_transitionPath;
    WallpaperChange request{
        g_hostWindow, image, g_images[image], info.rcMonitor,
        transition, cursor, wipeDirection, dissolveSeed,
        splitRevealDirection};

    if (g_transitionActive) {
        if (request.path == g_transitionPath) {
            return;
        }
        PublishWallpaperRequest(request);
        g_transitionPath = request.path;
        return;
    }

    if (g_wallpaperThread) {
        CloseHandle(g_wallpaperThread);
        g_wallpaperThread = nullptr;
    }
    PublishWallpaperRequest(request);
    g_transitionPath = request.path;
    g_transitionMonitor = info.rcMonitor;
    g_transitionCurrentSuperseded = false;
    g_transitionActive = true;
    auto* change = new WallpaperChange(request);
    g_wallpaperThread = CreateThread(nullptr, 0, WallpaperChangeThreadProc,
                                     change, 0, nullptr);
    if (!g_wallpaperThread) {
        Wh_Log(L"Transition worker creation failed; applying wallpaper directly");
        delete change;
        g_transitionActive = false;
        g_transitionPath.clear();
        if (SetWallpaperForMonitor(info.rcMonitor, g_images[image].c_str())) {
            g_currentImage = image;
            for (HWND tile : g_tiles) {
                if (tile) {
                    InvalidateRect(tile, nullptr, FALSE);
                }
            }
        } else {
            Wh_Log(L"Failed to apply wallpaper directly for '%ls'",
                   g_images[image].c_str());
        }
    }
}

void ApplyImageIndex(int image) {
    if (image < 0 || image >= (int)g_images.size()) {
        return;
    }
    if (g_searchEdit && GetFocus() == g_searchEdit) {
        const size_t slot = SlotForImageIndex((size_t)image);
        if (slot < g_pageSize && g_tiles[slot] &&
            IsWindowVisible(g_tiles[slot])) {
            SetFocus(g_tiles[slot]);
        } else if (g_pickerWindow) {
            SetFocus(g_pickerWindow);
        }
    }
    PersistSelectedImage(image);
    UpdateFolderLabel();
    for (HWND tile : g_tiles) {
        if (tile) {
            InvalidateRect(tile, nullptr, FALSE);
        }
    }

    StartWallpaperChange(image);
    if (g_closeAfterPick && g_pickerWindow && IsWindowVisible(g_pickerWindow)) {
        PostMessageW(g_pickerWindow, WM_CLOSE, 0, 0);
    }
}

void StepImage(int step) {
    if (g_images.empty()) {
        ShowPicker();
        return;
    }
    int current = g_currentImage;
    if (g_transitionActive) {
        const auto active = std::find(g_images.begin(), g_images.end(), g_transitionPath);
        if (active != g_images.end()) {
            current = (int)std::distance(g_images.begin(), active);
        }
    }
    if (current < 0) {
        current = step > 0 ? -1 : 0;
    }
    const int next = (current + step + (int)g_images.size()) %
                     (int)g_images.size();
    g_page = PageForImageIndex((size_t)next);
    RefreshList();
    ApplyImageIndex(next);
}

void RandomImage() {
    if (g_images.empty()) {
        ShowPicker();
        return;
    }
    std::mt19937 rng(static_cast<unsigned int>(
        GetTickCount64() & 0xffffffffu));
    std::uniform_int_distribution<int> dist(0, (int)g_images.size() - 1);
    int next = dist(rng);
    int tries = 0;
    while (next == g_currentImage && tries++ < 8) {
        next = dist(rng);
    }
    g_page = PageForImageIndex((size_t)next);
    RefreshList();
    ApplyImageIndex(next);
}

void StepPage(int step) {
    const int pages = (int)std::max<size_t>(
        1, (DisplayImageCount() + g_pageSize - 1) / g_pageSize);
    const int page = ((int)g_page + step % pages + pages) % pages;
    if ((size_t)page == g_page) {
        return;
    }
    g_page = (size_t)page;
    g_selectedImage = g_visibleImageIndices.empty()
                          ? -1
                          : (int)ImageIndexForPageSlot(g_page, 0);
    RefreshList();
}

void MoveSelection(int delta) {
    if (g_visibleImageIndices.empty()) {
        return;
    }
    const int count = (int)g_visibleImageIndices.size();
    auto selected = std::find(g_visibleImageIndices.begin(),
                              g_visibleImageIndices.end(),
                              g_selectedImage >= 0
                                  ? (size_t)g_selectedImage
                                  : SIZE_MAX);
    int current = selected == g_visibleImageIndices.end()
                      ? 0
                      : (int)std::distance(g_visibleImageIndices.begin(), selected);
    const int nextPosition = (current + delta % count + count) % count;
    const int next = (int)g_visibleImageIndices[(size_t)nextPosition];
    g_selectedImage = next;
    const size_t page = PageForImageIndex((size_t)next);
    if (page != g_page) {
        g_page = page;
        RefreshList();
    } else {
        for (HWND tile : g_tiles) {
            if (tile) {
                InvalidateRect(tile, nullptr, FALSE);
            }
        }
        UpdateFolderLabel();
    }
    const size_t slot = SlotForImageIndex((size_t)next);
    if (g_tiles[slot]) {
        SetFocus(g_tiles[slot]);
    }
}

void FocusSelectedResult() {
    ApplyPendingSearch();
    if (g_selectedImage < 0) {
        if (g_pickerWindow) {
            SetFocus(g_pickerWindow);
        }
        return;
    }

    const size_t page = PageForImageIndex((size_t)g_selectedImage);
    if (page != g_page) {
        g_page = page;
        RefreshList();
    }
    const size_t slot = SlotForImageIndex((size_t)g_selectedImage);
    if (slot < g_pageSize && g_tiles[slot] && IsWindowVisible(g_tiles[slot])) {
        SetFocus(g_tiles[slot]);
    }
}

bool HandlePickerKey(UINT key) {
    switch (key) {
        case VK_LEFT:
            MoveSelection(-1);
            return true;
        case VK_RIGHT:
            MoveSelection(1);
            return true;
        case VK_UP:
            MoveSelection(-(int)g_gridColumns);
            return true;
        case VK_DOWN:
            MoveSelection((int)g_gridColumns);
            return true;
        case VK_SPACE:
        case VK_RETURN:
            if (g_selectedImage >= 0) {
                ApplyImageIndex(g_selectedImage);
            }
            return true;
        default:
            return false;
    }
}

LRESULT CALLBACK TileSubclassProc(HWND hwnd, UINT message, WPARAM wParam,
                                  LPARAM lParam, UINT_PTR, DWORD_PTR) {
    if (message == WM_MOUSEMOVE && g_hoverTile != hwnd) {
        HWND old = g_hoverTile;
        g_hoverTile = hwnd;
        TRACKMOUSEEVENT track{sizeof(track), TME_LEAVE, hwnd, 0};
        TrackMouseEvent(&track);
        if (old) InvalidateRect(old, nullptr, FALSE);
        InvalidateRect(hwnd, nullptr, FALSE);
    } else if (message == WM_MOUSELEAVE && g_hoverTile == hwnd) {
        g_hoverTile = nullptr;
        InvalidateRect(hwnd, nullptr, FALSE);
    }
    if (message == WM_MOUSEWHEEL &&
        GetDlgCtrlID(hwnd) >= static_cast<int>(kFirstTileId)) {
        StepPage(GET_WHEEL_DELTA_WPARAM(wParam) > 0 ? -1 : 1);
        return 0;
    }
    if (message == WM_KEYDOWN && wParam == VK_ESCAPE) {
        if (!g_searchQuery.empty()) {
            if (g_searchEdit) SetWindowTextW(g_searchEdit, L"");
            UpdateSearchFromEdit();
        } else {
            PostMessageW(GetAncestor(hwnd, GA_ROOT), WM_CLOSE, 0, 0);
        }
        return 0;
    }
    if (message == WM_KEYDOWN && wParam == VK_TAB &&
        (GetKeyState(VK_SHIFT) & 0x8000) && g_searchEdit &&
        g_searchExpanded) {
        SetFocus(g_searchEdit);
        SendMessageW(g_searchEdit, EM_SETSEL, MAXLONG, MAXLONG);
        return 0;
    }
    if (message == WM_CHAR && g_showBar && wParam >= 0x20 &&
        wParam != 0x7F && wParam != L' ' && !g_searchExpanded) {
        SetSearchExpanded(true, (WCHAR)wParam);
        return 0;
    }
    if (message == WM_KEYDOWN && HandlePickerKey((UINT)wParam)) {
        return 0;
    }
    if (message == WM_KEYUP &&
        (wParam == VK_SPACE || wParam == VK_RETURN)) {
        return 0;
    }
    return DefSubclassProc(hwnd, message, wParam, lParam);
}

LRESULT CALLBACK BreadcrumbSubclassProc(HWND hwnd, UINT message,
                                         WPARAM wParam, LPARAM lParam,
                                         UINT_PTR, DWORD_PTR) {
    if (message == WM_LBUTTONDOWN) {
        const POINT point{(int)(short)LOWORD(lParam),
                          (int)(short)HIWORD(lParam)};
        if (PtInRect(&g_breadcrumbSearchButtonRect, point)) {
            g_searchButtonClickHandled = true;
            SetSearchExpanded(!g_searchExpanded);
            return 0;
        }
    }
    if (message == WM_LBUTTONUP) {
        const POINT point{(int)(short)LOWORD(lParam),
                          (int)(short)HIWORD(lParam)};
        if (g_searchButtonClickHandled) {
            g_searchButtonClickHandled = false;
            return 0;
        }
        if (PtInRect(&g_breadcrumbSearchButtonRect, point)) {
            SetSearchExpanded(true);
            return 0;
        }
        if (g_suppressedBreadcrumbClickSegment >= 0) {
            const ULONGLONG now = GetTickCount64();
            if (now > g_suppressBreadcrumbClickUntil) {
                g_suppressedBreadcrumbClickSegment = -1;
            } else {
                for (const BreadcrumbHitTarget& target :
                     g_breadcrumbHitTargets) {
                    if ((int)target.segmentIndex ==
                            g_suppressedBreadcrumbClickSegment &&
                        target.hasMenu &&
                        PtInRect(&target.menuRect, point)) {
                        // Consume the release from the click that just closed
                        // the popup; it must not be treated as a new click.
                        g_suppressedBreadcrumbClickSegment = -1;
                        return 0;
                    }
                }
            }
        }
        for (const BreadcrumbHitTarget& target : g_breadcrumbHitTargets) {
            if (target.hasMenu && PtInRect(&target.menuRect, point)) {
                if (g_openBreadcrumbMenuSegment ==
                    (int)target.segmentIndex) {
                    // The popup's nested message loop can deliver this click
                    // back to the breadcrumb. End tracking without reopening.
                    EndMenu();
                    return 0;
                }
                POINT anchor = point;
                ClientToScreen(hwnd, &anchor);
                ShowBreadcrumbFolderMenu(target.segmentIndex, anchor);
                return 0;
            }
            if (PtInRect(&target.labelRect, point)) {
                if (target.segmentIndex == 0) {
                    HWND parent = GetParent(hwnd);
                    SendMessageW(parent, WM_COMMAND,
                                 MAKEWPARAM(kChooseFolder, STN_CLICKED),
                                 (LPARAM)hwnd);
                } else {
                    NavigateToFolder(
                        g_breadcrumbSegments[target.segmentIndex].folderPath);
                }
                return 0;
            }
        }
        return 0;
    }
    if (message == WM_MOUSEMOVE) {
        TRACKMOUSEEVENT track{};
        track.cbSize = sizeof(track);
        track.dwFlags = TME_LEAVE;
        track.hwndTrack = hwnd;
        TrackMouseEvent(&track);
        const POINT point{(int)(short)LOWORD(lParam),
                          (int)(short)HIWORD(lParam)};
        const bool searchHovered = PtInRect(&g_breadcrumbSearchButtonRect, point);
        if (searchHovered != g_searchButtonHovered) {
            g_searchButtonHovered = searchHovered;
            InvalidateRect(hwnd, nullptr, FALSE);
        }

        int hoveredSegment = -1;
        for (const BreadcrumbHitTarget& target : g_breadcrumbHitTargets) {
            if (PtInRect(&target.hoverRect, point)) {
                hoveredSegment = (int)target.segmentIndex;
                break;
            }
        }
        if (hoveredSegment != g_hoverBreadcrumbSegment) {
            const int previousSegment = g_hoverBreadcrumbSegment;
            g_hoverBreadcrumbSegment = hoveredSegment;
            InvalidateBreadcrumbSegment(hwnd, previousSegment);
            InvalidateBreadcrumbSegment(hwnd, hoveredSegment);
        }
    } else if (message == WM_MOUSELEAVE) {
        if (g_searchButtonHovered) {
            g_searchButtonHovered = false;
            InvalidateRect(hwnd, nullptr, FALSE);
        }
        if (g_hoverBreadcrumbSegment != -1) {
            const int previousSegment = g_hoverBreadcrumbSegment;
            g_hoverBreadcrumbSegment = -1;
            InvalidateBreadcrumbSegment(hwnd, previousSegment);
        }
    }
    if (message == WM_SETCURSOR && LOWORD(lParam) == HTCLIENT) {
        POINT cursor{};
        GetCursorPos(&cursor);
        ScreenToClient(hwnd, &cursor);
        bool clickable = false;
        clickable = PtInRect(&g_breadcrumbSearchButtonRect, cursor);
        for (const BreadcrumbHitTarget& target : g_breadcrumbHitTargets) {
            if (PtInRect(&target.hoverRect, cursor)) {
                clickable = true;
                break;
            }
        }
        SetCursor(LoadCursorW(nullptr, clickable ? IDC_HAND : IDC_ARROW));
        return TRUE;
    }
    return DefSubclassProc(hwnd, message, wParam, lParam);
}

// Builds the grid from the size settings: tiles, labels and the picker size. The tiles are
// as big as the setting asks and shrink only when the grid would not fit the work area.
struct PickerSlotRect {
    RECT rect{};
    int depth = 0;
};

// One rect per slot for the fanned, bent and stacked layouts. Cards is the plain
// grid and stays in LayoutPicker. Everything is shrunk by one common factor when
// the arrangement would not fit the work area. depth orders overlaps: the higher
// it is, the closer to the front.
void ComputePresetRects(PickerLayout layout, int count, int columns,
                        int baseW, int baseH, int gap, int roomW, int roomH,
                        PickerSlotRect* slots, int* contentW, int* contentH) {
    *contentW = 0;
    *contentH = 0;
    if (count <= 0) {
        return;
    }
    const float centerX = roomW * 0.5f;
    const float centerY = roomH * 0.5f;
    auto put = [&](int slot, float x, float y, float w, float h, int depth) {
        slots[slot].rect = {(LONG)std::lround(x), (LONG)std::lround(y),
                            (LONG)std::lround(x + w),
                            (LONG)std::lround(y + h)};
        slots[slot].depth = depth;
    };
    switch (layout) {
        case PickerLayout::Flow: {
            for (int slot = 0; slot < count; ++slot) {
                const int column = slot % columns;
                const int row = slot / columns;
                put(slot, (float)(column * (baseW + gap)),
                    (float)(row * (baseH + gap)) +
                        std::sin(column * 0.9f + row * 0.7f) * baseH * 0.16f,
                    (float)baseW, (float)baseH, 0);
            }
            break;
        }
        case PickerLayout::Coverflow:
        case PickerLayout::Deck:
        case PickerLayout::SceneDeck: {
            // One horizontal row: Coverflow spreads the cards, Deck stacks them,
            // SceneDeck sits between the two.
            const float spacing = baseW *
                (layout == PickerLayout::Deck ? 0.34f
                 : layout == PickerLayout::SceneDeck ? 0.56f : 0.62f);
            const float center = (count - 1) * 0.5f;
            const float grow = layout == PickerLayout::Deck ? 0.16f
                               : layout == PickerLayout::SceneDeck ? 0.10f
                               : 0.22f;
            for (int slot = 0; slot < count; ++slot) {
                const float distance =
                    std::abs(slot - center) / std::max(1.0f, center);
                const float scale = 1.0f - grow * distance;
                const float w = baseW * scale;
                const float h = baseH * scale;
                put(slot, slot * spacing + (baseW - w) * 0.5f,
                    distance * baseH * 0.10f + (baseH - h) * 0.5f, w, h,
                    (int)((1.0f - distance) * 100.0f));
            }
            break;
        }
        case PickerLayout::Liquid: {
            const float radiusX = std::max(0.0f, roomW * 0.5f - baseW * 0.5f);
            const float radiusY = std::max(0.0f, roomH * 0.5f - baseH * 0.5f);
            for (int slot = 0; slot < count; ++slot) {
                const float angle =
                    2.0f * 3.14159265f * slot / count - 3.14159265f * 0.5f;
                const float scale = 0.82f + 0.18f * std::cos(angle);
                const float w = baseW * scale;
                const float h = baseH * scale;
                put(slot, centerX + std::cos(angle) * radiusX - w * 0.5f,
                    centerY + std::sin(angle) * radiusY - h * 0.5f, w, h,
                    (int)((std::sin(angle) + 1.0f) * 50.0f));
            }
            break;
        }
        case PickerLayout::Hexagons: {
            for (int slot = 0; slot < count; ++slot) {
                const int column = slot % columns;
                const int row = slot / columns;
                put(slot, (float)(column * (baseW + gap / 2)) +
                              (row % 2 ? baseW * 0.5f : 0.0f),
                    (float)(row * (baseH * 0.78f + gap)), (float)baseW,
                    (float)baseH, 0);
            }
            break;
        }
        case PickerLayout::Spiral: {
            const float maxRadius =
                std::max(1.0f, std::min((float)roomW, (float)roomH) * 0.46f);
            for (int slot = 0; slot < count; ++slot) {
                const float t = count > 1 ? (float)slot / (count - 1) : 0.0f;
                const float angle = slot * 2.39996323f;
                const float radius = t * maxRadius;
                const float scale = 0.62f + 0.38f * t;
                const float w = baseW * scale;
                const float h = baseH * scale;
                put(slot, centerX + std::cos(angle) * radius * 1.25f - w * 0.5f,
                    centerY + std::sin(angle) * radius - h * 0.5f, w, h,
                    slot);
            }
            break;
        }
        case PickerLayout::Fisheye: {
            const int rowCount = (count + columns - 1) / columns;
            const float gridW = (float)(columns * (baseW + gap) - gap);
            const float gridH = (float)(rowCount * (baseH + gap) - gap);
            for (int slot = 0; slot < count; ++slot) {
                const int column = slot % columns;
                const int row = slot / columns;
                const float gx = column * (baseW + gap) + baseW * 0.5f -
                                 gridW * 0.5f;
                const float gy = row * (baseH + gap) + baseH * 0.5f -
                                 gridH * 0.5f;
                const float nx = gridW > 0 ? gx / (gridW * 0.5f) : 0.0f;
                const float ny = gridH > 0 ? gy / (gridH * 0.5f) : 0.0f;
                const float distance =
                    std::min(1.0f, std::hypot(nx, ny));
                const float push = 1.0f + 0.45f * distance * distance;
                const float scale = 1.12f - 0.42f * distance;
                const float w = baseW * scale;
                const float h = baseH * scale;
                put(slot, gx * push + gridW * 0.5f - w * 0.5f,
                    gy * push + gridH * 0.5f - h * 0.5f, w, h,
                    (int)(100.0f - distance * 100.0f));
            }
            break;
        }
        case PickerLayout::Tunnel: {
            constexpr int kRing = 8;
            const float maxRadius =
                std::max(1.0f, std::min((float)roomW, (float)roomH) * 0.42f);
            for (int slot = 0; slot < count; ++slot) {
                const int ring = slot / kRing;
                const int index = slot % kRing;
                const float angle =
                    index * (3.14159265f / 4.0f) + ring * 0.35f;
                const float radius = maxRadius * std::pow(0.72f, (float)ring);
                const float scale = std::pow(0.80f, (float)ring);
                const float w = baseW * scale;
                const float h = baseH * scale;
                put(slot, centerX + std::cos(angle) * radius - w * 0.5f,
                    centerY + std::sin(angle) * radius * 0.75f - h * 0.5f, w,
                    h, 100 - ring);
            }
            break;
        }
        default:
            break;
    }

    int minX = INT_MAX, minY = INT_MAX, maxX = INT_MIN, maxY = INT_MIN;
    for (int slot = 0; slot < count; ++slot) {
        minX = std::min(minX, (int)slots[slot].rect.left);
        minY = std::min(minY, (int)slots[slot].rect.top);
        maxX = std::max(maxX, (int)slots[slot].rect.right);
        maxY = std::max(maxY, (int)slots[slot].rect.bottom);
    }
    const float rawW = (float)std::max(1, maxX - minX);
    const float rawH = (float)std::max(1, maxY - minY);
    float scale = 1.0f;
    if (rawW > roomW) {
        scale = std::min(scale, roomW / rawW);
    }
    if (rawH > roomH) {
        scale = std::min(scale, roomH / rawH);
    }
    for (int slot = 0; slot < count; ++slot) {
        RECT& rect = slots[slot].rect;
        rect = {(LONG)std::lround((rect.left - minX) * scale),
                (LONG)std::lround((rect.top - minY) * scale),
                (LONG)std::lround((rect.right - minX) * scale),
                (LONG)std::lround((rect.bottom - minY) * scale)};
    }
    *contentW = (int)std::lround(rawW * scale);
    *contentH = (int)std::lround(rawH * scale);
}

bool LayoutPicker(HWND hwnd, bool refresh) {
    if (!hwnd) {
        return false;
    }
    RECT work{0, 0, 1920, 1040};
    POINT cursor{};
    GetCursorPos(&cursor);
    MONITORINFO monitorInfo{sizeof(monitorInfo)};
    if (GetMonitorInfoW(MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST),
                        &monitorInfo)) {
        work = monitorInfo.rcWork;  // logical: this thread is DPI-unaware
    }
    constexpr int kBottom = 61;
    constexpr int kSide = 16;
    constexpr int kFit = 24;
    const int columns = g_setColumns;
    const int rows = g_setRows;
    const int gap = g_setTileGap;
    const int nameH = g_showNames ? 20 : 0;
    const int top = g_showBar ? 59 : 16;
    g_layoutTop = top;
    const int roomW = (int)(work.right - work.left) - 2 * kFit - 2 * kSide;
    const int roomH = (int)(work.bottom - work.top) - 2 * kFit - top - kBottom;
    const int fitW = (roomW - (columns - 1) * gap) / columns;
    double shape = 76.0 / 128.0;  // wide
    if (g_tileShape == 1) {  // screen shape
        RECT workArea = work;
        shape = (double)(workArea.bottom - workArea.top) /
                (double)(workArea.right - workArea.left);
    } else if (g_tileShape == 2) {  // square
        shape = 1.0;
    }
    const int fitH = (int)(((roomH - (rows - 1) * gap) / rows - nameH) / shape);
    int tileW = std::max(64, std::min({g_setTileSize, fitW, fitH}));
    int tileH = (int)std::lround(tileW * shape);
    const int cellH = tileH + nameH;
    const size_t pageSize = (size_t)(columns * rows);
    PickerSlotRect slots[kMaxTiles]{};
    int gridW = 0;
    int gridH = 0;
    int width = 0;
    int height = 0;
    if (g_pickerLayout == PickerLayout::Cards) {
        gridW = columns * tileW + (columns - 1) * gap;
        gridH = rows * cellH + (rows - 1) * gap;
        width = std::max(420, gridW + 2 * kSide);
        height = top + gridH + kBottom;
        const int left = (width - gridW) / 2;
        for (size_t slot = 0; slot < pageSize; ++slot) {
            const int x = left + (int)(slot % (size_t)columns) * (tileW + gap);
            const int y = top + (int)(slot / (size_t)columns) * (cellH + gap);
            slots[slot].rect = {x, y, x + tileW, y + cellH};
        }
    } else {
        ComputePresetRects(g_pickerLayout, (int)pageSize, columns, tileW, cellH,
                           gap, roomW, roomH, slots, &gridW, &gridH);
        width = std::max(420, gridW + 2 * kSide);
        height = top + gridH + kBottom;
        const int left = (width - gridW) / 2;
        for (size_t slot = 0; slot < pageSize; ++slot) {
            OffsetRect(&slots[slot].rect, left, top);
        }
    }
    int maxTileW = tileW;
    int maxTileH = tileH;
    for (size_t slot = 0; slot < pageSize; ++slot) {
        maxTileW = std::max(maxTileW, (int)(slots[slot].rect.right -
                                           slots[slot].rect.left));
        maxTileH = std::max(maxTileH, (int)(slots[slot].rect.bottom -
                                           slots[slot].rect.top) - nameH);
    }
    const int corner =
        std::clamp(g_setTileRadius * 2, 4, std::max(4, std::min(maxTileW, maxTileH)));
    const bool thumbsChanged = pageSize != g_pageSize ||
                               (UINT)maxTileW != g_tileWidth ||
                               (UINT)maxTileH != g_tileHeight;
    const bool changed = thumbsChanged || corner != g_tileCornerDiameter ||
                         nameH != g_nameHeight || gap != g_tileGap ||
                         width != g_pickerWidth || height != g_pickerHeight ||
                         (size_t)columns != g_gridColumns;
    g_pageSize = pageSize;
    g_gridColumns = (size_t)columns;
    g_tileWidth = (UINT)maxTileW;
    g_tileHeight = (UINT)maxTileH;
    g_tileCornerDiameter = corner;
    g_nameHeight = nameH;
    g_tileGap = gap;
    g_pickerWidth = width;
    g_pickerHeight = height;

    for (size_t slot = 0; slot < kMaxTiles; ++slot) {
        if (slot >= pageSize) {
            if (g_tiles[slot]) {
                ShowWindow(g_tiles[slot], SW_HIDE);
                SetTileEdgeState(slot, 0);
            }
            continue;
        }
        const RECT& rect = slots[slot].rect;
        const int x = rect.left;
        const int y = rect.top;
        const int w = rect.right - rect.left;
        const int h = rect.bottom - rect.top;
        if (!g_tiles[slot]) {
            g_tiles[slot] = CreateWindowExW(0, L"BUTTON", L"",
                WS_CHILD | WS_VISIBLE | BS_OWNERDRAW, x, y, w, h, hwnd,
                (HMENU)(INT_PTR)(kFirstTileId + slot),
                (HINSTANCE)&__ImageBase, nullptr);
            if (g_tiles[slot]) {
                SetWindowSubclass(g_tiles[slot], TileSubclassProc, 1,
                                  (DWORD_PTR)hwnd);
            }
        } else {
            SetWindowPos(g_tiles[slot], nullptr, x, y, w, h,
                         SWP_NOZORDER | SWP_NOACTIVATE);
        }
    }
    if (g_pickerLayout != PickerLayout::Cards) {
        // Overlapping arrangements: bring the near cards to the front, far first.
        std::vector<int> order(pageSize);
        for (size_t slot = 0; slot < pageSize; ++slot) {
            order[slot] = (int)slot;
        }
        std::sort(order.begin(), order.end(), [&](int a, int b) {
            return slots[a].depth < slots[b].depth;
        });
        for (int slot : order) {
            if (g_tiles[slot]) {
                SetWindowPos(g_tiles[slot], HWND_TOP, 0, 0, 0, 0,
                             SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
            }
        }
    }
    const int inner = width - 2 * kSide;
    if (g_folderLabel) {
        ShowWindow(g_folderLabel, g_showBar ? SW_SHOW : SW_HIDE);
        SetWindowPos(g_folderLabel, nullptr, kSide, 13, inner, 33,
                     SWP_NOZORDER | SWP_NOACTIVATE);
    }
    if (g_searchEdit) {
        ShowWindow(g_searchEdit, g_showBar && g_searchExpanded ? SW_SHOW : SW_HIDE);
        SetWindowPos(g_searchEdit, nullptr,
                     kSide + inner - kBreadcrumbSearchButtonWidth -
                         kBreadcrumbSearchEditWidth + kBreadcrumbSearchEditInset,
                     20, kBreadcrumbSearchEditWidth - kBreadcrumbSearchEditInset - 5,
                     24, SWP_NOZORDER | SWP_NOACTIVATE);
    }
    g_breadcrumbSearchButtonRect = {inner - kBreadcrumbSearchButtonWidth, 0, inner, 33};
    if (g_pageLabel) {
        SetWindowPos(g_pageLabel, nullptr, kSide, top + gridH + 24, inner, 24,
                     SWP_NOZORDER | SWP_NOACTIVATE);
    }
    if (refresh && changed) {
        if (thumbsChanged) {
            if (g_selectedImage >= 0) {
                g_page = PageForImageIndex((size_t)g_selectedImage);
            }
            ClearThumbnailCache();
        }
        RefreshList();
        RedrawWindow(hwnd, nullptr, nullptr,
                     RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
    }
    return changed;
}

// Resize the picker from a drag (or a probe). edge is a WMSZ_* value, dx/dy are
// logical pixels. Columns/rows are recomputed from the new size at the current
// tile size, tiles keep their size, and the result is remembered.
void ResizeFromDelta(UINT edge, int dx, int dy) {
    if (!g_pickerWindow || !IsWindowVisible(g_pickerWindow)) {
        return;
    }
    constexpr int kBottom = 61;
    constexpr int kSide = 16;
    RECT work{0, 0, 1920, 1040};
    MONITORINFO monitorInfo{sizeof(monitorInfo)};
    if (GetMonitorInfoW(MonitorFromWindow(g_pickerWindow,
                                          MONITOR_DEFAULTTONEAREST),
                        &monitorInfo)) {
        work = monitorInfo.rcWork;
    }
    const int gap = g_setTileGap;
    const int nameH = g_showNames ? 20 : 0;
    const int top = g_layoutTop;
    const int tileW = std::max(1, (int)g_tileWidth);
    const int cellH = std::max(1, (int)g_tileHeight + nameH);
    RECT start = g_resizeStartRect;
    const bool left = edge == WMSZ_LEFT || edge == WMSZ_TOPLEFT ||
                      edge == WMSZ_BOTTOMLEFT;
    const bool right = edge == WMSZ_RIGHT || edge == WMSZ_TOPRIGHT ||
                       edge == WMSZ_BOTTOMRIGHT;
    const bool topEdge = edge == WMSZ_TOP || edge == WMSZ_TOPLEFT ||
                         edge == WMSZ_TOPRIGHT;
    const bool bottomEdge = edge == WMSZ_BOTTOM || edge == WMSZ_BOTTOMLEFT ||
                            edge == WMSZ_BOTTOMRIGHT;
    if (left) {
        start.left = std::max(start.left + dx, work.left);
    } else if (right) {
        start.right = std::min(start.right + dx, work.right);
    }
    if (topEdge) {
        start.top = std::max(start.top + dy, work.top);
    } else if (bottomEdge) {
        start.bottom = std::min(start.bottom + dy, work.bottom);
    }
    const int roomW = (start.right - start.left) - 2 * kSide;
    const int roomH = (start.bottom - start.top) - top - kBottom;
    // Most tiles that still fit the screen at this tile size.
    const int maxColumns = std::max(2, ((int)(work.right - work.left) -
                                        2 * kSide + gap) / (tileW + gap));
    const int maxRows = std::max(1, ((int)(work.bottom - work.top) - top -
                                     kBottom + gap) / (cellH + gap));
    int newColumns = g_setColumns;
    int newRows = g_setRows;
    if (left || right) {
        newColumns = (int)std::lround((double)(roomW + gap) / (double)(tileW + gap));
    }
    if (topEdge || bottomEdge) {
        newRows = (int)std::lround((double)(roomH + gap) / (double)(cellH + gap));
    }
    newColumns = std::clamp(newColumns, 2, std::min(8, maxColumns));
    newRows = std::clamp(newRows, 1, std::min(6, maxRows));
    if (newColumns == g_setColumns && newRows == g_setRows) {
        return;
    }
    g_setColumns = newColumns;
    g_setRows = newRows;
    LayoutPicker(g_pickerWindow, true);
    // Keep the opposite edge where it was.
    const int x = left ? g_resizeStartRect.right - g_pickerWidth
                       : g_resizeStartRect.left;
    const int y = topEdge ? g_resizeStartRect.bottom - g_pickerHeight
                          : g_resizeStartRect.top;
    SetWindowPos(g_pickerWindow, nullptr, x, y, g_pickerWidth, g_pickerHeight,
                 SWP_NOZORDER | SWP_NOACTIVATE);
    if (g_pickerKeyed) {
        SetPickerRoundRegion(g_pickerWindow, true, PickerCornerRadius() * 2);
    }
    PositionPickerBackdrop();
}

// The size picked by dragging, kept with the settings values it replaced so a later
// change in the settings window wins.
void SaveResizedSize() {
    g_sizedColumns = g_setColumns;
    g_sizedRows = g_setRows;
    g_sizedFromColumns = Wh_GetIntSetting(L"columns");
    g_sizedFromRows = Wh_GetIntSetting(L"rows");
    Wh_SetIntValue(L"sizedColumns", g_sizedColumns);
    Wh_SetIntValue(L"sizedRows", g_sizedRows);
    Wh_SetIntValue(L"sizedFromColumns", g_sizedFromColumns);
    Wh_SetIntValue(L"sizedFromRows", g_sizedFromRows);
}

void PositionPickerWindowAt(HMONITOR monitor);

// Positions and sizes the picker, then keeps the glass clip on its new size.
void PositionPickerWindow(HMONITOR monitor) {
    PositionPickerWindowAt(monitor);
    if (g_pickerWindow && g_pickerKeyed) {
        SetPickerRoundRegion(g_pickerWindow, true, PickerCornerRadius() * 2);
    }
}

void PositionPickerWindowAt(HMONITOR monitor) {
    if (!g_pickerWindow) {
        return;
    }
    // The UI thread uses GDI scaling for the fixed-size picker. Query and
    // position the window in physical screen coordinates so this context
    // doesn't leak into the transition overlay's monitor geometry.
    ScopedDpiAwarenessContext dpiContext(
        DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    if (!monitor) {
        POINT cursor{};
        GetCursorPos(&cursor);
        monitor = MonitorFromPoint(cursor, MONITOR_DEFAULTTONEAREST);
    }
    MONITORINFO info{sizeof(info)};
    if (!monitor || !GetMonitorInfoW(monitor, &info)) {
        return;
    }

    UINT dpiX = 96;
    UINT dpiY = 96;
    if (FAILED(GetDpiForMonitor(monitor, MDT_EFFECTIVE_DPI,
                                &dpiX, &dpiY))) {
        dpiX = dpiY = 96;
    }
    const int width = MulDiv(g_pickerWidth, (int)dpiX, 96);
    const int height = MulDiv(g_pickerHeight, (int)dpiY, 96);
    const int horizontalEdgeMargin = MulDiv(kPickerEdgeMargin,
                                            (int)dpiX, 96);
    const int verticalEdgeMargin = MulDiv(kPickerEdgeMargin,
                                          (int)dpiY, 96);

    const RECT& work = info.rcWork;
    const int workWidth = work.right - work.left;
    const int workHeight = work.bottom - work.top;
    const int horizontalMargin =
        std::min(horizontalEdgeMargin,
                 std::max(0, (workWidth - width) / 2));
    const int verticalMargin =
        std::min(verticalEdgeMargin,
                 std::max(0, (workHeight - height) / 2));
    const LONG left = work.left + horizontalMargin;
    const LONG right = std::max<LONG>(
        left, work.right - width - horizontalMargin);
    const LONG top = work.top + verticalMargin;
    const LONG bottom = std::max<LONG>(
        top, work.bottom - height - verticalMargin);

    LONG x = left + std::max<LONG>(0, (right - left) / 2);
    LONG y = top + std::max<LONG>(0, (bottom - top) / 2);
    const bool isLeft = g_pickerPosition == L"top-left" ||
                        g_pickerPosition == L"middle-left" ||
                        g_pickerPosition == L"bottom-left";
    const bool isRight = g_pickerPosition == L"top-right" ||
                         g_pickerPosition == L"middle-right" ||
                         g_pickerPosition == L"bottom-right";
    const bool isTop = g_pickerPosition == L"top-left" ||
                       g_pickerPosition == L"top-center" ||
                       g_pickerPosition == L"top-right";
    const bool isBottom = g_pickerPosition == L"bottom-left" ||
                          g_pickerPosition == L"bottom-center" ||
                          g_pickerPosition == L"bottom-right";
    if (isLeft) {
        x = left;
    } else if (isRight) {
        x = right;
    }
    if (isTop) {
        y = top;
    } else if (isBottom) {
        y = bottom;
    }
    // Middle-left and middle-right already use the vertical center; the
    // three center-column anchors already use the horizontal center.
    // Offsets are set in 100% pixels, so they move the same distance at any scale.
    x = std::clamp<LONG>(x + MulDiv(g_pickerOffsetX, (int)dpiX, 96), work.left,
                         std::max<LONG>(work.left, work.right - width));
    y = std::clamp<LONG>(y + MulDiv(g_pickerOffsetY, (int)dpiY, 96), work.top,
                         std::max<LONG>(work.top, work.bottom - height));
    SetWindowPos(g_pickerWindow, HWND_TOPMOST, (int)x, (int)y, width, height,
                 SWP_NOACTIVATE);
}

void ShowPicker() {
    if (!g_pickerWindow) {
        return;
    }
    if (!g_folder.empty() && g_images.empty() && !g_imageScanInProgress) {
        StartImageScan();
    }
    if (!IsWindowVisible(g_pickerWindow)) {
        HWND foreground = GetForegroundWindow();
        if (foreground && GetAncestor(foreground, GA_ROOT) != g_pickerWindow &&
            foreground != g_pickerBackdropWindow) {
            g_previousForegroundWindow =
                GetAncestor(foreground, GA_ROOT);
        }
        LayoutPicker(g_pickerWindow, true);
        PositionPickerWindow(nullptr);
    }
    const bool currentIsVisible = g_openOnCurrent && g_currentImage >= 0 &&
        std::find(g_visibleImageIndices.begin(), g_visibleImageIndices.end(),
                  (size_t)g_currentImage) != g_visibleImageIndices.end();
    if (currentIsVisible) {
        // Reopening returns to the last wallpaper applied through the mod,
        // even if the user browsed to another page before closing the picker.
        g_selectedImage = g_currentImage;
        g_page = PageForImageIndex((size_t)g_currentImage);
        RefreshList();
    } else if (g_selectedImage < 0 ||
               std::find(g_visibleImageIndices.begin(), g_visibleImageIndices.end(),
                         (size_t)g_selectedImage) == g_visibleImageIndices.end()) {
        g_selectedImage = g_visibleImageIndices.empty()
                              ? -1
                              : (int)ImageIndexForPageSlot(g_page, 0);
    }
    const bool opening = !IsWindowVisible(g_pickerWindow);
    // The open motion: the picker comes up invisible, its pixels are copied once, and the
    // copy grows and fades in on the motion layer above it before the real one shows.
    const bool animate = opening && g_animate && PreparePickerOpenMotion();
    if (opening) {
        ShowWindow(g_pickerWindow, SW_SHOWNORMAL);
    }
    PositionPickerBackdrop();
    SetForegroundWindow(g_pickerWindow);
    // Hover tracking for the hover edge.
    if (g_pickerWindow) {
        SetTimer(g_pickerWindow, kHoverTimer, 50, nullptr);
        POINT cursor{};
        if (GetCursorPos(&cursor)) {
            RECT pickerRect{};
            g_pickerHover = GetWindowRect(g_pickerWindow, &pickerRect) &&
                            PtInRect(&pickerRect, cursor) != 0;
        }
    }
    if (g_selectedImage >= 0 && !g_transitionActive) {
        const size_t slot = SlotForImageIndex((size_t)g_selectedImage);
        if (slot < kMaxTiles && g_tiles[slot]) {
            SetFocus(g_tiles[slot]);
        }
    }
    // Paint every owner-drawn child once it is up, before any snapshot.
    RedrawWindow(g_pickerWindow, nullptr, nullptr,
                 RDW_INVALIDATE | RDW_ALLCHILDREN | RDW_UPDATENOW);
    if (animate) {
        PickerSnapshot shot;
        if (CapturePickerSnapshot(shot)) {
            PlayPickerMotion(shot, true, nullptr);
        }
        g_pickerAnimating = false;
        RestorePickerAfterMotion();
        PositionPickerBackdrop();
        DwmFlush();
        if (g_pickerAnimWindow) {
            ShowWindow(g_pickerAnimWindow, SW_HIDE);
        }
        FreePickerSnapshot(shot);
    }
    g_pickerOpenFromTray = false;
}

void TogglePicker() {
    if (!g_pickerWindow) {
        return;
    }
    if (IsWindowVisible(g_pickerWindow)) {
        PostMessageW(g_pickerWindow, WM_CLOSE, 0, 0);
    } else {
        ShowPicker();
    }
}

HFONT CreatePickerFont(HWND hwnd) {
    UINT dpi = GetDpiForWindow(hwnd);
    if (!dpi) {
        dpi = 96;
    }
    return CreateFontW(-MulDiv(10, (int)dpi, 72), 0, 0, 0, FW_NORMAL,
                       FALSE, FALSE, FALSE, DEFAULT_CHARSET,
                       OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
                       ANTIALIASED_QUALITY, VARIABLE_PITCH | FF_DONTCARE,
                       L"FiraCode Nerd Font");
}

void DrawRotatedBreadcrumbChevron(HDC dc, const RECT& rect,
                                  float angleDegrees) {
    const WCHAR chevron[] = {0xF054, L'\0'};
    if (g_breadcrumbIconFont) {
        Gdiplus::Graphics graphics(dc);
        Gdiplus::Font iconFont(dc, g_breadcrumbIconFont);
        if (graphics.GetLastStatus() == Gdiplus::Ok &&
            iconFont.GetLastStatus() == Gdiplus::Ok) {
            graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
            graphics.SetTextRenderingHint(
                Gdiplus::TextRenderingHintAntiAliasGridFit);
            const Gdiplus::REAL width =
                (Gdiplus::REAL)(rect.right - rect.left);
            const Gdiplus::REAL height =
                (Gdiplus::REAL)(rect.bottom - rect.top);
            graphics.TranslateTransform(
                (Gdiplus::REAL)(rect.left + rect.right) / 2.0f,
                (Gdiplus::REAL)(rect.top + rect.bottom) / 2.0f + 1.0f);
            graphics.RotateTransform(angleDegrees);
            Gdiplus::RectF layout(-width / 2.0f, -height / 2.0f,
                                  width, height);
            Gdiplus::StringFormat format;
            format.SetAlignment(Gdiplus::StringAlignmentCenter);
            format.SetLineAlignment(Gdiplus::StringAlignmentCenter);
            Gdiplus::SolidBrush brush(ToGdiPlusColor(g_muted));
            graphics.DrawString(chevron, 1, &iconFont, layout, &format,
                                &brush);
            return;
        }
    }

    const WCHAR fallbackRight[] = {0x203A, L'\0'};
    const WCHAR fallbackDown[] = {0x25BE, L'\0'};
    const WCHAR* fallback = angleDegrees >= 45.0f
                                ? fallbackDown
                                : fallbackRight;
    SetTextColor(dc, g_muted);
    RECT fallbackRect = rect;
    DrawTextW(dc, fallback, 1, &fallbackRect,
              DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
}

bool DrawBreadcrumb(const DRAWITEMSTRUCT* item) {
    if (!item || item->CtlType != ODT_STATIC ||
        item->CtlID != kFolderLabelId) {
        return false;
    }

    HDC targetDc = item->hDC;
    const int bufferWidth = item->rcItem.right - item->rcItem.left;
    const int bufferHeight = item->rcItem.bottom - item->rcItem.top;
    HDC bufferDc = nullptr;
    HBITMAP bufferBitmap = nullptr;
    HGDIOBJ oldBitmap = nullptr;
    HDC dc = targetDc;
    if (bufferWidth > 0 && bufferHeight > 0) {
        bufferDc = CreateCompatibleDC(targetDc);
        if (bufferDc) {
            bufferBitmap = CreateCompatibleBitmap(
                targetDc, bufferWidth, bufferHeight);
            if (bufferBitmap) {
                oldBitmap = SelectObject(bufferDc, bufferBitmap);
                SetViewportOrgEx(bufferDc, -item->rcItem.left,
                                 -item->rcItem.top, nullptr);
                dc = bufferDc;
            } else {
                DeleteDC(bufferDc);
                bufferDc = nullptr;
            }
        }
    }

    g_breadcrumbHitTargets.clear();
    FillRect(dc, &item->rcItem, g_backgroundBrush);
    const int saved = SaveDC(dc);
    if (!saved) {
        if (bufferDc && bufferBitmap) {
            if (oldBitmap) {
                SelectObject(bufferDc, oldBitmap);
            }
            DeleteObject(bufferBitmap);
            DeleteDC(bufferDc);
        }
        return true;
    }
    SetBkMode(dc, TRANSPARENT);
    HGDIOBJ oldFont = g_pickerFont
                          ? SelectObject(dc, g_pickerFont)
                          : nullptr;

    const int left = item->rcItem.left + 1;
    const int right = item->rcItem.right - kBreadcrumbSearchButtonWidth - 1;
    const int itemHeight = item->rcItem.bottom - item->rcItem.top;
    constexpr int separatorGap = 8;
    constexpr int breadcrumbIconGap = 5;
    constexpr int chipHorizontalPadding = 4;
    constexpr int separatorWidth = 16;
    int x = left;

    const WCHAR folderGlyph[] = {0xF07B, L'\0'};
    const WCHAR pathSeparator[] = L"\\";

    if (g_breadcrumbIconFont && !g_breadcrumbSegments.empty()) {
        HGDIOBJ priorFont = SelectObject(dc, g_breadcrumbIconFont);
        SIZE iconSize{};
        GetTextExtentPoint32W(dc, folderGlyph, 1, &iconSize);
        RECT iconRect{x + chipHorizontalPadding, item->rcItem.top, right,
                      item->rcItem.bottom};
        SetTextColor(dc, g_muted);
        DrawIconGlyph(dc, folderGlyph[0], iconRect, g_muted, false);
        if (priorFont) {
            SelectObject(dc, priorFont);
        }
        x += chipHorizontalPadding + (int)iconSize.cx + breadcrumbIconGap;
    }

    for (size_t i = 0; i < g_breadcrumbSegments.size(); ++i) {
        const BreadcrumbSegment& segment = g_breadcrumbSegments[i];
        SIZE textSize{};
        GetTextExtentPoint32W(dc, segment.label.c_str(),
                              (int)segment.label.size(), &textSize);
        if (x >= right) {
            break;
        }

        const int textStart = x;
        const int visibleTextEnd =
            std::min(right, textStart + (int)textSize.cx);
        RECT labelRect{
            (i == 0 ? left : textStart - chipHorizontalPadding) -
                item->rcItem.left,
            0,
            visibleTextEnd - item->rcItem.left,
            itemHeight};
        const bool hasNextSegment = i + 1 < g_breadcrumbSegments.size();
        const bool nextIsFolder =
            hasNextSegment && g_breadcrumbSegments[i + 1].isFolder;
        const bool hasChildren =
            nextIsFolder && segment.isFolder &&
            !DirectImageFolders(segment.folderPath).empty();
        const int separatorStart = textStart + (int)textSize.cx + separatorGap;
        const bool hasMenu = nextIsFolder && hasChildren &&
                             separatorStart + separatorWidth +
                                     chipHorizontalPadding < right;
        RECT menuRect{};
        if (hasMenu) {
            // The chevron button starts right after the label; the gap before
            // its glyph belongs to the same hover and click target.
            menuRect = {
                visibleTextEnd - item->rcItem.left,
                0,
                separatorStart + separatorWidth + chipHorizontalPadding -
                    item->rcItem.left,
                itemHeight};
        } else if (segment.isFolder) {
            labelRect.right += chipHorizontalPadding;
        }

        RECT hoverRect{
            labelRect.left,
            0,
            hasMenu ? menuRect.right : labelRect.right,
            itemHeight};
        const bool chipHovered = segment.isFolder &&
            (g_hoverBreadcrumbSegment == (int)i ||
             g_openBreadcrumbMenuSegment == (int)i ||
             (hasMenu && g_animatedBreadcrumbMenuSegment == (int)i &&
              g_breadcrumbChevronAngle > 0.0f));
        if (chipHovered) {
            RECT paintRect{
                item->rcItem.left + hoverRect.left,
                item->rcItem.top + 2,
                item->rcItem.left + hoverRect.right,
                item->rcItem.bottom - 2};
            Gdiplus::Graphics graphics(dc);
            graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
            FillRoundedMenuItem(graphics, paintRect, 4.0f, g_surface);

            // The root folder glyph belongs to the hovered chip, so paint it
            // after the chip background instead of leaving it outside.
            if (i == 0 && g_breadcrumbIconFont) {
                HGDIOBJ priorFont = SelectObject(dc, g_breadcrumbIconFont);
                RECT iconRect{left + chipHorizontalPadding,
                              item->rcItem.top, right,
                              item->rcItem.bottom};
                SetTextColor(dc, g_muted);
                DrawIconGlyph(dc, folderGlyph[0], iconRect, g_muted, false);
                if (priorFont) {
                    SelectObject(dc, priorFont);
                }
            }
        }

        SetTextColor(dc, g_text);
        RECT textRect{x, item->rcItem.top, right, item->rcItem.bottom};
        DrawTextW(dc, segment.label.c_str(),
                  (int)segment.label.size(), &textRect,
                  DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                      DT_NOPREFIX);
        x += (int)textSize.cx;

        if (hasNextSegment && nextIsFolder) {
            x += separatorGap;
            RECT glyphRect{
                x,
                item->rcItem.top,
                x + separatorWidth,
                item->rcItem.bottom};
            const float angle =
                g_animatedBreadcrumbMenuSegment == (int)i
                    ? g_breadcrumbChevronAngle
                    : 0.0f;
            DrawRotatedBreadcrumbChevron(dc, glyphRect, angle);
            x += separatorWidth + separatorGap;
        } else if (hasNextSegment) {
            // Use the same separator slot before the filename.
            x += separatorGap;
            RECT separatorRect{
                x,
                item->rcItem.top,
                x + separatorWidth,
                item->rcItem.bottom};
            SetTextColor(dc, g_muted);
            DrawTextW(dc, pathSeparator, 1, &separatorRect,
                      DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
            x += separatorWidth + separatorGap;
        }

        if (segment.isFolder) {
            g_breadcrumbHitTargets.push_back(
                {labelRect, menuRect, hoverRect, i, hasMenu});
        }
    }

    const int searchLeft = item->rcItem.right - kBreadcrumbSearchButtonWidth;
    if (g_searchExpanded) {
        RECT searchFieldPaint{
            searchLeft - kBreadcrumbSearchEditWidth,
            item->rcItem.top + 2,
            item->rcItem.right - 1,
            item->rcItem.bottom - 2};
        Gdiplus::Graphics graphics(dc);
        graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
        FillRoundedMenuItem(graphics, searchFieldPaint, 6.0f, g_surface);
    }
    g_breadcrumbSearchButtonRect = {
        searchLeft - item->rcItem.left, 0,
        item->rcItem.right - item->rcItem.left, itemHeight};
    RECT searchButtonPaint{searchLeft, item->rcItem.top + 2,
                           item->rcItem.right - 1,
                           item->rcItem.bottom - 2};
    if (!g_searchExpanded && g_searchButtonHovered) {
        Gdiplus::Graphics graphics(dc);
        graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
        FillRoundedMenuItem(graphics, searchButtonPaint, 4.0f, g_surface);
    }
    if (g_breadcrumbIconFont) {
        HGDIOBJ priorFont = SelectObject(dc, g_breadcrumbIconFont);
        const WCHAR searchGlyph[] = {0xF002, L'\0'};
        RECT searchGlyphRect{searchLeft, item->rcItem.top,
                            item->rcItem.right - 1, item->rcItem.bottom};
        DrawIconGlyph(dc, searchGlyph[0], searchGlyphRect,
                      g_searchButtonHovered || g_searchExpanded
                          ? g_text : g_muted,
                      true);
        if (priorFont) SelectObject(dc, priorFont);
    }

    if (oldFont) {
        SelectObject(dc, oldFont);
    }
    RestoreDC(dc, saved);
    if (bufferDc && bufferBitmap) {
        BitBlt(targetDc, item->rcItem.left, item->rcItem.top,
               bufferWidth, bufferHeight, bufferDc,
               item->rcItem.left, item->rcItem.top, SRCCOPY);
        if (oldBitmap) {
            SelectObject(bufferDc, oldBitmap);
        }
        DeleteObject(bufferBitmap);
        DeleteDC(bufferDc);
    }
    return true;
}

bool DrawPageLabel(const DRAWITEMSTRUCT* item) {
    if (!item || item->CtlType != ODT_STATIC ||
        item->CtlID != kPageLabelId) {
        return false;
    }

    FillRect(item->hDC, &item->rcItem, g_backgroundBrush);
    const int saved = SaveDC(item->hDC);
    if (!saved) {
        return true;
    }
    SetBkMode(item->hDC, TRANSPARENT);
    SetTextColor(item->hDC, g_muted);
    HGDIOBJ oldFont = g_pickerFont
                          ? SelectObject(item->hDC, g_pickerFont)
                          : nullptr;

    int x = item->rcItem.left;
    const int right = item->rcItem.right;
    const int top = item->rcItem.top;
    const int bottom = item->rcItem.bottom;
    if (g_images.empty() || DisplayImageCount() == 0) {
        WCHAR message[256]{};
        GetWindowTextW(item->hwndItem, message,
                       (int)(sizeof(message) / sizeof(message[0])));
        RECT textRect = item->rcItem;
        DrawTextW(item->hDC, message, -1, &textRect,
                  DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                      DT_NOPREFIX);
    } else {
        auto drawText = [&](const WCHAR* text, int length, int gap) {
            SIZE size{};
            GetTextExtentPoint32W(item->hDC, text, length, &size);
            RECT textRect{x, top, right, bottom};
            DrawTextW(item->hDC, text, length, &textRect,
                      DT_LEFT | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX |
                          DT_END_ELLIPSIS);
            x += (int)size.cx + gap;
        };
        auto drawIcon = [&](WCHAR glyph, int gap) {
            if (!g_breadcrumbIconFont) {
                return;
            }
            RECT iconRect{x, top, right, bottom};
            x += DrawIconGlyph(item->hDC, glyph, iconRect, g_muted,
                               false) +
                 gap;
        };

        const std::wstring pageText =
            std::to_wstring(g_page + 1) + L" / " +
            std::to_wstring((DisplayImageCount() + g_pageSize - 1) / g_pageSize);
        drawText(pageText.c_str(), (int)pageText.size(), 10);
        if (g_showHint) {
            const WCHAR separator[] = {0x00B7, L'\0'};
            drawText(separator, 1, 10);

            drawIcon(0xF11C, 5);
            const WCHAR arrowKeys[] = L"Arrow keys move";
            drawText(arrowKeys,
                     (int)(sizeof(arrowKeys) / sizeof(arrowKeys[0]) - 1), 8);
            drawText(separator, 1, 8);
            drawIcon(0xF149, 5);
            const WCHAR apply[] = L"Enter sets it";
            drawText(apply, (int)(sizeof(apply) / sizeof(apply[0]) - 1), 8);
            drawText(separator, 1, 8);

            const WCHAR scrollPages[] = L"Scroll for more";
            drawText(scrollPages,
                     (int)(sizeof(scrollPages) / sizeof(scrollPages[0]) - 1), 0);
        }
    }

    if (oldFont) {
        SelectObject(item->hDC, oldFont);
    }
    RestoreDC(item->hDC, saved);
    return true;
}

bool AddRoundedRectanglePath(Gdiplus::GraphicsPath* path,
                             const Gdiplus::RectF& rect,
                             Gdiplus::REAL radius) {
    if (!path || rect.Width <= 0 || rect.Height <= 0) {
        return false;
    }
    const Gdiplus::REAL diameter = std::min(
        radius * 2.0f, std::min(rect.Width, rect.Height));
    const Gdiplus::REAL cornerRadius = diameter / 2.0f;
    if (cornerRadius <= 0) {
        return false;
    }
    const Gdiplus::REAL right = rect.X + rect.Width;
    const Gdiplus::REAL bottom = rect.Y + rect.Height;
    if (path->AddArc(rect.X, rect.Y, diameter, diameter, 180, 90) !=
            Gdiplus::Ok ||
        path->AddArc(right - diameter, rect.Y, diameter, diameter, 270, 90) !=
            Gdiplus::Ok ||
        path->AddArc(right - diameter, bottom - diameter, diameter, diameter,
                     0, 90) != Gdiplus::Ok ||
        path->AddArc(rect.X, bottom - diameter, diameter, diameter, 90, 90) !=
            Gdiplus::Ok) {
        return false;
    }
    path->CloseFigure();
    return path->GetLastStatus() == Gdiplus::Ok;
}

bool CreateAntialiasedRoundedThumbnail(HBITMAP sourceBitmap,
                                       Gdiplus::Bitmap* roundedBitmap) {
    if (!sourceBitmap || !roundedBitmap) {
        return false;
    }
    Gdiplus::Bitmap source(sourceBitmap, nullptr);
    if (source.GetLastStatus() != Gdiplus::Ok) {
        return false;
    }

    {
        Gdiplus::Graphics content(roundedBitmap);
        if (content.GetLastStatus() != Gdiplus::Ok ||
            content.SetPageUnit(Gdiplus::UnitPixel) != Gdiplus::Ok ||
            content.SetInterpolationMode(
                Gdiplus::InterpolationModeHighQualityBicubic) !=
                Gdiplus::Ok ||
            content.DrawImage(&source,
                              Gdiplus::Rect(0, 0, (INT)g_tileWidth,
                                            (INT)g_tileHeight),
                              0, 0, (Gdiplus::REAL)source.GetWidth(),
                              (Gdiplus::REAL)source.GetHeight(),
                              Gdiplus::UnitPixel) != Gdiplus::Ok) {
            return false;
        }
    }

    Gdiplus::Bitmap mask(g_tileWidth, g_tileHeight,
                         PixelFormat32bppARGB);
    if (mask.GetLastStatus() != Gdiplus::Ok) {
        return false;
    }
    {
        Gdiplus::Graphics maskGraphics(&mask);
        if (maskGraphics.GetLastStatus() != Gdiplus::Ok ||
            maskGraphics.SetPageUnit(Gdiplus::UnitPixel) != Gdiplus::Ok ||
            maskGraphics.Clear(Gdiplus::Color(0, 0, 0, 0)) != Gdiplus::Ok ||
            maskGraphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias) !=
                Gdiplus::Ok) {
            return false;
        }
        Gdiplus::GraphicsPath shape;
        if (!AddRoundedRectanglePath(
                &shape,
                Gdiplus::RectF(0.5f, 0.5f,
                               (Gdiplus::REAL)g_tileWidth - 1.0f,
                               (Gdiplus::REAL)g_tileHeight - 1.0f),
                g_tileCornerDiameter / 2.0f)) {
            return false;
        }
        Gdiplus::SolidBrush white(Gdiplus::Color(255, 255, 255, 255));
        if (maskGraphics.FillPath(&white, &shape) != Gdiplus::Ok) {
            return false;
        }
    }

    Gdiplus::Rect lockRect(0, 0, g_tileWidth, g_tileHeight);
    Gdiplus::BitmapData imageData{};
    Gdiplus::BitmapData maskData{};
    if (roundedBitmap->LockBits(&lockRect,
                                (Gdiplus::ImageLockModeRead | Gdiplus::ImageLockModeWrite),
                                PixelFormat32bppPARGB,
                                &imageData) != Gdiplus::Ok) {
        return false;
    }
    if (mask.LockBits(&lockRect, Gdiplus::ImageLockModeRead,
                      PixelFormat32bppARGB, &maskData) != Gdiplus::Ok) {
        roundedBitmap->UnlockBits(&imageData);
        return false;
    }

    for (int y = 0; y < (int)g_tileHeight; ++y) {
        BYTE* imageRow = (BYTE*)imageData.Scan0 + y * imageData.Stride;
        const BYTE* maskRow = (const BYTE*)maskData.Scan0 + y * maskData.Stride;
        for (int x = 0; x < (int)g_tileWidth; ++x) {
            const BYTE coverage = maskRow[x * 4 + 3];
            BYTE* pixel = imageRow + x * 4;
            for (int channel = 0; channel < 4; ++channel) {
                pixel[channel] = (BYTE)((pixel[channel] * coverage + 127) / 255);
            }
        }
    }
    mask.UnlockBits(&maskData);
    roundedBitmap->UnlockBits(&imageData);
    return true;
}

bool DrawAntialiasedThumbnail(HDC dc, const RECT& rect, HBITMAP bitmap) {
    Gdiplus::Bitmap rounded(g_tileWidth, g_tileHeight,
                            PixelFormat32bppPARGB);
    if (rounded.GetLastStatus() != Gdiplus::Ok ||
        !CreateAntialiasedRoundedThumbnail(bitmap, &rounded)) {
        return false;
    }
    Gdiplus::Graphics graphics(dc);
    if (graphics.GetLastStatus() != Gdiplus::Ok ||
        graphics.SetPageUnit(Gdiplus::UnitPixel) != Gdiplus::Ok ||
        graphics.SetInterpolationMode(
            Gdiplus::InterpolationModeHighQualityBicubic) != Gdiplus::Ok) {
        return false;
    }
    return graphics.DrawImage(
               &rounded,
               Gdiplus::RectF((Gdiplus::REAL)rect.left,
                              (Gdiplus::REAL)rect.top,
                              (Gdiplus::REAL)(rect.right - rect.left),
                              (Gdiplus::REAL)(rect.bottom - rect.top)),
               0, 0, (Gdiplus::REAL)g_tileWidth,
               (Gdiplus::REAL)g_tileHeight,
               Gdiplus::UnitPixel) == Gdiplus::Ok;
}

bool DrawAntialiasedTileBorder(HDC dc, const RECT& rect, COLORREF color,
                               int borderWidth, bool gradient = false) {
    Gdiplus::Graphics graphics(dc);
    if (graphics.GetLastStatus() != Gdiplus::Ok ||
        graphics.SetPageUnit(Gdiplus::UnitPixel) != Gdiplus::Ok ||
        graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias) !=
            Gdiplus::Ok ||
        graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf) !=
            Gdiplus::Ok) {
        return false;
    }
    const Gdiplus::REAL inset = borderWidth / 2.0f;
    Gdiplus::RectF border(
        (Gdiplus::REAL)rect.left + inset,
        (Gdiplus::REAL)rect.top + inset,
        (Gdiplus::REAL)(rect.right - rect.left) - borderWidth,
        (Gdiplus::REAL)(rect.bottom - rect.top) - borderWidth);
    Gdiplus::GraphicsPath path;
    if (!AddRoundedRectanglePath(
            &path, border,
            std::max(1.0f, g_tileCornerDiameter / 2.0f - inset))) {
        return false;
    }
    if (gradient) {
        Gdiplus::LinearGradientBrush brush(
            border, Gdiplus::Color(255, GetRValue(g_edgeHover1),
                                   GetGValue(g_edgeHover1),
                                   GetBValue(g_edgeHover1)),
            Gdiplus::Color(255, GetRValue(g_edgeHover2),
                           GetGValue(g_edgeHover2),
                           GetBValue(g_edgeHover2)),
            Gdiplus::LinearGradientModeHorizontal);
        Gdiplus::Pen pen(&brush, (Gdiplus::REAL)borderWidth);
        return graphics.DrawPath(&pen, &path) == Gdiplus::Ok;
    }
    Gdiplus::Pen pen(
        Gdiplus::Color(255, GetRValue(color), GetGValue(color),
                       GetBValue(color)),
        (Gdiplus::REAL)borderWidth);
    return graphics.DrawPath(&pen, &path) == Gdiplus::Ok;
}

bool DrawBlurClippedThumbnail(HDC targetDc, const RECT& rect,
                              HBITMAP thumbnail, int inset = 0) {
    if (!targetDc || !thumbnail) {
        return false;
    }
    BITMAP bitmapInfo{};
    if (!GetObjectW(thumbnail, sizeof(bitmapInfo), &bitmapInfo) ||
        bitmapInfo.bmWidth <= 0 || bitmapInfo.bmHeight <= 0) {
        return false;
    }
    HDC sourceDc = CreateCompatibleDC(targetDc);
    if (!sourceDc) {
        return false;
    }
    HGDIOBJ oldBitmap = SelectObject(sourceDc, thumbnail);
    const int savedDc = SaveDC(targetDc);
    bool drawn = false;
    if (savedDc) {
        HRGN rounded = CreateRoundRectRgn(
            rect.left + inset, rect.top + inset,
            rect.right - inset, rect.bottom - inset,
            g_tileCornerDiameter - 2 * inset,
            g_tileCornerDiameter - 2 * inset);
        if (rounded) {
            SelectClipRgn(targetDc, rounded);
            SetStretchBltMode(targetDc, HALFTONE);
            SetBrushOrgEx(targetDc, 0, 0, nullptr);
            drawn = StretchBlt(
                targetDc, rect.left, rect.top,
                rect.right - rect.left, rect.bottom - rect.top,
                sourceDc, 0, 0, bitmapInfo.bmWidth, bitmapInfo.bmHeight,
                SRCCOPY) != FALSE;
            DeleteObject(rounded);
        }
        RestoreDC(targetDc, savedDc);
    }
    SelectObject(sourceDc, oldBitmap);
    DeleteDC(sourceDc);
    return drawn;
}

HBITMAP CreateZoomedThumbnail(HBITMAP source) {
    BITMAP info{};
    if (!source || !GetObjectW(source, sizeof(info), &info) ||
        info.bmWidth <= 2 || info.bmHeight <= 2) {
        return nullptr;
    }
    const int w = info.bmWidth;
    const int h = info.bmHeight;
    BITMAPINFO bmi{};
    bmi.bmiHeader.biSize = sizeof(bmi.bmiHeader);
    bmi.bmiHeader.biWidth = w;
    bmi.bmiHeader.biHeight = -h;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP zoomed = CreateDIBSection(screen, &bmi, DIB_RGB_COLORS, &bits,
                                      nullptr, 0);
    HDC sourceDc = CreateCompatibleDC(screen);
    HDC targetDc = CreateCompatibleDC(screen);
    ReleaseDC(nullptr, screen);
    bool ok = false;
    if (zoomed && sourceDc && targetDc) {
        HGDIOBJ oldSource = SelectObject(sourceDc, source);
        HGDIOBJ oldTarget = SelectObject(targetDc, zoomed);
        const int cropX = std::max(1, w * 3 / 100);
        const int cropY = std::max(1, h * 3 / 100);
        SetStretchBltMode(targetDc, HALFTONE);
        SetBrushOrgEx(targetDc, 0, 0, nullptr);
        ok = StretchBlt(targetDc, 0, 0, w, h, sourceDc, cropX, cropY,
                        w - 2 * cropX, h - 2 * cropY, SRCCOPY) != FALSE;
        SelectObject(sourceDc, oldSource);
        SelectObject(targetDc, oldTarget);
    }
    if (sourceDc) DeleteDC(sourceDc);
    if (targetDc) DeleteDC(targetDc);
    if (!ok && zoomed) {
        DeleteObject(zoomed);
        zoomed = nullptr;
    }
    return zoomed;
}

bool DrawTileImage(const DRAWITEMSTRUCT* item) {
    if (!item || item->CtlType != ODT_BUTTON ||
        item->CtlID < kFirstTileId ||
        item->CtlID >= kFirstTileId + g_pageSize) {
        return false;
    }
    const size_t slot = item->CtlID - kFirstTileId;
    const size_t index = ImageIndexForPageSlot(g_page, slot);
    FillRect(item->hDC, &item->rcItem, g_backgroundBrush);
    // Glass mode is colour-keyed: a smoothed pixel blended with the key colour is not
    // see-through, it shows as a dark speck outside the curve. So nothing smoothed is
    // drawn here in glass mode; the tile edge goes on the edge layer above.
    const bool keyed = g_pickerKeyed;
    const bool layerEdge = keyed && g_gdiplusToken && g_pickerRingWindow &&
                           !g_pickerRingFailed;
    if (index >= g_images.size()) {
        SetTileEdgeState(slot, 0);
        return true;
    }
    HBITMAP thumbnail = CachedThumbnail(g_page, slot);
    if (!thumbnail && HasPendingPage(g_page)) {
        HGDIOBJ oldFont = g_loadingFont
                              ? SelectObject(item->hDC, g_loadingFont)
                              : nullptr;
        const int oldMode = SetBkMode(item->hDC, TRANSPARENT);
        const COLORREF oldColor = SetTextColor(item->hDC, g_muted);
        const WCHAR loadingGlyph[] = {0xF110, L'\0'};
        RECT glyphRect = item->rcItem;
        DrawTextW(item->hDC, loadingGlyph, -1, &glyphRect,
                  DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
        SetTextColor(item->hDC, oldColor);
        SetBkMode(item->hDC, oldMode);
        if (oldFont) {
            SelectObject(item->hDC, oldFont);
        }
    }
    bool antialiasedImageDrawn = false;
    // Hover zoom: the hovered picture is drawn from a copy cropped 3% on each side,
    // so it grows a little while the tile shape and its corners stay the same.
    const bool zoomed = g_hoverZoom && item->hwndItem == g_hoverTile;
    struct ZoomedThumbnail {
        HBITMAP bitmap = nullptr;
        ~ZoomedThumbnail() { if (bitmap) DeleteObject(bitmap); }
    } zoomCopy;
    if (zoomed && thumbnail) {
        zoomCopy.bitmap = CreateZoomedThumbnail(thumbnail);
        if (zoomCopy.bitmap) {
            thumbnail = zoomCopy.bitmap;
        }
    }
    const RECT drawRect = item->rcItem;
    if (thumbnail && keyed) {
        // Hard clip, never smoothed against the colour key. With the edge layer the
        // clip sits one pixel in, so its stepped cut is under the 2px edge.
        antialiasedImageDrawn = DrawBlurClippedThumbnail(
            item->hDC, drawRect, thumbnail, layerEdge ? 1 : 0);
    } else if (thumbnail && g_gdiplusToken) {
        antialiasedImageDrawn = DrawAntialiasedThumbnail(
            item->hDC, drawRect, thumbnail);
    }
    if (thumbnail && !antialiasedImageDrawn) {
        BITMAP bitmapInfo{};
        if (GetObjectW(thumbnail, sizeof(bitmapInfo), &bitmapInfo) &&
            bitmapInfo.bmWidth > 0 && bitmapInfo.bmHeight > 0) {
            HDC sourceDc = CreateCompatibleDC(item->hDC);
            if (sourceDc) {
                HGDIOBJ oldBitmap = SelectObject(sourceDc, thumbnail);
                const int savedDc = SaveDC(item->hDC);
                if (savedDc) {
                    HRGN rounded = CreateRoundRectRgn(
                        item->rcItem.left, item->rcItem.top,
                        item->rcItem.right + 1, item->rcItem.bottom + 1,
                        g_tileCornerDiameter,
                        g_tileCornerDiameter);
                    if (rounded) {
                        SelectClipRgn(item->hDC, rounded);
                        const double scale = std::max(
                            (double)g_tileWidth / bitmapInfo.bmWidth,
                            (double)g_tileHeight / bitmapInfo.bmHeight);
                        const int cropWidth = std::max(
                            1, (int)std::lround(g_tileWidth / scale));
                        const int cropHeight = std::max(
                            1, (int)std::lround(g_tileHeight / scale));
                        const int cropX = (int)std::max(
                            0L, (bitmapInfo.bmWidth - cropWidth) / 2);
                        const int cropY = (int)std::max(
                            0L, (bitmapInfo.bmHeight - cropHeight) / 2);
                        SetStretchBltMode(item->hDC, HALFTONE);
                        SetBrushOrgEx(item->hDC, 0, 0, nullptr);
                        if (bitmapInfo.bmBitsPixel == 32) {
                            BLENDFUNCTION blend{AC_SRC_OVER, 0, 255,
                                                AC_SRC_ALPHA};
                            AlphaBlend(item->hDC, item->rcItem.left,
                                       item->rcItem.top, g_tileWidth,
                                       g_tileHeight, sourceDc, cropX,
                                       cropY, cropWidth, cropHeight, blend);
                        } else {
                            StretchBlt(item->hDC, item->rcItem.left,
                                       item->rcItem.top, g_tileWidth,
                                       g_tileHeight, sourceDc, cropX,
                                       cropY, cropWidth, cropHeight, SRCCOPY);
                        }
                        DeleteObject(rounded);
                    }
                    RestoreDC(item->hDC, savedDc);
                }
                SelectObject(sourceDc, oldBitmap);
                DeleteDC(sourceDc);
            }
        }
    }
    const bool selected = (int)index == g_selectedImage;
    const bool lit = selected || item->hwndItem == g_hoverTile ||
                     (item->itemState & (ODS_HOTLIGHT | ODS_SELECTED)) != 0 ||
                     ((item->itemState & ODS_FOCUS) && !(item->itemState & ODS_NOFOCUSRECT));
    if (layerEdge) {
        SetTileEdgeState(slot, lit ? 2 : 1);
    } else {
        const COLORREF color = lit ? g_edgeHover1 : g_edgeRest;
        const int borderWidth = g_edgeWidth;
        const bool antialiasedBorderDrawn =
            !keyed && g_gdiplusToken &&
            DrawAntialiasedTileBorder(item->hDC, item->rcItem, color,
                                      borderWidth, lit);
        if (!antialiasedBorderDrawn) {
            HPEN pen = CreatePen(PS_SOLID, borderWidth, color);
            HGDIOBJ oldPen = SelectObject(item->hDC, pen);
            HGDIOBJ oldBrush = SelectObject(
                item->hDC, GetStockObject(NULL_BRUSH));
            RECT border = item->rcItem;
            InflateRect(&border, -(borderWidth / 2), -(borderWidth / 2));
            RoundRect(item->hDC, border.left, border.top,
                      border.right, border.bottom,
                      g_tileCornerDiameter, g_tileCornerDiameter);
            SelectObject(item->hDC, oldBrush);
            SelectObject(item->hDC, oldPen);
            DeleteObject(pen);
        }
    }
    // Badge on the current wallpaper: a small circle in the top-right corner.
    if (thumbnail && g_currentBadge && (int)index == g_currentImage &&
        g_gdiplusToken) {
        const int badge = std::max(14, (int)((item->rcItem.right - item->rcItem.left) / 6));
        Gdiplus::Graphics badgeGraphics(item->hDC);
        Gdiplus::RectF badgeRect(
            (Gdiplus::REAL)(item->rcItem.right - badge - 6),
            (Gdiplus::REAL)(item->rcItem.top + 6),
            (Gdiplus::REAL)badge, (Gdiplus::REAL)badge);
        Gdiplus::GraphicsPath badgePath;
        badgePath.AddEllipse(badgeRect);
        if (keyed) {
            Gdiplus::SolidBrush badgeBrush(Gdiplus::Color(
                255, GetRValue(g_accent), GetGValue(g_accent),
                GetBValue(g_accent)));
            badgeGraphics.FillPath(&badgeBrush, &badgePath);
        } else {
            Gdiplus::LinearGradientBrush badgeBrush(
                badgeRect,
                Gdiplus::Color(255, GetRValue(g_edgeHover1), GetGValue(g_edgeHover1),
                               GetBValue(g_edgeHover1)),
                Gdiplus::Color(255, GetRValue(g_edgeHover2), GetGValue(g_edgeHover2),
                               GetBValue(g_edgeHover2)),
                Gdiplus::LinearGradientModeHorizontal);
            badgeGraphics.FillPath(&badgeBrush, &badgePath);
        }
        // A check mark in crust, never the key colour (that would punch a hole).
        Gdiplus::Pen checkPen(Gdiplus::Color(255, 0x11, 0x11, 0x1B),
                              std::max(1.5f, badge * 0.14f));
        checkPen.SetStartCap(Gdiplus::LineCapRound);
        checkPen.SetEndCap(Gdiplus::LineCapRound);
        checkPen.SetLineJoin(Gdiplus::LineJoinRound);
        const Gdiplus::PointF checkPoints[3] = {
            Gdiplus::PointF(badgeRect.X + badgeRect.Width * 0.28f,
                            badgeRect.Y + badgeRect.Height * 0.52f),
            Gdiplus::PointF(badgeRect.X + badgeRect.Width * 0.44f,
                            badgeRect.Y + badgeRect.Height * 0.68f),
            Gdiplus::PointF(badgeRect.X + badgeRect.Width * 0.72f,
                            badgeRect.Y + badgeRect.Height * 0.36f)};
        badgeGraphics.SetSmoothingMode(keyed ? Gdiplus::SmoothingModeNone
                                             : Gdiplus::SmoothingModeAntiAlias);
        badgeGraphics.DrawLines(&checkPen, checkPoints, 3);
    }
    return true;
}

// "File names under pictures": the picture keeps its own drawing, the name sits in a strip
// of plain background below it (the edge layer leaves the strip out too).
// The tile painting below reads the tile size from a few globals. Layouts that fan or
// stack make every tile a different size, so each draw sets them from its own rect and
// puts them back afterwards.
struct TileSizeScope {
    UINT width = g_tileWidth;
    UINT height = g_tileHeight;
    int corner = g_tileCornerDiameter;
    TileSizeScope(const RECT& rect, int nameHeight) {
        const int w = std::max(1, (int)(rect.right - rect.left));
        const int h =
            std::max(1, (int)(rect.bottom - rect.top) - nameHeight);
        g_tileWidth = (UINT)w;
        g_tileHeight = (UINT)h;
        g_tileCornerDiameter =
            std::clamp(g_setTileRadius * 2, 4, std::min(w, h));
    }
    ~TileSizeScope() {
        g_tileWidth = width;
        g_tileHeight = height;
        g_tileCornerDiameter = corner;
    }
};

bool DrawTileButton(const DRAWITEMSTRUCT* item) {
    if (!item || item->CtlType != ODT_BUTTON ||
        item->CtlID < kFirstTileId ||
        item->CtlID >= kFirstTileId + g_pageSize) {
        return false;
    }
    TileSizeScope tileSize(item->rcItem, g_nameHeight);
    if (g_nameHeight <= 0) {
        return DrawTileImage(item);
    }
    DRAWITEMSTRUCT picture = *item;
    picture.rcItem.bottom -= g_nameHeight;
    RECT strip = item->rcItem;
    strip.top = picture.rcItem.bottom;
    FillRect(item->hDC, &strip, g_backgroundBrush);
    const bool drawn = DrawTileImage(&picture);
    const size_t slot = item->CtlID - kFirstTileId;
    const size_t index = ImageIndexForPageSlot(g_page, slot);
    if (index < g_images.size()) {
        std::wstring name = PathFindFileNameW(g_images[index].c_str());
        const size_t dot = name.find_last_of(L'.');
        if (dot != std::wstring::npos && dot > 0) {
            name.resize(dot);
        }
        const int saved = SaveDC(item->hDC);
        SetBkMode(item->hDC, TRANSPARENT);
        const bool lit = (int)index == g_selectedImage ||
                         item->hwndItem == g_hoverTile;
        SetTextColor(item->hDC, lit ? g_text : g_muted);
        if (g_pickerFont) {
            SelectObject(item->hDC, g_pickerFont);
        }
        RECT textRect = strip;
        textRect.top += 2;
        InflateRect(&textRect, -4, 0);
        DrawTextW(item->hDC, name.c_str(), (int)name.size(), &textRect,
                  DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_END_ELLIPSIS |
                      DT_NOPREFIX);
        if (saved) {
            RestoreDC(item->hDC, saved);
        }
    }
    return drawn;
}

void StylePickerWindow(HWND hwnd) {
    const BOOL dark = TRUE;
    const DWORD corner = 2;  // DWMWCP_ROUNDSMALL
    DwmSetWindowAttribute(hwnd, 20, &dark, sizeof(dark));
    DwmSetWindowAttribute(hwnd, 19, &dark, sizeof(dark));
    DwmSetWindowAttribute(hwnd, 33, &corner, sizeof(corner));
    // Our own 2px edge is the only edge; no DWM accent border on top.
    const COLORREF noBorder = 0xFFFFFFFEu;
    DwmSetWindowAttribute(hwnd, 34, &noBorder, sizeof(noBorder));
    SetWindowTheme(hwnd, L"DarkMode_Explorer", nullptr);
}

struct PickerAccentPolicy {
    int state;
    int flags;
    DWORD gradientColor;
    int animationId;
};

struct PickerWindowCompositionAttributeData {
    int attribute;
    PVOID data;
    SIZE_T sizeOfData;
};

using SetWindowCompositionAttributeFn =
    BOOL(WINAPI*)(HWND, PickerWindowCompositionAttributeData*);

bool ConfigurePickerBackdrop(HWND hwnd) {
    if (!hwnd) {
        return false;
    }
    HMODULE user32 = GetModuleHandleW(L"user32.dll");
    auto setComposition = user32
        ? reinterpret_cast<SetWindowCompositionAttributeFn>(
              GetProcAddress(user32, "SetWindowCompositionAttribute"))
        : nullptr;
    if (!setComposition) {
        return false;
    }

    const bool acrylic = _wcsicmp(g_configuredMaterial.c_str(), L"acrylic") == 0;
    PickerAccentPolicy policy{};
    policy.state = acrylic ? 4 : 3;
    // Keep the legacy Blur state untinted. Its gradient flag renders black
    // on current Windows builds.
    policy.flags = 0;
    // Keep the theme surface visible over desktop colors. Blur needs a
    // stronger tint to blend antialiased thumbnail edges with the base color.
    const DWORD tintOpacity = acrylic ?
        (DWORD)std::lround(g_glassStrength * 255.0 / 100.0) : 208;
    policy.gradientColor = (tintOpacity << 24) |
                           (static_cast<DWORD>(g_background) & 0x00ffffffu);
    PickerWindowCompositionAttributeData data{19, &policy, sizeof(policy)};
    return setComposition(hwnd, &data) != FALSE;
}

LRESULT CALLBACK PickerBackdropProc(HWND hwnd, UINT message, WPARAM wParam,
                                    LPARAM lParam) {
    switch (message) {
        case WM_NCHITTEST:
            // The glass picker is colour-keyed, so its see-through pixels (the resize
            // band and the gaps between tiles) land here. Keep them inside the
            // switcher instead of clicking the desktop behind it.
            return (g_pickerWindow && IsWindowVisible(g_pickerWindow))
                       ? HTCLIENT : HTTRANSPARENT;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_SETCURSOR:
            if (g_pickerWindow &&
                SendMessageW(g_pickerWindow, message, wParam, lParam)) {
                return TRUE;
            }
            SetCursor(LoadCursor(nullptr, IDC_ARROW));
            return TRUE;
        case WM_LBUTTONDOWN:
        case WM_MOUSEMOVE:
        case WM_LBUTTONUP:
            if (g_pickerWindow) {
                return SendMessageW(g_pickerWindow, message, wParam, lParam);
            }
            return 0;
        case WM_ERASEBKGND:
            return 1;
        case WM_PAINT: {
            PAINTSTRUCT paint{};
            BeginPaint(hwnd, &paint);
            EndPaint(hwnd, &paint);
            return 0;
        }
        case WM_CLOSE:
            ShowWindow(hwnd, SW_HIDE);
            return 0;
    }
    return DefWindowProcW(hwnd, message, wParam, lParam);
}

// The glass picker is cut to shape by a hard-edged window region, so an edge drawn
// inside it loses half its width on every curve and the corners go dim. Its edge lives
// on this click-through, per-pixel-alpha layer above the picker instead: 2px, smoothed,
// at inset 1 on radius R - 1, so all four corners match the straight sides.
LRESULT CALLBACK PickerRingProc(HWND hwnd, UINT message, WPARAM wParam,
                                LPARAM lParam) {
    switch (message) {
        case WM_NCHITTEST:
            return HTTRANSPARENT;
        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;
        case WM_CLOSE:
            ShowWindow(hwnd, SW_HIDE);
            return 0;
    }
    return DefWindowProcW(hwnd, message, wParam, lParam);
}

// The picker edge and the tile edges, drawn on a per-pixel-alpha canvas of the picker's
// size (the edge layer, and the motion snapshot in glass mode).
bool DrawPickerRingShapes(Gdiplus::Graphics& graphics, int width, int height,
                          const RECT& bounds) {
    bool ok = false;
    const float edgeW = (float)g_edgeWidth;
    const float inset = edgeW / 2.0f;
    const Gdiplus::RectF rect(inset, inset,
        (Gdiplus::REAL)width - edgeW, (Gdiplus::REAL)height - edgeW);
    const float radius = (Gdiplus::REAL)PickerCornerRadius() - inset;
    Gdiplus::GraphicsPath path;
    if (radius > 0.0f &&
        AddRoundedRectanglePath(&path, rect, radius)) {
        if (g_pickerHover) {
            Gdiplus::LinearGradientBrush brush(
                Gdiplus::PointF(inset, inset),
                Gdiplus::PointF((Gdiplus::REAL)width - inset, inset),
                Gdiplus::Color(255, GetRValue(g_edgeHover1),
                                GetGValue(g_edgeHover1),
                                GetBValue(g_edgeHover1)),
                Gdiplus::Color(255, GetRValue(g_edgeHover2),
                                GetGValue(g_edgeHover2),
                                GetBValue(g_edgeHover2)));
            Gdiplus::Pen pen(&brush, edgeW);
            ok = graphics.DrawPath(&pen, &path) == Gdiplus::Ok;
        } else {
            Gdiplus::Pen pen(Gdiplus::Color(255, GetRValue(g_edgeRest),
                                            GetGValue(g_edgeRest),
                                            GetBValue(g_edgeRest)),
                             edgeW);
            ok = graphics.DrawPath(&pen, &path) == Gdiplus::Ok;
        }
    }
    // Tile edges: 2px at inset 1 on radius r - 1, rest grey or lit blue to mauve.
    for (size_t slot = 0; ok && slot < g_pageSize; ++slot) {
        const BYTE state = g_tileEdgeState[slot];
        RECT tile{};
        if (!state || !g_tiles[slot] || !IsWindowVisible(g_tiles[slot]) ||
            !GetWindowRect(g_tiles[slot], &tile)) {
            continue;
        }
        const Gdiplus::RectF edge(
            (Gdiplus::REAL)(tile.left - bounds.left) + 1.0f,
            (Gdiplus::REAL)(tile.top - bounds.top) + 1.0f,
            (Gdiplus::REAL)(tile.right - tile.left) - 2.0f,
            (Gdiplus::REAL)(tile.bottom - tile.top - g_nameHeight) - 2.0f);
        Gdiplus::GraphicsPath tilePath;
        if (!AddRoundedRectanglePath(
                &tilePath, edge,
                g_tileCornerDiameter / 2.0f - 1.0f)) {
            continue;
        }
        if (state == 2) {
            Gdiplus::LinearGradientBrush brush(
                edge, Gdiplus::Color(255, GetRValue(g_edgeHover1),
                                       GetGValue(g_edgeHover1),
                                       GetBValue(g_edgeHover1)),
                Gdiplus::Color(255, GetRValue(g_edgeHover2),
                                       GetGValue(g_edgeHover2),
                                       GetBValue(g_edgeHover2)),
                Gdiplus::LinearGradientModeHorizontal);
            Gdiplus::Pen tilePen(&brush, 2.0f);
            ok = graphics.DrawPath(&tilePen, &tilePath) == Gdiplus::Ok;
        } else {
            Gdiplus::Pen tilePen(
                Gdiplus::Color(255, GetRValue(g_edge), GetGValue(g_edge),
                               GetBValue(g_edge)),
                2.0f);
            ok = graphics.DrawPath(&tilePen, &tilePath) == Gdiplus::Ok;
        }
    }
    return ok;
}

bool PaintPickerRing(const RECT& bounds) {
    const int width = bounds.right - bounds.left;
    const int height = bounds.bottom - bounds.top;
    if (!g_pickerRingWindow || !g_gdiplusToken || width <= 4 || height <= 4) {
        return false;
    }
    BITMAPINFO info{};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    HDC screen = GetDC(nullptr);
    HDC memory = screen ? CreateCompatibleDC(screen) : nullptr;
    void* bits = nullptr;
    HBITMAP bitmap = memory ? CreateDIBSection(memory, &info, DIB_RGB_COLORS,
                                               &bits, nullptr, 0)
                            : nullptr;
    bool ok = false;
    if (bitmap && bits) {
        HGDIOBJ oldBitmap = SelectObject(memory, bitmap);
        ZeroMemory(bits, (size_t)width * (size_t)height * 4);
        {
            Gdiplus::Bitmap canvas(width, height, width * 4,
                                   PixelFormat32bppPARGB, (BYTE*)bits);
            Gdiplus::Graphics graphics(&canvas);
            graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
            graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
            ok = DrawPickerRingShapes(graphics, width, height, bounds);
        }
        if (ok) {
            POINT position{bounds.left, bounds.top};
            SIZE size{width, height};
            POINT source{0, 0};
            BLENDFUNCTION blend{AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
            ok = UpdateLayeredWindow(g_pickerRingWindow, screen, &position,
                                     &size, memory, &source, 0, &blend,
                                     ULW_ALPHA) != FALSE;
        }
        SelectObject(memory, oldBitmap);
    }
    if (bitmap) DeleteObject(bitmap);
    if (memory) DeleteDC(memory);
    if (screen) ReleaseDC(nullptr, screen);
    return ok;
}

void HidePickerRing() {
    if (g_pickerRingWindow) {
        ShowWindow(g_pickerRingWindow, SW_HIDE);
    }
}

void ShowPickerRing(const RECT& bounds) {
    if (!g_pickerRingWindow || g_pickerRingFailed) {
        return;
    }
    g_pickerRingBounds = bounds;
    if (!PaintPickerRing(bounds)) {
        Wh_Log(L"[Wallpaper] edge layer failed (%lu); drawing the edge in the picker",
               GetLastError());
        g_pickerRingFailed = true;
        HidePickerRing();
        if (g_pickerWindow) {
            RedrawWindow(g_pickerWindow, nullptr, nullptr,
                         RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
        }
        return;
    }
    ShowWindow(g_pickerRingWindow, SW_SHOWNOACTIVATE);
}

// A tile's edge changed (hover, select, page): redraw the edge layer if it is up.
void SetTileEdgeState(size_t slot, BYTE state) {
    if (slot >= kMaxTiles || g_tileEdgeState[slot] == state) {
        return;
    }
    g_tileEdgeState[slot] = state;
    if (!g_pickerRingWindow || g_pickerRingFailed ||
        !IsWindowVisible(g_pickerRingWindow)) {
        return;  // ShowPickerRing paints the current states
    }
    if (!PaintPickerRing(g_pickerRingBounds)) {
        Wh_Log(L"[Wallpaper] edge layer failed (%lu); drawing the edges in the picker",
               GetLastError());
        g_pickerRingFailed = true;
        HidePickerRing();
        if (g_pickerWindow) {
            RedrawWindow(g_pickerWindow, nullptr, nullptr,
                         RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN);
        }
    }
}

void HidePickerBackdrop() {
    HidePickerRing();
    if (g_pickerBackdropWindow) {
        ShowWindow(g_pickerBackdropWindow, SW_HIDE);
    }
}

void HidePickerUnderMotion() {
    HidePickerRing();  // the motion layer carries the edges now
    if (g_pickerWindow) {
        ShowWindow(g_pickerWindow, SW_HIDE);
    }
}

void HidePickerWindow(HWND hwnd) {
    if (!hwnd) {
        return;
    }
    PickerSnapshot shot;
    const bool animate = g_animate && !g_pickerAnimating &&
                         hwnd == g_pickerWindow && IsWindowVisible(hwnd) &&
                         CapturePickerSnapshot(shot);
    const bool wasForeground = GetForegroundWindow() == hwnd;
    if (GetFocus() == g_searchEdit) {
        SetFocus(hwnd);
    }
    KillTimer(hwnd, kSearchFilterTimer);
    KillTimer(hwnd, kHoverTimer);
    g_pickerHover = false;
    const bool hadActiveSearch = !g_searchQuery.empty();
    g_searchExpanded = false;
    g_searchQuery.clear();
    g_pendingSearchQuery.clear();
    if (g_searchEdit) {
        SetWindowTextW(g_searchEdit, L"");
        ShowWindow(g_searchEdit, SW_HIDE);
    }
    if (hadActiveSearch) {
        RebuildSearchResults();
    }
    if (g_folderLabel) {
        InvalidateRect(g_folderLabel, nullptr, FALSE);
    }
    if (animate) {
        g_pickerAnimating = true;
        PlayPickerMotion(shot, false, HidePickerUnderMotion);
        if (IsWindowVisible(hwnd)) {
            ShowWindow(hwnd, SW_HIDE);
        }
        if (g_pickerAnimWindow) {
            ShowWindow(g_pickerAnimWindow, SW_HIDE);
        }
        g_pickerAnimating = false;
    } else {
        ShowWindow(hwnd, SW_HIDE);
    }
    FreePickerSnapshot(shot);
    g_pickerOpenFromTray = false;
    HidePickerBackdrop();
    if (wasForeground && g_previousForegroundWindow &&
        IsWindow(g_previousForegroundWindow)) {
        SetForegroundWindow(g_previousForegroundWindow);
    }
}

void SetPickerRoundRegion(HWND window, bool rounded, int diameter) {
    if (!window) {
        return;
    }
    if (!rounded) {
        SetWindowRgn(window, nullptr, TRUE);
        return;
    }
    RECT bounds{};
    if (!GetWindowRect(window, &bounds)) {
        return;
    }
    const int width = bounds.right - bounds.left;
    const int height = bounds.bottom - bounds.top;
    if (width <= 0 || height <= 0) {
        return;
    }
    HRGN region = CreateRoundRectRgn(0, 0, width, height,
                                     diameter, diameter);
    if (region && !SetWindowRgn(window, region, TRUE)) {
        DeleteObject(region);
    }
    const DWORD roundedCorners = 2;  // DWMWCP_ROUNDSMALL
    DwmSetWindowAttribute(window, 33, &roundedCorners,
                          sizeof(roundedCorners));
}

void PositionPickerBackdrop() {
    if (g_pickerAnimating) {
        return;  // PlayPickerMotion moves the backdrop itself
    }
    if (!g_pickerWindow || !g_pickerBackdropWindow ||
        !IsWindowVisible(g_pickerWindow)) {
        HidePickerBackdrop();
        return;
    }
    RECT bounds{};
    if (!GetWindowRect(g_pickerWindow, &bounds)) {
        HidePickerBackdrop();
        return;
    }
    const int width = bounds.right - bounds.left;
    const int height = bounds.bottom - bounds.top;
    if (width <= 0 || height <= 0) {
        HidePickerBackdrop();
        return;
    }
    // Size and clip the backdrop before showing it. Showing first briefly
    // exposes its rectangular popup surface during material changes.
    SetWindowPos(g_pickerBackdropWindow, g_pickerWindow,
                 bounds.left, bounds.top, width, height,
                 SWP_NOACTIVATE);
    SetPickerRoundRegion(g_pickerBackdropWindow, true, PickerCornerRadius() * 2);
    ShowWindow(g_pickerBackdropWindow, SW_SHOWNOACTIVATE);
    ShowPickerRing(bounds);
}

void SetPickerColorKey(HWND window, bool enabled) {
    if (!window) {
        return;
    }
    if (window == g_pickerWindow) {
        g_pickerKeyed = enabled;
    }
    const LONG_PTR style = GetWindowLongPtrW(window, GWL_EXSTYLE);
    if (enabled) {
        if (!(style & WS_EX_LAYERED)) {
            SetWindowLongPtrW(window, GWL_EXSTYLE,
                              style | WS_EX_LAYERED);
            SetWindowPos(window, nullptr, 0, 0, 0, 0,
                         SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER |
                             SWP_NOACTIVATE | SWP_FRAMECHANGED);
        }
        SetLayeredWindowAttributes(window, g_background, 0, LWA_COLORKEY);
    } else if (style & WS_EX_LAYERED) {
        SetLayeredWindowAttributes(window, 0, 255, LWA_ALPHA);
        SetWindowLongPtrW(window, GWL_EXSTYLE,
                          style & ~static_cast<LONG_PTR>(WS_EX_LAYERED));
        SetWindowPos(window, nullptr, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER |
                         SWP_NOACTIVATE | SWP_FRAMECHANGED);
    }
}

// ---- Open and close motion (wallpaper.animate) -----------------------------------------
// The picker's pixels are copied once (PrintWindow) into a premultiplied snapshot. A
// click-through per-pixel-alpha window above the picker shows that copy scaled from 92% to
// 100% around the tray button (or the middle) while it fades in; closing runs it back. In
// glass mode the see-through key pixels go clear, the edge layer's shapes are drawn into the
// copy, and the frosted backdrop follows the same rectangle so the glass grows with it.
void FreePickerSnapshot(PickerSnapshot& shot) {
    if (shot.bitmap) {
        DeleteObject(shot.bitmap);
    }
    shot = PickerSnapshot{};
}

bool CapturePickerSnapshotTimed(PickerSnapshot& shot);
bool CapturePickerSnapshot(PickerSnapshot& shot) {
    LARGE_INTEGER frequency{};
    LARGE_INTEGER start{};
    LARGE_INTEGER end{};
    QueryPerformanceFrequency(&frequency);
    QueryPerformanceCounter(&start);
    const bool ok = CapturePickerSnapshotTimed(shot);
    QueryPerformanceCounter(&end);
    Wh_Log(L"[Wallpaper] motion snapshot %d ms",
           (int)((end.QuadPart - start.QuadPart) * 1000 /
                 std::max<LONGLONG>(1, frequency.QuadPart)));
    return ok;
}

bool CapturePickerSnapshotTimed(PickerSnapshot& shot) {
    shot = PickerSnapshot{};
    if (!g_pickerWindow || !g_pickerAnimWindow || !g_gdiplusToken) {
        return false;
    }
    RECT bounds{};
    if (!GetWindowRect(g_pickerWindow, &bounds)) {
        return false;
    }
    const int width = bounds.right - bounds.left;
    const int height = bounds.bottom - bounds.top;
    if (width < 32 || height < 32) {
        return false;
    }
    BITMAPINFO info{};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    HDC screen = GetDC(nullptr);
    HDC memory = screen ? CreateCompatibleDC(screen) : nullptr;
    void* bits = nullptr;
    HBITMAP bitmap = memory ? CreateDIBSection(memory, &info, DIB_RGB_COLORS,
                                               &bits, nullptr, 0)
                            : nullptr;
    bool ok = false;
    if (bitmap && bits) {
        HGDIOBJ oldBitmap = SelectObject(memory, bitmap);
        DWORD* px = (DWORD*)bits;
        const size_t count = (size_t)width * (size_t)height;
        const DWORD key = ((DWORD)GetRValue(g_background) << 16) |
                          ((DWORD)GetGValue(g_background) << 8) |
                          (DWORD)GetBValue(g_background);
        const bool keyed = g_pickerKeyed;
        // 2 = PW_RENDERFULLCONTENT (what DWM holds; see-through key pixels read black),
        // 0 = WM_PRINT (the key colour comes back as itself).
        const UINT flags[2] = {2, 0};
        for (UINT flag : flags) {
            std::fill(px, px + count, 0x00FF00FFu);
            GdiFlush();
            if (!PrintWindow(g_pickerWindow, memory, flag)) {
                continue;
            }
            GdiFlush();
            // x = 6 sits in the left margin: always plain background.
            const DWORD probe = px[(size_t)(height / 2) * (size_t)width + 6] & 0x00FFFFFFu;
            if (keyed ? (probe != key && probe != 0) : probe != key) {
                continue;
            }
            size_t opaque = 0;
            for (size_t i = 0; i < count; ++i) {
                const DWORD c = px[i] & 0x00FFFFFFu;
                if (keyed && c == probe) {
                    px[i] = 0;
                } else {
                    px[i] = c | 0xFF000000u;
                    ++opaque;
                }
            }
            const size_t minimum = keyed ? count / 5 : count;
            if (opaque >= minimum) {
                ok = true;
                break;
            }
        }
        if (ok) {
            // Smooth the four corners on the live radius, then premultiply.
            const int radius = std::max(1, PickerCornerRadius());
            for (int y = 0; y < height; ++y) {
                const bool cornerRow = y < radius || y >= height - radius;
                for (int x = 0; x < width; ++x) {
                    DWORD& c = px[(size_t)y * (size_t)width + (size_t)x];
                    float alpha = (float)(c >> 24) / 255.0f;
                    if (cornerRow && (x < radius || x >= width - radius)) {
                        const float cx = x < radius ? (float)radius : (float)(width - radius);
                        const float cy = y < radius ? (float)radius : (float)(height - radius);
                        const float dx = (float)x + 0.5f - cx;
                        const float dy = (float)y + 0.5f - cy;
                        const float coverage = std::clamp(
                            (float)radius - std::sqrt(dx * dx + dy * dy) + 0.5f, 0.0f, 1.0f);
                        alpha *= coverage;
                    }
                    const DWORD a = (DWORD)std::lround(alpha * 255.0f);
                    const DWORD r = ((c >> 16) & 0xFF) * a / 255;
                    const DWORD g = ((c >> 8) & 0xFF) * a / 255;
                    const DWORD b = (c & 0xFF) * a / 255;
                    c = (a << 24) | (r << 16) | (g << 8) | b;
                }
            }
            if (keyed && g_pickerRingWindow && !g_pickerRingFailed) {
                Gdiplus::Bitmap canvas(width, height, width * 4,
                                       PixelFormat32bppPARGB, (BYTE*)bits);
                Gdiplus::Graphics graphics(&canvas);
                graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
                graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
                DrawPickerRingShapes(graphics, width, height, bounds);
            }
            GdiFlush();
        }
        SelectObject(memory, oldBitmap);
    }
    if (memory) {
        DeleteDC(memory);
    }
    if (screen) {
        ReleaseDC(nullptr, screen);
    }
    if (!ok) {
        if (bitmap) {
            DeleteObject(bitmap);
        }
        Wh_Log(L"[Wallpaper] motion snapshot failed; showing without motion");
        return false;
    }
    shot.bitmap = bitmap;
    shot.bits = bits;
    shot.width = width;
    shot.height = height;
    shot.bounds = bounds;
    return true;
}

void PlayPickerMotion(const PickerSnapshot& shot, bool opening,
                      void (*afterFirstFrame)()) {
    if (!shot.bitmap || !shot.bits || !g_pickerAnimWindow) {
        if (afterFirstFrame) {
            afterFirstFrame();
        }
        return;
    }
    const int width = shot.width;
    const int height = shot.height;
    BITMAPINFO info{};
    info.bmiHeader.biSize = sizeof(info.bmiHeader);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    HDC screen = GetDC(nullptr);
    HDC memory = screen ? CreateCompatibleDC(screen) : nullptr;
    void* frameBits = nullptr;
    HBITMAP frame = memory ? CreateDIBSection(memory, &info, DIB_RGB_COLORS,
                                              &frameBits, nullptr, 0)
                           : nullptr;
    bool firstDone = false;
    if (frame && frameBits) {
        HGDIOBJ oldBitmap = SelectObject(memory, frame);
        POINT origin{width / 2, height / 2};
        if (g_pickerOpenFromTray) {
            POINT cursor{};
            if (GetCursorPos(&cursor)) {
                origin.x = std::clamp<LONG>(cursor.x - shot.bounds.left, 0, width);
                origin.y = std::clamp<LONG>(cursor.y - shot.bounds.top, 0, height);
            }
        }
        const double seconds =
            std::max(40.0, (opening ? 1.0 : 0.8) * (double)g_animMs) / 1000.0;
        LARGE_INTEGER frequency{};
        LARGE_INTEGER start{};
        QueryPerformanceFrequency(&frequency);
        QueryPerformanceCounter(&start);
        const int cornerDiameter = PickerCornerRadius() * 2;
        const bool moveBackdrop = g_pickerKeyed && g_pickerBackdropWindow;
        const auto clipBackdrop = [&](float x, float y, float w, float h, double scale) {
            const int d = std::max(2, (int)std::lround(cornerDiameter * scale));
            HRGN region = CreateRoundRectRgn((int)std::lround(x), (int)std::lround(y),
                                             (int)std::lround(x + w) + 1,
                                             (int)std::lround(y + h) + 1, d, d);
            if (region && !SetWindowRgn(g_pickerBackdropWindow, region, FALSE)) {
                DeleteObject(region);
            }
        };
        if (moveBackdrop) {
            // Clip to the first frame before it shows, so the full square never flashes.
            const double scale0 = opening ? 0.92 : 1.0;
            clipBackdrop((float)(origin.x * (1.0 - scale0)), (float)(origin.y * (1.0 - scale0)),
                         (float)(width * scale0), (float)(height * scale0), scale0);
            SetWindowPos(g_pickerBackdropWindow, g_pickerWindow, shot.bounds.left,
                         shot.bounds.top, width, height, SWP_NOACTIVATE | SWP_SHOWWINDOW);
        }
        int frames = 0;
        {
            Gdiplus::Bitmap source(width, height, width * 4, PixelFormat32bppPARGB,
                                   (BYTE*)shot.bits);
            Gdiplus::Bitmap canvas(width, height, width * 4, PixelFormat32bppPARGB,
                                   (BYTE*)frameBits);
            Gdiplus::Graphics graphics(&canvas);
            graphics.SetInterpolationMode(Gdiplus::InterpolationModeBilinear);
            graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
            graphics.SetCompositingMode(Gdiplus::CompositingModeSourceCopy);
            for (int step = 0; step < 240; ++step) {
                LARGE_INTEGER now{};
                QueryPerformanceCounter(&now);
                const double t = std::min(
                    1.0, (double)(now.QuadPart - start.QuadPart) /
                             (double)std::max<LONGLONG>(1, frequency.QuadPart) / seconds);
                // e is how open the picker is: ease out on open, ease in on close.
                const double e = opening ? 1.0 - std::pow(1.0 - t, 3.0)
                                         : 1.0 - t * t;
                const double scale = 0.92 + 0.08 * e;
                const float drawW = (float)(width * scale);
                const float drawH = (float)(height * scale);
                const float drawX = (float)(origin.x * (1.0 - scale));
                const float drawY = (float)(origin.y * (1.0 - scale));
                ZeroMemory(frameBits, (size_t)width * (size_t)height * 4);
                graphics.DrawImage(&source, Gdiplus::RectF(drawX, drawY, drawW, drawH),
                                   0.0f, 0.0f, (Gdiplus::REAL)width,
                                   (Gdiplus::REAL)height, Gdiplus::UnitPixel);
                GdiFlush();
                POINT position{shot.bounds.left, shot.bounds.top};
                SIZE size{width, height};
                POINT sourcePoint{0, 0};
                BLENDFUNCTION blend{AC_SRC_OVER, 0,
                                    (BYTE)std::clamp<long>(std::lround(255.0 * e), 0, 255),
                                    AC_SRC_ALPHA};
                UpdateLayeredWindow(g_pickerAnimWindow, screen, &position, &size,
                                    memory, &sourcePoint, 0, &blend, ULW_ALPHA);
                if (moveBackdrop) {
                    clipBackdrop(drawX, drawY, drawW, drawH, scale);
                }
                ++frames;
                if (!firstDone) {
                    ShowWindow(g_pickerAnimWindow, SW_SHOWNOACTIVATE);
                    SetWindowPos(g_pickerAnimWindow, HWND_TOPMOST, 0, 0, 0, 0,
                                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
                    firstDone = true;
                    if (afterFirstFrame) {
                        afterFirstFrame();
                    }
                }
                if (t >= 1.0) {
                    break;
                }
                if (FAILED(DwmFlush())) {
                    Sleep(8);
                }
            }
        }
        SelectObject(memory, oldBitmap);
        LARGE_INTEGER end{};
        QueryPerformanceCounter(&end);
        Wh_Log(L"[Wallpaper] motion %s: %d frames in %d ms", opening ? L"open" : L"close",
               frames,
               (int)((end.QuadPart - start.QuadPart) * 1000 /
                     std::max<LONGLONG>(1, frequency.QuadPart)));
    }
    if (!firstDone && afterFirstFrame) {
        afterFirstFrame();
    }
    if (frame) {
        DeleteObject(frame);
    }
    if (memory) {
        DeleteDC(memory);
    }
    if (screen) {
        ReleaseDC(nullptr, screen);
    }
}

// The picker comes up invisible for the open motion: glass keeps its colour key at alpha 0,
// solid is made layered at alpha 0 for the moment (RestorePickerAfterMotion undoes it).
bool PreparePickerOpenMotion() {
    if (!g_pickerWindow || !g_pickerAnimWindow || !g_gdiplusToken) {
        return false;
    }
    if (g_pickerKeyed) {
        SetLayeredWindowAttributes(g_pickerWindow, g_background, 0,
                                   LWA_COLORKEY | LWA_ALPHA);
    } else {
        const LONG_PTR style = GetWindowLongPtrW(g_pickerWindow, GWL_EXSTYLE);
        SetWindowLongPtrW(g_pickerWindow, GWL_EXSTYLE, style | WS_EX_LAYERED);
        SetLayeredWindowAttributes(g_pickerWindow, 0, 0, LWA_ALPHA);
    }
    g_pickerAnimating = true;
    return true;
}

void RestorePickerAfterMotion() {
    if (!g_pickerWindow) {
        return;
    }
    if (g_pickerKeyed) {
        SetLayeredWindowAttributes(g_pickerWindow, g_background, 0, LWA_COLORKEY);
        return;
    }
    SetLayeredWindowAttributes(g_pickerWindow, 0, 255, LWA_ALPHA);
    const LONG_PTR style = GetWindowLongPtrW(g_pickerWindow, GWL_EXSTYLE);
    if (style & WS_EX_LAYERED) {
        SetWindowLongPtrW(g_pickerWindow, GWL_EXSTYLE,
                          style & ~static_cast<LONG_PTR>(WS_EX_LAYERED));
        SetWindowPos(g_pickerWindow, nullptr, 0, 0, 0, 0,
                     SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE |
                         SWP_FRAMECHANGED);
    }
    RedrawWindow(g_pickerWindow, nullptr, nullptr,
                 RDW_INVALIDATE | RDW_ERASE | RDW_FRAME | RDW_ALLCHILDREN |
                     RDW_UPDATENOW);
}

void RedrawPickerChildren() {
    const auto redraw = [](HWND child) {
        if (child) {
            RedrawWindow(child, nullptr, nullptr,
                         RDW_INVALIDATE | RDW_ERASE | RDW_UPDATENOW);
        }
    };
    redraw(g_folderLabel);
    redraw(g_searchEdit);
    redraw(g_pageLabel);
    for (HWND tile : g_tiles) {
        redraw(tile);
    }
}

void ApplyPickerMaterial(HWND hwnd) {
    if (!hwnd) {
        return;
    }
    const bool wantsBackdrop =
        _wcsicmp(g_configuredMaterial.c_str(), L"acrylic") == 0;
    const bool canUseBackdrop =
        wantsBackdrop && g_pickerBackdropWindow &&
        ConfigurePickerBackdrop(g_pickerBackdropWindow);
    if (!canUseBackdrop) {
        HidePickerBackdrop();
        SetPickerColorKey(hwnd, false);
        RedrawPickerChildren();
        // Keep native DWM corner rendering for Solid. A window region can
        // force the corners on unsupported systems, but its binary edge loses
        // the antialiasing of DWM's native rounded corners.
        SetPickerRoundRegion(hwnd, false, 0);
        SetPickerRoundRegion(g_pickerBackdropWindow, false, 0);
        return;
    }

    // Reveal the backdrop through color-key transparency, then apply the
    // matching clip region. Applying the region after the layered-style change
    // avoids Windows retaining the previous rectangular shape.
    SetPickerColorKey(hwnd, true);
    SetPickerRoundRegion(hwnd, true, PickerCornerRadius() * 2);
    PositionPickerBackdrop();
    RedrawPickerChildren();
}

void RefreshPickerAppearance(HWND hwnd) {
    ApplyPickerThemeColors();
    if (g_backgroundBrush) {
        DeleteObject(g_backgroundBrush);
    }
    g_backgroundBrush = CreateSolidBrush(g_background);
    if (g_searchBrush) {
        DeleteObject(g_searchBrush);
    }
    g_searchBrush = CreateSolidBrush(g_surface);
    ApplyPickerMaterial(hwnd);
    if (hwnd) {
        RedrawWindow(hwnd, nullptr, nullptr,
                     RDW_INVALIDATE | RDW_ERASE | RDW_ALLCHILDREN |
                         RDW_UPDATENOW);
    }
}

constexpr UINT WallpaperTrayId() {
    UINT hash = 2166136261u;
    for (PCWSTR p = L"local@seamless-wallpaper.switcher"; *p; p++) hash = (hash ^ (UINT)*p) * 16777619u;
    return hash | 0x80000000u;
}

// The tray button: a back peak, a front peak with a clear cut between them, and a sun, filled
// with the blue to mauve gradient on a clear background (no box). Drawn on a 24-unit grid with
// 4x4 samples per pixel.
HICON MakeMountainIcon_Big() {
    int size = GetSystemMetricsForDpi(SM_CXICON, GetDpiForSystem()) * 4;
    if (size < 16) size = 16;
    struct Pt { float x, y; };
    const Pt back[3] = {{9.0f, 20.0f}, {16.0f, 6.0f}, {23.0f, 20.0f}};
    const Pt front[3] = {{1.0f, 20.0f}, {8.0f, 10.0f}, {15.0f, 20.0f}};
    const Pt sun{6.5f, 5.0f};
    const float sunRadius = 2.6f;
    const float cutWidth = 1.5f;
    auto edgeSide = [](const Pt& a, const Pt& b, float x, float y) {
        return (b.x - a.x) * (y - a.y) - (b.y - a.y) * (x - a.x);
    };
    auto inside = [&](const Pt* t, float x, float y) {
        const float d0 = edgeSide(t[0], t[1], x, y);
        const float d1 = edgeSide(t[1], t[2], x, y);
        const float d2 = edgeSide(t[2], t[0], x, y);
        const bool neg = d0 < 0 || d1 < 0 || d2 < 0;
        const bool pos = d0 > 0 || d1 > 0 || d2 > 0;
        return !(neg && pos);
    };
    auto segmentDistance = [](const Pt& a, const Pt& b, float x, float y) {
        const float vx = b.x - a.x, vy = b.y - a.y;
        const float k = std::clamp(((x - a.x) * vx + (y - a.y) * vy) / (vx * vx + vy * vy),
                                   0.0f, 1.0f);
        const float dx = x - (a.x + k * vx), dy = y - (a.y + k * vy);
        return std::sqrt(dx * dx + dy * dy);
    };
    auto nearFront = [&](float x, float y) {
        if (inside(front, x, y)) return true;
        const float d = std::min({segmentDistance(front[0], front[1], x, y),
                                  segmentDistance(front[1], front[2], x, y),
                                  segmentDistance(front[2], front[0], x, y)});
        return d < cutWidth;
    };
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
    const float unit = 24.0f / (float)size;
    uint32_t* px = (uint32_t*)bits;
    for (int y = 0; y < size; ++y) {
        for (int x = 0; x < size; ++x) {
            int hits = 0;
            for (int sy = 0; sy < 4; ++sy) {
                for (int sx = 0; sx < 4; ++sx) {
                    const float ux = ((float)x + (sx + 0.5f) / 4.0f) * unit;
                    const float uy = ((float)y + (sy + 0.5f) / 4.0f) * unit;
                    const float dx = ux - sun.x, dy = uy - sun.y;
                    const bool on = inside(front, ux, uy) ||
                                    (inside(back, ux, uy) && !nearFront(ux, uy)) ||
                                    dx * dx + dy * dy <= sunRadius * sunRadius;
                    hits += on ? 1 : 0;
                }
            }
            const float t = std::clamp(((float)x + (float)y) / (2.0f * (float)(size - 1)),
                                       0.0f, 1.0f);
            const uint32_t r = (uint32_t)std::lround(0x89 + (0xCB - 0x89) * t);
            const uint32_t g = (uint32_t)std::lround(0xB4 + (0xA6 - 0xB4) * t);
            const uint32_t b = (uint32_t)std::lround(0xFA + (0xF7 - 0xFA) * t);
            const uint32_t a = (uint32_t)std::lround(255.0f * (float)hits / 16.0f);
            px[(size_t)y * (size_t)size + (size_t)x] =
                a ? (a << 24) | (r << 16) | (g << 8) | b : 0;
        }
    }
    HBITMAP mask = CreateBitmap(size, size, 1, 1, nullptr);
    ICONINFO ii{};
    ii.fIcon = TRUE;
    ii.hbmColor = color;
    ii.hbmMask = mask;
    HICON icon = mask ? CreateIconIndirect(&ii) : nullptr;
    DeleteObject(color);
    if (mask) DeleteObject(mask);
    return icon;
}

// Drawn at 4x and shrunk, so the icon is smooth at the size it is shown.
HICON MakeMountainIcon() { return Crisp_ShrinkIcon(MakeMountainIcon_Big(), 4); }

void AddTrayIcon(HWND hwnd) {
    g_notifyIcon = {};
    g_notifyIcon.cbSize = sizeof(g_notifyIcon);
    g_notifyIcon.hWnd = hwnd;
    g_notifyIcon.uID = WallpaperTrayId();
    g_notifyIcon.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP | NIF_SHOWTIP;
    g_notifyIcon.uCallbackMessage = kTrayCallback;
    if (!g_trayIcon) {
        g_trayIcon = MakeMountainIcon();
    }
    g_notifyIcon.hIcon = g_trayIcon ? g_trayIcon : LoadIcon(nullptr, IDI_APPLICATION);
    wcscpy_s(g_notifyIcon.szTip, L"Seamless Wallpaper: click to pick a wallpaper");
    if (!Shell_NotifyIconW(NIM_ADD, &g_notifyIcon) &&
        !Shell_NotifyIconW(NIM_MODIFY, &g_notifyIcon)) {
        SetTimer(hwnd, kTrayRetryTimer, 2000, nullptr);
        return;
    }
    g_notifyIcon.uVersion = NOTIFYICON_VERSION_4;
    g_trayVersion4 = Shell_NotifyIconW(NIM_SETVERSION, &g_notifyIcon) != FALSE;
    KillTimer(hwnd, kTrayRetryTimer);
}

int ShowTrayMenu(HWND hwnd) {
    std::vector<::stset::SetMenuItem> items;
    items.push_back(::stset::Set_MenuRow(1, L"\uF03E", L"Open wallpaper picker"));
    items.push_back(::stset::Set_MenuRow(2, L"\uF060", L"Previous wallpaper"));
    items.push_back(::stset::Set_MenuRow(3, L"\uF061", L"Next wallpaper"));
    items.push_back(::stset::Set_MenuSep());
    items.push_back(::stset::Set_MenuRow(4, L"\uF07C", L"Choose wallpaper folder"));
    items.push_back(::stset::Set_MenuRow(5, L"\uF013", L"Seamless Wallpaper settings"));
    const int cmd = RunSeamlessMenu(hwnd, items, nullptr);
    if (g_pickerCloseAfterBreadcrumbMenu) {
        g_pickerCloseAfterBreadcrumbMenu = false;
        if (g_pickerWindow) HidePickerWindow(g_pickerWindow);
    }
    return cmd;
}

// The picker's outer edge: 2px Mocha grey on the live radius. Glass mode is colour-keyed,
// so its edge is drawn without smoothing to match the window region exactly.
void DrawPickerEdge(HDC dc, const RECT& client) {
    const int radius = PickerCornerRadius();
    const bool keyed = g_pickerKeyed;
    const float edgeW = (float)g_edgeWidth;
    const float inset = edgeW / 2.0f;
    if (keyed && g_pickerRingWindow && !g_pickerRingFailed) {
        return;  // the smooth edge layer above the picker draws it
    }
    if (!keyed && g_gdiplusToken) {
        Gdiplus::Graphics graphics(dc);
        graphics.SetSmoothingMode(Gdiplus::SmoothingModeAntiAlias);
        graphics.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHalf);
        const Gdiplus::RectF rect((Gdiplus::REAL)client.left + inset,
                                  (Gdiplus::REAL)client.top + inset,
                                  (Gdiplus::REAL)(client.right - client.left) - edgeW,
                                  (Gdiplus::REAL)(client.bottom - client.top) - edgeW);
        Gdiplus::GraphicsPath path;
        if (AddRoundedRectanglePath(&path, rect,
                                    (Gdiplus::REAL)radius - inset)) {
            if (g_pickerHover) {
                Gdiplus::LinearGradientBrush brush(
                    Gdiplus::PointF((Gdiplus::REAL)client.left + inset,
                                    (Gdiplus::REAL)client.top + inset),
                    Gdiplus::PointF((Gdiplus::REAL)client.right - inset,
                                    (Gdiplus::REAL)client.top + inset),
                    Gdiplus::Color(255, GetRValue(g_edgeHover1),
                                    GetGValue(g_edgeHover1),
                                    GetBValue(g_edgeHover1)),
                    Gdiplus::Color(255, GetRValue(g_edgeHover2),
                                    GetGValue(g_edgeHover2),
                                    GetBValue(g_edgeHover2)));
                Gdiplus::Pen pen(&brush, edgeW);
                if (graphics.DrawPath(&pen, &path) == Gdiplus::Ok) return;
            } else {
                Gdiplus::Pen pen(Gdiplus::Color(255, GetRValue(g_edgeRest),
                                                GetGValue(g_edgeRest),
                                                GetBValue(g_edgeRest)),
                                 edgeW);
                if (graphics.DrawPath(&pen, &path) == Gdiplus::Ok) return;
            }
        }
    }
    HPEN pen = CreatePen(PS_INSIDEFRAME, (int)edgeW, g_edgeRest);
    HGDIOBJ oldPen = SelectObject(dc, pen);
    HGDIOBJ oldBrush = SelectObject(dc, GetStockObject(NULL_BRUSH));
    RoundRect(dc, client.left, client.top, client.right, client.bottom, radius * 2, radius * 2);
    SelectObject(dc, oldBrush);
    SelectObject(dc, oldPen);
    DeleteObject(pen);
}

LRESULT CALLBACK PickerProc(HWND hwnd, UINT message, WPARAM wParam,
                             LPARAM lParam) {
    switch (message) {
        case WM_CREATE: {
            Gdiplus::GdiplusStartupInput startupInput;
            if (Gdiplus::GdiplusStartup(&g_gdiplusToken, &startupInput,
                                        nullptr) != Gdiplus::Ok) {
                g_gdiplusToken = 0;
            }
            g_pickerFont = CreatePickerFont(hwnd);
            UINT dpi = GetDpiForWindow(hwnd);
            if (!dpi) dpi = 96;
            g_loadingFont = CreateFontW(
                -MulDiv(18, (int)dpi, 72), 0, 0, 0, FW_NORMAL,
                FALSE, FALSE, FALSE, DEFAULT_CHARSET,
                OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
                ANTIALIASED_QUALITY, VARIABLE_PITCH | FF_DONTCARE,
                L"FiraCode Nerd Font");
            g_breadcrumbIconFont = CreateFontW(
                -MulDiv(9, (int)dpi, 72), 0, 0, 0, FW_NORMAL,
                FALSE, FALSE, FALSE, DEFAULT_CHARSET,
                OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
                ANTIALIASED_QUALITY, VARIABLE_PITCH | FF_DONTCARE,
                L"FiraCode Nerd Font");
            g_folderLabel = CreateWindowExW(0, L"STATIC", L"",
                WS_CHILD | WS_VISIBLE | WS_CLIPSIBLINGS |
                    SS_OWNERDRAW | SS_NOTIFY,
                16, 13, 528, 33, hwnd,
                (HMENU)(INT_PTR)kFolderLabelId, nullptr, nullptr);
            if (g_folderLabel && g_pickerFont) {
                SendMessageW(g_folderLabel, WM_SETFONT,
                             (WPARAM)g_pickerFont, TRUE);
            }
            if (g_folderLabel) {
                SetWindowSubclass(g_folderLabel, BreadcrumbSubclassProc, 3,
                                  (DWORD_PTR)hwnd);
            }
            g_searchEdit = CreateWindowExW(
                0, L"EDIT", L"",
                WS_CHILD | WS_TABSTOP | WS_CLIPSIBLINGS |
                    ES_AUTOHSCROLL | ES_LEFT |
                    ES_NOHIDESEL,
                16 + 528 - kBreadcrumbSearchButtonWidth -
                    kBreadcrumbSearchEditWidth + kBreadcrumbSearchEditInset,
                20, kBreadcrumbSearchEditWidth - kBreadcrumbSearchEditInset - 5,
                24, hwnd,
                (HMENU)(INT_PTR)kSearchEditId, (HINSTANCE)&__ImageBase,
                nullptr);
            if (g_searchEdit) {
                if (g_pickerFont) {
                    SendMessageW(g_searchEdit, WM_SETFONT,
                                 (WPARAM)g_pickerFont, TRUE);
                }
                SendMessageW(g_searchEdit, EM_SETCUEBANNER, TRUE,
                             (LPARAM)L"Search wallpapers");
                SendMessageW(g_searchEdit, EM_SETMARGINS,
                             EC_LEFTMARGIN | EC_RIGHTMARGIN,
                             MAKELONG(kSearchTextPadding,
                                      kSearchTextPadding));
                SetWindowTheme(g_searchEdit, L"", L"");
                SetWindowSubclass(g_searchEdit, SearchEditSubclassProc, 4,
                                  (DWORD_PTR)hwnd);
                ShowWindow(g_searchEdit, SW_HIDE);
            }
            g_breadcrumbSearchButtonRect = {498, 0, 528, 33};
            LayoutPicker(hwnd, false);
            g_pageLabel = CreateWindowExW(0, L"STATIC", L"1 / 1",
                WS_CHILD | WS_VISIBLE | SS_OWNERDRAW, 16, 323, 528, 24,
                hwnd, (HMENU)(INT_PTR)kPageLabelId, nullptr, nullptr);
            if (g_pageLabel && g_pickerFont) {
                SendMessageW(g_pageLabel, WM_SETFONT,
                             (WPARAM)g_pickerFont, TRUE);
            }
            LayoutPicker(hwnd, false);  // again, now the page label exists
            UpdateFolderLabel();
            if (!g_folder.empty()) {
                StartImageScan();
            } else {
                RefreshList();
            }
            return 0;
        }
        case WM_COMMAND:
            if (LOWORD(wParam) == kSearchEditId &&
                HIWORD(wParam) == EN_CHANGE) {
                UpdateSearchFromEdit();
                return 0;
            }
            switch (LOWORD(wParam)) {
                case kChooseFolder: {
                    if (g_transitionActive) {
                        return 0;
                    }
                    std::wstring folder;
                    if (PickFolder(hwnd, &folder)) {
                        g_folder = std::move(folder);
                        g_page = 0;
                        g_currentImage = -1;
                        PersistFolder();
                        StartImageScan();
                    }
                    return 0;
                }
            }
            if (LOWORD(wParam) >= kFirstTileId &&
                LOWORD(wParam) < kFirstTileId + g_pageSize) {
                const size_t slot = LOWORD(wParam) - kFirstTileId;
                const size_t image = ImageIndexForPageSlot(g_page, slot);
                if (image < g_images.size()) {
                    SetFocus(g_tiles[slot]);
                    ApplyImageIndex((int)image);
                }
                return 0;
            }
            break;
        case WM_MEASUREITEM:
            if (MeasureBreadcrumbMenuItem(
                    hwnd, (MEASUREITEMSTRUCT*)lParam)) {
                return TRUE;
            }
            break;
        case WM_DRAWITEM: {
            const DRAWITEMSTRUCT* item = (const DRAWITEMSTRUCT*)lParam;
            if (item && item->CtlType == ODT_MENU) {
                return DrawBreadcrumbMenuItem(item) ? TRUE : FALSE;
            }
            if (DrawPageLabel(item)) {
                return TRUE;
            }
            if (DrawBreadcrumb(item)) {
                return TRUE;
            }
            if (DrawTileButton(item)) {
                return TRUE;
            }
            break;
        }
        case WM_CTLCOLORSTATIC:
            SetTextColor((HDC)wParam,
                         GetDlgCtrlID((HWND)lParam) == kFolderLabelId
                             ? g_text
                             : g_muted);
            SetBkMode((HDC)wParam, TRANSPARENT);
            return (LRESULT)g_backgroundBrush;
        case WM_CTLCOLOREDIT:
            SetTextColor((HDC)wParam, g_text);
            SetBkColor((HDC)wParam, g_surface);
            return (LRESULT)g_searchBrush;
        case WM_ERASEBKGND: {
            RECT client{};
            GetClientRect(hwnd, &client);
            FillRect((HDC)wParam, &client, g_backgroundBrush);
            DrawPickerEdge((HDC)wParam, client);
            return 1;
        }
        case WM_WINDOWPOSCHANGED: {
            const LRESULT result =
                DefWindowProcW(hwnd, message, wParam, lParam);
            PositionPickerBackdrop();
            return result;
        }
        case WM_SHOWWINDOW:
            if (wParam) {
                PositionPickerBackdrop();
            } else if (!g_pickerAnimating) {
                HidePickerBackdrop();
            }
            return 0;
        case WM_THEMECHANGED:
        case WM_SYSCOLORCHANGE:
            if (g_configuredTheme == L"system" || g_automaticTheme) {
                RefreshPickerAppearance(hwnd);
            }
            return 0;
        case WM_SETTINGCHANGE:
            if (g_configuredTheme == L"system" || g_automaticTheme) {
                RefreshPickerAppearance(hwnd);
            }
            break;
        case WM_TIMER:
            if (wParam == kSearchFilterTimer) {
                ApplyPendingSearch();
                return 0;
            }
            if (wParam == kHoverTimer) {
                POINT cursor{};
                bool over = false;
                if (g_hoverForce >= 0) {
                    over = g_hoverForce == 1;
                } else if (GetCursorPos(&cursor)) {
                    RECT pickerRect{};
                    over = GetWindowRect(hwnd, &pickerRect) &&
                           PtInRect(&pickerRect, cursor) != 0;
                }
                if (over != g_pickerHover) {
                    g_pickerHover = over;
                    if (g_pickerRingWindow && !g_pickerRingFailed &&
                        IsWindowVisible(g_pickerRingWindow)) {
                        PaintPickerRing(g_pickerRingBounds);
                    } else {
                        RedrawWindow(hwnd, nullptr, nullptr,
                                     RDW_INVALIDATE | RDW_ERASE);
                    }
                }
                return 0;
            }
            if (wParam == kBreadcrumbChevronAnimationTimer) {
                constexpr float animationStep = 12.0f;
                if (g_breadcrumbChevronAngle <
                    g_breadcrumbChevronTargetAngle) {
                    g_breadcrumbChevronAngle = std::min(
                        g_breadcrumbChevronAngle + animationStep,
                        g_breadcrumbChevronTargetAngle);
                } else if (g_breadcrumbChevronAngle >
                           g_breadcrumbChevronTargetAngle) {
                    g_breadcrumbChevronAngle = std::max(
                        g_breadcrumbChevronAngle - animationStep,
                        g_breadcrumbChevronTargetAngle);
                }
                if (g_folderLabel) {
                    InvalidateBreadcrumbSegment(
                        g_folderLabel, g_animatedBreadcrumbMenuSegment);
                    UpdateWindow(g_folderLabel);
                }
                if (g_breadcrumbChevronAngle ==
                    g_breadcrumbChevronTargetAngle) {
                    if (g_breadcrumbChevronTargetAngle == 0.0f &&
                        g_openBreadcrumbMenuSegment < 0) {
                        g_animatedBreadcrumbMenuSegment = -1;
                    }
                    KillTimer(hwnd, kBreadcrumbChevronAnimationTimer);
                }
                return 0;
            }
            if (wParam == kBreadcrumbMenuDismissTimer &&
                g_breadcrumbMenuDismissActive) {
                HWND menuWindow = FindOwnMenuWindow();
                RECT menuRect{};
                POINT cursor{};

                if (menuWindow && GetWindowRect(menuWindow, &menuRect) &&
                    GetCursorPos(&cursor)) {
                    InflateRect(&menuRect, 6, 6);

                    RECT triggerRect{
                        g_breadcrumbMenuDismissAnchor.x - 16,
                        g_breadcrumbMenuDismissAnchor.y - 16,
                        g_breadcrumbMenuDismissAnchor.x + 16,
                        g_breadcrumbMenuDismissAnchor.y + 16
                    };

                    const bool cursorInMenu = PtInRect(&menuRect, cursor) != 0;
                    const bool cursorAtTrigger =
                        PtInRect(&triggerRect, cursor) != 0;
                    if (cursorInMenu) {
                        g_breadcrumbMenuCursorEntered = true;
                        g_breadcrumbMenuOutsideSince = 0;
                    } else if (cursorAtTrigger) {
                        // Wait for the click's mouse-up hook to toggle closed.
                        // Closing on mouse-down lets that click's release be
                        // delivered to the breadcrumb as a second open click.
                        g_breadcrumbMenuOutsideSince = 0;
                    } else {
                        const ULONGLONG now = GetTickCount64();
                        if (!g_breadcrumbMenuOutsideSince) {
                            g_breadcrumbMenuOutsideSince = now;
                        } else if (now - g_breadcrumbMenuOutsideSince >= 180) {
                            EndMenu();
                        }
                    }
                }
                return 0;
            }
            break;
        case WM_SETCURSOR: {
            if (g_resizable && !g_resizing && g_pickerWindow &&
                IsWindowVisible(g_pickerWindow)) {
                RECT picker{};
                if (GetWindowRect(g_pickerWindow, &picker)) {
                    POINT cursor{};
                    GetCursorPos(&cursor);
                    const int x = cursor.x - picker.left;
                    const int y = cursor.y - picker.top;
                    const int w = picker.right - picker.left;
                    const int h = picker.bottom - picker.top;
                    const bool left = x < kResizeBand;
                    const bool right = x > w - kResizeBand;
                    const bool top = y < kResizeBand;
                    const bool bottom = y > h - kResizeBand;
                    if (left && top) { SetCursor(LoadCursor(nullptr, IDC_SIZENWSE)); return TRUE; }
                    if (right && bottom) { SetCursor(LoadCursor(nullptr, IDC_SIZENWSE)); return TRUE; }
                    if (left && bottom) { SetCursor(LoadCursor(nullptr, IDC_SIZENESW)); return TRUE; }
                    if (right && top) { SetCursor(LoadCursor(nullptr, IDC_SIZENESW)); return TRUE; }
                    if (left || right) { SetCursor(LoadCursor(nullptr, IDC_SIZEWE)); return TRUE; }
                    if (top || bottom) { SetCursor(LoadCursor(nullptr, IDC_SIZENS)); return TRUE; }
                }
            }
            if ((HWND)wParam != hwnd) {
                return FALSE;  // forwarded from the backdrop: it sets the arrow
            }
            break;
        }
        case WM_LBUTTONDOWN: {
            if (g_resizable && !g_resizing && g_pickerWindow &&
                IsWindowVisible(g_pickerWindow)) {
                RECT picker{};
                if (GetWindowRect(g_pickerWindow, &picker)) {
                    POINT cursor{};
                    GetCursorPos(&cursor);
                    const int x = cursor.x - picker.left;
                    const int y = cursor.y - picker.top;
                    const int w = picker.right - picker.left;
                    const int h = picker.bottom - picker.top;
                    const bool left = x < kResizeBand;
                    const bool right = x > w - kResizeBand;
                    const bool top = y < kResizeBand;
                    const bool bottom = y > h - kResizeBand;
                    UINT edge = 0;
                    if (left && top) edge = WMSZ_TOPLEFT;
                    else if (right && bottom) edge = WMSZ_BOTTOMRIGHT;
                    else if (left && bottom) edge = WMSZ_BOTTOMLEFT;
                    else if (right && top) edge = WMSZ_TOPRIGHT;
                    else if (left) edge = WMSZ_LEFT;
                    else if (right) edge = WMSZ_RIGHT;
                    else if (top) edge = WMSZ_TOP;
                    else if (bottom) edge = WMSZ_BOTTOM;
                    if (edge) {
                        g_resizing = true;
                        g_resizeEdge = edge;
                        g_resizeStartCursor = cursor;
                        g_resizeStartRect = picker;
                        SetCapture(hwnd);
                        return 0;
                    }
                }
            }
            break;
        }
        case WM_MOUSEMOVE: {
            if (g_resizing) {
                POINT cursor{};
                GetCursorPos(&cursor);
                const int dx = cursor.x - g_resizeStartCursor.x;
                const int dy = cursor.y - g_resizeStartCursor.y;
                ResizeFromDelta(g_resizeEdge, dx, dy);
                return 0;
            }
            break;
        }
        case WM_LBUTTONUP: {
            if (g_resizing) {
                g_resizing = false;
                g_resizeEdge = 0;
                ReleaseCapture();
                SaveResizedSize();
                return 0;
            }
            break;
        }
        case WM_CAPTURECHANGED: {
            if (g_resizing) {
                g_resizing = false;
                g_resizeEdge = 0;
            }
            break;
        }
        case WM_MOUSEWHEEL:
            StepPage(GET_WHEEL_DELTA_WPARAM(wParam) > 0 ? -1 : 1);
            return 0;
        case kResizeProbe: {
            RECT picker{};
            if (!g_resizing && GetWindowRect(hwnd, &picker)) {
                g_resizeStartRect = picker;
                ResizeFromDelta((UINT)wParam, (short)LOWORD(lParam),
                                (short)HIWORD(lParam));
                SaveResizedSize();
            }
            return 0;
        }
        case kHoverProbe: {
            g_hoverForce = wParam == 2 ? -1 : (int)wParam;  // 0 off, 1 on, 2 real cursor
            bool over = g_hoverForce == 1;
            if (g_hoverForce < 0) {
                POINT cursor{};
                RECT pickerRect{};
                over = GetCursorPos(&cursor) && GetWindowRect(hwnd, &pickerRect) &&
                       PtInRect(&pickerRect, cursor) != 0;
            }
            if (over != g_pickerHover) {
                g_pickerHover = over;
                if (g_pickerRingWindow && !g_pickerRingFailed &&
                    IsWindowVisible(g_pickerRingWindow)) {
                    PaintPickerRing(g_pickerRingBounds);
                } else {
                    RedrawWindow(hwnd, nullptr, nullptr,
                                 RDW_INVALIDATE | RDW_ERASE);
                }
            }
            return 0;
        }
        case WM_KEYDOWN:
            if (wParam == VK_ESCAPE) {
                PostMessageW(hwnd, WM_CLOSE, 0, 0);
                return 0;
            }
            if (HandlePickerKey((UINT)wParam)) {
                return 0;
            }
            break;
        case WM_KEYUP:
            if (wParam == VK_SPACE || wParam == VK_RETURN) {
                return 0;
            }
            break;
        case WM_ACTIVATE:
            if (LOWORD(wParam) == WA_INACTIVE && !g_seamlessMenuOpen &&
                !g_stayOpen) {
                HWND activated = (HWND)lParam;
                if (!activated ||
                    GetAncestor(activated, GA_ROOTOWNER) != hwnd) {
                    PostMessageW(hwnd, WM_CLOSE, 0, 0);
                }
            }
            return 0;
        case WM_CLOSE:
            // TrackPopupMenuEx runs its own loop; end it before hiding the
            // picker so its native popup cannot remain stranded onscreen.
            if (g_seamlessMenuOpen) {
                g_pickerCloseAfterBreadcrumbMenu = true;
                ::stset::Set_MenuFinish(0);
                return 0;
            }
            if (g_breadcrumbMenuDismissActive) {
                g_pickerCloseAfterBreadcrumbMenu = true;
                EndMenu();
                return 0;
            }
            HidePickerWindow(hwnd);
            return 0;
        case WM_DESTROY:
            if (g_breadcrumbMenuDismissActive) {
                EndMenu();
            }
            if (g_pickerBackdropWindow) {
                DestroyWindow(g_pickerBackdropWindow);
                g_pickerBackdropWindow = nullptr;
            }
            if (g_pickerRingWindow) {
                DestroyWindow(g_pickerRingWindow);
                g_pickerRingWindow = nullptr;
            }
            if (g_pickerAnimWindow) {
                DestroyWindow(g_pickerAnimWindow);
                g_pickerAnimWindow = nullptr;
            }
            KillTimer(hwnd, kBreadcrumbMenuDismissTimer);
            KillTimer(hwnd, kBreadcrumbChevronAnimationTimer);
            KillTimer(hwnd, kSearchFilterTimer);
            KillTimer(hwnd, kHoverTimer);
            KillTimer(hwnd, kAutoChangeTimer);
            for (HWND tile : g_tiles) {
                if (tile) {
                    RemoveWindowSubclass(tile, TileSubclassProc, 1);
                }
            }
            if (g_folderLabel) {
                RemoveWindowSubclass(g_folderLabel, BreadcrumbSubclassProc, 3);
                g_folderLabel = nullptr;
            }
            if (g_searchEdit) {
                RemoveWindowSubclass(g_searchEdit, SearchEditSubclassProc, 4);
                g_searchEdit = nullptr;
            }
            if (g_breadcrumbMenuMouseHook) {
                UnhookWindowsHookEx(g_breadcrumbMenuMouseHook);
                g_breadcrumbMenuMouseHook = nullptr;
            }
            ClearThumbnailCache();
            if (g_pickerFont) {
                DeleteObject(g_pickerFont);
                g_pickerFont = nullptr;
            }
            if (g_loadingFont) {
                DeleteObject(g_loadingFont);
                g_loadingFont = nullptr;
            }
            if (g_breadcrumbIconFont) {
                DeleteObject(g_breadcrumbIconFont);
                g_breadcrumbIconFont = nullptr;
            }
            if (g_gdiplusToken) {
                Gdiplus::GdiplusShutdown(g_gdiplusToken);
                g_gdiplusToken = 0;
            }
            g_pickerWindow = nullptr;
            return 0;
    }
    return DefWindowProcW(hwnd, message, wParam, lParam);
}

void StopBackgroundPosting() {
    AcquireSRWLockExclusive(&g_backgroundPostLock);
    g_shuttingDown.store(true);
    ReleaseSRWLockExclusive(&g_backgroundPostLock);
}

void FreeQueuedBackgroundResults(HWND window) {
    MSG queued{};
    while (PeekMessageW(&queued, window, kImageListReady,
                        kThumbnailPageReady, PM_REMOVE)) {
        if (queued.message == kImageListReady) {
            delete (ImageScanResult*)queued.lParam;
        } else if (queued.message == kThumbnailPageReady) {
            FreeThumbnailPageResult((ThumbnailPageResult*)queued.lParam);
        }
    }
}

LRESULT CALLBACK HostProc(HWND hwnd, UINT message, WPARAM wParam,
                          LPARAM lParam) {
    if (g_taskbarCreatedMessage && message == g_taskbarCreatedMessage) {
        AddTrayIcon(hwnd);
        return 0;
    }

    switch (message) {
        case WM_TIMER:
            if (wParam == kTrayRetryTimer) {
                AddTrayIcon(hwnd);
                return 0;
            }
            if (wParam == kAutoChangeTimer) {
                if (g_autoChange == 1) {
                    StepImage(1);
                } else if (g_autoChange == 2) {
                    RandomImage();
                }
                return 0;
            }
            break;
        case kImageListReady: {
            std::unique_ptr<ImageScanResult> result(
                (ImageScanResult*)lParam);
            if (result->generation == g_folderGeneration.load()) {
                g_imageScanInProgress = false;
                g_folderUnavailable = result->folderUnavailable;
                g_images = std::move(result->images);
                g_page = 0;
                g_selectedImage = g_images.empty() ? -1 : 0;
                g_currentImage = -1;
                if (!g_lastSelectedPath.empty()) {
                    for (size_t i = 0; i < g_images.size(); ++i) {
                        if (CompareStringOrdinal(g_images[i].c_str(), -1,
                                                 g_lastSelectedPath.c_str(), -1,
                                                 TRUE) == CSTR_EQUAL) {
                            g_selectedImage = (int)i;
                            g_currentImage = (int)i;
                            g_page = PageForImageIndex(i);
                            break;
                        }
                    }
                }
                RebuildSearchResults(false);
            }
            return 0;
        }
        case kThumbnailPageReady: {
            std::unique_ptr<ThumbnailPageResult> result(
                (ThumbnailPageResult*)lParam);
            g_pendingThumbnailPages.erase(
                std::remove_if(
                    g_pendingThumbnailPages.begin(),
                    g_pendingThumbnailPages.end(),
                    [&](const PendingThumbnailPage& pending) {
                        return pending.generation == result->generation &&
                               pending.page == result->page;
                    }),
                g_pendingThumbnailPages.end());

            const std::vector<size_t> desired = DesiredThumbnailPages();
            if (result->generation == g_folderGeneration.load() &&
                result->width == g_tileWidth &&
                result->height == g_tileHeight &&
                result->pageSize == g_pageSize &&
                IsPageInList(desired, result->page)) {
                for (auto it = g_thumbnailCache.begin();
                     it != g_thumbnailCache.end(); ++it) {
                    if (it->page == result->page) {
                        DestroyCachedPage(*it);
                        g_thumbnailCache.erase(it);
                        break;
                    }
                }
                // A page where every picture failed stays uncached, so the
                // next refresh tries it again instead of blank forever.
                const bool anyBitmap = std::any_of(
                    result->bitmaps.begin(), result->bitmaps.end(),
                    [](HBITMAP bitmap) { return bitmap != nullptr; });
                if (!anyBitmap) {
                    FreeThumbnailPageResult(result.release());
                    return 0;
                }
                g_thumbnailCache.push_back(
                    {result->page, std::move(result->bitmaps)});
                RefreshList();
            } else {
                FreeThumbnailPageResult(result.release());
                ScheduleThumbnailWindow();
            }
            return 0;
        }
        case kWallpaperChangeDone:
            g_transitionActive = false;
            if (lParam && !g_transitionCurrentSuperseded &&
                (int)wParam >= 0 && (size_t)wParam < g_images.size() &&
                g_images[(size_t)wParam] == g_transitionPath) {
                g_currentImage = (int)wParam;
                for (HWND tile : g_tiles) {
                    if (tile) {
                        InvalidateRect(tile, nullptr, FALSE);
                    }
                }
            }
            g_transitionCurrentSuperseded = false;
            {
                const auto latest = ReadWallpaperRequest();
                const bool superseded = !latest.path.empty() &&
                    (int)wParam >= 0 && (size_t)wParam < g_images.size() &&
                    latest.path != g_images[(size_t)wParam];
                const int latestIndex = latest.imageIndex;
                g_transitionPath.clear();
                if (superseded && latestIndex >= 0 &&
                    latestIndex < (int)g_images.size()) {
                    StartWallpaperChange(latestIndex);
                }
            }
            return 0;
        case kReloadSettings: {
            const std::wstring folderBefore = g_folder;
            const int sortBefore = g_sortOrder;
            LoadSettings();
            RefreshPickerAppearance(g_pickerWindow);
            LayoutPicker(g_pickerWindow, true);
            if (g_pickerWindow && IsWindowVisible(g_pickerWindow)) {
                PositionPickerWindow(nullptr);
                PositionPickerBackdrop();
            }
            if (!RegisterPickerHotkey(hwnd)) {
                Wh_Log(L"RegisterHotKey failed after settings change");
            }
            if (!RegisterRandomHotkey(hwnd)) {
                Wh_Log(L"RegisterHotKey failed for random wallpaper");
            }
            KillTimer(hwnd, kAutoChangeTimer);
            if (g_autoChange != 0 && g_autoMinutes > 0) {
                SetTimer(hwnd, kAutoChangeTimer,
                         g_autoMinutes * 60 * 1000, nullptr);
            }
            // Only a folder or sort change needs a rescan. Rescanning on
            // every save also wiped the search, selection and picture list.
            if (g_folder != folderBefore || g_sortOrder != sortBefore) {
                StartImageScan();
            }
            return 0;
        }
        case WM_HOTKEY:
            if (wParam == kHotkeyId) {
                TogglePicker();
            } else if (wParam == kRandomHotkeyId) {
                RandomImage();
            }
            return 0;
        case kTrayCallback:
            // Icon version 4: a click sends NIN_SELECT after the button-up, Enter or Space
            // sends NIN_KEYSELECT (sometimes twice), and both the right button and the menu
            // key send WM_CONTEXTMENU. A double click must not open, close and reopen.
            // Without version 4 the shell sends only the plain button messages.
            if (!g_trayVersion4 && LOWORD(lParam) == WM_LBUTTONUP) lParam = NIN_SELECT;
            if (!g_trayVersion4 && LOWORD(lParam) == WM_RBUTTONUP) lParam = WM_CONTEXTMENU;
            if (LOWORD(lParam) == NIN_SELECT || LOWORD(lParam) == NIN_KEYSELECT) {
                static DWORD s_lastTrayToggle = 0;
                const DWORD now = GetTickCount();
                if (s_lastTrayToggle != 0 && now - s_lastTrayToggle < GetDoubleClickTime()) {
                    return 0;
                }
                s_lastTrayToggle = now;
                g_pickerOpenFromTray = LOWORD(lParam) == NIN_SELECT;  // the motion grows from here
                TogglePicker();
            } else if (LOWORD(lParam) == WM_CONTEXTMENU) {
                switch (ShowTrayMenu(hwnd)) {
                    case 1: ShowPicker(); break;
                    case 2: StepImage(-1); break;
                    case 3: StepImage(1); break;
                    case 4:
                        ShowPicker();
                        if (g_pickerWindow)
                            SendMessageW(g_pickerWindow, WM_COMMAND, MAKEWPARAM(kChooseFolder, STN_CLICKED), 0);
                        break;
                    case 5: ::stset::OpenSettingsWindow(); break;
                }
            }
            return 0;
        case WM_MEASUREITEM:
            if (MeasureBreadcrumbMenuItem(hwnd,
                                          (MEASUREITEMSTRUCT*)lParam)) {
                return TRUE;
            }
            break;
        case WM_DRAWITEM: {
            const DRAWITEMSTRUCT* item = (const DRAWITEMSTRUCT*)lParam;
            if (item && item->CtlType == ODT_MENU &&
                DrawBreadcrumbMenuItem(item)) {
                return TRUE;
            }
            break;
        }
        case WM_DESTROY:
            StopBackgroundPosting();
            UnregisterHotKey(hwnd, kHotkeyId);
            UnregisterHotKey(hwnd, kRandomHotkeyId);
            KillTimer(hwnd, kAutoChangeTimer);
            Shell_NotifyIconW(NIM_DELETE, &g_notifyIcon);
            if (g_trayIcon) {
                DestroyIcon(g_trayIcon);
                g_trayIcon = nullptr;
            }
            if (g_pickerWindow) {
                DestroyWindow(g_pickerWindow);
            }
            FreeQueuedBackgroundResults(hwnd);
            g_hostWindow = nullptr;
            PostQuitMessage(0);
            return 0;
    }
    return DefWindowProcW(hwnd, message, wParam, lParam);
}

DWORD WINAPI UiThreadProc(void*) {
    // Keep the fixed-layout picker in 96-DPI logical coordinates. Windows
    // scales this UI for the monitor that displays it, avoiding clipped text
    // and mismatched child sizes on high-DPI and mixed-DPI desktops.
    if (!SetThreadDpiAwarenessContext(
            DPI_AWARENESS_CONTEXT_UNAWARE_GDISCALED)) {
        SetThreadDpiAwarenessContext(DPI_AWARENESS_CONTEXT_UNAWARE);
    }

    INITCOMMONCONTROLSEX controls{sizeof(controls), ICC_LISTVIEW_CLASSES};
    InitCommonControlsEx(&controls);
    ApplyPickerThemeColors();
    g_backgroundBrush = CreateSolidBrush(g_background);
    g_searchBrush = CreateSolidBrush(g_surface);
    WNDCLASSEXW hostClass{sizeof(hostClass)};
    hostClass.lpfnWndProc = HostProc;
    hostClass.hInstance = (HINSTANCE)&__ImageBase;
    hostClass.lpszClassName = kHostWindowClass;
    RegisterClassExW(&hostClass);
    g_taskbarCreatedMessage = RegisterWindowMessageW(L"TaskbarCreated");
    WNDCLASSEXW pickerClass{sizeof(pickerClass)};
    pickerClass.lpfnWndProc = PickerProc;
    pickerClass.style = CS_DROPSHADOW;
    pickerClass.hInstance = (HINSTANCE)&__ImageBase;
    pickerClass.hCursor = LoadCursor(nullptr, IDC_ARROW);
    pickerClass.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1);
    pickerClass.lpszClassName = kWindowClass;
    RegisterClassExW(&pickerClass);

    WNDCLASSEXW backdropClass{sizeof(backdropClass)};
    backdropClass.lpfnWndProc = PickerBackdropProc;
    backdropClass.hInstance = (HINSTANCE)&__ImageBase;
    backdropClass.lpszClassName = kBackdropWindowClass;
    RegisterClassExW(&backdropClass);

    WNDCLASSEXW ringClass{sizeof(ringClass)};
    ringClass.lpfnWndProc = PickerRingProc;
    ringClass.hInstance = (HINSTANCE)&__ImageBase;
    ringClass.lpszClassName = kRingWindowClass;
    RegisterClassExW(&ringClass);

    WNDCLASSEXW animClass{sizeof(animClass)};
    animClass.lpfnWndProc = PickerRingProc;  // click-through, never activates
    animClass.hInstance = (HINSTANCE)&__ImageBase;
    animClass.lpszClassName = kAnimWindowClass;
    RegisterClassExW(&animClass);

    g_hostWindow = CreateWindowExW(WS_EX_TOOLWINDOW,
        hostClass.lpszClassName, L"", WS_POPUP,
        0, 0, 0, 0, nullptr, nullptr, hostClass.hInstance, nullptr);
    if (g_hostWindow) {
        g_pickerWindow = CreateWindowExW(WS_EX_TOOLWINDOW,
            kWindowClass, L"Wallpaper switcher",
            WS_POPUP | WS_CLIPCHILDREN,
            CW_USEDEFAULT, CW_USEDEFAULT, 560, 360, nullptr, nullptr,
            pickerClass.hInstance, nullptr);
        if (g_pickerWindow) {
            g_pickerBackdropWindow = CreateWindowExW(
                WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE,
                kBackdropWindowClass, L"", WS_POPUP,
                CW_USEDEFAULT, CW_USEDEFAULT, 1, 1, nullptr, nullptr,
                pickerClass.hInstance, nullptr);
            if (g_pickerBackdropWindow) {
                const COLORREF noBorder = 0xfffffffeu;
                DwmSetWindowAttribute(
                    g_pickerBackdropWindow,
                    static_cast<DWMWINDOWATTRIBUTE>(34),
                    &noBorder, sizeof(noBorder));
            }
            // Owned by the picker, so it always stays above it.
            g_pickerRingWindow = CreateWindowExW(
                WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_NOACTIVATE |
                    WS_EX_TOOLWINDOW,
                kRingWindowClass, L"", WS_POPUP, 0, 0, 1, 1,
                g_pickerWindow, nullptr, pickerClass.hInstance, nullptr);
            if (g_pickerRingWindow) {
                const DWORD noRounding = 1;  // DWMWCP_DONOTROUND
                DwmSetWindowAttribute(g_pickerRingWindow, 33, &noRounding,
                                      sizeof(noRounding));
                const COLORREF noBorder = 0xfffffffeu;
                DwmSetWindowAttribute(
                    g_pickerRingWindow,
                    static_cast<DWMWINDOWATTRIBUTE>(34),
                    &noBorder, sizeof(noBorder));
            }
            g_pickerAnimWindow = CreateWindowExW(
                WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_NOACTIVATE |
                    WS_EX_TOOLWINDOW,
                kAnimWindowClass, L"", WS_POPUP, 0, 0, 1, 1,
                g_pickerWindow, nullptr, pickerClass.hInstance, nullptr);
            if (g_pickerAnimWindow) {
                const DWORD noRounding = 1;  // DWMWCP_DONOTROUND
                DwmSetWindowAttribute(g_pickerAnimWindow, 33, &noRounding,
                                      sizeof(noRounding));
                const COLORREF noBorder = 0xfffffffeu;
                DwmSetWindowAttribute(
                    g_pickerAnimWindow,
                    static_cast<DWMWINDOWATTRIBUTE>(34),
                    &noBorder, sizeof(noBorder));
            }
            StylePickerWindow(g_pickerWindow);
            ApplyPickerMaterial(g_pickerWindow);
        }
        AddTrayIcon(g_hostWindow);
        if (!RegisterPickerHotkey(g_hostWindow)) {
            Wh_Log(L"RegisterHotKey failed; tray icon remains available");
        }
        if (!RegisterRandomHotkey(g_hostWindow)) {
            Wh_Log(L"RegisterHotKey failed for random wallpaper");
        }
        KillTimer(g_hostWindow, kAutoChangeTimer);
        if (g_autoChange != 0 && g_autoMinutes > 0) {
            SetTimer(g_hostWindow, kAutoChangeTimer,
                     g_autoMinutes * 60 * 1000, nullptr);
        }
    }
    SetEvent(g_readyEvent);

    MSG message{};
    while (GetMessageW(&message, nullptr, 0, 0) > 0) {
        TranslateMessage(&message);
        DispatchMessageW(&message);
    }
    if (g_hostWindow) {
        DestroyWindow(g_hostWindow);
        g_hostWindow = nullptr;
    }
    WaitForBackgroundThreads();
    if (g_backgroundBrush) {
        DeleteObject(g_backgroundBrush);
        g_backgroundBrush = nullptr;
    }
    if (g_searchBrush) {
        DeleteObject(g_searchBrush);
        g_searchBrush = nullptr;
    }
    UnregisterClassW(kWindowClass, (HINSTANCE)&__ImageBase);
    UnregisterClassW(kBackdropWindowClass, (HINSTANCE)&__ImageBase);
    UnregisterClassW(kRingWindowClass, (HINSTANCE)&__ImageBase);
    UnregisterClassW(kAnimWindowClass, (HINSTANCE)&__ImageBase);
    UnregisterClassW(kHostWindowClass, (HINSTANCE)&__ImageBase);
    return 0;
}

}

void Stop();

BOOL Start() {
    g_shuttingDown.store(false);
    g_userStorageSuffix = GetCurrentUserStorageSuffix();
    if (g_userStorageSuffix.empty()) {
        Wh_Log(L"Unable to resolve current user SID; per-user picker state will not be persisted");
    }
    LoadSettings();
    g_readyEvent = CreateEventW(nullptr, TRUE, FALSE, nullptr);
    if (!g_readyEvent) {
        return FALSE;
    }
    g_uiThread = CreateThread(nullptr, 0, UiThreadProc, nullptr, 0,
                              &g_uiThreadId);
    if (!g_uiThread) {
        CloseHandle(g_readyEvent);
        g_readyEvent = nullptr;
        return FALSE;
    }
    if (WaitForSingleObject(g_readyEvent, 5000) != WAIT_OBJECT_0 ||
        !g_hostWindow || !g_pickerWindow) {
        Stop();
        return FALSE;
    }
    return TRUE;
}

void SettingsChanged() {
    if (g_hostWindow) {
        PostMessageW(g_hostWindow, kReloadSettings, 0, 0);
    }
}

void Stop() {
    StopBackgroundPosting();
    if (g_hostWindow) {
        PostMessageW(g_hostWindow, WM_CLOSE, 0, 0);
    }
    if (g_uiThreadId) {
        PostThreadMessageW(g_uiThreadId, WM_QUIT, 0, 0);
    }
    if (g_uiThread) {
        if (WaitForSingleObject(g_uiThread, 15000) != WAIT_OBJECT_0)
            Wh_Log(L"Wallpaper switcher: picker thread did not stop in 15 s");
        CloseHandle(g_uiThread);
        g_uiThread = nullptr;
    }
    if (g_wallpaperThread) {
        if (WaitForSingleObject(g_wallpaperThread, 15000) != WAIT_OBJECT_0)
            Wh_Log(L"Wallpaper switcher: change thread did not stop in 15 s");
        CloseHandle(g_wallpaperThread);
        g_wallpaperThread = nullptr;
    }
    if (g_readyEvent) {
        CloseHandle(g_readyEvent);
        g_readyEvent = nullptr;
    }
}
}  // namespace switcher

// ---------------------------------------------------------------------------
// Module: desktop (desktop icon grid and accent tint)
// Desktop grid, inspired by Overhauled Desktop Grid by IMiloDev.
// Desktop icon tint, inspired by Desktop Icon Accent Tint by emcropy.
// Runs in the Explorer process that owns the desktop.
// ---------------------------------------------------------------------------
namespace desktopicons {

constexpr UINT kGridSubclassId = 0x44574B31;  // DWK1
constexpr UINT kTintSubclassId = 0x44574B32;  // DWK2
constexpr UINT_PTR kAttachTimer = 0xD701;
constexpr UINT_PTR kGridTickTimer = 0xD702;
constexpr UINT_PTR kSettleTimer = 0xD703;
constexpr UINT_PTR kTintRefreshTimer = 0xD704;
constexpr UINT_PTR kSnapDelayTimer = 0xD705;
constexpr UINT kAttachRetryMs = 2000;
constexpr UINT kTintRefreshMs = 2000;

HWND g_listView = nullptr;
HWND g_messageWindow = nullptr;
bool g_running = false;

POINT MessagePoint(LPARAM lParam) {
    return {(int)(short)LOWORD(lParam), (int)(short)HIWORD(lParam)};
}

// The desktop's icon list. Explorer keeps it in SHELLDLL_DefView, under Progman or
// a WorkerW depending on the Windows build.
HWND FindDesktopListView() {
    HWND shellView = nullptr;
    HWND progman = FindWindowW(L"Progman", nullptr);
    if (progman) {
        shellView = FindWindowExW(progman, nullptr, L"SHELLDLL_DefView", nullptr);
    }
    if (!shellView) {
        HWND worker = nullptr;
        while (!shellView &&
               (worker = FindWindowExW(nullptr, worker, L"WorkerW", nullptr))) {
            shellView =
                FindWindowExW(worker, nullptr, L"SHELLDLL_DefView", nullptr);
        }
    }
    return shellView
               ? FindWindowExW(shellView, nullptr, L"SysListView32", nullptr)
               : nullptr;
}

// ---- Desktop grid ---------------------------------------------------------

namespace grid {

bool g_attached = false;
bool g_enabled = false;
bool g_animate = true;
int g_cellSize = 96;
int g_opacity = 35;
int g_snapRadius = 48;
int g_settleMs = 180;
int g_tilt = 6;

HWND g_view = nullptr;
bool g_tracking = false;
bool g_dragging = false;
int g_item = -1;
POINT g_dragStart{};  // screen
POINT g_dragPoint{};  // client
POINT g_anchor{};     // item position when the drag started
SIZE g_iconSize{};
bool g_autoArrangeWarned = false;

bool g_settling = false;
POINT g_settleFrom{};
POINT g_settleTo{};
ULONGLONG g_settleStart = 0;

void LoadSettings() {
    g_enabled = Wh_GetIntSetting(L"desktopGrid.enabled") != 0;
    const int cell = Wh_GetIntSetting(L"desktopGrid.cellSize");
    g_cellSize = cell ? std::clamp(cell, 48, 256) : 96;
    const int opacity = Wh_GetIntSetting(L"desktopGrid.gridOpacity");
    g_opacity = opacity > 0 ? std::clamp(opacity, 0, 100) : 35;
    const int radius = Wh_GetIntSetting(L"desktopGrid.snapRadius");
    g_snapRadius = radius ? std::clamp(radius, 16, 200) : 48;
    const int settle = Wh_GetIntSetting(L"desktopGrid.settleDuration");
    g_settleMs = settle > 0 ? std::clamp(settle, 0, 600) : 180;
    const int tilt = Wh_GetIntSetting(L"desktopGrid.tiltAmount");
    g_tilt = tilt > 0 ? std::clamp(tilt, 0, 20) : 6;
    g_animate = Wh_GetIntSetting(L"desktopGrid.animations") != 0;
}

double EaseOutBack(double t) {
    constexpr double c1 = 1.70158;
    constexpr double c3 = c1 + 1.0;
    const double p = t - 1.0;
    return 1.0 + c3 * p * p * p + c1 * p * p;
}

HICON ItemIcon(int item) {
    if (!g_view || item < 0) {
        return nullptr;
    }
    LVITEM info{};
    info.mask = LVIF_IMAGE;
    info.iItem = item;
    if (!SendMessageW(g_view, LVM_GETITEMW, 0, (LPARAM)&info)) {
        return nullptr;
    }
    HIMAGELIST images = ListView_GetImageList(g_view, LVSIL_NORMAL);
    if (!images) {
        return nullptr;
    }
    return ImageList_GetIcon(images, info.iImage, ILD_TRANSPARENT);
}

// Nearest grid point to where the icon would land, in listview coordinates.
POINT NearestCell() {
    POINT result = g_anchor;
    if (g_cellSize <= 0) {
        return result;
    }
    const int iconLeft = g_dragPoint.x - (int)g_iconSize.cx / 2;
    const int iconTop = g_dragPoint.y - (int)g_iconSize.cy / 2;
    const int column =
        (int)std::lround((iconLeft - g_anchor.x) / (double)g_cellSize);
    const int row =
        (int)std::lround((iconTop - g_anchor.y) / (double)g_cellSize);
    result.x = g_anchor.x + column * g_cellSize;
    result.y = g_anchor.y + row * g_cellSize;
    return result;
}

double DistanceToCell(const POINT& cell) {
    const double centerX = cell.x + g_iconSize.cx / 2.0;
    const double centerY = cell.y + g_iconSize.cy / 2.0;
    return std::hypot((double)g_dragPoint.x - centerX,
                      (double)g_dragPoint.y - centerY);
}

// The dotted grid and the highlighted drop point, drawn over the icons while a
// drag is in progress.
void PaintGrid(HDC targetDc) {
    if (g_item < 0 || g_cellSize <= 0 || g_snapRadius <= 0) {
        return;
    }
    const POINT target = NearestCell();
    const int radius = g_snapRadius;
    const int pad = 10;
    const int size = radius * 2 + g_cellSize + pad * 2;
    const int left = g_dragPoint.x - size / 2;
    const int top = g_dragPoint.y - size / 2;

    BITMAPINFO info{};
    info.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    info.bmiHeader.biWidth = size;
    info.bmiHeader.biHeight = -size;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HBITMAP dib = CreateDIBSection(targetDc, &info, DIB_RGB_COLORS, &bits,
                                  nullptr, 0);
    if (!dib || !bits) {
        if (dib) {
            DeleteObject(dib);
        }
        return;
    }
    HDC dc = CreateCompatibleDC(targetDc);
    if (!dc) {
        DeleteObject(dib);
        return;
    }
    HGDIOBJ oldBitmap = SelectObject(dc, dib);

    HBRUSH dotBrush = CreateSolidBrush(RGB(0xF5, 0xF5, 0xFF));
    HGDIOBJ oldBrush = SelectObject(dc, dotBrush);
    for (int row = -2; row <= 2; ++row) {
        for (int column = -2; column <= 2; ++column) {
            POINT cell = {target.x + column * g_cellSize,
                          target.y + row * g_cellSize};
            if (DistanceToCell(cell) > radius) {
                continue;
            }
            const int x = cell.x + (int)g_iconSize.cx / 2 - left;
            const int y = cell.y + (int)g_iconSize.cy / 2 - top;
            Ellipse(dc, x - 3, y - 3, x + 4, y + 4);
        }
    }
    HPEN pen = CreatePen(PS_SOLID, 1, RGB(0x89, 0xB4, 0xFA));
    HGDIOBJ oldPen = SelectObject(dc, pen);
    SelectObject(dc, GetStockObject(NULL_BRUSH));
    RoundRect(dc, target.x - left - 3, target.y - top - 3,
              target.x - left + g_cellSize + 3, target.y - top + g_cellSize + 3,
              10, 10);
    SelectObject(dc, oldPen);
    SelectObject(dc, oldBrush);
    DeleteObject(pen);
    DeleteObject(dotBrush);

    // GDI left every pixel's alpha at zero. Give each drawn pixel an alpha from
    // its brightness, then premultiply, so AlphaBlend fades the whole overlay.
    DWORD* pixels = (DWORD*)bits;
    for (int i = 0; i < size * size; ++i) {
        const DWORD pixel = pixels[i];
        const DWORD red = (pixel >> 16) & 0xFF;
        const DWORD green = (pixel >> 8) & 0xFF;
        const DWORD blue = pixel & 0xFF;
        DWORD brightest = std::max({red, green, blue});
        if (!brightest) {
            continue;
        }
        const DWORD alpha = brightest * (DWORD)g_opacity / 100;
        pixels[i] = (alpha << 24) | ((red * alpha / 255) << 16) |
                    ((green * alpha / 255) << 8) | (blue * alpha / 255);
    }
    BLENDFUNCTION blend{AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
    AlphaBlend(targetDc, left, top, size, size, dc, 0, 0, size, size, blend);

    SelectObject(dc, oldBitmap);
    DeleteDC(dc);
    DeleteObject(dib);
}

// A flattened copy of the icon that stands back up as the icon lands.
void PaintTilt(HDC dc) {
    if (!g_settling || g_tilt <= 0 || g_item < 0) {
        return;
    }
    RECT iconRect{};
    iconRect.left = LVIR_ICON;
    if (!SendMessageW(g_view, LVM_GETITEMRECT, (WPARAM)g_item,
                      (LPARAM)&iconRect)) {
        return;
    }
    const int width = iconRect.right - iconRect.left;
    const int height = iconRect.bottom - iconRect.top;
    if (width <= 0 || height <= 0) {
        return;
    }
    const double elapsed =
        (double)(GetTickCount64() - g_settleStart) / std::max(1, g_settleMs);
    const double t = std::clamp(elapsed, 0.0, 1.0);
    const double squash = 1.0 - (g_tilt / 20.0) * (1.0 - t);
    const int drawHeight = std::max(1, (int)std::lround(height * squash));
    HICON icon = ItemIcon(g_item);
    if (!icon) {
        return;
    }
    DrawIconEx(dc, iconRect.left, iconRect.bottom - drawHeight, icon, width,
               drawHeight, 0, nullptr, DI_NORMAL);
    DestroyIcon(icon);
}

void BeginSnap(HWND hwnd) {
    if (g_item < 0) {
        return;
    }
    if (GetWindowLongPtrW(g_view, GWL_STYLE) & LVS_AUTOARRANGE) {
        if (!g_autoArrangeWarned) {
            g_autoArrangeWarned = true;
            Wh_Log(L"Desktop grid: Auto arrange icons is on, so the icon "
                   L"positions are left to Explorer");
        }
        return;
    }
    POINT position{};
    if (!SendMessageW(g_view, LVM_GETITEMPOSITION, (WPARAM)g_item,
                      (LPARAM)&position)) {
        return;
    }
    const POINT target = NearestCell();
    if (DistanceToCell(target) > g_snapRadius) {
        return;
    }
    if (target.x == position.x && target.y == position.y) {
        return;
    }
    if (!g_animate || g_settleMs <= 0) {
        SendMessageW(g_view, LVM_SETITEMPOSITION, (WPARAM)g_item,
                     MAKELPARAM(target.x, target.y));
        return;
    }
    g_settleFrom = position;
    g_settleTo = target;
    g_settleStart = GetTickCount64();
    g_settling = true;
    SetTimer(hwnd, kSettleTimer, 15, nullptr);
}

// Explorer applies the dropped position itself. Waiting a moment lets it finish
// before the icon is read and settled onto the grid.
void BeginSnapSoon(HWND hwnd) {
    SetTimer(hwnd, kSnapDelayTimer, 90, nullptr);
}

void FinishDrag(HWND hwnd, bool snap) {
    KillTimer(hwnd, kGridTickTimer);
    if (g_dragging && snap) {
        BeginSnapSoon(hwnd);
    }
    g_tracking = false;
    g_dragging = false;
    InvalidateRect(hwnd, nullptr, FALSE);
}

void Reset(HWND hwnd) {
    if (hwnd) {
        KillTimer(hwnd, kGridTickTimer);
        KillTimer(hwnd, kSettleTimer);
        KillTimer(hwnd, kSnapDelayTimer);
    }
    g_tracking = false;
    g_dragging = false;
    g_settling = false;
    g_item = -1;
}

LRESULT CALLBACK SubclassProc(HWND hwnd, UINT message, WPARAM wParam,
                              LPARAM lParam, UINT_PTR, DWORD_PTR) {
    switch (message) {
        case WM_LBUTTONDOWN: {
            if (!g_tracking && !g_settling) {
                LVHITTESTINFO hit{};
                hit.pt = MessagePoint(lParam);
                if (SendMessageW(hwnd, LVM_HITTEST, 0, (LPARAM)&hit) >= 0) {
                    g_item = hit.iItem;
                    g_dragStart = hit.pt;
                    ClientToScreen(hwnd, &g_dragStart);
                    g_dragPoint = hit.pt;
                    POINT position{};
                    if (SendMessageW(hwnd, LVM_GETITEMPOSITION,
                                     (WPARAM)g_item, (LPARAM)&position)) {
                        g_anchor = position;
                    } else {
                        g_anchor = hit.pt;
                    }
                    RECT iconRect{};
                    iconRect.left = LVIR_ICON;
                    if (SendMessageW(hwnd, LVM_GETITEMRECT, (WPARAM)g_item,
                                     (LPARAM)&iconRect)) {
                        g_iconSize = {iconRect.right - iconRect.left,
                                      iconRect.bottom - iconRect.top};
                    }
                    g_tracking = true;
                    SetTimer(hwnd, kGridTickTimer, 25, nullptr);
                }
            }
            return DefSubclassProc(hwnd, message, wParam, lParam);
        }
        case WM_MOUSEMOVE: {
            if (g_tracking) {
                g_dragPoint = MessagePoint(lParam);
                POINT screen = g_dragPoint;
                ClientToScreen(hwnd, &screen);
                if (!g_dragging &&
                    (std::abs(screen.x - g_dragStart.x) > 4 ||
                     std::abs(screen.y - g_dragStart.y) > 4)) {
                    g_dragging = true;
                }
                if (g_dragging) {
                    InvalidateRect(hwnd, nullptr, FALSE);
                }
            }
            return DefSubclassProc(hwnd, message, wParam, lParam);
        }
        case WM_LBUTTONUP: {
            const LRESULT result =
                DefSubclassProc(hwnd, message, wParam, lParam);
            if (g_tracking) {
                FinishDrag(hwnd, true);
            }
            return result;
        }
        case WM_TIMER: {
            if (wParam == kGridTickTimer && g_tracking) {
                POINT screen{};
                GetCursorPos(&screen);
                const bool down =
                    (GetKeyState(VK_LBUTTON) & 0x8000) != 0;
                POINT client = screen;
                ScreenToClient(hwnd, &client);
                if (!down) {
                    FinishDrag(hwnd, true);
                } else {
                    g_dragPoint = client;
                    if (!g_dragging &&
                        (std::abs(screen.x - g_dragStart.x) > 4 ||
                         std::abs(screen.y - g_dragStart.y) > 4)) {
                        g_dragging = true;
                    }
                    if (g_dragging) {
                        InvalidateRect(hwnd, nullptr, FALSE);
                    }
                }
                return 0;
            }
            if (wParam == kSnapDelayTimer) {
                KillTimer(hwnd, kSnapDelayTimer);
                BeginSnap(hwnd);
                return 0;
            }
            if (wParam == kSettleTimer && g_settling) {
                const double elapsed =
                    (double)(GetTickCount64() - g_settleStart) /
                    std::max(1, g_settleMs);
                const double t = std::clamp(elapsed, 0.0, 1.0);
                const double eased = EaseOutBack(t);
                const int x = (int)std::lround(
                    g_settleFrom.x + (g_settleTo.x - g_settleFrom.x) * eased);
                const int y = (int)std::lround(
                    g_settleFrom.y + (g_settleTo.y - g_settleFrom.y) * eased);
                SendMessageW(hwnd, LVM_SETITEMPOSITION, (WPARAM)g_item,
                             MAKELPARAM(x, y));
                InvalidateRect(hwnd, nullptr, FALSE);
                if (t >= 1.0) {
                    KillTimer(hwnd, kSettleTimer);
                    g_settling = false;
                }
                return 0;
            }
            break;
        }
        case WM_PAINT: {
            const LRESULT result =
                DefSubclassProc(hwnd, message, wParam, lParam);
            HDC dc = GetDC(hwnd);
            if (dc) {
                if (g_dragging) {
                    PaintGrid(dc);
                }
                PaintTilt(dc);
                ReleaseDC(hwnd, dc);
            }
            return result;
        }
        case WM_NCDESTROY: {
            RemoveWindowSubclass(hwnd, SubclassProc, kGridSubclassId);
            Reset(hwnd);
            g_attached = false;
            g_view = nullptr;
            return DefSubclassProc(hwnd, message, wParam, lParam);
        }
        default:
            break;
    }
    return DefSubclassProc(hwnd, message, wParam, lParam);
}

void Attach(HWND view) {
    g_view = view;
    LoadSettings();
    if (!g_enabled || g_attached) {
        return;
    }
    if (SetWindowSubclass(view, SubclassProc, kGridSubclassId, 0)) {
        g_attached = true;
    }
}

void Detach() {
    if (g_view) {
        Reset(g_view);
        if (g_attached) {
            RemoveWindowSubclass(g_view, SubclassProc, kGridSubclassId);
        }
    }
    g_attached = false;
    g_view = nullptr;
}

void ApplySettings() {
    LoadSettings();
    if (g_enabled && !g_attached && g_view) {
        Attach(g_view);
    } else if (!g_enabled && g_attached) {
        Detach();
    }
}

}  // namespace grid

// ---- Desktop icon tint ----------------------------------------------------

namespace tint {

bool g_enabled = false;
int g_strength = 70;
int g_opacity = 100;
bool g_hideLabels = false;
bool g_useAccent = true;
COLORREF g_customColor = RGB(0x89, 0xB4, 0xFA);

HWND g_view = nullptr;
HIMAGELIST g_original = nullptr;
HIMAGELIST g_tinted = nullptr;
bool g_applied = false;
bool g_labelsHidden = false;
int g_sourceCount = 0;
COLORREF g_color = RGB(0x89, 0xB4, 0xFA);

void LoadSettings() {
    g_enabled = Wh_GetIntSetting(L"iconTint.enabled") != 0;
    const int strength = Wh_GetIntSetting(L"iconTint.strength");
    g_strength = strength > 0 ? std::clamp(strength, 0, 100) : 70;
    const int opacity = Wh_GetIntSetting(L"iconTint.opacity");
    g_opacity = opacity > 0 ? std::clamp(opacity, 0, 100) : 100;
    g_hideLabels = Wh_GetIntSetting(L"iconTint.hideLabels") != 0;
    PCWSTR sourceSetting = Wh_GetStringSetting(L"iconTint.colorSource");
    const std::wstring source = sourceSetting ? sourceSetting : L"accent";
    if (sourceSetting) {
        Wh_FreeStringSetting(sourceSetting);
    }
    g_useAccent = _wcsicmp(source.c_str(), L"custom") != 0;
    PCWSTR colorSetting = Wh_GetStringSetting(L"iconTint.customColor");
    std::wstring colorText = colorSetting ? colorSetting : L"";
    if (colorSetting) {
        Wh_FreeStringSetting(colorSetting);
    }
    if (colorText.size() == 7 && colorText[0] == L'#') {
        unsigned int value = 0;
        bool valid = true;
        for (size_t i = 1; i < colorText.size(); ++i) {
            const wchar_t c = colorText[i];
            int digit = -1;
            if (c >= L'0' && c <= L'9') {
                digit = c - L'0';
            } else if (c >= L'a' && c <= L'f') {
                digit = c - L'a' + 10;
            } else if (c >= L'A' && c <= L'F') {
                digit = c - L'A' + 10;
            }
            if (digit < 0) {
                valid = false;
                break;
            }
            value = value * 16 + (unsigned int)digit;
        }
        if (valid) {
            g_customColor = RGB((value >> 16) & 0xFF, (value >> 8) & 0xFF,
                                value & 0xFF);
        }
    }
}

COLORREF AccentColor() {
    DWORD argb = 0;
    BOOL opaque = FALSE;
    if (SUCCEEDED(DwmGetColorizationColor(&argb, &opaque))) {
        return RGB((argb >> 16) & 0xFF, (argb >> 8) & 0xFF, argb & 0xFF);
    }
    return RGB(0x89, 0xB4, 0xFA);
}

// Draws the icon once into a 32-bit buffer, leans every pixel towards the tint
// colour by the strength, scales its alpha by the opacity and hands back a new
// icon. Shading and transparency survive because the alpha channel is kept.
HICON TintIcon(HICON icon, int width, int height) {
    BITMAPINFO info{};
    info.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    info.bmiHeader.biWidth = width;
    info.bmiHeader.biHeight = -height;
    info.bmiHeader.biPlanes = 1;
    info.bmiHeader.biBitCount = 32;
    info.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HDC screen = GetDC(nullptr);
    if (!screen) {
        return nullptr;
    }
    HBITMAP dib = CreateDIBSection(screen, &info, DIB_RGB_COLORS, &bits, nullptr,
                                  0);
    HDC dc = CreateCompatibleDC(screen);
    HICON result = nullptr;
    if (dib && bits && dc) {
        HGDIOBJ oldBitmap = SelectObject(dc, dib);
        if (DrawIconEx(dc, 0, 0, icon, width, height, 0, nullptr, DI_NORMAL)) {
            DWORD* pixels = (DWORD*)bits;
            // Old-style icons carry no alpha channel, only a mask. For those,
            // anything that is not black counts as solid.
            bool anyAlpha = false;
            for (int i = 0; i < width * height && !anyAlpha; ++i) {
                anyAlpha = (pixels[i] >> 24) != 0;
            }
            const int tintRed = GetRValue(g_color);
            const int tintGreen = GetGValue(g_color);
            const int tintBlue = GetBValue(g_color);
            for (int i = 0; i < width * height; ++i) {
                const DWORD pixel = pixels[i];
                DWORD alpha = anyAlpha ? pixel >> 24
                                       : ((pixel & 0x00FFFFFF) ? 255 : 0);
                if (!alpha) {
                    continue;
                }
                // The icon is premultiplied: undo it, mix, then put it back.
                int red = (int)(((pixel >> 16) & 0xFF) * 255 / alpha);
                int green = (int)(((pixel >> 8) & 0xFF) * 255 / alpha);
                int blue = (int)((pixel & 0xFF) * 255 / alpha);
                red = std::min(255, (red * (100 - g_strength) +
                                     tintRed * g_strength) /
                                        100);
                green = std::min(255, (green * (100 - g_strength) +
                                       tintGreen * g_strength) /
                                          100);
                blue = std::min(255, (blue * (100 - g_strength) +
                                      tintBlue * g_strength) /
                                         100);
                alpha = alpha * (DWORD)g_opacity / 100;
                pixels[i] = (alpha << 24) |
                            (((DWORD)red * alpha / 255) << 16) |
                            (((DWORD)green * alpha / 255) << 8) |
                            ((DWORD)blue * alpha / 255);
            }
            HBITMAP mask = CreateBitmap(width, height, 1, 1, nullptr);
            if (mask) {
                ICONINFO iconInfo{TRUE, 0, 0, mask, dib};
                result = CreateIconIndirect(&iconInfo);
                DeleteObject(mask);
            }
        }
        SelectObject(dc, oldBitmap);
    }
    if (dc) {
        DeleteDC(dc);
    }
    if (dib) {
        DeleteObject(dib);
    }
    ReleaseDC(nullptr, screen);
    return result;
}

bool BuildTintedList() {
    int width = 0;
    int height = 0;
    if (!ImageList_GetIconSize(g_original, &width, &height) || width <= 0 ||
        height <= 0) {
        return false;
    }
    const int count = ImageList_GetImageCount(g_original);
    g_tinted = ImageList_Create(width, height, ILC_COLOR32,
                                count ? count : 1, count ? count : 1);
    if (!g_tinted) {
        return false;
    }
    for (int i = 0; i < count; ++i) {
        HICON icon = ImageList_GetIcon(g_original, i, ILD_TRANSPARENT);
        if (!icon) {
            continue;
        }
        HICON tinted = TintIcon(icon, width, height);
        // Every source image gets a slot, tinted or not, so indices never shift.
        ImageList_ReplaceIcon(g_tinted, -1, tinted ? tinted : icon);
        if (tinted) {
            DestroyIcon(tinted);
        }
        DestroyIcon(icon);
    }
    return true;
}

void Remove();

void Apply() {
    if (!g_view) {
        return;
    }
    Remove();
    g_original = ListView_GetImageList(g_view, LVSIL_NORMAL);
    if (!g_original) {
        return;
    }
    g_color = g_useAccent ? AccentColor() : g_customColor;
    if (!BuildTintedList()) {
        g_original = nullptr;
        return;
    }
    ListView_SetImageList(g_view, g_tinted, LVSIL_NORMAL);
    g_sourceCount = ImageList_GetImageCount(g_original);
    g_applied = true;
    if (g_hideLabels) {
        ListView_SetExtendedListViewStyle(
            g_view, ListView_GetExtendedListViewStyle(g_view) |
                        LVS_EX_HIDELABELS);
        g_labelsHidden = true;
    }
    SetTimer(g_view, kTintRefreshTimer, kTintRefreshMs, nullptr);
}

void Remove() {
    if (g_view) {
        KillTimer(g_view, kTintRefreshTimer);
        if (g_labelsHidden) {
            ListView_SetExtendedListViewStyle(
                g_view, ListView_GetExtendedListViewStyle(g_view) &
                            ~LVS_EX_HIDELABELS);
            g_labelsHidden = false;
        }
        if (g_applied && g_original) {
            ListView_SetImageList(g_view, g_original, LVSIL_NORMAL);
        }
    }
    if (g_tinted) {
        ImageList_Destroy(g_tinted);
        g_tinted = nullptr;
    }
    g_original = nullptr;
    g_applied = false;
}

// New desktop icons and a changed accent both mean the copy is out of date.
void Refresh() {
    if (!g_applied || !g_original) {
        return;
    }
    if (ImageList_GetImageCount(g_original) != g_sourceCount ||
        (g_useAccent && AccentColor() != g_color)) {
        Apply();
    }
}

LRESULT CALLBACK SubclassProc(HWND hwnd, UINT message, WPARAM wParam,
                              LPARAM lParam, UINT_PTR, DWORD_PTR) {
    if (message == WM_TIMER && wParam == kTintRefreshTimer) {
        Refresh();
        return 0;
    }
    if (message == WM_NCDESTROY) {
        RemoveWindowSubclass(hwnd, SubclassProc, kTintSubclassId);
        Remove();
        g_view = nullptr;
    }
    return DefSubclassProc(hwnd, message, wParam, lParam);
}

void Attach(HWND view) {
    g_view = view;
    LoadSettings();
    if (!g_enabled) {
        return;
    }
    SetWindowSubclass(view, SubclassProc, kTintSubclassId, 0);
    Apply();
}

void Detach() {
    if (g_view) {
        Remove();
        RemoveWindowSubclass(g_view, SubclassProc, kTintSubclassId);
    }
    g_view = nullptr;
}

void ApplySettings() {
    LoadSettings();
    if (g_enabled && g_view) {
        Apply();
    } else if (!g_enabled && g_applied) {
        Remove();
    }
}

}  // namespace tint

void TryAttach() {
    if (g_listView) {
        return;
    }
    HWND view = FindDesktopListView();
    if (!view) {
        return;
    }
    g_listView = view;
    KillTimer(g_messageWindow, kAttachTimer);
    grid::Attach(view);
    tint::Attach(view);
    Wh_Log(L"Desktop icons: attached to %p", view);
}

LRESULT CALLBACK MessageWindowProc(HWND hwnd, UINT message, WPARAM wParam,
                                   LPARAM lParam) {
    if (message == WM_TIMER && wParam == kAttachTimer) {
        TryAttach();
        return 0;
    }
    return DefWindowProcW(hwnd, message, wParam, lParam);
}

bool Start() {
    if (g_running) {
        return true;
    }
    constexpr PCWSTR kHostClass = L"SeamlessWallpaperDesktopIconsHost";
    WNDCLASSW windowClass{};
    windowClass.lpfnWndProc = MessageWindowProc;
    windowClass.hInstance = (HINSTANCE)&__ImageBase;
    windowClass.lpszClassName = kHostClass;
    if (!RegisterClassW(&windowClass) &&
        GetLastError() != ERROR_CLASS_ALREADY_EXISTS) {
        return false;
    }
    g_messageWindow = CreateWindowExW(0, kHostClass, L"", 0, 0, 0, 0, 0,
                                     HWND_MESSAGE, nullptr,
                                     (HINSTANCE)&__ImageBase, nullptr);
    if (!g_messageWindow) {
        return false;
    }
    g_running = true;
    TryAttach();
    if (!g_listView) {
        // The desktop view can appear after the mod loads.
        SetTimer(g_messageWindow, kAttachTimer, kAttachRetryMs, nullptr);
    }
    return true;
}

void Stop() {
    if (!g_running) {
        return;
    }
    if (g_messageWindow) {
        KillTimer(g_messageWindow, kAttachTimer);
    }
    if (g_listView) {
        grid::Detach();
        tint::Detach();
        g_listView = nullptr;
    }
    if (g_messageWindow) {
        DestroyWindow(g_messageWindow);
        g_messageWindow = nullptr;
    }
    UnregisterClassW(L"SeamlessWallpaperDesktopIconsHost",
                     (HINSTANCE)&__ImageBase);
    g_running = false;
}

void SettingsChanged() {
    grid::ApplySettings();
    tint::ApplySettings();
}

}  // namespace desktopicons

////////////////////////////////////////////////////////////////////////////////
// Suite glue: decides which module runs in which process.
//
//   LogonUI.exe, LockApp.exe  -> lockScreen (the original code, as it ran before)
//   explorer.exe              -> liveVideo and the wallpaper switcher
//   Windhawk tool helper       -> parallax, the lock screen preview and the
//                                wallpaper without Explorer, in one dedicated
//                                tool process shared by all three
//   anything else             -> nothing
//
// The helper stays alive so changes to its switches can start and stop each module.

namespace suite {

enum class Proc { Other, Lock, Explorer, Windhawk };

Proc WhichProc() {
    static Proc p = [] {
        wchar_t path[MAX_PATH] = L"";
        GetModuleFileNameW(nullptr, path, MAX_PATH);
        const wchar_t* b = wcsrchr(path, L'\\');
        b = b ? b + 1 : path;
        if (_wcsicmp(b, L"LogonUI.exe") == 0 || _wcsicmp(b, L"LockApp.exe") == 0) return Proc::Lock;
        // Only the real shell counts. Other mods' tool helpers (-tool-mod), folder window
        // hosts (/factory ... -Embedding) and separate folder processes (/separate) are
        // explorer.exe too, and each one used to add its own tray button.
        if (_wcsicmp(b, L"explorer.exe") == 0) {
            const wchar_t* cl = GetCommandLineW();
            if (StrStrIW(cl, L"-tool-mod") || StrStrIW(cl, L"/factory") ||
                StrStrIW(cl, L"-Embedding") || StrStrIW(cl, L"/separate"))
                return Proc::Other;
            return Proc::Explorer;
        }
        if (_wcsicmp(b, L"windhawk.exe") == 0) return Proc::Windhawk;
        return Proc::Other;
    }();
    return p;
}

bool ParallaxOn() {
    // Wallpaper effects run in the same helper, with or without motion.
    auto chosen = [](const wchar_t* key) {
        std::wstring value = parallax::StringSetting(key);
        return !value.empty() && value != L"none";
    };
    return Wh_GetIntSetting(L"parallax.enabled") != 0 ||
           chosen(L"effects.type") || chosen(L"effects.look");
}
bool LiveVideoOn() { return Wh_GetIntSetting(L"liveVideo.enabled") != 0; }
bool LockScreenOn() { return Wh_GetIntSetting(L"lockScreen.enabled") != 0; }
bool SwitcherOn() { return Wh_GetIntSetting(L"switcher.enabled") != 0; }
bool NoExplorerOn() { return Wh_GetIntSetting(L"noExplorer.enabled") != 0; }
bool DesktopIconsOn() {
    return Wh_GetIntSetting(L"desktopGrid.enabled") != 0 ||
           Wh_GetIntSetting(L"iconTint.enabled") != 0;
}

// Launcher side: what was on when this process loaded the mod.
bool g_initLive = false;
bool g_initSwitcher = false;
bool g_initLock = false;
bool g_initDesktopIcons = false;

// One wallpaper button per sign-in, whatever Explorer does: the process that runs the
// switcher holds this named mutex, and any other process that finds it skips the switcher.
// Windows frees it when that process ends, so a restarted shell takes it over.
HANDLE g_switcherSlot = nullptr;

bool SwitcherSlotTaken() {
    HANDLE h = OpenMutexW(SYNCHRONIZE, FALSE, L"Local\\SeamlessWallpaperSwitcherTray");
    if (!h) return false;
    CloseHandle(h);
    return true;
}

bool TakeSwitcherSlot() {
    if (g_switcherSlot) return true;
    HANDLE h = CreateMutexW(nullptr, FALSE, L"Local\\SeamlessWallpaperSwitcherTray");
    if (!h) return false;
    if (GetLastError() == ERROR_ALREADY_EXISTS) {
        CloseHandle(h);
        Wh_Log(L"Wallpaper switcher already runs in another process; no second button");
        return false;
    }
    g_switcherSlot = h;
    return true;
}

void DropSwitcherSlot() {
    if (g_switcherSlot) {
        CloseHandle(g_switcherSlot);
        g_switcherSlot = nullptr;
    }
}

bool g_runParallax = false;
bool g_runLockPreview = false;
bool g_runNoExplorer = false;

void UpdateToolModule(bool enabled, bool& running, BOOL (*start)(),
                      void (*stop)(), void (*settingsChanged)()) {
    if (!enabled) {
        if (running) {
            stop();
            running = false;
        }
    } else if (running) {
        settingsChanged();
    } else {
        running = start() != FALSE;
    }
}

}  // namespace suite

BOOL WhTool_ModInit() {
    return TRUE;
}

void WhTool_ModSettingsChanged() {
    using suite::UpdateToolModule;
    UpdateToolModule(suite::ParallaxOn(), suite::g_runParallax,
                     parallax::ToolInit, parallax::ToolUninit, parallax::ToolSettingsChanged);
    UpdateToolModule(suite::LockScreenOn(), suite::g_runLockPreview,
                     lockscreen::ToolInit, lockscreen::ToolUninit, lockscreen::ToolSettingsChanged);
    UpdateToolModule(suite::NoExplorerOn(), suite::g_runNoExplorer,
                     noexplorer::ToolInit, noexplorer::ToolUninit, noexplorer::ToolSettingsChanged);
}

void WhTool_ModAfterInit() {
    WhTool_ModSettingsChanged();
}

void WhTool_ModUninit() {
    if (suite::g_runNoExplorer) {
        suite::g_runNoExplorer = false;
        noexplorer::ToolUninit();
    }
    if (suite::g_runLockPreview) {
        suite::g_runLockPreview = false;
        lockscreen::ToolUninit();
    }
    if (suite::g_runParallax) {
        suite::g_runParallax = false;
        parallax::ToolUninit();
    }
}

// ---------- Every other process the mod loads into ----------
BOOL WhToolLauncher_ModInit(BOOL* launch) {
    *launch = FALSE;
    switch (suite::WhichProc()) {
        case suite::Proc::Lock:
            if (!suite::LockScreenOn()) return FALSE;
            suite::g_initLock = true;
            return lockscreen::ModInitImpl();

        case suite::Proc::Explorer:
            // Stay loaded even when off, so the switch can be turned on later.
            suite::g_initLive = suite::LiveVideoOn();
            if (suite::g_initLive && !livevideo::ModInit()) {
                suite::g_initLive = false;
            }
            suite::g_initSwitcher = suite::SwitcherOn() && suite::TakeSwitcherSlot();
            if (suite::g_initSwitcher && !switcher::Start()) {
                suite::g_initSwitcher = false;
                suite::DropSwitcherSlot();
            }
            suite::g_initDesktopIcons = suite::DesktopIconsOn();
            if (suite::g_initDesktopIcons && !desktopicons::Start()) {
                suite::g_initDesktopIcons = false;
            }
            return TRUE;

        case suite::Proc::Windhawk:
            *launch = TRUE;
            return TRUE;

        default:
            return FALSE;
    }
}

void WhToolLauncher_ModSettingsChanged(BOOL* reload) {
    switch (suite::WhichProc()) {
        case suite::Proc::Lock:
            *reload = TRUE;
            return;

        case suite::Proc::Explorer:
            if (suite::LiveVideoOn() != suite::g_initLive ||
                (suite::SwitcherOn() != suite::g_initSwitcher &&
                 (suite::g_initSwitcher || !suite::SwitcherSlotTaken())) ||
                suite::DesktopIconsOn() != suite::g_initDesktopIcons) {
                *reload = TRUE;
            } else {
                *reload = FALSE;
                if (suite::g_initLive) {
                    BOOL liveReload = FALSE;
                    livevideo::ModSettingsChanged(&liveReload);
                    if (liveReload) *reload = TRUE;
                }
                if (suite::g_initSwitcher) switcher::SettingsChanged();
                if (suite::g_initDesktopIcons) desktopicons::SettingsChanged();
            }
            return;

        default:
            *reload = FALSE;
            return;
    }
}

void WhToolLauncher_ModUninit() {
    if (suite::WhichProc() == suite::Proc::Lock && suite::g_initLock) {
        suite::g_initLock = false;
        lockscreen::ModUninitImpl();
    } else if (suite::WhichProc() == suite::Proc::Explorer) {
        if (suite::g_initDesktopIcons) {
            suite::g_initDesktopIcons = false;
            desktopicons::Stop();
        }
        if (suite::g_initSwitcher) {
            suite::g_initSwitcher = false;
            switcher::Stop();
            suite::DropSwitcherSlot();
        }
        if (suite::g_initLive) {
            suite::g_initLive = false;
            livevideo::ModUninit();
        }
    }
}


#if __has_include(<windhawk_tool_mod.h>)
#define WH_TOOL_MOD_HYBRID
#include <windhawk_tool_mod.h>

BOOL Wh_ModInit() {
    BOOL launch = FALSE;
    return WhToolLauncher_ModInit(&launch);
}

BOOL Wh_ModSettingsChanged(BOOL* reload) {
    WhToolLauncher_ModSettingsChanged(reload);
    return TRUE;
}

void Wh_ModUninit() {
    WhToolLauncher_ModUninit();
}
#endif

#if !__has_include(<windhawk_tool_mod.h>)

////////////////////////////////////////////////////////////////////////////////
// Windhawk 1.x: the same split as windhawk_tool_mod.h. The helper runs in a
// dedicated windhawk.exe process; every other included process gets the
// launcher callbacks above.
// https://github.com/ramensoftware/windhawk/wiki/Mods-as-tools:-Running-mods-in-a-dedicated-process

bool g_isToolModProcessLauncher;
bool g_launchToolModProcess;
HANDLE g_toolModProcessMutex;

void WINAPI EntryPoint_Hook() {
    Wh_Log(L">");
    ExitThread(0);
}

BOOL Wh_ModInit() {
    DWORD sessionId;
    if (ProcessIdToSessionId(GetCurrentProcessId(), &sessionId) &&
        sessionId == 0) {
        return FALSE;
    }

    bool isExcluded = false;
    bool isToolModProcess = false;
    bool isCurrentToolModProcess = false;
    int argc;
    LPWSTR* argv = CommandLineToArgvW(GetCommandLine(), &argc);
    if (!argv) {
        Wh_Log(L"CommandLineToArgvW failed");
        return FALSE;
    }

    for (int i = 1; i < argc; i++) {
        if (wcscmp(argv[i], L"-service") == 0 ||
            wcscmp(argv[i], L"-service-start") == 0 ||
            wcscmp(argv[i], L"-service-stop") == 0) {
            isExcluded = true;
            break;
        }
    }

    for (int i = 1; i < argc - 1; i++) {
        if (wcscmp(argv[i], L"-tool-mod") == 0) {
            isToolModProcess = true;
            if (wcscmp(argv[i + 1], WH_MOD_ID) == 0) {
                isCurrentToolModProcess = true;
            }
            break;
        }
    }

    LocalFree(argv);

    if (isExcluded) {
        return FALSE;
    }

    if (isCurrentToolModProcess) {
        g_toolModProcessMutex =
            CreateMutex(nullptr, TRUE, L"windhawk-tool-mod_" WH_MOD_ID);
        if (!g_toolModProcessMutex) {
            Wh_Log(L"CreateMutex failed");
            ExitProcess(1);
        }

        if (GetLastError() == ERROR_ALREADY_EXISTS) {
            Wh_Log(L"Tool mod already running (%s)", WH_MOD_ID);
            ExitProcess(1);
        }

        if (!WhTool_ModInit()) {
            ExitProcess(1);
        }

        IMAGE_DOS_HEADER* dosHeader =
            (IMAGE_DOS_HEADER*)GetModuleHandle(nullptr);
        IMAGE_NT_HEADERS* ntHeaders =
            (IMAGE_NT_HEADERS*)((BYTE*)dosHeader + dosHeader->e_lfanew);

        DWORD entryPointRVA = ntHeaders->OptionalHeader.AddressOfEntryPoint;
        void* entryPoint = (BYTE*)dosHeader + entryPointRVA;

        Wh_SetFunctionHook(entryPoint, (void*)EntryPoint_Hook, nullptr);
        return TRUE;
    }

    if (isToolModProcess) {
        return FALSE;
    }

    BOOL launch = TRUE;
    if (!WhToolLauncher_ModInit(&launch)) {
        return FALSE;
    }
    g_isToolModProcessLauncher = true;
    g_launchToolModProcess = launch;
    return TRUE;
}

static void LaunchToolModProcess() {
    WCHAR currentProcessPath[MAX_PATH];
    switch (GetModuleFileName(nullptr, currentProcessPath,
                              ARRAYSIZE(currentProcessPath))) {
        case 0:
        case ARRAYSIZE(currentProcessPath):
            Wh_Log(L"GetModuleFileName failed");
            return;
    }

    WCHAR
    commandLine[MAX_PATH + 2 +
                (sizeof(L" -tool-mod \"" WH_MOD_ID "\"") / sizeof(WCHAR)) - 1];
    swprintf_s(commandLine, L"\"%s\" -tool-mod \"%s\"", currentProcessPath,
               WH_MOD_ID);

    HMODULE kernelModule = GetModuleHandle(L"kernelbase.dll");
    if (!kernelModule) {
        kernelModule = GetModuleHandle(L"kernel32.dll");
        if (!kernelModule) {
            Wh_Log(L"No kernelbase.dll/kernel32.dll");
            return;
        }
    }

    using CreateProcessInternalW_t = BOOL(WINAPI*)(
        HANDLE hUserToken, LPCWSTR lpApplicationName, LPWSTR lpCommandLine,
        LPSECURITY_ATTRIBUTES lpProcessAttributes,
        LPSECURITY_ATTRIBUTES lpThreadAttributes, WINBOOL bInheritHandles,
        DWORD dwCreationFlags, LPVOID lpEnvironment, LPCWSTR lpCurrentDirectory,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation,
        PHANDLE hRestrictedUserToken);
    CreateProcessInternalW_t pCreateProcessInternalW =
        (CreateProcessInternalW_t)GetProcAddress(kernelModule,
                                                 "CreateProcessInternalW");
    if (!pCreateProcessInternalW) {
        Wh_Log(L"No CreateProcessInternalW");
        return;
    }

    STARTUPINFO si{
        .cb = sizeof(STARTUPINFO),
        .dwFlags = STARTF_FORCEOFFFEEDBACK,
    };
    PROCESS_INFORMATION pi;
    if (!pCreateProcessInternalW(nullptr, currentProcessPath, commandLine,
                                 nullptr, nullptr, FALSE, NORMAL_PRIORITY_CLASS,
                                 nullptr, nullptr, &si, &pi, nullptr)) {
        Wh_Log(L"CreateProcess failed");
        return;
    }

    CloseHandle(pi.hProcess);
    CloseHandle(pi.hThread);
}

void Wh_ModAfterInit() {
    if (!g_isToolModProcessLauncher) {
        WhTool_ModAfterInit();
        return;
    }
    if (g_launchToolModProcess) {
        LaunchToolModProcess();
    }
}

void Wh_ModSettingsChanged() {
    if (g_isToolModProcessLauncher) {
        BOOL reload = FALSE;
        WhToolLauncher_ModSettingsChanged(&reload);
        // 1.x has no reload request here; start the helper if it is gone.
        if (reload && g_launchToolModProcess) {
            HANDLE m = OpenMutexW(SYNCHRONIZE, FALSE, L"windhawk-tool-mod_" WH_MOD_ID);
            if (m) CloseHandle(m);
            else if (GetLastError() == ERROR_FILE_NOT_FOUND) LaunchToolModProcess();
        }
        return;
    }

    WhTool_ModSettingsChanged();
}

void Wh_ModUninit() {
    if (g_isToolModProcessLauncher) {
        WhToolLauncher_ModUninit();
        return;
    }

    WhTool_ModUninit();
    ExitProcess(0);
}


#endif
