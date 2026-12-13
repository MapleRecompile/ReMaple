#define GUEST_SIZE 0x11000000u
#define GUEST_LAYOUT_END 0x10000000u
#include "hot.hpp"
#include "shape-query.hpp"
#include "frame-pacing.hpp"
#include <cassert>
#include <fstream>
#undef rd32

static uint8_t memory[GUEST_SIZE];
uint8_t *g_mem=memory;
uint32_t g_watch_len, g_dirty_count, g_watch_base;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
uint64_t checked_opcodes::instructions, checked_opcodes::next_progress;
static unsigned pending;
uint32_t recomp_seh_pending_target(){return pending;}

int main() {
    S7FramePacing pace;
    assert(!pace.frame_wait(0x9f694d,1));
    pace.presented=true;
    assert(!pace.frame_wait(0x9f694e,1) && !pace.frame_wait(0x9f694d,2));
    assert(pace.frame_wait(0x9f694d,1) && pace.delay(12)==1);
    pace.resumed=12;
    assert(pace.delay(17)==1 && pace.delay(18)==0 && pace.delay(18.4)==0 && !pace.presented);

    assert(pace.delay(500)==0);
    pace.resumed=500;
    assert(pace.delay(505)==0);
    pace.resumed=505;
    assert(pace.delay(510)==0);
    pace.resumed=510;
    assert(pace.delay(515)==0);
    pace.resumed=515;
    assert(pace.delay(520)==1);
    using namespace checked_opcodes;
    constexpr auto bp=GUEST_STACK_TOP-100, obj=GUEST_HEAP_BASE+1024, fs=GUEST_TEB_BASE;
    std::ifstream dll("tools/bin/s3/client/Shape2D.dll",std::ios::binary);
    dll.read(reinterpret_cast<char *>(memory+0x10080000),0x8000);
    assert(dll);
    // Apply the two relocated absolute operands in the tested spans.
    wr32(0x1008126f,0x100913f0); wr32(0x100913f0,0x1008680b);
    wr32(fs+24,fs);
    X86 c{};
    c.fs_base=fs; c.r[R_ECX]=obj; c.r[R_EBP]=bp; c.r[R_ESP]=bp-12;
    c.r[R_EBX]=1; c.r[R_ESI]=2; c.r[R_EDI]=3;
    wr32(bp+4,123); wr32(bp,456); wr32(bp-12,789);
    next_progress=24;
    assert(!shape_query::enter(&c));
    next_progress=500;
    wr32(obj+20,5);
    assert(!shape_query::enter(&c));
    wr32(obj+20,0);
    memory[0x10086814]^=1;
    assert(!shape_query::enter(&c) && !instructions);
    memory[0x10086814]^=1;
    assert(shape_query::enter(&c) && instructions==24);
    assert(rd32(obj+20)==fs && rd32(obj+24)==1 && rd32(bp-52)==0x10081273);
    assert(c.r[R_ESP]==bp-40 && c.r[R_EDX]==fs);
    c.r[R_EDI]=0;
    wr32(bp+8,bp+12);
    assert(!shape_query::outputs(&c));
    for(unsigned mask=0;mask<64;++mask){
        unsigned count=18;
        for(unsigned i=0;i<6;++i){
            wr32(bp+8+4*i,mask>>i&1 ? bp+48+4*i:0);
            wr32(bp+48+4*i,0);
            wr32(obj+112-8*(i/2)+4*(i%2),i+1);
            if(mask>>i&1) count+=2;
        }
        instructions=0;
        assert(shape_query::outputs(&c) && instructions==count);
        for(unsigned i=0;i<6;++i) assert(rd32(bp+48+4*i)==(mask>>i&1 ? i+1:0));
    }
    pending=1;
    assert(!shape_query::leave(&c));
    pending=0;
    assert(shape_query::leave(&c) && instructions==42);
    assert(!rd32(obj+20) && !rd32(obj+24) && c.eip==123 && rd32(fs)==789);
    assert(c.r[R_EBP]==456 && c.r[R_ESP]==bp+44 && c.r[R_EBX]==1 &&
           c.r[R_ESI]==2 && c.r[R_EDI]==3 && c.eflags_zf && c.eflags_pf);
}
