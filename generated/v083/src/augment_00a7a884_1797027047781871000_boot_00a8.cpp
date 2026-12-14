#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a8ff94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff94u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ff94 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ff97u, 5u, 0xff9726c2e9ull, 0x0ull);
    c->eip = 0xa8ff97u; recomp_jump(c, 0x40265eu); return;  /* 00a8ff97 JMP 0x40265e */
}
void fn_00a8ff9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff9cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8ff9c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8ff9fu, 5u, 0xff984599e9ull, 0x0ull);
    c->eip = 0xa8ff9fu; recomp_jump(c, 0x41453du); return;  /* 00a8ff9f JMP 0x41453d */
}
void fn_00a8ffa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ffa4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ffa4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ffa7u, 5u, 0xff973977e9ull, 0x0ull);
    c->eip = 0xa8ffa7u; recomp_jump(c, 0x403923u); return;  /* 00a8ffa7 JMP 0x403923 */
}
void fn_00a8ffe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ffe8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ffe8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ffebu, 5u, 0xff97266ee9ull, 0x0ull);
    c->eip = 0xa8ffebu; recomp_jump(c, 0x40265eu); return;  /* 00a8ffeb JMP 0x40265e */
}
void fn_00a8fff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fff0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8fff0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8fff3u, 5u, 0xff972666e9ull, 0x0ull);
    c->eip = 0xa8fff3u; recomp_jump(c, 0x40265eu); return;  /* 00a8fff3 JMP 0x40265e */
}
void fn_00a8fff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fff8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8fff8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8fffbu, 5u, 0xff9845c6e9ull, 0x0ull);
    c->eip = 0xa8fffbu; recomp_jump(c, 0x4145c6u); return;  /* 00a8fffb JMP 0x4145c6 */
}
