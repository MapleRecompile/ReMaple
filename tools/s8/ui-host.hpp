constexpr unsigned desktop_handle=1,WS_VISIBLE=0x10000000;
static unsigned g_main_hwnd,g_next_hwnd=100,depth,quit;
static std::set<unsigned> destroying;
static unsigned active,focus,capture;
struct Msg {unsigned hwnd;};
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
static unsigned guest_current_thread_id(){return 1;}
static void post_geometry(unsigned,Window*,bool,bool){}
static void (*g_window_shown)(unsigned);
static void window_created(unsigned h){z_order.push_back(h);}
static void reorder_window(unsigned,unsigned){}
static void sched_atomic_enter(unsigned){++depth;}
static void sched_atomic_leave(){--depth;}
static void host_post_message(unsigned,unsigned m,unsigned,unsigned){quit=m;}
static unsigned wide_units(const std::string &s){return s.size();}
static unsigned put_text(unsigned p,unsigned n,const std::string &s,bool wide){
    return wide?gm_put_wstr(p,s,n):gm_put_str(p,s.c_str(),n);
}
static bool cancel;
static unsigned host_dispatch_to_wndproc(X86*,unsigned,unsigned msg,unsigned,unsigned data){
    messages.push_back(msg);
    if(msg==0x81){
        assert(depth && rd32(data+4)==7);
        return !cancel;
    }
    return 0;
}
