#pragma once

#include "resources/checked-opcodes.hpp"
#include "guest.h"
#include "byte-match.hpp"
#include <array>
#include <cstring>

namespace canvas_blend {
constexpr uint32_t entry = 0x10108376, end = 0x1010846c;
constexpr uint32_t colors = 0x10161ad0, alpha = 0x10171ad0;
inline uint32_t batched_pixels;
constexpr uint32_t blit = 0x10108196;
inline std::array<uint8_t, end - entry> code;
inline std::array<uint8_t, entry - blit> loop;

// Only after the loader has checked the Canvas.dll digest and base.
inline void capture() {
    std::memcpy(code.data(), gm_ptr(entry), code.size());
    std::memcpy(loop.data(), gm_ptr(blit), loop.size());
}

struct Mixed { uint32_t result, blue, index; };
inline Mixed mix(uint32_t d, uint32_t s, uint32_t opacity)
{
    const auto a = rd8(alpha + ((d & 0xf000) | ((d & 0x8000) >> 4) |
                                ((s & 0xf000) >> 5) | ((s & 0x8000) >> 9) |
                                ((opacity >> 2) & 63)));
    auto index = [&](unsigned shift) {
        const auto src = (s >> shift) & 15, dst = (d >> shift) & 15;
        return (dst << 12) | ((dst & 12) << 8) | (src << 6) | ((src & 12) << 2) | (a & 15u);
    };
    const auto red = rd8(colors + index(8)) & 0xf0u;
    const auto green = rd8(colors + index(4)) & 0xf0u;
    const auto blue = rd8(colors + index(0)) >> 4;
    const auto result = ((a & 0xf0u) << 8) | (red << 4) | green | blue;
    return {result, uint32_t(blue), index(0)};
}

// Canvas.dll ARGB4444 blit. Only contiguous pixels in separate heap ranges.
// Let the generated routine run the final row to preserve stack arguments,
// exit registers and flags, including the transparent/opaque shortcuts.
inline bool rows(X86 *c, void (*original)(X86 *))
{
    const auto sp = c->r[R_ESP];
    if (sp < HEAP_LIMIT + 128 || !gm_valid(sp, 44)) return false;
    const auto w = rd32(sp+4), h = rd32(sp+8), opacity = rd32(sp+12);
    const auto dst = rd32(sp+20), dp = rd32(sp+24);
    const auto src = rd32(sp+32), stride = rd32(sp+36);
    if (!w || w > 4096 || h < 2 || h > 4096 || w*h < 128 || opacity > 255 ||
        rd32(sp+28) != 1 || rd32(sp+40) != 1 ||
        dp < w*2 || stride < w*2 || dp > 65536 || stride > 65536) return false;
    const auto de = uint64_t(dst) + (h-1)*dp + w*2;
    const auto se = uint64_t(src) + (h-1)*stride + w*2;
    if (dst < HEAP_BASE || src < HEAP_BASE || de > HEAP_LIMIT || se > HEAP_LIMIT ||
        (dst < se && src < de) || !gm_valid(dst, de-dst) || !gm_valid(src, se-src) ||
        !equal_bytes<loop.size()>(loop.data(),gm_ptr(blit)) ||
        !equal_bytes<code.size()>(code.data(),gm_ptr(entry))) return false;
    for (uint32_t y=0; y<h-1; ++y) {
        for (uint32_t x=0; x<w*2; x+=2) {
            const uint32_t s = rd16(src + y*stride + x);
            if (opacity == 255 && !(s & 0xf000)) continue;
            const auto at = dst + y*dp + x;
            wr16(at, opacity == 255 && s >= 0xf000 ? s : mix(rd16(at), s, opacity).result);
        }
    }
    batched_pixels += w*(h-1);
    wr32(sp+8, 1);
    wr32(sp+20, dst+(h-1)*dp);
    wr32(sp+32, src+(h-1)*stride);
    c->eip = blit;
    original(c);
    return true;
}

// Canvas's branch-free ARGB4444 pixel helper uses two live lookup tables.
// Preserve the four spill slots, volatile registers and the final OR flags.
inline bool pixel(X86 *c)
{
    constexpr unsigned count = 91;
    const auto sp = c->r[R_ESP];
    if (sp < HEAP_LIMIT + 16 || !gm_valid(sp - 16, 24) ||
        checked_opcodes::instructions + count >= checked_opcodes::next_progress ||
        !equal_bytes<code.size()>(code.data(),gm_ptr(entry))) return false;
    wr32(sp - 4, c->r[R_EBX]);
    wr32(sp - 8, c->r[R_EBP]);
    wr32(sp - 12, c->r[R_ESI]);
    wr32(sp - 16, c->r[R_EDI]);
    const auto d = c->r[R_ECX], s = c->r[R_EDX];
    const auto [result, blue, index] = mix(d, s, rd32(sp + 4));
    c->r[R_EAX] = result;
    c->r[R_ECX] = blue;
    c->r[R_EDX] = index;
    c->eflags_cf = c->eflags_of = c->eflags_sf = 0;
    c->eflags_zf = result == 0;
    c->eflags_pf = parity8(result);
    checked_opcodes::instructions += count;
    checked_opcodes::last_pc.store(end - 3, std::memory_order_relaxed);
    c->eip = rd32(sp);
    c->r[R_ESP] += 8;
    recomp_return(c);
    return true;
}
}
