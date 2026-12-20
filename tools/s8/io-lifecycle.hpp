// The scheduler, guest calls, resource lookup and exception dispatch are isolated.
#include <setjmp.h>
#include <mutex>
#include <strings.h>
#include "game_config.h"
static bool continue_startup=true;
constexpr unsigned ERROR_NOT_ENOUGH_MEMORY_=8,STILL_ACTIVE_=259;
static int os_strcasecmp(const char *a,const char *b){return strcasecmp(a,b);}
static std::string shell_folder_guest_path(unsigned id,bool create){
    assert(id==5 && !create);return "C:\\Docs";
}
struct GuestThread {
    unsigned id=17,handle=0,exit_code=0;
    bool is_main=false,spawned=true;
    int suspend_count=0;
    jmp_buf exit_jmp;
};
static GuestThread child,peer;
static GuestThread *running=&child;
static std::vector<GuestThread*> &threads(){static std::vector<GuestThread*> list{&child};return list;}
static GuestThread *cur_thread(){return running;}
static unsigned thread_stack_bytes(unsigned requested){return requested?requested:65536;}
static bool thread_spawn(unsigned h,unsigned bytes){assert(bytes==65536);child.handle=h;return true;}
static void run_thread_body(X86*,unsigned){std::abort();}
static std::mutex g_sched_m;
static bool g_in_sync_thread,g_exited,g_exit_jmp_valid;
static unsigned g_exit_code,g_sync_thread_handle,notified,published,raised;
static jmp_buf g_exit_jmp,g_sync_thread_jmp;
static void sched_notify_all_locked(){++notified;}
static unsigned blocked,yields;
static bool close_during_yield;
static bool guest_yield(){
    ++yields;
    if(close_during_yield)handles().erase(child.handle);
    return true;
}
static unsigned guest_block(const char *why);
static bool request_process_exit(unsigned){return false;}
static void publish_process_exit(unsigned code){published=code;}
static std::vector<unsigned> win32_return_chain(unsigned,unsigned){return {};}
static std::vector<unsigned> win32_stack_return_candidates(unsigned,unsigned,unsigned,unsigned,unsigned){return {};}
static unsigned loader_image_base(){return 0x100000;}
static unsigned loader_image_limit(){return 0x124000;}
static std::string win32_describe_pointer(unsigned){return {};}
static std::string win32_describe_cxx_throw(unsigned,unsigned,unsigned){return {};}
static bool recomp_seh_raise(X86*,unsigned code,unsigned flags,unsigned count,unsigned args){
    assert(flags==1 && count==2 && args==512);
    raised=code;return true;
}
namespace crt {
static unsigned errno_address(X86*){return 2048;}
static std::vector<unsigned> callbacks;
}
unsigned guest_call(X86*,unsigned fn,const unsigned *p,int n){
    crt::callbacks.push_back(fn);
    return n?*p:0;
}
uint32_t imports_alloc_trampoline(const char*,const char*,void(*)(X86*),uint8_t){return 0x345;}
namespace crt {
static unsigned process_exits,callbacks_at_exit;
static unsigned trampoline_desc,exit_status,closed_handle,create_result=25;
static unsigned dispatch_file(X86*,std::string,const unsigned*,unsigned);
static unsigned win32_call(X86 *c,std::string fn,const unsigned *args,unsigned count){
    if(fn=="GetStdHandle" || fn=="CreateFileA" || fn=="GetPrivateProfileStringW")
        return dispatch_file(c,fn,args,count);
    if(fn=="CreateThread"){
        assert(count==6 && args[2]==0x345);
        trampoline_desc=args[3];
        return create_result;
    }
    if(fn=="CloseHandle"){
        assert(count==1 && !closed_handle);
        closed_handle=*args;
        return 1;
    }
    if(fn=="ExitProcess"){
        assert(count==1);
        ++process_exits;callbacks_at_exit=callbacks.size();
        exit_status=*args;
        return 0;
    }
    assert(fn=="ExitThread" && count==1);
    exit_status=*args;
    return 0;
}
constexpr unsigned ENOMEM_=12;
}
int log_level(){return 0;}
