#define GUEST_SIZE 0xc00000u
#include "field-fixture.hpp"
#include "cleanup-fixture.hpp"
#include "../../src/gameplay/item-move.hpp"
#include "move-gate-original.inc"
#include "item-move-original.inc"

constexpr uint32_t owner=256, state=12000, window=14000, context=15000, sp=34000;
constexpr uint32_t packet=sp-36;
struct Trace {
    std::vector<uint32_t> events;
    uint32_t word,now;
    void event(uint32_t id,uint32_t value=0) {
        events.insert(events.end(),{id,value,rd32(owner+0x20a4),rd32(owner+0x20a8)});
    }
    void prepare(uint32_t p) { event(0x631a80,p); }
    uint32_t status(uint32_t address,uint32_t arg) {
        assert(address==state+0x61 && arg==99);
        event(0x4746dd);
        return word;
    }
    uint32_t ticks() { event(0x987257,now); return now++; }
    uint32_t context() { event(0x437a0c); return ::context; }
    void warning(uint32_t id,uint32_t style) {
        event(0x79e805,id);
        event(0x406455);
        event(0x4906b5,style);
        event(0x4062df);
    }
    void begin(uint32_t id) { event(0x6ec9ce,id); }
    void write32(uint32_t n) { event(0x4065a6,n); }
    void write8(uint8_t n) { event(0x406549,n); }
    void write16(uint16_t n) { event(0x427f74,n); }
    void observe(uint32_t p) { event(0x49637b,p); }
    void release() { event(0x428cf1); }
} trace;

static unsigned cleanups[2];
void recomp_call(X86 *c,uint32_t target) {
    const auto stack=c->r[R_ESP], self=c->r[R_ECX], arg=rd32(stack+4);
    auto &result=c->r[R_EAX];
    // Observe each live temporary on a copy of the translated frame.
    if (target!=0xa60b98 && target!=0x4746dd && target!=0x987257)
        assert(c->r[R_EBP]==sp-4);
    if (c->r[R_EBP]==sp-4 && rd32(sp-8)!=UINT32_MAX) {
        const auto index=rd32(sp-8);
        assert(index<=1);
        events.clear();
        invoke_cleanup(*c,index ? fn_00ae9b8c : fn_00ae9b84);
        ++cleanups[index];
        auto expected=events;
        events.clear();
        Actions actions{sp-4};
        assert(cleanup_frame(Frame::item_move,index,actions) && events==expected);
    }
    unsigned pop=0;
    switch(target) {
    case 0xa60b98: return fn_00a60b98(c);
    case 0x485bf7: assert(self==owner); return fn_00485bf7(c);
    case 0x4746dd: result=trace.status(arg,rd32(stack+8)); break;
    case 0x987257: result=trace.ticks(); break;
    case 0x631a80: trace.prepare(self); break;
    case 0x437a0c: result=trace.context(); break;
    case 0x79e805:
        assert(arg==sp+12);
        trace.event(target,rd32(stack+8));
        result=arg;
        pop=8;
        break;
    case 0x406455: assert(self==sp+12); trace.event(target); result=18000; break;
    case 0x4906b5: assert(arg==18000); trace.event(target,rd32(stack+8)); break;
    case 0x4062df: assert(self==sp+12); trace.event(target); break;
    case 0x6ec9ce: case 0x4065a6: case 0x406549: case 0x427f74:
        assert(self==packet);
        trace.event(target,target==0x406549 ? uint8_t(arg) : target==0x427f74 ? uint16_t(arg) : arg);
        pop=4;
        break;
    case 0x49637b:
        assert(arg==packet && rd32(sp-8)==1);
        trace.observe(self);
        pop=4;
        break;
    case 0x428cf1: assert(self==packet+4 && rd32(sp-8)==UINT32_MAX); trace.release(); break;
    default: std::abort();
    }
    c->eip=rd32(stack);
    c->r[R_ESP]+=4+pop;
}

int main() {
    using namespace e2::inventory;
    wr32(owner+0x20b8,state);
    wr32(state+0x65,99);
    wr32(0xbe7914,17000);
    unsigned count=0,accepted=0;
    for (auto ui : {0,1,2})
    for (auto pending : {0u,1u})
    for (auto status : {1u,0x8000u})
    for (auto elapsed : {499u,500u,501u})
    for (auto flags : {0u,1u<<22})
    for (ItemMove m : {ItemMove{1,5,-11u,1},ItemMove{1,-11u,12,1},ItemMove{1,12,-11u,1},
                       ItemMove{2,1,0,50},ItemMove{257,65537,65536,65535}}) {
        wr32(0xbec1f4,ui ? window : 0);
        wr32(window+12,ui==2);
        wr32(context+0x144,flags);
        auto reset=[&] {
            trace={{},status,elapsed-501};
            wr32(owner+0x20a4,pending);
            wr32(owner+0x20a8,-501u);
        };
        reset();
        X86 cpu{};
        cpu.fs_base=128;
        wr32(128,0x1234);
        cpu.r[R_ESP]=sp;
        cpu.r[R_ECX]=owner;
        cpu.r[R_ESI]=11;
        cpu.r[R_EDI]=22;
        wr32(sp,0x12345678);
        wr32(sp+4,m.inventory);
        wr32(sp+8,m.source);
        wr32(sp+12,m.destination);
        wr32(sp+16,m.quantity);
        fn_00a0900a(&cpu);
        assert(cpu.eip==0x12345678 && cpu.r[R_ESP]==sp+20 && rd32(128)==0x1234);
        assert(cpu.r[R_ESI]==11 && cpu.r[R_EDI]==22 && !cpu.r[R_EBP]);
        const auto events=trace.events;
        const auto after=rd32(owner+0x20a4), stamp=rd32(owner+0x20a8);
        reset();
        auto result=request_move(owner,m,trace);
        assert(result && *result==(!pending && after));
        assert(events==trace.events && after==rd32(owner+0x20a4) && stamp==rd32(owner+0x20a8));
        accepted+=*result;
        ++count;
    }
    assert(accepted==54 && cleanups[0]==6 && cleanups[1]==54*8);
    std::printf("item move %u comparisons, %u accepted\n",count,accepted);
}
