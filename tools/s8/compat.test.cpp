// Exercise extracted XP, registry and multimedia shims on an isolated guest.
#define GUEST_SIZE 0x01000000u
#include "critsec.h"
#include "windows_version.h"
#include "nls-tables.hpp"
#include "tone.inc"
#include <algorithm>
#include <array>
#include <cassert>
#include <cstdio>
#include <cctype>
#include <string_view>
#include <map>
#include <mutex>
#include <set>
#include <random>
#include <strings.h>
#include <vector>

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Weverything"
#define MINIMP3_IMPLEMENTATION
#define MINIMP3_NO_SIMD
#include "third_party/minimp3/minimp3.h"
#pragma clang diagnostic pop

alignas(16) static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static uint32_t arg(X86 *c,unsigned i){return rd32(c->r[R_ESP]+4+4*i);}
static void set_eax(X86 *c,uint32_t v){c->r[R_EAX]=v;}
static uint32_t last_error;
static void set_last_error(uint32_t v){last_error=v;}
struct Unsupported {};
[[noreturn]] static void s3_unsupported_arguments(X86*){throw Unsupported{};}
using Fn=void(*)(X86*);
static uint32_t call(Fn fn,std::initializer_list<uint32_t> args,uint32_t ecx=0){
    X86 cpu{};
    cpu.r[R_ESP]=64;
    cpu.r[R_ECX]=ecx;
    memset(g_mem+68,0,64);
    uint32_t p=68;
    for(auto a:args){wr32(p,a);p+=4;}
    fn(&cpu);
    return cpu.r[R_EAX];
}
static void reject(Fn fn,std::initializer_list<uint32_t> args){
    try {call(fn,args);assert(false);}catch(const Unsupported&){}
}
constexpr uint32_t bad=GUEST_SIZE-1;
#undef LOGV
#undef LOGW
#define LOGV(...) ((void)0)
#define LOGW(...) ((void)0)
#define log_once(...) ((void)0)
static bool synth;
static unsigned resets,closes,flushes,short_msg,sysex_count,done_count;
static void host_midi_sysex(const uint8_t *data,unsigned n){
    assert(n==3&&data[0]==0xf0&&data[1]==1&&data[2]==0xf7);
    ++sysex_count;
}
uint32_t guest_call(X86*,uint32_t callback,const uint32_t *args,int n){
    assert(n==4);
    const auto device=args[0],message=args[1],instance=args[2],header=args[3];
    assert(callback==123&&device==rd32(512)&&message==0x3c9&&instance==456&&header==640);
    assert(rd32(header+16)==3&&sysex_count==done_count+1);
    ++done_count;
    return 0;
}
static std::string midi_soundfont_path(){return {};}
static unsigned host_millis(){return 0;}
static int host_midi_open(const char*){return synth;}
static void host_midi_reset(){++resets;}
static void host_midi_close(){++closes;}
static void host_midi_short(unsigned v){short_msg=v;}
static void registry_flush(){++flushes;}
static int os_strcasecmp(const char *a,const char *b){return strcasecmp(a,b);}

static bool continue_startup=true;
static thread_local uint32_t sta_references;
static std::set<uint32_t> duplicated_threads,disabled_thread_notifications;
static uint32_t next_thread_alias=0x54000000u;
static bool guest_runtime_thread_alive(uint32_t id){return id==100;}
static std::string win32_host_path(const char*){return {};}
static unsigned tid=1,surface_calls;
static void imports_call_leaves_surfaces(){++surface_calls;}
static void sched_enter_critsec(uint32_t cs){assert(critsec::atomic_ok(cs) && critsec::try_take(cs,tid));}
static void sched_leave_critsec(uint32_t cs){critsec::leave(cs,tid);}
static uint32_t g_error_mode,g_cmdline_addr,g_cmdline_w,g_envblock_addr,g_envblockw_addr;
static std::string g_guest_exe_dir="D:\\Test Client",g_cur_dir=g_guest_exe_dir;
constexpr uint32_t INVALID_HANDLE_VALUE_=UINT32_MAX,ERROR_INVALID_HANDLE_=6,ERROR_NOT_ENOUGH_MEMORY_=8,H_STD=1;
struct Handle{unsigned kind;int fd;};
static auto& handles(){static std::map<unsigned,Handle> h{{7,{H_STD,1}}};return h;}
static const char* recomp_env(const char*){return "-test";}
static std::vector<std::string> environment(){return {"A=1","B=2"};}
static std::map<uint32_t,uint32_t> chunks;
static bool fail_alloc;
static bool heap_free(uint32_t p){return chunks.erase(p)!=0;}
static bool heap_owns(uint32_t p){return chunks.contains(p);}
static uint32_t heap_size(uint32_t p){return chunks.at(p);}
static uint32_t heap_alloc(uint32_t n,bool clear){
    static uint32_t at=0x20000;
    if(fail_alloc)return 0;
    auto p=at;
    at+=(n+3)&~3u;
    assert(at<0x30000);
    chunks[p]=n;
    if(clear)memset(g_mem+p,0,n);
    return p;
}
static uint32_t heap_realloc(uint32_t p,uint32_t size){
    auto out=heap_alloc(size,false);
    if(out){memcpy(g_mem+out,g_mem+p,std::min(size,heap_size(p)));chunks.erase(p);}
    return out;
}
static uint32_t guest_strdup(const char *s){
    auto n=strlen(s)+1;
    auto p=heap_alloc(n,false);
    gm_put_str(p,s,n);
    return p;
}
struct LoaderModule {
    std::string name="mapped.dll",path="D:\\mapped.dll";
    uint32_t base=0x50000,load_refs=0;
    bool attached=false;
};
static LoaderModule mapped_dll;
static LoaderModule *loader_module_containing(uint32_t p){
    return p>=mapped_dll.base && p<mapped_dll.base+4096?&mapped_dll:nullptr;
}
static LoaderModule *loader_module_named(const char *s){return mapped_dll.name==s?&mapped_dll:nullptr;}
static uint32_t loader_image_base(){return IMAGE_BASE;}
static uint32_t loader_module_export_ordinal(const LoaderModule&,uint32_t n){return n==1?123:0;}
static uint32_t loader_module_export(const LoaderModule&,std::string name){return name=="Data"?456:0;}
static uint32_t imports_resolve(std::string dll,std::string name){return dll=="system.dll" && name=="Data"?789:0;}
static bool acquire_mapped_module(X86*,LoaderModule *m){++m->load_refs;m->attached=true;return true;}
static bool release_mapped_module(X86*,LoaderModule *m){m->attached=--m->load_refs!=0;return true;}
static bool runtime_serves_module(std::string s){return s=="system.dll";}
static std::string win32_guest_path(const std::string &s){return s;}

