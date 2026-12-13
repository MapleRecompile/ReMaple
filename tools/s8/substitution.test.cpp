// Exercise bounded guest branches with synthetic ownership and clock callbacks.
#define GUEST_SIZE 0x11000000u
#include "player-hint.cpp"
#include "legacy-msvc-eh.hpp"
#include "resources/zlz-inflate.cpp"
#include <cassert>

uint8_t *g_mem;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
const int recomp_resumable_stacks=1;
void recomp_callback_return(X86*){assert(false);}
void recomp_call(X86*,uint32_t){assert(false);}
const char *const LOADER_EXPECTED_SHA256=RECOMP_EXE_SHA256;
static bool matched=true;
const char *loader_exe_sha256(){return matched?LOADER_EXPECTED_SHA256:"";}
static uint64_t flash_returns_without_media;
#include "flash-body.inc"

static constexpr unsigned sp=STACK_TOP-256,owner=HEAP_BASE,anchor=owner+20000,node=anchor+100;
static unsigned now_tick,releases,originals;
uint32_t guest_call(X86*,uint32_t fn,const uint32_t *args,int count){
    if(fn==field_clock){assert(!count);return now_tick;}
    assert(fn==42 && count==1 && args[0]==anchor);
    ++releases;
    return 0;
}
static void original_hint(X86* c){
    assert(c->eip==show_player_hint);
    ++originals;
    wr32(node+4,now_tick+arg(c,2));
}
static void hints(){
    X86 c{};
    const unsigned list=owner+anchored_hints_offset;
    wr32(list+8,1);wr32(list+12,node);wr32(list+16,node);
    wr32(node,1234);
    wr32(anchor,anchor+4);wr32(anchor+12,42);
    wr32(sp,player_hint_return);
    wr32(sp+4,1024);wr32(1024,2048);wr32(2044,4);wr32(2048,0x41424344);
    wr32(sp+12,100);wr32(sp+24,anchor);
    auto show=[&](unsigned tick){
        now_tick=tick;
        c.r[R_ESP]=sp;c.r[R_ECX]=owner;
        return s5_handle_player_hint(&c,original_hint);
    };
    assert(!show(0xfffffff0) && rd32(node+4)==84);
    assert(show(5) && rd32(node+4)==105 && releases==1);
    assert(c.eip==player_hint_return && c.r[R_ESP]==sp+28);
    assert(!show(105) && rd32(node+4)==205);
    wr8(2048,'X');
    assert(!show(106));
    wr32(sp+8,5);
    assert(!show(107));
    wr32(node,987);
    assert(!show(108));
    wr32(list+8,2);
    assert(!show(109));
    wr32(list+8,1);
    wr32(2044,4097);
    assert(!show(110));
    wr32(2044,4);
    assert(!show(111) && show(112));
    assert(originals==8 && releases==2);
}
static void flash(){
    X86 c{};
    constexpr auto address=0x1096e080u;
    wr32(sp,0x12345);
    for(unsigned mask=0;mask<8;++mask){
        c.r[R_ESP]=sp;
        wr32(address+8,mask&1);wr32(address+12,mask&2);wr8(address+40,mask&4);
        assert(render_flash_without_media(&c)==(mask<3));
        if(mask<3)assert(c.r[R_EAX]==1 && c.eip==0x12345 && c.r[R_ESP]==sp+4);
        else assert(c.r[R_ESP]==sp);
    }
    assert(flash_returns_without_media==3);
}
static void legacy(){
    constexpr unsigned address=0xa60836;
    auto file=fopen("tools/bin/s3/client/MapleStory.exe","rb");
    assert(file && !fseek(file,address-0x400000,SEEK_SET));
    assert(fread(g_mem+address,1,10,file)==10);
    fclose(file);
    assert(s3_legacy_msvc_handler(address) && !s3_legacy_msvc_handler(address+1));
    for(int i=0;i<10;i++){
        g_mem[address+i]^=1;
        assert(!s3_legacy_msvc_handler(address));
        g_mem[address+i]^=1;
    }
    matched=false;
#ifdef __EMSCRIPTEN__
    assert(s3_legacy_msvc_handler(address));
#else
    assert(!s3_legacy_msvc_handler(address));
#endif
}
static bool allocated;
uint32_t heap_alloc(uint32_t n,bool,uint32_t){
    assert(!allocated && n==128);
    allocated=true;
    return 12000;
}
bool heap_free(uint32_t address){assert(allocated && address==12000);allocated=false;return true;}
uint32_t gm_put_str(uint32_t p,const char *s,uint32_t cap){
    auto n=std::min(size_t(cap-1),strlen(s));
    memcpy(g_mem+p,s,n);g_mem[p+n]=0;
    return n;
}
static void filter(X86 *c){
    assert(c->eip==0x10207590 || c->eip==0x10207430);
    c->r[R_EAX]=Z_OK;
    c->eip=rd32(sp);
    c->r[R_ESP]+=4;
}
static void inflate_test(bool corrupt){
    X86 c{};
    constexpr unsigned stream=4096,input=8192,output=9000;
    constexpr uint8_t packet[]={120,156,203,72,205,201,201,87,200,24,37,71,73,170,146,0,237,210,220,81};
    memset(g_mem+stream,0,56);
    memcpy(g_mem+input,packet,sizeof packet);
    memset(g_mem+output-1,0x7e,602);
    if(corrupt)wr8(input,0);
    wr32(stream+state,77);
    wr32(stream+next_in,input);wr32(stream+avail_in,sizeof packet);
    wr32(stream+next_out,output);wr32(stream+avail_out,7);
    auto invoke=[&](unsigned pc,unsigned caller){
        c.r[R_ESP]=sp;wr32(sp,caller);wr32(sp+4,stream);wr32(sp+8,Z_NO_FLUSH);
        bool ok=s4_zlz_inflate(&c,pc,filter);
        if(ok)assert(c.eip==caller && c.r[R_ESP]==sp+4);
        return ok;
    };
    assert(!invoke(0x10207590,1) && invoke(0x10207590,0x1020b4f1));
    wr32(stream+state,78);
    assert(!invoke(0x102075b0,0x1020b6bf));
    wr32(stream+state,77);
    assert(invoke(0x102075b0,0x1020b6bf));
    if(corrupt){
        assert(int(c.r[R_EAX])==Z_DATA_ERROR && allocated && rd32(stream+message)==12000);
    }else{
        assert(!c.r[R_EAX] && rd32(stream+total_out)==7 && rd32(stream+next_out)==output+7);
        wr32(stream+avail_out,593);
        assert(invoke(0x102075b0,0x1020b6bf) && c.r[R_EAX]==Z_STREAM_END);
        assert(rd32(stream+total_in)==sizeof packet && rd32(stream+total_out)==600);
        assert(rd32(stream+checksum)==0xedd2dc51);
        for(unsigned i=0;i<600;i++)assert(rd8(output+i)=="hello "[i%6]);
    }
    assert(rd8(output-1)==0x7e && rd8(output+600)==0x7e);
    assert(invoke(0x10207430,0x1020b7c4) && streams.empty() && !allocated && !rd32(stream+message));
}
int main(){
    g_mem=static_cast<uint8_t*>(calloc(GUEST_SIZE,1));assert(g_mem);
    legacy();flash();hints();inflate_test(false);inflate_test(true);
    free(g_mem);
}
