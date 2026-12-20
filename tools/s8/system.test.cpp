// Exercise the registered functions and actual guest accessors in a small arena.
#include "x86.h"
#include <ctime>
#include <algorithm>
#include <bit>
#include <array>
#include <atomic>
#include <mutex>
#include <vector>
#include <cassert>
#include <cmath>
#include <cstring>
#include <iomanip>
#include <limits>
#include <locale>
#include <map>
#include <sstream>
#include <string>

alignas(16) static uint8_t arena[2*1024*1024];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static bool gm_valid(uint32_t p,uint32_t n){return p && p<sizeof arena && n<=sizeof arena-p;}
static uint32_t arg(X86* c,unsigned i){return rd32(c->r[R_ESP]+4+4*i);}
static void set_eax(X86* c,uint32_t v){c->r[R_EAX]=v;}
#include <chrono>
#include <random>
#include "clock_spin.h"
#include "frame-pacing.hpp"
#include "../../platforms/wasm/calendar.cpp"

static unsigned utc_calls,local_calls;
extern "C" int __real_os_gmtime(int64_t s,std::tm *out){
    ++utc_calls;
    if(s==2)return -1;
    time_t t=s;
    return gmtime_r(&t,out)?0:-1;
}
extern "C" int __real_os_localtime(int64_t s,std::tm *out){
    ++local_calls;
    time_t t=s+3600;
    return gmtime_r(&t,out)?0:-1;
}
#define os_gmtime __wrap_os_gmtime
#define os_localtime __wrap_os_localtime
#define time(x) time_t(0)
static unsigned ticks=123,deadline,wait_ms,slices,cadence;
static bool t_atomic;
static S7FramePacing pacing;
static double now_ms;
static unsigned native_frame_clock(X86*){return deadline;}
static void host_note_cadence(const char*){++cadence;}
static unsigned host_millis(){return ticks;}
static void sched_sleep_ms(unsigned n){ticks+=n;}
static void guest_sleep_ms(unsigned n){wait_ms=n;}
static double emscripten_get_now(){return now_ms;}
static void s7_cache_slice(){++slices;}

constexpr unsigned HEAP_BASE=4096,HEAP_LIMIT=sizeof arena;
static void trace_dummy(const char*,...){}
#define LOGW trace_dummy
#define recomp_env(key) nullptr
#define win32_return_chain(...) std::vector<uint32_t>{}
#define win32_stack_return_candidates(...) std::vector<uint32_t>{}
static const X86* guest_current_context(){return nullptr;}
uint32_t heap_alloc(uint32_t,bool=false,uint32_t=16);
constexpr unsigned ENOMEM_=12,EINVAL_=22,ERROR_NOT_ENOUGH_MEMORY_=8;
static unsigned crt_error,last_error,g_process_heap=42;
static void set_errno(X86*,unsigned e){crt_error=e;}
static void set_last_error(unsigned e){last_error=e;}
constexpr unsigned TLS_SLOTS=64,MAXIMUM_WAIT_OBJECTS_=64;
static bool g_tls_used[TLS_SLOTS];
static unsigned tid=1,wakes;
static unsigned cur_thread_id(){return tid;}
static unsigned cur_tls_base(){return tid*512;}
static void tls_clear_slot_everywhere(unsigned i){
    for(unsigned base:{512u,1024u})wr32(base+i*4,0);
}
enum Kind{H_HEAP,H_EVENT,H_MUTEX};
struct HObj {unsigned owner_tid,owner_recursion; bool signalled;};
static HObj event{},mutex_obj{1,2,false};
static unsigned handle_new(Kind k){assert(k==H_HEAP);return 43;}
static HObj *handle_get(unsigned h,Kind k){
    if(h==7 && k==H_EVENT)return &event;
    if(h==8 && k==H_MUTEX)return &mutex_obj;
    return nullptr;
}
static void sched_wake_all(){++wakes;}
static unsigned waits;
static unsigned sched_wait_objects(const unsigned *p,unsigned n,bool all,unsigned timeout){
    ++waits;
    if(n==1){assert(*p==7 && !all && timeout==UINT32_MAX);return 258;}
    assert(n==2 && p[0]==8 && p[1]==7 && all && timeout==27);
    return 0;
}
#include "system-bodies.inc"
#undef time
static uint32_t call(void (*fn)(X86*),std::initializer_list<uint32_t> args){
    X86 cpu{};
    cpu.r[R_ESP]=64;
    unsigned p=68;
    for(auto v:args){wr32(p,v);p+=4;}
    cpu.r[R_EAX]=0xdeadbeef;
    fn(&cpu);
    return cpu.r[R_EAX];
}

