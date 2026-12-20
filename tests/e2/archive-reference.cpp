#include "field-fixture.hpp"
#include "../../src/wz/archive-reference.hpp"

static uint32_t read_import(uint32_t at) {
    return at==0x10067000 || at==0x10067004 ? at : rd32(at);
}
#define rd32 read_import
#include "archive-reference-original.inc"
#undef rd32

constexpr uint32_t slot=256, first=1024, second=2048, table=4096, stack=32000;
struct Calls {
    std::vector<uint32_t> events;
    uint32_t change(uint32_t address,uint32_t delta) {
        events.insert(events.end(),{address,delta,rd32(slot)});
        wr32(address,rd32(address)+delta);
        return rd32(address);
    }
    uint32_t increment(uint32_t address) { return change(address,1); }
    uint32_t decrement(uint32_t address) { return change(address,UINT32_MAX); }
    void destroy(uint32_t method,uint32_t receiver,uint32_t flag) {
        assert(method==0x1005b8fd && flag==1 && !rd32(receiver+8));
        events.insert(events.end(),{method,receiver,flag,rd32(slot)});
    }
    void invoke(uint32_t method,uint32_t receiver) {
        e2::wz::ArchiveReference ref{receiver};
        if (method==0x1005b8a8) ref.retain(*this);
        else {
            assert(method==0x1005b8b9);
            ref.release(*this);
        }
    }
};
static Calls calls;

void recomp_call(X86* c,uint32_t target) {
    const auto sp=c->r[R_ESP], arg=rd32(sp+4);
    switch (target) {
    case 0x1005b8a8: return fn_1005b8a8(c);
    case 0x1005b8b9: return fn_1005b8b9(c);
    case 0x10067000: c->r[R_EAX]=calls.increment(arg); break;
    case 0x10067004: c->r[R_EAX]=calls.decrement(arg); break;
    case 0x1005b8fd: calls.destroy(target,c->r[R_ECX],arg); break;
    default: std::abort();
    }
    c->eip=rd32(sp);
    c->r[R_ESP]+=8;
}

int main() {
    wr32(table+4,0x1005b8a8);
    wr32(table+8,0x1005b8b9);
    wr32(table+32,0x1005b8fd);
    unsigned samples=0;
    for (auto old : {0u,first,second})
    for (auto next : {0u,first,second})
    for (auto count : {1u,2u,17u}) {
        auto reset=[&] {
            calls.events.clear();
            wr32(slot,old);
            for (auto object : {first,second}) {
                wr32(object,table);
                wr32(object+4,table+32);
                wr32(object+12,count);
            }
        };
        reset();
        X86 cpu{};
        cpu.r[R_ECX]=slot;
        cpu.r[R_ESP]=stack;
        wr32(stack,12345);
        wr32(stack+4,next);
        fn_1000ec01(&cpu);
        assert(cpu.eip==12345 && cpu.r[R_ESP]==stack+8 && cpu.r[R_EAX]==slot);
        assert(rd32(slot)==next);
        const auto expected=calls.events;
        const auto a=rd32(first+12), b=rd32(second+12);
        reset();
        assert(e2::wz::assign_interface(slot,next,calls)==slot);
        assert(rd32(slot)==next && rd32(first+12)==a && rd32(second+12)==b);
        assert(calls.events==expected);
        ++samples;
    }
    std::printf("archive interface assignments: %u\n",samples);
}