#pragma clang diagnostic push
// Stream aggregate initialization uses default members for the decoder and headers.
#pragma clang diagnostic ignored "-Wmissing-field-initializers"
static bool loader_in_image(uint32_t p){return loader_module_containing(p)!=nullptr;}
static bool imports_is_trampoline(uint32_t p){return p==0x70000000;}
static std::string debug_line;
static void capture_debug(const char *text){debug_line=text;}
#include "compat-bodies.inc"
#pragma clang diagnostic pop

static void codec_test(){
    using namespace media;
    constexpr unsigned out=512,src=640,dst=704,h=800,encoded=2048,audio=4096;
    assert(call(driver_open,{out,7})==5 && call(driver_open,{bad,default_driver})==11);
    assert(!call(driver_open,{out,default_driver}));
    auto d=rd32(out);
    assert(call(query_driver_id,{d,bad})==11 && !call(query_driver_id,{d,out}) && rd32(out)==default_driver);
    wr16(src,mp3); wr16(src+2,2); wr32(src+4,48000); wr32(src+8,8000);
    wr16(dst,pcm); wr16(dst+2,2); wr32(dst+4,48000); wr32(dst+8,192000);
    wr16(dst+12,4); wr16(dst+14,16);
    assert(!call(stream_open,{0,d,src,dst,0,0,0,1}) && streams.empty());
    assert(call(stream_open,{out,d,src,bad})==11);
    wr16(dst+14,8);assert(call(stream_open,{out,d,src,dst})==512);
    wr16(dst+14,16);assert(!call(stream_open,{out,d,src,dst}));
    auto s=rd32(out);
    assert(!call(query_driver_id,{s,out}) && rd32(out)==default_driver);
    assert(call(driver_close,{d})==4);
    assert(!call(stream_size,{s,8000,out,0}) && rd32(out)==192000+4608);
    assert(!call(stream_size,{s,192000,out,1}) && rd32(out)==8000+4096);
    assert(call(stream_size,{s,UINT32_MAX,out})==512);
    assert(call(stream_size,{s,1,out,2})==11);
    assert(call(stream_convert,{s,h})==514 && call(stream_prepare,{s,h})==11);
    wr32(h,84);
    assert(!call(stream_prepare,{s,h}) && rd32(h+4)==prepared && call(stream_close,{s})==4);
    memcpy(arena+encoded,tone,sizeof tone);
    wr32(h+12,encoded);wr32(h+16,sizeof tone);wr32(h+28,bad);wr32(h+32,4608);
    assert(call(stream_convert,{s,h})==11);
    wr32(h+28,audio);wr32(h+32,4607);
    wr8(audio-1,77);wr8(audio,33);
    assert(!call(stream_convert,{s,h,16}) && !rd32(h+20) && !rd32(h+36) && rd8(audio)==33);
    constexpr unsigned bytes=6*4608;
    wr32(h+32,bytes);wr8(audio+bytes,99);
    assert(!call(stream_convert,{s,h,16}) && rd32(h+20)==sizeof tone && rd32(h+36)==bytes);
    assert(rd32(h+4)==(prepared|done) && rd8(audio-1)==77 && rd8(audio+bytes)==99);
    // One period every 48 samples, measured after the encoder delay.
    int changes=0,peak=0,prev=0;
    for(unsigned i=1600;i<5440;i++){
        int value=int16_t(rd16(audio+i*4));
        assert(value==int16_t(rd16(audio+i*4+2)));
        if(prev<0 && value>=0)++changes;
        peak=std::max(peak,std::abs(value));
        prev=value;
    }
    assert(changes>=79 && changes<=80 && peak>2000 && peak<3500);
    std::vector<uint8_t> reference(arena+audio,arena+audio+bytes);
    memset(arena+audio,0,bytes);
    for(unsigned i=0;i<6;i++){
        wr32(h+12,encoded+192*i);wr32(h+16,sizeof tone-192*i);
        wr32(h+28,audio+4608*i);wr32(h+32,4608);
        assert(!call(stream_convert,{s,h,i?0u:16u}) && rd32(h+20)==192 && rd32(h+36)==4608);
    }
    assert(!memcmp(reference.data(),arena+audio,bytes));
    assert(!call(stream_unprepare,{s,h}) && !(rd32(h+4)&prepared));
    assert(call(stream_unprepare,{s,h})==514);
    assert(!call(stream_close,{s}) && call(stream_close,{s})==5);
    assert(!call(driver_close,{d}) && call(driver_close,{d})==5);
}

