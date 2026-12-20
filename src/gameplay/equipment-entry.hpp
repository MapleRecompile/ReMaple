#pragma once
#include "equipment.hpp"
#include "../core/entry-mode.hpp"
#include <array>
#include <cstring>

namespace e2::equipment {
struct Entry {
    uint32_t pc;
    const char *setting;
    uint8_t group;
    constexpr std::array<uint8_t,23> code() const {
        return {0x8b,0x44,0x24,0x04,0x99,0xb9,0x10,0x27,0,0,0xf7,0xf9,
                0x2d,group,0,0,0,0xf7,0xd8,0x1b,0xc0,0x40,0xc3};
    }
    Mode mode() const { return entry_mode(setting,"V083_E2_MAPLESTORY"); }
};

inline constexpr Entry entries[] = {
    {0x005d07ba,"V083_E2_005D07BA",190},
    {0x005d07d1,"V083_E2_005D07D1",191},
    {0x005d1b69,"V083_E2_005D1B69",181},
};
inline constexpr unsigned instruction_count = 9;

// CALL pushes only the return address. The translated callers reclaim the ID.
// The dispatcher owns instruction accounting and the final recomp_return.
inline bool try_category(X86 *cpu, const Entry &entry, uint64_t remaining) {
    const auto sp = cpu->r[R_ESP];
    const auto code = entry.code();
    if (remaining <= instruction_count || !gm_valid(sp,8) ||
        !gm_valid(entry.pc,code.size()) ||
        std::memcmp(gm_ptr(entry.pc),code.data(),code.size())) return false;
    const auto id = static_cast<int32_t>(rd32(sp+4));
    bool match;
    switch (entry.group) {
    case 190: match = mount(id); break;
    case 191: match = saddle(id); break;
    case 181: match = pet_accessory(id); break;
    default: return false;
    }
    cpu->r[R_EAX] = match;
    cpu->r[R_ECX] = 10000;
    cpu->r[R_EDX] = static_cast<uint32_t>(id % 10000);
    // NEG and SBB produce 0 or -1. INC preserves carry and yields 1 or 0.
    cpu->eflags_cf = cpu->eflags_af = cpu->eflags_zf = cpu->eflags_pf = !match;
    cpu->eflags_of = cpu->eflags_sf = 0;
    cpu->eip = rd32(sp);
    cpu->r[R_ESP] += 4;
    return true;
}
}
