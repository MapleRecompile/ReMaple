#pragma once
#include <cstdint>

namespace e2::wz {
// 100537a7 treats exactly VT_BSTR as a local allocation. Clear its tag
// before handing the length-prefixed allocation back to the guest.
template<class Calls>
void clear_archive_value(uint32_t value,Calls& calls) {
    if (rd16(value)!=8) {
        calls.clear_variant(value);
        return;
    }
    wr16(value,0);
    if (const auto text=rd32(value+8)) calls.free_string(text-4);
}

// Locked NameSpace layout. Calls supply the guest allocator, module globals
// and automation operations. Only the successful VariantClear path is modeled.
template<class Calls>
uint32_t destroy_archive(uint32_t secondary,uint32_t flags,Calls& calls) {
    const auto object=secondary-4;
    wr32(object,0x100689e8);
    wr32(object+4,0x100689e4);
    wr32(object+8,0x100689e0);
    wr32(object+12,1);
    calls.decrement(0x1006e594);

    auto clear_name=[&](uint32_t slot) {
        if (auto value=rd32(slot)) {
            calls.release_name(value);
            wr32(slot,0);
        }
    };
    clear_name(object+60);
    clear_name(object+56);
    clear_archive_value(object+40,calls);
    if (auto stream=rd32(object+28)) {
        if (!calls.decrement(stream-12)) {
            calls.increment(stream-12);
            calls.destroy_stream(stream-16);
        }
        wr32(object+28,0);
    }
    wr32(object+4,0x100689a8);
    wr32(object+8,0x100689a4);
    calls.detach(object+8);
    wr32(object+4,0x100689ac);
    if (flags&1) {
        const auto pool=calls.pool();
        calls.acquire(pool+12);
        wr32(object,rd32(pool+20));
        wr32(pool+20,object);
        const auto depth=rd32(pool+16)-1;
        wr32(pool+16,depth);
        if (!depth) wr32(pool+12,0);
    }
    return object;
}
}
