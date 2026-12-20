#pragma once
#include <cstdint>
#include <type_traits>
#include "../../generated/e2/growth.hpp"
#include "../../generated/e2/layouts.hpp"

namespace e2 {
// Observed byte-array specialization. Storage belongs to the guest. Resizing
// may replace the data pointer and must propagate allocation errors.
class PacketBuffer {
    uint32_t slot;

public:
    explicit PacketBuffer(uint32_t address) : slot(address) {}

    // 00428cf1 owns the allocation starting one word before the byte array.
    // Only clear the field after the guest allocator returns.
    template<class Release>
    bool release(Release free_block) const {
        if (!slot || !gm_valid(slot,4)) return false;
        const auto data=rd32(slot);
        if (!data) return true;
        if (data<8 || !gm_valid(data-8,8)) return false;
        free_block(data-4);
        wr32(slot,0);
        return true;
    }

    template<class Resize>
    bool reserve(uint32_t required, Resize resize) const {
        const auto data = rd32(slot);
        if (data < 4 || !gm_valid(data - 4, 4)) return false;
        auto capacity = rd32(data - 4);
        if (!capacity || !gm_valid(data, capacity)) return false;
        if (required <= capacity) return true;
        const auto expanded = packet::grow(capacity, required);
        if (!expanded) return false;
        resize(slot, *expanded);
        return true;
    }
};

class OutputPacket {
    uint32_t object;

public:
    explicit OutputPacket(uint32_t address) : object(address) {}

    // 006ec9ce constructs a fresh object. Allocation returns a disjoint guest
    // block including the count word or throws. Never retry after allocation.
    template<class Allocate>
    bool construct(uint32_t code, Allocate allocate) const {
        if (!object || !gm_valid(object,layout::OutputPacket::minimum_extent)) return false;
        wr32(object+4,0);
        constexpr uint32_t capacity=256;
        const auto block=allocate(capacity+4);
        if (!block || !gm_valid(block,capacity+4)) return false;
        wr32(object+4,block+4);
        wr32(block,capacity);
        wr32(object+8,0);
        wr32(object,0);
        if (code!=0x7fffffffu) {
            wr16(block+4,uint16_t(code));
            wr32(object+8,2);
        }
        wr32(object+layout::OutputPacket::trailing_word_offset,0);
        return true;
    }

    template<class Resize>
    bool append(uint32_t count, Resize resize, auto write) const {
        if (!object || !gm_valid(object, 12)) return false;
        const auto offset = rd32(object+8);
        if (count > UINT32_MAX-offset) return false;
        if (!PacketBuffer(object+4).reserve(offset+count, resize)) return false;
        write(rd32(object+4) + rd32(object+8));
        wr32(object+8, rd32(object+8) + count);
        return true;
    }

    template<class T, class Resize>
    bool scalar(T value, Resize resize) const {
        static_assert(std::is_same_v<T, uint8_t> || std::is_same_v<T, uint16_t> ||
                      std::is_same_v<T, uint32_t>);
        return append(sizeof(T), resize, [value](uint32_t out) {
            if constexpr (sizeof(T) == 1) wr8(out, value);
            else if constexpr (sizeof(T) == 2) wr16(out, value);
            else wr32(out, value);
        });
    }
};
}
