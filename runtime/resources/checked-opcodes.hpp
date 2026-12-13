#pragma once

#include "startup.hpp"

#include <atomic>
#include <bit>
#include <cstring>

namespace checked_opcodes {
struct TextRange { uint32_t begin, end; };
// Executable sections of the locked PE, PCOM, NameSpace, Shape2D, Canvas and Gr2D_DX8 images.
constexpr TextRange resource_text[]{
    {0x00401000u, 0x00af0000u}, {0x10001000u, 0x10012e4au}, {0x10051000u, 0x100663fau},
    {0x10081000u, 0x1008ba4eu}, {0x10101000u, 0x10113d9du}, {0x10801000u, 0x1082c10cu},
};
extern bool enabled;
extern X86 *field_main;
extern uint64_t instructions, next_progress;
extern std::atomic<uint32_t> last_pc;
void report_progress(uint32_t pc);

#ifdef V083_RESOURCE_OPCODE_CHECK
constexpr bool in_resource_text(uint32_t pc)
{
    for (const auto &range : resource_text)
        if (pc >= range.begin && pc <= range.end - sizeof(uint64_t)) return true;
    return false;
}

[[gnu::always_inline]] inline void check(X86 *cpu, uint32_t pc, uint32_t size, uint64_t low, uint64_t high)
{
    // Addresses and opcode widths are constants in the generated resource code.
    // The runtime verifies the mapped section bounds before enabling this path.
#ifdef V083_FIELD_OPCODE_CHECK
    // Keep the scheduler poll on workers and the display/PE milestones.
    if (pc == 0x10802e1bu || pc == 0x00a63ff3u || cpu != field_main)
        return ::s3_instruction(cpu, pc, size, low, high);
#endif
    if (std::endian::native == std::endian::little && size && size <= sizeof(low) &&
        in_resource_text(pc) && enabled) {
        uint64_t actual;
        std::memcpy(&actual, g_mem + pc, sizeof(actual));
        const auto mask = UINT64_MAX >> (8 * (sizeof(low) - size));
        if (((actual ^ low) & mask) == 0) {
            cpu->eip = pc;
#ifndef __EMSCRIPTEN__
            // Only the native SIGSEGV/SIGBUS handler reads this diagnostic mirror.
            last_pc.store(pc, std::memory_order_relaxed);
#endif
            if (++instructions >= next_progress) report_progress(pc);
            return;
        }
    }
    ::s3_instruction(cpu, pc, size, low, high);
}
#endif
}

#ifdef V083_RESOURCE_OPCODE_CHECK
#define s3_instruction checked_opcodes::check
#endif
