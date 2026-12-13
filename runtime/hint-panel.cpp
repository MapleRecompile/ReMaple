#include "hint-panel.hpp"
#include "guest.h"
#include "imports.h"
#include "../backends/graphics/canvas-region.hpp"

#include <array>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace {
constexpr uint32_t draw_panel = 0x0098d25du, panel_return = 0x0098dc49u;
constexpr uint32_t hint_panel_return = 0x0095eb19u;
constexpr uint32_t canvas_copy = 0x1010d516u, canvas_blit = 0x10107540u;
constexpr uint32_t lock_canvas = 0x10806d98u, surface_offset = 0x64;
constexpr uint32_t tile_edge = 9;

struct Tile {
    uint32_t source = 0, x = 0, y = 0;
    std::array<uint32_t, 4> options{};
    CanvasRegion region;
    std::array<uint8_t, tile_edge * tile_edge * 2> pixels{};
    bool checked = false;
};

struct Panel {
    uint32_t stack = 0, destination = 0, width = 0, height = 0;
    std::array<Tile, 12> tiles{};
    unsigned count = 0, reused = 0, blits = 0, locked = 0;
    std::array<uint32_t, 4> views{};
    Tile trial;
};

thread_local Panel panel;

bool fits(const Tile &tile, uint32_t x, uint32_t y)
{
    return uint64_t(x) + tile.region.width <= panel.width &&
           uint64_t(y) + tile.region.height <= panel.height;
}

void remember_blit(X86 *cpu, void (*original)(X86 *))
{
    const uint32_t width = arg(cpu, 0), height = arg(cpu, 1);
    const uint32_t bits = arg(cpu, 4), pitch = arg(cpu, 5);
    if (++panel.blits == 1 && width && height && width <= tile_edge && height <= tile_edge &&
        arg(cpu, 3) == 1 && arg(cpu, 6) == 1 && arg(cpu, 10) == UINT32_MAX &&
        !arg(cpu, 12) && !arg(cpu, 13)) {
        for (unsigned i = 0; i < panel.locked; ++i) {
            if (s4_canvas_region(panel.views[i], bits, pitch, width, height, panel.trial.region))
                break;
        }
    }

    original(cpu);
    if (panel.blits != 1 || !panel.trial.region.surface) return;
    // Capture the bytes the original just wrote while its surface is locked.
    const auto *pixels = gm_ptr(bits);
    for (uint32_t row = 0; row < height; ++row)
        std::memcpy(panel.trial.pixels.data() + row * width * 2, pixels + row * pitch, width * 2);
}

void copy_tile(X86 *cpu, uint32_t caller, void (*original)(X86 *))
{
    const uint32_t x = arg(cpu, 1), y = arg(cpu, 2), source = arg(cpu, 3);
    const std::array options{arg(cpu, 4), arg(cpu, 5), arg(cpu, 6), arg(cpu, 7)};
    Tile *reference = nullptr;
    for (unsigned i = 0; i < panel.count; ++i) {
        auto &tile = panel.tiles[i];
        if (tile.source != source || tile.options != options || !fits(tile, x, y)) continue;
        if (!tile.checked) {
            reference = &tile;
            continue;
        }
        if (s4_copy_canvas_region(tile.region, int32_t(x) - int32_t(tile.x),
                                  int32_t(y) - int32_t(tile.y), tile.pixels.data())) {
            ++panel.reused;
            set_eax(cpu, 0); // The original Canvas::Copy returns S_OK for this copy.
            cpu->r[R_ESP] += 36;
            cpu->eip = caller;
            recomp_return(cpu);
            return;
        }
    }

    // Let the original resolve the canvas tile, format, clipping and pitches.
    panel.trial = {source, x, y, options};
    panel.blits = panel.locked = 0;
    original(cpu);
    const auto &actual = panel.trial.region;
    if (!cpu->r[R_EAX] && panel.blits == 1 && actual.surface && fits(panel.trial, x, y)) {
        // Verify the same sprite at a second position before bypassing Copy.
        if (reference && reference->region.surface == actual.surface &&
            reference->region.width == actual.width && reference->region.height == actual.height &&
            int64_t(reference->region.x) + x - reference->x == actual.x &&
            int64_t(reference->region.y) + y - reference->y == actual.y &&
            reference->pixels == panel.trial.pixels) {
            reference->checked = true;
        } else if (panel.count < panel.tiles.size()) {
            panel.tiles[panel.count++] = panel.trial;
        }
    }
    panel.trial.source = 0;
}
}

bool s5_hint_panel_call(X86 *cpu, uint32_t target, void (*original)(X86 *))
{
    const uint32_t stack = cpu->r[R_ESP];
    if (target == draw_panel) {
        if (!gm_valid(stack, 24) || rd32(stack) != hint_panel_return || arg(cpu, 1) || arg(cpu, 2) ||
            arg(cpu, 3) > INT32_MAX || arg(cpu, 4) > INT32_MAX)
            return false;
        panel.stack = stack;
        panel.destination = arg(cpu, 0);
        panel.width = arg(cpu, 3);
        panel.height = arg(cpu, 4);
        panel.count = panel.reused = 0;
        panel.trial.source = 0;
        cpu->eip = target;
        static const bool trace = std::getenv("V083_TRACE_PLAYER_HINT") != nullptr;
        const auto start = trace ? std::chrono::steady_clock::now() : std::chrono::steady_clock::time_point{};
        original(cpu);
        panel.stack = 0;
        if (trace) {
            const auto ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start);
            std::fprintf(stderr, "S5_HINT_PANEL sampled=%u copied=%u ms=%.2f\n", panel.count, panel.reused, ms.count());
        }
        return true;
    }
    if (!panel.stack || stack >= panel.stack) return false;
    if (target == canvas_copy && gm_valid(stack, 36)) {
        const uint32_t caller = rd32(stack);
        if (caller > draw_panel && caller < panel_return && arg(cpu, 0) == panel.destination &&
            arg(cpu, 3) != panel.destination) {
            cpu->eip = target;
            copy_tile(cpu, caller, original);
            return true;
        }
    }
    if (!panel.trial.source) return false;
    if (target == lock_canvas && gm_valid(stack, 8)) {
        const auto raw_canvas = arg(cpu, 0);
        if (panel.locked < panel.views.size() && gm_valid(raw_canvas, surface_offset + 4))
            panel.views[panel.locked++] = rd32(raw_canvas + surface_offset);
    }
    if (target == canvas_blit && gm_valid(stack, 60)) {
        cpu->eip = target;
        remember_blit(cpu, original);
        return true;
    }
    return false;
}
