#pragma once
#include <cstddef>
#include "x86.h"
struct S3Entry {
    uint32_t pc;
    void (*fn)(X86 *);
};
extern const S3Entry s3_entries[];
extern const size_t s3_entry_count;
extern const uint32_t s3_returns[];
extern const size_t s3_return_count;
void s3_instruction(X86 *c, uint32_t pc, uint32_t size, uint64_t low, uint64_t high);
void s3_verify_return(X86 *c, uint32_t continuation);
void s3_pop_flat_data_segment(X86 *c);
bool s3_alias_legacy_crt(const char *name);
bool s3_import_has_checked_signature(uint32_t target);
void s3_register_nls();
[[noreturn]] void s3_unavailable_static_tls(X86 *c);
[[noreturn]] void s3_unsupported_arguments(X86 *c);
[[noreturn]] void s3_unknown_call(X86 *c, uint32_t target);
#define S3_ADDR_(a) 0x##a##u
#define S3_ADDR(a) S3_ADDR_(a)
#define CALL_FN(a) recomp_call(c, S3_ADDR(a))
#define TAIL_FN(a) recomp_jump(c, S3_ADDR(a))
#define TAIL_FN2(a) TAIL_FN(a)
