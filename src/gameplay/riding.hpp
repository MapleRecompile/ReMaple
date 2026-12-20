#pragma once
#include "equipment.hpp"
#include <optional>

namespace e2::equipment {
enum class RidingQuery { mount_only, category_193, either, selected_193 };

// The active callback owns virtual dispatch. The lock callback acquires the
// observed guest lock and must return only after acquisition succeeds.
template<class Backend>
std::optional<bool> riding(uint32_t actor, RidingQuery query, Backend& backend) {
    if (!actor || !gm_valid(actor,0xcc0)) return {};
    const auto state = rd32(actor+0xcbc);
    if (!state || !gm_valid(state,0x20)) return {};
    const auto table = rd32(state);
    if (!table || !gm_valid(table,8)) return {};
    const auto method = rd32(table+4);
    if (!method) return {};
    if (!uint8_t(backend.active(method,state))) return false;
    auto read_id = [&](uint32_t object) {
        backend.acquire(object+0x18);
        const auto depth = rd32(object+0x1c)-1;
        wr32(object+0x1c,depth);
        if (!depth) wr32(object+0x18,0);
        return int32_t(rd32(object+12));
    };
    const auto id = read_id(state);
    if (query==RidingQuery::selected_193) {
        if (category(id)!=193) return false;
        // 008c467f reacquires the current state after the category check.
        const auto current = rd32(actor+0xcbc);
        if (!current || !gm_valid(current,0x20)) return {};
        const auto selected = read_id(current);
        return selected>=1932001 && selected<=1932011 && selected!=1932006;
    }
    if (query==RidingQuery::either) return riding_item(id);
    return query==RidingQuery::mount_only ? mount(id) : category(id)==193;
}
}
