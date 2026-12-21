// Isolated browser registrations. No host clipboard, sound device or window.
#define GUEST_SIZE 65536u
#include "x86.h"
#include <algorithm>
#include <bit>
#include <cmath>
#include <cerrno>
#include <cstdlib>
#include <limits>
#include <cassert>
#include <cstring>
#include <map>
#include <set>
#include <string>
#include <vector>
#include <type_traits>

alignas(16) static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static bool gm_valid(uint32_t p,uint32_t n){return p && p<GUEST_SIZE && n<=GUEST_SIZE-p;}
static uint32_t arg(X86 *c,unsigned i){return rd32(c->r[R_ESP]+4+4*i);}
static void set_eax(X86 *c,uint32_t v){c->r[R_EAX]=v;}
static unsigned call(void(*fn)(X86*),std::initializer_list<unsigned> args){
    X86 c{};
    c.r[R_ESP]=64;
    memset(arena+68,0,64);
    unsigned p=68;
    for(auto v:args){wr32(p,v);p+=4;}
    fn(&c);
    return c.r[R_EAX];
}
static unsigned last;
static void set_last_error(unsigned v){last=v;}
[[noreturn]] static void s3_unsupported_arguments(X86*){throw 1;}
constexpr unsigned H_MUTEX=1,ERROR_SUCCESS_=0,ERROR_FILE_NOT_FOUND_=2;
static bool reuse_named_object(X86* c,const std::string &name,unsigned kind){
    assert(kind==H_MUTEX);
    if(name!="lock")return false;
    set_eax(c,123);
    return true;
}
static std::string gm_str(unsigned p,unsigned cap){
    assert(gm_valid(p,cap));
    auto s=reinterpret_cast<char*>(arena+p);
    return {s,strnlen(s,cap)};
}
static void gm_put_str(unsigned p,const char* s,unsigned cap){
    assert(gm_valid(p,cap) && strlen(s)<cap);
    memcpy(arena+p,s,strlen(s)+1);
}
static bool exhausted;
static std::set<unsigned> live;
static unsigned heap_alloc(unsigned n,bool zero){
    static unsigned next=40000;
    if(exhausted)return 0;
    auto p=next;
    assert(gm_valid(p,n) && live.insert(p).second);
    next+=n;
    if(zero)memset(arena+p,0,n);
    return p;
}
static void heap_free(unsigned p){assert(live.erase(p));}
namespace gdi {
struct DC {int pos_x,pos_y;};
static DC dc{};
static DC *dc_of(unsigned h){return h==99?&dc:nullptr;}
}
struct mp3dec_t {};
static unsigned imports_resolve(const char*,const std::string& name){
    static std::map<std::string,unsigned> ids{{"DriverProc",1},{"MultiByteToWideChar",2},
        {"CreateFontIndirectW",3},{"ExtTextOutW",4},{"DrawTextW",5}};
    return ids.at(name);
}
static unsigned callbacks;
static bool proceed;
static unsigned comparisons,nested;
static void (*sort_entry)(X86*);
static unsigned guest_call(X86* c,unsigned id,const unsigned* a,size_t n){
    if(id==500 || id==501){
        assert(n==2);
        const unsigned start=id==500?512:640;
        for(auto ptr:{a[0],a[1]})assert(ptr>=start && ptr<start+16 && !(ptr%4));
        if(id==500 && !comparisons++){
            const auto sp=c->r[R_ESP];
            c->r[R_ESP]=256;
            wr32(260,640);wr32(264,4);wr32(268,4);wr32(272,501);
            sort_entry(c);
            c->r[R_ESP]=sp;
        }
        if(id==501)++nested;
        const auto left=rd32(a[0]),right=rd32(a[1]);
        return (left>right)-(left<right);
    }
    switch(id){
    case 1: assert(n==5 && a[2]==1);return proceed;
    case 2:
        assert(n==6 && a[0]==1252 && a[5]>=a[3]);
        for(unsigned i=0;i<a[3];++i)wr16(a[4]+2*i,rd8(a[2]+i));
        return a[3];
    case 3:
        assert(n==1 && rd32(a[0])==16 && rd32(a[0]+16)==400 && rd16(a[0]+28)=='A');
        return 42;
    case 4:
        assert(n==8 && a[0]==99 && a[1]==5 && a[2]==7 && a[3]==4 && a[4]==300);
        assert(rd16(a[5])=='A' && a[6]==1 && a[7]==400);
        return 1;
    case 5:
        assert(n==5 && a[0]==99 && rd16(a[1])=='A' && a[2]==1 && a[3]==300 && !a[4]);
        return 16;
    case 6:
        assert(n==4 && !a[0] && gm_str(a[1],21)=="Primary Sound Driver" && !rd8(a[2]) && a[3]==7);
        break;
    case 7:
        assert(n==3 && a[1]==8 && a[0]==0x52000000+callbacks && (a[2]&1));
        break;
    case 8:
        assert(n==4 && a[0]==0x52000000 && a[2]==9 && a[3]==1 && rd32(a[1]+4)==callbacks);
        break;
    default:assert(false);
    }
    ++callbacks;
    return proceed;
}
template<class... A> requires (std::is_integral_v<A> && ...) static unsigned guest_call(X86* c,unsigned id,A... values){
    const unsigned args[]{unsigned(values)...};
    return guest_call(c,id,args,std::size(args));
}
// At startup no trampoline has been allocated for the synthetic imports.
struct Tramp {void (*fn)(X86*);unsigned argc;};
static std::map<std::string,unsigned> slots;
static auto& index(){return slots;}
static std::vector<Tramp> entries;
static auto& tramps(){return entries;}
static void free_slot_update(unsigned,const std::string&){assert(false);}
static void leaf_slot_update(unsigned){assert(false);}
static uint8_t *gm_ptr(unsigned p){return g_mem+p;}
namespace crt {
[[noreturn]] static void fail(const char*,uint32_t,uint64_t){throw 1;}
}
namespace clip {
static unsigned guest_current_thread_id(){return 1;}
static unsigned heap_size(unsigned p){return live.contains(p)?16:UINT32_MAX;}
static bool heap_free(unsigned p){return live.erase(p)!=0;}
}
#include "registration-bodies.inc"

