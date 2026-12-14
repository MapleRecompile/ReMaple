#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006cd658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd658u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd658 RET */
}
void fn_006ceccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cecccu, 5u, 0xbedc44b9ull, 0x0ull);
    c->r[1] = 0xbedc44u;  /* 006ceccc MOV ECX,0xbedc44 */
    s3_instruction(c, 0x006cecd1u, 5u, 0xffd37609e9ull, 0x0ull);
    c->eip = 0x6cecd1u; recomp_jump(c, 0x4062dfu); return;  /* 006cecd1 JMP 0x4062df */
}
