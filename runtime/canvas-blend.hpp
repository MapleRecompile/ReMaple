#pragma once

#include "resources/checked-opcodes.hpp"
#include "guest.h"
#include "../src/graphics/argb4444.hpp"
#include "byte-match.hpp"
#include <array>
#include <cstring>
#include <cstdlib>
#include <string_view>

namespace canvas_blend {
constexpr uint32_t entry = 0x10108376, end = 0x1010846c;
constexpr uint32_t colors = 0x10161ad0, alpha = 0x10171ad0;
inline uint32_t batched_pixels;
inline bool original_only;
constexpr uint32_t blit = 0x10108196;
inline std::array<uint8_t, end - entry> code;
inline std::array<uint8_t, entry - blit> loop;

// Only after the loader has checked the Canvas.dll digest and base.
inline void capture() {
    const auto mode = std::getenv("V083_E2_CANVAS");
    original_only = mode && std::string_view(mode) == "original";
    std::memcpy(code.data(), gm_ptr(entry), code.size());
    std::memcpy(loop.data(), gm_ptr(blit), loop.size());
}

inline e2::graphics::Argb4444 tables()
{
    using Table = e2::graphics::Argb4444::Table;
    return {Table(gm_ptr(colors), 65536), Table(gm_ptr(alpha), 65536)};
}

// Canvas.dll ARGB4444 blit. Only contiguous pixels in separate heap ranges.
// Let the generated routine run the final row to preserve stack arguments,
// exit registers and flags, including the transparent/opaque shortcuts.
inline bool rows(X86 *c, void (*original)(X86 *))
{
    if (original_only) return false;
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
    struct Surface {
        uint32_t base, pitch, size;
        uint16_t read(uint32_t offset) const { return rd16(base + offset); }
        void write(uint32_t offset, uint16_t value) const { wr16(base + offset, value); }
    };
    if (!tables().blit(Surface{src, stride, uint32_t(se-src)},
                       Surface{dst, dp, uint32_t(de-dst)}, w, h-1, opacity)) return false;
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
    if (original_only) return false;
    const auto sp = c->r[R_ESP];
    if (sp < HEAP_LIMIT + 16 || !gm_valid(sp - 16, 24) ||
        checked_opcodes::instructions + count >= checked_opcodes::next_progress ||
        !equal_bytes<code.size()>(code.data(),gm_ptr(entry))) return false;
    wr32(sp - 4, c->r[R_EBX]);
    wr32(sp - 8, c->r[R_EBP]);
    wr32(sp - 12, c->r[R_ESI]);
    wr32(sp - 16, c->r[R_EDI]);
    const auto d = c->r[R_ECX], s = c->r[R_EDX];
    const auto [result, blue, index] = tables().mix(d, s, rd32(sp + 4));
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
