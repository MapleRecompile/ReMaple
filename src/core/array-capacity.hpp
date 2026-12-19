#pragma once
#include <cstdint>
#include <optional>

namespace e2 {
// The allocation size includes the count word at data-4. The high-bit
// representation complements the entire size, as in BlockPool::release.
template<unsigned Shift>
std::optional<uint32_t> array_capacity(uint32_t slot) {
    static_assert(Shift < 32);
    if (!slot || !gm_valid(slot, 4)) return {};
    const auto data = rd32(slot);
    if (!data) return 0;
    if (data < 8 || !gm_valid(data-8, 8)) return {};
    const auto stored = rd32(data-8);
    const auto bytes = (stored & 0x80000000u) ? ~stored : stored;
    return (bytes - 4u) >> Shift;
}
}
