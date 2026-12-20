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
}
