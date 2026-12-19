#pragma once
#include <cstdint>
#include <optional>

namespace e2::wz {
// Borrow a whole in-memory NameSpace stream. Paged file offsets do not
// satisfy gm_valid and require the browser's separate file view adapter.
struct ArchiveView {
    uint32_t base, size, cursor_slot, cursor, limit;

    static std::optional<ArchiveView> read(uint32_t archive) {
        if (!gm_valid(archive, 80) || rd32(archive) != 0x100689e8) return {};
        const auto stream = rd32(archive + 28);
        if (!gm_valid(stream, 24) || rd32(stream) != 0x100689d0) return {};
        const auto base = rd32(stream + 16), size = rd32(stream + 20);
        const auto cursor = rd32(archive + 64), limit = rd32(archive + 72);
        if (!base || !gm_valid(base, size) || cursor < base || cursor >= limit ||
            limit - base > size) return {};
        return ArchiveView{base, size, archive + 64, cursor, limit};
    }

    uint32_t offset() const { return cursor - base; }

    bool has_lazy_payload() const {
        if (limit - cursor <= 5) return false;
        const auto length = rd32(cursor + 1);
        return length && length <= limit - cursor - 5;
    }
};
}
