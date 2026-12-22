#pragma once

#include "startup.hpp"

bool s5_hint_panel_call(X86 *cpu, uint32_t target, void (*original)(X86 *));

namespace hint_panel {
constexpr uint32_t draw_panel = 0x0098d25du;
constexpr uint32_t canvas_copy = 0x1010d516u, canvas_blit = 0x10107540u;
constexpr uint32_t lock_canvas = 0x10806d98u;

inline bool canvas_entry(uint32_t target)
{
    return target == canvas_copy || target == canvas_blit || target == lock_canvas;
}

bool active();

inline bool needs_dispatch(uint32_t target)
{
    // The optimized Wasm copy loop calls the blitter directly. During panel
    // sampling, use the translated loop so the blit reaches the pixel probe.
    constexpr uint32_t copy_loop = 0x1010dc06u;
    return (target == copy_loop || canvas_entry(target)) && active();
}
}
