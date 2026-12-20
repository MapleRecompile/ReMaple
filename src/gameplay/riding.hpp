#pragma once
#include "equipment.hpp"
#include <optional>
#include "../../generated/e2/layouts.hpp"

namespace e2::equipment {
enum class RidingQuery { mount_only, category_193, either, selected_193 };

// The active callback owns virtual dispatch. The lock callback acquires the
// observed guest lock and must return only after acquisition succeeds.
template<class Backend>
std::optional<bool> riding(uint32_t actor, RidingQuery query, Backend& backend) {
    if (!actor || !gm_valid(actor,layout::RidingActor::minimum_extent)) return {};
    const auto state = rd32(actor+layout::RidingActor::state_offset);
    if (!state || !gm_valid(state,layout::RidingState::minimum_extent)) return {};
    const auto table = rd32(state+layout::RidingState::table_offset);
    if (!table || !gm_valid(table,8)) return {};
    const auto method = rd32(table+4);
    if (!method) return {};
    if (!uint8_t(backend.active(method,state))) return false;
    auto read_id = [&](uint32_t object) {
        backend.acquire(object+layout::RidingState::lock_owner_offset);
        const auto depth = rd32(object+layout::RidingState::lock_depth_offset)-1;
        wr32(object+layout::RidingState::lock_depth_offset,depth);
        if (!depth) wr32(object+layout::RidingState::lock_owner_offset,0);
        return int32_t(rd32(object+layout::RidingState::item_id_offset));
    };
    const auto id = read_id(state);
    if (query==RidingQuery::selected_193) {
        if (category(id)!=193) return false;
        // 008c467f reacquires the current state after the category check.
        const auto current = rd32(actor+layout::RidingActor::state_offset);
        if (!current || !gm_valid(current,layout::RidingState::minimum_extent)) return {};
        const auto selected = read_id(current);
        return selected>=1932001 && selected<=1932011 && selected!=1932006;
    }
    if (query==RidingQuery::either) return riding_item(id);
    return query==RidingQuery::mount_only ? mount(id) : category(id)==193;
}
}
