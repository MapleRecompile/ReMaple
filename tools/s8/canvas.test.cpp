// Compare the real translated Canvas routines and the runtime shortcuts.
// Table bytes are synthetic. No graphics device or installed game is used.
#define GUEST_SIZE 0x11000000u
#include "canvas-blend.hpp"
#include "canvas-fill.hpp"
#include "../../src/graphics/rectangle.hpp"
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <vector>

uint8_t *g_mem;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
const int recomp_resumable_stacks=1;
void recomp_callback_return(X86*){assert(false);}
int recomp_rep_bulk(X86*,uint32_t,int){return 0;}
void recomp_backedge_poll(){}
namespace checked_opcodes {
uint64_t instructions,next_progress=UINT64_MAX;
std::atomic<uint32_t> last_pc;
}
void s3_instruction(X86*,uint32_t pc,uint32_t size,uint64_t low,uint64_t high){
    ++checked_opcodes::instructions;
    checked_opcodes::last_pc=pc;
    if(pc>=canvas_blend::blit && pc<canvas_blend::end){
        assert(size<=15 && pc+size<=canvas_blend::end);
        uint64_t bytes[]{low,high};
        assert(!memcmp(g_mem+pc,bytes,size));
    }
}
void s3_verify_return(X86* c,uint32_t pc){assert(c->eip==pc);}
#include "canvas-bodies.inc"
void recomp_call(X86* c,uint32_t pc){
    switch(pc){
        case 0x10108376:return fn_10108376(c);
        case 0x1010846c:return fn_1010846c(c);
        case 0x10107900:return fn_10107900(c);
        case 0x10104a0c:return fn_10104a0c(c);
        default:assert(false);
    }
}
constexpr unsigned sp=STACK_TOP-512,dst=HEAP_BASE+1,src=dst+8192;
static unsigned random_word(){
    static unsigned state=1234567;
    return state=1664525*state+1013904223;
}
static X86 initial(){
    X86 c{};
    for(unsigned i=0;i<8;i++)c.r[i]=random_word();
    c.r[R_ESP]=sp;
    wr32(sp,0x10109bdd);
    return c;
}
static void compare(const X86& c,const X86& ref){
    assert(!memcmp(c.r,ref.r,8*4) && c.eip==ref.eip);
    assert(c.eflags_cf==ref.eflags_cf && c.eflags_of==ref.eflags_of && c.eflags_zf==ref.eflags_zf);
    assert(c.eflags_sf==ref.eflags_sf && c.eflags_pf==ref.eflags_pf);
}
static void pixels(){
    using namespace checked_opcodes;
    for(unsigned i=0;i<65536;i++){
        auto c=initial();
        c.r[R_ECX]=i;
        c.r[R_EDX]=random_word()>>16;
        wr32(sp+4,i&255);
        auto ref=c;
        instructions=0;
        fn_10108376(&ref);
        const auto count=instructions,pc=uint64_t(last_pc.load());
        uint8_t saved[24];
        memcpy(saved,g_mem+sp-16,24);
        memset(g_mem+sp-16,0,16);
        instructions=0;
        assert(canvas_blend::pixel(&c));
        compare(c,ref);
        assert(instructions==count && last_pc==pc && !memcmp(saved,g_mem+sp-16,24));
    }
    auto c=initial();
    next_progress=instructions+91;
    assert(!canvas_blend::pixel(&c));
    next_progress=UINT64_MAX;
    g_mem[canvas_blend::entry]^=1;
    assert(!canvas_blend::pixel(&c));
    g_mem[canvas_blend::entry]^=1;
}
static void rows(unsigned target,unsigned width,unsigned height,unsigned opacity){
    bool blit=target==canvas_blend::blit;
    auto fn=blit?fn_10108196:target==canvas_fill::argb4444?fn_10109c6e:fn_10109be2;
    auto c=initial();
    const unsigned pitch=width*(target==canvas_fill::argb8888?4:2)+6;
    const unsigned stride=width*2+10;
    unsigned args[]={width,height,blit?opacity:0,dst,pitch,1,src,stride,1,0};
    if(blit){
        args[3]=0;args[4]=dst;args[5]=pitch;args[6]=1;args[7]=src;args[8]=stride;args[9]=1;
    }else args[5]=(opacity<<24)|0x89abcd;
    assert(height*pitch<8192 && height*stride<8192);
    for(unsigned i=0;i<16386;i++)g_mem[dst-1+i]=random_word()>>24;
    if(!blit)for(unsigned y=1;y<height;y++)memcpy(g_mem+dst+y*pitch,g_mem+dst,pitch-6);
    std::vector<uint8_t> before(g_mem+dst-1,g_mem+dst+16385);
    memcpy(g_mem+sp+4,args,sizeof(args));
    auto ref=c;
    fn(&ref);
    std::vector<uint8_t> expected(g_mem+dst-1,g_mem+dst+16385);
    uint8_t final[44];
    memcpy(final,g_mem+sp,44);
    memcpy(g_mem+dst-1,before.data(),before.size());
    memcpy(g_mem+sp+4,args,sizeof(args));
    if(blit){
        wr32(sp+32,dst);
        assert(!canvas_blend::rows(&c,fn));
        wr32(sp+32,src);
        assert(canvas_blend::rows(&c,fn));
    }else{
        g_mem[dst]^=1;
        assert(!canvas_fill::repeated_rows(&c,target,fn));
        g_mem[dst]^=1;
        assert(canvas_fill::repeated_rows(&c,target,fn));
    }
    assert(!memcmp(expected.data(),g_mem+dst-1,expected.size()));
    compare(c,ref);
    assert(!memcmp(final,g_mem+sp,44));
}
static void full_color(){
    using namespace e2::graphics;
    const Argb8888 blend{Argb8888::Table(g_mem+canvas_blend::colors,65536),
                         Argb8888::Table(g_mem+canvas_blend::alpha,65536)};
    for(uint32_t index=0;index<65536;++index){
        auto c=initial();
        auto d=((index&0xf800u)<<16)|(random_word()&0x07ffffffu);
        auto s=((index&0x07c0u)<<21)|(random_word()&0x07ffffffu);
        auto opacity=((index&63u)<<2)|(random_word()&3u);
        c.r[R_ECX]=d;
        c.r[R_EDX]=s;
        wr32(sp+4,opacity);
        fn_10107900(&c);
        assert(c.r[R_EAX]==blend.mix(d,s,opacity) && c.r[R_ESP]==sp+8);
        assert(c.r[R_ECX]==(c.r[R_EAX]&255) && c.r[R_EDX]==(s&0xfc));
        auto pack=initial();
        const auto argb=((index&0xf000u)<<16)|((index&0xf00u)<<12)|
                        ((index&0xf0u)<<8)|((index&15u)<<4)|(random_word()&0x0f0f0f0fu);
        pack.r[R_ECX]=argb;
        fn_10104a0c(&pack);
        assert(pack.r[R_EAX]==index && to_argb4444(argb)==index && pack.r[R_ESP]==sp+4);
    }
    std::puts("65536 ARGB8888 blends and conversions passed");
}

