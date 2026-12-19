#pragma once
#include <cstdint>

namespace e2 {
// EXE 0095d998 selects the list at owner+3184h. Endpoints point to payloads,
// while the two links in each header point to other headers.
class HintList {
    uint32_t list;
    static constexpr uint32_t prefix = 16;

public:
    explicit HintList(uint32_t address) : list(address) {}

    // Requires a validated list and a freshly allocated guest header. The
    // allocation callback remains responsible for construction and exceptions.
    template<class Allocate>
    uint32_t append(Allocate allocate) const {
        const auto tail = rd32(list + 16);
        const auto node = allocate();
        wr32(node + 8, tail ? tail - prefix : 0);
        wr32(node + 4, 0);
        wr32(list + 8, rd32(list + 8) + 1);
        const auto payload = node + prefix;
        const auto previous = rd32(list + 16);
        if (previous) wr32(previous - prefix + 4, node);
        else wr32(list + 12, payload);
        wr32(list + 16, payload);
        return payload;
    }

    // Preserve the next link before releasing storage, even if release poisons it.
    template<class Release>
    void clear(Release release) const {
        const auto first = rd32(list + 12);
        auto node = first ? first - prefix : 0;
        while (node) {
            const auto next = rd32(node + 4);
            release(node);
            node = next;
        }
        wr32(list + 16, 0);
        wr32(list + 12, 0);
        wr32(list + 8, 0);
    }
};
}