static void midi_test(){
    using namespace media;
    constexpr unsigned out=512,h=640;
    assert(call(m_midiOutOpen,{out,1})==2 && call(m_midiOutOpen,{bad,0})==11);
    for(bool available:{false,true}){
        synth=available;
        assert(!call(m_midiOutOpen,{out,UINT32_MAX,123,456,0x30000}));
        const auto id=rd32(out);
        assert(midi().synth==available && midi().callback==123 && midi().instance==456);
        assert(call(m_midiOutPrepareHeader,{id,h,63})==11);
        wr32(h+16,1);
        assert(!call(m_midiOutPrepareHeader,{id,h,64}) && rd32(h+16)==2);
        wr32(h+16,6);
        assert(call(m_midiOutUnprepareHeader,{id,h,64})==65 && rd32(h+16)==6);
        wr32(h+16,2);
        assert(!call(m_midiOutUnprepareHeader,{id,h,64}) && !rd32(h+16));
        assert(!call(m_midiOutShortMsg,{id,0x643c90}) && short_msg==0x643c90 && midi().shorts==1);
        assert(call(m_midiOutLongMsg,{id,h,64})==64);
        assert(call(m_midiOutLongMsg,{id,bad,64})==11);
        wr32(h,bad);wr32(h+4,3);wr32(h+16,6);
        assert(call(m_midiOutLongMsg,{id,h,64})==11&&rd32(h+16)==6);
        wr32(h,800);wr8(800,0xf0);wr8(801,1);wr8(802,0xf7);
        auto before=done_count;
        assert(!call(m_midiOutLongMsg,{id,h,64})&&done_count==before+1&&rd32(h+16)==3);
        assert(!call(m_midiOutReset,{id}) && !call(m_midiOutClose,{id}));
        assert(call(m_midiOutLongMsg,{id,h,64})==11&&done_count==before+1);
        assert(call(m_midiOutReset,{id})==11 && call(m_midiOutClose,{id})==11);
        assert(call(m_midiOutShortMsg,{id,0})==11 && short_msg==0x643c90);
    }
    assert(closes==2 && resets==2);
}

static void wide_registry_test(){
    constexpr unsigned root=0x80000001,sub=512,out=768,disp=772,name=800;
    constexpr unsigned kind=832,len=836,value=840,buffer=900;

    const ImportShim expected[]={
        {"advapi32.dll","RegOpenKeyExW",5,reg_open_wide},
        {"advapi32.dll","RegCreateKeyExW",9,reg_create_wide},
        {"advapi32.dll","RegSetValueExW",6,reg_set_wide},
        {"advapi32.dll","RegQueryValueExW",6,reg_query_wide},
        {"advapi32.dll","RegQueryValueA",4,reg_query_default_value_ansi}
    };
    for(auto &entry:expected){
        auto api=entry.name;
        auto &actual=registry_entries.at(api);
        assert(actual.fn==entry.fn && actual.argc_stdcall==entry.argc_stdcall);
        continue_startup=false;
        assert(!allowed(std::string("advapi32.dll!")+api));
        continue_startup=true;
        assert(allowed(std::string("ADVAPI32.dll!")+api));
    }
    gm_put_wstr(sub,"Software\\Wide",64);
    assert(call(reg_open_wide,{root,sub,0,0,out})==2);
    assert(call(reg_create_wide,{root,sub,0,0,0,0,0,out,bad})==87 && regkeys().empty());
    assert(!call(reg_create_wide,{root,sub,0,0,0,0,0,out,disp}) && rd32(disp)==1);
    const unsigned key=rd32(out);
    gm_put_wstr(sub,"software\\WIDE",64);
    assert(call(reg_open_wide,{root,sub,0,0,bad})==87);
    assert(!call(reg_open_wide,{root,sub,0,0,out}));
    const unsigned second=rd32(out),before=flushes;
    gm_put_wstr(name,"雪",8);
    const auto bytes=2*(1+gm_put_wstr(value,"é雪🌐",24));
    assert(bytes==10);
    assert(call(reg_set_wide,{key,name,0,1,value,bytes-1})==87);
    assert(call(reg_set_wide,{key,name,0,3,bad,6})==87);
    assert(call(reg_set_wide,{key,name,0,3,GUEST_SIZE,0})==87);
    assert(call(reg_set_wide,{key,name,0,4,value,2})==87);
    assert(call(reg_set_wide,{key,bad,0,4,value,4})==87 && flushes==before);
    assert(!call(reg_set_wide,{key,name,0,1,value,bytes}) && flushes==before+1);
    wr32(buffer,123);wr32(len,bytes-1);
    assert(call(reg_query_wide,{second,name,0,kind,buffer,len})==234);
    assert(rd32(buffer)==123 && rd32(len)==bytes && rd32(kind)==1);
    assert(!call(reg_query_wide,{second,name,0,kind,buffer,len}) && !memcmp(g_mem+buffer,g_mem+value,bytes));
    assert(call(reg_query_wide,{second,name,0,kind,bad,len})==87);
    gm_put_str(value,"abc",8);
    assert(!call(reg_set_ansi,{key,0,0,1,value,4}));
    assert(!call(reg_query_wide,{second,0,0,kind,buffer,len}) && gm_wstr(buffer)=="abc" && rd32(len)==8);
    assert(!call(reg_query_default_value_ansi,{key,0,0,len}) && rd32(len)==4);
    wr32(len,3);
    assert(call(reg_query_default_value_ansi,{key,0,buffer,len})==234 && rd32(len)==4);
    assert(!call(reg_query_default_value_ansi,{key,0,buffer,len}) && gm_str(buffer)=="abc");
    for(unsigned type:{3u,4u}){
        wr32(value,0x87654321);
        assert(!call(reg_set_wide,{key,name,0,type,value,4}));
        assert(!call(reg_query_wide,{second,name,0,kind,buffer,len}));
        assert(rd32(kind)==type && rd32(buffer)==rd32(value));
    }
    assert(!call(reg_close_checked,{key}) && !call(reg_close_checked,{second}));
    assert(call(reg_query_wide,{key,name,0,kind,buffer,len})==6 && regkeys().empty());
}

