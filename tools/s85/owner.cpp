// The pending WebGPU job lives on the JS Module that submitted it.
// The preload guest holds the cooperative baton. It cannot submit an
// independent GPU batch or consume another Worker's readback.
#include <emscripten/proxying.h>
#include <emscripten/threading.h>
#include <cstdlib>
#include <cstdio>
#include "runtime/win32.h"
#include "resources/intro-wz.hpp"

extern "C" bool s85_idle_tiles();
extern "C" void __real_s7_flush_triangles();
extern "C" void __wrap_s7_flush_triangles() {
    if (!s6_intro_worker || guest_current_context()!=s6_intro_worker)
        return __real_s7_flush_triangles();
    if (s85_idle_tiles()) return;
    if (!emscripten_proxy_sync(emscripten_proxy_get_system_queue(),
            emscripten_main_runtime_thread_id(),
            [](void*){ __real_s7_flush_triangles(); },nullptr)) {
        std::fputs("S8_LOAD_GPU proxy failed\n",stderr);
        std::abort();
    }
}
