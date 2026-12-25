// ==WindhawkMod==
// @id              seamless-unigetui
// @name            Crate
// @description     Dark Catppuccin Mocha look for UniGetUI: frosted glass, the native Windows title bar and a blue-to-mauve icon
// @version         1.0.2
// @author          DavidHiFi
// @github          https://github.com/DavidHiFi
// @homepage        https://github.com/DavidHiFi/davids-windhawk-mods
// @donateUrl       https://ko-fi.com/DavidHiFi
// @include         UniGetUI.exe
// @compilerOptions -ldwmapi -lgdi32 -lcomctl32 -lshell32
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Crate

Gives UniGetUI the Seamless look:

- Every grey, white and accent colour the app draws is swapped for its Catppuccin Mocha
  match, so nothing light is left.
- The window body is dark frosted glass. Colour moves behind it, text behind never reads.
  Menus and pop-ups stay solid Mocha.
- The real Windows title bar comes back, with its own minimise, maximise and close
  buttons, Snap Layouts and the right-click menu. The app's drawn buttons are hidden.
- The window and tray icon become a blue-to-mauve cube outline.

Turn glass off to get solid Mocha instead. Windows plays the open and close animation.
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- glass: true
  $name: Frosted glass
  $description: Dark frosted glass behind the window body. Off gives solid Mocha.
- tintAlpha: 12
  $name: Glass tint strength
  $description: 0 to 255. Higher is darker and flatter, lower shows more colour.
- nativeTitleBar: true
  $name: Windows title bar
  $description: Bring back the real Windows title bar and hide the app's drawn buttons.
- icon: true
  $name: Mocha icon
  $description: Blue-to-mauve icon on the window, taskbar and tray.
- debugColors: false
  $name: Log colours
  $description: Write each colour swap to the Windhawk log (for tuning).
*/
// ==/WindhawkModSettings==

#include <windows.h>
#include <windowsx.h>
#include <dwmapi.h>
#include <commctrl.h>
#include <shellapi.h>
#include <atomic>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cwctype>
#include <utility>
#include <mutex>
#include <unordered_map>
#include <windhawk_utils.h>

// ---------------------------------------------------------------- settings

struct {
    bool glass;
    int tintAlpha;
    bool nativeTitleBar;
    bool icon;
    bool debugColors;
} g_cfg;

static void LoadSettings() {
    g_cfg.glass = Wh_GetIntSetting(L"glass") != 0;
    int a = Wh_GetIntSetting(L"tintAlpha");
    g_cfg.tintAlpha = a < 0 ? 0 : a > 255 ? 255 : a;
    g_cfg.nativeTitleBar = Wh_GetIntSetting(L"nativeTitleBar") != 0;
    g_cfg.icon = Wh_GetIntSetting(L"icon") != 0;
    g_cfg.debugColors = Wh_GetIntSetting(L"debugColors") != 0;
}

// True once a real window shows it is drawn through composition (no redirection bitmap), so a
// see-through body really lets the glass show. Software drawing keeps solid Mocha.
static std::atomic<bool> g_glassLive{false};

// ---------------------------------------------------------------- colours

namespace mocha {
constexpr uint32_t crust = 0x11111B, mantle = 0x181825, base = 0x1E1E2E, surface0 = 0x313244,
                   surface1 = 0x45475A, surface2 = 0x585B70, overlay0 = 0x6C7086,
                   overlay1 = 0x7F849C, overlay2 = 0x9399B2, subtext0 = 0xA6ADC8,
                   subtext1 = 0xBAC2DE, text = 0xCDD6F4, blue = 0x89B4FA, mauve = 0xCBA6F7,
                   red = 0xF38BA8, peach = 0xFAB387, yellow = 0xF9E2AF, green = 0xA6E3A1,
                   teal = 0x94E2D5;
}

static uint32_t Lerp(uint32_t a, uint32_t b, float t) {
    if (t <= 0) return a;
    if (t >= 1) return b;
    auto ch = [&](int s) {
        float x = ((a >> s) & 0xFF) + (((int)((b >> s) & 0xFF) - (int)((a >> s) & 0xFF)) * t);
        return ((uint32_t)(x + 0.5f) & 0xFF) << s;
    };
    return ch(16) | ch(8) | ch(0);
}

// Lightness ramp for greys: stock lightness -> Mocha role.
static uint32_t GreyRamp(int v) {
    static const struct { int at; uint32_t c; } stops[] = {
        {0x00, mocha::crust},    {0x1C, mocha::mantle},   {0x20, mocha::base},
        {0x2C, 0x272839},        {0x3A, mocha::surface0}, {0x50, mocha::surface1},
        {0x70, mocha::surface2}, {0x90, mocha::overlay0}, {0xA8, mocha::overlay1},
        {0xC0, mocha::overlay2}, {0xD8, mocha::subtext0}, {0xEA, mocha::subtext1},
        {0xFF, mocha::text},
    };
    for (size_t i = 1; i < sizeof(stops) / sizeof(stops[0]); i++) {
        if (v <= stops[i].at) {
            float t = (float)(v - stops[i - 1].at) / (float)(stops[i].at - stops[i - 1].at);
            return Lerp(stops[i - 1].c, stops[i].c, t);
        }
    }
    return mocha::text;
}

static uint32_t RemapCore(uint32_t argb) {
    uint32_t a = argb >> 24, rgb = argb & 0xFFFFFF;
    if (a == 0) return argb;
    bool glass = g_glassLive.load(std::memory_order_relaxed);

    // Known surfaces first.
    if (rgb == 0x202020) return glass ? 0 : ((a << 24) | mocha::base);           // window and page body
    if (rgb == 0x2C2C2C) return 0xFF000000 | mocha::base;                         // dialogs, menus
    if (rgb == 0x2D2D2D) {                                                        // package list cards
        if (glass) return ((uint32_t)(0x20 * a / 255) << 24) | mocha::surface0;
        return (a << 24) | GreyRamp(0x2D);
    }

    int r = (rgb >> 16) & 0xFF, g = (rgb >> 8) & 0xFF, b = rgb & 0xFF;
    int mx = r > g ? (r > b ? r : b) : (g > b ? g : b);
    int mn = r < g ? (r < b ? r : b) : (g < b ? g : b);

    if (mx - mn < 30) {
        // Faint white veils (hover, dividers) keep their strength but turn Mocha text-coloured.
        if (mx >= 0xF0 && a < 0xC0) return (a << 24) | mocha::text;
        return (a << 24) | GreyRamp((r + g + b) / 3);
    }

    // Coloured: pick the Mocha accent by hue, keep how dark the stock colour was.
    float rf = r / 255.f, gf = g / 255.f, bf = b / 255.f;
    float mxf = mx / 255.f, mnf = mn / 255.f, d = mxf - mnf, h;
    if (mx == r) h = 60.f * fmodf((gf - bf) / d, 6.f);
    else if (mx == g) h = 60.f * ((bf - rf) / d + 2.f);
    else h = 60.f * ((rf - gf) / d + 4.f);
    if (h < 0) h += 360.f;
    uint32_t acc;
    if (h >= 190 && h < 260) acc = mocha::blue;
    else if (h >= 260 && h < 330) acc = mocha::mauve;
    else if (h >= 330 || h < 20) acc = mocha::red;
    else if (h < 45) acc = mocha::peach;
    else if (h < 70) acc = mocha::yellow;
    else if (h < 160) acc = mocha::green;
    else acc = mocha::teal;
    float L = (mxf + mnf) / 2.f;
    uint32_t out;
    if (L < 0.35f) out = Lerp(mocha::base, acc, (L - 0.08f) / 0.5f);
    else if (L < 0.55f) out = Lerp(acc, mocha::base, 0.4f * (0.55f - L) / 0.2f);
    else out = acc;
    return (a << 24) | out;
}

