#include "../../src/core/guest-views.hpp"

static void check_views() {
    using namespace e2;
    memory.fill(0);
    constexpr uint32_t data = 101;
    assert(!CountedBytes::read(3, 64, false));
    assert(!CountedBytes::read(UINT32_MAX, 64, true));
    assert(CountedBytes::read(data, 0, true)->length == 0);
    wr32(data-4, 3);
    wr8(data, 'a');
    wr8(data+2, 'b');
    const auto text_view = CountedBytes::read(data, 3, false);
    assert(text_view && text_view->length == 3 && rd8(text_view->data+1) == 0);
    assert(!CountedBytes::read(data, 2, false));
    assert(!CountedBytes::read(data, 4, true));
    wr32(data-4, 4);
    assert(CountedBytes::read(data, 4, true)->length == 4);
    wr32(4091, 2);
    assert(!CountedBytes::read(4095, 2, true));

    constexpr uint32_t list = 256, map = 512, node = 1024;
    assert(!ListView::single(list));
    wr32(list+8, 1);
    wr32(list+12, node);
    assert(!ListView::single(list));
    wr32(list+16, node);
    assert(ListView::single(list) == node);
    wr32(list+8, 2);
    assert(!ListView::single(list));
    assert(!ListView::single(4090));
    wr32(map+4, 1600);
    wr32(map+8, 32);
    wr32(map+12, 2);
    wr32(node+4, 1200);
    wr32(node+8, 0xabcd1234);
    const auto before = memory;
    const auto header = MapView::read(map);
    assert(header && header->buckets == 1600 && header->capacity == 32 && header->count == 2);
    assert(MapNode::read(node, true)->key == 0x1234);
    assert(MapNode::read(node, false)->key == 0xabcd1234);
    assert(MapNode::read(node, false)->next == 1200);
    assert(!MapNode::read(4090, true) && !MapView::read(UINT32_MAX));
    assert(before == memory);
}
