#include "field-fixture.hpp"
#include "../../src/gameplay/quest-filter.hpp"
#include "quest-original.inc"

void recomp_div_error(X86*, uint32_t) { std::abort(); }
void recomp_call(X86* c, uint32_t target) {
    switch (target) {
    case 0xa61004: return fn_00a61004(c);
    case 0xa61014: return fn_00a61014(c);
    case 0x72615f: return fn_0072615f(c);
    case 0x7261b6: return fn_007261b6(c);
    case 0x500ea5: return fn_00500ea5(c);
    default: std::abort();
    }
}

int main() {
    constexpr uint32_t manager=256, index=manager+0x120, actor=1024, other=actor+0x5ff;
    constexpr uint32_t first=4096, second=8192, ids=9001, sp=32000;
    unsigned samples=0;
    for (unsigned count=0; count<=12; ++count)
    for (unsigned at=0; at<=count; ++at)
    for (unsigned state=0; state<4; ++state) {
        std::memset(arena,0,sizeof arena);
        wr32(index+4,3072);
        wr32(index+8,1);
        wr32(index+12,1);
        wr32(index+20,1);
        wr32(3072,first);
        wr16(first+8,state==0 ? 999 : 1234);
        wr32(first+12,state==1 ? 0 : ids);
        wr32(ids-4,count);
        for (unsigned i=0;i<count;++i) wr16(ids+2*i,0x8000+i);
        wr32(other+4,state==2 ? 0 : 3096);
        wr32(other+8,1);
        wr32(other+12,1);
        wr32(3096,second);
        wr16(second+8,0x8000+at);
        X86 cpu{};
        cpu.r[R_ECX]=manager;
        cpu.r[R_ESP]=sp;
        wr32(sp,12345);
        wr32(sp+4,1234);
        wr32(sp+8,actor);
        fn_00724b43(&cpu);
        const auto result=e2::gameplay::passes_quest_filter(manager,1234,actor);
        assert(result && *result==cpu.r[R_EAX]);
        assert(cpu.eip==12345 && cpu.r[R_ESP]==sp+12);
        ++samples;
    }
    wr32(index+20,0);
    assert(!e2::gameplay::passes_quest_filter(manager,1234,actor));
    wr32(index+20,1);
    wr32(ids-4,UINT32_MAX);
    assert(!e2::gameplay::passes_quest_filter(manager,1234,actor));
    std::printf("quest filter comparisons: %u\n",samples);
}
