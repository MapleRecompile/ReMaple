#pragma once
#include <cstdint>

namespace e2::wz {
// NameSpace 1005b8a8 and 1005b8b9. The caller supplies a live archive.
// Interlocked operations and virtual destruction remain guest operations.
struct ArchiveReference {
    uint32_t object;

    template<class Calls>
    uint32_t retain(Calls& calls) const {
        return calls.increment(object+12);
    }

    template<class Calls>
    uint32_t release(Calls& calls) const {
        const auto remaining=calls.decrement(object+12);
        if (!remaining) calls.destroy(rd32(rd32(object+4)),object+4,1);
        return remaining;
    }
};

// 1000ec01 publishes the new interface before invoking either virtual method.
template<class Calls>
uint32_t assign_interface(uint32_t slot,uint32_t next,Calls& calls) {
    const auto old=rd32(slot);
    if (next!=old) {
        wr32(slot,next);
        if (next) calls.invoke(rd32(rd32(next)+4),next);
        if (old) calls.invoke(rd32(rd32(old)+8),old);
    }
    return slot;
}
}
