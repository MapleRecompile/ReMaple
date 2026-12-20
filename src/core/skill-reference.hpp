#pragma once
#include <cstdint>

namespace e2 {
// A skill payload follows a 16-byte header. The destroy callback takes the
// header address. All callbacks must preserve the two wrapper addresses.
struct SkillReference {
    uint32_t payload;

    bool valid() const {
        return !payload || (payload>=16 && gm_valid(payload-16,17));
    }

    template<class Backend>
    void retain(Backend& backend) const {
        if (payload) backend.increment(payload-12);
    }

    template<class Backend>
    void release(Backend& backend) const {
        if (payload && !backend.decrement(payload-12)) {
            backend.increment(payload-12);
            backend.destroy(payload-16);
        }
    }

    // 00766b42 reads the source again after clearing the destination.
    template<class Backend>
    static bool assign(uint32_t destination, uint32_t source, Backend& backend) {
        if (!destination || !source || !gm_valid(destination,8) || !gm_valid(source,8))
            return false;
        SkillReference incoming{rd32(source+4)}, previous{rd32(destination+4)};
        if (!incoming.valid() || !previous.valid()) return false;
        incoming.retain(backend);
        if (previous.payload) {
            previous.release(backend);
            wr32(destination+4,0);
        }
        wr32(destination+4,rd32(source+4));
        return true;
    }
};
}
