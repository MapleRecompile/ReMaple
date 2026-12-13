#pragma once

#include "x86.h"

constexpr bool s4_zlz_inflate_entry(uint32_t address)
{
    return address == 0x10207590u || address == 0x102075b0u || address == 0x10207430u;
}

bool s4_zlz_inflate(X86 *cpu, uint32_t address, void (*original)(X86 *));
void s4_zlz_inflate_report();
