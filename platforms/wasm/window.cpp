#include "dx/host_api.h"
#include "../../runtime/canvas-blend.hpp"
#include "dx/dx.h"
#include "host/input.h"
#include "runtime/imports.h"
#include "runtime/loader.h"
#include "runtime/memory.h"
#include "runtime/user32_internal.h"
#include "runtime/win32.h"
#include "../../backends/network/winsock.hpp"
#include <emscripten.h>
#include "frame-pacing.hpp"
#include "input-batch.hpp"
#include <cstdio>
#include <map>
#include <span>
#include <vector>

namespace {
#include "../../backends/input/keyboard-hooks.inc"

EM_JS(int, dequeue, (int *record), {
    const ring = Module['inputs'];
    if (!ring) return 0;
    const head = Atomics.load(ring, 0);
    if (head === Atomics.load(ring, 1)) return 0;
    const at = 2 + head*6;
    HEAP32.set(ring.subarray(at, at+6), record>>>2);
    Atomics.store(ring,0,(head+1)%256);
    return 1;
});
}

#include "../../backends/input/keyboard-register.inc"

namespace {
thread_local bool polling;
thread_local double input_deadline;
#ifdef V083_SHORT_SLICES
constexpr double poll_interval_ms=3;
#else
constexpr double poll_interval_ms=8;
#endif
unsigned long long delivered, coalesced;
}

void s85_report_input(){
    std::fprintf(stderr,"S8_LOAD_CONSUMER delivered=%llu merged=%llu\n",delivered,coalesced);
}

bool s85_input_due() {
    return !polling && input_deadline && emscripten_get_now() >= input_deadline;
}

void s7_poll()
{
    if (polling) return;
    polling = true;
#ifdef V083_LOGIN_WARMUP
    const auto now=emscripten_get_now();
    if (input_deadline && now-input_deadline+poll_interval_ms>20) {
        const auto *cpu=guest_current_context();
        std::fprintf(stderr,"S8_LOAD_GAP start=%.3f elapsed=%.3f pc=%08x\n",
                     input_deadline-poll_interval_ms,now-input_deadline+poll_interval_ms,cpu?cpu->eip:0);
    }
#endif
    struct End {
        ~End() {
            polling = false;
            input_deadline = emscripten_get_now() + poll_interval_ms;
        }
    } end;
    const auto merged = s85_input_batch(dequeue, [](const int (&event)[6]) {
        ++delivered;
        const auto [type,a,b,c,d,e] = event;
        const auto hwnd = host_main_window();
        switch (type) {
        case 1:
            host_input_motion(a,b,c,d);
            host_post_client_mouse_message(hwnd,0x200,e,a,b);
            break;
        case 2:
            if (a<0 || a>2) break;
            host_input_button(a,b!=0);
            host_post_client_mouse_message(hwnd,0x201+a*3+(b==2?2:b?0:1),e,c,d);
            break;
        case 3: {
            const auto key=host_key_mapping_for_dik(a);
            if (!key.vk) break;
            const auto msg=b?0x100:0x101;
            const auto lp=host_key_lparam(key,b,false,c);
            if (consumed_by_guest_hook(key.vk,msg,lp)) break;
            host_input_key(key.mac,b);
            host_post_key_message(msg,key.vk,lp,b?d:0);
            break;
        }
        case 4:
            if (!a) host_input_release_all();
            host_post_message(hwnd,0x1c,a,0);
            host_post_message(hwnd,6,a,0);
            host_post_message(hwnd,a?7:8,0,0);
            break;
        case 5:
            host_input_wheel(a);
            host_post_client_mouse_message(hwnd,0x20a,(uint32_t(a)<<16)|e,b,c);
            break;
        }
    });
    coalesced+=merged;
}

void s7_start_window()
{
    static constexpr const char *leaves[]{
        "IDirect3DDevice8::SetTexture", "IDirect3DDevice8::SetRenderState",
        "IDirect3DDevice8::SetTextureStageState", "IDirect3DDevice8::SetVertexShader",
        "IDirect3DDevice8::DrawPrimitiveUP", "IDirect3DTexture8::AddRef",
        "IDirect3DDevice8::AddRef",
        "SetRect", "SetRectEmpty", "OffsetRect", "PtInRect", "IsRectEmpty", "InflateRect",
        "CopyRect", "EqualRect", "UnionRect", "IntersectRect", "VariantInit"
    };
    imports_mark_leaf(leaves,std::size(leaves));
    s4_register_keyboard_hooks();
    host_input_set_notify(dinput_host_input_changed);
    host_set_message_waiter([] {
        native_tcp_pump();
        dsound_pump();
        s7_poll();
        return !user32::queue().empty();
    });
}

