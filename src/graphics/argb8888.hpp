#pragma once
#include <cstdint>
#include <span>

namespace e2::graphics {
// 10104a0c preserves the high nibble of each channel.
constexpr uint16_t to_argb4444(uint32_t argb) {
    return uint16_t(((argb>>16)&0xf000u) | ((argb>>12)&0x0f00u) |
                    ((argb>>8)&0x00f0u) | ((argb>>4)&0x000fu));
}

// 10107900. Tables are borrowed for the duration of the operation.
struct Argb8888 {
    using Table=std::span<const uint8_t,65536>;
    Table colors,alpha;

    uint32_t mix(uint32_t dst,uint32_t src,uint32_t opacity) const {
        const auto weight=alpha[((dst>>16)&0xf800u) | ((src>>21)&0x07c0u) |
                                ((opacity>>2)&63u)];
        auto channel=[&](unsigned shift) -> uint32_t {
            const auto d=(dst>>shift)&0xfcu, s=(src>>shift)&0xfcu;
            return colors[(d<<8)|(s<<2)|(weight&15u)];
        };
        const auto a=(weight>>4)*17u;
        return (a<<24)|(channel(16)<<16)|(channel(8)<<8)|channel(0);
    }
};
}
