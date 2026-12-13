// COM ownership, host window and GPU state for the factory tests.
enum Kind {K_D3D9,K_D3D9DEVICE,K_D3D9SURFACE,K_D3D9TEXTURE,K_D3D9VB,K_DSOUND,K_DINPUT};
enum ComIface {IF_D3D9,IF_D3DDEVICE9,IF_D3DTEXTURE9,IF_D3DVERTEXBUFFER9,IF_NONE,IF_DSOUND,IF_DINPUT8,IF_COUNT};
struct ComObj {
    Kind kind=K_D3D9;
    unsigned di_version=0,id=0,refs=1,d3d_version=0,zbuffer_obj=0,width=0,height=0,d3d_format=0;
    unsigned d3d_usage=0,d3d_pool=0,d3d_fvf=0,buf_bytes=0,dev_d3d=0,pal_flags=0;
    unsigned front_obj=0,back_obj=0,bpp=0,pitch=0,rmask=0;
    std::vector<unsigned> surfaces;
    std::vector<uint8_t> data;
};
struct Shader {
    d8::Layout layout;
    struct {std::map<unsigned,std::array<float,4>> constants;} prepared;
};
struct Device8 {
    unsigned automatic_depth=0,creation[4]{},fvf=0,vertex_handle=0;
    float vconst[96][4]{};
    std::shared_ptr<Shader> vertex;
    std::map<unsigned,std::shared_ptr<Shader>> vertex_shaders;
    d8::Layout bound;
};
struct D9Pipeline {float transform[32][16]{};};
struct ComMethod {void (*fn)(X86*);};
static std::map<unsigned,ComObj> objects;
static std::map<unsigned,Device8> states;
static std::map<unsigned,D9Pipeline> pipelines;
static auto &devices(){return states;}
static auto &resource_usage(){static std::map<unsigned,unsigned> usage;return usage;}
static auto &d9_pipeline(unsigned id){return pipelines[id];}
static bool no_view,no_storage;
static auto *com_new(Kind kind){
    unsigned id=unsigned(objects.size()+1);
    auto &o=objects[id];
    o.id=id;o.kind=kind;
    return &o;
}
static ComObj *com_get(unsigned id){return objects.contains(id)?&objects.at(id):nullptr;}
static ComObj *com_this(unsigned view){return com_get(view);}
static ComObj *com_this_arg(X86 *c){return com_this(arg(c,0));}
static ComObj *this_d3d9(X86 *c){
    auto *o=com_this_arg(c);
    return o && o->kind==K_D3D9?o:nullptr;
}
static ComObj *this_device9(X86 *c){
    auto *o=com_this_arg(c);
    return o && o->kind==K_D3D9DEVICE?o:nullptr;
}
static unsigned d9_api_view(ComObj *o,ComIface){return no_view?0:o->id;}
static void com_addref(ComObj *o){++o->refs;}
static void com_release(ComObj *o){assert(o->refs);--o->refs;}
static void com_out_ptr(unsigned out,unsigned value){wr32(out,value);}
static void com_ret(X86 *c,unsigned value){set_eax(c,value);}
static bool resource_alloc(ComObj *o,unsigned n){
    if(no_storage)return false;
    o->data.resize(n);
    return true;
}
static void bind_layout(ComObj*,Device8 &dev,const d8::Layout &layout){dev.bound=layout;}
static void host_window_rect(unsigned,int*,int*,int *w,int *h){*w=800;*h=600;}
static void win32_display_mode(unsigned *w,unsigned *h,unsigned *bpp){*w=1024;*h=768;*bpp=32;}
static const ComMethod *d9_api_method(ComIface,const char*);
static void fake_device(X86 *c){
    auto *dev=com_new(K_D3D9DEVICE);
    auto p=arg(c,5);
    dev->d3d_version=8;
    dev->dev_d3d=arg(c,0);
    dev->width=rd32(p);dev->height=rd32(p+4);dev->d3d_format=rd32(p+8);
    dev->zbuffer_obj=88;
    wr32(arg(c,6),dev->id);
    com_ret(c,0);
}

constexpr unsigned S_OK=0,DS_OK=0,DI_OK=0,E_POINTER=0x80004003,E_INVALIDARG=0x80070057;
constexpr unsigned CLASS_E_NOAGGREGATION=0x80040110,E_NOINTERFACE=0x80004002;
constexpr unsigned DIERR_INVALIDPARAM=E_INVALIDARG,DSERR_INVALIDPARAM=E_INVALIDARG,DIRECTINPUT_VERSION_8=0x800;
static unsigned com_view(ComObj *o,ComIface iface){return d9_api_view(o,iface);}
static bool com_iface_binds(ComIface iface,Kind kind){return iface==IF_DSOUND && kind==K_DSOUND;}
static ComIface com_iface_for_iid(unsigned){return IF_NONE;}
