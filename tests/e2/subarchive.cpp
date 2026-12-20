#include "field-fixture.hpp"
#include "../../src/wz/subarchive.hpp"
#define TAIL_FN(address) fn_##address(c)
#include "subarchive-original.inc"

constexpr uint32_t parent=512, stream=1024, name=2048, child=4096, table=8192;
constexpr uint32_t output=12288, stack=32000, token=24000;
constexpr uint32_t owner=output-24, old=5000, replacement=6000;
static bool reenter;
struct Calls {
    void invoke(uint32_t method,uint32_t object) {
        assert(method==0x1005b8b9);
        events.insert(events.end(),{6,object,rd32(output)});
        if (reenter && object==old) wr32(output,replacement);
    }
    uint32_t open(uint32_t method,uint32_t object,uint32_t label,uint32_t length,uint32_t slot) {
        assert(method==0x1005af92);
        return e2::wz::open_child(object,label,length,slot,*this);
    }
    void eager(uint32_t self,uint32_t archive) {
        events.insert(events.end(),{7,self,archive,rd32(output),rd32(archive+64)});
    }
    std::vector<uint32_t> events;
    uint32_t allocate() {
        events.push_back(1);
        return child;
    }
    uint32_t acquire_name(uint32_t value) {
        events.insert(events.end(),{2,value});
        return value ? token : 0;
    }
    void initialize(uint32_t object,uint32_t temp,uint32_t owner,uint32_t length) {
        events.insert(events.end(),{3,object,temp,owner,length,rd32(owner+64),rd32(output)});
    }
    void release_name(uint32_t value) { events.insert(events.end(),{4,value}); }
    void retain(uint32_t method,uint32_t object) {
        assert(method==0x1005b8a8 && object==child);
        events.insert(events.end(),{5,object,rd32(parent+64),rd32(output)});
        wr32(object+12,rd32(object+12)+1);
    }
};
static Calls calls;

void recomp_call(X86* c,uint32_t target) {
    const auto sp=c->r[R_ESP], self=c->r[R_ECX];
    uint32_t bytes=4;
    switch (target) {
    case 0x1000ec01: return fn_1000ec01(c);
    case 0x1005af92: return fn_1005af92(c);
    case 0x1005b8b9: calls.invoke(target,rd32(sp+4)); bytes+=4; break;
    case 0x1000aae4: calls.eager(self,rd32(sp+4)); bytes+=4; break;
    case 0x1005e090: return fn_1005e090(c);
    case 0x1005b1af: c->r[R_EAX]=calls.allocate(); break;
    case 0x10053d00:
        assert(rd32(sp+8)==1);
        wr32(self,calls.acquire_name(rd32(sp+4)));
        bytes+=8;
        break;
    case 0x1005a8dd:
        calls.initialize(self,rd32(rd32(sp+4)),rd32(sp+8),rd32(sp+12));
        bytes+=12;
        break;
    case 0x100540b6: calls.release_name(self); break;
    case 0x1005b8a8: calls.retain(target,rd32(sp+4)); bytes+=4; break;
    default: std::abort();
    }
    c->r[R_ESP]=sp+bytes;
    c->eip=rd32(sp);
}

int main() {
    wr32(parent+28,stream);
    wr32(child,table);
    wr32(table+4,0x1005b8a8);
    unsigned samples=0, accepted=0;
    for (uint32_t flags : {0,4,16,20,64,68,80,84,255})
    for (auto length : {0u,1u,63u,64u,65u})
    for (auto label : {0u,name})
    for (auto out : {0u,output}) {
        auto reset=[&] {
            calls.events.clear();
            wr8(stream+8,flags);
            wr32(parent+64,16384);
            wr32(parent+72,16448);
            wr32(output,0x12345678);
            wr32(child+12,0);
        };
        reset();
        X86 c{};
        c.fs_base=128;
        wr32(128,0x11223344);
        c.r[R_ESP]=stack;
        wr32(stack,12345);
        wr32(stack+4,parent);
        wr32(stack+8,label);
        wr32(stack+12,length);
        wr32(stack+16,out);
        fn_1005af92(&c);
        assert(c.eip==12345 && c.r[R_ESP]==stack+20 && rd32(128)==0x11223344);
        const auto expected=calls.events;
        const auto cursor=rd32(parent+64), result=rd32(output), count=rd32(child+12);
        reset();
        const auto status=e2::wz::open_child(parent,label,length,out,calls);
        assert(status==c.r[R_EAX] && calls.events==expected);
        assert(rd32(parent+64)==cursor && rd32(output)==result && rd32(child+12)==count);
        if (!status) {
            assert(cursor==16384+length && result==child && count==1);
            ++accepted;
        } else assert(expected.empty() && cursor==16384 && result==0x12345678 && !count);
        ++samples;
    }
    wr32(old,table);
    wr32(replacement,table);
    wr32(parent,table);
    wr32(table+8,0x1005b8b9);
    wr32(table+64,0x1005af92);
    unsigned bindings=0;
    for (auto mode : {0,1,2})
    for (auto flags : {0,4,20,68})
    for (auto length : {0u,1u,64u,65u}) {
        reenter=mode==2;
        auto reset=[&] {
            calls.events.clear();
            wr8(stream+8,flags);
            wr32(parent+64,16384);
            wr32(parent+72,16448);
            wr32(output,mode ? old : 0);
            wr32(child+12,0);
        };
        reset();
        X86 cpu{};
        cpu.fs_base=128;
        wr32(128,0x11223344);
        cpu.r[R_ECX]=owner;
        cpu.r[R_ESP]=stack;
        wr32(stack,12345);
        wr32(stack+4,name);
        wr32(stack+8,parent);
        wr32(stack+12,length);
        fn_1000aa98(&cpu);
        assert(cpu.eip==12345 && cpu.r[R_ESP]==stack+16 && rd32(128)==0x11223344);
        const auto expected=calls.events;
        const auto result=rd32(output), cursor=rd32(parent+64), refs=rd32(child+12);
        reset();
        e2::wz::bind_child(owner,name,parent,length,calls);
        assert(calls.events==expected && rd32(output)==result);
        assert(rd32(parent+64)==cursor && rd32(child+12)==refs);
        ++bindings;
    }
    std::printf("deferred bindings: %u\n",bindings);
    std::printf("subarchives: %u comparisons, %u accepted\n",samples,accepted);
}
