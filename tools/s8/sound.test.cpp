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
#include "dx/dxtypes.h"
#include "dx/host_api.h"
#include "host/audio.h"
#include "host/audio_capture.h"
#include "platform/os.h"
#include "sink.h"
#include <unordered_map>

// Offline rendering goes through the browser mixer. No device or wall clock.
static std::vector<float> left,right;
extern "C" const char *recomp_env(const char*){return nullptr;}
extern "C" uint64_t os_monotonic_ns(){return 0;}
extern "C" int host_capture_open(const char*,uint32_t){return 0;}
extern "C" int host_capture_active(){return 1;}
extern "C" void host_capture_close(){}
extern "C" double host_capture_now(){return 0;}
extern "C" void host_capture_note_play(int32_t){}
extern "C" void host_capture_write(const float *l,const float *r,uint32_t n,int){
    left.insert(left.end(),l,l+n);
    right.insert(right.end(),r,r+n);
}
std::unique_ptr<AudioSink> make_sdl_sink(){assert(false);return {};}

constexpr unsigned K_DSBUFFER=1,IF_DSBUFFER=2;
struct ComObj {
    unsigned id=1,kind=K_DSBUFFER,buf_flags=0,buf_bytes=0,buf_pixels=0,frequency=0;
    unsigned rate=0,nchannels=0,bits=0,block_align=0,play_cursor=0,write_cursor=0;
    unsigned lock_off=0,lock_len=0,ds_hwnd=0,ds_coop=0,notify_count=0;
    int channel=-1,volume=0,pan=0;
    bool playing=false,looping=false,alive=true,is_primary_buffer=false;
};
static ComObj buffer,device;
static ComObj *com_get(unsigned id){return id==1 && buffer.alive?&buffer:nullptr;}
static ComObj *com_this_arg(X86 *c){return com_get(arg(c,0));}
static ComObj *this_dsound(X86 *c){return arg(c,0)==2?&device:nullptr;}
static ComObj *com_new(unsigned kind){assert(kind==K_DSBUFFER);buffer={};return &buffer;}
static void com_release(ComObj *b){b->alive=false;}
static unsigned com_view(ComObj *b,unsigned iface){assert(iface==IF_DSBUFFER);return b->id;}
static unsigned com_object_count(){return 1;}
static void com_ret(X86 *c,unsigned v){set_eax(c,v);}
static void com_out_ptr(unsigned p,unsigned v){wr32(p,v);}
static void pcm_retain(unsigned){}
static unsigned heap_alloc(unsigned bytes,bool zero,unsigned align){
    assert(align==16 && zero);
    if(!gm_valid(1024,bytes))return 0;
    memset(arena+1024,0,bytes);
    return 1024;
}
static auto gm_ptr(unsigned v){assert(gm_valid(v,1));return arena+v;}
static bool gm_fits(unsigned p,uint64_t n){return n<=sizeof arena && gm_valid(p,unsigned(n));}
static void gm_zero(unsigned p,unsigned n){assert(gm_valid(p,n));memset(arena+p,0,n);}
static std::vector<unsigned> events;
static void guest_event_signal_from_host(unsigned e){events.push_back(e);}
static int dx_alloc_audio_channel(){return 7;}
static void dx_free_audio_channel(int){assert(false);}
static void trace(const char*,...){}
#define LOGV trace
#define LOGW trace
#define ATRACE trace
#define log_once trace
static bool audio_trace_budget(){return false;}
static FILE *audio_dump_file(){return nullptr;}
struct ImportShim {
    const char *dll, *name;
    uint8_t argc_stdcall;
    void (*fn)(X86 *);
};
#include "sound-bodies.inc"
static uint32_t call(void (*fn)(X86*),std::initializer_list<uint32_t> args){
    X86 cpu{};
    cpu.r[R_ESP]=64;
    unsigned p=68;
    for(auto v:args){wr32(p,v);p+=4;}
    cpu.r[R_EAX]=0xdeadbeef;
    fn(&cpu);
    return cpu.r[R_EAX];
}

