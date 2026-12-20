#ifdef NDEBUG
#undef NDEBUG
#endif
#define GUEST_SIZE 0x100000u
#include "x86.h"
#include <algorithm>
#include <cassert>
#include <cstdio>
#include <map>
#include <set>
#include <string>
#include <vector>

alignas(16) static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static bool gm_valid(uint32_t a,uint32_t n){return a && a<GUEST_SIZE && n<=GUEST_SIZE-a;}
static uint32_t arg(X86* c,unsigned i){return rd32(c->r[R_ESP]+4+4*i);}
static void set_eax(X86* c,uint32_t v){c->r[R_EAX]=v;}
static uint32_t last_error;
static void set_last_error(uint32_t v){last_error=v;}
constexpr uint32_t ERROR_NOT_ENOUGH_MEMORY_=8;
constexpr uint32_t HEAP_BASE=4096,HEAP_LIMIT=GUEST_SIZE;
uint32_t heap_alloc(uint32_t,bool=false,uint32_t=16);
#undef LOGW
#define LOGW(...) do { std::fprintf(stderr,__VA_ARGS__); std::fputc(10,stderr); } while (false)
#define guest_current_context() nullptr
#define loader_image_base() 0
#define loader_image_limit() 0
#define win32_return_chain(...) std::vector<uint32_t>()
#define win32_stack_return_candidates(...) std::vector<uint32_t>()
#define recomp_env(...) nullptr
static std::map<uint32_t,bool> g_environment_snapshots;
static uint32_t g_envblockw_addr;
static std::map<std::string,std::pair<std::string,std::string>> g_env_overrides;
static std::string lower(std::string s){
    for(auto &ch:s) if(ch>='A' && ch<='Z') ch+=32;
    return s;
}
static std::vector<std::string> environment(){
    std::vector<std::string> values;
    for(const auto &[key,entry]:g_env_overrides)
        if(!entry.second.empty()) values.push_back(entry.first+"="+entry.second);
    return values;
}
#include "environment-bodies.inc"
static uint32_t call(void (*fn)(X86*),uint32_t ptr=0,uint32_t value=0,uint32_t size=0){
    X86 cpu{};
    cpu.r[R_ESP]=64;
    for(unsigned i=1;i<8;++i)if(i!=R_ESP)cpu.r[i]=0xabc0+i;
    wr32(64,0x401200);
    wr32(68,ptr);wr32(72,value);wr32(76,size);
    fn(&cpu);
    assert(cpu.r[R_ESP]==64 && rd32(64)==0x401200 && rd32(68)==ptr && rd32(72)==value && rd32(76)==size);
    for(unsigned i=1;i<8;++i)if(i!=R_ESP)assert(cpu.r[i]==0xabc0+i);
    return cpu.r[R_EAX];
}
int main(){
    heap_reset();
    const auto getA=environment_snapshot<false>,getW=environment_snapshot<true>;
    const auto freeA=release_environment_snapshot<false>,freeW=release_environment_snapshot<true>;
    const uint32_t empty=call(getW);
    assert(empty && rd32(empty)==0 && call(freeW,empty)==1);
    const std::string first="map",second="城😀";
    assert(win32_set_environment("X",&first));
    const auto internal=win32_environment_block_w();
    const auto a=call(getA),b=call(getW),c=call(getW);
    assert(a && b && c && b!=c && b!=internal && c!=internal);
    assert(!memcmp(g_mem+a,"X=map\0",7));
    assert(gm_wstr(b,32)=="X=map" && rd32(b+10)==0);
    assert(!call(freeW,internal) && !call(freeW,a) && !call(freeA,b));
    assert(!call(freeW,b+2) && !call(freeW,0) && last_error==87);
    assert(call(freeW,b)==1 && !heap_owns(b) && !call(freeW,b));
    assert(win32_environment_block_w()==internal && heap_owns(internal));
    assert(win32_set_environment("X",&second));
    assert(!heap_owns(internal));
    assert(win32_set_environment("Y",&first));
    auto changed=call(getW);
    assert(gm_wstr(changed,32)=="X="+second);
    assert(gm_wstr(changed+12,32)=="Y=map" && rd32(changed+22)==0);
    assert(gm_wstr(c,32)=="X=map" && call(freeW,c) && call(freeA,a));
    assert(win32_environment_block_w()!=changed && call(freeW,changed));
    const auto ansi=call(getA),another=call(getA);
    assert(ansi && another && ansi!=another);
    assert(!call(freeA,ansi+1) && last_error==87 && !call(freeA,0) && last_error==87);
    assert(call(freeA,ansi) && !call(freeA,ansi) && last_error==87);
    assert(heap_owns(another) && call(freeA,another));
    const auto live=g_total_allocs-g_total_frees;
    assert(live==1); // only the internal wide cache
    for(unsigned i=0;i<10000;++i){
        const auto block=call(getW);
        assert(block && call(freeW,block));
    }
    assert(g_total_allocs-g_total_frees==live && g_environment_snapshots.empty());
    std::vector<uint32_t> blocks;
    while(auto block=call(getA)) blocks.push_back(block);
    assert(!blocks.empty() && last_error==8 && g_environment_snapshots.size()==blocks.size());
    assert(!call(getW) && last_error==8 && g_environment_snapshots.size()==blocks.size());
    for(auto block:blocks)assert(call(freeA,block));
    assert(g_environment_snapshots.empty() && g_total_allocs-g_total_frees==live);
    assert(call(freeA,call(getA)));
    constexpr unsigned key=128,value=192,out=256;
    gm_put_str(key,"bad=name",32);
    gm_put_str(value,"map",32);
    assert(!call(k_SetEnvironmentVariableA,key,value));
    gm_put_str(key,"Name",32);
    assert(call(k_SetEnvironmentVariableA,key,value));
    gm_put_str(key,"nAME",32);
    assert(call(k_GetEnvironmentVariableA,key,0,0)==4);
    wr32(out,0xaaaaaaaa);
    assert(call(k_GetEnvironmentVariableA,key,out,3)==4 && rd32(out)==0xaaaaaaaa);
    assert(call(k_GetEnvironmentVariableA,key,out,4)==3 && gm_str(out)=="map");
    assert(call(k_SetEnvironmentVariableA,key,0));
    assert(!call(k_GetEnvironmentVariableA,key,out,4) && last_error==203);
    assert(gm_str(out)=="map" && g_environment_snapshots.empty());
}
