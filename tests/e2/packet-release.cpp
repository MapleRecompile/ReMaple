#define GUEST_SIZE 0xc00000u
#include "field-fixture.hpp"
#include "../../src/core/output-packet.hpp"
#include "../../src/core/block-pool.hpp"
#define TAIL_FN(address) fn_##address(c)
#include "packet-release-original.inc"

constexpr uint32_t pool=0xbf0b00, slot=1028, data=4096, sp=32000;
struct Backend {
    std::vector<uint32_t> events;
    void lock(uint32_t p) {
        assert(p==pool+4 && rd32(slot)==data);
        events.push_back(p);
        wr32(p,1);
        wr32(p+4,rd32(p+4)+1);
    }
    void free_external(uint32_t p) {
        assert(p==data-8 && rd32(slot)==data);
        events.push_back(p);
    }
} backend;

void recomp_call(X86 *c,uint32_t pc) {
    auto stack=c->r[R_ESP];
    switch (pc) {
    case 0x4031ed:
        assert(c->r[R_ECX]==pool && rd32(stack+4)==data-4);
        return fn_004031ed(c);
    case 0x403166: backend.lock(c->r[R_ECX]); break;
    case 0xbf032c: c->r[R_EAX]=31; break;
    case 0xbf0328:
        assert(rd32(stack+4)==31 && !rd32(stack+8));
        backend.free_external(rd32(stack+12));
        c->r[R_ESP]+=12;
        break;
    default: std::abort();
    }
    c->eip=rd32(stack);
    c->r[R_ESP]+=4;
}

int main() {
    wr32(0xbf032c,0xbf032c);
    wr32(0xbf0328,0xbf0328);
    unsigned count=0;
    for (auto size : {0u,16u,17u,32u,33u,64u,65u,128u,129u,4096u})
    for (bool inverted : {false,true})
    for (auto head : {0u,8192u})
    for (auto depth : {0u,1u})
    for (bool unwind : {false,true}) {
        auto run=[&](bool original) {
            backend.events.clear();
            wr32(slot,size ? data : 0);
            wr32(data-8,inverted ? ~size : size);
            wr32(data-4,size-4);
            wr32(pool+4,depth);
            wr32(pool+8,depth);
            for (unsigned i=0;i<4;++i) wr32(pool+12+i*4,head);
            for (int pass=0;pass<2;++pass) {
                if (original) {
                    X86 cpu{};
                    cpu.r[R_ESP]=sp;
                    cpu.r[R_ECX]=unwind ? slot-4 : slot;
                    wr32(sp,12345);
                    (unwind ? fn_00424704 : fn_00428cf1)(&cpu);
                    assert(cpu.eip==12345 && cpu.r[R_ESP]==sp+4);
                } else {
                    assert(e2::PacketBuffer(slot).release([](uint32_t p) {
                        e2::BlockPool(pool).release(p,backend);
                    }));
                }
                assert(!rd32(slot) && backend.events.size()==unsigned(size!=0));
            }
            auto result=backend.events;
            for (unsigned i=1;i<=6;++i) result.push_back(rd32(pool+i*4));
            result.push_back(rd32(data-4));
            return result;
        };
        const auto expected=run(true);
        assert(run(false)==expected);
        ++count;
    }
    for (auto bad : {1u,7u,UINT32_MAX}) {
        wr32(slot,bad);
        assert(!e2::PacketBuffer(slot).release([](uint32_t){std::abort();}));
        assert(rd32(slot)==bad);
    }
    std::printf("packet release comparisons: %u\n",count);
}