static void configure(){
    assert(!call(DS_SetCooperativeLevel,{2,55,3}) && device.ds_hwnd==55 && device.ds_coop==3);
    assert(call(DS_SetCooperativeLevel,{0,55,3})==DSERR_INVALIDPARAM);
    wr32(128,7);
    assert(call(DS_GetCaps,{2,128})==DSERR_INVALIDPARAM);
    wr32(128,DSCAPS_SIZE);wr32(128+DSCAPS_SIZE,42);
    assert(!call(DS_GetCaps,{2,128}) && (rd32(132)&DSCAPS_CERTIFIED) && rd32(128+DSCAPS_SIZE)==42);
    constexpr unsigned desc=256,fmt=320,out=512;
    wr32(desc,DSBUFFERDESC_SIZE);
    wr32(desc+DSBD_OFF_dwFlags,DSBCAPS_PRIMARYBUFFER);
    assert(call(DS_CreateSoundBuffer,{2,desc,out,1})==CLASS_E_NOAGGREGATION && !rd32(out));
    assert(!call(DS_CreateSoundBuffer,{2,desc,out,0}) && rd32(out)==1 && buffer.is_primary_buffer);
    assert(!call(Buffer_GetFormat,{1,0,0,400}) && rd32(400)==18);
    assert(call(Buffer_GetFormat,{1,fmt,17,400})==DSERR_INVALIDPARAM);
    assert(!call(Buffer_GetFormat,{1,fmt,18,400}) && rd16(fmt)==1 && rd16(fmt+2)==2);
    assert(rd32(fmt+4)==22050 && rd32(fmt+8)==88200 && rd16(fmt+12)==4 && rd16(fmt+14)==16);
    wr32(fmt+4,48000);wr32(fmt+8,192000);
    assert(!call(Buffer_SetFormat,{1,fmt}) && buffer.rate==48000);
    assert(!call(Buffer_Play,{1,0,0,1}) && buffer.playing && buffer.channel<0);
    assert(!call(Buffer_Stop,{1}) && !buffer.playing);
    wr32(desc+DSBD_OFF_dwFlags,0);
    wr32(desc+DSBD_OFF_lpwfxFormat,fmt);
    assert(call(DS_CreateSoundBuffer,{2,desc,out,0})==DSERR_INVALIDPARAM);
    wr32(desc+DSBD_OFF_dwBufferBytes,32768);
    assert(call(DS_CreateSoundBuffer,{2,desc,out,0})==E_OUTOFMEMORY && !buffer.alive);
    wr32(desc+DSBD_OFF_dwBufferBytes,4096);
    assert(!call(DS_CreateSoundBuffer,{2,desc,out,0}) && buffer.buf_pixels==1024 && buffer.rate==48000);
    assert(call(Buffer_SetFormat,{1,fmt})==DSERR_INVALIDCALL);
    wr32(out,0);
    assert(call(Buffer_GetCaps,{1,out})==DSERR_INVALIDPARAM);
    wr32(out,DSBCAPS_SIZE);
    assert(!call(Buffer_GetCaps,{1,out}) && rd32(out+8)==4096 && !rd32(out+16));
    assert(!call(Buffer_Restore,{1}));
}

static void volume(){
    assert(call(Buffer_SetVolume,{1,1})==DSERR_INVALIDPARAM);
    assert(call(Buffer_SetVolume,{1,unsigned(-10001)})==DSERR_INVALIDPARAM);
    for(int v:{-10000,-600,0}){
        assert(!call(Buffer_SetVolume,{1,unsigned(v)}));
        assert(!call(Buffer_GetVolume,{1,128}) && rd32(128)==unsigned(v));
    }
    assert(call(Buffer_GetVolume,{1,sizeof arena-2})==DSERR_INVALIDPARAM);
}

static void render(unsigned count,float expected){
    left.clear();right.clear();
    float peak=0;
    assert(host_audio_offline_render(count,&peak)==count);
    assert(left.size()==count && right.size()==count);
    for(unsigned i=0;i<count;++i){
        if(std::fabs(left[i]-expected)>=1.e-6f)fprintf(stderr,"frames %u index %u actual %.7f expected %.7f\n",count,i,left[i],expected);
        assert(std::fabs(left[i]-expected)<1.e-6f);
        assert(std::fabs(right[i]+expected)<1.e-6f);
    }
    assert(std::fabs(peak-std::fabs(expected))<1.e-6f);
}

