#include "../../src/graphics/argb4444.hpp"
#include "../../src/graphics/argb8888.hpp"
#include <array>
#include <cassert>
#include <cstdio>

struct Surface {
    uint8_t *data;
    uint32_t pitch, size;
    uint16_t read(uint32_t offset) const {
        assert(offset + 1 < size);
        return data[offset] | uint16_t(data[offset+1]) << 8;
    }
    void write(uint32_t offset, uint16_t value) {
        assert(offset + 1 < size);
        data[offset] = uint8_t(value);
        data[offset+1] = uint8_t(value >> 8);
    }
};

int main() {
    static std::array<uint8_t, 65536> colors, alpha;
    colors.fill(0xab);
    alpha.fill(0xc1);
    static_assert(e2::graphics::to_argb4444(0x12345678)==0x1357);
    static_assert(e2::graphics::to_argb4444(0x0f0f0f0f)==0);
    const e2::graphics::Argb8888 full{colors,alpha};
    assert(full.mix(0,0,255)==0xccababab);
    const e2::graphics::Argb4444 blend{colors, alpha};
    std::array<uint8_t, 12> input{}, output{};
    Surface src{input.data(), 5, 9}, dst{output.data(), 7, 11};
    src.write(0, 0x0123);
    src.write(2, 0xfabc);
    src.write(5, 0x8456);
    src.write(7, 0xffff);
    output.fill(0x77);
    const auto before = output;
    for (auto bad : {Surface{input.data(), 3, 9}, Surface{input.data(), 5, 8},
                     Surface{input.data(), UINT32_MAX, 9}})
        assert(!blend.blit(bad, dst, 2, 2, 255));
    assert(!blend.blit(src, Surface{output.data(), 7, 10}, 2, 2, 255));
    assert(!blend.blit(src, dst, 0, 2, 255));
    assert(!blend.blit(src, dst, 2, 0, 255));
    assert(!blend.blit(src, dst, 2, 2, 256));
    assert(!blend.blit(src, dst, UINT32_MAX, UINT32_MAX, 255));
    assert(output == before);
    assert(blend.blit(src, dst, 2, 2, 255));
    assert(dst.read(0)==0x7777 && dst.read(2)==0xfabc);
    assert(dst.read(7)==0xcaaa && dst.read(9)==0xffff);
    for (auto i : {4,5,6,11}) assert(output[i]==0x77);
    assert(blend.blit(src, dst, 2, 2, 254));
    for (auto i : {0,2,7,9}) assert(dst.read(i)==0xcaaa);
    std::puts("standalone ARGB4444 surfaces passed");
}
