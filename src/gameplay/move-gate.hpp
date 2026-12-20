#pragma once
#include <cstdint>
#include <optional>

namespace e2::inventory {
// 00485bf7. The caller at 00a09039 requests a 500 tick interval and
// checks the signed low word. Keep both callbacks lazy and ordered.
template<class Backend>
std::optional<bool> can_move(uint32_t owner, int32_t interval, bool skip_status, Backend& calls) {
    if (!owner || !gm_valid(owner,0x20bc)) return {};
    if (rd32(owner+0x20a4)) return false;
    if (!skip_status) {
        const auto state=rd32(owner+0x20b8);
        if (!state || !gm_valid(state,0x69)) return {};
        if (int16_t(calls.status(state+0x61,rd32(state+0x65)))<=0) return false;
    }
    const uint32_t now=calls.ticks();
    return int32_t(now-rd32(owner+0x20a8))>=interval;
}
}