// Lock-free cache: key in the high half, value in the low half, one slot per hash.
static constexpr size_t kCacheSize = 4096;
static std::atomic<uint64_t> g_cache[kCacheSize];
static std::atomic<int> g_logged{0};

static void ClearCache() {
    for (auto& e : g_cache) e.store(0, std::memory_order_relaxed);
}

static uint32_t Remap(uint32_t argb) {
    if ((argb >> 24) == 0) return argb;
    size_t slot = (argb * 2654435761u) >> 20 & (kCacheSize - 1);
    uint64_t e = g_cache[slot].load(std::memory_order_relaxed);
    if ((uint32_t)(e >> 32) == argb && e) return (uint32_t)e;
    uint32_t out = RemapCore(argb);
    g_cache[slot].store(((uint64_t)argb << 32) | out, std::memory_order_relaxed);
    if (g_cfg.debugColors && g_logged.fetch_add(1) < 400)
        Wh_Log(L"colour %08X -> %08X", argb, out);
    return out;
}

struct SkColor4f { float r, g, b, a; };

static SkColor4f Remap4f(SkColor4f c) {
    auto q = [](float v) { return (uint32_t)(v <= 0 ? 0 : v >= 1 ? 255 : v * 255.f + 0.5f); };
    uint32_t in = (q(c.a) << 24) | (q(c.r) << 16) | (q(c.g) << 8) | q(c.b);
    uint32_t out = Remap(in);
    if (out == in) return c;
    return {((out >> 16) & 0xFF) / 255.f, ((out >> 8) & 0xFF) / 255.f, (out & 0xFF) / 255.f,
            (out >> 24) / 255.f};
}

// ---------------------------------------------------------------- Skia hooks

typedef void* SkPtr;

// Extended windows (the ones that drew their own caption buttons), by client size, so draws on
// a canvas of that size inside the old button corner can be skipped.
struct ExtSize { int w, h; float scale; };
static std::mutex g_extLock;
static std::unordered_map<HWND, ExtSize> g_ext;
static std::atomic<int> g_extCount{0};

static bool ButtonZoneFor(int cw, int ch, float* scale) {
    if (!g_extCount.load(std::memory_order_relaxed)) return false;
    std::lock_guard<std::mutex> lk(g_extLock);
    for (auto& [h, s] : g_ext)
        if (abs(s.w - cw) <= 2 && abs(s.h - ch) <= 2) { *scale = s.scale; return true; }
    static std::atomic<int> missLog{0};
    if (missLog.fetch_add(1) < 6) {
        auto it = g_ext.begin();
        Wh_Log(L"canvas %dx%d matches no window (first window %dx%d)", cw, ch,
               it == g_ext.end() ? 0 : it->second.w, it == g_ext.end() ? 0 : it->second.h);
    }
    return false;
}

static std::atomic<int> g_surfaceLog{0};
static void LogSurface(const wchar_t* kind, uint64_t sz) {
    if (g_surfaceLog.fetch_add(1) < 16) Wh_Log(L"%s surface %dx%d", kind, (int)(sz >> 32), (int)(uint32_t)sz);
}

static std::mutex g_canvasLock;
static std::unordered_map<SkPtr, uint64_t> g_canvasSize;  // canvas -> (w << 32 | h)
static thread_local SkPtr t_lastCanvas;
static thread_local uint64_t t_lastSize;

using sk_surface_get_canvas_t = SkPtr(__cdecl*)(SkPtr);
using sk_surface_new_brt_t = SkPtr(__cdecl*)(SkPtr, SkPtr, int, int, SkPtr, SkPtr);
using sk_surface_new_raster_direct_t = SkPtr(__cdecl*)(const void*, void*, size_t, SkPtr, void*, SkPtr);
using gr_brt_get_t = int(__cdecl*)(SkPtr);
using sk_canvas_get_matrix_t = void(__cdecl*)(SkPtr, float*);
using sk_rrect_get_rect_t = void(__cdecl*)(SkPtr, float*);
using sk_path_get_bounds_t = void(__cdecl*)(SkPtr, float*);
using sk_textblob_get_bounds_t = void(__cdecl*)(SkPtr, float*);

static sk_surface_get_canvas_t sk_surface_get_canvas_orig;
static sk_surface_new_brt_t sk_surface_new_brt_orig;
static sk_surface_new_raster_direct_t sk_surface_new_raster_direct_orig;
static gr_brt_get_t gr_brt_width, gr_brt_height;
static sk_canvas_get_matrix_t sk_canvas_get_matrix;
static sk_rrect_get_rect_t sk_rrect_get_rect;
static sk_path_get_bounds_t sk_path_get_bounds;
static sk_textblob_get_bounds_t sk_textblob_get_bounds;

static thread_local uint64_t t_pendingSize;

static SkPtr __cdecl sk_surface_new_brt_hook(SkPtr ctx, SkPtr target, int origin, int colorType,
                                             SkPtr cs, SkPtr props) {
    if (gr_brt_width && gr_brt_height && target)
        t_pendingSize = ((uint64_t)gr_brt_width(target) << 32) | (uint32_t)gr_brt_height(target);
    LogSurface(L"gpu", t_pendingSize);
    SkPtr s = sk_surface_new_brt_orig(ctx, target, origin, colorType, cs, props);
    if (!s) t_pendingSize = 0;
    return s;
}

static SkPtr __cdecl sk_surface_new_raster_direct_hook(const void* info, void* pixels, size_t rowBytes,
                                                       SkPtr release, void* ctx, SkPtr props) {
    if (info) {
        const int* p = (const int*)((const char*)info + sizeof(void*));
        t_pendingSize = ((uint64_t)(uint32_t)p[0] << 32) | (uint32_t)p[1];
        LogSurface(L"raster", t_pendingSize);
    }
    return sk_surface_new_raster_direct_orig(info, pixels, rowBytes, release, ctx, props);
}

// The compositor paints into an off-screen layer the size of the window, then copies it to the
// screen surface, so the layer's size is the one the button draws need.
static uint64_t InfoSize(const void* info) {
    const int* p = (const int*)((const char*)info + sizeof(void*));
    return ((uint64_t)(uint32_t)p[0] << 32) | (uint32_t)p[1];
}

using sk_surface_new_raster_t = SkPtr(__cdecl*)(const void*, size_t, SkPtr);
static sk_surface_new_raster_t sk_surface_new_raster_orig;
static SkPtr __cdecl sk_surface_new_raster_hook(const void* info, size_t rowBytes, SkPtr props) {
    if (info) { t_pendingSize = InfoSize(info); LogSurface(L"layer", t_pendingSize); }
    SkPtr s = sk_surface_new_raster_orig(info, rowBytes, props);
    if (!s) t_pendingSize = 0;
    return s;
}

using sk_surface_new_render_target_t = SkPtr(__cdecl*)(SkPtr, bool, const void*, int, int, SkPtr, bool);
static sk_surface_new_render_target_t sk_surface_new_render_target_orig;
static SkPtr __cdecl sk_surface_new_render_target_hook(SkPtr ctx, bool budgeted, const void* info, int samples,
                                                       int origin, SkPtr props, bool mips) {
    if (info) { t_pendingSize = InfoSize(info); LogSurface(L"gpu layer", t_pendingSize); }
    SkPtr s = sk_surface_new_render_target_orig(ctx, budgeted, info, samples, origin, props, mips);
    if (!s) t_pendingSize = 0;
    return s;
}