static void system_profile_test(){
    for(const char *api:{"GetSystemDirectoryW","GetTempPathW","lstrlenW","GetConsoleCP","GetConsoleOutputCP",
                         "GetEnvironmentVariableA","SetEnvironmentVariableA","GlobalMemoryStatus"})
        assert(allowed(std::string("KERNEL32.dll!")+api));
    assert(!allowed("user32.dll!GetTempPathW"));
    constexpr unsigned p=1500;
    const unsigned n=call(k_GetSystemDirectoryW,{0,0});
    wr32(p,123);
    assert(call(k_GetSystemDirectoryW,{p,n-1})==n && rd32(p)==123);
    assert(call(k_GetSystemDirectoryW,{p,n})==n-1 && gm_wstr(p)=="C:\\Windows\\System32");
    memset(g_mem+p,0xaa,36);
    call(k_GlobalMemoryStatus,{p});
    assert(rd32(p)==32 && rd32(p+4)==25 && rd32(p+8)==RECOMP_MEMORY_MB*1024u*1024u);
    assert(rd32(p+12)==rd32(p+8)*3/4 && rd32(p+16)==rd32(p+8)*2);
    assert(rd32(p+24)==0x7ffe0000 && rd32(p+28)==0x60000000 && rd32(p+32)==0xaaaaaaaa);
    g_mem[bad]=42;
    call(k_GlobalMemoryStatus,{bad});
    assert(g_mem[bad]==42);
}

