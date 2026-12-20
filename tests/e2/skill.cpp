#include "reference-fixture.hpp"
#include "cleanup-fixture.hpp"
struct SkillFault {};
static bool inject;
#include "../../src/gameplay/skill-lookup.hpp"
#define rd32 read_import
#include "skill-original.inc"
#undef rd32

void recomp_div_error(X86*, uint32_t) { std::abort(); }
void recomp_call(X86* c, uint32_t target) {
    if (reference_call(c,target)) return;
    switch (target) {
    case 0xa60b98: return fn_00a60b98(c);
    case 0xa61004: return fn_00a61004(c);
    case 0xa61014: return fn_00a61014(c);
    case 0x76716a: return fn_0076716a(c);
    case 0x766b42:
        fn_00766b42(c);
        if (inject) throw SkillFault{};
        return;
    case 0x766ba4: return fn_00766ba4(c);
    case 0x766d3c: return fn_00766d3c(c);
    default: std::abort();
    }
}

static void assignments() {
    constexpr uint32_t dst=512, other=640, a=4096, b=8192, sp=32000;
    unsigned samples=0;
    for (auto src : {dst,other})
    for (auto old : {0u,a,b})
    for (auto incoming : {0u,a,b})
    for (auto refs : {1u,2u,17u}) {
        if (src==dst && old!=incoming) continue;
        if (src!=dst && old && old==incoming && refs==1) continue;
        auto prepare=[&] {
            backend.events.clear();
            wr32(dst,0xabcdef);
            wr32(dst+4,old);
            wr32(src+4,incoming);
            wr32(a-12,refs);
            wr32(b-12,refs);
        };
        prepare();
        X86 cpu{};
        cpu.r[R_ECX]=dst;
        cpu.r[R_ESP]=sp;
        wr32(sp,0x12345678);
        wr32(sp+4,src);
        fn_00766b42(&cpu);
        assert(cpu.r[R_EAX]==dst && cpu.eip==0x12345678 && cpu.r[R_ESP]==sp+8);
        const auto expected=backend.events;
        const auto count_a=rd32(a-12), count_b=rd32(b-12);
        assert(rd32(dst)==0xabcdef && rd32(dst+4)==(src==dst ? 0 : incoming));
        prepare();
        assert(e2::SkillReference::assign(dst,src,backend));
        assert(backend.events==expected && rd32(a-12)==count_a && rd32(b-12)==count_b);
        assert(rd32(dst)==0xabcdef && rd32(dst+4)==(src==dst ? 0 : incoming));
        if (src!=dst) assert(rd32(src+4)==incoming);
        ++samples;
    }
    backend.events.clear();
    wr32(dst+4,a);
    wr32(other+4,UINT32_MAX);
    assert(!e2::SkillReference::assign(dst,other,backend));
    assert(!e2::SkillReference::assign(UINT32_MAX,dst,backend));
    assert(backend.events.empty() && rd32(dst+4)==a);
    std::printf("skill assignments: %u\n",samples);
}

int main() {
    assignments();
    constexpr uint32_t owner=256, table=1024, head=2048, node=4096, skill=8192, sp=32000;
    unsigned samples=0, faults=0;
    for (int32_t id : {INT32_MIN,-1,0,1001004,20009999,20010000,20019999,20020000,
                       21999999,22000000,22110003,22999999,23000000,INT32_MAX}) {
        for (unsigned mode=0; mode<5; ++mode) {
            std::memset(arena,0,sizeof arena);
            wr32(owner+8, mode ? table : 0);
            wr32(owner+12, 7);
            wr32(owner+16, 2);
            const auto slot=table+4*(std::rotr(uint32_t(id),5)%7);
            wr32(slot,head);
            wr32(head+8,uint32_t(id)^1);
            wr32(head+4,node);
            wr32(node+8,mode==1 ? uint32_t(id)^2 : uint32_t(id));
            wr32(node+16,mode==2 ? 0 : skill);
            wr32(skill-12,mode==4 ? 7 : 1);
            const auto count=rd32(skill-12);
            X86 cpu{};
            cpu.fs_base=128;
            wr32(128,0x8888);
            cpu.r[R_ECX]=owner;
            cpu.r[R_ESP]=sp;
            wr32(sp,0x12345678);
            wr32(sp+4,uint32_t(id));
            backend.events.clear();
            fn_0075c755(&cpu);
            const auto expected=backend.events;
            assert(cpu.eip==0x12345678 && cpu.r[R_ESP]==sp+8 && rd32(128)==0x8888);
            assert(rd32(skill-12)==count);
            backend.events.clear();
            auto result=e2::gameplay::find_skill(owner,id,backend);
            assert(result && *result==cpu.r[R_EAX] && expected==backend.events);
            assert(rd32(skill-12)==count);
            assert(backend.events.size()==(*result ? 2 : 0));
            if (!e2::gameplay::skips_skill_index(id) && mode>=2) {
                cpu={};
                cpu.fs_base=128;
                cpu.r[R_ECX]=owner;
                cpu.r[R_ESP]=sp;
                wr32(sp,0x12345678);
                wr32(sp+4,uint32_t(id));
                backend.events.clear();
                events.clear();
                inject=true;
                try { fn_0075c755(&cpu); std::abort(); }
                catch (SkillFault&) {
                    const auto bp=cpu.r[R_EBP], slot=bp-20;
                    assert(rd32(bp-4)==0 && rd32(slot+4)==*result);
                    invoke_cleanup(cpu,fn_00ab3d74);
                    assert((events==std::vector<uint32_t>{0x766a45,slot}));
                    cpu.r[R_ECX]=slot;
                    invoke_cleanup(cpu,fn_00766a45);
                    assert(!rd32(slot+4) && rd32(skill-12)==count);
                    const auto cleanup_events=backend.events;
                    backend.events.clear();
                    assert(e2::SkillReference::assign(slot,node+12,backend));
                    assert(e2::SkillReference::reset(slot,backend));
                    assert(!rd32(slot+4) && rd32(skill-12)==count);
                    assert(backend.events==cleanup_events);
                    ++faults;
                }
                inject=false;
            }
            ++samples;
        }
    }
    assert(faults==27);
    std::printf("skill faults: %u\n",faults);
    std::printf("skill lookup comparisons: %u\n", samples);
}
