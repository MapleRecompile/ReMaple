#pragma once
#include "../core/player-reference.hpp"
#include <optional>

namespace e2::field {
// Serialized lookup over a stable list. Callbacks are nonthrowing. The list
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
        ref.retain(backend);
        const auto player = rd32(ref.node + layout::PlayerNode::player_offset);
        if (!player || !gm_valid(player, 0x11b0)) {
            ref.release(backend);
            return {};
        }
        const auto match = backend.equal(name, rd32(player+0x11ac));
        ref.release(backend);
        if (!match) return {};
        if (*match) return player;
        payload = next ? next+16 : 0;
    }
    return 0;
}
}
