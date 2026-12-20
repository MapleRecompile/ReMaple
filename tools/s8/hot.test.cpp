// Exercise the registered functions and actual guest accessors in a small arena.
#include "x86.h"
#include "nls-tables.hpp"
#include "nls-reverse.hpp"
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

alignas(16) static uint8_t arena[8192];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static bool gm_valid(uint32_t p,uint32_t n){return p && p<sizeof arena && n<=sizeof arena-p;}
static auto gm_ptr(uint32_t p){assert(gm_valid(p,1));return arena+p;}
static uint32_t arg(X86* c,unsigned i){return rd32(c->r[R_ESP]+4+4*i);}
static void set_eax(X86* c,uint32_t v){c->r[R_EAX]=v;}
[[noreturn]] static void s3_unsupported_arguments(X86*){throw 1;}
[[noreturn]] static void fail(const char*,uint32_t,uint64_t){throw 2;}

// Isolated allocation ledger. No host ownership, allocation policy or locale claims.
static std::map<uint32_t,uint32_t> live;
static uint32_t cursor=1024;
static uint32_t heap_alloc(uint32_t n,bool zero){
    if(!gm_valid(cursor,n))return 0;
    uint32_t p=cursor; cursor+=(n+7)&~7u;
    if(zero)memset(arena+p,0,n);
    live.emplace(p,n);
    return p;
}
static void heap_free(uint32_t p){assert(live.erase(p)==1);}
static bool heap_owns(uint32_t p){return live.count(p);}
static uint32_t heap_size(uint32_t p){return live.at(p);}
static std::string gm_wstr(uint32_t p,uint32_t n){
    std::string s;
    for(uint32_t i=0;i<n;i++){auto v=rd16(p+2*i);assert(v<128);s+=char(v);}
    return s;
}
static void gm_put_wstr(uint32_t p,const std::string& s,uint32_t n){
    assert(n==s.size()+1);
    for(uint32_t i=0;i<n;i++)wr16(p+2*i,s[i]);
}
static void set_eax64(X86* c,uint64_t v){c->r[R_EAX]=uint32_t(v);c->r[R_EDX]=uint32_t(v>>32);}
static unsigned crt_error;
static void set_errno(X86*,uint32_t error){crt_error=error;}
constexpr uint32_t ERANGE_=34;
static uint32_t locale_lower(uint32_t,bool){assert(false);return 0;}
uint32_t string_length(uint32_t,uint32_t,uint32_t=1u<<24);
// Synthetic interface resolution and object registry. Run the actual refcount,
// pending-release queue, drain, destructor and view cleanup paths.
using ComKind=unsigned;
constexpr unsigned IF_COUNT=3;
struct ComObj {
    unsigned id=1,kind=2,dev_d3d=0,back_obj=0,lock_off=0,rate=0;
    int32_t refs=1;
    bool alive=true;
    uint32_t views[IF_COUNT]{};
};
static ComObj object;
static bool worker;
static unsigned buried,destructed,warnings;
static void (*g_ref_hook[64])(ComObj*,int32_t,int32_t);
static void (*g_dtor[64])(ComObj*);
static bool imports_cs_on_worker(){return worker;}
static void bury(unsigned id){assert(id==1 && !object.alive);++buried;}
static ComObj* com_get(unsigned id){return id==object.id && object.alive?&object:nullptr;}
static ComObj* com_this_arg(X86* c){
    auto p=arg(c,0);
    return p && (p==object.views[1] || p==object.views[2])?com_get(1):nullptr;
}
static void com_ret(X86* c,uint32_t n){set_eax(c,n);}
static int32_t com_release(ComObj*);
static void com_destroy(ComObj*);
#define LOGW(...) (++warnings)
// Observe the D8 adapter at the D9 boundary without running a GPU.
namespace test_d8 {
constexpr unsigned K_D3D9TEXTURE=2,IF_D3DDEVICE9=9;
static ComObj device;
static ComObj* device8(X86* c){return arg(c,0)==100?&device:nullptr;}
static ComObj* com_this(uint32_t p){return p==101?com_get(1):nullptr;}
struct Bindings {uint32_t textures[8]{},streams[16]{};};
static auto& devices(){static std::map<unsigned,Bindings> table;return table;}
struct D9Pipeline {
    uint32_t sampler_state[8][16]{},tss[8][32]{},changes=0;
    void states_changed(){++changes;}
};
static D9Pipeline& d9_pipeline(unsigned id){assert(id==2);static D9Pipeline pipe;return pipe;}
static bool ready;
static bool prepare_draw(ComObj* dev){return dev && ready;}
static std::vector<std::string> calls;
static void shared(X86* c,unsigned iface,const char* name){
    assert(iface==IF_D3DDEVICE9);calls.push_back(name);com_ret(c,0);
}
static void d9_api_stream(ComObj* dev,unsigned slot,ComObj* obj,unsigned offset,unsigned stride){
    assert(dev==&device && !slot && !obj && !offset && !stride);
    calls.push_back("clear");
}
}
static unsigned last_error,clock_ms,cadence;
static uint64_t clock_us;
static void set_last_error(unsigned value){last_error=value;}
static uint32_t host_millis(){return clock_ms;}
static uint64_t host_micros(){return clock_us;}
static void host_note_cadence(const char*){++cadence;}
[[noreturn]] static void stop(X86*,const char*,uint32_t){throw 3;}
static X86 automation_context{};
static X86 *guest_current_context(){return &automation_context;}
static void guest_call(X86*,uint32_t,uint32_t);
static uint32_t test_thread=1;
static uint32_t guest_current_thread_id(){return test_thread;}
struct Method { void (*fn)(X86*); uint8_t words; };
static std::map<uint32_t,Method> methods;
static uint32_t imports_alloc_trampoline(const char* dll,const char* name,void (*fn)(X86*),uint8_t words){
    assert(!strcmp(dll,"oleaut32.dll") && !strncmp(name,"ErrorInfo_",10));
    static std::map<std::string,uint32_t> ids;
    auto id=ids.emplace(name,0x1000+16*ids.size()).first->second;
    auto entry=methods.emplace(id,Method{fn,words}).first->second;
    assert(entry.fn==fn && entry.words==words);
    return id;
}
#include "hot-bodies.inc"
#undef LOGW

