#pragma once
#include "../core/player-reference.hpp"
#include <optional>

namespace e2::field {
// Only comparison may throw. Reference callbacks must be nonthrowing.
template<class Backend>
class PlayerHold {
    PlayerReference ref;
    Backend& backend;
public:
    PlayerHold(PlayerReference value, Backend& calls) : ref(value), backend(calls) {
        ref.retain(backend);
    }
    PlayerHold(const PlayerHold&) = delete;
    PlayerHold& operator=(const PlayerHold&) = delete;
    ~PlayerHold() { ref.reset(backend); }
};

// Serialized lookup over a stable list. The list
// keeps the returned player alive after the temporary reference is released.
template<class Backend>
std::optional<uint32_t> find_player(uint32_t owner, uint32_t name, Backend& backend,
                                    uint32_t maximum_nodes) {
    if (!owner || !gm_valid(owner, 0x34)) return {};
    auto payload = rd32(owner+0x30);
    while (payload) {
        if (!maximum_nodes-- || payload < 16 || !gm_valid(payload-16, 24)) return {};
        const auto next = rd32(payload-12);
        if (next && !gm_valid(next, 24)) return {};
        const PlayerReference ref{rd32(payload + layout::PlayerReference::node_offset)};
        if (!ref.node || !gm_valid(ref.node, layout::PlayerNode::minimum_extent)) return {};
        PlayerHold hold(ref, backend);
        const auto player = rd32(ref.node + layout::PlayerNode::player_offset);
        if (!player || !gm_valid(player, 0x11b0)) return {};
        const auto match = backend.equal(name, rd32(player+0x11ac));
        if (!match) return {};
        if (*match) return player;
        payload = next ? next+16 : 0;
    }
    return 0;
}
}
