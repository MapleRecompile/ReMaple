#pragma once
#include <cstdint>
#include <optional>

namespace e2::inventory {
// 00437a0c. The callback receives the subobject at +4. A successful query
// returns the saved base even when the callback changes the global slot.
template<class Backend>
std::optional<uint32_t> move_context(Backend& calls) {
    constexpr uint32_t slot=0xbeded4;
    if (!gm_valid(slot,4)) return {};
    const auto object=rd32(slot);
    if (!object) return 0u;
    if (!gm_valid(object,8)) return {};
    const auto table=rd32(object+4);
    if (!table || !gm_valid(table,0x4c)) return {};
    const auto method=rd32(table+0x48);
    if (!method) return {};
    return calls.query(method,object+4,0xbed758) ? object : 0u;
}
}