static void clocks(){
    t_atomic=true;
    for(int i=0;i<32;++i)assert(call(k_GetTickCount,{})==123);
    t_atomic=false;
    deadline=256;
    for(int i=0;i<32;++i)assert(call(k_GetTickCount,{})==123);
    assert(rd32(256)==123);
    deadline=0;
    for(unsigned i=0;i<ClockSpin::kSpinPolls;++i)assert(call(k_GetTickCount,{})==123);
    assert(call(k_GetTickCount,{})==124 && cadence==81);

    pacing.presented=true;
    wr32(64,0x123);
    call(k_Sleep,{1});
    assert(wait_ms==1 && slices==0);
    wr32(64,S7FramePacing::frame_return);
    call(k_Sleep,{9});
    assert(wait_ms==9 && slices==0);
    now_ms=10;
    call(k_Sleep,{1});
    assert(wait_ms==1 && slices==1 && !pacing.presented);
    pacing.presented=true;
    now_ms=25;
    call(k_Sleep,{1});
    assert(wait_ms==0 && slices==2 && pacing.resumed==25);
    call(k_Sleep,{1});
    assert(wait_ms==1 && slices==2);

    constexpr unsigned src=128,out=160,end=sizeof arena-4;
    call(k_GetLocalTime,{out});
    assert(rd16(out)==1970 && rd16(out+8)==1 && rd16(out+14)==124);
    ++ticks;
    call(k_GetLocalTime,{out});
    assert(local_calls==1 && rd16(out+14)==125);
    auto stamp=[](uint64_t v){wr32(src,uint32_t(v));wr32(src+4,uint32_t(v>>32));};
    constexpr uint64_t epoch=116444736000000000ull;
    stamp(epoch+1239999);
    assert(call(k_FileTimeToSystemTime,{src,out})==1);
    unsigned fields[]={1970,1,4,1,0,0,0,123};
    for(unsigned i=0;i<8;++i)assert(rd16(out+i*2)==fields[i]);
    stamp(epoch+9999999);
    assert(call(k_FileTimeToSystemTime,{src,out})==1 && rd16(out+14)==999 && utc_calls==1);
    stamp(epoch+20000000);
    for(int i=0;i<2;++i)assert(!call(k_FileTimeToSystemTime,{src,out}) && last_error==87);
    assert(utc_calls==3 && rd16(out+14)==999);
    stamp(epoch+10000000);
    assert(call(k_FileTimeToSystemTime,{src,out})==1 && rd16(out+12)==1 && utc_calls==4);
    stamp(1ull<<63);
    assert(!call(k_FileTimeToSystemTime,{src,out}) && rd16(out+12)==1);
    assert(!call(k_FileTimeToSystemTime,{end,out}));
    assert(!call(k_FileTimeToSystemTime,{src,end}));
    auto start=system_filetime();
    call(k_GetSystemTimeAsFileTime,{src});
    auto ft=rd32(src)|(uint64_t(rd32(src+4))<<32);
    assert(start<=ft && ft<=system_filetime() && ft>epoch && ft%10==0);
    wr32(end,42);
    call(k_GetSystemTimeAsFileTime,{end});
    assert(rd32(end)==42);
}

