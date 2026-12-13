#include "archive-read.hpp"

#include "guest.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace {
constexpr uint32_t reader_entry = 0x1005bb9cu;
// The locked NameSpace.dll's seekable memory stream Read method.
constexpr char reader_code[] =
    "\x55\x8b\xec\x8b\x45\x10\x56\x8b\x75\x0c\x8b\x0e\x57\x8b\x7d"
    "\x18\x2b\xc1\x3b\xc7\x73\x02\x8b\xf8\x8b\xc7\x83\xe8\x00\x74"
    "\x49\x48\x74\x3f\x48\x74\x31\x48\x74\x1b\x48\x74\x0f\x57\x51"
    "\xff\x75\x14\xe8\x07\x25\x00\x00\x83\xc4\x0c\xeb\x2e\x8b\x01"
    "\x8b\x4d\x14\x89\x01\xeb\x25\x8a\x09\x8b\x45\x14\x88\x08\x8b"
    "\x0e\x66\x8b\x49\x01\x66\x89\x48\x01\xeb\x12\x66\x8b\x01\x8b"
    "\x4d\x14\x66\x89\x01\xeb\x07\x8a\x01\x8b\x4d\x14\x88\x01\x8b"
    "\x45\x1c\x85\xc0\x74\x02\x89\x38\x01\x3e\x5f\x33\xc0\x5e\x5d"
    "\xc2\x18\x00";
uint64_t reads;

bool separate_from_frame(uint32_t address, uint32_t size, uint32_t stack)
{
    return address >= stack + 28 || (address <= stack - 12 && size <= stack - 12 - address);
}
}

bool s5_read_archive_scalar(X86 *cpu)
{
    static const bool enabled = std::getenv("V083_ORIGINAL_ARCHIVE_READ") == nullptr;
    const auto stack = cpu->r[R_ESP];
    if (!enabled || stack < 12 || !gm_valid(stack - 12, 40)) return false;
    const auto requested = rd32(stack + 20);
    if (requested != 1 && requested != 2 && requested != 4) return false;

    const auto cursor_address = rd32(stack + 8);
    const auto end = rd32(stack + 12);
    const auto output = rd32(stack + 16);
    const auto written = rd32(stack + 24);
    if (!gm_valid(cursor_address, 4) || !separate_from_frame(cursor_address, 4, stack))
        return false;
    const auto cursor = rd32(cursor_address);
    if (cursor > end || end - cursor < requested ||
        !gm_valid(cursor, requested) || !separate_from_frame(cursor, requested, stack) ||
        !gm_valid(output, requested) || !separate_from_frame(output, requested, stack) ||
        (written && (!gm_valid(written, 4) || !separate_from_frame(written, 4, stack))) ||
        std::memcmp(gm_ptr(reader_entry), reader_code, sizeof(reader_code) - 1))
        return false;

    wr32(stack - 4, cpu->r[R_EBP]);
    wr32(stack - 8, cpu->r[R_ESI]);
    wr32(stack - 12, cpu->r[R_EDI]);
    switch (requested) {
    case 1: wr8(output, rd8(cursor)); break;
    case 2: wr16(output, rd16(cursor)); break;
    case 4: wr32(output, rd32(cursor)); break;
    }
    if (written) wr32(written, requested);
    const auto current = rd32(cursor_address);
    const auto next = current + requested;
    wr32(cursor_address, next);
    // XOR EAX,EAX overwrites the arithmetic flags apart from AF in the AOT model.
    cpu->eflags_af = ((current ^ requested ^ next) >> 4) & 1u;
    cpu->eflags_cf = cpu->eflags_of = cpu->eflags_sf = 0;
    cpu->eflags_zf = cpu->eflags_pf = 1;
    cpu->r[R_EAX] = 0;
    cpu->r[R_ECX] = output;
    cpu->eip = rd32(stack);
    cpu->r[R_ESP] = stack + 28;
    ++reads;
    recomp_return(cpu);
    return true;
}

void s5_archive_read_report()
{
    std::fprintf(stderr, "S5_NATIVE_ARCHIVE_READ scalar=%llu\n",
                 static_cast<unsigned long long>(reads));
}
