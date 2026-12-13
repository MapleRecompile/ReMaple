#pragma once

#include "x86.h"

void s5_enable_lazy_wz(bool enabled);
void s5_require_pet_templates(X86 *cpu);
bool s5_defer_wz_initializer(X86 *cpu, uint32_t target);
uint32_t s5_read_wz_manager(X86 *cpu, uint32_t address);
[[noreturn]] void s5_fail_wz_initializer(X86 *cpu, const char *name, uint32_t target);
