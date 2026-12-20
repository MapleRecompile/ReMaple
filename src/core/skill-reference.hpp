#pragma once
#include <cstdint>
#include "../../generated/e2/layouts.hpp"

namespace e2 {
// A skill payload follows a 16-byte header. The destroy callback takes the
// header address. All callbacks must preserve the two wrapper addresses.
struct SkillReference {
    uint32_t payload;
    static constexpr auto offset = layout::SkillReference::payload_offset;
    static constexpr auto extent = layout::SkillReference::minimum_extent;
    static constexpr uint32_t header_distance = 16;
    static_assert(layout::SkillHeader::minimum_extent <= header_distance);
    uint32_t header() const { return payload-header_distance; }
    uint32_t counter() const { return header()+layout::SkillHeader::references_offset; }

    bool valid() const {
        return !payload || (payload>=header_distance && gm_valid(header(),header_distance+1));
    }

    template<class Backend>
    void retain(Backend& backend) const {
        if (payload) backend.increment(counter());
    }

    template<class Backend>
    void release(Backend& backend) const {
        if (payload && !backend.decrement(counter())) {
            backend.increment(counter());
            backend.destroy(header());
        }
    }

    // 00766a45 destroys a temporary wrapper in the lookup frame.
    template<class Backend>
    static bool reset(uint32_t slot, Backend& backend) {
        if (!slot || !gm_valid(slot,extent)) return false;
        SkillReference previous{rd32(slot+offset)};
        if (!previous.valid()) return false;
        if (previous.payload) {
            previous.release(backend);
            wr32(slot+offset,0);
        }
        return true;
    }

    // 00766b42 reads the source again after clearing the destination.
    template<class Backend>
    static bool assign(uint32_t destination, uint32_t source, Backend& backend) {
        if (!destination || !source || !gm_valid(destination,extent) || !gm_valid(source,extent))
            return false;
        SkillReference incoming{rd32(source+offset)}, previous{rd32(destination+offset)};
        if (!incoming.valid() || !previous.valid()) return false;
        incoming.retain(backend);
        if (previous.payload) {
            previous.release(backend);
            wr32(destination+offset,0);
        }
        wr32(destination+offset,rd32(source+offset));
        return true;
    }
};
}
