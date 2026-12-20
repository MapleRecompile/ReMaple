#pragma once
#include <cstdint>
#include <optional>

namespace e2::inventory {
struct ItemMove {
    uint32_t inventory, source, destination, quantity;
};

// The borrowed state supplies synchronous callbacks. An empty result means
// unavailable state. A callback can have run already, so never retry in place.
template<class State>
std::optional<bool> eligible(State& state, int32_t interval, bool skip_status) {
    if (state.pending()) return false;
    if (!skip_status) {
        const auto value=state.status();
        if (!value) return {};
        if (*value<=0) return false;
    }
    const uint32_t now=state.ticks();
    return int32_t(now-state.last_move())>=interval;
}

template<class State>
std::optional<bool> move_item(State& state, ItemMove move) {
    if (!state.prepare()) return {};
    auto allowed=eligible(state,500,false);
    if (!allowed || !*allowed) return allowed;
    if (!move.destination) {
        auto restricted=state.restricted();
        if (!restricted) return {};
        if (*restricted) {
            state.warn();
            return false;
        }
    }
    state.observe_move(move);
    state.mark_pending();
    state.set_last_move(state.ticks());
    state.release();
    return true;
}
}
