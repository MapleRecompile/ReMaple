#include "reference-fixture.hpp"
#include "cleanup-fixture.hpp"

struct ComparisonFault {};
static unsigned observations;
static uint32_t fail_at;
#include "../../src/field/players.hpp"
#include "../../generated/v083/include/nls-tables.hpp"
#define rd32 read_import
#include "player-original.inc"
#undef rd32

static std::optional<bool> equal_name(uint32_t first, uint32_t second) {
    backend.events.push_back(second);
    if (fail_at && second==fail_at) throw ComparisonFault{};
    while (gm_valid(first, 1) && gm_valid(second, 1)) {
        const auto a=rd8(first++), b=rd8(second++);
        if (cp1252_lowercase[a] != cp1252_lowercase[b]) return false;
        if (!a) return true;
    }
    return {};
}

struct Callbacks {
    void increment(uint32_t address) { backend.increment(address); }
    uint32_t decrement(uint32_t address) { return backend.decrement(address); }
    void destroy(uint32_t) { std::abort(); }
    auto equal(uint32_t a, uint32_t b) { return equal_name(a,b); }
};

void recomp_call(X86 *c, uint32_t target) {
    if (reference_call(c, target)) return;
    if (target == 0xa60b98) return fn_00a60b98(c);
    if (target == 0x53f907) return fn_0053f907(c);
    assert(target == 0xbf03c4);
    const auto sp = c->r[R_ESP];
    assert(rd32(sp) == 0x97280b);
    // Static analysis cannot assume the indirect retain callback preserves EDI.
    const auto bp = c->r[R_EBP];
    assert(rd32(bp-4)==0);
    const auto node = rd32(bp-16);
    assert(node && rd32(rd32(node+16)+0x11ac)==rd32(sp+8));
    events.clear();
    invoke_cleanup(*c,fn_00adfdc4);
    assert((events==std::vector<uint32_t>{0x53f8f1,bp-20}));
    ++observations;
    c->r[R_EAX] = !equal_name(rd32(sp+4), rd32(sp+8)).value();
    c->eip = rd32(sp);
    c->r[R_ESP] += 12;
}

int main() {
    constexpr uint32_t owner=256, query=512, first=1024, sp=62000;
    std::memcpy(gm_ptr(query), "Maple", 6);
    Callbacks calls;
    auto prepare=[&](unsigned count, unsigned match, bool duplicate) {
        wr32(owner+0x30, count ? first+16 : 0);
        for (unsigned i=0; i<count; ++i) {
            const auto header=first+i*32, ref=2048+i*32, player=4096+6144*i;
            wr32(header+4, i+1<count ? header+32 : 0);
            wr32(header+20, ref);
            wr32(ref+4, i+1);
            wr32(ref+16, player);
            wr32(player+0x11ac, player+32);
            std::memcpy(gm_ptr(player+32), i==match || (duplicate && i+1==count)
                        ? "MAPLE" : "Other", 6);
        }
    };
    unsigned samples=0;
    for (unsigned count=0; count<=8; ++count) {
        for (unsigned match=0; match<=count; ++match) {
            for (bool duplicate : {false,true}) {
                prepare(count,match,duplicate);
                X86 cpu{};
                cpu.fs_base=128;
                wr32(cpu.fs_base, 0x7777);
                cpu.r[R_ESP]=sp;
                cpu.r[R_ECX]=owner;
                wr32(sp, 0x12345678);
                wr32(sp+4, query);
                backend.events.clear();
                fn_009727ab(&cpu);
                const auto expected = backend.events;
                assert(cpu.eip == 0x12345678 && cpu.r[R_ESP]==sp+8 && rd32(128)==0x7777);
                for (unsigned i=0; i<count; ++i) assert(rd32(2052+i*32)==i+1);
                backend.events.clear();
                const auto result = e2::field::find_player(owner, query, calls, count);
                assert(result && *result == cpu.r[R_EAX] && backend.events == expected);
                for (unsigned i=0; i<count; ++i) assert(rd32(2052+i*32)==i+1);
                ++samples;
            }
        }
    }
    assert(observations==312);
    // Keep all preceding comparisons unequal. Inject at each position in turn.
    prepare(8,8,false);
    for (unsigned index=0; index<8; ++index) {
        fail_at=4096+6144*index+32;
        X86 cpu{};
        cpu.fs_base=128;
        wr32(cpu.fs_base,0x7777);
        cpu.r[R_ESP]=sp;
        cpu.r[R_ECX]=owner;
        wr32(sp,0x12345678);
        wr32(sp+4,query);
        backend.events.clear();
        try { fn_009727ab(&cpu); std::abort(); }
        catch (ComparisonFault&) {
            // Dispatch the real reset routine captured at the thunk's tail jump.
            const auto slot=events.at(1);
            assert(events.at(0)==0x53f8f1 && rd32(slot+4)==2048+32*index);
            assert(rd32(2052+32*index)==index+2);
            cpu.r[R_ECX]=slot;
            invoke_cleanup(cpu,fn_0053f8f1);
            assert(!rd32(slot+4));
        }
        const auto expected=backend.events;
        assert(expected.size()==3*(index+1));
        for (unsigned i=0; i<8; ++i) assert(rd32(2052+i*32)==i+1);
        backend.events.clear();
        try { e2::field::find_player(owner,query,calls,8); std::abort(); }
        catch (ComparisonFault&) {}
        assert(backend.events==expected);
        for (unsigned i=0; i<8; ++i) assert(rd32(2052+i*32)==i+1);
    }
    fail_at=0;
    wr32(first+4, first);
    assert(!e2::field::find_player(owner, query, calls, 2));
    wr32(2048+16, UINT32_MAX);
    assert(!e2::field::find_player(owner, query, calls, 2));
    assert(rd32(2052)==1);
    assert(observations==348);
    std::printf("player comparison frames: %u\n", observations);
    std::printf("player lookup comparisons: %u\n", samples);
}
