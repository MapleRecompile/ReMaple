// Test only the entry checks and exception chosen for dispatch. The simulated
// dispatcher exits via a typed exception instead of starting guest unwinding.
#define GUEST_SIZE 65536u
#include "guest.h"
#include "imports.h"
#include <cassert>
#include <vector>
#include <string_view>
uint8_t arena[GUEST_SIZE];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
struct Frame;
#include "throw-types.inc"
struct {unsigned unwinding;std::vector<Catch*> catches;} state;
[[noreturn]] static void fail(const char* message){throw std::string_view(message);}
static void memory(unsigned p,unsigned n,const char* why){if(!p||!gm_valid(p,n))fail(why);}
[[noreturn]] static void dispatch(X86*,Exception *e){throw e;}
#include "throw-entry.inc"
int main(){
    X86 c{};
    c.r[R_ESP]=64;
    auto invoke=[&](unsigned object,unsigned info)->Exception*{
        wr32(68,object);wr32(72,info);
        try{throw_exception(&c);}catch(Exception *e){return e;}
        assert(false);
    };
    auto rejected=[&](unsigned obj,unsigned info,std::string_view message){
        try{delete invoke(obj,info);assert(false);}catch(std::string_view why){assert(why==message);}
    };
    rejected(0,0,"rethrow outside a catch");
    rejected(0,2048,"null exception object");
    rejected(1024,GUEST_SIZE-15,"invalid ThrowInfo");
    state.unwinding=1;
    rejected(1024,2048,"throw during exception copy or unwinding destructor terminates");
    state.unwinding=0;
    auto primary=invoke(1024,2048);
    assert(primary->object==1024 && primary->info==2048 && !primary->destroyed);
    Catch outer{nullptr,primary,0,0};
    state.catches.push_back(&outer);
    assert(invoke(0,0)==primary);
    auto nested=invoke(2048,4096);
    Catch inner{nullptr,nested,0,0};
    state.catches.push_back(&inner);
    assert(invoke(0,0)==nested);
    state.catches.pop_back();
    assert(invoke(0,0)==primary);
    state.catches.clear();
    delete primary;delete nested;
}
