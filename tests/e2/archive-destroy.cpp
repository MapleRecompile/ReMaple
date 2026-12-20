#include "field-fixture.hpp"

#include <array>

constexpr uint32_t object=512, pool_base=1024, stream=2048, active=3072, stack=32000;
static std::vector<uint32_t> writes;
static void observe(uint32_t at,uint32_t value) {
    if (at>=object && at<active+4) writes.insert(writes.end(),{at,value});
    wr32(at,value);
}
#define wr32 observe
#include "../../src/wz/archive-destroy.hpp"
static uint32_t word(uint32_t at) {
    switch (at) {
    case 0x1006eb4c: return pool_base;
    case 0x1006eb50: return 0;
    case 0x10067000:
    case 0x10067004:
    case 0x1006e8b8:
    case 0x1006709c: return at;
    default: return rd32(at);
    }
}
#define rd32 word
#include "archive-destroy-original.inc"
#include "archive-frame-original.inc"
#undef rd32
#undef wr32

struct Calls {
    std::vector<uint32_t> events;
    uint32_t change(uint32_t address,uint32_t delta) {
        events.insert(events.end(),{address,delta});
        if (address==0x1006e594) address=active;
        wr32(address,rd32(address)+delta);
        return rd32(address);
    }
    uint32_t increment(uint32_t p) { return change(p,1); }
    uint32_t decrement(uint32_t p) { return change(p,UINT32_MAX); }
    void release_name(uint32_t name) {
        events.insert(events.end(),{1,name,rd32(object+60),rd32(object+56)});
    }
    void clear_variant(uint32_t slot) {
        events.insert(events.end(),{2,slot});
        wr16(slot,0);
    }
    void free_string(uint32_t address) {
        assert(!rd16(object+40) && address==2800 && rd32(object+48)==2804);
        events.insert(events.end(),{6,address});
    }
    void destroy_stream(uint32_t header) {
        assert(rd32(header+4)==1);
        events.insert(events.end(),{3,header});
    }
    void detach(uint32_t p) {
        events.insert(events.end(),{4,p,rd32(object+4),rd32(object+8),rd32(object+28)});
    }
    uint32_t pool() const { return pool_base; }
    void acquire(uint32_t p) {
        events.insert(events.end(),{5,p});
        wr32(p,42);
        wr32(p+4,rd32(p+4)+1);
    }
};
static Calls calls;

void recomp_call(X86* c,uint32_t target) {
    const auto sp=c->r[R_ESP], self=c->r[R_ECX], arg=rd32(sp+4);
    unsigned bytes=4;
    switch (target) {
    case 0x1005e090: return fn_1005e090(c);
    case 0x1005b922: return fn_1005b922(c);
    case 0x1005b954: return fn_1005b954(c);
    case 0x1005b0e3: return fn_1005b0e3(c);
    case 0x100537a7: return fn_100537a7(c);
    case 0x100532a9: return fn_100532a9(c);
    case 0x100544b8: return fn_100544b8(c);
    case 0x10067000: c->r[R_EAX]=calls.increment(arg); bytes+=4; break;
    case 0x10067004: c->r[R_EAX]=calls.decrement(arg); bytes+=4; break;
    case 0x1006e8b8: calls.free_string(arg); bytes+=4; break;
    case 0x1006709c: calls.clear_variant(arg); c->r[R_EAX]=0; bytes+=4; break;
    case 0x100540b6: calls.release_name(self); break;
    case 0x1005254f: calls.destroy_stream(arg); break;
    case 0x100523c7: calls.detach(arg); break;
    case 0x100512a1: calls.acquire(self); break;
    default: std::abort();
    }
    c->eip=rd32(sp);
    c->r[R_ESP]+=bytes;
}

int main() {
    unsigned samples=0;
    for (auto variant : {0u,1u,2u,3u})
    for (auto flags : {0u,1u,2u,3u})
    for (auto refs : {0u,1u,2u,17u})
    for (unsigned names=0;names<4;++names)
    for (auto depth : {0u,2u}) {
        auto reset=[&] {
            std::memset(arena,0,sizeof arena);
            calls.events.clear();
            wr32(active,7);
            wr32(object+28,refs ? stream : 0);
            wr32(stream-12,refs);
            wr16(object+40,variant==0 ? 3 : variant==3 ? 0x4008 : 8);
            wr32(object+48,variant>=2 ? 2804 : 0);
            wr32(2800,6);
            wr32(object+56,(names&1) ? 8192 : 0);
            wr32(object+60,(names&2) ? 9216 : 0);
            wr32(pool_base+12,depth ? 42 : 0);
            wr32(pool_base+16,depth);
            wr32(pool_base+20,4096);
            writes.clear();
        };
        reset();
        X86 cpu{};
        cpu.fs_base=128;
        wr32(128,0x11112222);
        cpu.r[R_ESP]=stack;
        cpu.r[R_ECX]=object+4;
        wr32(stack,12345);
        wr32(stack+4,flags);
        fn_1005b8fd(&cpu);
        assert(cpu.eip==12345 && cpu.r[R_ESP]==stack+8 && cpu.r[R_EAX]==object);
        assert(rd32(128)==0x11112222 && !rd32(object+28) && rd32(active)==6);
        const auto expected=calls.events, expected_writes=writes;
        std::array<uint8_t,3072> bytes;
        std::memcpy(bytes.data(),g_mem+object,bytes.size());
        reset();
        assert(e2::wz::destroy_archive(object+4,flags,calls)==object);
        assert(writes==expected_writes);
        assert(expected==calls.events && !std::memcmp(bytes.data(),g_mem+object,bytes.size()));
        ++samples;
    }
    std::printf("archive teardown comparisons: %u\n",samples);
}
