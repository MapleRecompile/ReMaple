#include "field-fixture.hpp"
#include "../../src/core/output-packet.hpp"
#include <array>
#include <new>

void fn_00496cce(X86*);
#define TAIL_FN2(address) fn_##address(c)
#define TAIL_FN(address) fn_##address(c)
#include "packet-init-original.inc"

static uint32_t object,block;
static bool fail;
static unsigned allocations;
static uint32_t allocate(uint32_t size) {
    assert(size==260 && rd32(object+4)==0 && rd32(object+8)==0xabababab);
    ++allocations;
    if (fail) throw std::bad_alloc();
    return block;
}
void recomp_call(X86 *c,uint32_t target) {
    const auto sp=c->r[R_ESP];
    switch (target) {
    case 0xa60b98: return fn_00a60b98(c);
    case 0x496ca9: return fn_00496ca9(c);
    case 0x428cf1: return fn_00428cf1(c);
    case 0x403065:
        assert(c->r[R_ECX]==0xbf0b00 && rd32(c->r[R_EBP])==32000-4);
        c->r[R_EAX]=allocate(rd32(sp+4));
        c->eip=rd32(sp);
        c->r[R_ESP]+=8;
        return;
    case 0x6ecaa9: return fn_006ecaa9(c);
    case 0x6ecacb: return fn_006ecacb(c);
    case 0x427f74: return fn_00427f74(c);
    case 0x406567: return fn_00406567(c);
    default: std::abort();
    }
}

int main() {
    unsigned count=0;
    for (auto p : {512u,513u,1027u})
    for (auto b : {2048u,3073u,GUEST_SIZE-260})
    for (auto code : {0u,1u,0x47u,65535u,65536u,0x7fffffffu,0xffffffffu})
    for (bool error : {false,true}) {
        object=p;
        block=b;
        fail=error;
        auto run=[&](bool original) {
            allocations=0;
            std::memset(arena,0xab,sizeof arena);
            bool threw=false;
            try {
                if (original) {
                    X86 cpu{};
                    cpu.fs_base=128;
                    cpu.r[R_ESP]=32000;
                    cpu.r[R_ECX]=object;
                    wr32(32000,12345);
                    wr32(32004,code);
                    fn_006ec9ce(&cpu);
                    assert(cpu.eip==12345 && cpu.r[R_ESP]==32008 && cpu.r[R_EAX]==object);
                    assert(rd32(128)==0xabababab && !cpu.r[R_EBP] && !cpu.r[R_ESI]);
                } else assert(e2::OutputPacket(object).construct(code,allocate));
            } catch (const std::bad_alloc&) { threw=true; }
            assert(threw==fail && allocations==1);
            std::array<uint8_t,276> bytes;
            std::memcpy(bytes.data(),gm_ptr(object),16);
            std::memcpy(bytes.data()+16,gm_ptr(block),260);
            return bytes;
        };
        const auto expected=run(true);
        assert(run(false)==expected);
        ++count;
    }
    for (auto p : {0u,GUEST_SIZE-15,UINT32_MAX})
        assert(!e2::OutputPacket(p).construct(1,[](uint32_t)->uint32_t{std::abort();}));
    std::printf("packet initialization comparisons: %u\n",count);
}
