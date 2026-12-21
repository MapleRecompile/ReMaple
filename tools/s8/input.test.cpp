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

alignas(16) static uint8_t arena[16384];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static bool gm_valid(uint32_t p,uint32_t n){return p && p<sizeof arena && n<=sizeof arena-p;}
static uint32_t arg(X86* c,unsigned i){return rd32(c->r[R_ESP]+4+4*i);}
static void set_eax(X86* c,uint32_t v){c->r[R_EAX]=v;}
static uint32_t call(void (*fn)(X86*),std::initializer_list<uint32_t> args){
    X86 cpu{};
    cpu.r[R_ESP]=64;
    unsigned p=68;
    for(auto v:args){wr32(p,v);p+=4;}
    cpu.r[R_EAX]=0xdeadbeef;
    fn(&cpu);
    assert(cpu.r[R_ESP]==64);
    return cpu.r[R_EAX];
}
#include <deque>
#include <set>
#define LOGV(...) ((void)0)
uint64_t epoch=1;
uint64_t mem_generation(){return epoch;}
struct Window {
    unsigned hwnd=0,thread=1,parent=0,owner=0,wndproc=0,hinstance=0,id=0,style=0,exstyle=0,userdata=0,show_cmd=0;
    int32_t x=0,y=0,w=800,h=600;
    bool visible=false,update_pending=false;
    std::vector<uint32_t> extra{0,0};
};
std::map<unsigned,Window>& windows(){static std::map<unsigned,Window> ws;return ws;}
Window* find_window(unsigned h){return windows().count(h)?&windows().at(h):nullptr;}
std::vector<unsigned> window_z_order(unsigned parent){
    std::vector<unsigned> v;
    for(auto& [h,w]:windows()) if(w.parent==parent)v.push_back(h);
    return v;
}
unsigned focus,thread_id=1,now,pumps,wait_result=0x102;
constexpr unsigned desktop_handle=0x20000,WS_VISIBLE=0x10000000;
uint8_t g_key_state[256],g_async_pressed[256];
int32_t g_cursor_x,g_cursor_y;
void became_visible(Window*w,bool activate){if(activate)focus=w->hwnd;}
unsigned guest_current_thread_id(){return thread_id;}
unsigned host_millis(){return now;}
uint64_t os_monotonic_ns(){return uint64_t(now)*1000000;}
const char* recomp_env(const char*){return nullptr;}
void host_note_cadence(const char*){}
void host_pump_timers(X86*){}
void pump_mouse_input(X86*){}
void gdi_present_windows(){}
void (*g_message_waiter)()=nullptr;
void sched_checkpoint(){++pumps;}
bool waited_all;
unsigned guest_wait_objects(const unsigned* h,unsigned n,bool all,unsigned timeout){
    assert(n==2 && h[0]==12 && h[1]==13 && !timeout);
    waited_all=all;
    return wait_result;
}
std::vector<unsigned> event;
unsigned guest_call(X86*,unsigned cb,unsigned h,unsigned m,unsigned w,unsigned t){
    event={cb,h,m,w,t};return 42;
}
unsigned host_dispatch_to_wndproc(X86*,unsigned h,unsigned m,unsigned w,unsigned l){
    event={h,m,w,l};return 43;
}
unsigned host_window_proc(unsigned h){return find_window(h)!=nullptr;}
unsigned host_main_window(){return 1;}
std::vector<unsigned> ime_messages;
void host_post_key_message(unsigned message,unsigned,unsigned){ime_messages.push_back(message);}
#include <span>
unsigned last_error;
void set_last_error(unsigned err){last_error=err;}
unsigned loader_image_base(){return 0x400000;}
unsigned guest_call(X86*,unsigned proc,unsigned code,unsigned msg,unsigned info){
    event={proc,code,msg,info};return 44;
}
namespace user32 {using ::desktop_handle;}
bool continue_startup;
X86 *local_message_dispatch;
void s3_unsupported_arguments(X86*){throw 1;}
#define LOGW(...) ((void)0)
unsigned g_cursor,g_main_hwnd,dc_owner,display_width=1024,display_height=768;
void win32_display_mode(unsigned *w,unsigned *h,unsigned *depth){
    *w=display_width;*h=display_height;*depth=32;
}
unsigned gdi_window_dc(unsigned hwnd){
    assert(!dc_owner && hwnd);
    dc_owner=hwnd;
    return 0x4444;
}
unsigned gdi_release_window_dc(unsigned hwnd,unsigned dc){
    if(!dc_owner || hwnd!=dc_owner || dc!=0x4444)return 0;
    dc_owner=0;
    return 1;
}
#include "input-bodies.inc"

