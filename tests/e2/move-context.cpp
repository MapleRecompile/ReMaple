#define GUEST_SIZE 0xc00000u
#include "field-fixture.hpp"
#include "../../src/gameplay/move-context.hpp"
#include "move-context-original.inc"

constexpr uint32_t slot=0xbeded4, table=2048, sp=32000;
struct Backend {
    uint32_t object,method,result,replacement,count;
    uint32_t query(uint32_t target,uint32_t self,uint32_t key) {
        assert(target==method && self==object+4 && key==0xbed758);
        ++count;
        wr32(slot,replacement);
        return result;
    }
} backend;

void recomp_call(X86 *c,uint32_t target) {
    const auto stack=c->r[R_ESP];
    assert(rd32(stack)==0x437a25);
    c->r[R_EAX]=backend.query(target,c->r[R_ECX],rd32(stack+4));
    c->eip=rd32(stack);
    c->r[R_ESP]+=8;
}

int main() {
    unsigned count=0;
    for (auto object : {0u,512u,513u,GUEST_SIZE-8})
    for (auto method : {1234u,5678u})
    for (auto result : {0u,1u,256u,0x80000000u})
    for (auto replacement : {0u,object,4096u}) {
        backend={object,method,result,replacement,0};
        if (object) wr32(object+4,table);
        wr32(table+0x48,method);
        wr32(slot,object);
        X86 cpu{};
        cpu.r[R_ESI]=123;
        cpu.r[R_ESP]=sp;
        wr32(sp,456);
        fn_00437a0c(&cpu);
        assert(cpu.r[R_ESI]==123 && cpu.r[R_ESP]==sp+4 && cpu.eip==456);
        assert(backend.count==unsigned(object!=0));
        const auto saved=rd32(slot);
        wr32(slot,object);
        backend.count=0;
        auto match=e2::inventory::move_context(backend);
        assert(match && *match==cpu.r[R_EAX] && rd32(slot)==saved);
        assert(backend.count==unsigned(object!=0));
        ++count;
    }
    backend.count=0;
    for (auto bad : {UINT32_MAX,GUEST_SIZE-7}) {
        wr32(slot,bad);
        assert(!e2::inventory::move_context(backend));
        wr32(slot,512);
        wr32(516,bad);
        assert(!e2::inventory::move_context(backend));
    }
    wr32(516,table);
    wr32(table+0x48,0);
    assert(!e2::inventory::move_context(backend) && !backend.count);
    std::printf("move context comparisons: %u\n",count);
}