static SkPtr __cdecl sk_surface_get_canvas_hook(SkPtr surface) {
    SkPtr c = sk_surface_get_canvas_orig(surface);
    if (c && t_pendingSize) {
        std::lock_guard<std::mutex> lk(g_canvasLock);
        if (g_canvasSize.size() > 256) g_canvasSize.clear();
        g_canvasSize[c] = t_pendingSize;
        t_lastCanvas = c;
        t_lastSize = t_pendingSize;
        t_pendingSize = 0;
    }
    return c;
}

static uint64_t CanvasSize(SkPtr canvas) {
    if (canvas == t_lastCanvas) return t_lastSize;
    std::lock_guard<std::mutex> lk(g_canvasLock);
    auto it = g_canvasSize.find(canvas);
    uint64_t v = it == g_canvasSize.end() ? 0 : it->second;
    t_lastCanvas = canvas;
    t_lastSize = v;
    return v;
}

static std::atomic<int> g_matrixKind{0};  // 0 unknown, 3 = 3x3, 4 = 4x4 column-major

// True when the local rect lands inside the old caption-button corner of an extended window.
static bool InButtonZone(SkPtr canvas, float l, float t, float r, float b) {
    if (!g_cfg.nativeTitleBar || !sk_canvas_get_matrix || !g_extCount.load(std::memory_order_relaxed))
        return false;
    uint64_t sz = CanvasSize(canvas);
    if (!sz) {
        static std::atomic<int> unknownLog{0};
        if (unknownLog.fetch_add(1) < 3) Wh_Log(L"draw on canvas %p of unknown size", canvas);
        return false;
    }
    int cw = (int)(sz >> 32), ch = (int)(uint32_t)sz;
    float scale;
    if (!ButtonZoneFor(cw, ch, &scale)) return false;

    float m[16];
    for (float& v : m) v = NAN;
    sk_canvas_get_matrix(canvas, m);
    int kind = std::isnan(m[9]) ? 3 : 4;
    int prev = 0;
    if (g_matrixKind.compare_exchange_strong(prev, kind))
        Wh_Log(L"canvas matrix is %dx%d", kind, kind);
    float sx, kx, tx, ky, sy, ty;
    if (kind == 3) { sx = m[0]; kx = m[1]; tx = m[2]; ky = m[3]; sy = m[4]; ty = m[5]; }
    else { sx = m[0]; ky = m[1]; kx = m[4]; sy = m[5]; tx = m[12]; ty = m[13]; }
    float x0 = sx * l + kx * t + tx, y0 = ky * l + sy * t + ty;
    float x1 = sx * r + kx * b + tx, y1 = ky * r + sy * b + ty;
    if (x0 > x1) std::swap(x0, x1);
    if (y0 > y1) std::swap(y0, y1);
    float zoneL = cw - 138.f * scale, zoneB = 50.f * scale;
    // The whole draw must sit in the corner, so the title row behind it still paints.
    return x0 >= zoneL - 0.5f && y1 <= zoneB + 0.5f && x1 <= cw + 0.5f && y0 >= -0.5f;
}

using sk_canvas_draw_rect_t = void(__cdecl*)(SkPtr, const float*, SkPtr);
using sk_canvas_draw_rrect_t = void(__cdecl*)(SkPtr, SkPtr, SkPtr);
using sk_canvas_draw_round_rect_t = void(__cdecl*)(SkPtr, const float*, float, float, SkPtr);
using sk_canvas_draw_path_t = void(__cdecl*)(SkPtr, SkPtr, SkPtr);
using sk_canvas_draw_text_blob_t = void(__cdecl*)(SkPtr, SkPtr, float, float, SkPtr);
using sk_canvas_draw_drrect_t = void(__cdecl*)(SkPtr, SkPtr, SkPtr, SkPtr);
using sk_canvas_draw_line_t = void(__cdecl*)(SkPtr, float, float, float, float, SkPtr);

static sk_canvas_draw_rect_t draw_rect_orig;
static sk_canvas_draw_rrect_t draw_rrect_orig;
static sk_canvas_draw_round_rect_t draw_round_rect_orig;
static sk_canvas_draw_path_t draw_path_orig;
static sk_canvas_draw_text_blob_t draw_text_blob_orig;
static sk_canvas_draw_drrect_t draw_drrect_orig;
static sk_canvas_draw_line_t draw_line_orig;

static void __cdecl draw_rect_hook(SkPtr c, const float* r, SkPtr p) {
    if (r && InButtonZone(c, r[0], r[1], r[2], r[3])) return;
    draw_rect_orig(c, r, p);
}
static void __cdecl draw_rrect_hook(SkPtr c, SkPtr rr, SkPtr p) {
    if (rr && sk_rrect_get_rect) {
        float r[4];
        sk_rrect_get_rect(rr, r);
        if (InButtonZone(c, r[0], r[1], r[2], r[3])) return;
    }
    draw_rrect_orig(c, rr, p);
}
static void __cdecl draw_round_rect_hook(SkPtr c, const float* r, float rx, float ry, SkPtr p) {
    if (r && InButtonZone(c, r[0], r[1], r[2], r[3])) return;
    draw_round_rect_orig(c, r, rx, ry, p);
}
static void __cdecl draw_path_hook(SkPtr c, SkPtr path, SkPtr p) {
    if (path && sk_path_get_bounds) {
        float r[4];
        sk_path_get_bounds(path, r);
        if (InButtonZone(c, r[0], r[1], r[2], r[3])) return;
    }
    draw_path_orig(c, path, p);
}
static void __cdecl draw_text_blob_hook(SkPtr c, SkPtr blob, float x, float y, SkPtr p) {
    if (blob && sk_textblob_get_bounds) {
        float r[4];
        sk_textblob_get_bounds(blob, r);
        if (InButtonZone(c, r[0] + x, r[1] + y, r[2] + x, r[3] + y)) return;
    }
    draw_text_blob_orig(c, blob, x, y, p);
}
static void __cdecl draw_drrect_hook(SkPtr c, SkPtr outer, SkPtr inner, SkPtr p) {
    if (outer && sk_rrect_get_rect) {
        float r[4];
        sk_rrect_get_rect(outer, r);
        if (InButtonZone(c, r[0], r[1], r[2], r[3])) return;
    }
    draw_drrect_orig(c, outer, inner, p);
}
static void __cdecl draw_line_hook(SkPtr c, float x0, float y0, float x1, float y1, SkPtr p) {
    if (InButtonZone(c, x0 < x1 ? x0 : x1, y0 < y1 ? y0 : y1, x0 < x1 ? x1 : x0, y0 < y1 ? y1 : y0)) return;
    draw_line_orig(c, x0, y0, x1, y1, p);
}

// Colour entry points.
using sk_paint_set_color_t = void(__cdecl*)(SkPtr, uint32_t);
using sk_paint_set_color4f_t = void(__cdecl*)(SkPtr, const SkColor4f*, SkPtr);
using sk_canvas_clear_t = void(__cdecl*)(SkPtr, uint32_t);
using sk_canvas_clear_color4f_t = void(__cdecl*)(SkPtr, SkColor4f);
using sk_canvas_draw_color_t = void(__cdecl*)(SkPtr, uint32_t, int);
using sk_canvas_draw_color4f_t = void(__cdecl*)(SkPtr, SkColor4f, int);
using sk_shader_linear_t = SkPtr(__cdecl*)(const void*, const uint32_t*, const float*, int, int, const void*);
using sk_shader_radial_t = SkPtr(__cdecl*)(const void*, float, const uint32_t*, const float*, int, int, const void*);
using sk_shader_sweep_t = SkPtr(__cdecl*)(const void*, const uint32_t*, const float*, int, int, float, float, const void*);
using sk_shader_conical_t = SkPtr(__cdecl*)(const void*, float, const void*, float, const uint32_t*, const float*, int, int, const void*);

