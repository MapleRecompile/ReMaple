#include "field-fixture.hpp"
#include "../../src/gameplay/move-gate.hpp"
#include "move-gate-original.inc"

constexpr uint32_t owner=256, state=12000, sp=32000;
struct Backend {
    std::vector<uint32_t> events;
    uint32_t value,now,last;
    uint32_t status(uint32_t field,uint32_t word) {
        assert(field==state+0x61 && word==0xdeadbeef);
        events.push_back(0x4746dd);
        return value;
    }
    uint32_t ticks() {
        events.push_back(0x987257);
        wr32(owner+0x20a8,last);
        return now;
    }
} backend;

void recomp_call(X86 *c,uint32_t target) {
    const auto stack=c->r[R_ESP];
    c->eip=rd32(stack);
    c->r[R_ESP]+=4;
    if (target==0x4746dd) {
        assert(c->eip==0x485c1c);
        c->r[R_EAX]=backend.status(rd32(stack+4),rd32(stack+8));
    } else {
        assert(target==0x987257 && c->eip==0x485c28);
        c->r[R_EAX]=backend.ticks();
    }
}

int main() {
    unsigned count=0;
    wr32(state+0x65,0xdeadbeef);
    for (auto pending : {0u,1u,0x80000000u})
    for (auto skip : {0u,2u})
    for (auto status : {0u,1u,0x7fffu,0x8000u,0xffffu,0xffff0001u})
    for (auto last : {0u,0xffffff00u})
    for (auto interval : {-1,0,500,INT32_MAX,INT32_MIN})
    for (auto delta : {0u,499u,500u,501u,0x7fffffffu,0x80000000u,0xffffffffu}) {
        backend={ {},status,last+delta,last };
        wr32(owner+0x20a4,pending);
        wr32(owner+0x20b8,(pending || skip) ? 0 : state);
        wr32(owner+0x20a8,last+1);
        X86 cpu{};
        cpu.r[R_ECX]=owner;
        cpu.r[R_ESI]=123;
        cpu.r[R_ESP]=sp;
        wr32(sp,0x12345678);
        wr32(sp+4,interval);
        wr32(sp+8,skip);
        fn_00485bf7(&cpu);
        assert(cpu.eip==0x12345678 && cpu.r[R_ESP]==sp+12 && cpu.r[R_ESI]==123);
        const auto events=backend.events;
        const auto saved=rd32(owner+0x20a8);
        wr32(owner+0x20a8,last+1);
        backend.events.clear();
        auto result=e2::inventory::can_move(owner,interval,skip,backend);
        assert(result && *result==cpu.r[R_EAX] && events==backend.events);
        assert(rd32(owner+0x20a8)==saved);
        ++count;
    }
    backend.events.clear();
    wr32(owner+0x20a4,0);
    for (auto bad : {0u,GUEST_SIZE-1,0xffffffffu}) {
        wr32(owner+0x20b8,bad);
        assert(!e2::inventory::can_move(owner,500,false,backend));
        assert(!e2::inventory::can_move(bad,500,false,backend));
    }
    assert(backend.events.empty());
    std::printf("move gate %u comparisons\n",count);
}
