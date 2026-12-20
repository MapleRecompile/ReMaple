#define GUEST_SIZE 0x600000u
#include "field-fixture.hpp"
#include "../../src/gameplay/weapon-entry.hpp"
#include "../../src/gameplay/equipment-entry.hpp"
static unsigned steps, last;
#undef s3_instruction
#define s3_instruction(cpu,pc,n,lo,hi) do { \
    ++steps; last=(cpu)->eip=(pc); \
    if ((pc)>>16==0x5d || (pc)>>16==0x46) { const uint64_t bytes=(lo); \
        assert(!std::memcmp(gm_ptr(pc),&bytes,n)); } \
} while(false)
#include "../../src/gameplay/equipment.hpp"
#include "equipment-original.inc"

void recomp_div_error(X86*, uint32_t) { std::abort(); }

static unsigned samples, states;
static uint32_t compare_entry(const e2::equipment::Entry &entry, void (*original)(X86*),
                              int32_t id, uint32_t ret=12345) {
    using namespace e2::equipment;
    const uint32_t sp = 32000+(uint32_t(id)&3);
    X86 before{};
    for (unsigned i=0;i<8;++i) before.r[i]=0x12340000u+i;
    before.r[R_ESP]=sp;
    before.eip=entry.pc;
    before.backedge_count=4095;
    before.eflags_of=before.eflags_sf=1;
    wr32(sp,ret);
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
    assert(rd32(sp)==ret && rd32(sp+4)==uint32_t(id) && ref.eip==ret && ref.r[R_ESP]==sp+4);
    ++states;
    return candidate.r[R_EAX];
}

static uint32_t compare_weapon(int32_t id, uint32_t ret=12345) {
    using namespace e2::weapon;
    const uint32_t sp=32000+(uint32_t(id)&3);
    X86 initial{};
    for (unsigned i=0;i<8;++i) initial.r[i]=0x74120000u+i;
    initial.eip=entry;
    initial.r[R_ESP]=sp;
    initial.backedge_count=4095;
    initial.eflags_of=initial.eflags_sf=initial.eflags_af=1;
    wr32(sp-8,0xdeadbeef);
    wr32(sp-4,0xcdcdcdcd);
    wr32(sp,ret);
    wr32(sp+4,id);
    wr32(sp+8,0x76543210);
    std::array<uint8_t,20> before, after;
    std::memcpy(before.data(),gm_ptr(sp-8),before.size());
    auto ref=initial, candidate=initial;
    steps=0;
    fn_00460aa0(&ref);
    std::memcpy(after.data(),gm_ptr(sp-8),after.size());
    assert(last==entry+sizeof code-1 && steps==classify(id).instructions);
    assert(ref.r[R_EAX]==e2::equipment::weapon_kind(id));
    std::memcpy(gm_ptr(sp-8),before.data(),before.size());
    assert(!try_classify(&candidate,steps));
    assert(!std::memcmp(&candidate,&initial,sizeof initial));
    assert(!std::memcmp(gm_ptr(sp-8),before.data(),before.size()));
    assert(try_classify(&candidate,steps+1)==steps);
    recomp_return(&candidate);
    assert(!std::memcmp(ref.r,candidate.r,sizeof ref.r) && ref.eip==candidate.eip);
    assert(ref.backedge_count==candidate.backedge_count);
    assert(x86_get_eflags(&ref)==x86_get_eflags(&candidate));
    assert(!std::memcmp(gm_ptr(sp-8),after.data(),after.size()));
    assert(candidate.eip==ret && candidate.r[R_ESP]==sp+4);
    ++states;
    return candidate.r[R_EAX];
}

static void weapon_guards() {
    using namespace e2::weapon;
    std::memcpy(gm_ptr(entry),code,sizeof code);
    auto reject=[](uint32_t sp) {
        X86 cpu{};
        cpu.r[R_ESP]=sp;
        const auto before=cpu;
        assert(!try_classify(&cpu,100));
        assert(!std::memcmp(&before,&cpu,sizeof cpu));
        assert(!std::memcmp(gm_ptr(entry),code,sizeof code));
    };
    for (auto sp : {3u,GUEST_SIZE-7,entry-7,entry+uint32_t(sizeof code)+3}) reject(sp);
    g_watch_len=4;
    reject(32000);
    g_watch_len=0;
    for (unsigned i=0;i<sizeof code;++i) {
        X86 cpu{};
        cpu.r[R_ESP]=32000;
        const auto before=cpu;
        gm_ptr(entry)[i]^=1;
        assert(!try_classify(&cpu,100));
        assert(!std::memcmp(&before,&cpu,sizeof cpu));
        gm_ptr(entry)[i]^=1;
    }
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
    compare_weapon(id);
    compare_entry(entries[0],fn_005d07ba,id);
    compare_entry(entries[1],fn_005d07d1,id);
    compare_entry(entries[2],fn_005d1b69,id);
    check(fn_00451987,riding_item(id));
}

int main() {
    weapon_guards();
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
#ifdef E2_CATEGORY_REPLAY
    struct Event { uint32_t pc,ret,id,result; };
    static constexpr Event events[] = {
#include "equipment-events.inc"
    };
    void (*const functions[])(X86*)={fn_005d07ba,fn_005d07d1,fn_005d1b69};
    for (const auto &event : events) {
        uint32_t actual;
        if (event.pc==e2::weapon::entry) {
            actual=compare_weapon(int32_t(event.id),event.ret);
        } else {
            size_t index=0;
            for (const auto &entry : e2::equipment::entries) {
                if (entry.pc==event.pc) break;
                ++index;
            }
            assert(index<std::size(functions));
            const auto &entry=e2::equipment::entries[index];
            assert(entry.returns[0]==event.ret || entry.returns[1]==event.ret);
            actual=compare_entry(entry,functions[index],int32_t(event.id),event.ret);
        }
        if (actual!=event.result) {
            std::fprintf(stderr,"equipment-category-v1 index=%u pc=%08x ret=%08x id=%08x expected=%u actual=%u\n",
                         states-1,event.pc,event.ret,event.id,event.result,actual);
            return 1;
        }
    }
    std::printf("live category inputs replayed: %u\n",states);
    return 0;
#endif
    for (int32_t group=0; group<=250; ++group)
        for (int delta : {-1,0,1,9999}) compare(group*10000+delta);
    compare(INT32_MIN);
    compare(INT32_MAX);
    std::printf("equipment categories: %u comparisons, %u CPU states\n",samples+states,states);
}
