// Window lifecycle, modal callbacks, adapter and exception branch tests.
#define GUEST_SIZE 0x01000000u
#include "guest.h"
#include "imports.h"
#include <algorithm>
#include <cassert>
#include <cstddef>
#include <cstdio>
#include <map>
#include <set>
#include <vector>
#include <array>
namespace gdi {struct Surface {};}
alignas(16) static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static unsigned last_error;
static void set_last_error(unsigned e){last_error=e;}
static unsigned call(void(*fn)(X86*),std::initializer_list<unsigned> args,unsigned eax=0){
    X86 cpu{};
    cpu.r[R_ESP]=64;
    cpu.r[R_EAX]=eax;
    memset(arena+68,0,64);
    unsigned p=68;
    for(auto a:args){wr32(p,a);p+=4;}
    fn(&cpu);
    return cpu.r[R_EAX];
}
struct Rejected{};
[[noreturn]] static void s3_unsupported_arguments(X86*){throw Rejected{};}
static bool busy;
static unsigned heap_alloc(unsigned size,bool clear){
    assert(!busy && clear && size<=64);busy=true;memset(arena+256,0,size);return 256;
}
static void heap_free(unsigned p){assert(busy && p==256);busy=false;}
static unsigned resource_find(unsigned type,unsigned id){assert(type==5);return id;}
static unsigned resource_data(unsigned id,unsigned *size){
    *size=64;memset(arena+512,0,64);wr16(520,id==0x73?2:1);gm_put_wstr(534,"Example",20);return 512;
}
static int selection;
static int s4_show_guest_dialog(std::string title,std::string text,bool){
    assert(title=="Example" && text=="Message");return selection;
}
#undef LOGW
#undef LOGV
#define LOGV(...) ((void)0)
#define LOGW(...) ((void)0)
#include "ui-bodies.inc"

static int allocated=-1, releases, attempts, stops, submitted;
static std::vector<int16_t> tone;
int32_t dx_alloc_audio_channel(){++attempts;return allocated;}
void dx_free_audio_channel(int32_t ch){assert(ch==7&&stops==releases+1);++releases;}
void host_audio_stop(int32_t ch){assert(ch==7);++stops;}
void host_audio_play(const HostAudioPlay *p){
    assert(p->channel==7&&p->channels==1&&p->bits==16&&p->bytes==4800&&p->sample_rate==24000);
    assert(!p->loop&&!p->start_offset&&!p->pan&&!p->volume);
    auto samples=static_cast<const int16_t*>(p->pcm);
    tone.assign(samples,samples+2400);
    assert(!tone.front()&&!tone.back());
    assert(*std::max_element(tone.begin(),tone.end())>4000);
    assert(*std::min_element(tone.begin(),tone.end())<-4000);
    ++submitted;
}

static std::vector<unsigned> enumerated;
static unsigned erase_during_enum;
uint32_t guest_call(X86 *cpu,uint32_t fn,const uint32_t *args,int n){
    if(fn==0x3344){
        assert(n==2 && user32::find_window(args[0]));
        enumerated.push_back(args[0]);
        if(erase_during_enum){
            assert(user32::destroy_window(cpu,erase_during_enum));
            erase_during_enum=0;
        }
        return args[1];
    }
    if(eh::entered){
        assert(n==4 && fn==2048 && rd8(fn)==0xb8);
        assert(args[0]==1024 && args[1]==1536 && args[2]==4096 && args[3]==0);
        return call(eh::frame_handler3,{args[0],args[1],args[2],args[3]},rd32(fn+1));
    }
    assert(n==4 && (fn==error_dialog_proc || fn==startup_error_proc));
    assert(args[0]==dialog_handle && args[1]==(selection<0?wm_close:wm_command));
    return call(end_dialog,{args[0],args[2]});
}

static unsigned invoke(const char *api,std::initializer_list<unsigned> args){
    using namespace user32;
    if(strcmp(api,"RegisterClassA"))assert(std::count(std::begin(media_user32),std::end(media_user32),api)==1);
    for(auto &entry:ui_entries)if(!strcmp(entry.name,api)){
        assert(entry.argc_stdcall==args.size());
        X86 c{};
        c.r[R_ESP]=4096;
        wr32(4096,0x445566);
        unsigned p=4100;
        for(auto x:args){wr32(p,x);p+=4;}
        wr32(p,0x123456);
        entry.fn(&c);
        assert(c.r[R_ESP]==4096 && rd32(4096)==0x445566 && rd32(p)==0x123456);
        p=4100;
        for(auto x:args){assert(rd32(p)==x);p+=4;}
        return c.r[R_EAX];
    }
    std::abort();
}

