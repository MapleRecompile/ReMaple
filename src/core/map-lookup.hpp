#pragma once
#include "guest-views.hpp"
#include <bit>

namespace e2 {
// Returns the borrowed payload address. Null is a completed miss. A missing
// optional is a malformed view and has no assignment side effects.
template<class Assign>
std::optional<uint32_t> lookup_payload(uint32_t owner, uint32_t key, bool narrow,
                                       uint32_t destination, Assign assign) {
    const auto map = MapView::read(owner);
    if (!map) return {};
    if (!map->buckets) return 0;
    if (!map->capacity || map->capacity > UINT32_MAX/4 ||
        !gm_valid(map->buckets, map->capacity*4)) return {};
    if (narrow) key &= 0xffff;
    const auto bucket = std::rotr(key, 5)%map->capacity;
    auto remaining = map->count;
    for (auto node=rd32(map->buckets+4*bucket); node;) {
        const auto item = MapNode::read(node, narrow);
        if (!item || !remaining--) return {};
        if (item->key == key) {
            if (!gm_valid(node+12, 1)) return {};
            if (destination) assign(destination, node+12);
            return node+12;
        }
        node = item->next;
    }
    return 0;
}
}
