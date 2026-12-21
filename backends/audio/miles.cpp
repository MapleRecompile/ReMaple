#include "miles.hpp"
#include "../../runtime/guest_beep.hpp"

#include "host/audio.h"
#include "host/audio_capture.h"
#include "runtime/imports.h"
#include "runtime/memory.h"

#ifndef __EMSCRIPTEN__
#include <SDL3/SDL.h>
#endif
#include <cstdio>
#include <cstdlib>
#include <cstring>

#if V083_CORE_WINMM
const ImportShim *v083_pcm_routes(unsigned &count);
#endif

namespace {
void mixer_no_driver(X86 *cpu)
{
    // DirectSound output does not provide a WinMM mixer handle.
    set_eax(cpu, 6); // MMSYSERR_NODRIVER
}

// The waveOut shim accepts mono/stereo PCM8/16 through 96 kHz.
// WAVEOUTCAPSA uses the guest layout independently of host pointer width.
void wave_output_caps(X86 *cpu)
{
    const uint32_t id=arg(cpu,0), out=arg(cpu,1), size=arg(cpu,2);
    if (id!=0 && id!=0xffffffffu) { set_eax(cpu,2); return; }
    uint8_t caps[52]{};
    const uint32_t n=size<sizeof caps ? size : sizeof caps;
    if (!out || !n || !gm_valid(out,n)) { set_eax(cpu,11); return; }
    caps[5]=1; // driver version 1.0
    constexpr char name[]="ReMaple PCM";
    std::memcpy(caps+8,name,sizeof name);
    caps[40]=caps[41]=0xff;
    caps[42]=0x0f;
    caps[44]=2;
    caps[48]=4; // WAVECAPS_VOLUME
    std::memcpy(g_mem+out,caps,n);
    set_eax(cpu,0);
}

// No browser capture or auxiliary endpoint is published. Opening a device
// must never report success or leave a usable output handle on failure.
void no_input_devices(X86 *cpu) { set_eax(cpu,0); }
void no_audio_device_id(X86 *cpu) { set_eax(cpu,2); }
void invalid_input_handle(X86 *cpu) { set_eax(cpu,5); }
void wave_input_open(X86 *cpu)
{
    const uint32_t out=arg(cpu,0), id=arg(cpu,1), flags=arg(cpu,5);
    if (!(flags&1)) { // WAVE_FORMAT_QUERY does not return a handle
        if (!out || !gm_valid(out,4)) { set_eax(cpu,11); return; }
        wr32(out,0);
    }
    set_eax(cpu,id==0xffffffffu ? 6 : 2);
}

constexpr ImportShim winmm_devices[] = {
    {"winmm.dll", "mixerOpen", 5, mixer_no_driver},
    {"winmm.dll", "waveOutGetDevCapsA", 3, wave_output_caps},
    {"winmm.dll", "auxGetDevCapsA", 3, no_audio_device_id},
    {"winmm.dll", "auxGetVolume", 2, no_audio_device_id},
    {"winmm.dll", "auxSetVolume", 2, no_audio_device_id},
    {"winmm.dll", "waveInGetNumDevs", 0, no_input_devices},
    {"winmm.dll", "waveInGetDevCapsA", 3, no_audio_device_id},
    {"winmm.dll", "waveInOpen", 6, wave_input_open},
    {"winmm.dll", "waveInClose", 1, invalid_input_handle},
    {"winmm.dll", "waveInStart", 1, invalid_input_handle},
    {"winmm.dll", "waveInStop", 1, invalid_input_handle},
    {"winmm.dll", "waveInReset", 1, invalid_input_handle},
    {"winmm.dll", "waveInPrepareHeader", 3, invalid_input_handle},
    {"winmm.dll", "waveInUnprepareHeader", 3, invalid_input_handle},
    {"winmm.dll", "waveInAddBuffer", 3, invalid_input_handle},
};

void enumerate_default_sound(X86 *cpu)
{
    const uint32_t callback = arg(cpu, 0), context = arg(cpu, 1);
    if (!callback) {
        set_eax(cpu, 0x80070057u); // DSERR_INVALIDPARAM
        return;
    }
#ifdef __EMSCRIPTEN__
    const int count = 1; // One browser mixer output.
#else
    if (!SDL_InitSubSystem(SDL_INIT_AUDIO)) {
        set_eax(cpu, 0x80004005u);
        return;
    }
    int count = 0;
    SDL_AudioDeviceID *devices = SDL_GetAudioPlaybackDevices(&count);
    SDL_free(devices);
#endif
    if (count > 0) {
        constexpr char description[] = "Primary Sound Driver";
        const auto strings = heap_alloc(sizeof(description) + 1, true);
        if (!strings) {
            set_eax(cpu, 0x8007000eu);
            return;
        }
        std::memcpy(g_mem + strings, description, sizeof(description));
        // The default endpoint is named by a null GUID and has no Win32 driver DLL.
        guest_call(cpu, callback, 0, strings, strings + sizeof(description), context);
        heap_free(strings);
    }
    set_eax(cpu, 0);
}
}

void s4_start_miles_output(const char *capture_path)
{
    guest_beep::submit=guest_beep::play;
    const ImportShim enumerate{"dsound.dll", "DirectSoundEnumerateA", 2, enumerate_default_sound};
    imports_register(&enumerate, 1);
    // The pinned kit models six arguments. WinMM mixerOpen has five DWORD slots.
#if V083_CORE_WINMM
    imports_register(winmm_devices, sizeof winmm_devices / sizeof winmm_devices[0]);
    unsigned count=0;
    const auto *routes=v083_pcm_routes(count);
    imports_register(routes,count);
#else
    imports_register(winmm_devices, 1);
#endif
    if (capture_path && !host_capture_open(capture_path, 48000))
        std::fputs("S4_AUDIO_CAPTURE_FAILED\n", stderr);
    std::atexit(s4_stop_miles_output);
}

void s4_stop_miles_output()
{
    guest_beep::close();
    host_audio_shutdown();
    if (!host_capture_active()) return;
    HostCaptureStats stats{};
    host_capture_stats(&stats);
    host_capture_close();
    std::fprintf(stderr, "S4_AUDIO_CAPTURE rate=%u seconds=%.3f sounding=%.3f peak=%.6f\n",
                 stats.rate, stats.seconds, stats.sounding, stats.peak);
}
