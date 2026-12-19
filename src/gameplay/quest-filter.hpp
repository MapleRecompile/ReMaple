#pragma once
#include "../core/map-lookup.hpp"

namespace e2::gameplay {
// 00724b43 rejects a key if any linked ID is present in the second map.
// Only stable, already allocated entries are supported. The original
// second lookup may grow the table when count exceeds its threshold.
inline std::optional<bool> passes_quest_filter(uint32_t manager, uint16_t key, uint32_t actor) {
    if (!manager || !gm_valid(manager, 0x138)) return {};
    const auto index = manager+0x120;
    const auto lookup = [](uint32_t map, uint16_t id) {
        return lookup_payload(map, id, true, 0, [](uint32_t,uint32_t){});
    };
    const auto row = lookup(index,key);
    if (!row) return {};
    if (!*row) return true;
    if (rd32(index+12)>rd32(index+20) || !gm_valid(*row,4)) return {};
    const auto ids = rd32(*row);
    if (!ids) return true;
    if (ids<4 || !gm_valid(ids-4,4)) return {};
    const auto count=rd32(ids-4);
    if (count>UINT32_MAX/2 || !gm_valid(ids,count*2)) return {};
    if (count && (!actor || !gm_valid(actor,0x617))) return {};
    for (uint32_t i=0; i<count; ++i) {
        const auto found=lookup(actor+0x5ff,rd16(ids+2*i));
        if (!found) return {};
        if (*found) return false;
    }
    return true;
}
}
