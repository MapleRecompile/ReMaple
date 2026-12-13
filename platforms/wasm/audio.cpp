#include "sink.h"
#include <atomic>
#include <array>
#include <chrono>
#include <thread>
#include <emscripten.h>

namespace {
struct Ring {
    std::atomic<uint32_t> read, write, active;
    float samples[8192][2];
};
Ring ring{};
static_assert(offsetof(Ring,samples)==12);

struct Sink final : AudioSink {
    std::atomic<bool> started{}, paused{};
    std::thread worker;
    ~Sink() override { stop(); }
    bool start(double rate,std::function<void(float *,float *,uint32_t)> render) override
    {
        if (rate!=48000 || started) return false;
        started=true;
        worker=std::thread([this,render]{
            while (started) {
                auto cursor=ring.write.load();
                if (paused || (ring.active && uint32_t(cursor-ring.read.load())>=2048)) {
                    std::this_thread::sleep_for(std::chrono::milliseconds(2));
                    continue;
                }
                // render_block adds voices into its caller's buffers.
                // Silence must start every quantum, including pre-activation.
                std::array<float,256> l{},r{};
                render(l.data(),r.data(),l.size());
                if (!ring.active) {
                    // Keep the DirectSound clock running before the user gesture.
                    std::this_thread::sleep_for(std::chrono::microseconds(5333));
                    continue;
                }
                for (size_t i=0;i<l.size();++i) {
                    auto &pair=ring.samples[cursor++ % 8192];
                    pair[0]=l[i];
                    pair[1]=r[i];
                }
                ring.write.store(cursor);
            }
        });
        return true;
    }
    void stop() override { started=false; if (worker.joinable()) worker.join(); }
    void pause(bool p) override { paused=p; }
    bool running() const override { return started; }
};
}
extern "C" EMSCRIPTEN_KEEPALIVE void *s7_audio_ring() { return &ring; }
std::unique_ptr<AudioSink> make_sdl_sink() { return std::make_unique<Sink>(); }

// Exercise the same sink and pthread without connecting it to an audio device.
// Add a known sample block once. Every subsequent sample must be silence.
extern "C" EMSCRIPTEN_KEEPALIVE int s7_audio_check()
{
    using namespace std::chrono;
    Sink sink;
    unsigned blocks=0;
    ring.active=1;
    if (!sink.start(48000,[&](float *l,float *r,uint32_t frames){
        if (!blocks++) for (uint32_t i=0;i<frames;++i) { l[i]+=.25f; r[i]-=.5f; }
    })) return 1;
    auto until=steady_clock::now()+seconds(3);
    while (ring.write.load()<2048 && steady_clock::now()<until)
        std::this_thread::sleep_for(milliseconds(1));
    sink.stop();
    int result=blocks<8 ? 2 : 0;
    for (unsigned i=0;i<2048;++i) {
        if (ring.samples[i][0]!=(i<256?.25f:0.f) || ring.samples[i][1]!=(i<256?-.5f:0.f))
            result=3;
    }
    ring.active=ring.read=ring.write=0;
    return result;
}
