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

alignas(16) static uint8_t arena[131072];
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
    return cpu.r[R_EAX];
}
#include <arpa/inet.h>
#include <charconv>
#include <cstdio>
#include "network/native-tcp.hpp"

static void gm_put_str(unsigned p,const char* str,unsigned len){
    assert(std::strlen(str)<len && gm_valid(p,len));
    std::strcpy(reinterpret_cast<char*>(arena+p),str);
}
static std::string gm_str(unsigned p,unsigned n){
    assert(gm_valid(p,n));
    auto s=reinterpret_cast<char*>(arena+p);
    return {s,strnlen(s,n)};
}
static bool win32_top_level(unsigned w){return w==7;}

static double clock_ms;
static double emscripten_get_now(){return clock_ms;}
static void tick(unsigned us){clock_ms+=us/1000.;assert(clock_ms<20000);}
struct Transport {
    int status=0,write_ready=1,sent=0,closes=0,opens=0;
    unsigned address=0,port=0;
    std::string incoming,outgoing;
};
static Transport io;
static int exchange_bytes(std::string_view op,int id,uint32_t ip,int port,const void* data,int n){
    assert(id>=0x50000000 && n>=0 && n<=65536);
    if(op=="open"){io.opens++;io.address=ip;io.port=port;return 0;}
    if(op=="close"){io.closes++;return 0;}
    if(op=="poll")return io.status>0?1+int(io.incoming.size()):io.status;
    if(op=="write")return io.write_ready;
    if(op=="send"){
        io.sent=n;
        if(!io.write_ready)return 0;
        int count=std::min(3,n);
        io.outgoing.append(static_cast<const char*>(data),count);
        return count;
    }
    assert(op=="peek" || op=="recv");
    if(io.incoming.empty())return -10035;
    auto count=std::min(size_t(n),io.incoming.size());
    std::memcpy(const_cast<void*>(data),io.incoming.data(),count);
    if(op=="recv")io.incoming.erase(0,count);
    return int(count);
}
#define usleep tick
#include "network-bodies.inc"
#undef usleep

