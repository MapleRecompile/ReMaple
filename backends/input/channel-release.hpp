#pragma once
#include <cstdint>

// Locked v083. The channel picker closes inside its double-click handler.
// The corresponding button-up still belongs to that picker, even though
// the next hit test can already see the field underneath it.
struct ChannelRelease {
    static constexpr uint32_t accept = 0x0099585a;
    static constexpr uint32_t route = 0x009e3fbf;
    static constexpr uint32_t field = 0x009e2f3c;
    bool pending = false;

    bool consume(uint32_t handler, uint32_t message) {
        if (message == 0x201 || message == 0x203) pending = false;
        if (message != 0x202 || !pending) return false;
        pending = false;
        return handler == field;
    }
};
