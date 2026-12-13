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
enum ComIface {IF_D3DSURFACE9,IF_D3DTEXTURE9,IF_D3DCUBETEXTURE9,IF_D3DDEVICE9,IF_COUNT};
enum Kind {K_D3D9TEXTURE,K_D3D9SURFACE,K_D3D9VB,K_D3D9IB};
constexpr unsigned INVALID=0x8876086cu,UNAVAILABLE=0x8876086au,D3DERR_INVALIDCALL=INVALID;
constexpr unsigned D3D_OK9=0,E_OUTOFMEMORY=0x8007000eu;
struct ComObj {
    unsigned id=0,kind=K_D3D9SURFACE,width=16,height=8,bpp=16,pitch=32,rmask=23;
    unsigned stage=0,pixels=0,lock_count=0,lock_lo=0,lock_hi=0,d3d_usage=0;
    unsigned back_obj=0,caps=0,front_obj=0,pal_flags=0,refs=1,render_target=0,palette_obj=0;
    bool in_scene=false;
    std::vector<unsigned> surfaces;
    std::vector<uint8_t> blob=std::vector<uint8_t>(256,1);
};
static ComObj objects[5];
static ComObj *com_get(unsigned id){return id && id<5?objects+id:nullptr;}
static ComObj *com_this_arg(X86 *c){return com_get(arg(c,0));}
static ComObj *this_device9(X86 *c){return arg(c,0)==1?objects+1:nullptr;}
static void com_ret(X86 *c,unsigned n){set_eax(c,n);}
static void com_out_ptr(unsigned p,unsigned v){wr32(p,v);}
static void com_addref(ComObj *o){++o->refs;}
static void com_release(ComObj *o){--o->refs;}
static bool no_view;
static unsigned d9_api_view(ComObj *o,ComIface iface){assert(iface==IF_D3DSURFACE9);return no_view?0:o->id;}
struct ComMethod {void (*fn)(X86*);};
static const ComMethod *d9_api_method(ComIface,const char*);
static void log_once(const char*,const char*,...){}
#define LOGW(...) log_once("",__VA_ARGS__)
#define recomp_env(key) nullptr
namespace recomp_ab {constexpr unsigned MIRRORS=0;static bool old(unsigned){return false;}}
static auto gm_ptr(unsigned p){assert(gm_valid(p,1));return arena+p;}
static unsigned mem_generation(){return 1;}
static unsigned cursor=1024,flushes;
static unsigned heap_alloc(unsigned size,bool,unsigned){if(!gm_valid(cursor,size))return 0;cursor+=size;return cursor-size;}
static void heap_free(unsigned){}
static bool keeps_stage(ComObj*){return false;}
static void drop_stage(ComObj *o){o->stage=0;}
static void s7_flush_triangles(){++flushes;}
static std::vector<unsigned> changes;
static void gpu_before_lock(ComObj *o){changes.push_back(10+o->id);}
static void d9_raster_invalidate(unsigned id){changes.push_back(20+id);}
static void gpu_after_unlock(ComObj *o,unsigned lo,unsigned hi){
    assert(lo==0 && hi==o->blob.size());changes.push_back(30+o->id);
}
struct D9Pipeline {
    unsigned rs[256]{},count=0,transform_set=0;
    bool rs_set[256]{};
    float transform[32][16]{};
    void states_changed(){++count;}
};
static D9Pipeline pipe9;
static D9Pipeline& d9_pipeline(unsigned id){assert(id==1);return pipe9;}
static D9Pipeline& fixed_state(unsigned id){return d9_pipeline(id);}
static ComObj *device_backbuffer(ComObj*){return objects+3;}
static uint8_t *resource_bytes(ComObj *s){return s?s->blob.data():nullptr;}
static bool gpu;
static bool gpu_on(){return gpu;}
static bool gm_fits(unsigned p,unsigned n){return gm_valid(p,n);}
struct HostD9Target {};
static HostD9Target gpu_target(ComObj*){return {};}
static void target_viewport(ComObj*,HostD9Target,int32_t*){}
static void host_d9_clear(HostD9Target*,int32_t*,unsigned count,int32_t *r,unsigned flags,unsigned color,float z,unsigned stencil){
    assert(count==1 && r[2]==16 && flags==3 && color==42 && z==1 && stencil==5);
    changes.push_back(41);
}
static void gpu_target_drawn(ComObj*,unsigned color,unsigned depth){assert(color && depth);changes.push_back(42);}
static bool d9_raster_clear(ComObj*,ComObj *s,unsigned n,unsigned,unsigned flags,unsigned color,float z,unsigned){
    assert(s==objects+3 && flags==1 && color==99 && z==1);changes.push_back(43);return !n;
}
static void gpu_sync(ComObj *s){assert(s==objects+3);changes.push_back(50);}
static void ddraw_external_present_begin(){changes.push_back(51);}
static void ddraw_external_present_end(){changes.push_back(54);}
static void host_present(uint8_t *src,int w,int h,int bpp,void*,int pitch){
    assert(w==16 && h==8 && pitch==32);
    if(gpu)assert(!src && bpp==32);
    else assert(src==objects[3].blob.data() && bpp==16);
    changes.push_back(52);
}
static void host_d9_present(unsigned id,unsigned w,unsigned h){assert(id==3 && w==16 && h==8);changes.push_back(53);}
#include "graphics-bodies.inc"
static const ComMethod *d9_api_method(ComIface iface,const char *name){
    using Key=std::pair<ComIface,std::string>;
    static const std::map<Key,ComMethod> methods={
#define ROUTE(iface,prefix,n) {{iface,#n},{prefix##_##n}}
        ROUTE(IF_D3DSURFACE9,Surf,LockRect),ROUTE(IF_D3DSURFACE9,Surf,UnlockRect),
        ROUTE(IF_D3DTEXTURE9,Tex,AddDirtyRect),ROUTE(IF_D3DTEXTURE9,Tex,GetSurfaceLevel),
        ROUTE(IF_D3DDEVICE9,Dev,SetRenderState),ROUTE(IF_D3DDEVICE9,Dev,SetTransform),
        ROUTE(IF_D3DDEVICE9,Dev,Clear),ROUTE(IF_D3DDEVICE9,Dev,Present),
        ROUTE(IF_D3DDEVICE9,Dev,BeginScene),ROUTE(IF_D3DDEVICE9,Dev,EndScene),
        ROUTE(IF_D3DDEVICE9,Dev,TestCooperativeLevel)
#undef ROUTE
    };
    return &methods.at({iface,name});
}
static uint32_t call(void (*fn)(X86*),std::initializer_list<uint32_t> args){
    X86 cpu{};
    cpu.r[R_ESP]=64;
    unsigned p=68;
    for(auto v:args){wr32(p,v);p+=4;}
    cpu.r[R_EAX]=0xdeadbeef;
    fn(&cpu);
    return cpu.r[R_EAX];
}
static void expect(std::initializer_list<unsigned> seq){
    assert(changes==std::vector<unsigned>(seq));
    changes.clear();
}
static void rect(unsigned x,unsigned y,unsigned r,unsigned b){
    wr32(256,x);wr32(260,y);wr32(264,r);wr32(268,b);
}
static void surfaces(){
    auto &t=objects[2],&s=objects[3];
    t.kind=K_D3D9TEXTURE;
    t.surfaces={3,4};
    assert(call(IF_D3DTEXTURE8_GetSurfaceLevel,{2,2,128})==INVALID);
    no_view=true;
    assert(call(IF_D3DTEXTURE8_GetSurfaceLevel,{2,0,128})==E_OUTOFMEMORY && s.refs==1);
    no_view=false;
    assert(!call(IF_D3DTEXTURE8_GetSurfaceLevel,{2,0,128}) && rd32(128)==3 && s.refs==2 && s.front_obj==2);
    rect(2,3,12,7);
    assert(!call(IF_D3DSURFACE8_LockRect,{3,128,256,0}));
    assert(flushes==1 && rd32(128)==32 && rd32(132)==s.pixels+100);
    wr16(rd32(132),0xabcd);
    assert(!call(IF_D3DSURFACE8_LockRect,{3,128,0,0}) && rd32(132)==s.pixels);
    assert(!call(IF_D3DSURFACE8_UnlockRect,{3}) && s.lock_count==1);
    expect({13});
    assert(!call(IF_D3DSURFACE8_UnlockRect,{3}) && !s.pixels && s.stage);
    expect({23,33});
    assert(rd16(s.stage+100)==0xabcd);
    assert(!call(IF_D3DTEXTURE8_AddDirtyRect,{2,256}));
    expect({13,23,33,14,24,34});
    assert(!call(IF_D3DTEXTURE8_AddDirtyRect,{2,0}));
    expect({13,23,33,14,24,34});
    assert(!call(IF_D3DSURFACE8_LockRect,{3,128,256,0}) && rd16(rd32(132))==0xabcd);
    assert(!call(IF_D3DSURFACE8_UnlockRect,{3}));
    expect({13,23,33});
    s4_release_surface_stage();
    assert(!s.stage && s.blob[100]==0xcd && s.blob[101]==0xab);
    for(unsigned left:{2u,3u,UINT32_MAX}){
        rect(left,0,2,8);
        assert(call(IF_D3DTEXTURE8_AddDirtyRect,{2,256})==INVALID);
        assert(call(IF_D3DSURFACE8_LockRect,{3,128,256,0})==INVALID);
    }
    rect(0,0,17,8);
    assert(call(IF_D3DTEXTURE8_AddDirtyRect,{2,256})==INVALID);
    assert(call(IF_D3DTEXTURE8_AddDirtyRect,{2,sizeof arena-8})==INVALID);
    assert(call(IF_D3DTEXTURE8_AddDirtyRect,{3,0})==INVALID);
    t.caps=1;
    assert(call(IF_D3DTEXTURE8_AddDirtyRect,{2,0})==INVALID);
    t.caps=0;
    expect({});
    t.surfaces.clear(); t.back_obj=3;
    assert(!call(IF_D3DTEXTURE8_AddDirtyRect,{2,0}));
    expect({13,23,33});
    s.rmask=0x31545844;
    rect(1,0,8,8);
    assert(call(IF_D3DSURFACE8_LockRect,{3,128,256,0})==INVALID);
    rect(4,4,16,8);
    assert(!call(IF_D3DSURFACE8_LockRect,{3,128,256,0}) && rd32(132)==s.pixels+40);
    assert(!call(IF_D3DSURFACE8_UnlockRect,{3}));
    s4_release_surface_stage();
    s.rmask=23;
    expect({13,23,33});
}
static void frames(){
    assert(call(IF_D3DDEVICE8_TestCooperativeLevel,{0})==INVALID);
    assert(!call(IF_D3DDEVICE8_TestCooperativeLevel,{1}));
    assert(call(IF_D3DDEVICE8_BeginScene,{0})==INVALID);
    assert(!call(IF_D3DDEVICE8_BeginScene,{1}) && objects[1].in_scene);
    assert(call(IF_D3DDEVICE8_EndScene,{0})==INVALID && objects[1].in_scene);
    assert(!call(IF_D3DDEVICE8_EndScene,{1}) && !objects[1].in_scene);
    for(unsigned x:{0u,0u,55u})assert(!call(IF_D3DDEVICE8_SetRenderState,{1,255,x}));
    assert(!call(IF_D3DDEVICE8_SetRenderState,{1,256,1}) && pipe9.count==2 && pipe9.rs[255]==55);
    for(unsigned i=0;i<16;++i)wr32(512+4*i,std::bit_cast<unsigned>(float(i)));
    assert(!call(IF_D3DDEVICE8_SetTransform,{1,259,512}) && pipe9.transform_set==(1u<<27));
    for(unsigned i=0;i<16;++i)assert(pipe9.transform[27][i]==i);
    assert(!call(IF_D3DDEVICE8_SetTransform,{1,260,512}) && pipe9.transform_set==(1u<<27));
    assert(!call(IF_D3DDEVICE8_Clear,{1,0,0,1,99,0x3f800000,0}));
    assert(call(IF_D3DDEVICE8_Clear,{1,1,0,1,99,0x3f800000,0})==INVALID);
    assert(!call(IF_D3DDEVICE8_Present,{1,0,0,0,0}));
    expect({43,43,51,52,54});
    gpu=true;
    assert(!call(IF_D3DDEVICE8_Clear,{1,1,256,3,42,0x3f800000,5}));
    assert(!call(IF_D3DDEVICE8_Present,{1,0,0,0,0}));
    expect({41,42,50,51,52,53,54});
}
int main(){
    for(unsigned i=1;i<5;++i)objects[i].id=i;
    surfaces();frames();
}
