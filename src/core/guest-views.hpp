#pragma once
// Borrowed addresses only. No host data member is overlaid on a guest object.
#include <cstdint>
#include <optional>

namespace e2 {
struct CountedBytes {
    uint32_t data, length;

    // Both callers have a byte count at -4. Neither layout implies a shared allocator.
    static std::optional<CountedBytes> read(uint32_t data, uint32_t limit, bool utf16) {
        if (data < 4 || !gm_valid(data - 4, 4)) return {};
        const auto length = rd32(data - 4);
        if (length > limit || (utf16 && length % 2) || !gm_valid(data, length)) return {};
        return CountedBytes{data, length};
    }
};

struct ListView {
    // Only the count and first/last links are established for the anchored list.
    static std::optional<uint32_t> single(uint32_t address) {
        if (!address || !gm_valid(address, 20) || rd32(address + 8) != 1) return {};
        const auto first = rd32(address + 12);
        if (!first || first != rd32(address + 16)) return {};
        return first;
    }
};

struct MapView {
    uint32_t buckets, capacity, count;

    static std::optional<MapView> read(uint32_t address) {
        if (!address || !gm_valid(address, 24)) return {};
        return MapView{rd32(address + 4), rd32(address + 8), rd32(address + 12)};
    }
};

struct MapNode {
    uint32_t next, key;

    static std::optional<MapNode> read(uint32_t address, bool narrow) {
        if (!address || !gm_valid(address, 12)) return {};
        return MapNode{rd32(address + 4), narrow ? uint32_t(rd16(address + 8)) : rd32(address + 8)};
    }
};
}