static void registry_test(){
    constexpr unsigned root=0x80000001,sub=512,out=768,disposition=772,name=800;
    constexpr unsigned kind=832,len=836,value=840,buffer=900,capacity=980;
    const ImportShim expected[]={
        {"advapi32.dll", "RegOpenKeyA", 3, reg_open_ansi},
        {"advapi32.dll", "RegOpenKeyExA", 5, reg_open_ex_ansi},
        {"advapi32.dll", "RegCreateKeyExA", 9, reg_create_ansi},
        {"advapi32.dll", "RegQueryValueExA", 6, reg_query_ansi},
        {"advapi32.dll", "RegSetValueExA", 6, reg_set_ansi},
        {"advapi32.dll", "RegCloseKey", 1, reg_close_checked},
    };
    for(const auto &e:expected){
        const auto &a=registry_entries.at(e.name);
        assert(a.fn==e.fn && a.argc_stdcall==e.argc_stdcall);
    }
    assert(call(reg_create_ansi,{root,sub,0,0,0,3,0,out,bad})==87 && regkeys().empty());
    assert(call(reg_open_ex_ansi,{root,0,1,3,out})==87);
    assert(call(reg_open_ansi,{root,GUEST_SIZE,out})==87);
    assert(call(reg_open_ansi,{root,0,bad})==87);
    gm_put_str(sub,"Software\\Example",64);
    assert(call(reg_open_ansi,{root,sub,out})==2);
    assert(!call(reg_open_ex_ansi,{root,0,0,0,out}) && rd32(out)==root);
    assert(!call(reg_create_ansi,{root,sub,0,0,0,0,0,out,disposition}) && rd32(disposition)==1);
    const uint32_t key=rd32(out);
    gm_put_str(sub,"SOFTWARE\\example",64);
    assert(!call(reg_create_ansi,{root,sub,0,0,0,0,0,out,disposition}) && rd32(disposition)==2);
    assert(!call(reg_close_checked,{rd32(out)}));
    assert(!call(reg_open_ansi,{root,sub,out}));
    const auto second=rd32(out);
    gm_put_str(name,"Item",32);
    wr32(value,12345);
    assert(call(reg_set_ansi,{key,name,0,4,value,3})==87);
    assert(call(reg_set_ansi,{key,name,0,3,bad,8})==87);
    assert(call(reg_query_ansi,{key,name,1,kind,buffer,len})==87);
    assert(call(reg_query_ansi,{key,name,0,kind,buffer,len})==2);
    assert(!call(reg_set_ansi,{key,name,0,4,value,4}) && g_registry_dirty);
    gm_put_str(name,"item",32);
    wr32(len,3);wr32(buffer,777);
    assert(call(reg_query_ansi,{second,name,0,kind,buffer,len})==234);
    assert(rd32(kind)==4 && rd32(len)==4 && rd32(buffer)==777);
    assert(!call(reg_query_ansi,{second,name,0,kind,buffer,len}) && rd32(buffer)==12345);
    wr32(capacity,4);
    assert(call(reg_enum_value_ansi,{key,0,buffer,capacity})==234);
    wr32(capacity,5);
    assert(!call(reg_enum_value_ansi,{key,0,buffer,capacity,0,kind,value,len}));
    assert(rd32(capacity)==4 && gm_str(buffer)=="Item" && rd32(value)==12345);
    assert(call(reg_enum_value_ansi,{key,1,buffer,capacity})==259);
    gm_put_str(value,"sample",32);
    assert(!call(reg_set_ansi,{second,name,0,1,value,7}));
    assert(!call(reg_query_ansi,{key,name,0,kind,0,len}) && rd32(len)==7);
    assert(!call(reg_query_ansi,{key,name,0,kind,buffer,len}) && gm_str(buffer)=="sample");
    assert(!call(reg_set_ansi,{key,name,0,3,value,3}));
    assert(!call(reg_query_ansi,{key,name,0,kind,buffer,len}) && rd32(len)==3 && rd32(kind)==3);
    assert(!memcmp(arena+buffer,arena+value,3));
    assert(!call(reg_delete_value_ansi,{key,name}) && call(reg_delete_value_ansi,{key,name})==2);
    assert(call(reg_query_ansi,{second,name,0,kind,buffer,len})==2);
    assert(call(reg_query_default_value_ansi,{key,0,buffer,len})==2);
    assert(call(reg_query_default_value_ansi,{key,GUEST_SIZE,buffer,len})==87);
    assert(!call(reg_close_checked,{second}) && !call(reg_close_checked,{key}) && regkeys().empty());
    assert(call(reg_open_ex_ansi,{key,0,0,0,out})==6 && flushes==6);
    assert(call(reg_close_checked,{key})==6 && flushes==6);
}

