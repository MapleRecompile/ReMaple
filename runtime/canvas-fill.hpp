#pragma once

#include "guest.h"
#include "imports.h"
#include <cstring>

namespace canvas_fill {
constexpr uint32_t argb4444 = 0x10109c6e, argb8888 = 0x10109be2;

// Canvas.dll DrawRectangle -> fill dispatcher -> pixel loop. Each row
// blends independently. Run the final row through the original routine so
// its color lookup, flags, register values and final pointer are preserved.
inline bool repeated_rows(X86 *cpu, uint32_t target, void (*original)(X86 *))
{
    const auto sp = cpu->r[R_ESP];
    if (!gm_valid(sp, 28) || rd32(sp) != 0x10109bdd || arg(cpu, 2)) return false;
    const auto width = arg(cpu, 0), height = arg(cpu, 1);
    const auto bits = arg(cpu, 3), pitch = arg(cpu, 4);
    if (!width || width > 4096 || height < 2 || height > 4096 || width * height < 128 ||
        pitch > 65536 || bits < HEAP_BASE) return false;
    const auto bytes = width * (target == argb4444 ? 2u : 4u);
    const auto offset = (height - 1) * pitch;
    if (bytes > pitch || !gm_valid(bits, offset + bytes) || bits + offset + bytes > HEAP_LIMIT ||
        sp < HEAP_LIMIT + 128) return false;

    auto *pixels = gm_ptr(bits);
    for (uint32_t y = 0; y < offset; y += pitch)
        if (std::memcmp(pixels + y, pixels + offset, bytes)) return false;

    // Both loops use the height slot as scratch and overwrite it. The 16-bit
    // version writes the alpha mask there, the 32-bit version the column count.
    wr32(sp + 8, 1);
    wr32(sp + 16, bits + offset);
    cpu->eip = target;
    original(cpu);
    for (uint32_t y = 0; y < offset; y += pitch)
        std::memcpy(pixels + y, pixels + offset, bytes);
    return true;
}
}
