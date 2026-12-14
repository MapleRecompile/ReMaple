#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a9536c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9536cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9536c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9536fu, 5u, 0xff96e5afe9ull, 0x0ull);
    c->eip = 0xa9536fu; recomp_jump(c, 0x403923u); return;  /* 00a9536f JMP 0x403923 */
}
void fn_00a95374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95374u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a95374 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a95377u, 5u, 0xff96e018e9ull, 0x0ull);
    c->eip = 0xa95377u; recomp_jump(c, 0x403394u); return;  /* 00a95377 JMP 0x403394 */
}
void fn_00a9537c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9537cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9537c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9537fu, 5u, 0xff96e010e9ull, 0x0ull);
    c->eip = 0xa9537fu; recomp_jump(c, 0x403394u); return;  /* 00a9537f JMP 0x403394 */
}
void fn_00a95384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95384u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a95384 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a9538au, 5u, 0xff96e594e9ull, 0x0ull);
    c->eip = 0xa9538au; recomp_jump(c, 0x403923u); return;  /* 00a9538a JMP 0x403923 */
}
void fn_00a9538f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9538fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9538f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95392u, 5u, 0xff96d297e9ull, 0x0ull);
    c->eip = 0xa95392u; recomp_jump(c, 0x40262eu); return;  /* 00a95392 JMP 0x40262e */
}
void fn_00a953a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953a4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a953a4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a953a7u, 5u, 0xff96dfe8e9ull, 0x0ull);
    c->eip = 0xa953a7u; recomp_jump(c, 0x403394u); return;  /* 00a953a7 JMP 0x403394 */
}
void fn_00a953b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953b8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a953b8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a953bbu, 5u, 0xff96d26ee9ull, 0x0ull);
    c->eip = 0xa953bbu; recomp_jump(c, 0x40262eu); return;  /* 00a953bb JMP 0x40262e */
}
void fn_00a953c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953c0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a953c0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a953c3u, 5u, 0xff96e55be9ull, 0x0ull);
    c->eip = 0xa953c3u; recomp_jump(c, 0x403923u); return;  /* 00a953c3 JMP 0x403923 */
}
void fn_00a953c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953c8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a953c8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a953cbu, 5u, 0xff96e553e9ull, 0x0ull);
    c->eip = 0xa953cbu; recomp_jump(c, 0x403923u); return;  /* 00a953cb JMP 0x403923 */
}
void fn_00a953d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953d0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a953d0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a953d3u, 5u, 0xff96dfbce9ull, 0x0ull);
    c->eip = 0xa953d3u; recomp_jump(c, 0x403394u); return;  /* 00a953d3 JMP 0x403394 */
}
void fn_00a953d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953d8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a953d8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a953dbu, 5u, 0xff96e543e9ull, 0x0ull);
    c->eip = 0xa953dbu; recomp_jump(c, 0x403923u); return;  /* 00a953db JMP 0x403923 */
}
void fn_00a953e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a953e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a953e3u, 5u, 0xff96d246e9ull, 0x0ull);
    c->eip = 0xa953e3u; recomp_jump(c, 0x40262eu); return;  /* 00a953e3 JMP 0x40262e */
}
