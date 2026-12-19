#include "../../src/wz/archive-view.hpp"

static void check_archive_view() {
    using e2::wz::ArchiveView;
    memory.fill(0);
    constexpr uint32_t archive = 256, stream = 512, base = 1024, cursor = base+9;
    wr32(archive, 0x100689e8);
    wr32(archive+28, stream);
    wr32(archive+64, cursor);
    wr32(archive+72, base+64);
    wr32(stream, 0x100689d0);
    wr32(stream+16, base);
    wr32(stream+20, 64);
    const auto valid = memory;
    for (auto length : {0u, 1u, 50u, 51u, UINT32_MAX}) {
        wr32(cursor+1, length);
        const auto view = ArchiveView::read(archive);
        assert(view && view->offset() == 9 && view->cursor_slot == archive+64);
        assert(view->has_lazy_payload() == (length == 1 || length == 50));
    }
    for (auto [address, bad] : std::array<std::pair<uint32_t,uint32_t>, 9>{{
        {archive, 0}, {archive+28, UINT32_MAX}, {stream, 0}, {stream+16, 0},
        {stream+20, UINT32_MAX}, {archive+64, base-1}, {archive+72, cursor},
        {archive+72, base+65}, {stream+16, 0x11000000}
    }}) {
        memory = valid;
        wr32(address, bad);
        const auto before = memory;
        assert(!ArchiveView::read(archive) && memory == before);
    }
}
