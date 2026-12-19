#pragma once
#include <cstdint>

namespace e2 {
// Observed narrow and UTF-16 string operations only. Calls must provide a validated
// handle and guest allocator. A borrowed handle may point at a shared buffer.
template<unsigned Unit>
class GuestString {
    static_assert(Unit == 1 || Unit == 2);
    uint32_t handle;
    static constexpr uint32_t header = 12;

    template<class Runtime>
    static void release_data(uint32_t data, Runtime &runtime) {
        if (data && runtime.decrement(data - header) <= 0)
            runtime.free_buffer(data - header);
    }

public:
    explicit GuestString(uint32_t slot) : handle(slot) {}

    template<class Runtime>
    void destroy(Runtime &runtime) const requires (Unit == 1) {
        // 004062df ends the object's lifetime without clearing the slot.
        release_data(rd32(handle), runtime);
    }

    template<class Runtime>
    void clear(Runtime &runtime) const {
        if (const auto data = rd32(handle)) {
            release_data(data, runtime);
            wr32(handle, 0);
        }
    }

    template<class Runtime>
    void assign(GuestString source, Runtime &runtime) const {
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
        const auto length = data ? rd32(old+8) / Unit : 0;
        const auto capacity = int32_t(length) >= requested ? length : uint32_t(requested);
        const auto fresh = runtime.allocate(header + (capacity + 1) * Unit);
        wr32(fresh, UINT32_MAX);
        wr32(fresh+4, capacity);
        wr32(handle, fresh + header);
        if (preserve && data) {
            runtime.copy(fresh + header, data, (length + 1) * Unit);
            wr32(fresh+8, rd32(old+8));
        } else {
            wr32(fresh+8, 0);
            if constexpr (Unit == 1) wr8(fresh + header, 0);
            else wr16(fresh + header, 0);
        }
        release_data(data, runtime);
        return rd32(handle);
    }

    template<class Runtime>
    void commit(uint32_t length, Runtime &runtime) const {
        const auto data = rd32(handle);
        wr32(data - header, 1);
        if (length == UINT32_MAX) length = runtime.length(data, Unit);
        else if constexpr (Unit == 1) wr8(data + length, 0);
        else wr16(data + 2 * length, 0);
        wr32(data - 4, length * Unit);
    }
};
using NarrowString = GuestString<1>;
using WideString = GuestString<2>;
}
