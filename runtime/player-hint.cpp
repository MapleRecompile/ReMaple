#include "player-hint.hpp"
#include "guest.h"
#include "imports.h"

#include <array>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <string>
#include <utility>

namespace {
constexpr uint32_t player_hint_return = 0x0095d934u;
constexpr uint32_t field_clock = 0x00987257u;
constexpr uint32_t anchored_hints_offset = 0x3184;
constexpr uint32_t max_hint_bytes = 4096;

struct VisibleHint {
    uint32_t node = 0, layer = 0, expires = 0;
    bool operator==(const VisibleHint &) const = default;
};

struct PlayerHint {
    uint32_t owner = 0, anchor = 0;
    std::array<uint32_t, 4> layout_and_duration{};
    std::string text;
    bool operator==(const PlayerHint &) const = default;
};

PlayerHint previous_hint;
VisibleHint previous_layer;

VisibleHint visible_anchored_hint(uint32_t owner)
{
    // The original's anchored hint path replaces its list before appending.
    // Only reuse the layer if the same single node remains in that list.
    const uint32_t list = owner + anchored_hints_offset;
    if (!gm_valid(owner, anchored_hints_offset + 0x14) || rd32(list + 8) != 1) return {};
    const uint32_t node = rd32(list + 0x0c);
    if (!node || node != rd32(list + 0x10) || !gm_valid(node, 8)) return {};
    return {node, rd32(node), rd32(node + 4)};
}

uint32_t release_method(uint32_t object)
{
    if (!object || !gm_valid(object, 4)) return 0;
    const auto vtable = rd32(object);
    return gm_valid(vtable, 12) ? rd32(vtable + 8) : 0;
}
}

bool s5_handle_player_hint(X86 *cpu, void (*original)(X86 *))
{
    cpu->eip = show_player_hint;
    const uint32_t stack = cpu->r[R_ESP];
    if (!gm_valid(stack, 28) || rd32(stack) != player_hint_return) {
        original(cpu);
        return false;
    }

    PlayerHint hint;
    hint.owner = cpu->r[R_ECX];
    hint.anchor = arg(cpu, 5);
    hint.layout_and_duration = {arg(cpu, 1), arg(cpu, 2), arg(cpu, 3), arg(cpu, 4)};
    const uint32_t string = arg(cpu, 0);
    const uint32_t release = release_method(hint.anchor);
    if (!release || !string || !gm_valid(string, 4)) {
        previous_layer = {};
        original(cpu);
        return false;
    }
    const uint32_t text = rd32(string);
    const uint32_t length = text >= 4 && gm_valid(text - 4, 4) ? rd32(text - 4) : 0;
    if (!length || length > max_hint_bytes || !gm_valid(text, length)) {
        previous_layer = {};
        original(cpu);
        return false;
    }
    hint.text.assign(reinterpret_cast<const char *>(gm_ptr(text)), length);

    static const bool trace = std::getenv("V083_TRACE_PLAYER_HINT") != nullptr;
    const auto layer = visible_anchored_hint(hint.owner);
    if (layer.layer && layer == previous_layer && hint == previous_hint) {
        const uint32_t now = guest_call(cpu, field_clock);
        if (static_cast<int32_t>(layer.expires - now) > 0) {
            const uint32_t expiry = now + hint.layout_and_duration[1];
            wr32(layer.node + 4, expiry);
            previous_layer.expires = expiry;
            // The packet handler passes a temporary reference to the anchor.
            guest_call(cpu, release, hint.anchor);
            cpu->r[R_ESP] = stack + 28;
            cpu->eip = player_hint_return;
            recomp_return(cpu);
            if (trace) std::fputs("S5_PLAYER_HINT_REFRESH\n", stderr);
            return true;
        }
    }

    const auto start = trace ? std::chrono::steady_clock::now() : std::chrono::steady_clock::time_point{};
    original(cpu);
    previous_layer = visible_anchored_hint(hint.owner);
    previous_hint = std::move(hint);
    if (trace) {
        const auto ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start);
        std::fprintf(stderr, "S5_PLAYER_HINT_RENDER ms=%.2f\n", ms.count());
    }
    return false;
}
