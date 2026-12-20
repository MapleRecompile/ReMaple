#include "field-fixture.hpp"
#include "../../generated/e2/layouts.hpp"
#include "../../src/gameplay/equipment.hpp"
#include "saddle-original.inc"

void recomp_div_error(X86*, uint32_t) { std::abort(); }
static int32_t current;
void recomp_call(X86* cpu,uint32_t target) {
    if (target==0xa629e0) return fn_00a629e0(cpu);
    assert(target==0x416563);
    const auto sp=cpu->r[R_ESP];
    assert(rd32(sp+4)==1024 && rd32(sp+8)==99);
    cpu->r[R_EAX]=current;
    cpu->eip=rd32(sp);
    cpu->r[R_ESP]+=4;
}

int main() {
    unsigned samples=0;
    for (auto item : {1909999,1910000,1919999,1920000})
    for (int target=1899999;target<=1900100;++target)
    for (uint64_t mask : {0ULL,1ULL,0x80000000ULL,1ULL<<32,1ULL<<63,~0ULL}) {
        X86 cpu{};
        current=item;
        cpu.r[R_ECX]=1024;
        cpu.r[R_ESP]=32000;
        wr32(32000,12345);
        wr32(32004,target);
        wr32(1032,99);
        wr32(1024+e2::layout::Saddle::mask_low_offset,uint32_t(mask));
        wr32(1024+e2::layout::Saddle::mask_high_offset,uint32_t(mask>>32));
        fn_004b1113(&cpu);
        assert(cpu.eip==12345 && cpu.r[R_ESP]==32008);
        assert(cpu.r[R_EAX]==e2::equipment::compatible_saddle(item,target,mask));
        ++samples;
    }
    std::printf("saddle compatibility: %u comparisons\n",samples);
}