static void window_test(){
    using namespace user32;
    constexpr unsigned name=0x10000,wc=512,text=1024,buf=1536;
    gm_put_str(name,"Example",16);gm_put_str(text,"Title",16);
    assert(!call(u_CreateWindowExA,{0,name,text}) && last_error==1407 && !depth);
    wr32(wc+8,123);wr32(wc+20,7);wr32(wc+40,name);
    auto atom=call(u_RegisterClassExA,{wc});
    assert(atom && classes().at("example").atom==atom && classes().size()==2);
    cancel=true;
    assert(!call(u_CreateWindowExA,{0,atom,text,0,0,0,10,10,0,0,7}) && windows().empty());
    cancel=false;
    auto h=call(u_CreateWindowExA,{0,name,text,0,1,2,800,600,0,0,7});
    assert(h && !busy && !depth && g_main_hwnd==h && windows().at(h).w==800);
    assert(!call(unregister_window_class,{name,7}) && last_error==1412);
    assert(call(u_SetWindowPos,{h,0,30,40,5,6,0x45}));
    auto &w=windows().at(h);
    assert(w.visible && w.x==30 && w.y==40 && w.w==800 && w.update_pending && messages.back()==0x47);
    assert(call(u_SetWindowPos,{h,0,0,0,20,10,0x86}) && !w.visible && w.x==30 && w.w==20);
    assert(call(u_DefWindowProcA,{h,14})==5);
    assert(call(u_DefWindowProcA,{h,13,4,buf})==3 && gm_str(buf)=="Tit");
    call(u_DefWindowProcA,{h,15});assert(!w.update_pending);
    auto child=call(u_CreateWindowExA,{0,atom,text,0x40000000,0,0,4,4,h,5,7});
    assert(windows().at(child).parent==h);
    assert(!invoke("MessageBeep",{0})&&last_error==21&&!attempts);
    guest_beep::submit=guest_beep::play;
    assert(!invoke("MessageBeep",{0})&&last_error==21&&attempts==1&&!submitted);
    allocated=7;
    last_error=123;
    assert(invoke("MessageBeep",{0})==1&&last_error==123);
    auto fallback=tone;
    std::set<std::vector<int16_t>> alerts;
    for(unsigned type:{0x10,0x20,0x30,0x40}){
        assert(invoke("MessageBeep",{type})==1&&tone!=fallback);
        assert(alerts.insert(tone).second);
    }
    assert(invoke("MessageBeep",{0xffffffff})==1&&tone==fallback);
    assert(attempts==2&&submitted==6);
    guest_beep::close();
    guest_beep::close();
    assert(stops==1&&releases==1&&guest_beep::channel==-1);
    assert(!invoke("MessageBeep",{0})&&attempts==2);
    assert(invoke("GetDoubleClickTime",{})==500);
    assert(invoke("GetWindowTextLengthA",{h})==5 && invoke("GetWindowTextLengthW",{h})==5);
    wr8(buf+4,0xcc);
    assert(invoke("GetWindowTextA",{h,buf,4})==3 && gm_str(buf)=="Tit" && rd8(buf+4)==0xcc);
    assert(!invoke("GetWindowTextA",{h,GUEST_SIZE-1,2}) && last_error==87);
    w.title_utf8="aΩ😀";
    assert(invoke("GetWindowTextLengthA",{h})==7 && invoke("GetWindowTextLengthW",{h})==4);
    assert(!invoke("GetWindowTextLengthW",{999}) && last_error==1400);
    assert(invoke("GetDlgItem",{h,5})==child && !invoke("GetDlgItem",{child,5}) && last_error==1421);
    assert(invoke("SendDlgItemMessageA",{h,5,0x421,18,24})==42);
    assert(!invoke("SendDlgItemMessageA",{h,6,0x421,1,2}) && last_error==1421);
    assert(invoke("SendMessageA",{child,0x421,7,9})==16);
    windows().at(child).unicode=true;
    assert(invoke("SendMessageA",{child,13,7,buf})==5 && gm_str(buf)=="Title" && !busy);
    assert(!invoke("EnableWindow",{child,0}) && !invoke("IsWindowEnabled",{child}));
    assert(windows().at(child).style&0x08000000);
    assert(invoke("EnableWindow",{child,1}) && invoke("IsWindowEnabled",{child}));
    assert(!invoke("IsWindowEnabled",{999}) && !invoke("IsWindowVisible",{999}));
    assert(call(u_SetWindowPos,{child,0,0,0,0,0,0x47}) && !invoke("IsWindowVisible",{child}));
    assert(call(u_SetWindowPos,{h,0,0,0,0,0,0x47}) && invoke("IsWindowVisible",{child}));
    w.update_pending=false;
    assert(invoke("MoveWindow",{h,-7u,8,32,24,0}) && w.x==-7 && w.y==8 && w.w==32 && !w.update_pending);
    assert(invoke("MoveWindow",{h,2,3,33,25,1}) && w.update_pending && messages.back()==0x47);
    assert(!invoke("MoveWindow",{999,0,0,1,1,0}) && last_error==1400);
    assert(invoke("SystemParametersInfoA",{48,0,buf,0}) && rd32(buf+8)==33 && rd32(buf+12)==25);
    assert(!invoke("SystemParametersInfoA",{0,0,buf,0}));
    auto sibling=call(u_CreateWindowExA,{0,atom,text,0,0,0,5,6,0,0,7});
    assert(sibling && window_z_order(0).back()==sibling);
    assert(invoke("BringWindowToTop",{h}) && window_z_order(0).back()==h);
    assert(!invoke("BringWindowToTop",{999}) && last_error==1400);
    assert(invoke("SetForegroundWindow",{sibling}) && invoke("GetForegroundWindow",{})==sibling);
    assert(!invoke("SetForegroundWindow",{999}) && invoke("GetActiveWindow",{})==sibling);
    focus=h;
    assert(invoke("SetFocus",{child})==h && focus==child && invoke("SetFocus",{999})==child && focus==child);
    auto attach=[](unsigned a,unsigned b,unsigned on){return invoke("AttachThreadInput",{a,b,on});};
    windows().at(sibling).thread=2;
    windows().at(h).thread=3;
    g_key_state[42]=128;
    assert(!attach(1,1,1) && last_error==87);
    assert(!attach(1,0,1) && !attach(1,4,1) && !attach(1,5,1));
    assert(!invoke("SetFocus",{sibling}) && focus==child && g_key_state[42]);
    assert(attach(1,2,1) && !g_key_state[42]);
    assert(invoke("SetFocus",{sibling})==child && invoke("GetFocus",{})==sibling);
    current_input_thread=3;
    assert(!invoke("GetFocus",{}) && !invoke("SetFocus",{0}) && focus==sibling);
    assert(attach(2,3,1) && invoke("GetFocus",{})==sibling);
    assert(invoke("SetFocus",{child})==sibling && invoke("GetFocus",{})==child);
    g_key_state[42]=128;
    assert(attach(2,1,0) && !g_key_state[42] && !invoke("GetFocus",{}));
    assert(!attach(1,2,0) && attach(1,2,1));
    live_threads.erase(2);
    assert(!invoke("GetFocus",{}) && input_edges.empty());
    live_threads.insert(2);
    current_input_thread=1;
    windows().at(sibling).thread=windows().at(h).thread=1;
    assert(invoke("GetFocus",{})==child);
    assert(!invoke("EnumThreadWindows",{1,0x3344,0}) && enumerated==std::vector<unsigned>{h});
    enumerated.clear();
    erase_during_enum=sibling;
    assert(invoke("EnumThreadWindows",{1,0x3344,1}) && enumerated==std::vector<unsigned>{h});
    assert(!erase_during_enum && !find_window(sibling));
    queue().clear();
    assert(!invoke("PostMessageW",{h,13,1,buf}) && last_error==1159);
    assert(!invoke("PostMessageA",{999,0x420,0,0}) && last_error==1400);
    assert(invoke("PostMessageA",{child,0x420,3,4}) && invoke("PostMessageW",{h,0x421,5,6}));
    assert(invoke("GetMessageA",{buf,h,0x421,0x421})==1 && rd32(buf)==h && rd32(buf+8)==5);
    assert(invoke("GetMessageA",{buf,0,0,0})==1 && rd32(buf)==child && rd32(buf+12)==4);
    assert(invoke("GetMessageA",{buf,999,0,0})==~0u && last_error==1400);
    assert(invoke("PostMessageA",{0,18,39,0}) && !invoke("GetMessageA",{buf,h,44,45}) && rd32(buf+8)==39);
    assert(invoke("GetMessageA",{buf,h,15,15})==1 && rd32(buf+4)==15);
    w.update_pending=false;
    assert(invoke("GetMessageA",{buf,h,18,18})==~0u);
    gm_put_str(buf,"aBc",8);wr8(buf+4,0xe9);
    assert(invoke("CharUpperBuffA",{buf,5})==5 && gm_str(buf)=="ABC" && rd8(buf+4)==0xc9);
    assert(invoke("CharUpperBuffA",{GUEST_SIZE-1,3})==1);
    gm_put_str(buf,"%s %04x %d %%",32);
    wr32(buf+64,text);wr32(buf+68,42);wr32(buf+72,-7u);
    assert(invoke("wvsprintfA",{buf+128,buf,buf+64})==15 && gm_str(buf+128)=="Title 002a -7 %");
    gm_put_wstr(name+128,"Example",32);
    assert(!invoke("UnregisterClassW",{name+128,7}) && last_error==1412);
    active=focus=capture=child;
    queue().push_back({child});timers[1]={h};
    assert(call(u_DestroyWindow,{h}) && windows().empty() && !call(u_DestroyWindow,{h}));
    assert(!active && !focus && !capture && queue().empty() && timers.empty() && z_order.empty());
    assert(!call(unregister_window_class,{atom,6}) && last_error==1411);
    assert(call(unregister_window_class,{name,7}) && classes().empty());
    wr32(wc+4,123);wr32(wc+16,7);wr32(wc+36,name);
    assert(invoke("RegisterClassA",{wc}) && classes().size()==2);
    assert(invoke("UnregisterClassW",{name+128,7}) && classes().empty());
    assert(!invoke("UnregisterClassW",{name+128,7}));
}
static void dialogs(){
    wr32(error_dialog_object,1024);wr32(startup_error_object,1024);
    wr32(1028,1536);gm_put_str(1536,"Message",16);
    assert(!call(end_dialog,{dialog_handle,22}));
    selection=2;
    assert(call(dialog_box,{0,error_template,0,error_dialog_proc,0})==2 && !modal_active);
    selection=-1;
    assert(!call(dialog_box,{0,startup_error_template,0,startup_error_proc,0}) && modal_ended);
    selection=-2;
    assert(call(dialog_box,{0,error_template,0,error_dialog_proc,0})==UINT32_MAX && last_error==31);
}
static void exception_test(){
    constexpr unsigned rec=1024,reg=1536,stub=2048,info=3072;
    wr32(reg+4,stub);wr8(stub,0xb8);wr32(stub+1,info);wr32(info,0x19930522);
    try {call(eh::frame_handler3,{rec,reg,4096,0},0);assert(false);}catch(const Rejected&){}
    X86 cpu{};
    eh::SehDispatch d{&cpu,0,rec,4096,0};
    memset(arena+rec,0,80);
    assert(eh::call_handler(&cpu,reg,&d)==1 && !eh::entered && !eh::unwound);
    wr32(rec+4,2);
    assert(eh::call_handler(&cpu,reg,&d)==1 && !eh::entered && eh::unwound==reg);
    wr32(rec+4,0);wr32(rec,0xe06d7363);wr32(rec+16,3);
    wr32(rec+20,0x19930520);wr32(rec+24,4096);wr32(rec+28,8192);
    call(eh::frame_handler3,{rec,reg,4096,0},info);
    assert(eh::dispatched==4096);
}
int main(){
    window_test();
    dialogs();
    exception_test();
    memset(arena+1024,0xad,641);
    assert(call(get_adapters_info,{1024,0})==87);
    wr32(512,639);
    assert(call(get_adapters_info,{1024,512})==232 && !rd32(512) && rd8(1024)==0xad);
    wr32(512,640);
    assert(call(get_adapters_info,{1024,512})==232 && !rd32(512) && rd8(1664)==0xad);
    for(unsigned i=1024;i<1664;i++)assert(!rd8(i));
}
