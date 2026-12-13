// Exercise actual shim bodies using a bounded synthetic guest stack and RAM.
// COM delegation is observed here, not emulated.
#include <cassert>
#include <map>
#include <string>
#include <vector>
#include <strings.h>
#include <cstdint>
#include <cstring>
#include "nls-tables.hpp"
struct X86 { uint32_t args[5]{},result=0; };
static uint8_t ram[256],g_key_state[256];
static uint32_t last_error,g_last_error;
static int g_cursor_show;
static uint32_t quit[4],posts;
static void host_post_message(uint32_t window,uint32_t msg,uint32_t w,uint32_t l){
    ++posts;
    quit[0]=window; quit[1]=msg; quit[2]=w; quit[3]=l;
}
constexpr uint32_t ERROR_ACCESS_DENIED_=5,E_POINTER=0x80004003,E_NOINTERFACE=0x80004002;
static void set_last_error(uint32_t e){last_error=e;}
static void set_eax(X86 *c,uint32_t n){c->result=n;}
static uint32_t arg(X86 *c,unsigned i){assert(i<5);return c->args[i];}
static bool gm_valid(uint32_t p,uint32_t n){return p && p<sizeof(ram) && n<=sizeof(ram)-p;}
static uint8_t *gm_ptr(uint32_t p){assert(gm_valid(p,1));return ram+p;}
static void wr8(uint32_t p,uint8_t v){*gm_ptr(p)=v;}
static uint8_t rd8(uint32_t p){return *gm_ptr(p);}
static void wr32(uint32_t p,uint32_t v){assert(gm_valid(p,4));memcpy(ram+p,&v,4);}
[[noreturn]] static void s3_unsupported_arguments(X86*){throw 1;}
struct Buffer { bool is_primary_buffer; };
static Buffer buffer{true};
static Buffer *this_buffer(X86*){return &buffer;}
static void com_ret(X86 *c,uint32_t r){set_eax(c,r);}
static unsigned delegated;
static void com_QueryInterface(X86*){++delegated;}
static uint16_t rd16(uint32_t p){return rd8(p)|(uint16_t(rd8(p+1))<<8);}
static uint32_t loader_image_base(){return 0x400000;}
static uint32_t resource_find(uint32_t kind,uint32_t id){
    if(kind==14 && id==1) return 32;
    return kind==3 && id==7 ? 80 : 0;
}
static uint32_t resource_data(uint32_t p,uint32_t* size){
    *size=p==32?20:p==80?8:0;
    return p;
}
static std::string gm_str(uint32_t p){return p?"example":"";}
namespace user32 {
struct Class {uint32_t atom;};
struct Window {uint32_t hwnd,cls; std::string title_utf8;};
static uint32_t class_key(uint32_t p){return p;}
static auto& classes(){
    static std::map<uint32_t,Class> data{{80,{1}}};
    return data;
}
static std::vector<int> window_z_order(int){return {1,2,3};}
static const Window *find_window(int id){
    static Window w[]={{1,1,"Example"},{2,2,"other"}};
    return id==3 ? nullptr : &w[id-1];
}
}
#include "contract-bodies.inc"
#include "../../backends/audio/DirectSoundBuffer8.inc"

int main(){
    X86 cpu;
    X86 *c=&cpu;
    const uint32_t inputs[]={0u,1u,0x80000000u,UINT32_MAX};
    for(uint32_t n: inputs){
        c->args[0]=n;
        k_SetLastError(c); assert(!c->result);
        k_GetLastError(c); assert(c->result==n);
        k_SetHandleCount(c); assert(c->result==n);
        k_FreeEnvironmentStrings(c); assert(c->result==1);
        k_GetCurrentProcessId(c); assert(c->result==1);
        u_GetKeyboardLayout(c); assert(c->result==0x04090409);
        posts=0; u_PostQuitMessage(c);
        assert(posts==1 && !quit[0] && quit[1]==0x12 && quit[2]==n && !quit[3]);
    }
    c->args[0]=0; u_ShowCursor(c); assert(c->result==UINT32_MAX);
    c->args[0]=1; u_ShowCursor(c); assert(c->result==0);
    u_ShowCursor(c); assert(c->result==1);
    c->args[0]=255;
    for(unsigned n=0;n<3;++n){
        c->args[1]=n;
        k_IsBadReadPtr(c); assert(c->result==(n>1));
    }
    c->args[0]=0; c->args[1]=0; k_IsBadReadPtr(c); assert(c->result==1);
    c->args[0]=1; c->args[1]=UINT32_MAX; k_IsBadReadPtr(c); assert(c->result==1);
    c->args[0]=0; c->args[1]=0;
    find_window_ansi(c); assert(c->result==2);
    c->args[1]=9; find_window_ansi(c); assert(c->result==1);
    c->args[0]=2; find_window_ansi(c); assert(!c->result);
    c->args[0]=80; find_window_ansi(c); assert(c->result==1);
    c->args[0]=loader_image_base(); c->args[1]=1;
    load_image_icon(c); assert(!c->result && last_error==1814);
    ram[34]=1; ram[36]=2;
    load_image_icon(c); assert(!c->result && last_error==1814);
    ram[36]=1;
    try { load_image_icon(c); assert(false); } catch(int e) { assert(e==1); }
    ram[50]=7;
    load_image_icon(c); assert(c->result==32);
    c->args[0]=0;
    try { load_image_icon(c); assert(false); } catch(int e) { assert(e==1); }
    ansi_page(c); assert(c->result==1252);
    default_locale(c); assert(c->result==2057);
    oem_page(c); assert(c->result==850);
    for(unsigned i=0;i<256;i++){
        c->args[0]=i;
        k_IsDBCSLeadByte(c); assert(c->result==0);
        u_GetKeyState(c); assert(c->result==0);
        g_key_state[i]=1;
        u_GetKeyState(c); assert((c->result&0x8000)!=0);
        c->args[0]=12;
        ram[12]=i;
        next_ansi_char(c); assert(c->result==12+(i!=0));
        c->args[1]=c->result;
        previous_ansi_char(c); assert(c->result==12);
    }
    c->args[0]=256; u_GetKeyState(c); assert(c->result==0);
    k_CreateToolhelp32Snapshot(c); assert(c->result==UINT32_MAX && last_error==5);
    memset(ram,0xaa,sizeof ram);
    c->args[0]=254; s_Netbios(c); assert(c->result==0x23 && ram[254]==0xaa && ram[255]==0x23);
    c->args[0]=255; s_Netbios(c); assert(c->result==0x23);
    c->args[0]=0; s_Netbios(c); assert(c->result==0x23 && ram[1]==0xaa);
    c->args[0]=UINT32_MAX; c->args[1]=252;
    is_wow64_process(c); assert(c->result==1 && !ram[252] && !ram[255] && ram[251]==0xaa);
    c->args[1]=253;
    try { is_wow64_process(c); assert(false); } catch(int e) { assert(e==1); }
    c->args[1]=32; c->args[2]=80;
    memcpy(ram+32,buffer8_iid,16);
    buffer_query_interface(c);
    assert(!delegated && c->result==E_NOINTERFACE && ram[79]==0xaa && !ram[80] && !ram[83] && ram[84]==0xaa);
    c->args[2]=254;
    buffer_query_interface(c); assert(!delegated && c->result==E_POINTER);
    c->args[2]=80; buffer.is_primary_buffer=false;
    buffer_query_interface(c); assert(delegated==1);
    buffer.is_primary_buffer=true; ram[32]^=1;
    buffer_query_interface(c); assert(delegated==2);
}