static void cursor(){
    // The measured legacy build returns the correct write cursor but locks
    // at zero when asked to start from that cursor. Exercise both versions.
    assert(!call(Buffer_SetCurrentPosition,{1,2048}));
    assert(!call(Buffer_GetCurrentPosition,{1,128,132}) && rd32(132)==3968);
    assert(!call(Buffer_Lock,{1,17,256,140,144,148,152,1}) && rd32(140)==1024);
    assert(!call(Buffer_Unlock,{1,1024,256,0,0}));
    assert(!call(corrected::Buffer_GetCurrentPosition,{1,128,132}) && rd32(132)==3968);
    assert(!call(corrected::Buffer_Lock,{1,17,256,140,144,148,152,1}));
    assert(rd32(140)==1024+3968 && rd32(144)==128 && rd32(148)==1024 && rd32(152)==128);
    assert(!call(Buffer_Unlock,{1,4992,128,1024,128}));
    // No intervening position query, including fractional 22050 Hz frames.
    buffer.rate=22050;
    assert(!call(Buffer_SetCurrentPosition,{1,4000}));
    assert(!call(corrected::Buffer_Lock,{1,17,4,140,144,148,152,1}));
    assert(rd32(140)==1024+784 && rd32(144)==4 && !rd32(148) && !rd32(152));
    assert(!call(Buffer_Unlock,{1,1808,4,0,0}));
    assert(!call(corrected::Buffer_Lock,{1,17,4,140,144,148,152,3}));
    assert(rd32(140)==1024 && rd32(144)==4096 && !rd32(148) && !rd32(152));
    assert(!call(Buffer_Unlock,{1,1024,4096,0,0}));
    buffer.rate=48000;
}