static uint32_t call(void (*fn)(X86*),std::initializer_list<uint32_t> args){
    X86 cpu{};
    cpu.r[R_ESP]=64;
    unsigned p=68;
    for(auto v:args){wr32(p,v);p+=4;}
    cpu.r[R_EAX]=0xdeadbeef;
    fn(&cpu);
    return cpu.r[R_EAX];
}
static void atomics(){
    for(auto x:{0u,1u,0x7fffffffu,0x80000000u,UINT32_MAX}){
        wr32(128,x);
        assert(call(k_InterlockedIncrement,{128})==x+1 && rd32(128)==x+1);
        assert(call(k_InterlockedDecrement,{128})==x && rd32(128)==x);
        assert(call(k_InterlockedExchange,{128,~x})==x && rd32(128)==~x);
        assert(call(interlocked_compare_exchange,{128,7,x})==~x && rd32(128)==~x);
        assert(call(interlocked_compare_exchange,{128,7,~x})==~x && rd32(128)==7);
        assert(call(interlocked_exchange_add,{128,x})==7 && rd32(128)==7+x);
    }
    for(auto f:{interlocked_exchange_add,interlocked_compare_exchange})
        for(auto p:{0u,129u,8192u}){
            try{call(f,{p,0,0});assert(false);}catch(int e){assert(e==1);}
        }
}
static void rectangles(){
    constexpr uint32_t a=129,b=177;
    auto bounds=[](uint32_t p,int x,int y,int r,int d){
        assert(int32_t(rd32(p))==x && int32_t(rd32(p+4))==y);
        assert(int32_t(rd32(p+8))==r && int32_t(rd32(p+12))==d);
    };
    assert(call(u_SetRect,{a,-5u,-2u,10,8}));
    bounds(a,-5,-2,10,8);
    assert(call(point_in_rect,{a,-5u,-2u}));
    assert(!call(point_in_rect,{a,10,0}) && !call(point_in_rect,{a,0,8}));
    assert(call(copy_rect,{b,a}) && call(equal_rect,{a,b}));
    assert(call(adjust_rect<>,{b,7,-3u}) && !call(equal_rect,{a,b}));
    bounds(b,2,-5,17,5);
    assert(call(union_rect,{225,a,b}));bounds(225,-5,-5,17,8);
    assert(call(intersect_rect,{a,a,b}));bounds(a,2,-2,10,5);
    assert(call(adjust_rect<>,{a,15,0}));
    assert(!call(intersect_rect,{a,b,a}));bounds(a,0,0,0,0);
    assert(call(is_rect_empty,{a}) && !call(is_rect_empty,{b}));
    assert(call(union_rect,{a,a,b}) && call(equal_rect,{a,b}));
    assert(call(empty_rect,{a}) && call(empty_rect,{b}));
    assert(!call(union_rect,{225,a,b}));bounds(225,0,0,0,0);
    assert(!call(equal_rect,{0,b}) && !call(intersect_rect,{8180,a,b}));
}
static void memory(){
    assert(call(memory_set,{320,0x13f,10})==320);
    assert(arena[319]==0 && arena[330]==0 && arena[329]==63);
    wr8(320,1);
    assert(call(memory_copy,{321,320,9})==321 && arena[321]==1 && arena[322]==63);
    assert(call(memory_compare,{320,321,1})==0 && int32_t(call(memory_compare,{320,322,1}))<0);
    assert(call(memory_copy,{0,0,0})==0);
    try{call(memory_copy,{320,8191,2});assert(false);}catch(int e){assert(e==2);}
}
static void variants(){
    constexpr uint32_t dst=400,src=440;
    memset(arena+dst,0xaa,16);
    assert(call(o_VariantInit,{dst})==0 && !rd32(dst) && !rd32(dst+12));
    assert(call(o_VariantClear,{8190})==INVALID);
    wr16(src,5);
    const double inputs[]={-3.5,-2.5,0.5,1.5,2.5,3.5};
    const int expected[]={-4,-2,0,2,2,4};
    for(unsigned i=0;i<6;++i){
        memcpy(arena+src+8,inputs+i,8);
        assert(!call(o_VariantChangeType,{dst,src,0,3}));
        assert(rd16(dst)==3 && int32_t(rd32(dst+8))==expected[i]);
    }
    for(double d:{2147483648.,std::numeric_limits<double>::infinity()}){
        memcpy(arena+src+8,&d,8);
        assert(call(o_VariantChangeType,{dst,src,0,3})==MISMATCH && rd32(dst+8)==4);
    }
    wr16(src,3|BYREF);wr32(src+8,dst+8);
    assert(!call(o_VariantCopyInd,{dst,src}) && rd16(dst)==3 && rd32(dst+8)==4);
    assert(!call(o_VariantChangeType,{dst,dst,0,8}));
    auto b=rd32(dst+8);
    assert(rd16(dst)==8 && rd32(b-4)==2 && rd16(b)=='4');
    assert(!call(o_VariantCopy,{src,dst}) && rd32(src+8)!=b);
    assert(!call(o_VariantClear,{dst}) && !heap_owns(b-4));
    assert(!call(o_VariantChangeType,{src,src,0,3}) && rd32(src+8)==4);
    assert(!call(o_VariantClear,{src}) && live.empty());
    assert(!call(o_VariantCopy,{src,src}));
    wr16(src,BYREF|12);wr32(src+8,src);
    assert(call(o_VariantCopyInd,{dst,src})==INVALID && live.empty());
}
static unsigned refs;
static uint32_t reenter,mutate,reenter_error;
static void guest_call(X86* cpu,uint32_t method,uint32_t object){
    assert(cpu==&automation_context && object==800);
    if(method==1){
        ++refs;
        if(mutate)wr32(mutate,0);
    }else{
        assert(method==2 && refs);
        --refs;
        if(reenter_error){
            const auto p=reenter_error;
            reenter_error=0;
            assert(!call(o_SetErrorInfo,{0,p}));
        }
        if(reenter){
            auto v=reenter;
            reenter=0;
            assert(!rd16(v) && !rd32(v+8) && !variant_clear(v));
            wr16(v,3);wr32(v+8,71);
        }
    }
}
static void interface_variants(){
    constexpr unsigned src=720,dst=740,obj=800,vtbl=820;
    wr32(obj,vtbl);wr32(vtbl+4,1);wr32(vtbl+8,2);
    for(unsigned type:{9u,13u}){
        refs=1;
        wr16(src,type);wr32(src+8,obj);
        assert(!call(o_VariantCopy,{dst,src}) && refs==2);
        assert(!call(o_VariantCopy,{dst,dst}) && refs==2);
        reenter=dst;
        assert(!call(o_VariantClear,{dst}) && refs==1 && !reenter);
        assert(rd16(dst)==3 && rd32(dst+8)==71);
        wr16(src,BYREF|type);wr32(src+8,840);wr32(840,obj);
        assert(!call(o_VariantCopyInd,{dst,src}) && refs==2 && rd32(dst+8)==obj);
        assert(!call(o_VariantClear,{src}) && refs==2);
        wr32(vtbl+8,0);
        assert(call(o_VariantClear,{dst})==INVALID && refs==2 && rd16(dst)==type);
        wr32(vtbl+8,2);
        assert(!call(o_VariantClear,{dst}) && refs==1);
        // AddRef may mutate the source. Roll back the acquired reference,
        // even if clearing an invalid destination subsequently fails.
        wr16(src,type);wr32(src+8,obj);
        wr16(dst,type);wr32(dst+8,8190);
        mutate=src+8;
        assert(call(o_VariantCopy,{dst,src})==INVALID && refs==1 && !rd32(src+8));
        mutate=0;
        wr32(dst+8,obj);
        assert(!call(o_VariantClear,{dst}) && !refs);
        assert(!call(o_VariantClear,{src}));
    }
}
static void error_objects(){
    constexpr unsigned out=400,iid=440,input=460;
    auto method=[](unsigned obj,unsigned i,unsigned n){
        auto entry=methods.at(rd32(rd32(obj)+4*i));
        assert(entry.words==n);
        return entry.fn;
    };
    assert(call(o_CreateErrorInfo,{0})==error_info::bad_pointer);
    const auto initial=cursor;
    cursor=sizeof arena;wr32(out,123);
    assert(call(o_CreateErrorInfo,{out})==OOM && !rd32(out));
    cursor=initial;
    assert(!call(o_CreateErrorInfo,{out}));
    auto a=rd32(out);
    auto query=method(a,0,3),retain=method(a,1,1),release=method(a,2,1);
    memset(arena+iid,0,16);
    assert(call(query,{a,iid,out})==error_info::no_interface && !rd32(out));
    const uint8_t reader[]={0x20,0xb1,0xf2,0x1c,0x7d,0x54,0x1b,0x10,0x8e,0x65,8,0,0x2b,0x2b,0xd1,0x19};
    memcpy(arena+iid,reader,16);
    assert(!call(query,{a,iid,out}));
    auto b=rd32(out);
    assert(b && b!=a && call(retain,{b})==3 && call(release,{b})==2);
    assert(!call(method(a,3,2),{a,iid}));
    memset(arena+iid,0,16);arena[iid+8]=0xc0;arena[iid+15]=0x46;
    assert(!call(query,{b,iid,out}) && rd32(out)==a && call(release,{a})==2);
    assert(!call(method(b,3,2),{b,out}) && !memcmp(arena+out,reader,16));
    assert(!call(method(a,7,2),{a,79}) && !call(method(b,7,2),{b,out}) && rd32(out)==79);
    for(unsigned i=4;i<=6;i++){
        wr16(input,0x4e00+i);wr16(input+2,0);
        assert(!call(method(a,i,2),{a,input}));
    }
    wr16(input,0);
    for(unsigned i=4;i<=6;i++){
        auto put=method(a,i,2),get=method(b,i,2);
        assert(call(put,{a,8191})==INVALID && call(get,{b,0})==error_info::bad_pointer);
        auto saved=cursor;cursor=sizeof arena;
        assert(call(put,{a,input})==OOM && call(get,{b,out})==OOM);
        cursor=saved;
        assert(!call(get,{b,out}) && rd16(rd32(out))==0x4e00+i);
        bstr_free(rd32(out));
        assert(!call(put,{a,input}) && !call(get,{b,out}) && rd32(out) && !rd32(rd32(out)-4));
        bstr_free(rd32(out));
        assert(!call(put,{a,0}) && !call(get,{b,out}) && !rd32(out));
    }
    assert(!call(o_SetErrorInfo,{0,b}) && !call(o_SetErrorInfo,{0,b}));
    assert(call(o_SetErrorInfo,{1,0})==INVALID && call(o_GetErrorInfo,{0,0})==INVALID);
    assert(call(o_GetErrorInfo,{1,out})==INVALID && call(release,{a})==2);
    test_thread=2;
    assert(call(o_GetErrorInfo,{0,out})==1 && !rd32(out));
    assert(!call(o_SetErrorInfo,{0,b}));
    error_info::detach();
    test_thread=1;
    assert(!call(o_GetErrorInfo,{0,out}) && rd32(out)==b && call(release,{b})==1);
    assert(call(o_GetErrorInfo,{0,out})==1 && !rd32(out));
    assert(!call(o_SetErrorInfo,{0,b}) && call(release,{b})==1);
    refs=1;wr32(800,820);wr32(824,1);wr32(828,0);
    assert(call(o_SetErrorInfo,{0,800})==INVALID && refs==1);
    wr32(828,2);
    assert(!call(o_SetErrorInfo,{0,800}) && refs==2 && error_info::objects.empty());
    // Release of the external object installs a new error on the same thread.
    assert(!call(o_CreateErrorInfo,{out}));
    a=rd32(out);
    wr32(iid,0x22f03340);memcpy(arena+iid+4,reader+4,12);
    assert(!call(query,{a,iid,out}) && rd32(out)==a && call(release,{a})==1);
    memcpy(arena+iid,reader,16);
    assert(!call(query,{a,iid,out}));
    reenter_error=rd32(out);
    assert(!call(o_SetErrorInfo,{0,0}) && refs==1 && !reenter_error);
    assert(!call(o_GetErrorInfo,{0,out}) && rd32(out)==a+4);
    assert(call(release,{rd32(out)})==2);
    assert(call(release,{a})==1 && !call(release,{a+4}));
    assert(error_info::objects.empty());
    assert(error_info::slots.empty() && live.empty() && methods.size()==8);
}
static void automation(){
    constexpr uint32_t text=600,out=620,bounds=640,index=660,src=680,dst=700;
    wr16(text,0x4e2d);wr16(text+2,0);wr16(text+4,0xd800);
    assert(!call(o_SysAllocString,{0}) && !call(o_SysAllocString,{UINT32_MAX}));
    wr16(8190,1);
    assert(!call(o_SysAllocString,{8190}));
    auto empty=call(o_SysAllocString,{text+2});
    assert(empty && !rd32(empty-4) && !rd16(empty));
    assert(!call(o_SysFreeString,{empty}));
    auto one=call(o_SysAllocString,{text});
    assert(one && rd32(one-4)==2 && rd16(one)==0x4e2d && !rd16(one+2));
    assert(!call(o_SysFreeString,{one}));
    const auto short_frame=heap_alloc(6,true);
    wr32(short_frame,4);
    wr16(src,8);wr32(src+8,short_frame+4);
    assert(call(o_VariantCopy,{dst,src})==INVALID && !rd16(dst) && heap_owns(short_frame));
    heap_free(short_frame);
    assert(!call(o_VariantInit,{src}));
    auto str=call(o_SysAllocStringLen,{text,3});
    assert(str && rd32(str-4)==6 && !memcmp(arena+text,arena+str,6) && !rd16(str+6));
    wr32(out,str);
    assert(!call(o_SysReAllocStringLen,{out,str,UINT32_MAX}) && rd32(out)==str && heap_owns(str-4));
    assert(call(o_SysReAllocStringLen,{out,str,3}) && !heap_owns(str-4));
    str=rd32(out);
    assert(rd32(str-4)==6 && !memcmp(arena+str,arena+text,6));
    wr32(bounds,2);wr32(bounds+4,-1u);wr32(bounds+8,3);wr32(bounds+12,7);
    assert(!call(o_SafeArrayCreate,{8,0,bounds}));
    assert(!call(o_SafeArrayCreate,{8,2,8184}));
    assert(!call(o_SafeArrayCreate,{0xffff,2,bounds}));
    wr32(bounds+4,INT32_MAX);
    assert(!call(o_SafeArrayCreate,{8,2,bounds}));
    wr32(bounds+4,-1u);
    auto array=call(o_SafeArrayCreate,{8,2,bounds});
    assert(array && rd16(array)==2 && rd16(array+2)==0x100 && rd32(array+4)==4);
    assert(!memcmp(arena+array+16,arena+bounds,16));
    wr32(index,0);wr32(index+4,9);
    assert(!call(o_SafeArrayPutElement,{array,index,str}));
    const auto slot=rd32(array+12)+20, owned=rd32(slot);
    assert(owned && owned!=str && !memcmp(arena+owned,arena+str,6));
    assert(!call(o_SysFreeString,{str}) && !heap_owns(str-4));
    assert(!call(o_SysFreeString,{0}));
    assert(!call(o_SafeArrayGetElement,{array,index,out}));
    const auto copy=rd32(out);
    assert(copy && copy!=owned && !memcmp(arena+copy,arena+text,6));
    assert(!call(o_SysFreeString,{copy}));
    wr32(index+4,10);
    assert(call(o_SafeArrayGetElement,{array,index,out})==BADINDEX && rd32(out)==copy);
    assert(!call(o_VariantInit,{src}) && !call(o_VariantInit,{dst}));
    wr16(src,ARRAY|8);wr32(src+8,array);
    assert(!call(o_VariantCopy,{dst,src}));
    const auto other=rd32(dst+8);
    assert(other!=array && rd32(rd32(other+12)+20)!=owned);
    wr32(array+8,1);
    assert(call(o_VariantClear,{src})==0x8002000d && heap_owns(owned-4) && rd32(src+8)==array);
    wr32(array+8,0);
    assert(!call(o_VariantClear,{src}) && !heap_owns(owned-4));
    assert(!call(o_VariantClear,{dst}) && live.empty());
    array=call(o_SafeArrayCreate,{8,2,bounds});
    assert(array);
    // A WZ-backed BSTR can be read and copied but never freed as a kit block.
    constexpr unsigned loan=876;
    wr32(loan-4,6);memcpy(arena+loan,arena+text,6);wr16(loan+6,0);
    wr32(index+4,9);
    assert(!call(o_SafeArrayPutElement,{array,index,loan}));
    const auto duplicate=rd32(rd32(array+12)+20);
    assert(duplicate!=loan && heap_owns(duplicate-4) && !memcmp(arena+duplicate,arena+loan,8));
    assert(!call(o_SysFreeString,{loan}) && rd32(loan-4)==6);
    wr16(loan+6,1);
    assert(call(o_SafeArrayPutElement,{array,index,loan})==INVALID);
    assert(rd32(rd32(array+12)+20)==duplicate && heap_owns(duplicate-4));
    wr32(array+8,1);
    assert(call(o_SafeArrayDestroy,{array})==0x8002000d && heap_owns(array));
    wr32(array+8,0);
    assert(!call(o_SafeArrayDestroy,{array}) && live.empty());
    assert(!call(o_SafeArrayDestroy,{0}) && call(o_SafeArrayDestroy,{8190})==INVALID);
    wr16(src,2);wr32(src+8,UINT32_MAX);
    assert(call(o_VariantChangeType,{dst,src,0,19})==0x8002000a && !rd16(dst));
    // Same-width signed/unsigned VariantChangeType preserves the bits.
    wr16(src,3);
    assert(!call(o_VariantChangeType,{dst,src,0,19}) && rd32(dst+8)==UINT32_MAX);
    assert(!call(o_VariantChangeType,{dst,dst,0,3}) && rd32(dst+8)==UINT32_MAX);
    wr16(src,19);
    assert(!call(o_VariantChangeType,{dst,src,0,19}) && rd32(dst+8)==UINT32_MAX);
    assert(!call(o_VariantClear,{dst}) && !call(o_VariantClear,{src}) && live.empty());
    wr32(out,0xdeadbeef);
    assert(call(o_GetErrorInfo,{0,out})==1 && !rd32(out));
}
static void strings(){
    memcpy(arena+512,"abc",4);
    assert(call(length<1>,{512})==3 && call(copy<1>,{520,512})==520);
    assert(!memcmp(arena+512,arena+520,4));
    wr16(531,0x4e2d);wr16(533,0xfffe);wr16(535,0);
    assert(call(length<2>,{531})==2);
    assert(call(copy<2,true>,{551,531,4})==551 && !rd16(557));
    assert(!call(compare<2>,{531,551}));
    wr16(553,1);
    assert(call(compare<2>,{531,551})==1 && int32_t(call(compare<2>,{551,531}))<0);
    wr16(555,0xaffe);
    assert(call(copy<2,true>,{551,531,2})==551 && rd16(555)==0xaffe);
    wr16(8190,1);
    try{call(length<2>,{8190});assert(false);}catch(int e){assert(e==2);}
}
static void arithmetic(){
    for(auto v:{0u,1u,0x7fffffffu,0x80000000u,0xabc12345u,UINT32_MAX}){
        assert(call(abs_<false>,{v})==(v>INT32_MAX?0u-v:v));
        auto l=v,r=v;
        for(unsigned n=0;n<=64;n++){
            assert(call(rotate_long_left,{v,n})==l && call(rotate_long_right,{v,n})==r);
            l=l*2+(l>>31);r=r/2+(r<<31);
        }
    }
    X86 cpu{};
    cpu.r[R_ESP]=64;
    auto fp=[&](void(*fn)(X86*),double x,double y=0.){
        memcpy(arena+68,&x,8);memcpy(arena+76,&y,8);
        fn(&cpu);
        double v=fpop(&cpu);assert(cpu.fpu_top==0);return v;
    };
    assert(fp(binary<Binary::Fmod>,5.25,-2)==1.25);
    assert(fp(binary<Binary::Fmod>,-5.25,2)==-1.25);
    assert(std::signbit(fp(binary<Binary::Fmod>,-4,2)));
    assert(std::isnan(fp(binary<Binary::Fmod>,1,0)) && (cpu.fpu_sw&1) && crt_error==33);
    assert(fp(unary<Unary::Sin>,0)==0 && fp(unary<Unary::Cos>,0)==1);
    // Rounded reference values at one radian. Allow one double precision unit near 1.
    assert(std::abs(fp(unary<Unary::Sin>,1)-0.8414709848078965)<=std::numeric_limits<double>::epsilon());
    assert(std::abs(fp(unary<Unary::Cos>,1)-0.5403023058681398)<=std::numeric_limits<double>::epsilon());
    auto intrinsic=[&](void(*fn)(X86*),std::initializer_list<double> operands){
        cpu.fpu_sw=0;crt_error=0;
        fpush(&cpu,123.);
        for(double value:operands)fpush(&cpu,value);
        fn(&cpu);
        double result=fpop(&cpu);
        assert(fpop(&cpu)==123. && cpu.fpu_top==0 && cpu.r[R_ESP]==64);
        return result;
    };
    assert(intrinsic(unary<Unary::Acos,true>,{1})==0);
    assert(std::isnan(intrinsic(unary<Unary::Acos,true>,{2})) && (cpu.fpu_sw&1) && crt_error==33);
    assert(std::signbit(intrinsic(unary<Unary::Asin,true>,{-0.})));
    assert(std::isnan(intrinsic(unary<Unary::Asin,true>,{2})) && (cpu.fpu_sw&1) && crt_error==33);
    assert(intrinsic(binary<Binary::Pow,true>,{2,3})==8);
    assert(std::isnan(intrinsic(binary<Binary::Pow,true>,{-2,.5})) && (cpu.fpu_sw&1) && crt_error==33);
    assert(intrinsic(binary<Binary::Fmod,true>,{-7.5,2})==-1.5);
    assert(std::isnan(intrinsic(binary<Binary::Fmod,true>,{1,0})) && (cpu.fpu_sw&1) && crt_error==33);
    cpu.fpu_sw=0;
    fpush(&cpu,-3.75);ftol(&cpu);
    assert(cpu.r[R_EAX]==-3u && cpu.r[R_EDX]==UINT32_MAX && (cpu.fpu_sw&32));
    fpush_int(&cpu,INT64_C(9007199254740993));ftol(&cpu);
    assert(cpu.r[R_EAX]==1 && cpu.r[R_EDX]==0x200000);
    fpush(&cpu,std::numeric_limits<double>::infinity());ftol(&cpu);
    assert(!cpu.r[R_EAX] && cpu.r[R_EDX]==0x80000000u && (cpu.fpu_sw&1));
}
static void textures(){
    using namespace test_d8;
    device.id=2;
    object.dev_d3d=3;
    auto& state=devices()[2];
    assert(call(D8_SetTexture,{100,0,101})==test_d8::INVALID);
    object.dev_d3d=2;
    assert(call(D8_SetTexture,{100,8,101})==test_d8::INVALID);
    assert(calls.empty() && object.refs==1);
    assert(!call(D8_SetTexture,{100,7,101}) && state.textures[7]==1 && object.refs==2);
    assert(!call(D8_SetTexture,{100,7,101}) && object.refs==2);
    assert(!call(D8_SetTexture,{100,7,0}) && !state.textures[7] && object.refs==1);
    assert(calls.size()==3 && calls[0]=="SetTexture");
    auto& pipe=d9_pipeline(2);
    for(unsigned key:{0u,12u,29u})assert(call(D8_SetTextureStageState,{100,7,key,9})==test_d8::INVALID);
    assert(!call(D8_SetTextureStageState,{100,7,1,123}) && pipe.tss[7][1]==123 && !pipe.changes);
    assert(!call(D8_SetTextureStageState,{100,7,25,5}) && pipe.sampler_state[7][3]==5);
    assert(!call(D8_SetTextureStageState,{100,7,21,6}) && pipe.sampler_state[7][10]==6 && pipe.changes==2);
    replace_reference(state.streams[0],&object);
    device.back_obj=device.lock_off=device.rate=1;
    assert(call(D8_DrawPrimitiveUP,{100})==test_d8::INVALID && state.streams[0] && calls.size()==3);
    ready=true;
    assert(!call(D8_DrawPrimitiveUP,{100}) && !state.streams[0] && object.refs==1);
    assert(calls.size()==5 && calls[3]=="DrawPrimitiveUP" && calls[4]=="clear");
    assert(!device.back_obj && !device.lock_off && !device.rate);
}
static void references(){
    const auto a=object.views[1]=heap_alloc(16,true);
    const auto b=object.views[2]=heap_alloc(16,true);
    static unsigned hooks;
    com_set_ref_hook(object.kind,[](ComObj* o,int32_t old,int32_t now){
        assert(o==&object && o->refs==now && std::abs(now-old)==1);++hooks;
    });
    g_dtor[object.kind]=[](ComObj* o){
        assert(o->alive && !o->refs && heap_owns(o->views[1]) && heap_owns(o->views[2]));
        ++destructed;
    };
    assert(!call(com_AddRef,{0}) && !call(com_Release,{0}));
    assert(call(com_AddRef,{a})==2 && call(com_Release,{b})==1 && hooks==2);
    worker=true;
    assert(!call(com_Release,{a}) && object.alive && object.refs==1 && !destructed);
    worker=false;
    assert(call(com_AddRef,{b})==2);
    com_cs_flush();
    assert(object.alive && object.refs==1 && hooks==4);
    worker=true;
    assert(!call(com_Release,{b}));
    worker=false;
    com_cs_flush();
    com_cs_flush();
    assert(!object.alive && !object.refs && !object.views[1] && !object.views[2]);
    assert(live.empty() && !call(com_Release,{a}) && !call(com_AddRef,{b}));
    assert(buried==1 && destructed==1 && !warnings);
}
static void code_pages(){
    constexpr unsigned bytes=1024,wide=1536,out=2200;
    for(unsigned i=0;i<256;++i)wr8(bytes+i,i);
    for(unsigned cp:{0u,1u,437u,850u,1252u}){
        assert(call(multi_to_wide,{cp,0,bytes,256,0,0})==256);
        assert(call(multi_to_wide,{cp,0,bytes,256,wide,256})==256);
        assert(call(wide_to_multi,{cp,0,wide,256,out,256,0,0})==256);
        assert(!memcmp(arena+out,arena+bytes,256));
    }
    assert(rd16(wide+256)==0x20ac);
    memcpy(arena+bytes,"Ab",3);
    assert(call(copy_ansi_string,{out,bytes})==out && !memcmp(arena+out,"Ab",3));
    assert(!call(multi_to_wide,{0,0,bytes,UINT32_MAX,wide,2}) && last_error==122);
    assert(call(multi_to_wide,{0,0,bytes,UINT32_MAX,wide,3})==3);
    assert(call(character_type,{1,wide,2,out}) && (rd16(out)&1) && (rd16(out+2)&2));
    assert(call(map_string,{0,0x100,wide,2,out,2})==2 && rd16(out)=='a' && rd16(out+2)=='b');
    assert(call(map_string,{0,0x200,wide,2,out,2})==2 && rd16(out)=='A' && rd16(out+2)=='B');
    assert(!call(wide_to_multi,{0,0,wide,3,out,2,0,0}) && last_error==122 && !memcmp(arena+out,"Ab",2));
    wr16(wide,0x4e2d);wr8(bytes,'!');
    assert(call(wide_to_multi,{1252,0x400,wide,1,out,1,bytes,500})==1 && rd8(out)=='!' && rd32(500)==1);
    assert(!call(multi_to_wide,{0,0,0,2,wide,2}) && last_error==87);
    try{call(multi_to_wide,{999,0,bytes,1,wide,1});assert(false);}catch(int e){assert(e==1);}
}
static void clocks(){
    clock_ms=199;
    assert(call(media_millis,{})==190);
    assert(call(begin_timer_period,{0})==97 && call(begin_timer_period,{1001})==97);
    assert(!call(begin_timer_period,{1}) && !call(begin_timer_period,{1}));
    assert(call(media_millis,{})==199);
    assert(!call(end_timer_period,{1}));
    clock_ms=203;assert(call(media_millis,{})==203);
    assert(!call(end_timer_period,{1}) && call(end_timer_period,{1})==97);
    assert(call(media_millis,{})==203);
    clock_ms=221;assert(call(media_millis,{})==220);
    assert(call(k_QueryPerformanceFrequency,{300}) && rd64(300)==10000000);
    clock_us=UINT64_C(500000000);
    for(unsigned i=0;i<12;i++){
        assert(call(k_QueryPerformanceCounter,{300}) && rd64(300)==clock_us*10+std::min(9u,i));
    }
    assert(cadence==17);
    memset(arena+272,0,16);
    wr16(272,1601);wr16(274,1);wr16(278,1);
    assert(call(k_SystemTimeToFileTime,{272,300}) && !rd64(300));
    wr16(272,1970);wr16(286,123);
    assert(call(k_SystemTimeToFileTime,{272,310}) && rd64(310)==UINT64_C(116444736001230000));
    assert(call(compare_file_time,{300,310})==UINT32_MAX && call(compare_file_time,{310,300})==1);
    assert(!call(compare_file_time,{310,310}));
    wr16(274,13);assert(!call(k_SystemTimeToFileTime,{272,310}) && last_error==87);
}
int main(){textures();references();atomics();rectangles();memory();variants();automation();interface_variants();error_objects();strings();arithmetic();code_pages();clocks();}
