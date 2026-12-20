// Replay the translated argument load, CALL and first consuming branch.
#define GUEST_SIZE 0x470000u
#include "field-fixture.hpp"
#include "../../src/gameplay/weapon-entry.hpp"
#include "../../src/gameplay/equipment.hpp"
#include <array>

static unsigned steps, calls;
static bool recovered;
static uint32_t continuation, item;
#undef s3_instruction
#define s3_instruction(cpu,pc,...) (++steps,(cpu)->eip=(pc))
#include "weapon-callers-original.inc"
void recomp_div_error(X86*,uint32_t) { std::abort(); }

void recomp_call(X86 *cpu,uint32_t target) {
    assert(target==e2::weapon::entry && calls==0);
    ++calls;
    const auto sp=cpu->r[R_ESP];
    assert(rd32(sp)==continuation && rd32(sp+4)==item);
    if (recovered) {
        const auto cost=e2::weapon::try_classify(cpu,100);
        assert(cost);
        steps+=cost;
        recomp_return(cpu);
    } else fn_00460aa0(cpu);
}

int main() {
    using namespace e2::weapon;
    std::memcpy(gm_ptr(entry),code,sizeof code);
    constexpr uint32_t bp=32000, sp=bp-64, owner=1024;
    unsigned samples=0, skipped=0;
    auto compare=[&](void (*caller)(X86*),uint32_t ret,uint32_t expected,
                     uint32_t pending=0,uint32_t now=0,uint32_t deadline=0,uint32_t saved=0) {
        continuation=ret;
        auto run=[&](bool recover) {
            std::memset(g_mem,0xcd,65536);
            wr32(bp+12,item);
            wr32(owner+0x4ec,item);
            wr32(owner+0x2b08,pending);
            wr32(owner+0x2b0c,saved);
            wr32(owner+0x2b10,deadline);
            X86 c{};
            c.r[R_ESP]=sp;
            c.r[R_EBP]=bp;
            c.r[R_ESI]=owner;
            c.r[R_EBX]=now;
            c.backedge_count=4095;
            steps=calls=0;
            recovered=recover;
            caller(&c);
            assert(c.eip==expected && c.r[R_ESP]==sp);
            assert(calls==unsigned(expected!=0x96cf18));
            return c;
        };
        const auto ref=run(false);
        const auto cost=steps;
        static std::array<uint8_t,65536> bytes;
        std::memcpy(bytes.data(),g_mem,bytes.size());
        const auto actual=run(true);
        assert(cost==steps && !std::memcmp(ref.r,actual.r,sizeof ref.r));
        assert(x86_get_eflags(&ref)==x86_get_eflags(&actual));
        assert(ref.backedge_count==actual.backedge_count);
        assert(!std::memcmp(bytes.data(),g_mem,bytes.size()));
        ++samples;
        skipped+=!calls;
    };
    for (uint32_t group=0;group<100;++group) for (unsigned offset : {0u,9999u}) {
        item=1000000+group*10000+offset;
        const auto kind=e2::equipment::weapon_kind(item);
        compare(caller_7647a2,0x7647a2,kind>43 ? 0x7648ac : 0x7647ac);
        compare(caller_5c9a0c,0x5c9a0c,kind ? 0x5c9a19 : 0x5c9aa2);
        compare(caller_5c9b17,0x5c9b17,kind ? 0x5c9b26 : 0x5c9b1c);
        // SUB followed by JS gates the call, including across counter wrap.
        compare(caller_96cecb,0x96cecb,0x96cf18,0,10,10,kind);
        compare(caller_96cecb,0x96cecb,0x96cf18,1,9,10,kind);
        compare(caller_96cecb,0x96cecb,0x96ced4,1,10,10,kind);
        compare(caller_96cecb,0x96cecb,0x96cf12,1,0,UINT32_MAX,kind+1);
    }
    std::printf("weapon caller pairs: %u, skipped calls: %u\n",samples,skipped);
}
