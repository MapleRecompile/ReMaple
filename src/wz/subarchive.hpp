#pragma once
#include <cstdint>

namespace e2::wz {
// 1005af92, NameSpace archive slot +0x40. The adapter supplies valid guest
// objects and a successful allocator. Error unwinding stays with the guest.
template<class Calls>
uint32_t open_child(uint32_t parent,uint32_t name,uint32_t length,uint32_t out,Calls& calls) {
    if (!out) return 0x80004003;
    const auto flags=rd8(rd32(parent+28)+8);
    if (!(flags&4)) return 0x80070005;
    if (flags&0x40) {
        if (rd32(parent+72)<rd32(parent+64)+length) return 0x80070005;
    } else if (!(flags&0x10)) return 0x80004001;

    const auto child=calls.allocate();
    const auto temporary=calls.acquire_name(name);
    calls.initialize(child,temporary,parent,length);
    if (temporary) calls.release_name(temporary);
    wr32(parent+64,rd32(parent+64)+length);
    wr32(out,child);
    calls.retain(rd32(rd32(child)+4),child);
    return 0;
}
}
