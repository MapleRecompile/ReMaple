#pragma once
#include <cstdint>
#include <span>

namespace e2::graphics {
// Only the adapter observes the last blue lookup and its index.
struct Mixed { uint32_t result, blue, index; };

struct Argb4444 {
    using Table = std::span<const uint8_t, 65536>;
    Table colors, alpha;

    // Each surface exposes checked-in-advance byte offsets relative to its
    // own origin. The adapter owns alias and lifetime checks.
    template<class Source, class Destination>
    bool blit(Source source, Destination destination, uint32_t width,
              uint32_t height, uint32_t opacity) const {
        const uint64_t bytes = uint64_t(width) * 2;
        auto fits = [&](const auto& surface) {
            return bytes <= surface.pitch &&
                   uint64_t(height-1) * surface.pitch + bytes <= surface.size;
        };
        if (!width || !height || opacity > 255 || !fits(source) || !fits(destination))
            return false;
        for (uint32_t y=0; y<height; ++y) {
            for (uint32_t x=0; x<bytes; x+=2) {
                const auto pixel = source.read(y*source.pitch+x);
                if (opacity == 255 && !(pixel & 0xf000)) continue;
                const auto offset = y*destination.pitch+x;
                if (opacity == 255 && pixel >= 0xf000) destination.write(offset, pixel);
                else destination.write(offset, mix(destination.read(offset), pixel, opacity).result);
            }
        }
        return true;
    }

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
