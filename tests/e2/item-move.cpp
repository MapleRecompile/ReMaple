#define GUEST_SIZE 0xc00000u
#include "field-fixture.hpp"
#include "cleanup-fixture.hpp"
#include "../../src/gameplay/item-move.hpp"
#include "move-gate-original.inc"
#include "move-context-original.inc"
#include "../../src/core/output-packet.hpp"
void fn_00496cce(X86*);
static void storage_call(X86*,uint32_t);
#undef CALL_FN
#define CALL_FN(address) storage_call(c, 0x##address)
#define TAIL_FN2(address) fn_##address(c)
#define TAIL_FN(address) fn_##address(c)
#include "packet-init-original.inc"
#include "item-move-original.inc"

constexpr uint32_t owner=256, state=12000, window=14000, context=15000, sp=34000;
constexpr uint32_t message_address=sp-36, block=20000;
static bool allocated;
static uint32_t allocate(uint32_t bytes) {
    assert(!allocated && bytes==260 && !rd32(message_address+4));
    allocated=true;
    return block;
}
static void free_block(uint32_t p) {
    assert(allocated && p==block && rd32(message_address+4)==block+4);
    allocated=false;
}

static void storage_call(X86 *c,uint32_t target) {
    const auto stack=c->r[R_ESP];
    switch (target) {
    case 0xa60b98: return fn_00a60b98(c);
    case 0x496ca9: return fn_00496ca9(c);
    case 0x428cf1: return fn_00428cf1(c);
    case 0x6ecaa9: return fn_006ecaa9(c);
    case 0x6ecacb: return fn_006ecacb(c);
    case 0x427f74: return fn_00427f74(c);
    case 0x406567: return fn_00406567(c);
    case 0x403065: c->r[R_EAX]=allocate(rd32(stack+4)); break;
    case 0x4031ed: free_block(rd32(stack+4)); break;
    default: std::abort();
    }
    assert(c->r[R_ECX]==0xbf0b00);
    c->eip=rd32(stack);
    c->r[R_ESP]+=8;
}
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
    uint32_t query(uint32_t method,uint32_t self,uint32_t key) {
        assert(method==0x10001 && self==context+4 && key==0xbed758);
        event(method,self);
        return 1;
    }
    void warning(uint32_t id,uint32_t style) {
        event(0x79e805,id);
        event(0x406455);
        event(0x4906b5,style);
        event(0x4062df);
    }
    void begin(uint32_t id) {
        event(0x6ec9ce,id);
        assert(e2::OutputPacket(message_address).construct(id,allocate));
    }
    template<class T> void write(uint32_t pc,T n) {
        event(pc,n);
        assert(e2::OutputPacket(message_address).scalar(n,[](uint32_t,uint32_t){ std::abort(); }));
    }
    void write32(uint32_t n) { write(0x4065a6,n); }
    void write8(uint8_t n) { write(0x406549,n); }
    void write16(uint16_t n) { write(0x427f74,n); }
    void observe(uint32_t p) {
        event(0x49637b,p);
        assert(allocated && rd32(message_address+4)==block+4 && rd32(message_address+8)==13);
        for (auto byte=message_address;byte<message_address+16;++byte) events.push_back(rd8(byte));
        for (auto byte=block;byte<block+260;++byte) events.push_back(rd8(byte));
    }
    void release() {
        event(0x428cf1);
        assert(e2::PacketBuffer(message_address+4).release(free_block));
    }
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
    case 0x437a0c: return fn_00437a0c(c);
    case 0x10001: result=trace.query(target,self,arg); pop=4; break;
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
        assert(self==message_address);
        trace.event(target,target==0x406549 ? uint8_t(arg) : target==0x427f74 ? uint16_t(arg) : arg);
        if (target==0x6ec9ce) return fn_006ec9ce(c);
        if (target==0x4065a6) return fn_004065a6(c);
        if (target==0x406549) return fn_00406549(c);
        return fn_00427f74(c);
    case 0x49637b:
        assert(arg==message_address && rd32(sp-8)==1);
        trace.observe(self);
        pop=4;
        break;
    case 0x428cf1:
        assert(self==message_address+4 && rd32(sp-8)==UINT32_MAX);
        trace.event(target);
        return fn_00428cf1(c);
    default: std::abort();
    }
    c->eip=rd32(stack);
    c->r[R_ESP]+=4+pop;
}

#undef CALL_FN
#define CALL_FN(address) fn_##address(c)
#include "move-callers.inc"