static sk_paint_set_color_t set_color_orig;
static sk_paint_set_color4f_t set_color4f_orig;
static sk_canvas_clear_t clear_orig;
static sk_canvas_clear_color4f_t clear4f_orig;
static sk_canvas_draw_color_t draw_color_orig;
static sk_canvas_draw_color4f_t draw_color4f_orig;
static sk_shader_linear_t linear_orig;
static sk_shader_radial_t radial_orig;
static sk_shader_sweep_t sweep_orig;
static sk_shader_conical_t conical_orig;

static void __cdecl set_color_hook(SkPtr p, uint32_t c) { set_color_orig(p, Remap(c)); }
static void __cdecl set_color4f_hook(SkPtr p, const SkColor4f* c, SkPtr cs) {
    if (!c) return set_color4f_orig(p, c, cs);
    SkColor4f m = Remap4f(*c);
    set_color4f_orig(p, &m, cs);
}
static void __cdecl clear_hook(SkPtr c, uint32_t col) { clear_orig(c, Remap(col)); }
static void __cdecl clear4f_hook(SkPtr c, SkColor4f col) { clear4f_orig(c, Remap4f(col)); }
static void __cdecl draw_color_hook(SkPtr c, uint32_t col, int mode) { draw_color_orig(c, Remap(col), mode); }
static void __cdecl draw_color4f_hook(SkPtr c, SkColor4f col, int mode) { draw_color4f_orig(c, Remap4f(col), mode); }

struct ColorCopy {
    uint32_t local[16];
    uint32_t* heap = nullptr;
    const uint32_t* ptr = nullptr;
    ColorCopy(const uint32_t* in, int n) {
        if (!in || n <= 0) { ptr = in; return; }
        uint32_t* out = n <= 16 ? local : (heap = new uint32_t[n]);
        for (int i = 0; i < n; i++) out[i] = Remap(in[i]);
        ptr = out;
    }
    ~ColorCopy() { delete[] heap; }
};

static SkPtr __cdecl linear_hook(const void* pts, const uint32_t* cols, const float* pos, int n, int mode, const void* m) {
    ColorCopy cc(cols, n);
    return linear_orig(pts, cc.ptr, pos, n, mode, m);
}
static SkPtr __cdecl radial_hook(const void* ctr, float rad, const uint32_t* cols, const float* pos, int n, int mode, const void* m) {
    ColorCopy cc(cols, n);
    return radial_orig(ctr, rad, cc.ptr, pos, n, mode, m);
}
static SkPtr __cdecl sweep_hook(const void* ctr, const uint32_t* cols, const float* pos, int n, int mode, float a0, float a1, const void* m) {
    ColorCopy cc(cols, n);
    return sweep_orig(ctr, cc.ptr, pos, n, mode, a0, a1, m);
}
static SkPtr __cdecl conical_hook(const void* s, float r0, const void* e, float r1, const uint32_t* cols, const float* pos, int n, int mode, const void* m) {
    ColorCopy cc(cols, n);
    return conical_orig(s, r0, e, r1, cc.ptr, pos, n, mode, m);
}

static std::atomic<bool> g_skiaHooked{false};

static bool HookSkia(HMODULE sk) {
    bool expected = false;
    if (!sk || !g_skiaHooked.compare_exchange_strong(expected, true)) return false;
    auto get = [&](const char* name) { return (void*)GetProcAddress(sk, name); };
    int ok = 0, want = 0;
    auto hook = [&](const char* name, void* fn, void** orig) {
        want++;
        void* target = get(name);
        if (target && Wh_SetFunctionHook(target, fn, orig)) ok++;
        else Wh_Log(L"skia hook missing: %S", name);
    };
    hook("sk_paint_set_color", (void*)set_color_hook, (void**)&set_color_orig);
    hook("sk_paint_set_color4f", (void*)set_color4f_hook, (void**)&set_color4f_orig);
    hook("sk_canvas_clear", (void*)clear_hook, (void**)&clear_orig);
    hook("sk_canvas_clear_color4f", (void*)clear4f_hook, (void**)&clear4f_orig);
    hook("sk_canvas_draw_color", (void*)draw_color_hook, (void**)&draw_color_orig);
    hook("sk_canvas_draw_color4f", (void*)draw_color4f_hook, (void**)&draw_color4f_orig);
    hook("sk_shader_new_linear_gradient", (void*)linear_hook, (void**)&linear_orig);
    hook("sk_shader_new_radial_gradient", (void*)radial_hook, (void**)&radial_orig);
    hook("sk_shader_new_sweep_gradient", (void*)sweep_hook, (void**)&sweep_orig);
    hook("sk_shader_new_two_point_conical_gradient", (void*)conical_hook, (void**)&conical_orig);

    gr_brt_width = (gr_brt_get_t)get("gr_backendrendertarget_get_width");
    gr_brt_height = (gr_brt_get_t)get("gr_backendrendertarget_get_height");
    sk_canvas_get_matrix = (sk_canvas_get_matrix_t)get("sk_canvas_get_matrix");
    sk_rrect_get_rect = (sk_rrect_get_rect_t)get("sk_rrect_get_rect");
    sk_path_get_bounds = (sk_path_get_bounds_t)get("sk_path_get_bounds");
    sk_textblob_get_bounds = (sk_textblob_get_bounds_t)get("sk_textblob_get_bounds");
    hook("sk_surface_new_backend_render_target", (void*)sk_surface_new_brt_hook, (void**)&sk_surface_new_brt_orig);
    hook("sk_surface_new_raster_direct", (void*)sk_surface_new_raster_direct_hook, (void**)&sk_surface_new_raster_direct_orig);
    hook("sk_surface_new_raster", (void*)sk_surface_new_raster_hook, (void**)&sk_surface_new_raster_orig);
    hook("sk_surface_new_render_target", (void*)sk_surface_new_render_target_hook,
         (void**)&sk_surface_new_render_target_orig);
    hook("sk_surface_get_canvas", (void*)sk_surface_get_canvas_hook, (void**)&sk_surface_get_canvas_orig);
    hook("sk_canvas_draw_rect", (void*)draw_rect_hook, (void**)&draw_rect_orig);
    hook("sk_canvas_draw_rrect", (void*)draw_rrect_hook, (void**)&draw_rrect_orig);
    hook("sk_canvas_draw_round_rect", (void*)draw_round_rect_hook, (void**)&draw_round_rect_orig);
    hook("sk_canvas_draw_path", (void*)draw_path_hook, (void**)&draw_path_orig);
    hook("sk_canvas_draw_text_blob", (void*)draw_text_blob_hook, (void**)&draw_text_blob_orig);
    hook("sk_canvas_draw_drrect", (void*)draw_drrect_hook, (void**)&draw_drrect_orig);
    hook("sk_canvas_draw_line", (void*)draw_line_hook, (void**)&draw_line_orig);
    Wh_Log(L"skia hooks %d of %d", ok, want);
    return ok > 0;
}

// ---------------------------------------------------------------- registry: stop the app's Mica

