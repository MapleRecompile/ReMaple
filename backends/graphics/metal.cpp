#include "metal.hpp"
#include "../input/ime.hpp"
#include "../input/sdl-input.hpp"

#include "host/gpu/gpu.h"
#include "host/present.h"
#include "platform/os.h"
#include "runtime/win32.h"

#include <SDL3/SDL.h>
#include <SDL3/SDL_metal.h>
#include <algorithm>
#include <array>
#include <atomic>
#include <charconv>
#include <chrono>
#include <condition_variable>
#include <string_view>
#include <cstdio>
#include <cstdlib>
#include <memory>
#include <mutex>
#include <thread>
#include <utility>

namespace gpu {
std::unique_ptr<Device> metal_create_device();
}
void s4_queue_test_input(SDL_Window *window);
bool s4_show_replayable_message_box(const SDL_MessageBoxData *dialog, int *selection);
void s4_shutdown_d3d9();

namespace {
constexpr int window_width = 800;
constexpr int window_height = 600;
std::unique_ptr<gpu::Device> device;
SDL_Window *window;
SDL_MetalView view;
gpu::Swapchain swapchain;
int width = window_width;
int height = window_height;
std::atomic<bool> presented;
bool trace_present_times;
bool trace_stalls;

// Metal completion callbacks can arrive on different threads. Measure actual
// display timestamps separately from successful guest Present calls.
void report_display_window(double time)
{
    static std::mutex mutex;
    std::lock_guard lock(mutex);
    static double start = time, previous = time;
    static std::array<double, 2048> intervals;
    static size_t count;
    if (time <= previous) return;
    intervals[count++] = (time - previous) * 1000;
    previous = time;
    const double elapsed = time - start;
    if (elapsed < 5 && count < intervals.size()) return;
    auto p95 = intervals.begin() + (95 * count - 1) / 100;
    std::nth_element(intervals.begin(), p95, intervals.begin() + count);
    std::fprintf(stderr, "S6_DISPLAY_WINDOW seconds=%.3f frames=%zu fps=%.2f p95_ms=%.2f\n",
                 elapsed, count, count / elapsed, *p95);
    start = time;
    count = 0;
}

void trace_stall(const char *stage, uint64_t begin)
{
    if (!trace_stalls) return;
    const auto us = (clock_gettime_nsec_np(CLOCK_UPTIME_RAW) - begin) / 1000;
    if (us > 15'000)
        std::fprintf(stderr, "S5_RENDER_STALL %s us=%llu\n", stage, static_cast<unsigned long long>(us));
}

// CAMetalLayer may block in nextDrawable when the compositor holds its
// buffers. Keep one drawable ready on a separate thread, and let the guest
// render the next frame if the compositor has none available yet.
class DrawableQueue {
public:
    ~DrawableQueue() { stop(); }

    gpu::Texture take(gpu::Swapchain chain)
    {
        std::unique_lock lock(mutex_);
        if (!worker_.joinable()) {
            chain_ = chain;
            worker_ = std::thread([this] { acquire(); });
        }
        if (!ready_) {
            requested_ = true;
            available_.notify_one();
            // Pace ordinary frames without waiting out a compositor stall.
            available_.wait_for(lock, std::chrono::milliseconds(6), [this] { return bool(ready_); });
        }
        const auto target = std::exchange(ready_, {});
        if (target) {
            requested_ = true;
            available_.notify_one();
        }
        return target;
    }

    void invalidate()
    {
        gpu::Texture previous;
        {
            std::lock_guard guard(mutex_);
            ++generation_;
            previous = std::exchange(ready_, {});
        }
        if (previous) device->release_drawable(chain_, previous);
    }

    void stop()
    {
        {
            std::lock_guard guard(mutex_);
            stopping_ = true;
            available_.notify_one();
        }
        if (worker_.joinable()) worker_.join();
        invalidate();
        requested_ = stopping_ = false;
    }

private:
    void acquire()
    {
        os_thread_prefer_performance();
        std::unique_lock lock(mutex_);
        for (;;) {
            available_.wait(lock, [this] { return stopping_ || (requested_ && !ready_); });
            if (stopping_) return;
            requested_ = false;
            const auto generation = generation_;
            lock.unlock();
            const auto begin = trace_stalls ? clock_gettime_nsec_np(CLOCK_UPTIME_RAW) : 0;
            const auto target = device->acquire(chain_);
            trace_stall("drawable", begin);
            lock.lock();
            if (generation == generation_ && !stopping_) {
                ready_ = target;
                if (target) available_.notify_one();
            } else if (target) {
                lock.unlock();
                device->release_drawable(chain_, target);
                lock.lock();
            }
        }
    }

    std::mutex mutex_;
    std::condition_variable available_;
    std::thread worker_;
    gpu::Swapchain chain_;
    gpu::Texture ready_;
    uint64_t generation_ = 0;
    bool requested_ = false;
    bool stopping_ = false;
};

DrawableQueue drawables;
}

gpu::Device *s4_metal_device()
{
    return device.get();
}

bool s4_start_metal(bool windowed)
{
    trace_stalls = std::getenv("V083_TRACE_PRESENT_STALLS") != nullptr;
    trace_present_times = std::getenv("V083_TRACE_PRESENT_TIMES") != nullptr;
    device = gpu::metal_create_device();
    if (!device) return false;
    if (windowed) {
        if (!SDL_InitSubSystem(SDL_INIT_VIDEO)) return false;
        window = SDL_CreateWindow("MapleStory v083", window_width, window_height, SDL_WINDOW_METAL);
        if (!window) return false;
        view = SDL_Metal_CreateView(window);
        if (!view) return false;
        swapchain = device->create_swapchain(SDL_Metal_GetLayer(view), width, height);
        if (!swapchain || !SDL_StartTextInput(window)) return false;
        s4_set_ime_window(window);
        // The guest submits each visible frame from the main thread.
        os_thread_prefer_performance();
    }
    std::fprintf(stderr, "S4_METAL_READY %s\n", windowed ? "window" : "offscreen");
    return true;
}

void s4_stop_metal()
{
    s4_shutdown_d3d9();
    drawables.stop();
    if (swapchain) device->destroy(swapchain);
    swapchain = {};
    device.reset();
    if (window) {
        s4_set_ime_window(nullptr);
        SDL_StopTextInput(window);
        SDL_Metal_DestroyView(view);
        SDL_DestroyWindow(window);
        window = nullptr;
        view = nullptr;
    }
    SDL_Quit();
    std::fputs("S4_MEDIA_SHUTDOWN\n", stderr);
}

int s4_show_guest_dialog(const char *title, const char *message, bool retry)
{
    const SDL_MessageBoxButtonData buttons[] = {
        {SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT, 6, "Yes"},
        {SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT, 7, "No"},
    };
    const SDL_MessageBoxButtonData ok{SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT, 1, "OK"};
    const SDL_MessageBoxData dialog{retry ? SDL_MESSAGEBOX_WARNING : SDL_MESSAGEBOX_ERROR,
        window, title, message, retry ? 2 : 1, retry ? buttons : &ok, nullptr};
    int selection = -1;
    if (!s4_show_replayable_message_box(&dialog, &selection)) {
        std::fprintf(stderr, "S6_MODAL_FAILED %s\n", SDL_GetError());
        return -2;
    }
    return selection;
}

void s4_poll_events()
{
    if (!window || !SDL_IsMainThread()) return;
    const auto begin = trace_stalls ? clock_gettime_nsec_np(CLOCK_UPTIME_RAW) : 0;
    s4_queue_test_input(window);
    s4_poll_input();
    const bool visible = SDL_GetMouseFocus() != window || SDL_GetKeyboardFocus() != window ||
                         host_cursor_visible();
    if (visible && !SDL_CursorVisible()) SDL_ShowCursor();
    if (!visible && SDL_CursorVisible()) SDL_HideCursor();
    trace_stall("events", begin);
}

bool host_present_drawable(int *w, int *h)
{
    if (!swapchain) return false;
    *w = width;
    *h = height;
    return true;
}

bool host_present_stage_texture(gpu::Texture source, int w, int h, int, int, gpu::CommandBuffer command)
{
    if (!swapchain) return false;
    if (w != width || h != height) {
        device->resize(swapchain, w, h);
        drawables.invalidate();
        width = w;
        height = h;
    }
    const auto target = drawables.take(swapchain);
    if (!target) return false;
    device->blit(command, source, {0, 0, w, h}, target, 0, 0);
    device->present(command, swapchain, target, 0, [w, h](double time) {
        if (time <= 0) return;
        report_display_window(time);
        if (!presented.exchange(true))
            std::fprintf(stderr, "S4_METAL_PRESENT %d %d\n", w, h);
        if (trace_present_times) {
            const auto now = std::chrono::system_clock::now().time_since_epoch();
            const auto epoch_us = std::chrono::duration_cast<std::chrono::microseconds>(now).count();
            std::fprintf(stderr, "S5_PRESENT_TIME %.6f %lld\n", time, static_cast<long long>(epoch_us));
        }
    });
    return true;
}

void host_present_track_command(gpu::CommandBuffer command)
{
    device->on_complete(command, [](gpu::CommandStatus status, double) {
        if (status == gpu::CommandStatus::Error) std::fputs("S4_METAL_COMMAND_FAILED\n", stderr);
    });
}

void *host_present_stage_defer()
{
    return swapchain ? &swapchain : nullptr;
}

bool host_present_stage_into(void *stage, gpu::Texture source, int w, int h,
                             int guest_w, int guest_h, gpu::CommandBuffer command)
{
    return stage == &swapchain && source && command &&
           host_present_stage_texture(source, w, h, guest_w, guest_h, command);
}

extern "C" uint32_t host_dump_every()
{
    static const uint32_t interval = []() -> uint32_t {
        if (!std::getenv("V083_FRAME_DUMP_DIR")) return 0;
        const char *setting = std::getenv("V083_FRAME_DUMP_EVERY");
        if (!setting) return 30;
        const std::string_view text(setting);
        const char *end = text.data() + text.size();
        uint32_t frames = 0;
        const auto [ptr, error] = std::from_chars(text.data(), end, frames);
        return error == std::errc{} && ptr == end && frames > 0 ? frames : 30;
    }();
    return interval;
}

extern "C" const char *host_dump_dir()
{
    return std::getenv("V083_FRAME_DUMP_DIR");
}

extern "C" int host_write_ppm(const char *path, const uint8_t *rgb, int w, int h)
{
    if (!path || !rgb || w <= 0 || h <= 0) return 0;
    auto *file = std::fopen(path, "wb");
    if (!file) return 0;
    const auto bytes = size_t(w) * size_t(h) * 3;
    const bool written = std::fprintf(file, "P6\n%d %d\n255\n", w, h) > 0 &&
                         std::fwrite(rgb, 1, bytes, file) == bytes;
    return std::fclose(file) == 0 && written;
}
