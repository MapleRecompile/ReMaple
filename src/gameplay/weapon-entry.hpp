#pragma once
#include "../../generated/e2/weapon.hpp"
#include <cstring>

namespace e2::weapon {
// The caller reclaims the ID. The dispatcher records the RET and calls
// recomp_return once. Zero declines before the temporary PUSH or any CPU write.
inline unsigned try_classify(X86 *cpu, uint64_t remaining) {
    const auto sp = cpu->r[R_ESP];
    if (sp < 4 || !gm_valid(sp-4,12) || g_watch_len ||
        !gm_valid(entry,sizeof code) || std::memcmp(gm_ptr(entry),code,sizeof code) ||
        (sp-4 < entry+sizeof code && uint64_t(sp)+8 > entry)) return 0;
    const auto id = static_cast<int32_t>(rd32(sp+4));
    const auto result = classify(id);
    if (remaining <= result.instructions) return 0;

    // PUSH 100 / POP ECX leaves a word below the return slot.
    if (result.divisor == 100) wr32(sp-4,100);
    cpu->r[R_EAX] = result.kind;
    cpu->r[R_ECX] = result.divisor;
    cpu->r[R_EDX] = result.remainder;
    // The translated XOR on rejected kinds retains AF from the last CMP.
    const auto difference = result.compared - result.limit;
    const auto flags_value = result.kind ? difference : 0u;
    cpu->eflags_af = ((result.compared ^ result.limit ^ difference) >> 4) & 1;
    cpu->eflags_cf = result.kind && result.compared < result.limit;
    cpu->eflags_of = 0;  // Successful comparisons are between positive two-digit values.
    cpu->eflags_sf = flags_value >> 31;
    cpu->eflags_zf = flags_value == 0;
    cpu->eflags_pf = parity8(flags_value);
    cpu->eip = rd32(sp);
    cpu->r[R_ESP] += 4;
    return result.instructions;
}
}
