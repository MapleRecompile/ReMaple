#pragma once
#include "move-policy.hpp"
#include "../../generated/e2/layouts.hpp"

namespace e2::inventory {
// 00485bf7. Borrow the owner and defer reads until after preceding callbacks.
template<class Backend>
struct MoveGate {
    uint32_t owner;
    Backend& calls;

    bool valid() const { return owner && gm_valid(owner,layout::MoveOwner::minimum_extent); }
    bool pending() const { return rd32(owner+layout::MoveOwner::pending_offset)!=0; }
    uint32_t last_move() const { return rd32(owner+layout::MoveOwner::last_tick_offset); }
    uint32_t ticks() { return calls.ticks(); }
    std::optional<int16_t> status() {
        const auto state=rd32(owner+layout::MoveOwner::status_offset);
        if (!state || !gm_valid(state,layout::MoveStatus::minimum_extent)) return {};
        return int16_t(calls.status(state+0x61,rd32(state+layout::MoveStatus::word_offset)));
    }
};

template<class Backend>
std::optional<bool> can_move(uint32_t owner, int32_t interval, bool skip_status, Backend& calls) {
    MoveGate<Backend> gate{owner,calls};
    if (!gate.valid()) return {};
    return eligible(gate,interval,skip_status);
}
}
