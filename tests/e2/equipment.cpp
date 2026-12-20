#define GUEST_SIZE 0x600000u
#include "field-fixture.hpp"
#include "../../src/gameplay/equipment-entry.hpp"
static unsigned steps, last;
#undef s3_instruction
#define s3_instruction(cpu,pc,n,lo,hi) do { \
    ++steps; last=(cpu)->eip=(pc); \
    if ((pc)>>16==0x5d) { const uint64_t bytes=(lo); \
        assert(!std::memcmp(gm_ptr(pc),&bytes,n)); } \
} while(false)
#include "../../src/gameplay/equipment.hpp"
#include "equipment-original.inc"

void recomp_div_error(X86*, uint32_t) { std::abort(); }

static unsigned samples, states;
static void compare_entry(const e2::equipment::Entry &entry, void (*original)(X86*), int32_t id) {
    using namespace e2::equipment;
    const uint32_t sp = 32000+(uint32_t(id)&3);
    X86 before{};
    for (unsigned i=0;i<8;++i) before.r[i]=0x12340000u+i;
    before.r[R_ESP]=sp;
    before.eip=entry.pc;
    before.backedge_count=4095;
    before.eflags_of=before.eflags_sf=1;
    wr32(sp,12345);
    wr32(sp+4,id);
    X86 ref=before, candidate=before;
    steps=0;
    original(&ref);
    assert(steps==instruction_count && last==entry.pc+entry.code().size()-1);
    assert(!try_category(&candidate,entry,steps));
    assert(!std::memcmp(&candidate,&before,sizeof before));
    assert(try_category(&candidate,entry,steps+1));
    recomp_return(&candidate);
    assert(!std::memcmp(ref.r,candidate.r,sizeof ref.r) && ref.eip==candidate.eip);
    assert(ref.backedge_count==candidate.backedge_count);
    assert(x86_get_eflags(&ref)==x86_get_eflags(&candidate));
    assert(rd32(sp)==12345 && rd32(sp+4)==uint32_t(id));
    ++states;
}

static void compare(int32_t id) {
    using namespace e2::equipment;
    auto check = [&](auto fn, uint32_t expected) {
        X86 c{};
        c.r[R_ESP]=32000;
        c.r[R_ECX]=1024;
        wr32(32000,12345);
        wr32(32004,id);
        wr32(1024+0x4bc,id);
        fn(&c);
        assert(c.r[R_EAX]==expected && c.eip==12345 && c.r[R_ESP]==32004);
        ++samples;
    };
    check(fn_00460aa0,weapon_kind(id));
    compare_entry(entries[0],fn_005d07ba,id);
    compare_entry(entries[1],fn_005d07d1,id);
    compare_entry(entries[2],fn_005d1b69,id);
    check(fn_00451987,riding_item(id));
}

int main() {
    for (const auto &entry : e2::equipment::entries) {
        const auto code=entry.code();
        std::memcpy(gm_ptr(entry.pc),code.data(),code.size());
        X86 cpu{};
        cpu.r[R_ESP]=GUEST_SIZE-7;
        assert(!e2::equipment::try_category(&cpu,entry,100));
        cpu.r[R_ESP]=32000;
        for (unsigned i=0;i<code.size();++i) {
            const X86 initial=cpu;
            gm_ptr(entry.pc)[i]^=1;
            assert(!e2::equipment::try_category(&cpu,entry,100));
            assert(!std::memcmp(&initial,&cpu,sizeof cpu));
            gm_ptr(entry.pc)[i]^=1;
        }
    }
    for (int32_t group=0; group<=250; ++group)
        for (int delta : {-1,0,1,9999}) compare(group*10000+delta);
    compare(INT32_MIN);
    compare(INT32_MAX);
    std::printf("equipment categories: %u comparisons, %u CPU states\n",samples+states,states);
}
