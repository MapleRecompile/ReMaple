#pragma once

#include "x86.h"
#include <string_view>

void wz_cache_enable(bool locked);
void wz_cache_map(uint32_t base, uint32_t size, std::string_view name);
void wz_cache_unmap(uint32_t base);
void wz_cache_begin(std::string_view manager, uint32_t receiver);
bool wz_cache_rehash(X86 *cpu, void (*original)(X86 *),
                     uint64_t &executed, const uint64_t &next_progress);
void wz_cache_end(const char *manager);
void wz_cache_audit(X86 *cpu);
bool wz_cache_decode(X86 *cpu, uint32_t target, void (*original)(X86 *));