static void marker(X86*){}
static void aliases(){
    assert(!s3_alias_legacy_crt("missing"));
    const ImportShim rejected[]={{"msvcr80.dll","unknown",ARGC_UNKNOWN,marker},
                                 {"msvcr80.dll","null",2,nullptr}};
    imports_register(rejected,2);
    assert(!s4_alias_vc71_crt("unknown") && !s3_alias_legacy_crt("null"));
    unsigned checked=0;
    auto check=[&](const char *dll,const char *name,const char *source,const char *target,auto bind){
        auto argc=uint8_t(checked%2?ARGC_CDECL:2);
        const ImportShim original{source,target,argc,marker};
        imports_register(&original,1);
        assert(bind());
        const auto& row=registry().at(key_of(dll,name));
        assert(row.fn==marker && row.argc_stdcall==argc);
        ++checked;
    };
    auto legacy=[&](const char* name){
        auto target=std::string_view(name)=="__CxxFrameHandler"?"__CxxFrameHandler3":name;
        check("msvcrt.dll",name,"MSVCR80.dll",target,[&]{return s3_alias_legacy_crt(name);});
    };
    for(auto name:legacy_crt)legacy(name);
    for(auto name:media_crt)legacy(name);
    for(auto name:vc71_crt){
        auto target=std::string_view(name)=="__CxxFrameHandler"?"__CxxFrameHandler3":name;
        check("msvcr71.dll",name,"msvcr80.dll",target,[&]{return s4_alias_vc71_crt(name);});
    }
    for(auto [ordinal,name]:oleaut_ordinals)
        check("oleaut32.dll",ordinal,"oleaut32.dll",name,[&]{return s3_alias_oleaut32(ordinal,name);});
    assert(checked==77);
}