static void module_test(){
    constexpr unsigned name=1024,wide=1280,output=1600,proc=0x11000;
    const ImportShim expected[]={
        {"kernel32.dll","IsDebuggerPresent",0,guest_debug_present},
        {"kernel32.dll","OutputDebugStringA",1,guest_debug_output},
        {"kernel32.dll","GetStdHandle",1,guest_get_std},
        {"kernel32.dll","SetStdHandle",2,guest_set_std},
        {"kernel32.dll","LoadLibraryExA",3,guest_load_a},
        {"kernel32.dll","LoadLibraryExW",3,guest_load_w}
    };
    static_assert(std::size(expected)==std::size(kernel_adapters));
    for(unsigned i=0;i<std::size(expected);++i){
        const auto &a=kernel_adapters[i],&b=expected[i];
        assert(!strcmp(a.dll,b.dll) && !strcmp(a.name,b.name) && a.fn==b.fn && a.argc_stdcall==b.argc_stdcall);
    }
    const uint32_t base=mapped_dll.base;
    gm_put_str(proc,"Data",16);
    gm_put_str(name,"D:\\Mapped.DLL",80);
    gm_put_wstr(wide,"MAPPED",80);
    assert(call(k_GetModuleHandleA,{0})==IMAGE_BASE);
    assert(!call(k_GetModuleHandleA,{name}) && last_error==126 && !mapped_dll.load_refs);
    for(auto api:{"SetStdHandle","IsBadCodePtr","IsDebuggerPresent","OutputDebugStringA","LoadLibraryExA","LoadLibraryExW"}){
        continue_startup=false;
        assert(!allowed(std::string("kernel32.dll!")+api));
        continue_startup=true;
        assert(allowed(std::string("kernel32.dll!")+api));
    }
    assert(call(guest_load_a,{name,0,0})==base && call(guest_load_w,{wide,0,0})==base);
    assert(mapped_dll.load_refs==2);
    for(auto fn:{guest_load_a,guest_load_w}){
        assert(!call(fn,{0,0,0}) && last_error==87);
        assert(!call(fn,{GUEST_SIZE,0,0}) && last_error==87);
        assert(!call(fn,{name,1,0}) && last_error==87);
        assert(!call(fn,{name,0,2}) && last_error==87);
    }
    wr8(bad,1);
    assert(!call(guest_load_a,{bad,0,0}) && last_error==87);
    assert(!call(guest_load_w,{bad,0,0}) && last_error==87);
    memset(g_mem+2048,'x',520);
    assert(!call(guest_load_a,{2048,0,0}) && last_error==87);
    assert(!call(guest_load_w,{2048,0,0}) && last_error==87);
    assert(mapped_dll.load_refs==2 && call(k_FreeLibrary,{base}) && call(k_FreeLibrary,{base}));
    assert(!mapped_dll.attached);
    assert(!call(k_IsBadCodePtr,{base}) && !call(k_IsBadCodePtr,{base+4095}));
    assert(!call(k_IsBadCodePtr,{0x70000000}) && call(k_IsBadCodePtr,{0}));
    assert(call(k_IsBadCodePtr,{base+4096}) && call(k_IsBadCodePtr,{0x70000001}));
    last_error=42;
    call(k_OutputDebugStringA,{name});
    assert(debug_line==mapped_dll.path.substr(0,3)+"Mapped.DLL" && gm_str(name)==debug_line);
    assert(!call(k_IsDebuggerPresent,{}) && !call(guest_debug_present,{}) && last_error==42);
    static std::string received;
    auto sink=+[](const char *s,const uint32_t *regs){assert(regs[R_ESP]);received=s;};
    assert(!guest_debugger::attach(nullptr) && guest_debugger::attach(sink));
    assert(!guest_debugger::attach(sink) && call(guest_debug_present,{})==1);
    guest_debugger::detach(nullptr);
    debug_line.clear();
    call(guest_debug_output,{name});
    assert(received==gm_str(name) && debug_line==received && last_error==42);
    guest_debugger::detach(sink);
    received.clear();debug_line.clear();
    call(guest_debug_output,{name});
    assert(received.empty() && !call(guest_debug_present,{}) && last_error==42);
    assert(debug_line==gm_str(name));
    assert(call(k_LoadLibraryW,{wide})==base && call(k_LoadLibraryA,{name})==base);
    assert(call(k_GetModuleHandleA,{name})==base && mapped_dll.load_refs==2);
    assert(call(k_GetProcAddress,{base,proc})==456 && call(k_GetProcAddress,{base,1})==123);
    assert(!call(k_GetProcAddress,{base+1,proc}) && !call(k_GetProcAddress,{base,2}));
    assert(call(k_GetModuleFileNameW,{base,output,120})==mapped_dll.path.size());
    assert(gm_wstr(output)==mapped_dll.path);
    assert(call(k_GetModuleFileNameA,{0,output,120}) && gm_str(output)==g_guest_exe_dir+"\\MapleStory.exe");
    assert(call(k_GetModuleFileNameA,{0,output,3})==2 && gm_str(output)=="D:");
    assert(!call(disable_thread_library_calls,{base+1}) && last_error==6);
    wr32(base+0x3c,128);
    const unsigned optional=base+128+24;
    wr32(optional+92,10);wr32(optional+168,1);
    assert(!call(disable_thread_library_calls,{base}) && last_error==87);
    wr32(optional+168,0);
    assert(call(disable_thread_library_calls,{base}) && disabled_thread_notifications.contains(base));
    assert(call(k_FreeLibrary,{base}) && mapped_dll.attached);
    assert(call(k_FreeLibrary,{base}) && !mapped_dll.attached);
    assert(!call(k_FreeLibrary,{base}) && last_error==6);
    gm_put_str(name,"SYSTEM",64);
    auto pseudo=call(k_LoadLibraryA,{name});
    assert(pseudo && call(k_GetModuleHandleA,{name})==pseudo && call(k_GetProcAddress,{pseudo,proc})==789);
    assert(call(k_FreeLibrary,{pseudo}) && call(k_LoadLibraryA,{name})==pseudo);
    gm_put_wstr(wide,"unknown",64);
    assert(!call(k_LoadLibraryW,{wide}) && last_error==126);
    assert(!call(k_GetProcAddress,{0,proc}) && !call(k_GetProcAddress,{pseudo,9}));
    const auto line=call(k_GetCommandLineA,{});
    assert(gm_str(line)=="\"D:\\Test Client\\MapleStory.exe\" -test" && call(k_GetCommandLineA,{})==line);
    fail_alloc=true;
    assert(!call(k_GetCommandLineW,{}) && !call(k_GetEnvironmentStrings,{}));
    assert(!call(k_LocalAlloc,{0x40,16}));
    fail_alloc=false;
    const auto wline=call(k_GetCommandLineW,{});
    assert(wline && gm_wstr(wline)==gm_str(line) && call(k_GetCommandLineW,{})==wline);
    assert(call(k_lstrlenA,{line})==gm_str(line).size());
    assert(call(k_lstrlenW,{wline})==gm_str(line).size() && !call(k_lstrlenW,{0}));
    const auto block=call(k_GetEnvironmentStrings,{});
    assert(block && gm_str(block)=="A=1" && gm_str(block+4)=="B=2" && !rd8(block+8));
    assert(call(k_GetEnvironmentStrings,{})==block);
    assert(heap_free(block) && call(k_GetEnvironmentStrings,{})!=block);
    const auto local=call(k_LocalAlloc,{0x40,16});
    assert(local && heap_size(local)==16);
    for(unsigned i=0;i<16;++i)assert(!rd8(local+i));
    assert(!call(k_LocalFree,{local}) && !heap_owns(local));
    assert(call(k_LocalFree,{local})==local && !call(k_LocalFree,{0}));
    const auto env=call(k_GetEnvironmentStringsW,{});
    assert(gm_wstr(env)=="A=1" && gm_wstr(env+8)=="B=2" && !rd16(env+16));
    assert(call(k_GetEnvironmentStringsW,{})==env);
}

