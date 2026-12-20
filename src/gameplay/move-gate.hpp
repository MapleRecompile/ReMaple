#pragma once
#include "move-policy.hpp"

namespace e2::inventory {
// 00485bf7. Borrow the owner and defer reads until after preceding callbacks.
template<class Backend>
struct MoveGate {
    uint32_t owner;
    Backend& calls;

    bool valid() const { return owner && gm_valid(owner,0x20bc); }
    bool pending() const { return rd32(owner+0x20a4)!=0; }
    uint32_t last_move() const { return rd32(owner+0x20a8); }
    uint32_t ticks() { return calls.ticks(); }
    std::optional<int16_t> status() {
        const auto state=rd32(owner+0x20b8);
        if (!state || !gm_valid(state,0x69)) return {};
        return int16_t(calls.status(state+0x61,rd32(state+0x65)));
    }
};

template<class Backend>
std::optional<bool> can_move(uint32_t owner, int32_t interval, bool skip_status, Backend& calls) {
    MoveGate<Backend> gate{owner,calls};
    if (!gate.valid()) return {};
    return eligible(gate,interval,skip_status);
}
}