static void allocation(){
    heap_reset();
    memset(arena+HEAP_BASE,0xad,HEAP_ARENA_BYTES);
    unsigned h=call(k_GetProcessHeap,{});
    assert(h==42 && call(k_HeapCreate,{0,0,0})==43);
    unsigned p=call(k_HeapAlloc,{h,8,19});
    assert(p==HEAP_BASE && call(k_HeapSize,{h,0,p})==19);
    for(unsigned i=0;i<19;++i)assert(!rd8(p+i));
    wr32(p,1234);
    unsigned q=call(malloc_,{16});
    assert(q==p+32);
    unsigned r=call(k_HeapReAlloc,{h,8,p,320});
    assert(r && r!=p && rd32(r)==1234 && !heap_owns(p));
    for(unsigned i=19;i<320;++i)assert(!rd8(r+i));
    assert(!call(k_HeapReAlloc,{h,0,r,UINT32_MAX}) && rd32(r)==1234 && heap_size(r)==320);
    assert(call(k_HeapReAlloc,{h,0,r,4})==r && heap_size(r)==4);
    assert(call(k_HeapFree,{h,0,r}) && !call(k_HeapFree,{h,0,r}));
    assert(call(k_HeapSize,{h,0,r})==UINT32_MAX);
    call(free_,{q});
    assert(!heap_owns(q) && !crt_error);
    call(free_,{q});
    assert(crt_error==EINVAL_);
    assert(!call(malloc_,{UINT32_MAX}) && crt_error==ENOMEM_);
    assert(!call(k_HeapAlloc,{h,0,UINT32_MAX}));
    assert(call(k_HeapAlloc,{h,0,HEAP_ARENA_BYTES})==HEAP_BASE);
    assert(!call(k_HeapAlloc,{h,0,1}));
    assert(call(k_HeapFree,{h,0,HEAP_BASE}));
    for(auto x:{0u,1u,HEAP_BASE,0x80000000u,UINT32_MAX}){
        auto encoded=call(encode_pointer,{x});
        assert(encoded==std::rotr(x^pointer_cookie(),int(pointer_cookie()&31)));
        assert(call(decode_pointer,{encoded})==x);
    }
}

static void threading(){
    assert(call(k_GetCurrentThread,{})==0xfffffffeu);
    assert(call(k_GetCurrentProcess,{})==UINT32_MAX);
    assert(call(k_GetCurrentThreadId,{})==1);
    assert(call(k_TlsAlloc,{})==0 && call(k_TlsSetValue,{0,42}));
    tid=2;
    assert(call(k_GetCurrentThreadId,{})==2 && !call(k_TlsGetValue,{0}));
    assert(call(k_TlsSetValue,{0,99}) && call(k_TlsGetValue,{0})==99);
    assert(!call(k_ReleaseMutex,{8}) && last_error==288 && !wakes);
    tid=1;
    assert(call(k_TlsGetValue,{0})==42);
    for(unsigned i=1;i<TLS_SLOTS;++i)assert(call(k_TlsAlloc,{})==i);
    assert(call(k_TlsAlloc,{})==UINT32_MAX && last_error==8);
    assert(!call(k_TlsSetValue,{TLS_SLOTS,1}) && !call(k_TlsGetValue,{TLS_SLOTS}));
    assert(call(k_TlsSetValue,{1,123}));
    last_error=91;
    assert(call(k_TlsFree,{0}) && last_error==91 && !g_tls_used[0]);
    assert(!rd32(512) && !rd32(1024) && rd32(516)==123);
    for(auto slot:{0u,TLS_SLOTS,UINT32_MAX}){
        last_error=91;
        assert(!call(k_TlsFree,{slot}) && last_error==87 && rd32(516)==123);
    }
    assert(!call(k_TlsAlloc,{}) && !call(k_TlsGetValue,{0}) && !rd32(1024));
    assert(call(k_ReleaseMutex,{8}) && mutex_obj.owner_tid==1 && !wakes);
    assert(call(k_ReleaseMutex,{8}) && !mutex_obj.owner_tid && wakes==1);
    assert(!call(k_SetEvent,{8}) && wakes==1);
    assert(call(k_SetEvent,{7}) && event.signalled && wakes==2);
    assert(call(k_WaitForSingleObject,{7,UINT32_MAX})==258);
    wr32(256,8);wr32(260,7);
    assert(!call(k_WaitForMultipleObjects,{2,256,1,27}));
    for(unsigned n:{0u,65u})assert(call(k_WaitForMultipleObjects,{n,256,1,27})==UINT32_MAX);
    assert(call(k_WaitForMultipleObjects,{2,sizeof arena-4,0,0})==UINT32_MAX);
    assert(last_error==87 && waits==2);
}
int main(){clocks();allocation();threading();}
