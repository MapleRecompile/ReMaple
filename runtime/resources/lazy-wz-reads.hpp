#pragma once

#include "startup.hpp"
#include "intrinsics.h"
#include "msvc_eh.h"
#include "seh.h"
#include "lazy-wz.hpp"

// Only literal reads emitted for absolute x86 operands use the manager hook.
// Stack, heap, and computed reads still lower to the pinned guest load.
#define rd32(address) \
    (__builtin_constant_p(address) && ((address) == 0x00bed614u || (address) == 0x00bed610u || \
                                      (address) == 0x00be78dcu || (address) == 0x00bf0edcu) \
        ? s5_read_wz_manager(c, address) : rd32(address))