using RegGetValueW_t = LSTATUS(WINAPI*)(HKEY, LPCWSTR, LPCWSTR, DWORD, LPDWORD, PVOID, LPDWORD);
static RegGetValueW_t RegGetValueW_orig;

static LSTATUS WINAPI RegGetValueW_hook(HKEY key, LPCWSTR sub, LPCWSTR value, DWORD flags, LPDWORD type,
                                        PVOID data, LPDWORD size) {
    LSTATUS r = RegGetValueW_orig(key, sub, value, flags, type, data, size);
    // The app keeps its own Mica when transparency is on; we own the material instead.
    if (r == ERROR_SUCCESS && value && data && size && *size >= sizeof(DWORD) &&
        _wcsicmp(value, L"EnableTransparency") == 0)
        *(DWORD*)data = 0;
    return r;
}

// ---------------------------------------------------------------- loader: catch libSkiaSharp

using LoadLibraryExW_t = HMODULE(WINAPI*)(LPCWSTR, HANDLE, DWORD);
static LoadLibraryExW_t LoadLibraryExW_orig;

static bool NameHasSkia(LPCWSTR name) {
    if (!name) return false;
    static const wchar_t kWant[] = L"libskiasharp";
    for (const wchar_t* p = name; *p; p++) {
        size_t i = 0;
        while (kWant[i] && p[i] && towlower(p[i]) == kWant[i]) i++;
        if (!kWant[i]) return true;
    }
    return false;
}

static HMODULE WINAPI LoadLibraryExW_hook(LPCWSTR name, HANDLE file, DWORD flags) {
    HMODULE m = LoadLibraryExW_orig(name, file, flags);
    if (m && !g_skiaHooked.load() && NameHasSkia(name) &&
        !(flags & (LOAD_LIBRARY_AS_DATAFILE | LOAD_LIBRARY_AS_DATAFILE_EXCLUSIVE | LOAD_LIBRARY_AS_IMAGE_RESOURCE))) {
        if (HookSkia(m)) Wh_ApplyHookOperations();
    }
    return m;
}

// ---------------------------------------------------------------- icon

static float SegDist(float px, float py, float ax, float ay, float bx, float by) {
    float dx = bx - ax, dy = by - ay, l2 = dx * dx + dy * dy;
    float t = l2 > 0 ? ((px - ax) * dx + (py - ay) * dy) / l2 : 0;
    t = t < 0 ? 0 : t > 1 ? 1 : t;
    float qx = ax + t * dx - px, qy = ay + t * dy - py;
    return sqrtf(qx * qx + qy * qy);
}

// Blue-to-mauve cube outline, no plate. Drawn at 4x and box-filtered, straight alpha out.
static HICON MakeCubeIcon(int n) {
    if (n < 8) n = 8;
    const int ss = 4, big = n * ss;
    const float cx = 0.5f, cy = 0.5f, rad = 0.40f;
    const float stroke = (n <= 24 ? 0.11f : 0.085f);
    float vx[6], vy[6];
    const float ang[6] = {-90, -30, 30, 90, 150, 210};
    for (int i = 0; i < 6; i++) {
        vx[i] = cx + rad * cosf(ang[i] * 3.14159265f / 180.f);
        vy[i] = cy + rad * sinf(ang[i] * 3.14159265f / 180.f);
    }
    float seg[9][4];
    int k = 0;
    for (int i = 0; i < 6; i++) {
        int j = (i + 1) % 6;
        seg[k][0] = vx[i]; seg[k][1] = vy[i]; seg[k][2] = vx[j]; seg[k][3] = vy[j]; k++;
    }
    const int spokes[3] = {5, 1, 3};  // 210, -30, 90 degrees
    for (int s : spokes) { seg[k][0] = cx; seg[k][1] = cy; seg[k][2] = vx[s]; seg[k][3] = vy[s]; k++; }

    BITMAPINFO bi{};
    bi.bmiHeader.biSize = sizeof(bi.bmiHeader);
    bi.bmiHeader.biWidth = n;
    bi.bmiHeader.biHeight = -n;
    bi.bmiHeader.biPlanes = 1;
    bi.bmiHeader.biBitCount = 32;
    bi.bmiHeader.biCompression = BI_RGB;
    void* bits = nullptr;
    HDC screen = GetDC(nullptr);
    HBITMAP color = CreateDIBSection(screen, &bi, DIB_RGB_COLORS, &bits, nullptr, 0);
    ReleaseDC(nullptr, screen);
    if (!color || !bits) return nullptr;
    uint32_t* px = (uint32_t*)bits;
    const float half = stroke / 2.f;
    for (int y = 0; y < n; y++) {
        for (int x = 0; x < n; x++) {
            int hit = 0;
            for (int sy = 0; sy < ss; sy++) {
                for (int sx = 0; sx < ss; sx++) {
                    float fx = (x * ss + sx + 0.5f) / big, fy = (y * ss + sy + 0.5f) / big;
                    for (int s = 0; s < 9; s++) {
                        if (SegDist(fx, fy, seg[s][0], seg[s][1], seg[s][2], seg[s][3]) <= half) { hit++; break; }
                    }
                }
            }
            if (!hit) { px[y * n + x] = 0; continue; }
            uint32_t a = (uint32_t)(hit * 255 / (ss * ss));
            float t = ((x + 0.5f) / n + (y + 0.5f) / n) / 2.f;
            t = (t - 0.1f) / 0.8f;
            uint32_t c = Lerp(mocha::blue, mocha::mauve, t);
            px[y * n + x] = (a << 24) | c;
        }
    }
    unsigned char* maskBits = new unsigned char[(size_t)((n + 15) / 16) * 2 * n]();
    HBITMAP mask = CreateBitmap(n, n, 1, 1, maskBits);
    delete[] maskBits;
    HICON icon = nullptr;
    if (mask) {
        ICONINFO ii{TRUE, 0, 0, mask, color};
        icon = CreateIconIndirect(&ii);
        DeleteObject(mask);
    }
    DeleteObject(color);
    return icon;
}

static std::mutex g_iconLock;
static std::unordered_map<int, HICON> g_icons;

static HICON CubeIcon(int n) {
    std::lock_guard<std::mutex> lk(g_iconLock);
    auto it = g_icons.find(n);
    if (it != g_icons.end()) return it->second;
    HICON h = MakeCubeIcon(n);
    g_icons[n] = h;
    return h;
}

static UINT DpiOf(HWND h) {
    UINT d = h ? GetDpiForWindow(h) : 0;
    return d ? d : GetDpiForSystem();
}

static HICON IconFor(HWND h, bool big) {
    UINT dpi = DpiOf(h);
    return CubeIcon(GetSystemMetricsForDpi(big ? SM_CXICON : SM_CXSMICON, dpi));
}

using Shell_NotifyIconW_t = BOOL(WINAPI*)(DWORD, PNOTIFYICONDATAW);
static Shell_NotifyIconW_t Shell_NotifyIconW_orig;

static BOOL WINAPI Shell_NotifyIconW_hook(DWORD msg, PNOTIFYICONDATAW d) {
    if (g_cfg.icon && d && (msg == NIM_ADD || msg == NIM_MODIFY) && (d->uFlags & NIF_ICON) &&
        d->cbSize >= offsetof(NOTIFYICONDATAW, hIcon) + sizeof(HICON)) {
        size_t sz = d->cbSize < sizeof(NOTIFYICONDATAW) ? d->cbSize : sizeof(NOTIFYICONDATAW);
        NOTIFYICONDATAW copy{};
        memcpy(&copy, d, sz);
        // Drawn at the large icon size; the tray scales it down sharply.
        HICON ic = CubeIcon(GetSystemMetricsForDpi(SM_CXICON, DpiOf(d->hWnd)));
        if (ic) {
            copy.hIcon = ic;
            return Shell_NotifyIconW_orig(msg, &copy);
        }
    }
    return Shell_NotifyIconW_orig(msg, d);
}