constexpr unsigned p=512;
void keyboard(){
    using namespace locale_test;
    for(unsigned i=0;i<65536;++i)
        assert(call(lower_<true>,{i})==(i>=65 && i<=90?i+32:i));
    extended=true;
    for(unsigned v:{0xc0,0xd6,0xd8,0xde,0x391,0x3ab,0x410,0x42f})
        assert(call(lower_<true>,{v})==v+32);
    for(unsigned v:{0x8a,0xd7,0x3a2,0xffff})assert(call(lower_<true>,{v})==v);
    assert(call(lower_<true>,{0x178})==0xff);
    ++epoch;
    assert(call(lower_<true>,{0xc0})==0xc0);
    host_set_key_state(65,true);
    assert(call(u_GetAsyncKeyState,{65})==0x8001);
    host_set_key_state(65,true);
    assert(call(u_GetAsyncKeyState,{65})==0x8000);
    host_set_key_state(65,false);
    assert(!call(u_GetAsyncKeyState,{65}));
    host_set_key_state(65,true);
    host_set_key_state(65,false);
    assert(call(u_GetAsyncKeyState,{65})==1 && !call(u_GetAsyncKeyState,{256}));
    assert(call(u_MapVirtualKeyA,{65,0})==30 && call(u_MapVirtualKeyA,{30,1})==65);
    assert(!call(u_MapVirtualKeyA,{65,99}));
    auto base=loader_image_base();
    assert(!call(set_keyboard_hook,{13,0,base,0}) && last_error==87);
    unsigned hooks[]={call(set_keyboard_hook,{13,512,base,0}),call(set_keyboard_hook,{13,513,base,0})};
    assert(hooks[0] && hooks[1] && hooks[0]!=hooks[1]);
    assert(call(unhook_keyboard,{hooks[0]}));
    assert(!call(unhook_keyboard,{hooks[0]}) && last_error==1404);
    next_hooks=hooks;
    assert(call(next_keyboard_hook_proc,{0,7,256,p})==44 && event==std::vector<unsigned>({513,7,256,p}));
    assert(next_hooks.size()==2 && call(unhook_keyboard,{hooks[1]}));
    assert(!call(next_keyboard_hook_proc,{0,7,256,p}));
    next_hooks={};
}
void window_cases(){
    assert(call(get_desktop_window,{})==desktop_handle);
    continue_startup=true;
    assert(!call(in_send_message,{}));
    continue_startup=false;
    try{call(in_send_message,{});assert(false);}catch(int e){assert(e==1);}
    X86 c{};
    local_message_dispatch=&c;
    in_send_message(&c);
    assert(c.r[R_EAX]==0);
    local_message_dispatch=nullptr;
    auto& a=windows()[1];a.hwnd=1;a.x=-80;a.y=30;
    auto& b=windows()[2];b.hwnd=2;b.x=10;b.y=-5;
    for(int i:{-4,-6,-8,-12,-16,-20,-21,0,4}){
        unsigned k=i;
        assert(!call(u_SetWindowLongA,{2,k,888}));
        assert(call(u_GetWindowLongA,{2,k})==888 && call(u_SetWindowLongA,{2,k,0})==888);
    }
    b.parent=1;b.owner=1;
    assert(call(is_window,{2}) && !call(is_window,{3}));
    assert(call(top_window,{desktop_handle})==1 && call(top_window,{1})==2);
    assert(call(get_window,{1,5})==2 && call(get_window,{2,4})==1);
    b.thread=2;
    assert(call(window_thread,{2,p})==2 && rd32(p)==1);
    assert(!call(window_thread,{3,p}) && !rd32(p));
    b.thread=1;
    host_set_cursor_pos(-100,35);
    assert(call(u_GetCursorPos,{p}) && int32_t(rd32(p))==-100 && rd32(p+4)==35);
    assert(call(u_ScreenToClient,{2,p}) && int32_t(rd32(p))==-30 && rd32(p+4)==10);
    assert(call(u_ClientToScreen,{2,p}) && int32_t(rd32(p))==-100 && rd32(p+4)==35);
    assert(!call(u_ScreenToClient,{3,p}));
    assert(call(u_SetCursorPos,{119,~0u}) && call(u_GetCursorPos,{p}));
    assert(rd32(p)==119 && int32_t(rd32(p+4))==-1);
    const auto arrow=call(u_LoadCursorA,{0,32512}),hand=call(u_LoadCursorA,{0,32649});
    assert(arrow && hand && arrow!=hand && arrow==call(u_LoadCursorA,{0,32512}));
    assert(!call(u_SetCursor,{arrow}) && call(u_SetCursor,{hand})==arrow && call(u_SetCursor,{0})==hand);
    g_main_hwnd=1;
    assert(call(u_GetActiveWindow,{})==1 && call(u_GetForegroundWindow,{})==1);
    assert(call(u_SetFocus,{2})==1 && !call(u_SetFocus,{3}));
    g_main_hwnd=2;
    assert(call(u_GetActiveWindow,{})==2 && call(u_GetForegroundWindow,{})==2);
    assert(call(u_GetSystemMetrics,{0})==1024 && call(u_GetSystemMetrics,{1})==768);
    display_width=800;display_height=600;
    assert(call(u_GetSystemMetrics,{16})==800 && call(u_GetSystemMetrics,{17})==581);
    assert(call(u_GetSystemMetrics,{80})==1 && !call(u_GetSystemMetrics,{9999}));
    const auto dc=call(u_GetDC,{2});
    assert(dc && !call(u_ReleaseDC,{1,dc}) && call(u_ReleaseDC,{2,dc}));
    memset(arena+p,0xcc,65);b.update_pending=true;
    assert(call(u_BeginPaint,{2,p})==dc && !b.update_pending);
    assert(rd32(p)==dc && !rd32(p+4) && rd32(p+16)==800 && rd32(p+20)==600);
    assert(rd32(p+60)==0 && rd8(p+64)==0xcc);
    assert(!call(u_EndPaint,{2,sizeof arena-63}) && !call(u_EndPaint,{1,p}));
    assert(call(u_EndPaint,{2,p}) && !call(u_EndPaint,{2,p}) && !dc_owner);
    assert(call(u_GetWindowRect,{2,p}) && int32_t(rd32(p))==-70 && rd32(p+4)==25 &&
           rd32(p+8)==730 && rd32(p+12)==625);
    assert(call(u_GetClientRect,{2,p}) && !rd32(p) && !rd32(p+4) && rd32(p+8)==800 && rd32(p+12)==600);
    assert(!call(u_ShowWindow,{1,1}) && call(get_focus,{})==1);
    assert(!call(u_ShowWindow,{2,7}) && call(get_focus,{})==1 && b.style==0x30000000);
    assert(call(u_ShowWindow,{2,3}) && b.style==0x11000000);
    assert(call(u_ShowWindow,{2,9}) && b.style==WS_VISIBLE);
    b.update_pending=true;
    assert(call(u_UpdateWindow,{2}) && event==std::vector<unsigned>({2,15,0,0}));
    assert(call(u_PeekMessageA,{p,2,0,0,1}) && rd32(p+4)==15);
    assert(call(u_ValidateRect,{2,0}) && !call(u_PeekMessageA,{p,2,0,0,1}));
    assert(call(u_ShowWindow,{2,0}) && !b.visible && !b.style);
}
void messages(){
    now=100;
    host_post_message(1,256,65,9);
    queue().back().character_posted=true;
    thread_id=2;
    assert(!call(u_PeekMessageA,{p,0,0,0,1}));
    thread_id=1;
    assert(!call(u_PeekMessageA,{p,2,0,0,1}));
    assert(call(u_PeekMessageA,{p,1,256,256,0}) && queue().size()==1);
    assert(call(u_PeekMessageA,{p,1,256,0,1}) && queue().empty());
    assert(call(u_TranslateMessage,{p}) && queue().empty());
    wr32(p+8,66);
    assert(call(u_TranslateMessage,{p}) && queue().front().wparam=='b');
    assert(call(u_PeekMessageA,{p,0,0,0,1}) && call(u_DispatchMessageA,{p})==43);
    assert(event==std::vector<unsigned>({1,258,'b',9}));
    host_set_key_state(16,true);
    wr32(p+4,260);wr32(p+8,66);
    assert(call(u_TranslateMessage,{p}) && queue().front().message==262 && queue().front().wparam=='B');
    queue().clear();
    host_post_message(0,18,0,0);
    wr32(p,12);wr32(p+4,13);
    auto wait=[](unsigned all,unsigned mask){return call(message_wait_plain,{2,p,all,0,mask});};
    wait_result=1;
    assert(wait(1,0)==1 && waited_all);
    wait_result=0x102;
    assert(wait(0,0)==2 && !waited_all && !pumps);
    assert(call(u_PeekMessageA,{p+32,2,300,301,1}) && rd32(p+36)==18);
    assert(wait(0,3)==0x102 && pumps==1);
    mouse_input.push_back({512,0,0,0,now});
    assert(wait(0,1)==2 && wait(0,2)==0x102 && wait(1,1)==0x102);
    mouse_input.front().message=513;
    assert(wait(0,2)==2 && wait(0,1)==0x102);
    mouse_input.clear();
    now=0xfffffffc;
    assert(!call(set_timer,{3,5,1,111}));
    assert(call(set_timer,{1,5,1,111})==5);
    now=5;pump_window_timers();assert(queue().empty());
    now=6;thread_id=2;pump_window_timers();assert(queue().empty());
    thread_id=1;pump_window_timers();
    now=16;pump_window_timers();assert(queue().size()==1);
    assert(call(u_PeekMessageA,{p,1,0,0,1}) && call(u_DispatchMessageA,{p})==42);
    assert(event==std::vector<unsigned>({111,1,0x113,5,6}));
    assert(call(kill_timer,{1,5}) && !call(kill_timer,{1,5}));
    auto id=call(set_timer,{0,0,~0u,0});
    assert(id && timers.begin()->second.interval==0x7fffffff && call(kill_timer,{0,id}));
}
void composition(){
    using namespace ime_test;
    s4_register_ime();
    assert(registered.size()==16);
    auto bound=[](const char* name,unsigned words,void (*expected)(X86*)){
        auto entry=registered.at(name);
        assert(entry.fn==expected && entry.argc_stdcall==words);
        return entry.fn;
    };
    auto get_open_fn=bound("ImmGetOpenStatus",1,get_open);
    auto set_open_fn=bound("ImmSetOpenStatus",2,set_open);
    auto get_conversion_fn=bound("ImmGetConversionStatus",3,get_conversion);
    auto set_conversion_fn=bound("ImmSetConversionStatus",3,set_conversion);
    auto get_string_fn=bound("ImmGetCompositionStringA",4,get_string);
    auto set_composition_window_fn=bound("ImmSetCompositionWindow",2,set_composition_window);
    auto set_candidate_fn=bound("ImmSetCandidateWindow",2,set_candidate);
    auto get_candidate_fn=bound("ImmGetCandidateWindow",3,get_candidate);
    auto candidate_list_fn=bound("ImmGetCandidateListA",4,candidate_list);
    unsigned a=call(get_context,{1}),b=call(create_context,{});
    assert(a && b && a!=b && call(get_context,{1})==a && !call(get_context,{3}));
    assert(!call(release_context,{1,b}) && call(release_context,{1,a}));
    assert(!call(associate,{1,42}) && call(associate,{1,b})==a);
    assert(call(associate,{1,0})==b && !call(get_context,{1}));
    assert(!call(associate,{1,b}) && call(get_context,{1})==b);
    assert(call(property,{0,4})==0x20000 && !call(property,{0,1}));
    constexpr unsigned p=1024,q=1100,bad=sizeof arena-1;
    assert(!call(get_open_fn,{b}) && !call(set_open_fn,{42,1}));
    assert(call(set_open_fn,{b,1}) && call(get_open_fn,{b}));
    assert(call(set_conversion_fn,{b,11,22}) && !call(get_conversion_fn,{b,bad,q}));
    assert(call(get_conversion_fn,{b,p,q}) && rd32(p)==11 && rd32(q)==22);
    assert(!call(set_composition_window_fn,{b,bad}) && call(set_composition_window_fn,{b,p}));
    wr32(p,2);wr32(p+28,1234);
    assert(!call(set_candidate_fn,{b,bad}) && call(set_candidate_fn,{b,p}));
    assert(!call(get_candidate_fn,{b,1,q}) && call(get_candidate_fn,{b,2,q}));
    assert(!memcmp(g_mem+p,g_mem+q,32) && !call(candidate_list_fn,{b,2,q,32}));
    context(b)->result="abc";context(b)->cursor=2;
    assert(call(get_string_fn,{b,0x80,0,0})==2 && call(get_string_fn,{b,0x800,0,0})==3);
    assert(call(get_string_fn,{b,0x800,bad,3})==unsigned(-2));
    wr32(p,~0u);
    assert(call(get_string_fn,{b,0x800,p,2})==2 && rd32(p)==0xffff6261);
    assert(call(get_string_fn,{b,0,0,0})==unsigned(-1));
    const auto list=[&](unsigned out=0,unsigned bytes=0){return call(candidate_list_fn,{b,0,out,bytes});};
    s4_ime_candidates({"late"},0);
    assert(!list());
    s4_edit_ime("in",2);
    s4_ime_candidates({"a","bc"},1);
    assert(list()==40 && !call(candidate_list_fn,{a,0,0,0}) && !call(candidate_list_fn,{42,0,0,0}));
    memset(g_mem+q,0xcc,44);
    assert(!list(q,39) && !list(0,40) && !list(bad,40) && !call(candidate_list_fn,{b,1,q,40}));
    for(unsigned i=0;i<44;++i)assert(g_mem[q+i]==0xcc);
    assert(list(q,40)==40 && rd32(q)==40 && !rd32(q+4) && rd32(q+8)==2 && rd32(q+12)==1);
    assert(!rd32(q+16) && rd32(q+20)==2 && rd32(q+24)==32 && rd32(q+28)==34);
    assert(!memcmp(g_mem+q+32,"a\0bc\0\0\0",8) && rd32(q+40)==0xcccccccc);
    s4_ime_candidates({"new"},-1);
    assert(list(q,40)==32 && !rd32(q+12) && !memcmp(g_mem+q+28,"new",4));
    s4_ime_candidates({},-1);
    assert(!list());
    s4_ime_candidates({"old"},0);
    s4_edit_ime("输入",2);
    assert(!list());
    s4_ime_candidates({"candidate"},0);
    assert(!call(notify,{b,0,1}) && !call(notify,{b,0x15,3}));
    assert(call(notify,{b,0x15,1}) && context(b)->result=="输入" && !list());
    assert(ime_messages.back()==ime_end);
    s4_edit_ime("again",1);
    s4_ime_candidates({"again"},0);
    assert(call(set_open_fn,{b,0}) && !list());
    s4_ime_candidates({"stale"},0);
    assert(call(set_open_fn,{b,1}) && !list());
    s4_ime_candidates({"again"},0);
    assert(call(notify,{b,0x15,4}) && !list() && !context(b)->composing);
    assert(call(destroy_context,{b}) && !call(get_context,{1}) && !call(destroy_context,{b}));
    assert(call(destroy_context,{a}));
}
int main(){keyboard();window_cases();messages();composition();}
