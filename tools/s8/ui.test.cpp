// Window lifecycle, modal callbacks, adapter and exception branch tests.
#define GUEST_SIZE 0x01000000u
#include "guest.h"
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
static unsigned arg(X86 *c,unsigned i){return rd32(c->r[R_ESP]+4+4*i);}
static void set_eax(X86 *c,unsigned v){c->r[R_EAX]=v;}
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

uint32_t guest_call(X86*,uint32_t fn,const uint32_t *args,int n){
    if(eh::entered){
        assert(n==4 && fn==2048 && rd8(fn)==0xb8);
        assert(args[0]==1024 && args[1]==1536 && args[2]==4096 && args[3]==0);
        return call(eh::frame_handler3,{args[0],args[1],args[2],args[3]},rd32(fn+1));
    }
    assert(n==4 && (fn==error_dialog_proc || fn==startup_error_proc));
    assert(args[0]==dialog_handle && args[1]==(selection<0?wm_close:wm_command));
    return call(end_dialog,{args[0],args[2]});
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
    active=focus=capture=child;
    queue().push_back({child});timers[1]={h};
    assert(call(u_DestroyWindow,{h}) && windows().empty() && !call(u_DestroyWindow,{h}));
    assert(!active && !focus && !capture && queue().empty() && timers.empty() && z_order.empty());
    assert(!call(unregister_window_class,{atom,6}) && last_error==1411);
    assert(call(unregister_window_class,{name,7}) && classes().empty());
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