// ---------------------------------------------------------------- window glass

typedef struct { int AccentState; int AccentFlags; DWORD GradientColor; int AnimationId; } ACCENT_POLICY;
typedef struct { int Attrib; PVOID pvData; SIZE_T cbData; } WINCOMPATTRDATA;
using SetWindowCompositionAttribute_t = BOOL(WINAPI*)(HWND, WINCOMPATTRDATA*);
static SetWindowCompositionAttribute_t pSetWCA;

static void SetAccent(HWND h, int state, DWORD tint) {
    if (!pSetWCA) return;
    ACCENT_POLICY ap{state, state ? 2 : 0, tint, 0};
    WINCOMPATTRDATA d{19, &ap, sizeof(ap)};
    pSetWCA(h, &d);
}

static bool IsFrameWindow(HWND h) {
    LONG_PTR st = GetWindowLongPtrW(h, GWL_STYLE);
    if (st & WS_CHILD) return false;
    return (st & (WS_THICKFRAME | WS_CAPTION)) != 0;
}

static bool OurProcessWindow(HWND h) {
    DWORD pid = 0;
    GetWindowThreadProcessId(h, &pid);
    return pid == GetCurrentProcessId();
}

using DwmExtendFrameIntoClientArea_t = HRESULT(WINAPI*)(HWND, const MARGINS*);
static DwmExtendFrameIntoClientArea_t DwmExtend_orig;

static bool GlassFor(HWND h) {
    return g_cfg.glass && g_glassLive.load() && IsFrameWindow(h) &&
           (GetWindowLongPtrW(h, GWL_EXSTYLE) & WS_EX_NOREDIRECTIONBITMAP);
}

static HRESULT WINAPI DwmExtend_hook(HWND h, const MARGINS* m) {
    if (h && OurProcessWindow(h) && GlassFor(h)) {
        MARGINS all{-1, -1, -1, -1};
        return DwmExtend_orig(h, &all);
    }
    return DwmExtend_orig(h, m);
}

static void ApplyGlass(HWND h) {
    if (!IsFrameWindow(h)) return;
    LONG_PTR ex = GetWindowLongPtrW(h, GWL_EXSTYLE);
    bool comp = (ex & WS_EX_NOREDIRECTIONBITMAP) != 0;
    if (g_cfg.glass && comp && !g_glassLive.exchange(true)) {
        ClearCache();
        Wh_Log(L"glass live");
    }
    BOOL dark = TRUE;
    DwmSetWindowAttribute(h, 20, &dark, sizeof(dark));
    int corner = 2;
    DwmSetWindowAttribute(h, 33, &corner, sizeof(corner));
    if (!GlassFor(h)) {
        // Solid: Mocha mantle caption with Mocha text, never the stock black or white bar.
        DWORD cap = 0x00251818, text = 0x00F4D6CD;
        DwmSetWindowAttribute(h, 35, &cap, sizeof(cap));
        DwmSetWindowAttribute(h, 36, &text, sizeof(text));
        return;
    }
    int backdrop = 1;
    DwmSetWindowAttribute(h, 38, &backdrop, sizeof(backdrop));
    SetAccent(h, 0, 0);
    DWM_BLURBEHIND bb{};
    bb.dwFlags = DWM_BB_ENABLE | DWM_BB_BLURREGION;
    bb.fEnable = TRUE;
    HRGN rgn = CreateRectRgn(0, 0, -1, -1);
    bb.hRgnBlur = rgn;
    DwmEnableBlurBehindWindow(h, &bb);
    if (rgn) DeleteObject(rgn);
    // ABGR: Mocha base #1E1E2E, alpha from settings.
    DWORD tint = ((DWORD)g_cfg.tintAlpha << 24) | 0x2E1E1E;
    SetAccent(h, 4, tint);
    MARGINS all{-1, -1, -1, -1};
    if (DwmExtend_orig) DwmExtend_orig(h, &all);
    DWORD none = 0xFFFFFFFE;
    DwmSetWindowAttribute(h, 35, &none, sizeof(none));
}

static void RemoveGlass(HWND h) {
    if (!IsFrameWindow(h)) return;
    SetAccent(h, 0, 0);
    DWM_BLURBEHIND bb{};
    bb.dwFlags = DWM_BB_ENABLE;
    bb.fEnable = FALSE;
    DwmEnableBlurBehindWindow(h, &bb);
}

// ---------------------------------------------------------------- native caption

struct WinState {
    int extended = -1;  // -1 unknown, 0 no, 1 yes (the app removed the caption)
    bool sizeFixed = false;
    bool iconSaved = false;
    HICON prevBig = nullptr, prevSmall = nullptr;
};
static std::mutex g_stateLock;
static std::unordered_map<HWND, WinState> g_state;

static int FrameX(HWND h) {
    UINT dpi = DpiOf(h);
    return GetSystemMetricsForDpi(SM_CXFRAME, dpi) + GetSystemMetricsForDpi(SM_CXPADDEDBORDER, dpi);
}
static int FrameY(HWND h) {
    UINT dpi = DpiOf(h);
    return GetSystemMetricsForDpi(SM_CYFRAME, dpi) + GetSystemMetricsForDpi(SM_CXPADDEDBORDER, dpi);
}

static bool IsExtended(HWND h) {
    std::lock_guard<std::mutex> lk(g_stateLock);
    auto it = g_state.find(h);
    return it != g_state.end() && it->second.extended == 1;
}

static void SetExtended(HWND h, bool e) {
    std::lock_guard<std::mutex> lk(g_stateLock);
    int& cur = g_state[h].extended;
    if (cur != (e ? 1 : 0)) Wh_Log(L"window %p: app caption %s", h, e ? L"hidden, Windows caption back" : L"kept");
    cur = e ? 1 : 0;
}

static void RecordClient(HWND h) {
    RECT rc;
    if (!GetClientRect(h, &rc)) return;
    ExtSize s{rc.right, rc.bottom, DpiOf(h) / 96.f};
    std::lock_guard<std::mutex> lk(g_extLock);
    g_ext[h] = s;
    g_extCount.store((int)g_ext.size());
}

static void ForgetClient(HWND h) {
    std::lock_guard<std::mutex> lk(g_extLock);
    g_ext.erase(h);
    g_extCount.store((int)g_ext.size());
}

static void ForgetWindow(HWND h) {
    ForgetClient(h);
    std::lock_guard<std::mutex> lk(g_stateLock);
    g_state.erase(h);
}

static bool IsNcButtonCode(WPARAM code) {
    return code == HTMINBUTTON || code == HTMAXBUTTON || code == HTCLOSE;
}

static bool IsOurIcon(HICON ic) {
    if (!ic) return false;
    std::lock_guard<std::mutex> lk(g_iconLock);
    for (auto& [n, h] : g_icons)
        if (h == ic) return true;
    return false;
}

// Sends the window's current icons back through our subclass, which saves them and swaps in ours.
static void SwapIcons(HWND h) {
    HICON big = (HICON)SendMessageW(h, WM_GETICON, ICON_BIG, 0);
    HICON small = (HICON)SendMessageW(h, WM_GETICON, ICON_SMALL, 0);
    SendMessageW(h, WM_SETICON, ICON_BIG, (LPARAM)big);
    SendMessageW(h, WM_SETICON, ICON_SMALL, (LPARAM)small);
}

