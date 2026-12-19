#include "reference-fixture.hpp"

void recomp_call(X86 *c, uint32_t target) {
    if (!reference_call(c, target)) std::abort();
}

int main() {
    constexpr uint32_t slot=256, sp=32000;
    unsigned samples=0;
    for (uint32_t node : {1024, 2048, 4096}) {
        for (uint32_t refs : {1u,2u,3u,17u,0x7fffffffu}) {
            X86 cpu{};
            cpu.r[R_ECX] = slot;
            cpu.r[R_ESP] = sp;
            wr32(sp, 0x12345678);
            wr32(sp+4, 0);
            wr32(slot+4, node);
            wr32(node+4, refs);
            backend.events.clear();
            fn_0053f907(&cpu);
            assert(cpu.eip==0x12345678 && cpu.r[R_ESP]==sp+8);
            assert(rd32(slot+4)==node);
            const auto expected = backend.events;
            const auto count = rd32(node+4);
            wr32(node+4, refs);
            backend.events.clear();
            e2::PlayerReference{node}.release(backend);
            assert(backend.events==expected && rd32(node+4)==count);
            assert(expected.size()==(refs==1 ? 3 : 1));
            ++samples;
        }
    }
    std::printf("player reference comparisons: %u\n", samples);
}