static std::vector<unsigned> events;
static unsigned handle;
static void pump(){
    net::tcp.pump([](unsigned w,unsigned msg,unsigned h,unsigned event){
        assert(w==7 && msg==1025 && h==handle);
        events.push_back(event);
    });
}
static void error(unsigned result,unsigned expected){
    assert(result==~0u && call(net::get_last_error,{})==expected);
}
constexpr unsigned p=512,len=540,buf=1024;
static void address(unsigned ip,unsigned port){
    wr16(p,2);wr16(p+2,htons(port));wr32(p+4,htonl(ip));
}
static void begin(){
    using namespace net;
    error(call(open_socket,{2,1,6}),10093);
    assert(call(startup,{0x202,0})==10014 && call(startup,{0x101,p})==10092);
    assert(!call(startup,{0x102,p}) && rd16(p)==0x102 && rd16(p+2)==0x202);
    assert(gm_str(p+4,257)=="WinSock 2.0" && gm_str(p+261,129)=="Running");
    assert(!call(startup,{0x402,p}) && rd16(p)==0x202);
    assert(call(byte_swap_short,{0x11223344})==0x4433 && call(byte_swap_long,{0x11223344})==0x44332211);
    gm_put_str(p,"127.0.0.1",32);
    assert(call(ipv4_address,{p})==0x0100007f);
    gm_put_str(p,"256.1.2.3",32);
    assert(call(ipv4_address,{p})==~0u);
    error(call(open_socket,{1,1,6}),10047);
    error(call(open_socket,{2,2,6}),10044);
    error(call(open_socket,{2,1,17}),10043);
    handle=call(open_socket,{2,1,0});
    call(set_socket_error,{10060});
    assert(call(get_last_error,{})==10060);
    error(call(socket_ioctl,{handle,0x8004667e,0}),10014);
    error(call(socket_ioctl,{handle,0,p}),10022);
    wr32(p,1);
    assert(!call(socket_ioctl,{handle,0x8004667e,p}));
    assert(handle==0x50000000 && tcp.open_count()==1);
    assert(!call(cleanup,{}) && tcp.open_count()==1);
}
static void login(){
    using namespace net;
    error(call(async_select,{handle,0,1025,51}),10022);
    error(call(async_select,{handle,7,1025,4}),10022);
    assert(!call(async_select,{handle,7,1025,51}));
    error(call(connect_socket,{handle,p,15}),10014);
    wr16(p,1);
    error(call(connect_socket,{handle,p,16}),10047);
    address(0xc0000201,8484);
    error(call(connect_socket,{handle,p,16}),10051);
    assert(tcp.allow("127.0.0.1","8888") && tcp.allow("127.0.0.1","7575"));
    address(0xc0000201,7575);
    error(call(connect_socket,{handle,p,16}),10051);
    assert(!io.opens);
    address(0xc0000201,8484);
    error(call(connect_socket,{handle,p,16}),10035);
    assert(io.opens==1 && io.address==0x7f000001 && io.port==8888);
    error(call(connect_socket,{handle,p,16}),10037);
    pump();assert(events.empty());
    io.status=1;
    pump();pump();
    assert(events==std::vector<unsigned>({16,2}));
    error(call(connect_socket,{handle,p,16}),10056);
    wr32(len,15);
    error(call(query_peer,{handle,p,len}),10014);
    wr32(len,24);wr32(p+8,123);
    assert(!call(query_peer,{handle,p,len}) && rd32(len)==16 && rd16(p)==2);
    assert(rd32(p+4)==0x0100007f && rd16(p+2)==0xb822 && !rd32(p+8));
    error(call(query_local,{handle,p,len}),10045);
}
static void traffic(){
    using namespace net;
    for(auto fn:{receive,net::send}){
        error(call(fn,{handle,0,1,0}),10014);
        error(call(fn,{handle,buf,~0u,0}),10022);
        error(call(fn,{handle,buf,3,1}),10022);
        assert(!call(fn,{handle,0,0,0}));
    }
    events.clear();
    error(call(receive,{handle,buf,5,0}),10035);
    io.incoming="hello";
    pump();pump();
    assert(events==std::vector<unsigned>({1}));
    assert(call(receive,{handle,buf,2,2})==2 && rd16(buf)==0x6568 && io.incoming=="hello");
    pump();
    assert(events.size()==2);
    assert(call(receive,{handle,buf,8,0})==5 && !std::memcmp(arena+buf,"hello",5));
    assert(io.incoming.empty());
    io.write_ready=0;
    error(call(net::send,{handle,buf,5,0}),10035);
    pump();assert(events.size()==2);
    io.write_ready=1;
    pump();pump();assert(events==std::vector<unsigned>({1,1,2}));
    assert(call(net::send,{handle,buf,67000,0})==3 && io.sent==65536 && io.outgoing=="hel");
    assert(call(net::send,{handle,buf+3,2,0})==2 && io.outgoing=="hello");
    error(call(shutdown_socket,{handle,3}),10022);
    error(call(shutdown_socket,{handle,1}),10045);
    assert(!call(shutdown_socket,{handle,2}) && io.closes==1);
    pump();pump();
    assert(events==std::vector<unsigned>({1,1,2,32}));
    assert(!call(receive,{handle,buf,1,0}));
    assert(!call(close_socket,{handle}) && !tcp.open_count());
    error(call(close_socket,{handle}),10038);
}
static void reconnect(){
    using namespace net;
    events.clear();
    address(0x7f000001,7575);
    handle=call(open_socket,{2,1,6});
    assert(!call(async_select,{handle,7,1025,51}));
    io.status=-1;
    error(call(connect_socket,{handle,p,16}),10035);
    pump();pump();
    assert(events==std::vector<unsigned>({16u|(10061u<<16)}));
    error(call(receive,{handle,buf,2,0}),10061);
    assert(!call(close_socket,{handle}));
    handle=call(open_socket,{2,1,6});
    io.status=0;
    error(call(connect_socket,{handle,p,16}),10060);
    assert(clock_ms==10000 && !call(close_socket,{handle}));
    handle=call(open_socket,{2,1,6});
    io.status=1;
    assert(!call(connect_socket,{handle,p,16}) && io.port==7575);
    assert(!call(cleanup,{}) && tcp.open_count()==0);
    error(call(cleanup,{}),10093);
}
int main(){begin();login();traffic();reconnect();}
