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

// The translated 64-bit shift returns zero for counts above 63.
constexpr uint64_t mount_bit(int32_t id) {
    if (!mount(id)) return 0;
    const auto index = id % 100;
    return index < 64 ? uint64_t{1} << index : 0;
}

// 005cd7f8 and 005cf2f0. An out-of-width suffix continues with no new bit.
// A wrong category or an already-set bit takes the guest's error branch.
constexpr bool add_mount(int32_t id, uint64_t &allowed) {
    const auto bit = mount_bit(id);
    if (!mount(id) || (allowed & bit)) return false;
    allowed |= bit;
    return true;
}

constexpr bool compatible_saddle(int32_t item, int32_t target, uint64_t allowed) {
    return saddle(item) && (allowed & mount_bit(target));
}
}
