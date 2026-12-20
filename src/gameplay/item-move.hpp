#pragma once
#include "move-gate.hpp"

namespace e2::inventory {
struct ItemMove {
    uint32_t inventory, source, destination, quantity;
};

// Offline normal paths of 00a0900a. The backend owns the temporary message
// and packet. A decline after a callback cannot be retried on the same state.
template<class Backend>
std::optional<bool> request_move(uint32_t owner, ItemMove move, Backend& calls) {
    if (!owner || !gm_valid(owner,0x20bc) || !gm_valid(0xbec1f4,4)) return {};
    const auto window=rd32(0xbec1f4);
    if (window) {
        if (!gm_valid(window,16)) return {};
        if (rd32(window+12)) calls.prepare(window);
    }
    auto allowed=can_move(owner,500,false,calls);
    if (!allowed || !*allowed) return allowed;
    if (!move.destination) {
        const auto context=calls.context();
        if (!context || !gm_valid(context,0x148)) return {};
        if (rd32(context+0x144)&(1u<<22)) {
            calls.warning(0x11ce,12);
            return false;
        }
    }
    calls.begin(0x47);
    calls.write32(calls.ticks());
    calls.write8(move.inventory);
    calls.write16(move.source);
    calls.write16(move.destination);
    calls.write16(move.quantity);
    calls.observe(rd32(0xbe7914));
    wr32(owner+0x20a4,1);
    const auto now=calls.ticks();
    wr32(owner+0x20a8,now);
    calls.release();
    return true;
}
}
