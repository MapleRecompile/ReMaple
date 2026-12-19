#pragma once
#include <array>
#include <cstdint>
#include <optional>
#include <string>
#include <utility>

namespace e2::ui {
// Identity tokens are compared only. The caller owns all associated resources.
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

class HintRefresh {
    PlayerHint previous;
    VisibleHint visible;

public:
    void invalidate() { visible = {}; }

    void rendered(PlayerHint hint, VisibleHint layer) {
        previous = std::move(hint);
        visible = layer;
    }

    // The clock can call back into the client. Read it only for matching hints.
    template<class Clock>
    std::optional<uint32_t> expiry(const PlayerHint &hint, VisibleHint layer, Clock clock) const {
        if (!layer.layer || layer != visible || hint != previous) return {};
        const uint32_t now = clock();
        if (static_cast<int32_t>(layer.expires - now) <= 0) return {};
        return now + hint.layout_and_duration[1];
    }

    void refreshed(uint32_t expires) { visible.expires = expires; }
};
}