EM_JS(int, s7_modal, (const char *title, const char *text, int retry), {
    const reply = new Int32Array(new SharedArrayBuffer(4));
    postMessage({modal:UTF8ToString(text),title:UTF8ToString(title),retry,reply});
    Atomics.wait(reply,0,0);
    return Atomics.load(reply,0);
});

int s4_show_guest_dialog(const char *title, const char *text, bool retry)
{
    return s7_modal(title,text,retry);
}

extern "C" bool s7_present_tiles(const void *);
EM_JS(int, s7_collect, (uint8_t *dest), {
    const {reply,snapshot}=Module['tileJob'];
    Atomics.wait(reply,0,0,10000);
    if(Atomics.load(reply,0)!==1) return 0;
    if(dest) HEAPU8.set(snapshot,dest>>>0);
    return 1;
});
EM_JS(int, s7_compute, (uint8_t *dest,const void *tris,int tn,const void *bins,int bn,const void *atlas,int an,int offset,int present), {
    const reply=new Int32Array(new SharedArrayBuffer(4));
    let snapshot;
    if(present){
        snapshot=Module['tileJob']?.snapshot || new Uint8Array(new SharedArrayBuffer(960000));
        snapshot.set(HEAPU8.subarray(dest>>>0,(dest>>>0)+960000));
        Module['tileJob']={reply,snapshot};
    }
    postMessage({compute:true,heap:HEAPU8.buffer,dest,tris,tn,bins,bn,atlas,an,offset,reply,snapshot});
    if(present) return 1;
    Atomics.wait(reply,0,0,10000);
    return Atomics.load(reply,0)===1;
});

EM_JS(void, send_pixels, (const void *pixels, int width, int height, int pitch, int bpp), {
    const lock = Module['pendingFrame'];
    if (!lock || Atomics.compareExchange(lock,0,0,1)!==0) return;
    const stride=width*(bpp/8);
    const data = new Uint8Array(stride*height);
    const heap = HEAPU8;
    for(let y=0;y<height;y++) {
        const start=(pixels>>>0)+y*pitch;
        data.set(heap.subarray(start,start+stride),y*stride);
    }
    postMessage({frame:data.buffer,width,height,pitch:stride,bpp},[data.buffer]);
});

static thread_local S7FramePacing pacing;
void s7_cache_slice();

extern "C" void s7_sleep(unsigned ret, unsigned ms)
{
    if (!pacing.frame_wait(ret,ms)) return guest_sleep_ms(ms);
    s7_cache_slice();
    guest_sleep_ms(pacing.delay(emscripten_get_now()));
    pacing.resumed=emscripten_get_now();
}

extern "C" void host_present(const void *pixels,int w,int h,int bpp,const uint32_t *,int pitch)
{
    pacing.presented=true;
    const auto begin=emscripten_get_now();
    const bool queued=s7_present_tiles(w==800 && h==600 && bpp==16 && pitch==1600 ? pixels : nullptr);
    const auto compute=emscripten_get_now()-begin;
    extern double raster_ms;
    extern bool sample_raster;
    extern int draw_count,other_count;
    static double last,report;
    const double now=emscripten_get_now();
    if(sample_raster && last){
        std::fprintf(stderr,"S7_COST frame=%.2f raster=%.2f draws=%d other=%d compute=%.2f blit_pixels=%u\n",now-last,raster_ms,draw_count,other_count,compute,canvas_blend::batched_pixels);
        report=now;
    }
    sample_raster=now-report>=5000;
    last=now;
    canvas_blend::batched_pixels=0;
    raster_ms=0;
    draw_count=other_count=0;
    if (!queued && pixels && (bpp==16 || bpp==32) && w>0 && w<=4096 && h>0 && h<=4096 &&
        pitch>=w*(bpp/8) && pitch<=32768)
        send_pixels(pixels,w,h,pitch,bpp);
}
