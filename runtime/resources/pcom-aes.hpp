#pragma once

#include "x86.h"

bool s4_pcom_aes_block(X86 *cpu, void (*original)(X86 *));
bool s4_pcom_aes_schedule(X86 *cpu, void (*original)(X86 *));
void s4_pcom_aes_report();
