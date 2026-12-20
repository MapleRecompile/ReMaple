#pragma once
#include <cstdint>
#include <optional>

namespace e2 {
// This raw word can describe bytes or elements. The caller owns the unit.
inline std::optional<uint32_t> count_at_payload(uint32_t data) {
    if (!data) return 0;
    if (data < 4 || !gm_valid(data-4, 4)) return {};
    return rd32(data-4);
}

inline std::optional<uint32_t> payload_count_word(uint32_t slot) {
    if (!slot || !gm_valid(slot, 4)) return {};
    return count_at_payload(rd32(slot));
}

// Borrow only across operations which cannot move or release the allocation.
template<uint32_t Stride>
class ArrayView {
    static_assert(Stride > 0);
    uint32_t data_, size_;
    ArrayView(uint32_t data, uint32_t size) : data_(data), size_(size) {}
public:
    static std::optional<ArrayView> borrow(uint32_t slot) {
        if (!slot || !gm_valid(slot, 4)) return {};
        const auto data = rd32(slot);
        const auto count = count_at_payload(data);
        if (!count || *count > UINT32_MAX/Stride ||
            (*count && !gm_valid(data, *count * Stride))) return {};
        return ArrayView(data, *count);
    }
    uint32_t size() const { return size_; }
    std::optional<uint32_t> at(uint32_t index) const {
        if (index >= size_) return {};
        return data_ + index * Stride;
    }
};
}
