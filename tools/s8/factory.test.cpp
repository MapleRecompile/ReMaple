#define GUEST_SIZE 65536u
#include "guest.h"
#include <algorithm>
#include <array>
#include <cassert>
#include <map>
#include <memory>
#include <vector>

alignas(16) static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static unsigned arg(X86 *c,unsigned i){return rd32(c->r[R_ESP]+4+4*i);}
static void set_eax(X86 *c,unsigned v){c->r[R_EAX]=v;}
static bool gm_fits(unsigned p,unsigned n){return gm_valid(p,n);}
static unsigned logs;
#undef LOGV
#define LOGV(...) ((void)0)
#define log_once(...) (++logs)
constexpr unsigned INVALID=0x8876086cu,UNAVAILABLE=0x8876086au,D3DERR_INVALIDCALL=INVALID;
constexpr unsigned E_OUTOFMEMORY=0x8007000e,D3D_OK9=0,USAGE_RENDERTARGET=1,USAGE_DEPTHSTENCIL=2;
#include "factory-bodies.inc"

static const ComMethod *d9_api_method(ComIface iface,const char *name){
    using Key=std::pair<ComIface,std::string>;
    static const std::map<Key,ComMethod> methods={
        {{IF_D3D9,"CreateDevice"},{fake_device}},
        {{IF_D3D9,"GetAdapterModeCount"},{D9_GetAdapterModeCount}},
        {{IF_D3D9,"EnumAdapterModes"},{D9_EnumAdapterModes}},
        {{IF_D3D9,"GetAdapterDisplayMode"},{D9_GetAdapterDisplayMode}},
        {{IF_D3D9,"GetDeviceCaps"},{D9_GetDeviceCaps}},
        {{IF_D3DDEVICE9,"GetDeviceCaps"},{Dev_GetDeviceCaps}},
        {{IF_D3DDEVICE9,"GetDirect3D"},{Dev_GetDirect3D}},
        {{IF_D3DDEVICE9,"CreateVertexBuffer"},{Dev_CreateVertexBuffer}},
        {{IF_D3DDEVICE9,"CreateTexture"},{Dev_CreateTexture}},
    };
    return &methods.at({iface,name});
}
static unsigned call(void (*fn)(X86*),std::initializer_list<unsigned> args){
    X86 c{};
    c.r[R_ESP]=64;
    c.r[R_EAX]=123456;
    unsigned p=68;
    for(auto a:args){wr32(p,a);p+=4;}
    fn(&c);
    return c.r[R_EAX];
}

