#pragma once
#include "move-gate.hpp"
#include "move-context.hpp"

namespace e2::inventory {
// Offline normal paths of 00a0900a. The backend owns temporary storage.
template<class Backend>
struct MoveAdapter : MoveGate<Backend> {
    using MoveGate<Backend>::calls;
    using MoveGate<Backend>::owner;

    bool prepare() {
        if (!this->valid() || !gm_valid(0xbec1f4,4)) return false;
        const auto window=rd32(0xbec1f4);
        if (!window) return true;
        if (!gm_valid(window,16)) return false;
        if (rd32(window+12)) calls.prepare(window);
        return true;
    }
    std::optional<bool> restricted() {
        const auto context=move_context(calls).value_or(0);
        if (!context || !gm_valid(context,0x148)) return {};
        return (rd32(context+0x144)&(1u<<22))!=0;
    }
    void warn() { calls.warning(0x11ce,12); }
    void observe_move(ItemMove move) {
        calls.begin(0x47);
        calls.write32(calls.ticks());
        calls.write8(uint8_t(move.inventory));
        calls.write16(uint16_t(move.source));
        calls.write16(uint16_t(move.destination));
        calls.write16(uint16_t(move.quantity));
        calls.observe(rd32(0xbe7914));
    }
    void mark_pending() { wr32(owner+layout::MoveOwner::pending_offset,1); }
    void set_last_move(uint32_t now) { wr32(owner+layout::MoveOwner::last_tick_offset,now); }
    void release() { calls.release(); }
};

template<class Backend>
std::optional<bool> request_move(uint32_t owner, ItemMove move, Backend& calls) {
    MoveAdapter<Backend> state{{owner,calls}};
    return move_item(state,move);
}
}
