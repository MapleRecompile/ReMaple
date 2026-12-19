#pragma once
#include <cstdint>

namespace e2 {
// Observed narrow string operations only. Calls must provide a validated
// handle and guest allocator. A borrowed handle may point at a shared buffer.
class NarrowString {
    uint32_t handle;
    static constexpr uint32_t header = 12;

    template<class Runtime>
    static void release_data(uint32_t data, Runtime &runtime) {
        if (data && runtime.decrement(data - header) <= 0)
            runtime.free_buffer(data - header);
    }

public:
    explicit NarrowString(uint32_t slot) : handle(slot) {}

    template<class Runtime>
    void destroy(Runtime &runtime) const {
        // 004062df ends the object's lifetime without clearing the slot.
        release_data(rd32(handle), runtime);
    }

    template<class Runtime>
    void assign(NarrowString source, Runtime &runtime) const {
        if (handle == source.handle) return;
        const auto data = rd32(source.handle);
        if (data && rd32(data - header) == UINT32_MAX) {
            runtime.copy_terminated(handle, data);
            return;
        }
        if (data) runtime.increment(data - header);
        const auto previous = rd32(handle);
        release_data(previous, runtime);
        if (data || previous) wr32(handle, data);
    }

    // 00416674. A failed allocation must propagate through the callback before
    // any writes. Count and capacity are signed 32-bit values in this routine.
    template<class Runtime>
    uint32_t acquire(int32_t requested, bool preserve, Runtime &runtime) const {
        const auto data = rd32(handle);
        const auto old = data - header;
        if (data && int32_t(rd32(old)) <= 1 && int32_t(rd32(old+4)) >= requested) {
            wr32(old, UINT32_MAX);
            return data;
        }
        const auto length = data ? rd32(old+8) : 0;
        const auto capacity = int32_t(length) >= requested ? length : uint32_t(requested);
        const auto fresh = runtime.allocate(capacity + header + 1);
        wr32(fresh, UINT32_MAX);
        wr32(fresh+4, capacity);
        wr32(handle, fresh + header);
        if (preserve && data) {
            runtime.copy(fresh + header, data, length + 1);
            wr32(fresh+8, rd32(old+8));
        } else {
            wr32(fresh+8, 0);
            wr8(fresh + header, 0);
        }
        release_data(data, runtime);
        return rd32(handle);
    }

    template<class Runtime>
    void commit(uint32_t length, Runtime &runtime) const {
        const auto data = rd32(handle);
        wr32(data - header, 1);
        if (length == UINT32_MAX) length = runtime.length(data);
        else wr8(data + length, 0);
        wr32(data - 4, length);
    }
};
}
