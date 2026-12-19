#pragma once
#include <cstdint>
#include <optional>

namespace e2::packet {
// Generated from 0040658f..00406593. Decline non-progress and wraparound.
inline std::optional<uint32_t> grow(uint32_t capacity, uint32_t required) {
    if (!capacity || capacity >= required) return {};
    do {
        if (capacity > UINT32_MAX / 2u) return {};
        capacity *= 2u;
    } while (required > capacity);
    return capacity;
}
}
