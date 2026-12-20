#include "field-fixture.hpp"
#include "switch.hpp"
#undef CALL_FN
#include "../../generated/translated.hpp"

static unsigned count;
static uint32_t table[8];
static uint32_t load(uint32_t address) {
    if (address>=S2_TABLE && address-S2_TABLE<32) return table[(address-S2_TABLE)/4];
    return rd32(address);
}
void s2_instruction(X86* c, uint32_t pc) { c->eip=pc; ++count; }
void recomp_jump(X86*, uint32_t) { std::abort(); }
#define rd32 load
#include "../../generated/blocks_0058.cpp"
#undef rd32

static unsigned candidate(X86& c) {
    if (std::memcmp(table,targets,sizeof table)) return 0;
    const auto sp=c.r[R_ESP], index=rd32(sp+4), diff=index-7u;
    c.r[R_EAX]=select_field(c.r[R_ECX],index);
    c.eflags_cf=index<7;
    c.eflags_of=((index^7u)&(index^diff))>>31;
    c.eflags_af=((index^7u^diff)>>4)&1;
    c.eflags_zf=diff==0;
    c.eflags_sf=diff>>31;
    c.eflags_pf=parity8(diff);
    c.eip=rd32(sp);
    c.r[R_ESP]+=8;
    recomp_return(&c);
    return index>7 ? 5 : 7;
}

int main() {
    std::memcpy(table,targets,sizeof table);
    unsigned samples=0;
    for (auto base : {0u,1u,0x80000000u,0xffffff00u,UINT32_MAX})
    for (auto index : {0u,1u,2u,3u,4u,5u,6u,7u,8u,9u,0x80000000u,UINT32_MAX}) {
        X86 ref{};
        ref.r[R_ECX]=base;
        ref.r[R_ESP]=512;
        wr32(512,12345);
        wr32(516,index);
        auto actual=ref;
        count=0;
        fn_0058e12b(&ref);
        assert(candidate(actual)==count);
        assert(ref.eip==actual.eip && !std::memcmp(ref.r,actual.r,sizeof(ref.r)));
        assert(ref.eflags_cf==actual.eflags_cf && ref.eflags_of==actual.eflags_of);
        assert(ref.eflags_zf==actual.eflags_zf && ref.eflags_pf==actual.eflags_pf);
        assert(ref.eflags_sf==actual.eflags_sf && ref.eflags_af==actual.eflags_af);
        ++samples;
    }
    X86 cpu{};
    cpu.r[R_ESP]=512;
    table[3]^=1;
    assert(!candidate(cpu) && cpu.r[R_ESP]==512);
    std::printf("switch comparisons: %u\n",samples);
}