static void ring(){
    assert(call(Buffer_Lock,{1,4096,4,128,132,136,140,0})==DSERR_INVALIDPARAM);
    assert(call(Buffer_Lock,{1,0,4,128,132,sizeof arena-2,140,0})==DSERR_INVALIDPARAM);
    assert(!call(Buffer_Lock,{1,999,1,128,132,136,140,2}));
    assert(rd32(128)==1024 && rd32(132)==4096 && !rd32(136) && !rd32(140));
    for(unsigned i=1024;i<5120;i+=4)wr32(i,0xe0002000u);
    assert(!call(Buffer_Unlock,{1,1024,4096,0,0}) && !buffer.lock_len);
    assert(call(Buffer_SetCurrentPosition,{1,4096})==DSERR_INVALIDPARAM);
    assert(!call(Buffer_SetCurrentPosition,{1,4000}));
    assert(!call(Buffer_GetCurrentPosition,{1,128,132}) && rd32(128)==4000 && rd32(132)==1824);
    wr32(512,0);wr32(516,17);
    wr32(520,UINT32_MAX);wr32(524,18);
    wr32(528,4096);wr32(532,19);
    assert(!call(Notify_SetNotificationPositions,{1,3,512}) && notify_for(1)->pos.size()==2);
    assert(!call(Buffer_Play,{1,0,0,1}) && buffer.channel==7);
    assert(call(Notify_SetNotificationPositions,{1,1,512})==DSERR_INVALIDCALL);
    assert(!call(Buffer_GetStatus,{1,128}) && rd32(128)==5);
    render(48,.25f);
    assert(!call(Buffer_GetCurrentPosition,{1,128,132}) && rd32(128)==96 && rd32(132)==2016);
    assert(events==std::vector<unsigned>{17});
    assert(!call(Buffer_Lock,{1,4032,128,128,132,136,140,0}));
    assert(rd32(128)==5056 && rd32(132)==64 && rd32(136)==1024 && rd32(140)==64);
    for(unsigned i=0;i<64;i+=4){
        wr32(rd32(128)+i,0xc0004000u);wr32(rd32(136)+i,0xc0004000u);
    }
    assert(!call(Buffer_Unlock,{1,5056,64,1024,64}));
    assert(stream_for(1)->active && stream_for(1)->ring_end==64 && !buffer.lock_len);
    render(984,.25f);
    render(32,.5f);
    render(16,.25f);
    assert(!call(Buffer_GetCurrentPosition,{1,128,132}) && rd32(128)==128);
    // Advance the actual streaming voice between poll and lock.
    render(8,.25f);
    assert(!call(corrected::Buffer_Lock,{1,0,4,140,144,148,152,1}));
    assert(rd32(140)==1024+160+1920 && rd32(144)==4);
    assert(!call(Buffer_Unlock,{1,3104,4,0,0}));
    assert(!call(Buffer_Stop,{1}) && !buffer.playing && !stream_for(1)->active);
    assert(events.back()==18);
    assert(!call(Buffer_GetStatus,{1,128}) && rd32(128)==0);
    render(32,0);
    assert(!call(Buffer_SetCurrentPosition,{1,0}));
    assert(!call(Buffer_Play,{1,0,0,0}));
    render(16,.5f);
    render(992,.25f);render(16,.5f);
    render(8,0);
    assert(!call(Buffer_GetStatus,{1,128}) && !rd32(128));
    assert(!host_audio_clipped_samples());
}
static void winmm(){
    auto invoke=[](const char *name,std::initializer_list<uint32_t> args){
        for (const auto &entry:winmm_devices) if (!std::strcmp(name,entry.name)){
            assert(!std::strcmp(entry.dll,"winmm.dll") && args.size()==entry.argc_stdcall);
            return call(entry.fn,args);
        }
        assert(false);
        return uint32_t(-1);
    };
    constexpr uint32_t mapper=0xffffffffu, bad=sizeof arena-3;
    std::memset(arena+127,0xcc,54);
    assert(invoke("waveOutGetDevCapsA",{1,128,52})==2 && rd32(128)==0xcccccccc);
    assert(invoke("waveOutGetDevCapsA",{0,bad,52})==11);
    assert(invoke("waveOutGetDevCapsA",{0,0,52})==11);
    assert(!invoke("waveOutGetDevCapsA",{mapper,128,8}));
    assert(rd32(132)==0x100 && rd8(136)==0xcc);
    assert(!invoke("waveOutGetDevCapsA",{0,128,64}));
    assert(!std::strcmp(reinterpret_cast<char*>(arena+136),"ReMaple PCM"));
    assert(rd32(168)==0xfffff && rd16(172)==2 && rd32(176)==4);
    assert(rd8(127)==0xcc && rd8(180)==0xcc);
    wr32(128,123);
    assert(!invoke("waveInGetNumDevs",{}));
    assert(invoke("waveInOpen",{128,mapper,256,0,0,1})==6 && rd32(128)==123);
    assert(invoke("waveInOpen",{bad,mapper,256,0,0,0})==11);
    assert(invoke("waveInOpen",{128,mapper,256,0,0,0})==6 && !rd32(128));
    assert(invoke("waveInOpen",{128,0,256,0,0,0})==2);
    wr32(128,456);
    for (auto name:{"waveInGetDevCapsA","auxGetDevCapsA"})assert(invoke(name,{0,128,48})==2);
    for (auto name:{"auxGetVolume","auxSetVolume"})assert(invoke(name,{0,128})==2);
    for (auto name:{"waveInReset","waveInStart","waveInStop","waveInClose"})assert(invoke(name,{42})==5);
    for (auto name:{"waveInAddBuffer","waveInPrepareHeader","waveInUnprepareHeader"})
        assert(invoke(name,{42,128,32})==5);
    assert(invoke("mixerOpen",{128,0,0,0,0})==6 && rd32(128)==456);
}
int main(){
    winmm();
    wr32(128,0xabcddcba);
    assert(call(mixer_no_driver,{128,0,0,0,0})==6 && rd32(128)==0xabcddcba);
    assert(call(mixer_no_driver,{0,0,0,0,0})==6);
    assert(host_audio_offline_begin(48000,4096));
    configure();volume();cursor();ring();
    host_audio_offline_end();
}
