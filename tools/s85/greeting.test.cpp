// Compile against the actual channel sleep and receive wrappers, using a
// deterministic guest clock and a byte-count-only transport.
#include <cassert>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstddef>
struct Cpu { uint32_t r[1]; };
constexpr int R_ESP=0;
Cpu main_cpu{{12}},worker{{12}};
namespace checked_opcodes {Cpu *field_main=&main_cpu;}
Cpu *current=&main_cpu;
Cpu *guest_current_context(){return current;}
unsigned elapsed,polled,forwarded,receives,polls,readyAt=20,availableError=0;
unsigned guestReturn=0x494ffc,handle=51,recvError=10035,error=12;
bool gm_valid(unsigned at,unsigned n){return at==12 && n==8;}
unsigned rd32(unsigned at){assert(at==12 || at==16);return at==12?guestReturn:handle;}
double emscripten_get_now(){return elapsed;}
void guest_sleep_ms(unsigned ms){assert(ms<=8);elapsed+=ms;}
bool s85_input_due(){return true;}
void s7_poll(){++polled;current->r[0]=99;error=15;}
unsigned get_last_error(){return error;}
void set_last_error(unsigned n){error=n;}
extern "C" void __real_s7_sleep(unsigned,unsigned){++forwarded;}
#include "handshake.hpp"
v083::NativeTcpBackend::~NativeTcpBackend()=default;
v083::SocketResult v083::NativeTcpBackend::available(uint32_t h,uint32_t &bytes){
    ++polls;
    assert(h==handle);
    bytes=elapsed>=readyAt?16:15;
    return {0,availableError};
}
v083::SocketResult receiveOriginal(
    v083::NativeTcpBackend*,uint32_t,void*,size_t,bool){
    ++receives;
    return {recvError?-1:2,recvError};
}
#include "sleep.inc"
int main(){
    v083::NativeTcpBackend tcp;
    constexpr unsigned pc=0x495019;
    auto run=[&](unsigned duration,unsigned bytes=2,bool peek=false,int offset=0){
        elapsed=polls=polled=0;
        auto before=receives;
        auto result=receiveForWait(&tcp,handle+offset,nullptr,bytes,peek);
        assert(result.error==recvError && result.value==(recvError?-1:2));
        __wrap_s7_sleep(pc,500);
        assert(elapsed==duration && receives==before+1 && current->r[0]==12 && error==12);
    };
    run(24); assert(polls==4 && polled==3);
    run(500); assert(!polls); // never accelerate twice on a single connection
    ++handle;
    run(500,1); run(500,2,true); run(500,2,false,1);
    guestReturn++; run(500); guestReturn--;
    recvError=0;run(500);recvError=10035;
    current=&worker;run(0);assert(forwarded==1);current=&main_cpu;
    availableError=10038;run(500);availableError=0;
    readyAt=501;run(500);assert(polls==63);
    readyAt=0;run(0);assert(polls==1);
    elapsed=0;__wrap_s7_sleep(pc,500);assert(elapsed==500);
}
