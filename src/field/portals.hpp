#pragma once
#include <cstdint>
#include "../core/array-view.hpp"
#include "../../generated/e2/layouts.hpp"

namespace e2::field {
// The comparator is a pure callback. It owns string validation and folding.
// A missing optional declines the model. Guest null means a completed miss.
template<class Equal>
std::optional<uint32_t> find_portal(uint32_t owner, uint32_t name, Equal equal) {
    if (!owner || !gm_valid(owner, 8)) return {};
    const auto rows = ArrayView<8>::borrow(owner+4);
    if (!rows) return {};
    auto count = rows->size();
    while (count) {
        const auto portal = rd32(*rows->at(--count) + layout::PortalSlot::portal_offset);
        if (!portal || !gm_valid(portal, layout::Portal::minimum_extent)) return {};
        const auto match = equal(name, rd32(portal + layout::Portal::name_offset));
        if (!match) return {};
        if (*match) return portal;
    }
    return 0;
}
}
