#define GUEST_SIZE 65536u
#include "guest.h"
#include "../../src/core/array-view.hpp"
#include "../../src/core/array-capacity.hpp"
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <array>

static std::array<uint8_t, GUEST_SIZE> memory;
uint8_t *g_mem = memory.data();
uint32_t g_watch_len, g_watch_base, g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t, uint32_t, uint64_t) { std::abort(); }
const int recomp_resumable_stacks = 1;
void recomp_callback_return(X86 *) { std::abort(); }
static unsigned instructions, samples, words;
#define s3_instruction(cpu, pc, ...) (++instructions, (cpu)->eip = (pc))
#define recomp_return(cpu) ((void)0)
#include "array-original.inc"

template<unsigned Shift>
static void compare(void (*original)(X86 *)) {
    for (unsigned offset=0; offset<4; ++offset) {
        constexpr uint32_t sp=64;
        const uint32_t slot=256+offset, data=1024+offset;
        for (auto stored : {0u, 3u, 4u, 5u, 16u, 36u, 127u, 0x7fffffffu,
                            0x80000000u, ~36u, ~4u, ~0u}) {
            for (bool empty : {true, false}) {
                wr32(slot, empty ? 0 : data);
                wr32(data-8, stored);
                wr32(data-4, 3);
                wr32(sp, 12345);
                X86 cpu{};
                cpu.r[R_ECX] = slot;
                cpu.r[R_ESP] = sp;
                instructions = 0;
                original(&cpu);
                const auto result = e2::array_capacity<Shift>(slot);
                assert(result && *result == cpu.r[R_EAX]);
                assert(cpu.eip == 12345 && cpu.r[R_ESP] == sp+4);
                assert(instructions == (empty ? 4u : 8u + (stored>>31) + (Shift != 0)));
                ++samples;
            }
        }
    }
}

template<unsigned EmptySteps>
static void compare_word(void (*original)(X86 *)) {
    constexpr uint32_t sp=64;
    for (unsigned offset=0; offset<4; ++offset) {
        const uint32_t slot=256+offset, data=1024+offset;
        for (auto word : {0u,1u,3u,4u,0x7fffffffu,0x80000000u,UINT32_MAX}) {
            for (bool empty : {true,false}) {
                wr32(slot, empty ? 0 : data);
                wr32(data-8,~word);
                wr32(data-4,word);
                wr32(sp,12345);
                X86 cpu{};
                cpu.r[R_ECX]=slot;
                cpu.r[R_ESP]=sp;
                instructions=0;
                original(&cpu);
                const auto value=e2::payload_count_word(slot);
                assert(value && *value==cpu.r[R_EAX] && *value==(empty ? 0 : word));
                assert(cpu.eip==12345 && cpu.r[R_ESP]==sp+4);
                assert(instructions==(empty ? EmptySteps : 5));
                ++words;
            }
        }
    }
}

int main() {
    assert(!e2::array_capacity<0>(UINT32_MAX));
    for (auto invalid : {1u, 7u, UINT32_MAX}) {
        wr32(256, invalid);
        assert(!e2::array_capacity<1>(256));
    }
    assert(!e2::payload_count_word(0) && !e2::payload_count_word(UINT32_MAX));
    using Rows = e2::ArrayView<8>;
    assert(!Rows::borrow(0) && !Rows::borrow(UINT32_MAX));
    wr32(256,0);
    assert(Rows::borrow(256) && !Rows::borrow(256)->at(0));
    wr32(256,GUEST_SIZE-16);
    wr32(GUEST_SIZE-20,2);
    const auto rows = Rows::borrow(256);
    assert(rows && rows->size()==2 && rows->at(1)==GUEST_SIZE-8);
    assert(!rows->at(2) && !rows->at(UINT32_MAX));
    for (auto count : {3u,UINT32_MAX/8+1,UINT32_MAX}) {
        wr32(GUEST_SIZE-20,count);
        assert(!Rows::borrow(256));
    }
    for (auto invalid : {1u,3u,UINT32_MAX}) {
        wr32(256,invalid);
        assert(!Rows::borrow(256));
    }
#include "array-check.inc"
    std::printf("%u payload word comparisons passed\n", words);
    std::printf("%u array capacity comparisons passed\n", samples);
}