static void crt_alias_test(){
    imports_register(crt::tested_crt,std::size(crt::tested_crt));
    auto resolve=[](const char *name,bool legacy=false){
        auto present=[&](auto &list){return std::find(std::begin(list),std::end(list),std::string_view(name))!=std::end(list);};
        assert(legacy?present(media_crt):present(vc71_crt));
        assert(legacy?s3_alias_legacy_crt(name):s4_alias_vc71_crt(name));
        const auto &entry=registry().at(key_of(legacy?"msvcrt.dll":"msvcr71.dll",name));
        assert(entry.argc_stdcall==ARGC_CDECL && entry.fn!=marker);
        return entry.fn;
    };
    auto invoke=[&](const char *name,std::initializer_list<unsigned> args,bool legacy=false){
        X86 cpu{};
        cpu.r[R_ESP]=64;
        wr32(64,0x401200);
        unsigned at=68;
        for(auto x:args){wr32(at,x);at+=4;}
        for(auto i:{3,5,6,7})cpu.r[i]=0xabc0+i;
        crt::err=0;
        resolve(name,legacy)(&cpu);
        assert(cpu.r[R_ESP]==64 && rd32(64)==0x401200);
        for(auto i:{3,5,6,7})assert(cpu.r[i]==0xabc0+i);
        return cpu;
    };
    auto integer=[&](const char *name,std::initializer_list<unsigned> args){
        return invoke(name,args).r[R_EAX];
    };
    constexpr unsigned a=512,b=640,out=768;
    gm_put_str(a,"TeaCup",32);gm_put_str(b,"teacup",32);
    assert(integer("_stricmp",{a,b})==0);
    assert(integer("tolower",{'Q'})=='q' && integer("toupper",{'w'})=='W');
    assert(integer("tolower",{~0u})==~0u && integer("toupper",{0xe9})==0xe9);
    gm_put_str(b,"Tea",32);
    assert(integer("strncmp",{a,b,3})==0 && integer("strncmp",{a,b,4})==1);
    assert(integer("strncmp",{0,0,0})==0);
    memset(arena+out,0xcc,10);
    assert(integer("strncpy",{out,b,6})==out && !memcmp(arena+out,"Tea\0\0",6) && rd8(out+6)==0xcc);
    assert(integer("strncpy",{out,a,2})==out && rd8(out+2)=='a');
    assert(integer("strstr",{a,a+3})==a+3 && integer("strstr",{a,b+3})==a);
    assert(!integer("strstr",{b,a}));
    try{integer("strncpy",{GUEST_SIZE-1,b,2});assert(false);}catch(int code){assert(code==1);}
    auto unary=[&](const char *name,double x,bool legacy){
        const auto bits=std::bit_cast<uint64_t>(x);
        return invoke(name,{unsigned(bits),unsigned(bits>>32)},legacy);
    };
    for(bool legacy:{false,true}){
        assert(unary("_finite",1.5,legacy).r[R_EAX]==1);
        assert(!unary("_finite",INFINITY,legacy).r[R_EAX] && !unary("_finite",NAN,legacy).r[R_EAX]);
        auto cpu=unary("floor",-1.25,legacy);
        assert(fpop(&cpu)==-2);
    }
    auto cpu=unary("ceil",-1.25,false);
    assert(fpop(&cpu)==-1);
    cpu=unary("sqrt",9,true);assert(fpop(&cpu)==3);
    cpu=unary("sqrt",-1,true);assert(std::isnan(fpop(&cpu)) && crt::err==33 && (cpu.fpu_sw&1));
    gm_put_str(a," -1.25e2x",32);
    cpu=invoke("atof",{a});assert(fpop(&cpu)==-125);
    cpu=invoke("strtod",{a,out});assert(fpop(&cpu)==-125 && rd32(out)==a+8);
    cpu=invoke("strtod",{a+8,out});assert(fpop(&cpu)==0 && rd32(out)==a+8);
    gm_put_str(a,"1e999",32);
    cpu=invoke("strtod",{a,0});assert(std::isinf(fpop(&cpu)) && crt::err==34);
}

