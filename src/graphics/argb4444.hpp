#pragma once
#include <cstdint>
#include <span>

namespace e2::graphics {
// Only the adapter observes the last blue lookup and its index.
struct Mixed { uint32_t result, blue, index; };

struct Argb4444 {
    using Table = std::span<const uint8_t, 65536>;
    Table colors, alpha;

    Mixed mix(uint32_t dst, uint32_t src, uint32_t opacity) const {
        const auto weight = alpha[(dst & 0xf000) | ((dst & 0x8000) >> 4) |
                                  ((src & 0xf000) >> 5) | ((src & 0x8000) >> 9) |
                                  ((opacity >> 2) & 63)];
        auto index = [&](unsigned shift) {
            const auto s = (src >> shift) & 15, d = (dst >> shift) & 15;
            return (d << 12) | ((d & 12) << 8) | (s << 6) | ((s & 12) << 2) | (weight & 15u);
        };
        const auto red = colors[index(8)] & 0xf0u;
        const auto green = colors[index(4)] & 0xf0u;
        const auto blue = colors[index(0)] >> 4;
        const auto result = ((weight & 0xf0u) << 8) | (red << 4) | green | blue;
        return {result, uint32_t(blue), index(0)};
    }
};
}
