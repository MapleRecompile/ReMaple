#pragma once
#include <cstdint>

namespace e2::equipment {
// Signed division matches IDIV. Classification alone does not authorize use.
constexpr int32_t category(int32_t id) { return id / 10000; }
constexpr bool mount(int32_t id) { return category(id)==190; }
constexpr bool saddle(int32_t id) { return category(id)==191; }
constexpr bool pet_accessory(int32_t id) { return category(id)==181; }
constexpr bool riding_item(int32_t id) { return mount(id) || category(id)==193; }

constexpr uint32_t weapon_kind(int32_t id) {
    const auto kind = category(id)%100;
    if (id/1000000!=1) return 0;
    return (kind>=30 && kind<=33) || (kind>=37 && kind<=49) ? kind : 0;
}

// 004b1113. The original shift helper yields zero for counts above 63.
constexpr bool compatible_saddle(int32_t item, int32_t target, uint64_t allowed) {
    if (!saddle(item) || !mount(target)) return false;
    const auto index = target % 100;
    return index < 64 && (allowed & (uint64_t{1} << index));
}
}
