#include "dx/host_api.h"
#include "host/audio.h"
#include "host/audio/sink.h"

#include <emscripten.h>
#include <stdint.h>

// Fail the browser test if the Web Audio worklet cannot play. Its fallback
// is deliberately absent so no other sink can satisfy the assertions.
std::unique_ptr<AudioSink> make_sdl_sink()
{
    return make_web_sink(nullptr);
}

extern "C" {

EMSCRIPTEN_KEEPALIVE void s4_audio_play(int32_t channel, const void *pcm, uint32_t bytes, int loop)
{
    const HostAudioPlay play{channel, pcm, bytes, 48000, 2, 16, loop, 0, 0, 0};
    host_audio_play(&play);
}

EMSCRIPTEN_KEEPALIVE void s4_audio_volume(int32_t channel, int32_t volume)
{
    host_audio_set_volume(channel, volume);
}

EMSCRIPTEN_KEEPALIVE void s4_audio_stop(int32_t channel)
{
    host_audio_stop(channel);
}

EMSCRIPTEN_KEEPALIVE void s4_audio_shutdown()
{
    host_audio_shutdown();
}

}
