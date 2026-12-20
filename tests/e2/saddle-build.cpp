#define GUEST_SIZE 0x600000u
#include "field-fixture.hpp"
#include <algorithm>
#include "../../src/gameplay/equipment-entry.hpp"
#include "../../generated/e2/layouts.hpp"

static unsigned steps;
#undef s3_instruction
#define s3_instruction(cpu,pc,...) (++steps,(cpu)->eip=(pc))
#include "saddle-build-original.inc"

void recomp_div_error(X86*,uint32_t) { std::abort(); }

static bool mixed;
static std::vector<uint32_t> calls;
static unsigned hits;
void recomp_call(X86 *c, uint32_t pc) {
    calls.push_back(pc);
    if (pc==0x416563) {
        const auto stack=c->r[R_ESP];
        assert(rd32(stack+4)==1025 && rd32(stack+8)==99);
        c->r[R_EAX]=1912000;
        c->eip=rd32(stack);
        c->r[R_ESP]+=4;
        return;
    }
    if (pc==0xa629e0) return fn_00a629e0(c);
    if (pc==0x5dbc61) return fn_005dbc61(c);
    assert(pc==0x5d07ba);
    if (!mixed) return fn_005d07ba(c);
    using namespace e2::equipment;
    assert(try_category(c,entries[0],100));
    steps+=instruction_count;
    ++hits;
    recomp_return(c);
}

constexpr uint32_t sp=32000, bp=32512, object=1025;
constexpr uint32_t low=object+e2::layout::Saddle::mask_low_offset;
constexpr uint32_t high=object+e2::layout::Saddle::mask_high_offset;

static X86 run(void (*fragment)(X86*),int32_t id,uint64_t mask,bool recover) {
    mixed=recover;
    calls.clear();
    steps=0;
    std::memset(g_mem+sp-16,0xac,32);
    std::memset(g_mem+low-4,0x75,16);
    wr32(bp-0x20+4,object);
    wr32(low,uint32_t(mask));
    wr32(high,uint32_t(mask>>32));
    X86 cpu{};
    cpu.r[R_EAX]=uint32_t(id);
    cpu.r[R_ESP]=sp;
    cpu.r[R_EBP]=bp;
    fragment(&cpu);
    assert(cpu.r[R_ESP]==sp && rd32(bp-0x20+4)==object);
    assert(rd32(low-4)==0x75757575 && rd32(high+4)==0x75757575);
    return cpu;
}

// The two translated loops accumulate independent mask words for the same
// three IDs in the synthetic field. Feed each partial mask to the actual reader.
static void round_trip() {
    int ids[]={1902000,1902001,1902002};
    unsigned checks=0;
    do {
        for (auto fragment : {build_005cd7f8,build_005cf2f0})
        for (bool recovered : {false,true}) {
            uint64_t expected=0, actual=0;
            for (auto id : {ids[0],ids[1],ids[2],ids[0],1902064,1912000}) {
                const auto cpu=run(fragment,id,actual,recovered);
                const bool added=e2::equipment::add_mount(id,expected);
                const bool first=fragment==build_005cd7f8;
                assert(cpu.eip==(added ? (first ? 0x5cd852u : 0x5cf34au) :
                                         (first ? 0x5cd85fu : 0x5cf357u)));
                actual=rd32(low) | (uint64_t(rd32(high))<<32);
                assert(actual==expected);
                for (int suffix=0;suffix<100;++suffix) {
                    X86 reader{};
                    reader.r[R_ECX]=object;
                    reader.r[R_ESP]=sp;
                    wr32(object+8,99);
                    wr32(sp,12345);
                    wr32(sp+4,1902000+suffix);
                    fn_004b1113(&reader);
                    assert(reader.r[R_ESP]==sp+8 && reader.eip==12345);
                    assert(reader.r[R_EAX]==e2::equipment::compatible_saddle(
                        1912000,1902000+suffix,expected));
                    ++checks;
                }
            }
            assert(actual==7);
        }
    } while (std::next_permutation(std::begin(ids),std::end(ids)));
    std::printf("saddle mask round trips: %u\n",checks);
}

int main() {
    const auto entry=e2::equipment::entries[0];
    const auto code=entry.code();
    std::memcpy(g_mem+entry.pc,code.data(),code.size());
    for (auto fragment : {build_005cd7f8,build_005cf2f0})
    for (int id=1899999; id<=1900100; ++id)
    for (uint64_t mask : {0ULL,1ULL,1ULL<<31,1ULL<<32,1ULL<<63,~0ULL}) {
        const auto ref=run(fragment,id,mask,false);
        auto expected=mask;
        const bool accepted=e2::equipment::add_mount(id,expected);
        const bool first=fragment==build_005cd7f8;
        const uint32_t next=accepted ? (first ? 0x5cd852 : 0x5cf34a) :
                                       (first ? 0x5cd85f : 0x5cf357);
        assert(ref.eip==next);
        assert(rd32(low)==uint32_t(expected) && rd32(high)==uint32_t(expected>>32));
        assert(calls.size()==(accepted ? 4u : e2::equipment::mount(id) ? 3u : 2u));
        const auto reference_calls=calls;
        const auto count=steps;
        const uint32_t words[]={rd32(low),rd32(high)};
        uint8_t stack[32];
        std::memcpy(stack,g_mem+sp-16,sizeof stack);
        const auto candidate=run(fragment,id,mask,true);
        assert(steps==count && calls==reference_calls);
        assert(ref.eip==candidate.eip && !std::memcmp(ref.r,candidate.r,sizeof ref.r));
        assert(x86_get_eflags(&ref)==x86_get_eflags(&candidate));
        assert(rd32(low)==words[0] && rd32(high)==words[1]);
        assert(!std::memcmp(stack,g_mem+sp-16,sizeof stack));
    }
    std::printf("mixed saddle build calls: %u\n",hits);
    round_trip();
}
