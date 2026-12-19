#pragma once
#include <cstdint>
#include <optional>
#include <span>
#include <string>

namespace e2::ui {
// 0095d88b. A nonzero selector derives placement from the owner. A zero
// selector carries two additional words in the packet.
struct HintMessage {
    std::string text;
    uint16_t layout;
    uint32_t duration_ms;
    struct Position { uint32_t x, y; };
    std::optional<Position> position;
    size_t consumed;

    static std::optional<HintMessage> decode(std::span<const uint8_t> bytes) {
        auto little = [&](size_t at, unsigned width) {
            uint32_t value = 0;
            for (unsigned i=0; i<width; ++i) value |= uint32_t(bytes[at+i]) << (8*i);
            return value;
        };
        if (bytes.size() < 2) return {};
        const size_t length = little(0, 2);
        const auto args = 2 + length;
        if (bytes.size() < args + 5) return {};
        const bool anchored = bytes[args+4] != 0;
        const auto end = args + (anchored ? 5 : 13);
        if (bytes.size() < end) return {};
        HintMessage hint{
            std::string(reinterpret_cast<const char *>(bytes.data()+2), length),
            uint16_t(little(args, 2)), 1000u * little(args+2, 2), {}, end};
        if (!anchored) hint.position = Position{little(args+5, 4), little(args+9, 4)};
        return hint;
    }
};
}
