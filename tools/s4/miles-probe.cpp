#include "runtime/imports.h"
#include "runtime/loader.h"
#include "runtime/memory.h"
#include "runtime/win32.h"

#include <cstdio>
#include <iterator>

int s4_probe_miles(const char *clip)
{
    const auto *driver = loader_module_named("mss32.dll");
    if (!driver) return 75;
    const auto start = loader_module_export(*driver, "_AIL_quick_startup@20");
    const auto load = loader_module_export(*driver, "_AIL_quick_load_mem@8");
    const auto play = loader_module_export(*driver, "_AIL_quick_play@8");
    const auto unload = loader_module_export(*driver, "_AIL_quick_unload@4");
    const auto shutdown = loader_module_export(*driver, "_AIL_quick_shutdown@0");
    if (!start || !load || !play || !unload || !shutdown) return 75;

    constexpr uint32_t capacity = 65536;
    constexpr uint32_t message_size = 28;
    const auto data = heap_alloc(capacity + message_size, false);
    if (!data) return 76;
    auto *file = std::fopen(clip, "rb");
    const auto bytes = file ? std::fread(g_mem + data, 1, capacity, file) : 0;
    if (file) std::fclose(file);
    if (bytes < 44 || bytes >= capacity) {
        heap_free(data);
        return 76;
    }

    auto *cpu = loader_context();
    sched_set_guest_thread(true);
    if (setjmp(*process_exit_jmp()) || !win32_attach_static_modules(cpu)) {
        sched_set_guest_thread(false);
        heap_free(data);
        return 77;
    }
    // These are the actual locked client's AIL startup parameters.
    const uint32_t format[]{1, 1, 44100, 8, 1};
    const bool started = guest_call(cpu, start, format, std::size(format));
    const auto sample = started ? guest_call(cpu, load, data, uint32_t(bytes)) : 0;
    const bool played = sample && guest_call(cpu, play, sample, 1);
    if (played) {
        const auto peek = imports_resolve("user32.dll", "PeekMessageA");
        const auto dispatch = imports_resolve("user32.dll", "DispatchMessageA");
        const auto sleep = imports_resolve("kernel32.dll", "Sleep");
        const auto msg = data + capacity;
        const uint32_t peek_args[]{msg, 0, 0, 0, 1};
        for (int i = 0; i < 85; ++i) {
            while (guest_call(cpu, peek, peek_args, std::size(peek_args)))
                guest_call(cpu, dispatch, msg);
            guest_call(cpu, sleep, 10);
        }
    }
    if (sample) guest_call(cpu, unload, sample);
    if (started) guest_call(cpu, shutdown);
    heap_free(data);
    sched_set_guest_thread(false);
    return played ? 0 : 78;
}
