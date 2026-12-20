#pragma once

#include "guest.h"
#include "win32.h"

inline bool s4_interface_variant(uint16_t type)
{
    return type == 9 || type == 13; // VT_DISPATCH / VT_UNKNOWN
}

inline bool s4_variant_reference(uint32_t object, uint32_t slot, uint32_t clearing = 0)
{
    if (!object) return true;
    if (!gm_valid(object, 4)) return false;
    const uint32_t vtable = rd32(object);
    if (!vtable || !gm_valid(vtable, 12)) return false;
    const uint32_t method = rd32(vtable + slot * 4);
    if (!method) return false;
    // Release can synchronously re-enter VariantClear on the same descriptor.
    // Only detach after validation, and preserve a replacement set by the guest.
    if (clearing)
        for (uint32_t offset = 0; offset < 16; offset += 4)
            wr32(clearing + offset, 0);
    guest_call(guest_current_context(), method, object);
    return true;
}