int main(){
    constexpr unsigned out=512,p=1024,bad=GUEST_SIZE-1;
    no_view=true;
    assert(!call(D8_Create,{220}) && !objects[1].refs);
    no_view=false;
    auto id=call(D8_Create,{220});
    assert(id && objects[id].d3d_version==8);
    assert(!call(IF_D3D8_GetAdapterModeCount,{id,1}));
    auto modes=call(IF_D3D8_GetAdapterModeCount,{id,0});
    assert(modes==34);
    for(unsigned i=0;i<modes;i++){
        assert(!call(IF_D3D8_EnumAdapterModes,{id,0,i,out}));
        assert(rd32(out+8)==60 && rd32(out+12)==(i<17?23:22));
        if(i%17==1)assert(rd32(out)==800 && rd32(out+4)==600);
    }
    assert(call(IF_D3D8_EnumAdapterModes,{id,0,modes,out})==INVALID);
    assert(call(IF_D3D8_GetAdapterDisplayMode,{id,0,bad})==INVALID);
    assert(!call(IF_D3D8_GetAdapterDisplayMode,{id,0,out}) && rd32(out)==1024 && rd32(out+4)==768);
    assert(!call(D8_CheckDeviceFormat,{id,0,1,22,2,1,75}));
    assert(!call(D8_CheckDeviceFormat,{id,0,1,22,0,3,0x31545844}));
    assert(call(D8_CheckDeviceFormat,{id,0,1,22,1,3,75})==UNAVAILABLE);
    wr32(p+8,23);wr32(p+12,2);
    assert(call(D8_CreateDevice,{id,0,1,17,32,p,out})==INVALID && !rd32(out));
    wr32(p+12,1);
    assert(!call(D8_CreateDevice,{id,0,1,17,32,p,out}));
    auto dev=rd32(out);
    auto &state=states.at(dev);
    assert(state.creation[2]==17 && state.automatic_depth==88);
    for(auto &transform:pipelines.at(dev).transform)
        for(unsigned i=0;i<16;i++)assert(transform[i]==float(i%5==0));
    assert(!call(D8_GetDisplayMode,{dev,out}) && rd32(out)==800 && rd32(out+4)==600 && rd32(out+12)==23);
    assert(call(D8_GetDisplayMode,{id,out})==INVALID);
    assert(!call(IF_D3DDEVICE8_GetDirect3D,{dev,out}) && rd32(out)==id && objects[id].refs==2);
    assert(call(IF_D3DDEVICE8_GetDirect3D,{dev,0})==INVALID && objects[id].refs==2);
    wr8(out+212,78);
    assert(!call(D8_GetDeviceCaps,{dev,out}) && rd32(out+188)==8 && rd32(out+200)==96 && rd8(out+212)==78);
    assert(call(D8_GetDeviceCaps,{dev,bad})==INVALID);
    assert(!call(D8_SetVertexShader,{dev,0x1c4}) && state.fvf==0x1c4 && state.bound.stride[0]==32);
    assert(call(D8_SetVertexShader,{dev,0x14})==INVALID && state.fvf==0x1c4);
    assert(call(D8_SetVertexShader,{dev,11})==INVALID);
    auto shader=std::make_shared<Shader>();
    shader->prepared.constants[95]={1,2,3,4};
    state.vertex_shaders[11]=shader;
    assert(!call(D8_SetVertexShader,{dev,11}) && state.vertex==shader && state.vconst[95][3]==4);
    assert(!call(D8_SetVertexShader,{dev,0x144}) && !state.vertex);
    assert(call(D8_CreateVertexBuffer,{dev,0,0,0,1,out})==INVALID && !rd32(out));
    no_storage=true;
    assert(call(D8_CreateVertexBuffer,{dev,64,0,0,1,out})==E_OUTOFMEMORY && !rd32(out));
    no_storage=false;
    assert(!call(D8_CreateVertexBuffer,{dev,128,0,0x144,1,out}));
    auto &vb=objects.at(rd32(out));
    assert(vb.data.size()==128 && vb.d3d_fvf==0x144 && vb.d3d_pool==1);
    for(auto w:{0u,4097u})assert(call(D8_CreateTexture,{dev,w,3,0,0,23,1,out})==INVALID && !rd32(out));
    assert(call(D8_CreateTexture,{dev,8,3,5,0,23,1,out})==INVALID && !rd32(out));
    assert(!call(D8_CreateTexture,{dev,8,3,0,0,23,1,out}));
    auto &tex=objects.at(rd32(out));
    assert(tex.surfaces.size()==4 && tex.bpp==16 && tex.back_obj==tex.surfaces[0]);
    for(unsigned i=0;i<4;i++){
        auto &level=objects.at(tex.surfaces[i]);
        assert(level.front_obj==tex.id && level.width==(8u>>i) && level.height==(i?1u:3u));
        assert(level.data.size()==2*level.width*level.height);
    }
    assert(!call(D8_CreateTexture,{dev,7,5,1,0,0x31545844,1,out}));
    auto &block=objects.at(objects.at(rd32(out)).back_obj);
    assert(block.pitch==16 && block.data.size()==32);
    assert(call(DirectSoundCreate,{0,bad,0})==E_INVALIDARG);
    assert(call(DirectSoundCreate,{0,out,1})==CLASS_E_NOAGGREGATION && !rd32(out));
    assert(!call(DirectSoundCreate,{0,out,0}) && objects.at(rd32(out)).kind==K_DSOUND);
    assert(!call(DS_Initialize,{rd32(out),0})); // SDK has no additional initialization.
    assert(call(DirectInput8Create,{0,0,0,out,1})==CLASS_E_NOAGGREGATION);
    assert(!call(DirectInput8Create,{0,0x700,0,out,0}) && objects.at(rd32(out)).di_version==0x800);
    no_view=true;
    assert(call(DirectInput8Create,{0,0x800,0,out,0})==E_OUTOFMEMORY && !rd32(out));
    no_view=false;
    classes().push_back({{1},"Synthetic",IF_DSOUND,[](){return com_new(K_DSOUND);}});
    wr32(2048,1);
    assert(call(CoCreateInstance,{2048,1,0,2080,out})==CLASS_E_NOAGGREGATION);
    assert(call(CoCreateInstance,{2048,0,0,2080,out})==E_NOINTERFACE);
    memcpy(arena+2080,kIidUnknown,16);
    assert(!call(CoCreateInstance,{2048,0,0,2080,out}) && objects.at(rd32(out)).kind==K_DSOUND);
    assert(call(legacy::IF_D3DTEXTURE8_AddDirtyRect,{tex.id,0})==UNAVAILABLE && logs==1);
}
