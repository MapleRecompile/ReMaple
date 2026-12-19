#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>
#include <cstring>

static std::array<uint8_t, 65536> arena;
struct X86 {
    uint32_t r[8], eip, calls, returns;
    bool operator==(const X86 &) const = default;
};
static uint8_t rd8(uint32_t p) { return arena.at(p); }
static uint16_t rd16(uint32_t p) { return rd8(p) | uint16_t(rd8(p+1)) << 8; }
static uint32_t rd32(uint32_t p) { return rd16(p) | uint32_t(rd16(p+2)) << 16; }
#define RECOMP_CTX
static void s3_instruction(X86 *c, uint32_t pc, unsigned, uint64_t, uint64_t) {
    c->eip = pc;
    ++c->calls;
}
static void recomp_return(X86 *c) { ++c->returns; }
#include "accessors-original.inc"
#include "accessors.hpp"

static unsigned samples;
static void compare(void (*original)(X86 *), uint32_t (*get)(uint32_t), uint32_t offset, unsigned width) {
    for (unsigned alignment=0; alignment<4; ++alignment) {
        for (uint32_t value : {0u, 0x80u, 0x8000u, 0x87654321u, UINT32_MAX}) {
            X86 reference{{11, 1024+alignment, 33, 44, 128, 66, 77, 88}, 0, 0, 0};
            auto candidate = reference;
            const auto at = reference.r[1] + offset;
            assert(at <= arena.size()-width);
            std::memcpy(arena.data()+at, &value, width);
            original(&reference);
            candidate.r[0] = get(candidate.r[1]);
            candidate.eip = rd32(candidate.r[4]);
            candidate.r[4] += 4;
            candidate.calls += 2;
            recomp_return(&candidate);
            assert(candidate == reference);
            ++samples;
        }
    }
}
int main() {
    arena[128] = 123;
#include "accessors-test.inc"
    std::printf("accessor comparisons passed: %u\n", samples);
}