static void xp_test(){
    constexpr unsigned p=512,q=1200;
    assert(!call(k_IsBadWritePtr,{p,16}));
    assert(call(k_IsBadWritePtr,{0,1}));
    assert(!call(k_IsBadWritePtr,{GUEST_SIZE-1,1}));
    assert(call(k_IsBadWritePtr,{GUEST_SIZE-1,2}));
    assert(call(k_IsBadWritePtr,{UINT32_MAX-1,8}));
    for(auto wide:{false,true}){
        auto ver=wide?k_GetVersionExW:k_GetVersionExA;
        uint32_t n=wide?276:148;
        wr32(p,n-1);
        assert(!call(ver,{p}) && last_error==87);
        wr32(p,n+8);wr8(p+n+8,88);
        assert(call(ver,{p}) && rd32(p+4)==5 && rd32(p+8)==1 && rd32(p+12)==2600);
        assert(rd32(p+16)==2 && rd8(p+n+6)==1 && rd8(p+n+8)==88);
    }
    assert(call(k_GetVersion,{})==((2600u<<16)|0x105));
    wr8(p+68,123);
    call(k_GetStartupInfoA,{p});
    assert(rd32(p)==68 && !rd32(p+64) && rd8(p+68)==123);
    call(k_GetSystemInfo,{p});
    assert(rd32(p+4)==4096 && rd32(p+20)==1 && rd32(p+28)==65536);
    const uint32_t in=-10u,out=-11u,err=-12u;
    assert(call(guest_get_std,{out})==7 && call(guest_get_std,{in})==UINT32_MAX);
    last_error=42;
    assert(call(guest_set_std,{in,0}) && call(guest_set_std,{out,123}) && call(guest_set_std,{err,UINT32_MAX}));
    assert(!call(guest_get_std,{in}) && call(guest_get_std,{out})==123 && call(guest_get_std,{err})==UINT32_MAX);
    assert(last_error==42 && handles().contains(7));
    assert(!call(guest_set_std,{0,7}) && last_error==87);
    assert(call(guest_get_std,{-13u})==UINT32_MAX && last_error==87 && call(guest_get_std,{out})==123);
    guest_streams={};
    assert(call(guest_get_std,{out})==7);
    assert(call(k_GetCPInfo,{1252,p}) && rd32(p)==1 && rd8(p+4)=='?');
    assert(call(k_IsValidCodePage,{1252}) && !call(k_IsValidCodePage,{42}));
    assert(!call(k_SetErrorMode,{17}) && call(k_SetErrorMode,{0})==17);
    assert(call(processor_feature,{8}) && !call(processor_feature,{6}));
    reject(processor_feature,{14});
    assert(call(windows_directory,{0,0})==11 && call(windows_directory,{p,11})==10);
    assert(gm_str(p)=="C:\\WINDOWS" && !call(windows_directory,{bad,11}) && last_error==87);
    auto size=call(k_GetSystemDirectoryA,{0,0});
    assert(call(k_GetSystemDirectoryA,{p,size})==size-1 && gm_str(p)=="C:\\Windows\\System32");
    size=call(k_GetCurrentDirectoryA,{0,0});
    assert(call(k_GetCurrentDirectoryA,{size,p})==size-1 && gm_str(p)==g_cur_dir);
    size=call(k_GetTempPathA,{0,0});
    assert(call(k_GetTempPathA,{size,p})==size-1 && gm_str(p)==RECOMP_GUEST_ROOT "\\Temp\\");
    assert(call(k_GetTempPathW,{0,0})==size);
    wr16(q,0x1212);
    assert(call(k_GetTempPathW,{size-1,q})==size && rd16(q)==0x1212);
    assert(!call(k_GetTempPathW,{size,bad}) && last_error==87);
    assert(call(k_GetTempPathW,{size,q})==size-1 && gm_wstr(q)==gm_str(p));
    wr16(q,0xd83d);wr16(q+2,0xde00);wr16(q+4,0);
    assert(call(k_lstrlenW,{q})==2);
    gm_put_str(q,"file",20);
    assert(call(k_lstrcatA,{p,q})==p && gm_str(p).ends_with("\\Temp\\file"));
    gm_put_wstr(p,"C:\\",260);gm_put_wstr(q,"Data",260);
    assert(!call(remove_path_file_spec,{p}));
    assert(call(append_path_component,{p,q}) && gm_wstr(p)=="C:\\Data");
    assert(call(remove_path_file_spec,{p}) && gm_wstr(p)=="C:\\");
    gm_put_wstr(q,"..",260);reject(append_path_component,{p,q});
    gm_put_str(p,"MSS",16);gm_put_str(q,"key",32);gm_put_str(q+64,"Value",32);
    assert(call(read_miles_profile,{p,q,q+64,q+128,4})==3 && gm_str(q+128)=="Val");
    assert(!call(read_miles_profile,{p,q,q+64,bad,4}));
    gm_put_str(p,"Test",32);gm_put_str(q,"test",32);
    for(auto pc:{0x7960da,0x712b4e,0x97280b,0x5bc260,0x5bc2b8,0x5bc38c,0x5bc3c4}){
        wr32(64,pc);wr16(pc,0xc085);wr8(pc+2,0x74);
        assert(!call(compare_ansi_ignore_case,{p,q}));
        wr16(pc,0);reject(compare_ansi_ignore_case,{p,q});
    }
    for(auto pc:{0x4ca14d,0x5310ae,0x631d91}){
        wr32(64,pc);wr16(pc,0xc085);
        assert(call(compare_ansi_control_strings,{p,q}) && !call(compare_ansi_control_strings,{q,q}));
    }
    wr32(64,0);reject(compare_ansi_control_strings,{p,q});
    wr8(p+8,'.');assert(call(raw_type_name,{},p)==p+8);reject(raw_type_name,{});
    assert(call(create_guid,{bad})==0x80070057 && !call(create_guid,{p}));
    assert((rd8(p+7)&0xf0)==0x40 && (rd8(p+8)&0xc0)==0x80);
    assert(call(initialize_sta,{1})==0x80070057 && !call(initialize_sta,{0}) && call(initialize_sta,{0})==1);
    call(uninitialize_sta,{});call(uninitialize_sta,{});reject(uninitialize_sta,{});
}

