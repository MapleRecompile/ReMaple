#include "../../src/ui/hint-refresh.hpp"
#include <cassert>
#include <cstdio>

int main() {
    using namespace e2::ui;
    const PlayerHint hint{1, 2, {3, 20, 5, 6}, std::string("a\0b", 3)};
    VisibleHint layer{7, 8, 100};
    HintRefresh state;
    unsigned calls = 0;
    uint32_t now = 90;
    auto clock = [&] { ++calls; return now; };
    assert(!state.expiry(hint, layer, clock));
    state.rendered(hint, layer);
    for (int i = 0; i < 10; ++i) {
        auto other = hint;
        auto visible = layer;
        if (i == 0) ++other.owner;
        else if (i == 1) ++other.anchor;
        else if (i < 6) ++other.layout_and_duration[i-2];
        else if (i == 6) other.text.back() = 'c';
        else if (i == 7) ++visible.node;
        else if (i == 8) ++visible.layer;
        else ++visible.expires;
        assert(!state.expiry(other, visible, clock));
    }
    assert(calls == 0);
    assert(state.expiry(hint, layer, clock) == 110 && calls == 1);
    state.refreshed(110);
    assert(!state.expiry(hint, layer, clock) && calls == 1);
    layer.expires = 110;
    now = 110;
    assert(!state.expiry(hint, layer, clock) && calls == 2);
    now = 111;
    assert(!state.expiry(hint, layer, clock) && calls == 3);
    layer.expires = 10;
    state.rendered(hint, layer);
    now = UINT32_MAX - 19;
    assert(state.expiry(hint, layer, clock) == 0 && calls == 4);
    state.invalidate();
    assert(!state.expiry(hint, layer, clock) && calls == 4);
    layer.layer = 0;
    state.rendered(hint, layer);
    assert(!state.expiry(hint, layer, clock) && calls == 4);
    std::puts("standalone hint refresh passed");
}
