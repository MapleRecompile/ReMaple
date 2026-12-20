#include "field-fixture.hpp"
#include "../../src/gameplay/riding.hpp"
#include "riding-original.inc"

constexpr uint32_t actor=256, state=8192, table=9216, replacement=10240;
struct Backend {
    uint32_t enabled;
    bool swap_state;
    std::vector<uint32_t> events;
    uint32_t active(uint32_t method, uint32_t receiver) {
        assert(method==0x1234 && receiver==state);
        events.push_back(method);
        return enabled;
    }
    void acquire(uint32_t lock) {
        assert(lock==state+24 || (swap_state && lock==replacement+24));
        if (swap_state && lock==state+24) wr32(actor+0xcbc,replacement);
        events.push_back(lock);
        wr32(lock,77);
        wr32(lock+4,rd32(lock+4)+1);
    }
};
static Backend backend;
void recomp_div_error(X86*,uint32_t) { std::abort(); }
void recomp_call(X86* cpu,uint32_t target) {
    if (target==0x8c46ab) return fn_008c46ab(cpu);
    if (target==0x725194) return fn_00725194(cpu);
    if (target==0x403166) backend.acquire(cpu->r[R_ECX]);
    else cpu->r[R_EAX]=backend.active(target,cpu->r[R_ECX]);
    cpu->eip=rd32(cpu->r[R_ESP]);
    cpu->r[R_ESP]+=4;
}

int main() {
    using namespace e2::equipment;
    unsigned samples=0;
    wr32(actor+0xcbc,state);
    wr32(state,table);
    wr32(table+4,0x1234);
    auto compare=[&](auto fn,RidingQuery query) {
        for (auto id : {-1,1899999,1900000,1909999,1910000,1929999,1930000,1932000,1932001,1932005,1932006,1932007,1932011,1932012,1939999,1940000})
        for (auto enabled : {0,1,256,257})
        for (auto depth : {0,1,3}) {
            auto reset=[&] {
                backend.events.clear();
                backend.enabled=enabled;
                wr32(state+12,id);
                wr32(state+24,depth ? 77 : 0);
                wr32(state+28,depth);
            };
            reset();
            X86 cpu{};
            cpu.r[R_ECX]=actor;
            cpu.r[R_ESP]=32000;
            wr32(32000,12345);
            fn(&cpu);
            assert(cpu.eip==12345 && cpu.r[R_ESP]==32004);
            const auto order=backend.events;
            const auto owner=rd32(state+24), count=rd32(state+28);
            reset();
            auto result=riding(actor,query,backend);
            assert(result && *result==cpu.r[R_EAX] && order==backend.events);
            assert(rd32(state+24)==owner && rd32(state+28)==count);
            ++samples;
        }
    };
    compare(fn_00721c65,RidingQuery::mount_only);
    compare(fn_008c46ab,RidingQuery::category_193);
    compare(fn_008c4633,RidingQuery::either);
    compare(fn_008c466d,RidingQuery::selected_193);
    // The first lock callback changes the actor. Only the second read follows it.
    backend.swap_state=true;
    backend.enabled=1;
    for (auto first : {1932001,1932006}) for (auto second : {1932006,1932011}) {
        auto prepare=[&] {
            backend.events.clear();
            wr32(actor+0xcbc,state);
            wr32(state+12,first);
            wr32(replacement+12,second);
            for (auto object : {state,replacement}) {
                wr32(object+24,0);
                wr32(object+28,0);
            }
        };
        auto verify=[&] {
            assert(rd32(actor+0xcbc)==replacement);
            assert((backend.events==std::vector<uint32_t>{0x1234,state+24,replacement+24}));
            for (auto object : {state,replacement})
                assert(!rd32(object+24) && !rd32(object+28));
        };
        prepare();
        X86 cpu{};
        cpu.r[R_ECX]=actor;
        cpu.r[R_ESP]=32000;
        wr32(32000,12345);
        fn_008c466d(&cpu);
        assert(cpu.eip==12345 && cpu.r[R_ESP]==32004 && cpu.r[R_EAX]==(second==1932011));
        verify();
        prepare();
        auto result=riding(actor,RidingQuery::selected_193,backend);
        assert(result && *result==cpu.r[R_EAX]);
        verify();
        ++samples;
    }
    wr32(actor+0xcbc,state);
    wr32(state,UINT32_MAX);
    assert(!riding(actor,RidingQuery::either,backend));
    std::printf("riding queries: %u comparisons\n",samples);
}
