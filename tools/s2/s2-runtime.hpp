#pragma once

#include <cstddef>
#include "x86.h"

struct S2Span {
    uint32_t start;
    const uint8_t *bytes;
    size_t size;
};

struct S2Insn {
    uint32_t pc;
    const uint8_t *bytes;
    size_t size;
};

struct S2Entry {
    uint32_t pc;
    void (*function)(X86 *);
    bool fixture;
};

extern const S2Span s2_images[];
extern const size_t s2_image_count;
extern const S2Insn s2_instructions[];
extern const size_t s2_instruction_count;
extern const S2Entry s2_entries[];
extern const size_t s2_entry_count;
extern const uint32_t s2_continuations[];
extern const size_t s2_continuation_count;

void s2_instruction(X86 *c, uint32_t pc);
#define S2_ADDR_(a) 0x##a##u
#define S2_ADDR(a) S2_ADDR_(a)
#define CALL_FN(a) recomp_call(c, S2_ADDR(a))
#define TAIL_FN(a) do { recomp_jump(c, S2_ADDR(a)); } while (0)
#define TAIL_FN2(a) TAIL_FN(a)
