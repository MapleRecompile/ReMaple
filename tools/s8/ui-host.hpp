constexpr unsigned desktop_handle=1,WS_VISIBLE=0x10000000;
static unsigned g_main_hwnd,g_next_hwnd=100,depth,quit;
static std::set<unsigned> destroying;
static unsigned active,focus,capture;

static std::vector<unsigned> z_order,messages;
static std::map<unsigned,Msg> timers;
static auto& queue(){static std::vector<Msg> q;return q;}
static auto& classes(){static std::map<std::string,WndClass> c;return c;}
static auto& windows(){static std::map<unsigned,Window> w;return w;}
static Window *find_window(unsigned id){return windows().contains(id)?&windows().at(id):nullptr;}
std::string class_key(uint32_t,bool wide=false);
static void ensure_system_classes(){}
static void forget_window_services(unsigned){}
static void gdi_destroy_window(unsigned){}
static void win32_forget_scrollbars(unsigned){}
static unsigned current_input_thread=1;
static std::set<unsigned> live_threads{1,2,3,4};
static uint8_t g_key_state[256]{};
static bool guest_thread_exists(unsigned id){return live_threads.count(id);}
static unsigned guest_current_thread_id(){return current_input_thread;}
static void post_geometry(unsigned,Window*,bool,bool){}
static void (*g_window_shown)(unsigned);
static void window_created(unsigned h){z_order.push_back(h);}

static void sched_atomic_enter(unsigned){++depth;}
static void sched_atomic_leave(){--depth;}
static int g_cursor_x=-3,g_cursor_y=7;
static bool (*g_message_waiter)();
static unsigned host_millis(){return 123;}
static void host_note_cadence(const char*){}
static void pump_window_timers(){}
static void pump_mouse_input(X86*){}
static void gdi_present_windows(){}
static void host_pump_timers(X86*){}
static bool host_guest_yield(){return true;}
static void guest_sleep_ms(unsigned){assert(false);}
static void log_once(const char*,const char*,...){}
static void host_post_message(unsigned,unsigned,unsigned,unsigned);
static bool cancel;
static unsigned host_dispatch_to_wndproc(X86*,unsigned hwnd,unsigned msg,unsigned wp,unsigned data){
    messages.push_back(msg);
    if(msg==13){
        auto *w=find_window(hwnd);
        return put_text(data,wp,w->title_utf8,w->unicode);
    }
    if(msg==0x421)return wp+data;
    if(msg==0x81){
        assert(depth && rd32(data+4)==7);
        return !cancel;
    }
    return 0;
}