static void thread_test(){
    constexpr unsigned p=512,q=1024,proc=UINT32_MAX,self=proc-1;
    memset(arena+p,0xaa,25);
    call(k_InitializeCriticalSection,{p});
    assert(rd32(p+4)==UINT32_MAX && !rd32(p+12) && rd8(p+24)==0xaa);
    assert(call(initialize_critical_section_and_spin_count,{p,4096}) && !rd32(p+20));
    reject(initialize_critical_section_and_spin_count,{p,0x80000000});
    call(k_EnterCriticalSection,{p});call(k_EnterCriticalSection,{p});
    assert(critsec::owner(p)==1 && rd32(p+8)==2 && !critsec::try_take(p,2));
    tid=2;call(k_LeaveCriticalSection,{p});assert(rd32(p+8)==2);
    tid=1;call(k_LeaveCriticalSection,{p});assert(rd32(p+8)==1);
    call(k_LeaveCriticalSection,{p});
    assert(!critsec::owner(p) && rd32(p+4)==UINT32_MAX && surface_calls==5);
    // Deletion in this SDK is a no-op. Do not assume it invalidates storage.
    wr32(p,123);
    assert(!call(k_DeleteCriticalSection,{p}) && rd32(p)==123);
    assert(!call(open_guest_process_token,{proc,1,p}) && last_error==5 && rd32(p)==123);
    assert(!call(open_guest_process_token,{0,32,p}) && last_error==6 && rd32(p)==123);
    assert(!call(open_guest_process_token,{proc,32,0}) && last_error==998);
    assert(call(open_guest_process_token,{proc,32,p}));
    assert(guest_tokens.close(rd32(p)) && !guest_tokens.close(rd32(p)));
    assert(!call(duplicate_current_thread,{proc,self,proc,p,0,0,0}) && last_error==87);
    assert(call(duplicate_current_thread,{proc,self,proc,p,0,0,2}));
    assert(call(set_media_thread_priority,{rd32(p),0}) && call(set_media_thread_priority,{self,0}));
    assert(!call(set_media_thread_priority,{self,1}) && last_error==5);
    assert(!call(set_media_thread_priority,{0,0}) && last_error==6);
    const auto old=heap_alloc(4,true);
    wr32(p,old);wr32(q,old);
    assert(call(register_dll_exit_callback,{11,p,q})==11 && rd32(old)==11);
    fail_alloc=true;
    assert(!call(register_dll_exit_callback,{22,p,q}) && rd32(q)==old+4);
    fail_alloc=false;
    assert(call(register_dll_exit_callback,{22,p,q})==22 && rd32(p)!=old);
    assert(rd32(rd32(p))==11 && rd32(rd32(p)+4)==22 && rd32(q)==rd32(p)+8);
    assert(!call(register_dll_exit_callback,{22,q,q}));
    const auto table=rd32(p);
    wr32(table,table);wr32(q,table+8);
    assert(!call(register_dll_exit_callback,{33,table,q}));
    assert(heap_owns(table) && rd32(table)==table && rd32(q)==table+8);
    wr32(table+4,table+4);
    assert(!call(register_dll_exit_callback,{33,p,table+4}));
    assert(rd32(p)==table && rd32(table+4)==table+4);
    for(unsigned i=1;i<=3;++i){
        assert(!call(register_dll_exit_callback,{33,p,p+i}));
        assert(!call(register_dll_exit_callback,{33,p+i,p}));
    }
}

int main(){
    codec_test();
    midi_test();
    s5_register_registry();
    registry_test();
    system_profile_test();
    wide_registry_test();
    module_test();
    xp_test();
    thread_test();
}
