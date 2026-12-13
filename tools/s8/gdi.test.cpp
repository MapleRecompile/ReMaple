#define GUEST_SIZE 65536u
#include "x86.h"
#include <algorithm>
#include <array>
#include <cassert>
#include <cstdlib>
#include <map>
#include <set>
#include <string_view>
#include <vector>

alignas(16) static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static bool gm_valid(uint32_t p,uint32_t n){return p && p<GUEST_SIZE && n<=GUEST_SIZE-p;}
static uint32_t arg(X86 *c,unsigned i){return rd32(c->r[R_ESP]+4+4*i);}
static void set_eax(X86 *c,uint32_t v){c->r[R_EAX]=v;}
static std::set<uint32_t> live;
static bool exhaust;
static uint32_t heap_alloc(uint32_t size,bool clear,uint32_t align=4){
    static uint32_t next=4096;
    if(exhaust)return 0;
    auto p=(next+align-1)&~(align-1);
    assert(gm_valid(p,size) && live.insert(p).second);
    next=p+size;
    if(clear) memset(arena+p,0,size);
    return p;
}
static void heap_free(uint32_t p){assert(live.erase(p)==1);}
#define LOGW(...) ((void)0)
static bool recomp_env(const char*){return false;}
using Fn=void (*)(X86*);
static void create_font(X86*);
static void get_metrics(X86*);
static void extent(X86*);
static void text_out(X86*);
static void convert(X86 *c){
    assert(arg(c,0)==1252 && !arg(c,1) && arg(c,3)<=arg(c,5));
    for(unsigned i=0;i<arg(c,3);++i){
        auto b=rd8(arg(c,2)+i);
        if(b>127)return set_eax(c,0);
        wr16(arg(c,4)+i*2,b);
    }
    set_eax(c,arg(c,3));
}
static uint32_t imports_resolve(const char*,std::string_view name){
    const char* names[]={"MultiByteToWideChar","CreateFontIndirectW","GetTextMetricsW",
                         "GetTextExtentPoint32W","ExtTextOutW"};
    for(unsigned i=0;i<std::size(names);++i)if(name==names[i])return i;
    std::abort();
}
static uint32_t invoke(Fn fn,const uint32_t* args,size_t count){
    static uint32_t top=64;
    X86 cpu{};
    cpu.r[R_ESP]=top;
    assert(count<=14 && top<512);
    for(size_t i=0;i<count;i++)wr32(top+4+i*4,args[i]);
    top+=64;
    fn(&cpu);
    top-=64;
    return cpu.r[R_EAX];
}
static uint32_t guest_call(X86*,uint32_t api,const uint32_t* args,size_t count){
    Fn funcs[]={convert,create_font,get_metrics,extent,text_out};
    return invoke(funcs[api],args,count);
}
template<class... A> static uint32_t guest_call(X86 *c,uint32_t api,A... a){
    const uint32_t args[]={uint32_t(a)...};
    return guest_call(c,api,args,sizeof...(a));
}
static uint32_t call(Fn fn,std::initializer_list<uint32_t> args){
    return invoke(fn,args.begin(),args.size());
}
#include "gdi-bodies.inc"

int main(){
    const auto dc=call(g_CreateCompatibleDC,{0});
    assert(dc && dc_of(dc)->memory);
    assert(call(g_SetTextColor,{dc,123})==0 && call(g_SetTextColor,{dc,456})==123);
    assert(call(g_SetTextColor,{0,123})==UINT32_MAX);
    assert(call(g_SetBkMode,{dc,1})==2 && dc_of(dc)->bk_mode==1 && !call(g_SetBkMode,{0,1}));
    assert(!call(g_SelectObject,{0,1}) && !call(g_SelectObject,{dc,1}));
    assert(call(g_SelectObject,{dc,0x4f106})==0x4f107);
    assert(call(g_DeleteObject,{0x4f106}) && objects().count(0x4f106));

    constexpr uint32_t info=512,out=704,text=832,bad=GUEST_SIZE-1;
    wr32(info,40);wr32(info+4,5);wr32(info+8,-3);wr16(info+12,1);wr16(info+14,24);
    assert(!call(create_section,{dc,info,0,bad,0,0}));
    assert(!call(create_section,{dc,info,0,out,1,0}));
    auto bitmap=call(create_section,{dc,info,0,out,0,0});
    assert(bitmap && rd32(out)%4096==0 && live.count(rd32(out)));
    assert(call(g_SelectObject,{dc,bitmap})==DEFAULT_BITMAP);
    assert(call(g_GetObjectA,{bitmap,0,0})==84 && !call(g_GetObjectA,{bitmap,23,out}));
    assert(call(g_GetObjectA,{bitmap,84,out})==84 && rd32(out+8)==3 && rd32(out+12)==16);
    assert(rd32(out+32)==uint32_t(-3) && rd32(out+44)==48);
    assert(call(g_SelectObject,{dc,DEFAULT_BITMAP})==bitmap && !dc_of(dc)->bitmap);
    call(g_SelectObject,{dc,bitmap});
    assert(call(g_DeleteObject,{bitmap}) && !dc_of(dc)->bitmap && live.empty());
    assert(!call(g_DeleteObject,{0}));

    memset(arena+info,0,92);
    wr32(info,-32);wr32(info+16,600);wr8(info+28,'F');
    assert(!call(create_indirect_ansi,{bad}) && !call(create_font,{bad}));
    auto font=call(create_indirect_ansi,{info});
    assert(font && call(g_SelectObject,{dc,font})==0x4f10d);
    assert(call(g_GetObjectA,{font,92,out})==92 && rd16(out+28)=='F');
    assert(!call(get_metrics,{0,out}) && !call(metrics_ansi,{dc,bad}));
    assert(call(metrics_ansi,{dc,out}) && rd32(out)==32 && rd32(out+28)==600 && rd8(out+44)==32);

    wr8(text,'A');wr8(text+1,'B');
    assert(call(extent_ansi,{dc,text,2,out}) && rd32(out)==16 && rd32(out+4)==16);
    assert(!call(extent,{dc,bad,2,out}) && !call(extent_ansi,{dc,text,UINT32_MAX,out}));
    assert(!call(text_out,{dc,0,0,4,bad,text,1,0}));
    wr16(text+2,'B');wr8(text+1,0);
    wr32(out,9);wr32(out+4,10);
    assert(call(text_out,{dc,4,5,6,info,text,2,out}));
    assert(draws.size()==2 && draws[1][0]==13 && background==UINT32_MAX && !dc_of(dc)->clipped);
    wr8(text+1,'B');
    assert(call(set_text_align,{dc,4})==UINT32_MAX && call(set_text_align,{dc,30})==0);
    assert(call(text_out_ansi<>,{dc,20,40,text,2}));
    assert(draws[2][0]==12 && draws[2][1]==14 && draws[3][2]=='B');
    assert(call(set_text_align,{dc,1})==30);
    assert(call(text_out_ansi<>,{dc,200,100,text,2}) && dc_of(dc)->pos_x==16);
    wr8(text,255);
    assert(!call(text_out_ansi<>,{dc,0,0,text,2}));
    exhaust=true;
    assert(!call(create_indirect_ansi,{info}) && !call(metrics_ansi,{dc,out}));
    assert(call(g_DeleteObject,{font}) && !objects().count(font));
    assert(call(g_DeleteDC,{dc}) && !call(g_DeleteDC,{dc}) && live.empty());
}