static LRESULT CALLBACK SubclassProc(HWND h, UINT msg, WPARAM wp, LPARAM lp, DWORD_PTR) {
    switch (msg) {
        case WM_NCDESTROY:
            ForgetWindow(h);
            return DefSubclassProc(h, msg, wp, lp);
        case WM_SHOWWINDOW:
            if (wp) {
                LRESULT r = DefSubclassProc(h, msg, wp, lp);
                ApplyGlass(h);
                return r;
            }
            break;
        case WM_SETICON:
            if (g_cfg.icon && (wp == ICON_BIG || wp == ICON_SMALL)) {
                HICON given = (HICON)lp;
                if (!IsOurIcon(given)) {
                    std::lock_guard<std::mutex> lk(g_stateLock);
                    auto& st = g_state[h];
                    st.iconSaved = true;
                    if (wp == ICON_BIG) st.prevBig = given; else st.prevSmall = given;
                }
                return DefSubclassProc(h, msg, wp, (LPARAM)IconFor(h, wp == ICON_BIG));
            }
            break;
    }

    if (!g_cfg.nativeTitleBar) return DefSubclassProc(h, msg, wp, lp);

    if (msg == WM_STYLECHANGING && wp == (WPARAM)GWL_STYLE) {
        // The app keeps the caption and frame bits but drops the system menu, so Windows would
        // draw no close, maximise or minimise buttons. Add it back after the app has had its say.
        LRESULT r = DefSubclassProc(h, msg, wp, lp);
        auto* ss = (STYLESTRUCT*)lp;
        if (!(ss->styleNew & WS_CHILD) && (ss->styleNew & WS_CAPTION) == WS_CAPTION)
            ss->styleNew |= WS_SYSMENU;
        return r;
    }

    if (msg == WM_NCCALCSIZE) {
        // Ask the app how it would size the client, on a copy, to learn whether it hides the
        // Windows caption. Then let Windows size it with the normal caption.
        if (wp) {
            auto* real = (NCCALCSIZE_PARAMS*)lp;
            NCCALCSIZE_PARAMS copy = *real;
            WINDOWPOS pos{};
            if (real->lppos) { pos = *real->lppos; copy.lppos = &pos; }
            RECT before = real->rgrc[0];
            DefSubclassProc(h, msg, wp, (LPARAM)&copy);
            int cap = GetSystemMetricsForDpi(SM_CYCAPTION, DpiOf(h));
            bool ext = (GetWindowLongPtrW(h, GWL_STYLE) & WS_CAPTION) &&
                       (copy.rgrc[0].top - before.top) < cap / 2;
            SetExtended(h, ext);
            if (!ext) {
                ForgetClient(h);
                *real = copy;
                if (real->lppos && copy.lppos == &pos) *real->lppos = pos;
                return 0;
            }
            return DefWindowProcW(h, msg, wp, lp);
        }
        if (IsExtended(h)) return DefWindowProcW(h, msg, wp, lp);
        return DefSubclassProc(h, msg, wp, lp);
    }

    if (!IsExtended(h)) return DefSubclassProc(h, msg, wp, lp);

    // DWM draws the caption buttons on an extended frame, so it answers their hit tests and
    // their hover and press glow; plain DefWindowProc only knows the close button there.
    {
        LRESULT lr = 0;
        if (DwmDefWindowProc(h, msg, wp, lp, &lr)) return lr;
    }

    switch (msg) {
        case WM_NCPAINT:
        case WM_NCACTIVATE:
            return DefWindowProcW(h, msg, wp, lp);
        case WM_NCHITTEST: {
            LRESULT def = DefWindowProcW(h, msg, wp, lp);
            if (def != HTCLIENT) return def;
            LRESULT app = DefSubclassProc(h, msg, wp, lp);
            // The app's own buttons are hidden; their corner drags the window instead, so a
            // click there can never hit an invisible close button.
            if (IsNcButtonCode(app)) return HTCAPTION;
            RECT rc;
            POINT pt{GET_X_LPARAM(lp), GET_Y_LPARAM(lp)};
            if (GetClientRect(h, &rc) && ScreenToClient(h, &pt)) {
                float scale = DpiOf(h) / 96.f;
                if (pt.x >= rc.right - (LONG)(138 * scale) && pt.y < (LONG)(50 * scale)) return HTCAPTION;
            }
            if (app == HTTOP || app == HTTOPLEFT || app == HTTOPRIGHT) return HTCLIENT;
            return app;
        }
        case WM_NCMOUSEMOVE:
        case WM_NCLBUTTONDOWN:
        case WM_NCLBUTTONUP:
        case WM_NCLBUTTONDBLCLK:
            if (IsNcButtonCode(wp)) return DefWindowProcW(h, msg, wp, lp);
            break;
        case WM_NCMOUSELEAVE: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            DefWindowProcW(h, msg, wp, lp);
            return r;
        }
        case WM_GETMINMAXINFO: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            auto* mmi = (MINMAXINFO*)lp;
            int fx = FrameX(h), fy = FrameY(h);
            mmi->ptMaxPosition.x -= fx;
            mmi->ptMaxPosition.y -= fy;
            mmi->ptMaxSize.x += 2 * fx;
            mmi->ptMaxSize.y += 2 * fy;
            if (mmi->ptMaxTrackSize.x < mmi->ptMaxSize.x) mmi->ptMaxTrackSize.x = mmi->ptMaxSize.x;
            if (mmi->ptMaxTrackSize.y < mmi->ptMaxSize.y) mmi->ptMaxTrackSize.y = mmi->ptMaxSize.y;
            return r;
        }
        case WM_SIZE: {
            LRESULT r = DefSubclassProc(h, msg, wp, lp);
            RecordClient(h);
            return r;
        }
    }
    return DefSubclassProc(h, msg, wp, lp);
}

// The app saves its client size and restores it once at start as the outer size (its own frame
// had none), with a move-free SetWindowPos, or SetWindowPlacement when it opens maximised. With
// the Windows caption back that shrinks the window by the frame on every start, so that first
// restore gets the frame added.
static bool TakeFirstRestore(HWND h) {
    std::lock_guard<std::mutex> lk(g_stateLock);
    auto it = g_state.find(h);
    int ext = it == g_state.end() ? -1 : it->second.extended;
    static std::atomic<int> logged{0};
    if (logged.fetch_add(1) < 12)
        Wh_Log(L"window %p: sizing call, caption state %d, fixed %d", h, ext,
               it == g_state.end() ? 0 : (int)it->second.sizeFixed);
    // The restore can come before the caption check has run, so only a window known to keep
    // the app's own caption is left alone.
    if (ext == 0 || !IsFrameWindow(h)) return false;
    WinState& s = g_state[h];
    if (s.sizeFixed) return false;
    s.sizeFixed = true;
    return true;
}

static SIZE FrameSize(HWND h) {
    RECT r{0, 0, 0, 0};
    AdjustWindowRectExForDpi(&r, WS_OVERLAPPEDWINDOW, FALSE, 0, DpiOf(h));
    return {r.right - r.left, r.bottom - r.top};
}

using SetWindowPos_t = BOOL(WINAPI*)(HWND, HWND, int, int, int, int, UINT);
static SetWindowPos_t SetWindowPos_orig;