static void rectangles(){
    using namespace e2::graphics;
    Argb8888::Table colors(g_mem+canvas_blend::colors,65536);
    Argb8888::Table alpha(g_mem+canvas_blend::alpha,65536);
    unsigned cases=0;
    for(bool narrow:{true,false})
    for(unsigned width:{1,2,3,17,64})
    for(unsigned height:{1,3})
    for(unsigned padding:{0,1,6})
    for(unsigned opacity:{0,1,15,16,127,239,240,254,255})
    for(unsigned replace:{0,1}){
        auto c=initial();
        const auto pitch=width*(narrow?2:4)+padding;
        const auto color=(opacity<<24)|(random_word()&0xffffffu);
        const uint32_t args[]{width,height,replace,dst,pitch,color};
        memcpy(g_mem+sp+4,args,sizeof args);
        std::vector<uint8_t> buffer(height*pitch+2);
        for(auto& b:buffer)b=random_word()>>24;
        memcpy(g_mem+dst-1,buffer.data(),buffer.size());
        (narrow?fn_10109c6e:fn_10109be2)(&c);
        assert(c.eip==0x10109bdd && c.r[R_ESP]==sp+4);
        auto surface=std::span(buffer).subspan(1,height*pitch-padding);
        if(narrow)assert(rectangle(Argb4444{colors,alpha},surface,pitch,width,height,color,replace));
        else assert(rectangle(Argb8888{colors,alpha},surface,pitch,width,height,color,replace));
        assert(!memcmp(buffer.data(),g_mem+dst-1,buffer.size()));
        ++cases;
    }
    std::printf("Canvas rectangle comparisons: %u\n",cases);
}

int main(){
    g_mem=static_cast<uint8_t*>(calloc(GUEST_SIZE,1));
    assert(g_mem);
    using namespace canvas_blend;
    auto file=fopen("tools/bin/s3/client/Canvas.dll","rb");
    assert(file && !fseek(file,blit-0x10100000,SEEK_SET));
    assert(fread(g_mem+blit,1,end-blit,file)==end-blit);
    fclose(file);
    // Four HIGHLOW entries inside the captured loop refer to the two lookup tables.
    for(unsigned site:{0x101083b8u,0x101083ebu,0x1010842au,0x1010845cu}){
        auto relocated=rd32(site)-0x50000000u+0x10100000u;
        assert(relocated==(site==0x101083b8u?alpha:colors));
        wr32(site,relocated);
    }
    unsetenv("V083_E2_CANVAS");
    capture();
    for(unsigned i=0;i<131072;i++)g_mem[colors+i]=random_word()>>24;
    pixels();
    for(auto target:{blit,canvas_fill::argb4444,canvas_fill::argb8888})
        for(unsigned width:{8,17,64})
            for(unsigned opacity:{0,1,63,127,128,254,255})
                rows(target,width,16,opacity);
    // The rollback must decline a valid row and a valid pixel without writes.
    auto c = initial();
    unsigned args[]{8,16,255,0,dst,16,1,src,16,1};
    memcpy(g_mem+sp+4,args,sizeof(args));
    const auto before = c;
    std::vector<uint8_t> buffer(g_mem+dst,g_mem+dst+256);
    const auto count = checked_opcodes::instructions;
    setenv("V083_E2_CANVAS","original",1);
    capture();
    assert(!rows(&c,fn_10108196) && !pixel(&c));
    assert(!memcmp(&before.r,&c.r,sizeof(c.r)) && c.eip==before.eip);
    assert(!memcmp(g_mem+sp+4,args,sizeof(args)) && !memcmp(g_mem+dst,buffer.data(),256));
    assert(checked_opcodes::instructions==count);
    unsetenv("V083_E2_CANVAS");
    capture();
    assert(pixel(&c));
    full_color();
    rectangles();
    free(g_mem);
}
