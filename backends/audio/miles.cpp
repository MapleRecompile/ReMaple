#include "miles.hpp"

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

namespace {
void mixer_no_driver(X86 *cpu)
{
    // DirectSound output does not provide a WinMM mixer handle.
    set_eax(cpu, 6); // MMSYSERR_NODRIVER
}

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
    const ImportShim enumerate{"dsound.dll", "DirectSoundEnumerateA", 2, enumerate_default_sound};
    imports_register(&enumerate, 1);
    // The pinned kit models six arguments. WinMM mixerOpen has five DWORD slots.
    const ImportShim mixer{"winmm.dll", "mixerOpen", 5, mixer_no_driver};
    imports_register(&mixer, 1);
    if (capture_path && !host_capture_open(capture_path, 48000))
        std::fputs("S4_AUDIO_CAPTURE_FAILED\n", stderr);
    std::atexit(s4_stop_miles_output);
}

void s4_stop_miles_output()
{
    host_audio_shutdown();
    if (!host_capture_active()) return;
    HostCaptureStats stats{};
    host_capture_stats(&stats);
    host_capture_close();
    std::fprintf(stderr, "S4_AUDIO_CAPTURE rate=%u seconds=%.3f sounding=%.3f peak=%.6f\n",
                 stats.rate, stats.seconds, stats.sounding, stats.peak);
}