static void compare_callers() {
    using namespace e2::inventory;
    constexpr uint32_t bp=40000,item=24000;
    struct Caller {
        void (*invoke)(X86*);
        uint32_t ret;
        int receiver,destination;
    };
    constexpr Caller callers[]{
        {caller_4f116f,0x4f116f,-8,-24}, {caller_4f1944,0x4f1944,-40,-48},
        {caller_4f2b89,0x4f2b89,-68,-40}, {caller_4f3136,0x4f3136,-4,16},
        {caller_4f3878,0x4f3878,-20,0}
    };
    unsigned count=0;
    for (auto caller : callers)
    for (auto pending : {0u,1u})
    for (auto source : {5u,-11u,12u})
    for (auto dest : {-11u,12u}) {
        const ItemMove move{1,source,dest,caller.destination ? UINT32_MAX : 17u};
        auto reset=[&] {
            assert(!allocated);
            trace={{},1,500};
            wr32(0xbec1f4,0);
            wr32(owner+0x20a4,pending);
            wr32(owner+0x20a8,0);
            std::memset(gm_ptr(message_address),0x55,16);
            std::memset(gm_ptr(block),0xab,260);
        };
        reset();
        X86 cpu{};
        cpu.fs_base=128;
        wr32(128,123);
        cpu.r[R_ESP]=sp+20;
        cpu.r[R_EBP]=bp;
        cpu.r[R_EAX]=cpu.r[R_ESI]=item;
        cpu.r[R_EDI]=17;
        cpu.r[R_EBX]=caller.destination ? 1 : dest;
        wr32(bp+caller.receiver,owner);
        if (caller.destination) wr32(bp+caller.destination,dest);
        wr32(item+24,1);
        wr32(item+28,source);
        wr32(bp+8,source);
        caller.invoke(&cpu);
        assert(cpu.eip==caller.ret && cpu.r[R_ESP]==sp+20 && cpu.r[R_EBP]==bp && rd32(128)==123);
        assert(rd32(sp+4)==1 && rd32(sp+8)==source && rd32(sp+12)==dest && rd32(sp+16)==move.quantity);
        const auto expected=trace.events;
        const auto flag=rd32(owner+0x20a4),time=rd32(owner+0x20a8);
        reset();
        assert(request_move(owner,move,trace)==!pending);
        assert(expected==trace.events && !allocated && rd32(owner+0x20a4)==flag && rd32(owner+0x20a8)==time);
        ++count;
    }
    std::printf("move caller comparisons: %u\n",count);
}

int main(int argc,char **argv) {
    const unsigned selected=argc>1 ? std::strtoul(argv[1],nullptr,10) : 0;
    unsigned sequence=0;
    using namespace e2::inventory;
    wr32(owner+0x20b8,state);
    wr32(state+0x65,99);
    wr32(0xbe7914,17000);
    wr32(0xbeded4,context);
    wr32(context+4,16000);
    wr32(16000+0x48,0x10001);
    unsigned count=0,accepted=0;
    for (auto ui : {0,1,2})
    for (auto pending : {0u,1u})
    for (auto status : {1u,0x8000u})
    for (auto elapsed : {499u,500u,501u})
    for (auto flags : {0u,1u<<22})
    for (ItemMove m : {ItemMove{1,5,-11u,1},ItemMove{1,-11u,12,1},ItemMove{1,12,-11u,1},
                       ItemMove{2,1,0,50},ItemMove{257,65537,65536,65535}}) {
        ++sequence;
        if (selected && selected!=sequence) continue;
        wr32(0xbec1f4,ui ? window : 0);
        wr32(window+12,ui==2);
        wr32(context+0x144,flags);
        auto reset=[&] {
            assert(!allocated);
            std::memset(gm_ptr(message_address),0x55,16);
            std::memset(gm_ptr(block),0xab,260);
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
        assert(!allocated && (pending || !rd32(owner+0x20a4) || !rd32(message_address+4)));
        const auto events=trace.events;
        const auto after=rd32(owner+0x20a4), stamp=rd32(owner+0x20a8);
        reset();
        auto result=request_move(owner,m,trace);
        auto mismatch=[&](const char *field,size_t index,uint32_t expected,uint32_t actual) {
            std::fprintf(stderr,
                "entry=00a0900a case=%u ui=%d pending=%u status=%u elapsed=%u flags=%08x "
                "inventory=%u source=%08x destination=%08x quantity=%u\n"
                "%s[%zu] expected=%08x actual=%08x translated_words=%zu recovered_words=%zu\n"
                "python3 -B tools/e2/check.py --move-case %u\n",
                sequence,ui,pending,status,elapsed,flags,m.inventory,m.source,m.destination,m.quantity,
                field,index,expected,actual,events.size(),trace.events.size(),sequence);
            return 1;
        };
        for (size_t i=0;i<events.size() && i<trace.events.size();++i)
            if (events[i]!=trace.events[i]) return mismatch("trace",i,events[i],trace.events[i]);
        if (events.size()!=trace.events.size())
            return mismatch("length",0,events.size(),trace.events.size());
        if (!result || *result!=(!pending && after))
            return mismatch("decision",0,!pending && after,result ? unsigned(*result) : 2u);
        if (after!=rd32(owner+0x20a4)) return mismatch("pending",0,after,rd32(owner+0x20a4));
        if (stamp!=rd32(owner+0x20a8)) return mismatch("stamp",0,stamp,rd32(owner+0x20a8));
        if (allocated) return mismatch("live allocation",0,0,1);
        if (*result && rd32(message_address+4))
            return mismatch("released pointer",0,0,rd32(message_address+4));
        accepted+=*result;
        ++count;
    }
    if (selected) assert(count==1);
    else assert(count==360 && accepted==54 && cleanups[0]==6 && cleanups[1]==54*8);
    std::printf("item move %u comparisons, %u accepted\n",count,accepted);
    if (!selected) compare_callers();
}