static BOOL WINAPI SetWindowPos_hook(HWND h, HWND after, int x, int y, int cx, int cy, UINT flags) {
    if (g_cfg.nativeTitleBar && h && !(flags & SWP_NOSIZE) && (flags & SWP_NOMOVE) && cx > 0 && cy > 0 &&
        !IsZoomed(h) && TakeFirstRestore(h)) {
        SIZE f = FrameSize(h);
        Wh_Log(L"window %p: saved size %dx%d, frame added %dx%d", h, cx, cy, f.cx, f.cy);
        cx += f.cx;
        cy += f.cy;
    }
    return SetWindowPos_orig(h, after, x, y, cx, cy, flags);
}

using SetWindowPlacement_t = BOOL(WINAPI*)(HWND, const WINDOWPLACEMENT*);
static SetWindowPlacement_t SetWindowPlacement_orig;

static BOOL WINAPI SetWindowPlacement_hook(HWND h, const WINDOWPLACEMENT* wpl) {
    if (g_cfg.nativeTitleBar && h && wpl &&
        (wpl->showCmd == SW_SHOWMAXIMIZED || wpl->showCmd == SW_MAXIMIZE) && TakeFirstRestore(h)) {
        WINDOWPLACEMENT c = *wpl;
        SIZE f = FrameSize(h);
        c.rcNormalPosition.right += f.cx;
        c.rcNormalPosition.bottom += f.cy;
        Wh_Log(L"window %p: saved size (maximised), frame added %dx%d", h, f.cx, f.cy);
        return SetWindowPlacement_orig(h, &c);
    }
    return SetWindowPlacement_orig(h, wpl);
}

static void Attach(HWND h) {
    WindhawkUtils::SetWindowSubclassFromAnyThread(h, SubclassProc, 0);
    if (g_cfg.icon) SwapIcons(h);
    if (g_cfg.nativeTitleBar) {
        LONG_PTR st = GetWindowLongPtrW(h, GWL_STYLE);
        if ((st & WS_CAPTION) == WS_CAPTION && !(st & WS_SYSMENU))
            SetWindowLongPtrW(h, GWL_STYLE, st | WS_SYSMENU);  // our WM_STYLECHANGING keeps it
    }
    // Re-run the client sizing through our subclass so the Windows caption comes back now.
    SetWindowPos_orig(h, nullptr, 0, 0, 0, 0,
                      SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
    if (IsExtended(h)) RecordClient(h);
}

using CreateWindowExW_t = HWND(WINAPI*)(DWORD, LPCWSTR, LPCWSTR, DWORD, int, int, int, int, HWND, HMENU, HINSTANCE, LPVOID);
static CreateWindowExW_t CreateWindowExW_orig;

static HWND WINAPI CreateWindowExW_hook(DWORD ex, LPCWSTR cls, LPCWSTR name, DWORD style, int x, int y, int w,
                                       int hgt, HWND parent, HMENU menu, HINSTANCE inst, LPVOID param) {
    HWND h = CreateWindowExW_orig(ex, cls, name, style, x, y, w, hgt, parent, menu, inst, param);
    if (h && !(style & WS_CHILD) && IsFrameWindow(h)) Attach(h);
    return h;
}

static BOOL CALLBACK EnumAttach(HWND h, LPARAM) {
    if (!OurProcessWindow(h) || !IsFrameWindow(h)) return TRUE;
    Attach(h);
    if (IsWindowVisible(h)) {
        ApplyGlass(h);
        RedrawWindow(h, nullptr, nullptr, RDW_INVALIDATE | RDW_FRAME | RDW_ALLCHILDREN);
    }
    return TRUE;
}

static BOOL CALLBACK EnumDetach(HWND h, LPARAM) {
    if (!OurProcessWindow(h) || !IsFrameWindow(h)) return TRUE;
    WinState st;
    bool known = false;
    {
        std::lock_guard<std::mutex> lk(g_stateLock);
        auto it = g_state.find(h);
        if (it != g_state.end()) { st = it->second; known = true; }
    }
    if (!known) return TRUE;
    WindhawkUtils::RemoveWindowSubclassFromAnyThread(h, SubclassProc);
    if (st.iconSaved) {
        SendMessageW(h, WM_SETICON, ICON_BIG, (LPARAM)st.prevBig);
        SendMessageW(h, WM_SETICON, ICON_SMALL, (LPARAM)st.prevSmall);
    }
    RemoveGlass(h);
    SetWindowPos(h, nullptr, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_FRAMECHANGED);
    return TRUE;
}

// ---------------------------------------------------------------- lifecycle

static void* KernelBaseProc(const char* name) {
    HMODULE kb = GetModuleHandleW(L"kernelbase.dll");
    return kb ? (void*)GetProcAddress(kb, name) : nullptr;
}

BOOL Wh_ModInit() {
    LoadSettings();
    Wh_Log(L"init: glass=%d tint=%d caption=%d icon=%d", g_cfg.glass, g_cfg.tintAlpha,
           g_cfg.nativeTitleBar, g_cfg.icon);

    pSetWCA = (SetWindowCompositionAttribute_t)GetProcAddress(GetModuleHandleW(L"user32.dll"),
                                                              "SetWindowCompositionAttribute");

    if (void* p = KernelBaseProc("RegGetValueW"))
        Wh_SetFunctionHook(p, (void*)RegGetValueW_hook, (void**)&RegGetValueW_orig);
    if (void* p = KernelBaseProc("LoadLibraryExW"))
        Wh_SetFunctionHook(p, (void*)LoadLibraryExW_hook, (void**)&LoadLibraryExW_orig);

    HMODULE user32 = GetModuleHandleW(L"user32.dll");
    Wh_SetFunctionHook((void*)GetProcAddress(user32, "CreateWindowExW"), (void*)CreateWindowExW_hook,
                       (void**)&CreateWindowExW_orig);
    Wh_SetFunctionHook((void*)GetProcAddress(user32, "SetWindowPos"), (void*)SetWindowPos_hook,
                       (void**)&SetWindowPos_orig);
    Wh_SetFunctionHook((void*)GetProcAddress(user32, "SetWindowPlacement"), (void*)SetWindowPlacement_hook,
                       (void**)&SetWindowPlacement_orig);

    HMODULE dwm = LoadLibraryW(L"dwmapi.dll");
    if (dwm)
        Wh_SetFunctionHook((void*)GetProcAddress(dwm, "DwmExtendFrameIntoClientArea"), (void*)DwmExtend_hook,
                           (void**)&DwmExtend_orig);

    HMODULE shell = LoadLibraryW(L"shell32.dll");
    if (shell)
        Wh_SetFunctionHook((void*)GetProcAddress(shell, "Shell_NotifyIconW"), (void*)Shell_NotifyIconW_hook,
                           (void**)&Shell_NotifyIconW_orig);

    if (HMODULE sk = GetModuleHandleW(L"libSkiaSharp.dll")) HookSkia(sk);
    return TRUE;
}

void Wh_ModAfterInit() {
    // The app may have finished loading Skia between init and now.
    if (!g_skiaHooked.load())
        if (HMODULE sk = GetModuleHandleW(L"libSkiaSharp.dll"))
            if (HookSkia(sk)) Wh_ApplyHookOperations();
    EnumWindows(EnumAttach, 0);
}

void Wh_ModBeforeUninit() {
    EnumWindows(EnumDetach, 0);
}

void Wh_ModUninit() {
    std::lock_guard<std::mutex> lk(g_iconLock);
    for (auto& [n, h] : g_icons)
        if (h) DestroyIcon(h);
    g_icons.clear();
}

BOOL Wh_ModSettingsChanged(BOOL* bReload) {
    // Hooks and subclasses depend on every setting; a clean reload is simplest and safe.
    *bReload = TRUE;
    return TRUE;
}