static void clipboard_bindings(){
    const ImportShim expected[]={
        {"kernel32.dll","GlobalAlloc",2,clip::allocate},
        {"kernel32.dll","GlobalFree",1,clip::free_block},
        {"kernel32.dll","GlobalSize",1,clip::global_size},
        {"kernel32.dll","GlobalLock",1,clip::lock_block},
        {"kernel32.dll","GlobalUnlock",1,clip::unlock_block},
        {"user32.dll","OpenClipboard",1,clip::open},
        {"user32.dll","CloseClipboard",0,clip::close},
        {"user32.dll","EmptyClipboard",0,clip::empty},
        {"user32.dll","SetClipboardData",2,clip::set_text},
        {"user32.dll","GetClipboardData",1,clip::get_text},
        {"user32.dll","IsClipboardFormatAvailable",1,clip::available},
    };
    for(auto entry:expected){
        entry.fn=marker;
        imports_register(&entry,1);
    }
    clip::s6_register_clipboard();
    for(auto entry:expected){
        auto &binding=registry().at(key_of(entry.dll,entry.name));
        assert(binding.fn==entry.fn && binding.argc_stdcall==entry.argc_stdcall);
    }
}
static void sort_test(){
    imports_register(&crt::sort_entry,1);
    assert(s4_alias_vc71_crt("qsort"));
    const auto &row=registry().at(key_of("msvcr71.dll","qsort"));
    assert(row.fn==crt::qsort_ && row.argc_stdcall==ARGC_CDECL);
    sort_entry=row.fn;
    for(auto p:{512,640}){
        wr32(p,5);wr32(p+4,3);wr32(p+8,5);wr32(p+12,1);
    }
    call(sort_entry,{512,4,4,500});
    assert(comparisons && nested);
    for(auto p:{512,640})
        assert(rd32(p)==1 && rd32(p+4)==3 && rd32(p+8)==5 && rd32(p+12)==5);
    call(sort_entry,{0,0,4,0});
    call(sort_entry,{512,4,0,0});
    for(auto count:{4u,UINT32_MAX}){
        try {call(sort_entry,{GUEST_SIZE-8,count,4,500});assert(false);}
        catch(int code){assert(code==1);}
    }
}
static unsigned registered(const char *dll,const char *api,std::initializer_list<unsigned> args){
    const auto &entry=registry().at(key_of(dll,api));
    assert(entry.fn&&entry.argc_stdcall==args.size());
    return call(entry.fn,args);
}
static void audio(){
    constexpr unsigned p=1024,w=2048;
    assert(registered("dsound.dll","DirectSoundEnumerateA",{0,0})==0x80070057u);
    exhausted=true;
    assert(registered("dsound.dll","DirectSoundEnumerateA",{6,7})==0x8007000eu);
    exhausted=false;
    assert(!registered("dsound.dll","DirectSoundEnumerateA",{6,7}) && callbacks==1 && live.empty());
    for(unsigned m=0;m<=7;++m)assert(call(driver_proc,{0,0,m})==(m>=1 && m<=6));
    assert(registered("msacm32.dll","acmDriverAddA",{p,1,2,0,3})==11 && registered("msacm32.dll","acmDriverAddA",{p,1,1,0,3})==512);
    proceed=true;
    assert(!registered("msacm32.dll","acmDriverAddA",{p,1,1,0,3}) && rd32(p)==local_driver);
    callbacks=0;
    assert(!registered("msacm32.dll","acmDriverEnum",{7,8,0}) && callbacks==2);
    callbacks=0;
    assert(!registered("msacm32.dll","acmDriverEnum",{7,8,0x40000000}) && callbacks==1);
    wr32(p,919);
    assert(registered("msacm32.dll","acmDriverDetailsA",{default_driver,p,0})==11);
    wr32(p,920);
    assert(!registered("msacm32.dll","acmDriverDetailsA",{default_driver,p,0}) && gm_str(p+40,32)=="MPEG Layer-3");
    wr32(p,152);wr32(p+16,w);wr32(p+20,30);
    callbacks=0;
    assert(!registered("msacm32.dll","acmFormatEnumA",{0,p,8,9,0}) && callbacks==20);
    assert(rd16(w)==mp3 && rd16(w+2)==2 && rd32(w+4)==48000 && rd16(w+16)==12);
    callbacks=0;
    assert(!registered("msacm32.dll","acmFormatEnumA",{0,p,8,9,0x70000}) && callbacks==1);
    callbacks=0;proceed=false;
    assert(!registered("msacm32.dll","acmFormatEnumA",{0,p,8,9,0}) && callbacks==1 && rd16(w)==pcm);
}
int main(){
    aliases();
    sort_test();
    crt_alias_test();
    clipboard_bindings();
    imports_register(project_entries,std::size(project_entries));
    audio();
    constexpr unsigned p=512,q=1024;
    gm_put_str(p,"lock",32);
    assert(call(open_mutex_ansi,{0,0,p})==123 && !last);
    assert(!call(open_mutex_ansi,{0,0,p+1}) && last==2);
    assert(!call(format_message,{0x1100,0,0x80030002,0x400,q,0,0}) && last==87);
    try{call(format_message,{});assert(false);}catch(int e){assert(e==1);}
    wr32(p,10);wr32(p+4,20);wr32(p+8,30);wr32(p+12,40);
    assert(registered("user32.dll","CopyRect",{q,p}) && registered("user32.dll","InflateRect",{q,3,4}));
    assert(rd32(q)==7 && rd32(q+4)==16 && rd32(q+8)==33 && rd32(q+12)==44);
    assert(registered("user32.dll","InflateRect",{q,-3u,-4u})&&!memcmp(g_mem+p,g_mem+q,16));
    assert(!registered("user32.dll","InflateRect",{GUEST_SIZE-15,1,1}));
    assert(!registered("user32.dll","CopyRect",{q,0})&&!registered("user32.dll","CopyRect",{GUEST_SIZE-15,p}));
    assert(registered("user32.dll","CopyRect",{p+4,p})&&rd32(p+4)==10&&rd32(p+16)==40);
    gm_put_str(p,"A",8);
    assert(registered("gdi32.dll","CreateFontA",{16,0,0,0,400,0,0,0,0,0,0,0,0,p})==42);
    assert(call(text_out_ansi<true>,{99,5,7,4,300,p,1,400}));
    assert(!registered("user32.dll","DrawTextA",{99,p,1,300,0x10000}));
    assert(registered("user32.dll","DrawTextA",{99,p,~0u,300,0})==16);
    assert(live.empty());
}
