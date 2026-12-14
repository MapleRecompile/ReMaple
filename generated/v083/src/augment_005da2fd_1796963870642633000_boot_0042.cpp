#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004282ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004282edu, 5u, 0xbe7908b9ull, 0x0ull);
    c->r[1] = 0xbe7908u;  /* 004282ed MOV ECX,0xbe7908 */
    s3_instruction(c, 0x004282f2u, 5u, 0xfffddfe8e9ull, 0x0ull);
    c->eip = 0x4282f2u; recomp_jump(c, 0x4062dfu); return;  /* 004282f2 JMP 0x4062df */
}
