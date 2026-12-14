#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ad395d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad395du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad395d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3960u, 5u, 0xff92ecf9e9ull, 0x0ull);
    c->eip = 0xad3960u; recomp_jump(c, 0x40265eu); return;  /* 00ad3960 JMP 0x40265e */
}
void fn_00ad3965(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3965u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3965 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3968u, 5u, 0xff92ecf1e9ull, 0x0ull);
    c->eip = 0xad3968u; recomp_jump(c, 0x40265eu); return;  /* 00ad3968 JMP 0x40265e */
}
void fn_00ad396d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad396du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad396d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3970u, 5u, 0xff92ece9e9ull, 0x0ull);
    c->eip = 0xad3970u; recomp_jump(c, 0x40265eu); return;  /* 00ad3970 JMP 0x40265e */
}
void fn_00ad3975(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3975u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad3975 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3978u, 5u, 0xff92ffa6e9ull, 0x0ull);
    c->eip = 0xad3978u; recomp_jump(c, 0x403923u); return;  /* 00ad3978 JMP 0x403923 */
}
void fn_00ad397d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad397du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad397d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3980u, 5u, 0xff92fa0fe9ull, 0x0ull);
    c->eip = 0xad3980u; recomp_jump(c, 0x403394u); return;  /* 00ad3980 JMP 0x403394 */
}
void fn_00ad3985(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3985u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad3985 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad3988u, 5u, 0xff92ff96e9ull, 0x0ull);
    c->eip = 0xad3988u; recomp_jump(c, 0x403923u); return;  /* 00ad3988 JMP 0x403923 */
}
void fn_00ad398d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad398du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad398d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3990u, 5u, 0xff92f9ffe9ull, 0x0ull);
    c->eip = 0xad3990u; recomp_jump(c, 0x403394u); return;  /* 00ad3990 JMP 0x403394 */
}
void fn_00ad3995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3995u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3995 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3998u, 5u, 0xff92f9f7e9ull, 0x0ull);
    c->eip = 0xad3998u; recomp_jump(c, 0x403394u); return;  /* 00ad3998 JMP 0x403394 */
}
void fn_00ad399d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad399du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad399d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad39a0u, 5u, 0xff92ff7ee9ull, 0x0ull);
    c->eip = 0xad39a0u; recomp_jump(c, 0x403923u); return;  /* 00ad39a0 JMP 0x403923 */
}
void fn_00ad39a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39a5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad39a5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad39a8u, 5u, 0xff92f9e7e9ull, 0x0ull);
    c->eip = 0xad39a8u; recomp_jump(c, 0x403394u); return;  /* 00ad39a8 JMP 0x403394 */
}
void fn_00ad39ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39adu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad39ad LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad39b0u, 5u, 0xff92eca9e9ull, 0x0ull);
    c->eip = 0xad39b0u; recomp_jump(c, 0x40265eu); return;  /* 00ad39b0 JMP 0x40265e */
}
void fn_00ad39b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39b5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad39b5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad39b8u, 5u, 0xff92eca1e9ull, 0x0ull);
    c->eip = 0xad39b8u; recomp_jump(c, 0x40265eu); return;  /* 00ad39b8 JMP 0x40265e */
}
void fn_00ad39bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39bdu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad39bd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad39c0u, 5u, 0xff92ff5ee9ull, 0x0ull);
    c->eip = 0xad39c0u; recomp_jump(c, 0x403923u); return;  /* 00ad39c0 JMP 0x403923 */
}
void fn_00ad39c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39c5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad39c5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad39c8u, 5u, 0xff92f9c7e9ull, 0x0ull);
    c->eip = 0xad39c8u; recomp_jump(c, 0x403394u); return;  /* 00ad39c8 JMP 0x403394 */
}
void fn_00ad39cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39cdu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad39cd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad39d0u, 5u, 0xff92ff4ee9ull, 0x0ull);
    c->eip = 0xad39d0u; recomp_jump(c, 0x403923u); return;  /* 00ad39d0 JMP 0x403923 */
}
void fn_00ad39d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39d5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad39d5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad39d8u, 5u, 0xff92f9b7e9ull, 0x0ull);
    c->eip = 0xad39d8u; recomp_jump(c, 0x403394u); return;  /* 00ad39d8 JMP 0x403394 */
}
void fn_00ad39dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39ddu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad39dd LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad39e0u, 5u, 0xff92ff3ee9ull, 0x0ull);
    c->eip = 0xad39e0u; recomp_jump(c, 0x403923u); return;  /* 00ad39e0 JMP 0x403923 */
}
void fn_00ad39e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39e5u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad39e5 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad39e8u, 5u, 0xff92ff36e9ull, 0x0ull);
    c->eip = 0xad39e8u; recomp_jump(c, 0x403923u); return;  /* 00ad39e8 JMP 0x403923 */
}
void fn_00ad39ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39edu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad39ed MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad39f0u, 5u, 0xff92f99fe9ull, 0x0ull);
    c->eip = 0xad39f0u; recomp_jump(c, 0x403394u); return;  /* 00ad39f0 JMP 0x403394 */
}
void fn_00ad39f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39f5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad39f5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad39f8u, 5u, 0xff92ff26e9ull, 0x0ull);
    c->eip = 0xad39f8u; recomp_jump(c, 0x403923u); return;  /* 00ad39f8 JMP 0x403923 */
}
void fn_00ad39fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad39fdu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad39fd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad3a00u, 5u, 0xff92ff1ee9ull, 0x0ull);
    c->eip = 0xad3a00u; recomp_jump(c, 0x403923u); return;  /* 00ad3a00 JMP 0x403923 */
}
void fn_00ad3a05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a05u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad3a05 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3a08u, 5u, 0xff92ff16e9ull, 0x0ull);
    c->eip = 0xad3a08u; recomp_jump(c, 0x403923u); return;  /* 00ad3a08 JMP 0x403923 */
}
void fn_00ad3a0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a0du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a0d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3a10u, 5u, 0xff92f97fe9ull, 0x0ull);
    c->eip = 0xad3a10u; recomp_jump(c, 0x403394u); return;  /* 00ad3a10 JMP 0x403394 */
}
void fn_00ad3a15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a15u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3a15 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3a18u, 5u, 0xff92ff06e9ull, 0x0ull);
    c->eip = 0xad3a18u; recomp_jump(c, 0x403923u); return;  /* 00ad3a18 JMP 0x403923 */
}
void fn_00ad3a1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a1du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a1d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3a20u, 5u, 0xff92f96fe9ull, 0x0ull);
    c->eip = 0xad3a20u; recomp_jump(c, 0x403394u); return;  /* 00ad3a20 JMP 0x403394 */
}
void fn_00ad3a25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a25u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3a25 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3a28u, 5u, 0xff92fef6e9ull, 0x0ull);
    c->eip = 0xad3a28u; recomp_jump(c, 0x403923u); return;  /* 00ad3a28 JMP 0x403923 */
}
void fn_00ad3a2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a2du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a2d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3a30u, 5u, 0xff92f95fe9ull, 0x0ull);
    c->eip = 0xad3a30u; recomp_jump(c, 0x403394u); return;  /* 00ad3a30 JMP 0x403394 */
}
void fn_00ad3a35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a35u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3a35 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3a38u, 5u, 0xff92fee6e9ull, 0x0ull);
    c->eip = 0xad3a38u; recomp_jump(c, 0x403923u); return;  /* 00ad3a38 JMP 0x403923 */
}
void fn_00ad3a3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a3du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a3d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3a40u, 5u, 0xff92f94fe9ull, 0x0ull);
    c->eip = 0xad3a40u; recomp_jump(c, 0x403394u); return;  /* 00ad3a40 JMP 0x403394 */
}
void fn_00ad3a45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a45u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3a45 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3a48u, 5u, 0xff92fed6e9ull, 0x0ull);
    c->eip = 0xad3a48u; recomp_jump(c, 0x403923u); return;  /* 00ad3a48 JMP 0x403923 */
}
void fn_00ad3a4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a4du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a4d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3a50u, 5u, 0xff92f93fe9ull, 0x0ull);
    c->eip = 0xad3a50u; recomp_jump(c, 0x403394u); return;  /* 00ad3a50 JMP 0x403394 */
}
void fn_00ad3a55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a55u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3a55 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3a58u, 5u, 0xff92fec6e9ull, 0x0ull);
    c->eip = 0xad3a58u; recomp_jump(c, 0x403923u); return;  /* 00ad3a58 JMP 0x403923 */
}
void fn_00ad3a5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a5du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a5d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3a60u, 5u, 0xff92f92fe9ull, 0x0ull);
    c->eip = 0xad3a60u; recomp_jump(c, 0x403394u); return;  /* 00ad3a60 JMP 0x403394 */
}
void fn_00ad3a65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a65u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3a65 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3a68u, 5u, 0xff92feb6e9ull, 0x0ull);
    c->eip = 0xad3a68u; recomp_jump(c, 0x403923u); return;  /* 00ad3a68 JMP 0x403923 */
}
void fn_00ad3a6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a6du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a6d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3a70u, 5u, 0xff92f91fe9ull, 0x0ull);
    c->eip = 0xad3a70u; recomp_jump(c, 0x403394u); return;  /* 00ad3a70 JMP 0x403394 */
}
void fn_00ad3a75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a75u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3a75 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3a78u, 5u, 0xff92fea6e9ull, 0x0ull);
    c->eip = 0xad3a78u; recomp_jump(c, 0x403923u); return;  /* 00ad3a78 JMP 0x403923 */
}
void fn_00ad3a7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a7du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a7d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3a80u, 5u, 0xff92f90fe9ull, 0x0ull);
    c->eip = 0xad3a80u; recomp_jump(c, 0x403394u); return;  /* 00ad3a80 JMP 0x403394 */
}
void fn_00ad3a85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a85u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3a85 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3a88u, 5u, 0xff92fe96e9ull, 0x0ull);
    c->eip = 0xad3a88u; recomp_jump(c, 0x403923u); return;  /* 00ad3a88 JMP 0x403923 */
}
void fn_00ad3a8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a8du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a8d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3a90u, 5u, 0xff92f8ffe9ull, 0x0ull);
    c->eip = 0xad3a90u; recomp_jump(c, 0x403394u); return;  /* 00ad3a90 JMP 0x403394 */
}
void fn_00ad3a95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a95u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3a95 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3a98u, 5u, 0xff92fe86e9ull, 0x0ull);
    c->eip = 0xad3a98u; recomp_jump(c, 0x403923u); return;  /* 00ad3a98 JMP 0x403923 */
}
void fn_00ad3a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3a9du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3a9d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3aa0u, 5u, 0xff92f8efe9ull, 0x0ull);
    c->eip = 0xad3aa0u; recomp_jump(c, 0x403394u); return;  /* 00ad3aa0 JMP 0x403394 */
}
void fn_00ad3aa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3aa5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3aa5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3aa8u, 5u, 0xff92fe76e9ull, 0x0ull);
    c->eip = 0xad3aa8u; recomp_jump(c, 0x403923u); return;  /* 00ad3aa8 JMP 0x403923 */
}
void fn_00ad3aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3aadu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3aad MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3ab0u, 5u, 0xff92f8dfe9ull, 0x0ull);
    c->eip = 0xad3ab0u; recomp_jump(c, 0x403394u); return;  /* 00ad3ab0 JMP 0x403394 */
}
void fn_00ad3ab5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ab5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3ab5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3ab8u, 5u, 0xff92fe66e9ull, 0x0ull);
    c->eip = 0xad3ab8u; recomp_jump(c, 0x403923u); return;  /* 00ad3ab8 JMP 0x403923 */
}
void fn_00ad3abd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3abdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3abd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3ac0u, 5u, 0xff92f8cfe9ull, 0x0ull);
    c->eip = 0xad3ac0u; recomp_jump(c, 0x403394u); return;  /* 00ad3ac0 JMP 0x403394 */
}
void fn_00ad3ac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ac5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3ac5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3ac8u, 5u, 0xff92fe56e9ull, 0x0ull);
    c->eip = 0xad3ac8u; recomp_jump(c, 0x403923u); return;  /* 00ad3ac8 JMP 0x403923 */
}
void fn_00ad3acd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3acdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3acd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3ad0u, 5u, 0xff92f8bfe9ull, 0x0ull);
    c->eip = 0xad3ad0u; recomp_jump(c, 0x403394u); return;  /* 00ad3ad0 JMP 0x403394 */
}
void fn_00ad3ad5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ad5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3ad5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3ad8u, 5u, 0xff92fe46e9ull, 0x0ull);
    c->eip = 0xad3ad8u; recomp_jump(c, 0x403923u); return;  /* 00ad3ad8 JMP 0x403923 */
}
void fn_00ad3add(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3addu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3add MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3ae0u, 5u, 0xff92f8afe9ull, 0x0ull);
    c->eip = 0xad3ae0u; recomp_jump(c, 0x403394u); return;  /* 00ad3ae0 JMP 0x403394 */
}
void fn_00ad3ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ae5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3ae5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3ae8u, 5u, 0xff92fe36e9ull, 0x0ull);
    c->eip = 0xad3ae8u; recomp_jump(c, 0x403923u); return;  /* 00ad3ae8 JMP 0x403923 */
}
void fn_00ad3aed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3aedu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3aed MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3af0u, 5u, 0xff92f89fe9ull, 0x0ull);
    c->eip = 0xad3af0u; recomp_jump(c, 0x403394u); return;  /* 00ad3af0 JMP 0x403394 */
}
void fn_00ad3af5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3af5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3af5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3af8u, 5u, 0xff92fe26e9ull, 0x0ull);
    c->eip = 0xad3af8u; recomp_jump(c, 0x403923u); return;  /* 00ad3af8 JMP 0x403923 */
}
void fn_00ad3afd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3afdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3afd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b00u, 5u, 0xff92f88fe9ull, 0x0ull);
    c->eip = 0xad3b00u; recomp_jump(c, 0x403394u); return;  /* 00ad3b00 JMP 0x403394 */
}
void fn_00ad3b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b05u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b05 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b08u, 5u, 0xff92fe16e9ull, 0x0ull);
    c->eip = 0xad3b08u; recomp_jump(c, 0x403923u); return;  /* 00ad3b08 JMP 0x403923 */
}
void fn_00ad3b0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b0du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3b0d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b10u, 5u, 0xff92f87fe9ull, 0x0ull);
    c->eip = 0xad3b10u; recomp_jump(c, 0x403394u); return;  /* 00ad3b10 JMP 0x403394 */
}
void fn_00ad3b15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b15u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b15 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b18u, 5u, 0xff92fe06e9ull, 0x0ull);
    c->eip = 0xad3b18u; recomp_jump(c, 0x403923u); return;  /* 00ad3b18 JMP 0x403923 */
}
void fn_00ad3b1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b1du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3b1d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b20u, 5u, 0xff92f86fe9ull, 0x0ull);
    c->eip = 0xad3b20u; recomp_jump(c, 0x403394u); return;  /* 00ad3b20 JMP 0x403394 */
}
void fn_00ad3b25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b25u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b25 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b28u, 5u, 0xff92fdf6e9ull, 0x0ull);
    c->eip = 0xad3b28u; recomp_jump(c, 0x403923u); return;  /* 00ad3b28 JMP 0x403923 */
}
void fn_00ad3b2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b2du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3b2d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b30u, 5u, 0xff92f85fe9ull, 0x0ull);
    c->eip = 0xad3b30u; recomp_jump(c, 0x403394u); return;  /* 00ad3b30 JMP 0x403394 */
}
void fn_00ad3b35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b35u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b35 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b38u, 5u, 0xff92fde6e9ull, 0x0ull);
    c->eip = 0xad3b38u; recomp_jump(c, 0x403923u); return;  /* 00ad3b38 JMP 0x403923 */
}
void fn_00ad3b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b3du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3b3d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b40u, 5u, 0xff92f84fe9ull, 0x0ull);
    c->eip = 0xad3b40u; recomp_jump(c, 0x403394u); return;  /* 00ad3b40 JMP 0x403394 */
}
void fn_00ad3b45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b45u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b45 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b48u, 5u, 0xff92fdd6e9ull, 0x0ull);
    c->eip = 0xad3b48u; recomp_jump(c, 0x403923u); return;  /* 00ad3b48 JMP 0x403923 */
}
void fn_00ad3b4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b4du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3b4d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b50u, 5u, 0xff92f83fe9ull, 0x0ull);
    c->eip = 0xad3b50u; recomp_jump(c, 0x403394u); return;  /* 00ad3b50 JMP 0x403394 */
}
void fn_00ad3b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b55u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b55 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b58u, 5u, 0xff92fdc6e9ull, 0x0ull);
    c->eip = 0xad3b58u; recomp_jump(c, 0x403923u); return;  /* 00ad3b58 JMP 0x403923 */
}
void fn_00ad3b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b5du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3b5d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b60u, 5u, 0xff92f82fe9ull, 0x0ull);
    c->eip = 0xad3b60u; recomp_jump(c, 0x403394u); return;  /* 00ad3b60 JMP 0x403394 */
}
void fn_00ad3b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b65u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b65 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b68u, 5u, 0xff92fdb6e9ull, 0x0ull);
    c->eip = 0xad3b68u; recomp_jump(c, 0x403923u); return;  /* 00ad3b68 JMP 0x403923 */
}
void fn_00ad3b6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b6du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3b6d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b70u, 5u, 0xff92f81fe9ull, 0x0ull);
    c->eip = 0xad3b70u; recomp_jump(c, 0x403394u); return;  /* 00ad3b70 JMP 0x403394 */
}
void fn_00ad3b75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b75u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b75 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b78u, 5u, 0xff92fda6e9ull, 0x0ull);
    c->eip = 0xad3b78u; recomp_jump(c, 0x403923u); return;  /* 00ad3b78 JMP 0x403923 */
}
void fn_00ad3b7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b7du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3b7d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b80u, 5u, 0xff92f80fe9ull, 0x0ull);
    c->eip = 0xad3b80u; recomp_jump(c, 0x403394u); return;  /* 00ad3b80 JMP 0x403394 */
}
void fn_00ad3b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b85u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b85 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b88u, 5u, 0xff92fd96e9ull, 0x0ull);
    c->eip = 0xad3b88u; recomp_jump(c, 0x403923u); return;  /* 00ad3b88 JMP 0x403923 */
}
void fn_00ad3b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b8du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3b8d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3b90u, 5u, 0xff92f7ffe9ull, 0x0ull);
    c->eip = 0xad3b90u; recomp_jump(c, 0x403394u); return;  /* 00ad3b90 JMP 0x403394 */
}
void fn_00ad3b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b95u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3b95 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3b98u, 5u, 0xff92fd86e9ull, 0x0ull);
    c->eip = 0xad3b98u; recomp_jump(c, 0x403923u); return;  /* 00ad3b98 JMP 0x403923 */
}
void fn_00ad3b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3b9du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad3b9d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad3ba0u, 5u, 0xff92fd7ee9ull, 0x0ull);
    c->eip = 0xad3ba0u; recomp_jump(c, 0x403923u); return;  /* 00ad3ba0 JMP 0x403923 */
}
void fn_00ad3ba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ba5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad3ba5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3ba8u, 5u, 0xff92fd76e9ull, 0x0ull);
    c->eip = 0xad3ba8u; recomp_jump(c, 0x403923u); return;  /* 00ad3ba8 JMP 0x403923 */
}
void fn_00ad3bad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3badu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3bad MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3bb0u, 5u, 0xff92f7dfe9ull, 0x0ull);
    c->eip = 0xad3bb0u; recomp_jump(c, 0x403394u); return;  /* 00ad3bb0 JMP 0x403394 */
}
void fn_00ad3bb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3bb5u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad3bb5 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad3bb8u, 5u, 0xff92fd66e9ull, 0x0ull);
    c->eip = 0xad3bb8u; recomp_jump(c, 0x403923u); return;  /* 00ad3bb8 JMP 0x403923 */
}
void fn_00ad3bbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3bbdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad3bbd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad3bc0u, 5u, 0xff92ea69e9ull, 0x0ull);
    c->eip = 0xad3bc0u; recomp_jump(c, 0x40262eu); return;  /* 00ad3bc0 JMP 0x40262e */
}
void fn_00ad3bc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3bc5u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3bc5 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3bc8u, 5u, 0xff92f7c7e9ull, 0x0ull);
    c->eip = 0xad3bc8u; recomp_jump(c, 0x403394u); return;  /* 00ad3bc8 JMP 0x403394 */
}
void fn_00ad3bcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3bcdu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3bcd LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3bd0u, 5u, 0xff92fd4ee9ull, 0x0ull);
    c->eip = 0xad3bd0u; recomp_jump(c, 0x403923u); return;  /* 00ad3bd0 JMP 0x403923 */
}
void fn_00ad3bd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3bd5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3bd5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3bd8u, 5u, 0xff92fd46e9ull, 0x0ull);
    c->eip = 0xad3bd8u; recomp_jump(c, 0x403923u); return;  /* 00ad3bd8 JMP 0x403923 */
}
void fn_00ad3bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3bddu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad3bdd LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad3be0u, 5u, 0xff92fd3ee9ull, 0x0ull);
    c->eip = 0xad3be0u; recomp_jump(c, 0x403923u); return;  /* 00ad3be0 JMP 0x403923 */
}
void fn_00ad3be5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3be5u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3be5 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3be8u, 5u, 0xff92f7a7e9ull, 0x0ull);
    c->eip = 0xad3be8u; recomp_jump(c, 0x403394u); return;  /* 00ad3be8 JMP 0x403394 */
}
void fn_00ad3bed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3bedu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3bed LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3bf3u, 5u, 0xff92fd2be9ull, 0x0ull);
    c->eip = 0xad3bf3u; recomp_jump(c, 0x403923u); return;  /* 00ad3bf3 JMP 0x403923 */
}
void fn_00ad3bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3bf8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad3bf8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad3bfbu, 5u, 0xff92fd23e9ull, 0x0ull);
    c->eip = 0xad3bfbu; recomp_jump(c, 0x403923u); return;  /* 00ad3bfb JMP 0x403923 */
}
void fn_00ad3c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c00u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad3c00 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad3c03u, 5u, 0xff92fd1be9ull, 0x0ull);
    c->eip = 0xad3c03u; recomp_jump(c, 0x403923u); return;  /* 00ad3c03 JMP 0x403923 */
}
void fn_00ad3c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c08u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3c08 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3c0bu, 5u, 0xff92f784e9ull, 0x0ull);
    c->eip = 0xad3c0bu; recomp_jump(c, 0x403394u); return;  /* 00ad3c0b JMP 0x403394 */
}
void fn_00ad3c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c10u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3c10 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3c16u, 5u, 0xff92fd08e9ull, 0x0ull);
    c->eip = 0xad3c16u; recomp_jump(c, 0x403923u); return;  /* 00ad3c16 JMP 0x403923 */
}
void fn_00ad3c1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c1bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3c1b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3c1eu, 5u, 0xff92f771e9ull, 0x0ull);
    c->eip = 0xad3c1eu; recomp_jump(c, 0x403394u); return;  /* 00ad3c1e JMP 0x403394 */
}
void fn_00ad3c23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c23u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3c23 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3c29u, 5u, 0xff92fcf5e9ull, 0x0ull);
    c->eip = 0xad3c29u; recomp_jump(c, 0x403923u); return;  /* 00ad3c29 JMP 0x403923 */
}
void fn_00ad3c2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c2eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3c2e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3c31u, 5u, 0xff92f75ee9ull, 0x0ull);
    c->eip = 0xad3c31u; recomp_jump(c, 0x403394u); return;  /* 00ad3c31 JMP 0x403394 */
}
void fn_00ad3c36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c36u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3c36 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3c3cu, 5u, 0xff92fce2e9ull, 0x0ull);
    c->eip = 0xad3c3cu; recomp_jump(c, 0x403923u); return;  /* 00ad3c3c JMP 0x403923 */
}
void fn_00ad3c41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c41u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3c41 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3c44u, 5u, 0xff92f74be9ull, 0x0ull);
    c->eip = 0xad3c44u; recomp_jump(c, 0x403394u); return;  /* 00ad3c44 JMP 0x403394 */
}
void fn_00ad3c49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c49u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3c49 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3c4fu, 5u, 0xff92fccfe9ull, 0x0ull);
    c->eip = 0xad3c4fu; recomp_jump(c, 0x403923u); return;  /* 00ad3c4f JMP 0x403923 */
}
void fn_00ad3c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c54u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3c54 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3c57u, 5u, 0xff92f738e9ull, 0x0ull);
    c->eip = 0xad3c57u; recomp_jump(c, 0x403394u); return;  /* 00ad3c57 JMP 0x403394 */
}
void fn_00ad3c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c5cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3c5c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3c62u, 5u, 0xff92fcbce9ull, 0x0ull);
    c->eip = 0xad3c62u; recomp_jump(c, 0x403923u); return;  /* 00ad3c62 JMP 0x403923 */
}
void fn_00ad3c67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c67u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3c67 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3c6au, 5u, 0xff92f725e9ull, 0x0ull);
    c->eip = 0xad3c6au; recomp_jump(c, 0x403394u); return;  /* 00ad3c6a JMP 0x403394 */
}
void fn_00ad3c6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c6fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3c6f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3c75u, 5u, 0xff92fca9e9ull, 0x0ull);
    c->eip = 0xad3c75u; recomp_jump(c, 0x403923u); return;  /* 00ad3c75 JMP 0x403923 */
}
void fn_00ad3c7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c7au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3c7a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3c7du, 5u, 0xff92f712e9ull, 0x0ull);
    c->eip = 0xad3c7du; recomp_jump(c, 0x403394u); return;  /* 00ad3c7d JMP 0x403394 */
}
void fn_00ad3c82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c82u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3c82 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3c88u, 5u, 0xff92fc96e9ull, 0x0ull);
    c->eip = 0xad3c88u; recomp_jump(c, 0x403923u); return;  /* 00ad3c88 JMP 0x403923 */
}
void fn_00ad3c8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c8du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3c8d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3c90u, 5u, 0xff92f6ffe9ull, 0x0ull);
    c->eip = 0xad3c90u; recomp_jump(c, 0x403394u); return;  /* 00ad3c90 JMP 0x403394 */
}
void fn_00ad3c95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3c95u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3c95 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3c9bu, 5u, 0xff92fc83e9ull, 0x0ull);
    c->eip = 0xad3c9bu; recomp_jump(c, 0x403923u); return;  /* 00ad3c9b JMP 0x403923 */
}
void fn_00ad3ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ca0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3ca0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3ca3u, 5u, 0xff92f6ece9ull, 0x0ull);
    c->eip = 0xad3ca3u; recomp_jump(c, 0x403394u); return;  /* 00ad3ca3 JMP 0x403394 */
}
void fn_00ad3ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ca8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad3ca8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad3caeu, 5u, 0xff92fc70e9ull, 0x0ull);
    c->eip = 0xad3caeu; recomp_jump(c, 0x403923u); return;  /* 00ad3cae JMP 0x403923 */
}
void fn_00ad3cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3cc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3cc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3cc3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ad3cc3 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3cc6u, 5u, 0xff932614e9ull, 0x0ull);
    c->eip = 0xad3cc6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3cc6 JMP 0x4062df */
}
void fn_00ad3cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3cd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3cd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3cdbu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ad3cdb ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3cdeu, 5u, 0xff9408e3e9ull, 0x0ull);
    c->eip = 0xad3cdeu; recomp_jump(c, 0x4145c6u); return;  /* 00ad3cde JMP 0x4145c6 */
}
void fn_00ad3ce3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ce3u, 5u, 0x8e6b6d68ull, 0x0ull);
    {   /* 00ad3ce3 PUSH 0x8e6b6d */
        uint32_t v_ = 0x8e6b6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3ce8u, 2u, 0x206aull, 0x0ull);
    {   /* 00ad3ce8 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3ceau, 2u, 0x206aull, 0x0ull);
    {   /* 00ad3cea PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3cecu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3cec MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3cefu, 3u, 0x20c083ull, 0x0ull);
    {   /* 00ad3cef ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad3cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3cf3u, 5u, 0xfff8d3a0e8ull, 0x0ull);
    {   /* 00ad3cf3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3cf8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3cf8u);
    s3_instruction(c, 0x00ad3cf8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3cf8 RET */
}
void fn_00ad3cf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3cf9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3cf9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3cfcu, 6u, 0x424c181ull, 0x0ull);
    {   /* 00ad3cfc ADD ECX,0x424 */
        uint32_t a_ = c->r[1], b_ = 0x424u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d02u, 5u, 0xff954791e9ull, 0x0ull);
    c->eip = 0xad3d02u; recomp_jump(c, 0x428498u); return;  /* 00ad3d02 JMP 0x428498 */
}
void fn_00ad3d07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d0au, 6u, 0x428c181ull, 0x0ull);
    {   /* 00ad3d0a ADD ECX,0x428 */
        uint32_t a_ = c->r[1], b_ = 0x428u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d10u, 5u, 0xff954783e9ull, 0x0ull);
    c->eip = 0xad3d10u; recomp_jump(c, 0x428498u); return;  /* 00ad3d10 JMP 0x428498 */
}
void fn_00ad3d15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d15u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d15 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d18u, 6u, 0x42cc181ull, 0x0ull);
    {   /* 00ad3d18 ADD ECX,0x42c */
        uint32_t a_ = c->r[1], b_ = 0x42cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d1eu, 5u, 0xff954775e9ull, 0x0ull);
    c->eip = 0xad3d1eu; recomp_jump(c, 0x428498u); return;  /* 00ad3d1e JMP 0x428498 */
}
void fn_00ad3d23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d26u, 6u, 0x430c181ull, 0x0ull);
    {   /* 00ad3d26 ADD ECX,0x430 */
        uint32_t a_ = c->r[1], b_ = 0x430u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d2cu, 5u, 0xff954767e9ull, 0x0ull);
    c->eip = 0xad3d2cu; recomp_jump(c, 0x428498u); return;  /* 00ad3d2c JMP 0x428498 */
}
void fn_00ad3d31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d31u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d31 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d34u, 6u, 0x434c181ull, 0x0ull);
    {   /* 00ad3d34 ADD ECX,0x434 */
        uint32_t a_ = c->r[1], b_ = 0x434u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d3au, 5u, 0xff954759e9ull, 0x0ull);
    c->eip = 0xad3d3au; recomp_jump(c, 0x428498u); return;  /* 00ad3d3a JMP 0x428498 */
}
void fn_00ad3d3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d3fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d3f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d42u, 6u, 0x438c181ull, 0x0ull);
    {   /* 00ad3d42 ADD ECX,0x438 */
        uint32_t a_ = c->r[1], b_ = 0x438u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d48u, 5u, 0xff95474be9ull, 0x0ull);
    c->eip = 0xad3d48u; recomp_jump(c, 0x428498u); return;  /* 00ad3d48 JMP 0x428498 */
}
void fn_00ad3d4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d4du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d4d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d50u, 6u, 0x43cc181ull, 0x0ull);
    {   /* 00ad3d50 ADD ECX,0x43c */
        uint32_t a_ = c->r[1], b_ = 0x43cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d56u, 5u, 0xff95473de9ull, 0x0ull);
    c->eip = 0xad3d56u; recomp_jump(c, 0x428498u); return;  /* 00ad3d56 JMP 0x428498 */
}
void fn_00ad3d5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d5bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d5b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d5eu, 6u, 0x440c181ull, 0x0ull);
    {   /* 00ad3d5e ADD ECX,0x440 */
        uint32_t a_ = c->r[1], b_ = 0x440u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d64u, 5u, 0xff95472fe9ull, 0x0ull);
    c->eip = 0xad3d64u; recomp_jump(c, 0x428498u); return;  /* 00ad3d64 JMP 0x428498 */
}
void fn_00ad3d69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d69u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d69 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d6cu, 6u, 0x444c181ull, 0x0ull);
    {   /* 00ad3d6c ADD ECX,0x444 */
        uint32_t a_ = c->r[1], b_ = 0x444u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d72u, 5u, 0xff954721e9ull, 0x0ull);
    c->eip = 0xad3d72u; recomp_jump(c, 0x428498u); return;  /* 00ad3d72 JMP 0x428498 */
}
void fn_00ad3d77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d77u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d77 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d7au, 6u, 0x448c181ull, 0x0ull);
    {   /* 00ad3d7a ADD ECX,0x448 */
        uint32_t a_ = c->r[1], b_ = 0x448u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d80u, 5u, 0xff954713e9ull, 0x0ull);
    c->eip = 0xad3d80u; recomp_jump(c, 0x428498u); return;  /* 00ad3d80 JMP 0x428498 */
}
void fn_00ad3d85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d85u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d85 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d88u, 6u, 0x44cc181ull, 0x0ull);
    {   /* 00ad3d88 ADD ECX,0x44c */
        uint32_t a_ = c->r[1], b_ = 0x44cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d8eu, 5u, 0xff954705e9ull, 0x0ull);
    c->eip = 0xad3d8eu; recomp_jump(c, 0x428498u); return;  /* 00ad3d8e JMP 0x428498 */
}
void fn_00ad3d93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3d93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3d93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3d96u, 6u, 0x450c181ull, 0x0ull);
    {   /* 00ad3d96 ADD ECX,0x450 */
        uint32_t a_ = c->r[1], b_ = 0x450u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3d9cu, 5u, 0xff9546f7e9ull, 0x0ull);
    c->eip = 0xad3d9cu; recomp_jump(c, 0x428498u); return;  /* 00ad3d9c JMP 0x428498 */
}
void fn_00ad3da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3da1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3da1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3da4u, 6u, 0x454c181ull, 0x0ull);
    {   /* 00ad3da4 ADD ECX,0x454 */
        uint32_t a_ = c->r[1], b_ = 0x454u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3daau, 5u, 0xff9546e9e9ull, 0x0ull);
    c->eip = 0xad3daau; recomp_jump(c, 0x428498u); return;  /* 00ad3daa JMP 0x428498 */
}
void fn_00ad3daf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3dafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3daf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3db2u, 6u, 0x458c181ull, 0x0ull);
    {   /* 00ad3db2 ADD ECX,0x458 */
        uint32_t a_ = c->r[1], b_ = 0x458u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3db8u, 5u, 0xff9546dbe9ull, 0x0ull);
    c->eip = 0xad3db8u; recomp_jump(c, 0x428498u); return;  /* 00ad3db8 JMP 0x428498 */
}
void fn_00ad3dbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3dbdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3dbd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3dc0u, 6u, 0x45cc181ull, 0x0ull);
    {   /* 00ad3dc0 ADD ECX,0x45c */
        uint32_t a_ = c->r[1], b_ = 0x45cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3dc6u, 5u, 0xff9546cde9ull, 0x0ull);
    c->eip = 0xad3dc6u; recomp_jump(c, 0x428498u); return;  /* 00ad3dc6 JMP 0x428498 */
}
void fn_00ad3dcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3dcbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3dcb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3dceu, 6u, 0x460c181ull, 0x0ull);
    {   /* 00ad3dce ADD ECX,0x460 */
        uint32_t a_ = c->r[1], b_ = 0x460u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3dd4u, 5u, 0xff9546bfe9ull, 0x0ull);
    c->eip = 0xad3dd4u; recomp_jump(c, 0x428498u); return;  /* 00ad3dd4 JMP 0x428498 */
}
void fn_00ad3dd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3dd9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3dd9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3ddcu, 6u, 0x464c181ull, 0x0ull);
    {   /* 00ad3ddc ADD ECX,0x464 */
        uint32_t a_ = c->r[1], b_ = 0x464u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3de2u, 5u, 0xff9546b1e9ull, 0x0ull);
    c->eip = 0xad3de2u; recomp_jump(c, 0x428498u); return;  /* 00ad3de2 JMP 0x428498 */
}
void fn_00ad3de7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3de7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3de7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3deau, 6u, 0x468c181ull, 0x0ull);
    {   /* 00ad3dea ADD ECX,0x468 */
        uint32_t a_ = c->r[1], b_ = 0x468u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3df0u, 5u, 0xff9546a3e9ull, 0x0ull);
    c->eip = 0xad3df0u; recomp_jump(c, 0x428498u); return;  /* 00ad3df0 JMP 0x428498 */
}
void fn_00ad3df5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3df5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3df5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3df8u, 6u, 0x46cc181ull, 0x0ull);
    {   /* 00ad3df8 ADD ECX,0x46c */
        uint32_t a_ = c->r[1], b_ = 0x46cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3dfeu, 5u, 0xff954695e9ull, 0x0ull);
    c->eip = 0xad3dfeu; recomp_jump(c, 0x428498u); return;  /* 00ad3dfe JMP 0x428498 */
}
void fn_00ad3e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3e03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3e03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3e06u, 6u, 0x470c181ull, 0x0ull);
    {   /* 00ad3e06 ADD ECX,0x470 */
        uint32_t a_ = c->r[1], b_ = 0x470u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3e0cu, 5u, 0xff954687e9ull, 0x0ull);
    c->eip = 0xad3e0cu; recomp_jump(c, 0x428498u); return;  /* 00ad3e0c JMP 0x428498 */
}
void fn_00ad3e11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3e11u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad3e11 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e16u, 2u, 0xc6aull, 0x0ull);
    {   /* 00ad3e16 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e18u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad3e18 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e1au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3e1a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3e1du, 5u, 0x47405ull, 0x0ull);
    {   /* 00ad3e1d ADD EAX,0x474 */
        uint32_t a_ = c->r[0], b_ = 0x474u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3e22u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad3e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e23u, 5u, 0xfff8d270e8ull, 0x0ull);
    {   /* 00ad3e23 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3e28u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3e28u);
    s3_instruction(c, 0x00ad3e28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3e28 RET */
}
void fn_00ad3e29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3e29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3e29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3e2cu, 6u, 0x4a4c181ull, 0x0ull);
    {   /* 00ad3e2c ADD ECX,0x4a4 */
        uint32_t a_ = c->r[1], b_ = 0x4a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3e32u, 5u, 0xff92e7f7e9ull, 0x0ull);
    c->eip = 0xad3e32u; recomp_jump(c, 0x40262eu); return;  /* 00ad3e32 JMP 0x40262e */
}
void fn_00ad3e37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3e37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3e37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3e3au, 6u, 0x4a8c181ull, 0x0ull);
    {   /* 00ad3e3a ADD ECX,0x4a8 */
        uint32_t a_ = c->r[1], b_ = 0x4a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3e40u, 5u, 0xff92e7e9e9ull, 0x0ull);
    c->eip = 0xad3e40u; recomp_jump(c, 0x40262eu); return;  /* 00ad3e40 JMP 0x40262e */
}
void fn_00ad3e45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3e45u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad3e45 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e4au, 2u, 0xc6aull, 0x0ull);
    {   /* 00ad3e4a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e4cu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad3e4c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e4eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3e4e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3e51u, 5u, 0x4ac05ull, 0x0ull);
    {   /* 00ad3e51 ADD EAX,0x4ac */
        uint32_t a_ = c->r[0], b_ = 0x4acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3e56u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad3e56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e57u, 5u, 0xfff8d23ce8ull, 0x0ull);
    {   /* 00ad3e57 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3e5cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3e5cu);
    s3_instruction(c, 0x00ad3e5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3e5c RET */
}
void fn_00ad3e5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3e5du, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad3e5d PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e62u, 2u, 0x36aull, 0x0ull);
    {   /* 00ad3e62 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e64u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad3e64 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e66u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3e66 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3e69u, 5u, 0x4dc05ull, 0x0ull);
    {   /* 00ad3e69 ADD EAX,0x4dc */
        uint32_t a_ = c->r[0], b_ = 0x4dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3e6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ad3e6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e6fu, 5u, 0xfff8d224e8ull, 0x0ull);
    {   /* 00ad3e6f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3e74u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3e74u);
    s3_instruction(c, 0x00ad3e74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3e74 RET */
}
void fn_00ad3e75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3e75u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad3e75 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e7au, 2u, 0x86aull, 0x0ull);
    {   /* 00ad3e7a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e7cu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad3e7c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e7eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3e7e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3e81u, 5u, 0x4e805ull, 0x0ull);
    {   /* 00ad3e81 ADD EAX,0x4e8 */
        uint32_t a_ = c->r[0], b_ = 0x4e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3e86u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad3e86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3e87u, 5u, 0xfff8d20ce8ull, 0x0ull);
    {   /* 00ad3e87 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3e8cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3e8cu);
    s3_instruction(c, 0x00ad3e8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3e8c RET */
}
void fn_00ad3e8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3e8du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3e8d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3e90u, 6u, 0x508c181ull, 0x0ull);
    {   /* 00ad3e90 ADD ECX,0x508 */
        uint32_t a_ = c->r[1], b_ = 0x508u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3e96u, 5u, 0xff92e793e9ull, 0x0ull);
    c->eip = 0xad3e96u; recomp_jump(c, 0x40262eu); return;  /* 00ad3e96 JMP 0x40262e */
}
void fn_00ad3e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3e9bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad3e9b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3e9eu, 6u, 0x50cc181ull, 0x0ull);
    {   /* 00ad3e9e ADD ECX,0x50c */
        uint32_t a_ = c->r[1], b_ = 0x50cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3ea4u, 5u, 0xff92e785e9ull, 0x0ull);
    c->eip = 0xad3ea4u; recomp_jump(c, 0x40262eu); return;  /* 00ad3ea4 JMP 0x40262e */
}
void fn_00ad3eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3eb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3eb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3eb7u, 5u, 0xff9545dce9ull, 0x0ull);
    c->eip = 0xad3eb7u; recomp_jump(c, 0x428498u); return;  /* 00ad3eb7 JMP 0x428498 */
}
void fn_00ad3ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ebcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad3ebc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad3ebfu, 5u, 0xff92fa5fe9ull, 0x0ull);
    c->eip = 0xad3ebfu; recomp_jump(c, 0x403923u); return;  /* 00ad3ebf JMP 0x403923 */
}
void fn_00ad3ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ec4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3ec4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3ec7u, 5u, 0xff92f4c8e9ull, 0x0ull);
    c->eip = 0xad3ec7u; recomp_jump(c, 0x403394u); return;  /* 00ad3ec7 JMP 0x403394 */
}
void fn_00ad3ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3eccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad3ecc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad3ecfu, 5u, 0xff940695e9ull, 0x0ull);
    c->eip = 0xad3ecfu; recomp_jump(c, 0x414569u); return;  /* 00ad3ecf JMP 0x414569 */
}
void fn_00ad3ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ed4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad3ed4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad3ed7u, 5u, 0xff92fa47e9ull, 0x0ull);
    c->eip = 0xad3ed7u; recomp_jump(c, 0x403923u); return;  /* 00ad3ed7 JMP 0x403923 */
}
void fn_00ad3edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3edcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad3edc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad3edfu, 5u, 0xff92fa3fe9ull, 0x0ull);
    c->eip = 0xad3edfu; recomp_jump(c, 0x403923u); return;  /* 00ad3edf JMP 0x403923 */
}
void fn_00ad3ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ee4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad3ee4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad3ee7u, 5u, 0xff92f4a8e9ull, 0x0ull);
    c->eip = 0xad3ee7u; recomp_jump(c, 0x403394u); return;  /* 00ad3ee7 JMP 0x403394 */
}
void fn_00ad3ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ef8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad3ef8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad3efbu, 5u, 0xff9323dfe9ull, 0x0ull);
    c->eip = 0xad3efbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad3efb JMP 0x4062df */
}
void fn_00ad3f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad3f00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad3f03u, 5u, 0xff954590e9ull, 0x0ull);
    c->eip = 0xad3f03u; recomp_jump(c, 0x428498u); return;  /* 00ad3f03 JMP 0x428498 */
}
void fn_00ad3f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f08u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad3f08 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad3f0bu, 5u, 0xff954588e9ull, 0x0ull);
    c->eip = 0xad3f0bu; recomp_jump(c, 0x428498u); return;  /* 00ad3f0b JMP 0x428498 */
}
void fn_00ad3f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f10u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ad3f10 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad3f13u, 5u, 0xff954580e9ull, 0x0ull);
    c->eip = 0xad3f13u; recomp_jump(c, 0x428498u); return;  /* 00ad3f13 JMP 0x428498 */
}
void fn_00ad3f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f24u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad3f24 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad3f27u, 5u, 0xff9323b3e9ull, 0x0ull);
    c->eip = 0xad3f27u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3f27 JMP 0x4062df */
}
void fn_00ad3f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f2cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad3f2c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad3f2fu, 5u, 0xff9323abe9ull, 0x0ull);
    c->eip = 0xad3f2fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad3f2f JMP 0x4062df */
}
void fn_00ad3f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3f34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3f37u, 5u, 0xff95455ce9ull, 0x0ull);
    c->eip = 0xad3f37u; recomp_jump(c, 0x428498u); return;  /* 00ad3f37 JMP 0x428498 */
}
void fn_00ad3f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad3f3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3f3fu, 5u, 0xff954554e9ull, 0x0ull);
    c->eip = 0xad3f3fu; recomp_jump(c, 0x428498u); return;  /* 00ad3f3f JMP 0x428498 */
}
void fn_00ad3f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f44u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad3f44 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad3f47u, 5u, 0xff92f9d7e9ull, 0x0ull);
    c->eip = 0xad3f47u; recomp_jump(c, 0x403923u); return;  /* 00ad3f47 JMP 0x403923 */
}
void fn_00ad3f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f4cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3f4c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3f4fu, 5u, 0xff92f440e9ull, 0x0ull);
    c->eip = 0xad3f4fu; recomp_jump(c, 0x403394u); return;  /* 00ad3f4f JMP 0x403394 */
}
void fn_00ad3f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f54u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3f54 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3f57u, 5u, 0xff95453ce9ull, 0x0ull);
    c->eip = 0xad3f57u; recomp_jump(c, 0x428498u); return;  /* 00ad3f57 JMP 0x428498 */
}
void fn_00ad3f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f5cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad3f5c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad3f5fu, 5u, 0xff954534e9ull, 0x0ull);
    c->eip = 0xad3f5fu; recomp_jump(c, 0x428498u); return;  /* 00ad3f5f JMP 0x428498 */
}
void fn_00ad3f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f64u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad3f64 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad3f67u, 5u, 0xff95452ce9ull, 0x0ull);
    c->eip = 0xad3f67u; recomp_jump(c, 0x428498u); return;  /* 00ad3f67 JMP 0x428498 */
}
void fn_00ad3f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f78u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad3f78 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad3f7bu, 5u, 0xff93235fe9ull, 0x0ull);
    c->eip = 0xad3f7bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad3f7b JMP 0x4062df */
}
void fn_00ad3f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f80u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad3f80 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad3f83u, 5u, 0xff932357e9ull, 0x0ull);
    c->eip = 0xad3f83u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3f83 JMP 0x4062df */
}
void fn_00ad3f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f88u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad3f88 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad3f8bu, 5u, 0xff93234fe9ull, 0x0ull);
    c->eip = 0xad3f8bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad3f8b JMP 0x4062df */
}
void fn_00ad3f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3f90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3f93u, 5u, 0xff954500e9ull, 0x0ull);
    c->eip = 0xad3f93u; recomp_jump(c, 0x428498u); return;  /* 00ad3f93 JMP 0x428498 */
}
void fn_00ad3f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3f98u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad3f98 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3f9bu, 5u, 0xff9544f8e9ull, 0x0ull);
    c->eip = 0xad3f9bu; recomp_jump(c, 0x428498u); return;  /* 00ad3f9b JMP 0x428498 */
}
void fn_00ad3fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fa0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad3fa0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad3fa3u, 5u, 0xff92f97be9ull, 0x0ull);
    c->eip = 0xad3fa3u; recomp_jump(c, 0x403923u); return;  /* 00ad3fa3 JMP 0x403923 */
}
void fn_00ad3fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fa8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3fa8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3fabu, 5u, 0xff92f3e4e9ull, 0x0ull);
    c->eip = 0xad3fabu; recomp_jump(c, 0x403394u); return;  /* 00ad3fab JMP 0x403394 */
}
void fn_00ad3fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fb0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad3fb0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad3fb3u, 5u, 0xff92f96be9ull, 0x0ull);
    c->eip = 0xad3fb3u; recomp_jump(c, 0x403923u); return;  /* 00ad3fb3 JMP 0x403923 */
}
void fn_00ad3fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fb8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3fb8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3fbbu, 5u, 0xff92f3d4e9ull, 0x0ull);
    c->eip = 0xad3fbbu; recomp_jump(c, 0x403394u); return;  /* 00ad3fbb JMP 0x403394 */
}
void fn_00ad3fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fc0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3fc0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3fc3u, 5u, 0xff9544d0e9ull, 0x0ull);
    c->eip = 0xad3fc3u; recomp_jump(c, 0x428498u); return;  /* 00ad3fc3 JMP 0x428498 */
}
void fn_00ad3fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fc8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad3fc8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3fcbu, 5u, 0xff93230fe9ull, 0x0ull);
    c->eip = 0xad3fcbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad3fcb JMP 0x4062df */
}
void fn_00ad3fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fd0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3fd0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3fd3u, 5u, 0xff9544c0e9ull, 0x0ull);
    c->eip = 0xad3fd3u; recomp_jump(c, 0x428498u); return;  /* 00ad3fd3 JMP 0x428498 */
}
void fn_00ad3fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fd8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad3fd8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad3fdbu, 5u, 0xff9544b8e9ull, 0x0ull);
    c->eip = 0xad3fdbu; recomp_jump(c, 0x428498u); return;  /* 00ad3fdb JMP 0x428498 */
}
void fn_00ad3fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fe0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad3fe0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad3fe3u, 5u, 0xff9544b0e9ull, 0x0ull);
    c->eip = 0xad3fe3u; recomp_jump(c, 0x428498u); return;  /* 00ad3fe3 JMP 0x428498 */
}
void fn_00ad3fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3fe8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad3fe8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad3febu, 5u, 0xff9544a8e9ull, 0x0ull);
    c->eip = 0xad3febu; recomp_jump(c, 0x428498u); return;  /* 00ad3feb JMP 0x428498 */
}
void fn_00ad3ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3ffcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad3ffc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad3fffu, 5u, 0xff9322dbe9ull, 0x0ull);
    c->eip = 0xad3fffu; recomp_jump(c, 0x4062dfu); return;  /* 00ad3fff JMP 0x4062df */
}
void fn_00ad4004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4004u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4004 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4007u, 5u, 0xff9322d3e9ull, 0x0ull);
    c->eip = 0xad4007u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4007 JMP 0x4062df */
}
void fn_00ad400c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad400cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad400c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad400fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad400f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4012u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4012 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4014u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4022; }  /* 00ad4014 JE 0xad4022 */
    s3_instruction(c, 0x00ad401au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad401a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad401du, 5u, 0xff9322bde9ull, 0x0ull);
    c->eip = 0xad401du; recomp_jump(c, 0x4062dfu); return;  /* 00ad401d JMP 0x4062df */
L_00ad4022: ;
    s3_instruction(c, 0x00ad4022u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4022 RET */
}
void fn_00ad4023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4023u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4023 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4026u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ad4026 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4029u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4029 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad402bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4039; }  /* 00ad402b JE 0xad4039 */
    s3_instruction(c, 0x00ad4031u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4031 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4034u, 5u, 0xff9322a6e9ull, 0x0ull);
    c->eip = 0xad4034u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4034 JMP 0x4062df */
L_00ad4039: ;
    s3_instruction(c, 0x00ad4039u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4039 RET */
}
void fn_00ad403a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad403au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad403a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad403du, 5u, 0xff93229de9ull, 0x0ull);
    c->eip = 0xad403du; recomp_jump(c, 0x4062dfu); return;  /* 00ad403d JMP 0x4062df */
}
void fn_00ad404c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad404cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad404c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad404fu, 5u, 0xff99f7a5e9ull, 0x0ull);
    c->eip = 0xad404fu; recomp_jump(c, 0x4737f9u); return;  /* 00ad404f JMP 0x4737f9 */
}
void fn_00ad4054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4054u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad4054 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad4057u, 5u, 0xff932283e9ull, 0x0ull);
    c->eip = 0xad4057u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4057 JMP 0x4062df */
}
void fn_00ad405c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad405cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad405c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad405fu, 5u, 0xff93227be9ull, 0x0ull);
    c->eip = 0xad405fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad405f JMP 0x4062df */
}
void fn_00ad4064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4064u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad4064 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad4067u, 5u, 0xff92e5c2e9ull, 0x0ull);
    c->eip = 0xad4067u; recomp_jump(c, 0x40262eu); return;  /* 00ad4067 JMP 0x40262e */
}
void fn_00ad406c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad406cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ad406c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad406fu, 5u, 0xff92f320e9ull, 0x0ull);
    c->eip = 0xad406fu; recomp_jump(c, 0x403394u); return;  /* 00ad406f JMP 0x403394 */
}
void fn_00ad4074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4074u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad4074 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad407au, 5u, 0xff92f8a4e9ull, 0x0ull);
    c->eip = 0xad407au; recomp_jump(c, 0x403923u); return;  /* 00ad407a JMP 0x403923 */
}
void fn_00ad407f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad407fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad407f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad4082u, 5u, 0xff92e59ae9ull, 0x0ull);
    c->eip = 0xad4082u; recomp_jump(c, 0x402621u); return;  /* 00ad4082 JMP 0x402621 */
}
void fn_00ad4087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4087u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad4087 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad408au, 5u, 0xff9404dae9ull, 0x0ull);
    c->eip = 0xad408au; recomp_jump(c, 0x414569u); return;  /* 00ad408a JMP 0x414569 */
}
void fn_00ad408f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad408fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad408f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad4092u, 5u, 0xff932248e9ull, 0x0ull);
    c->eip = 0xad4092u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4092 JMP 0x4062df */
}
void fn_00ad4097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4097u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4097 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad409au, 5u, 0xff932240e9ull, 0x0ull);
    c->eip = 0xad409au; recomp_jump(c, 0x4062dfu); return;  /* 00ad409a JMP 0x4062df */
}
void fn_00ad409f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad409fu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad409f LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad40a2u, 5u, 0xff932238e9ull, 0x0ull);
    c->eip = 0xad40a2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad40a2 JMP 0x4062df */
}
void fn_00ad40a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40a7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad40a7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad40aau, 5u, 0xff932230e9ull, 0x0ull);
    c->eip = 0xad40aau; recomp_jump(c, 0x4062dfu); return;  /* 00ad40aa JMP 0x4062df */
}
void fn_00ad40af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40afu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad40af LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad40b2u, 5u, 0xff932228e9ull, 0x0ull);
    c->eip = 0xad40b2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad40b2 JMP 0x4062df */
}
void fn_00ad40b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40b7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad40b7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad40bau, 5u, 0xff932220e9ull, 0x0ull);
    c->eip = 0xad40bau; recomp_jump(c, 0x4062dfu); return;  /* 00ad40ba JMP 0x4062df */
}
void fn_00ad40bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40bfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad40bf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad40c2u, 5u, 0xff932218e9ull, 0x0ull);
    c->eip = 0xad40c2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad40c2 JMP 0x4062df */
}
void fn_00ad40c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40c7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad40c7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad40cau, 5u, 0xff932210e9ull, 0x0ull);
    c->eip = 0xad40cau; recomp_jump(c, 0x4062dfu); return;  /* 00ad40ca JMP 0x4062df */
}
void fn_00ad40cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40cfu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ad40cf MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad40d2u, 5u, 0xff9543c1e9ull, 0x0ull);
    c->eip = 0xad40d2u; recomp_jump(c, 0x428498u); return;  /* 00ad40d2 JMP 0x428498 */
}
void fn_00ad40d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40d7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad40d7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad40dau, 5u, 0xff99f71ae9ull, 0x0ull);
    c->eip = 0xad40dau; recomp_jump(c, 0x4737f9u); return;  /* 00ad40da JMP 0x4737f9 */
}
void fn_00ad40df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40dfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad40df LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad40e2u, 5u, 0xff940482e9ull, 0x0ull);
    c->eip = 0xad40e2u; recomp_jump(c, 0x414569u); return;  /* 00ad40e2 JMP 0x414569 */
}
void fn_00ad40e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40e7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad40e7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad40eau, 5u, 0xff9543a9e9ull, 0x0ull);
    c->eip = 0xad40eau; recomp_jump(c, 0x428498u); return;  /* 00ad40ea JMP 0x428498 */
}
void fn_00ad40ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40efu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad40ef LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad40f2u, 5u, 0xff92f82ce9ull, 0x0ull);
    c->eip = 0xad40f2u; recomp_jump(c, 0x403923u); return;  /* 00ad40f2 JMP 0x403923 */
}
void fn_00ad40f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40f7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad40f7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad40fau, 5u, 0xff92f824e9ull, 0x0ull);
    c->eip = 0xad40fau; recomp_jump(c, 0x403923u); return;  /* 00ad40fa JMP 0x403923 */
}
void fn_00ad40ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad40ffu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad40ff LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad4102u, 5u, 0xff92f81ce9ull, 0x0ull);
    c->eip = 0xad4102u; recomp_jump(c, 0x403923u); return;  /* 00ad4102 JMP 0x403923 */
}
void fn_00ad4107(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4107u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad4107 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad410au, 5u, 0xff954389e9ull, 0x0ull);
    c->eip = 0xad410au; recomp_jump(c, 0x428498u); return;  /* 00ad410a JMP 0x428498 */
}
void fn_00ad410f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad410fu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ad410f MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4112u, 5u, 0xff92f27de9ull, 0x0ull);
    c->eip = 0xad4112u; recomp_jump(c, 0x403394u); return;  /* 00ad4112 JMP 0x403394 */
}
void fn_00ad4117(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4117u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad4117 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad411au, 5u, 0xff92f804e9ull, 0x0ull);
    c->eip = 0xad411au; recomp_jump(c, 0x403923u); return;  /* 00ad411a JMP 0x403923 */
}
void fn_00ad411f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad411fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad411f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4122u, 5u, 0xff954371e9ull, 0x0ull);
    c->eip = 0xad4122u; recomp_jump(c, 0x428498u); return;  /* 00ad4122 JMP 0x428498 */
}
void fn_00ad4134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4134u, 3u, 0x444d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x44u);  /* 00ad4134 LEA ECX,dword ptr [EBP + 0x44] */
    s3_instruction(c, 0x00ad4137u, 5u, 0xffacf02de9ull, 0x0ull);
    c->eip = 0xad4137u; recomp_jump(c, 0x5a3169u); return;  /* 00ad4137 JMP 0x5a3169 */
}
void fn_00ad413c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad413cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad413c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad413fu, 5u, 0xff93219be9ull, 0x0ull);
    c->eip = 0xad413fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad413f JMP 0x4062df */
}
void fn_00ad4144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4144u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad4144 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad4147u, 5u, 0xff932193e9ull, 0x0ull);
    c->eip = 0xad4147u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4147 JMP 0x4062df */
}
void fn_00ad414c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad414cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad414c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad414fu, 5u, 0xff93218be9ull, 0x0ull);
    c->eip = 0xad414fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad414f JMP 0x4062df */
}
void fn_00ad4154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4154u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4154 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4157u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad4157 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad415au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad415a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad415cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad416a; }  /* 00ad415c JE 0xad416a */
    s3_instruction(c, 0x00ad4162u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4162 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4165u, 5u, 0xff932175e9ull, 0x0ull);
    c->eip = 0xad4165u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4165 JMP 0x4062df */
L_00ad416a: ;
    s3_instruction(c, 0x00ad416au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad416a RET */
}
void fn_00ad416b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad416bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad416b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad416eu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ad416e AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4171u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4171 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4173u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4181; }  /* 00ad4173 JE 0xad4181 */
    s3_instruction(c, 0x00ad4179u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4179 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad417cu, 5u, 0xff93215ee9ull, 0x0ull);
    c->eip = 0xad417cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad417c JMP 0x4062df */
L_00ad4181: ;
    s3_instruction(c, 0x00ad4181u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4181 RET */
}
void fn_00ad4182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4182u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4182 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4185u, 5u, 0xff932155e9ull, 0x0ull);
    c->eip = 0xad4185u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4185 JMP 0x4062df */
}
void fn_00ad418a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad418au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad418a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad418du, 5u, 0xff93214de9ull, 0x0ull);
    c->eip = 0xad418du; recomp_jump(c, 0x4062dfu); return;  /* 00ad418d JMP 0x4062df */
}
void fn_00ad4192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4192u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4192 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4195u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ad4195 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4198u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4198 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad419au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad41a8; }  /* 00ad419a JE 0xad41a8 */
    s3_instruction(c, 0x00ad41a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad41a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad41a3u, 5u, 0xff932137e9ull, 0x0ull);
    c->eip = 0xad41a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad41a3 JMP 0x4062df */
L_00ad41a8: ;
    s3_instruction(c, 0x00ad41a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad41a8 RET */
}
void fn_00ad41a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad41a9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad41a9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad41acu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00ad41ac AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad41afu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad41af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad41b1u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad41bf; }  /* 00ad41b1 JE 0xad41bf */
    s3_instruction(c, 0x00ad41b7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad41b7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad41bau, 5u, 0xff932120e9ull, 0x0ull);
    c->eip = 0xad41bau; recomp_jump(c, 0x4062dfu); return;  /* 00ad41ba JMP 0x4062df */
L_00ad41bf: ;
    s3_instruction(c, 0x00ad41bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad41bf RET */
}
void fn_00ad41c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad41c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad41c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad41c3u, 5u, 0xff932117e9ull, 0x0ull);
    c->eip = 0xad41c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad41c3 JMP 0x4062df */
}
void fn_00ad41c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad41c8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad41c8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad41cbu, 5u, 0xff93210fe9ull, 0x0ull);
    c->eip = 0xad41cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad41cb JMP 0x4062df */
}
void fn_00ad41d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad41d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad41d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad41d3u, 5u, 0xff932107e9ull, 0x0ull);
    c->eip = 0xad41d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad41d3 JMP 0x4062df */
}
void fn_00ad41d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad41d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad41d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad41dbu, 5u, 0xff9320ffe9ull, 0x0ull);
    c->eip = 0xad41dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad41db JMP 0x4062df */
}
void fn_00ad41e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad41e0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad41e0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad41e3u, 3u, 0x10e083ull, 0x0ull);
    {   /* 00ad41e3 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad41e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad41e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad41e8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad41f6; }  /* 00ad41e8 JE 0xad41f6 */
    s3_instruction(c, 0x00ad41eeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad41ee LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad41f1u, 5u, 0xff9320e9e9ull, 0x0ull);
    c->eip = 0xad41f1u; recomp_jump(c, 0x4062dfu); return;  /* 00ad41f1 JMP 0x4062df */
L_00ad41f6: ;
    s3_instruction(c, 0x00ad41f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad41f6 RET */
}
void fn_00ad41f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad41f7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad41f7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad41fau, 3u, 0x20e083ull, 0x0ull);
    {   /* 00ad41fa AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad41fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad41fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad41ffu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad420d; }  /* 00ad41ff JE 0xad420d */
    s3_instruction(c, 0x00ad4205u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4205 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4208u, 5u, 0xff9320d2e9ull, 0x0ull);
    c->eip = 0xad4208u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4208 JMP 0x4062df */
L_00ad420d: ;
    s3_instruction(c, 0x00ad420du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad420d RET */
}
void fn_00ad420e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad420eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad420e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4211u, 5u, 0xff9320c9e9ull, 0x0ull);
    c->eip = 0xad4211u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4211 JMP 0x4062df */
}
void fn_00ad4216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4216u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4216 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4219u, 3u, 0x40e083ull, 0x0ull);
    {   /* 00ad4219 AND EAX,0x40 */
        uint32_t r_ = (c->r[0] & 0x40u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad421cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad421c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad421eu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad422c; }  /* 00ad421e JE 0xad422c */
    s3_instruction(c, 0x00ad4224u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4224 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4227u, 5u, 0xff9320b3e9ull, 0x0ull);
    c->eip = 0xad4227u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4227 JMP 0x4062df */
L_00ad422c: ;
    s3_instruction(c, 0x00ad422cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad422c RET */
}
void fn_00ad422d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad422du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad422d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4230u, 5u, 0x8025ull, 0x0ull);
    {   /* 00ad4230 AND EAX,0x80 */
        uint32_t r_ = (c->r[0] & 0x80u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4235u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4235 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4237u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4245; }  /* 00ad4237 JE 0xad4245 */
    s3_instruction(c, 0x00ad423du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad423d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4240u, 5u, 0xff93209ae9ull, 0x0ull);
    c->eip = 0xad4240u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4240 JMP 0x4062df */
L_00ad4245: ;
    s3_instruction(c, 0x00ad4245u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4245 RET */
}
void fn_00ad4246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4246u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4246 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4249u, 5u, 0xff932091e9ull, 0x0ull);
    c->eip = 0xad4249u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4249 JMP 0x4062df */
}
void fn_00ad424e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad424eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad424e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad4251u, 5u, 0xff932089e9ull, 0x0ull);
    c->eip = 0xad4251u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4251 JMP 0x4062df */
}
void fn_00ad4256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4256u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4256 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4259u, 5u, 0xff932081e9ull, 0x0ull);
    c->eip = 0xad4259u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4259 JMP 0x4062df */
}
void fn_00ad425e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad425eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad425e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4261u, 5u, 0xff932079e9ull, 0x0ull);
    c->eip = 0xad4261u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4261 JMP 0x4062df */
}
void fn_00ad4266(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4266u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4266 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4269u, 5u, 0xff932071e9ull, 0x0ull);
    c->eip = 0xad4269u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4269 JMP 0x4062df */
}
void fn_00ad426e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad426eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad426e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4271u, 5u, 0xff932069e9ull, 0x0ull);
    c->eip = 0xad4271u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4271 JMP 0x4062df */
}
void fn_00ad4276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4276u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4276 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4279u, 5u, 0x10025ull, 0x0ull);
    {   /* 00ad4279 AND EAX,0x100 */
        uint32_t r_ = (c->r[0] & 0x100u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad427eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad427e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4280u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad428e; }  /* 00ad4280 JE 0xad428e */
    s3_instruction(c, 0x00ad4286u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4286 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4289u, 5u, 0xff932051e9ull, 0x0ull);
    c->eip = 0xad4289u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4289 JMP 0x4062df */
L_00ad428e: ;
    s3_instruction(c, 0x00ad428eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad428e RET */
}
void fn_00ad428f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad428fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad428f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4292u, 5u, 0x20025ull, 0x0ull);
    {   /* 00ad4292 AND EAX,0x200 */
        uint32_t r_ = (c->r[0] & 0x200u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4297u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4297 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4299u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad42a7; }  /* 00ad4299 JE 0xad42a7 */
    s3_instruction(c, 0x00ad429fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad429f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad42a2u, 5u, 0xff932038e9ull, 0x0ull);
    c->eip = 0xad42a2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad42a2 JMP 0x4062df */
L_00ad42a7: ;
    s3_instruction(c, 0x00ad42a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad42a7 RET */
}
void fn_00ad42a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad42a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad42a8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad42abu, 5u, 0x40025ull, 0x0ull);
    {   /* 00ad42ab AND EAX,0x400 */
        uint32_t r_ = (c->r[0] & 0x400u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad42b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad42b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad42b2u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad42c0; }  /* 00ad42b2 JE 0xad42c0 */
    s3_instruction(c, 0x00ad42b8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad42b8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad42bbu, 5u, 0xff93201fe9ull, 0x0ull);
    c->eip = 0xad42bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad42bb JMP 0x4062df */
L_00ad42c0: ;
    s3_instruction(c, 0x00ad42c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad42c0 RET */
}
void fn_00ad42c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad42c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad42c1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad42c4u, 5u, 0x80025ull, 0x0ull);
    {   /* 00ad42c4 AND EAX,0x800 */
        uint32_t r_ = (c->r[0] & 0x800u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad42c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad42c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad42cbu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad42d9; }  /* 00ad42cb JE 0xad42d9 */
    s3_instruction(c, 0x00ad42d1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad42d1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad42d4u, 5u, 0xff932006e9ull, 0x0ull);
    c->eip = 0xad42d4u; recomp_jump(c, 0x4062dfu); return;  /* 00ad42d4 JMP 0x4062df */
L_00ad42d9: ;
    s3_instruction(c, 0x00ad42d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad42d9 RET */
}
void fn_00ad42da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad42dau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad42da LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad42ddu, 5u, 0xff99f517e9ull, 0x0ull);
    c->eip = 0xad42ddu; recomp_jump(c, 0x4737f9u); return;  /* 00ad42dd JMP 0x4737f9 */
}
void fn_00ad42e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad42e2u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad42e2 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad42e5u, 5u, 0xff931ff5e9ull, 0x0ull);
    c->eip = 0xad42e5u; recomp_jump(c, 0x4062dfu); return;  /* 00ad42e5 JMP 0x4062df */
}
void fn_00ad42ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad42eau, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad42ea LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad42edu, 5u, 0xff931fede9ull, 0x0ull);
    c->eip = 0xad42edu; recomp_jump(c, 0x4062dfu); return;  /* 00ad42ed JMP 0x4062df */
}
void fn_00ad42f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad42f2u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad42f2 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad42f5u, 5u, 0xff931fe5e9ull, 0x0ull);
    c->eip = 0xad42f5u; recomp_jump(c, 0x4062dfu); return;  /* 00ad42f5 JMP 0x4062df */
}
void fn_00ad42fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad42fau, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad42fa LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad42fdu, 5u, 0xff931fdde9ull, 0x0ull);
    c->eip = 0xad42fdu; recomp_jump(c, 0x4062dfu); return;  /* 00ad42fd JMP 0x4062df */
}
void fn_00ad4302(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4302u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4302 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4305u, 5u, 0xff931fd5e9ull, 0x0ull);
    c->eip = 0xad4305u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4305 JMP 0x4062df */
}
void fn_00ad430a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad430au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad430a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad430du, 5u, 0xff931fcde9ull, 0x0ull);
    c->eip = 0xad430du; recomp_jump(c, 0x4062dfu); return;  /* 00ad430d JMP 0x4062df */
}
void fn_00ad4312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4312u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4312 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4315u, 5u, 0xff931fc5e9ull, 0x0ull);
    c->eip = 0xad4315u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4315 JMP 0x4062df */
}
void fn_00ad431a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad431au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad431a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad431du, 5u, 0xff92f601e9ull, 0x0ull);
    c->eip = 0xad431du; recomp_jump(c, 0x403923u); return;  /* 00ad431d JMP 0x403923 */
}
void fn_00ad4322(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4322u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad4322 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad4325u, 5u, 0xff92f06ae9ull, 0x0ull);
    c->eip = 0xad4325u; recomp_jump(c, 0x403394u); return;  /* 00ad4325 JMP 0x403394 */
}
void fn_00ad432a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad432au, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad432a LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad432du, 5u, 0xff954166e9ull, 0x0ull);
    c->eip = 0xad432du; recomp_jump(c, 0x428498u); return;  /* 00ad432d JMP 0x428498 */
}
void fn_00ad4332(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4332u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad4332 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad4335u, 5u, 0xff92f5e9e9ull, 0x0ull);
    c->eip = 0xad4335u; recomp_jump(c, 0x403923u); return;  /* 00ad4335 JMP 0x403923 */
}
void fn_00ad433a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad433au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad433a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad433du, 5u, 0xff92f052e9ull, 0x0ull);
    c->eip = 0xad433du; recomp_jump(c, 0x403394u); return;  /* 00ad433d JMP 0x403394 */
}
void fn_00ad4342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4342u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4342 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4345u, 5u, 0xff95414ee9ull, 0x0ull);
    c->eip = 0xad4345u; recomp_jump(c, 0x428498u); return;  /* 00ad4345 JMP 0x428498 */
}
void fn_00ad434a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad434au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad434a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad434du, 5u, 0xff931f8de9ull, 0x0ull);
    c->eip = 0xad434du; recomp_jump(c, 0x4062dfu); return;  /* 00ad434d JMP 0x4062df */
}
void fn_00ad4352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4352u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad4352 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad4358u, 5u, 0xff931f82e9ull, 0x0ull);
    c->eip = 0xad4358u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4358 JMP 0x4062df */
}
void fn_00ad435d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad435du, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad435d LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4360u, 5u, 0xff954133e9ull, 0x0ull);
    c->eip = 0xad4360u; recomp_jump(c, 0x428498u); return;  /* 00ad4360 JMP 0x428498 */
}
void fn_00ad4365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4365u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad4365 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad4368u, 5u, 0xff92f5b6e9ull, 0x0ull);
    c->eip = 0xad4368u; recomp_jump(c, 0x403923u); return;  /* 00ad4368 JMP 0x403923 */
}
void fn_00ad436d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad436du, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad436d MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad4370u, 5u, 0xff92f01fe9ull, 0x0ull);
    c->eip = 0xad4370u; recomp_jump(c, 0x403394u); return;  /* 00ad4370 JMP 0x403394 */
}
void fn_00ad4375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4375u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad4375 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad4378u, 5u, 0xff931f62e9ull, 0x0ull);
    c->eip = 0xad4378u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4378 JMP 0x4062df */
}
void fn_00ad437d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad437du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad437d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4380u, 5u, 0xff931f5ae9ull, 0x0ull);
    c->eip = 0xad4380u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4380 JMP 0x4062df */
}
void fn_00ad4385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4385u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4385 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4388u, 5u, 0xff931f52e9ull, 0x0ull);
    c->eip = 0xad4388u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4388 JMP 0x4062df */
}
void fn_00ad438d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad438du, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad438d LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad4390u, 5u, 0xff931f4ae9ull, 0x0ull);
    c->eip = 0xad4390u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4390 JMP 0x4062df */
}
void fn_00ad4395(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4395u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4395 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4398u, 5u, 0xff931f42e9ull, 0x0ull);
    c->eip = 0xad4398u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4398 JMP 0x4062df */
}
void fn_00ad439d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad439du, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad439d LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad43a0u, 5u, 0xff931f3ae9ull, 0x0ull);
    c->eip = 0xad43a0u; recomp_jump(c, 0x4062dfu); return;  /* 00ad43a0 JMP 0x4062df */
}
void fn_00ad43a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad43a5u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad43a5 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad43a8u, 5u, 0xff931f32e9ull, 0x0ull);
    c->eip = 0xad43a8u; recomp_jump(c, 0x4062dfu); return;  /* 00ad43a8 JMP 0x4062df */
}
void fn_00ad43ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad43adu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad43ad LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad43b0u, 5u, 0xff931f2ae9ull, 0x0ull);
    c->eip = 0xad43b0u; recomp_jump(c, 0x4062dfu); return;  /* 00ad43b0 JMP 0x4062df */
}
void fn_00ad43b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad43b5u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad43b5 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad43b8u, 5u, 0xffb077a9e9ull, 0x0ull);
    c->eip = 0xad43b8u; recomp_jump(c, 0x5dbb66u); return;  /* 00ad43b8 JMP 0x5dbb66 */
}
void fn_00ad43bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad43bdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad43bd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad43c0u, 5u, 0x100025ull, 0x0ull);
    {   /* 00ad43c0 AND EAX,0x1000 */
        uint32_t r_ = (c->r[0] & 0x1000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad43c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad43c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad43c7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad43d5; }  /* 00ad43c7 JE 0xad43d5 */
    s3_instruction(c, 0x00ad43cdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad43cd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad43d0u, 5u, 0xff931f0ae9ull, 0x0ull);
    c->eip = 0xad43d0u; recomp_jump(c, 0x4062dfu); return;  /* 00ad43d0 JMP 0x4062df */
L_00ad43d5: ;
    s3_instruction(c, 0x00ad43d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad43d5 RET */
}
void fn_00ad43d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad43d6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad43d6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad43d9u, 5u, 0x200025ull, 0x0ull);
    {   /* 00ad43d9 AND EAX,0x2000 */
        uint32_t r_ = (c->r[0] & 0x2000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad43deu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad43de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad43e0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad43ee; }  /* 00ad43e0 JE 0xad43ee */
    s3_instruction(c, 0x00ad43e6u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad43e6 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad43e9u, 5u, 0xff931ef1e9ull, 0x0ull);
    c->eip = 0xad43e9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad43e9 JMP 0x4062df */
L_00ad43ee: ;
    s3_instruction(c, 0x00ad43eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad43ee RET */
}
void fn_00ad43ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad43efu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad43ef LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad43f2u, 5u, 0xff931ee8e9ull, 0x0ull);
    c->eip = 0xad43f2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad43f2 JMP 0x4062df */
}
void fn_00ad43f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad43f7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad43f7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad43fau, 5u, 0x400025ull, 0x0ull);
    {   /* 00ad43fa AND EAX,0x4000 */
        uint32_t r_ = (c->r[0] & 0x4000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad43ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad43ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4401u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad440f; }  /* 00ad4401 JE 0xad440f */
    s3_instruction(c, 0x00ad4407u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad4407 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad440au, 5u, 0xff931ed0e9ull, 0x0ull);
    c->eip = 0xad440au; recomp_jump(c, 0x4062dfu); return;  /* 00ad440a JMP 0x4062df */
L_00ad440f: ;
    s3_instruction(c, 0x00ad440fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad440f RET */
}
void fn_00ad4410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4410u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4410 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4413u, 5u, 0x800025ull, 0x0ull);
    {   /* 00ad4413 AND EAX,0x8000 */
        uint32_t r_ = (c->r[0] & 0x8000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4418u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4418 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad441au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4428; }  /* 00ad441a JE 0xad4428 */
    s3_instruction(c, 0x00ad4420u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4420 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4423u, 5u, 0xff931eb7e9ull, 0x0ull);
    c->eip = 0xad4423u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4423 JMP 0x4062df */
L_00ad4428: ;
    s3_instruction(c, 0x00ad4428u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4428 RET */
}
void fn_00ad4429(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4429u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4429 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad442cu, 5u, 0xff931eaee9ull, 0x0ull);
    c->eip = 0xad442cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad442c JMP 0x4062df */
}
void fn_00ad4431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4431u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4431 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4434u, 5u, 0xff931ea6e9ull, 0x0ull);
    c->eip = 0xad4434u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4434 JMP 0x4062df */
}
void fn_00ad4439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4439u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad4439 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad443cu, 5u, 0xff931e9ee9ull, 0x0ull);
    c->eip = 0xad443cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad443c JMP 0x4062df */
}
void fn_00ad4441(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4441u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad4441 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad4444u, 5u, 0xff931e96e9ull, 0x0ull);
    c->eip = 0xad4444u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4444 JMP 0x4062df */
}
void fn_00ad4449(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4449u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4449 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad444cu, 5u, 0xff931e8ee9ull, 0x0ull);
    c->eip = 0xad444cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad444c JMP 0x4062df */
}
void fn_00ad4451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4451u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad4451 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad4454u, 5u, 0xff931e86e9ull, 0x0ull);
    c->eip = 0xad4454u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4454 JMP 0x4062df */
}
void fn_00ad4459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4459u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad4459 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad445cu, 5u, 0xff931e7ee9ull, 0x0ull);
    c->eip = 0xad445cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad445c JMP 0x4062df */
}
void fn_00ad4461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4461u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4461 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4464u, 5u, 0xff931e76e9ull, 0x0ull);
    c->eip = 0xad4464u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4464 JMP 0x4062df */
}
void fn_00ad4469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4469u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4469 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad446cu, 5u, 0xff931e6ee9ull, 0x0ull);
    c->eip = 0xad446cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad446c JMP 0x4062df */
}
void fn_00ad4471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4471u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad4471 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad4474u, 5u, 0xff931e66e9ull, 0x0ull);
    c->eip = 0xad4474u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4474 JMP 0x4062df */
}
void fn_00ad4479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4479u, 3u, 0x284d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x28u);  /* 00ad4479 LEA ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00ad447cu, 5u, 0xff931e5ee9ull, 0x0ull);
    c->eip = 0xad447cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad447c JMP 0x4062df */
}
void fn_00ad4481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4481u, 3u, 0x284d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x28u);  /* 00ad4481 LEA ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00ad4484u, 5u, 0xff931e56e9ull, 0x0ull);
    c->eip = 0xad4484u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4484 JMP 0x4062df */
}
void fn_00ad4489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4489u, 3u, 0x284d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x28u));  /* 00ad4489 MOV ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00ad448cu, 5u, 0xff954007e9ull, 0x0ull);
    c->eip = 0xad448cu; recomp_jump(c, 0x428498u); return;  /* 00ad448c JMP 0x428498 */
}
void fn_00ad4491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4491u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad4491 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad4494u, 5u, 0xff99f360e9ull, 0x0ull);
    c->eip = 0xad4494u; recomp_jump(c, 0x4737f9u); return;  /* 00ad4494 JMP 0x4737f9 */
}
void fn_00ad4499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4499u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4499 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad449cu, 5u, 0x1000025ull, 0x0ull);
    {   /* 00ad449c AND EAX,0x10000 */
        uint32_t r_ = (c->r[0] & 0x10000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad44a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad44a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad44a3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad44b1; }  /* 00ad44a3 JE 0xad44b1 */
    s3_instruction(c, 0x00ad44a9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad44a9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad44acu, 5u, 0xff9400b8e9ull, 0x0ull);
    c->eip = 0xad44acu; recomp_jump(c, 0x414569u); return;  /* 00ad44ac JMP 0x414569 */
L_00ad44b1: ;
    s3_instruction(c, 0x00ad44b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad44b1 RET */
}
void fn_00ad44b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad44b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad44b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad44b5u, 5u, 0x2000025ull, 0x0ull);
    {   /* 00ad44b5 AND EAX,0x20000 */
        uint32_t r_ = (c->r[0] & 0x20000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad44bau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad44ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad44bcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad44ca; }  /* 00ad44bc JE 0xad44ca */
    s3_instruction(c, 0x00ad44c2u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad44c2 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad44c5u, 5u, 0xff94009fe9ull, 0x0ull);
    c->eip = 0xad44c5u; recomp_jump(c, 0x414569u); return;  /* 00ad44c5 JMP 0x414569 */
L_00ad44ca: ;
    s3_instruction(c, 0x00ad44cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad44ca RET */
}
void fn_00ad44cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad44cbu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad44cb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad44ceu, 5u, 0xff940096e9ull, 0x0ull);
    c->eip = 0xad44ceu; recomp_jump(c, 0x414569u); return;  /* 00ad44ce JMP 0x414569 */
}
void fn_00ad44d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad44d3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad44d3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad44d6u, 5u, 0xff94008ee9ull, 0x0ull);
    c->eip = 0xad44d6u; recomp_jump(c, 0x414569u); return;  /* 00ad44d6 JMP 0x414569 */
}
void fn_00ad44db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad44dbu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad44db LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad44deu, 5u, 0xff931dfce9ull, 0x0ull);
    c->eip = 0xad44deu; recomp_jump(c, 0x4062dfu); return;  /* 00ad44de JMP 0x4062df */
}
void fn_00ad44e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad44e3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad44e3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad44e6u, 5u, 0xff931df4e9ull, 0x0ull);
    c->eip = 0xad44e6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad44e6 JMP 0x4062df */
}
void fn_00ad44eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad44ebu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad44eb LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad44eeu, 5u, 0xff940076e9ull, 0x0ull);
    c->eip = 0xad44eeu; recomp_jump(c, 0x414569u); return;  /* 00ad44ee JMP 0x414569 */
}
void fn_00ad44f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad44f3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad44f3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad44f6u, 5u, 0xff931de4e9ull, 0x0ull);
    c->eip = 0xad44f6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad44f6 JMP 0x4062df */
}
void fn_00ad44fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad44fbu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad44fb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad44feu, 5u, 0xff953f95e9ull, 0x0ull);
    c->eip = 0xad44feu; recomp_jump(c, 0x428498u); return;  /* 00ad44fe JMP 0x428498 */
}
void fn_00ad4503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4503u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4503 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad4506u, 5u, 0xff931dd4e9ull, 0x0ull);
    c->eip = 0xad4506u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4506 JMP 0x4062df */
}
void fn_00ad450b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad450bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad450b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad450eu, 5u, 0xff953f85e9ull, 0x0ull);
    c->eip = 0xad450eu; recomp_jump(c, 0x428498u); return;  /* 00ad450e JMP 0x428498 */
}
void fn_00ad4513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4513u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad4513 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4516u, 5u, 0xff953f7de9ull, 0x0ull);
    c->eip = 0xad4516u; recomp_jump(c, 0x428498u); return;  /* 00ad4516 JMP 0x428498 */
}
void fn_00ad451b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad451bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad451b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad451eu, 5u, 0xff953f75e9ull, 0x0ull);
    c->eip = 0xad451eu; recomp_jump(c, 0x428498u); return;  /* 00ad451e JMP 0x428498 */
}
void fn_00ad4523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4523u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad4523 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad4526u, 5u, 0xff92f3f8e9ull, 0x0ull);
    c->eip = 0xad4526u; recomp_jump(c, 0x403923u); return;  /* 00ad4526 JMP 0x403923 */
}
void fn_00ad452b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad452bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad452b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad452eu, 5u, 0xff953f65e9ull, 0x0ull);
    c->eip = 0xad452eu; recomp_jump(c, 0x428498u); return;  /* 00ad452e JMP 0x428498 */
}
void fn_00ad4533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4533u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad4533 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad4536u, 5u, 0xff92f3e8e9ull, 0x0ull);
    c->eip = 0xad4536u; recomp_jump(c, 0x403923u); return;  /* 00ad4536 JMP 0x403923 */
}
void fn_00ad453b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad453bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad453b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad453eu, 5u, 0xff92ee51e9ull, 0x0ull);
    c->eip = 0xad453eu; recomp_jump(c, 0x403394u); return;  /* 00ad453e JMP 0x403394 */
}
void fn_00ad4543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4543u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4543 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4546u, 5u, 0xff953f4de9ull, 0x0ull);
    c->eip = 0xad4546u; recomp_jump(c, 0x428498u); return;  /* 00ad4546 JMP 0x428498 */
}
void fn_00ad454b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad454bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad454b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad454eu, 5u, 0xff953f45e9ull, 0x0ull);
    c->eip = 0xad454eu; recomp_jump(c, 0x428498u); return;  /* 00ad454e JMP 0x428498 */
}
void fn_00ad4553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4553u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad4553 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4556u, 5u, 0xff953f3de9ull, 0x0ull);
    c->eip = 0xad4556u; recomp_jump(c, 0x428498u); return;  /* 00ad4556 JMP 0x428498 */
}
void fn_00ad455b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad455bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad455b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad455eu, 5u, 0xff953f35e9ull, 0x0ull);
    c->eip = 0xad455eu; recomp_jump(c, 0x428498u); return;  /* 00ad455e JMP 0x428498 */
}
void fn_00ad4563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4563u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad4563 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad4569u, 5u, 0xff92f3b5e9ull, 0x0ull);
    c->eip = 0xad4569u; recomp_jump(c, 0x403923u); return;  /* 00ad4569 JMP 0x403923 */
}
void fn_00ad456e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad456eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad456e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad4571u, 5u, 0xff92f3ade9ull, 0x0ull);
    c->eip = 0xad4571u; recomp_jump(c, 0x403923u); return;  /* 00ad4571 JMP 0x403923 */
}
void fn_00ad4576(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4576u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad4576 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad4579u, 5u, 0xff92f3a5e9ull, 0x0ull);
    c->eip = 0xad4579u; recomp_jump(c, 0x403923u); return;  /* 00ad4579 JMP 0x403923 */
}
void fn_00ad457e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad457eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad457e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4581u, 5u, 0xff953f12e9ull, 0x0ull);
    c->eip = 0xad4581u; recomp_jump(c, 0x428498u); return;  /* 00ad4581 JMP 0x428498 */
}
void fn_00ad4586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4586u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ad4586 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad4589u, 5u, 0xff92ee06e9ull, 0x0ull);
    c->eip = 0xad4589u; recomp_jump(c, 0x403394u); return;  /* 00ad4589 JMP 0x403394 */
}
void fn_00ad458e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad458eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad458e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4591u, 5u, 0xff953f02e9ull, 0x0ull);
    c->eip = 0xad4591u; recomp_jump(c, 0x428498u); return;  /* 00ad4591 JMP 0x428498 */
}
void fn_00ad45a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad45a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad45a3u, 5u, 0xff931d37e9ull, 0x0ull);
    c->eip = 0xad45a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad45a3 JMP 0x4062df */
}
void fn_00ad45a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45a8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad45a8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad45abu, 5u, 0xff931d2fe9ull, 0x0ull);
    c->eip = 0xad45abu; recomp_jump(c, 0x4062dfu); return;  /* 00ad45ab JMP 0x4062df */
}
void fn_00ad45b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45b0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad45b0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad45b3u, 5u, 0xff92f36be9ull, 0x0ull);
    c->eip = 0xad45b3u; recomp_jump(c, 0x403923u); return;  /* 00ad45b3 JMP 0x403923 */
}
void fn_00ad45b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45b8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad45b8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad45bbu, 5u, 0xff92f363e9ull, 0x0ull);
    c->eip = 0xad45bbu; recomp_jump(c, 0x403923u); return;  /* 00ad45bb JMP 0x403923 */
}
void fn_00ad45c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45c0u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ad45c0 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad45c3u, 5u, 0xff92edcce9ull, 0x0ull);
    c->eip = 0xad45c3u; recomp_jump(c, 0x403394u); return;  /* 00ad45c3 JMP 0x403394 */
}
void fn_00ad45c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45c8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad45c8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad45cbu, 5u, 0xff92f353e9ull, 0x0ull);
    c->eip = 0xad45cbu; recomp_jump(c, 0x403923u); return;  /* 00ad45cb JMP 0x403923 */
}
void fn_00ad45d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45d0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad45d0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad45d3u, 5u, 0xff92e056e9ull, 0x0ull);
    c->eip = 0xad45d3u; recomp_jump(c, 0x40262eu); return;  /* 00ad45d3 JMP 0x40262e */
}
void fn_00ad45d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45d8u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ad45d8 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad45dbu, 5u, 0xff92edb4e9ull, 0x0ull);
    c->eip = 0xad45dbu; recomp_jump(c, 0x403394u); return;  /* 00ad45db JMP 0x403394 */
}
void fn_00ad45e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45e0u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad45e0 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad45e6u, 5u, 0xff92f338e9ull, 0x0ull);
    c->eip = 0xad45e6u; recomp_jump(c, 0x403923u); return;  /* 00ad45e6 JMP 0x403923 */
}
void fn_00ad45eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45ebu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad45eb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad45eeu, 5u, 0xff93ff76e9ull, 0x0ull);
    c->eip = 0xad45eeu; recomp_jump(c, 0x414569u); return;  /* 00ad45ee JMP 0x414569 */
}
void fn_00ad45f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45f3u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ad45f3 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad45f6u, 5u, 0xff92ed99e9ull, 0x0ull);
    c->eip = 0xad45f6u; recomp_jump(c, 0x403394u); return;  /* 00ad45f6 JMP 0x403394 */
}
void fn_00ad45fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad45fbu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad45fb LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad45feu, 5u, 0xff92f320e9ull, 0x0ull);
    c->eip = 0xad45feu; recomp_jump(c, 0x403923u); return;  /* 00ad45fe JMP 0x403923 */
}
void fn_00ad4603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4603u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4603 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4606u, 5u, 0xff93ff5ee9ull, 0x0ull);
    c->eip = 0xad4606u; recomp_jump(c, 0x414569u); return;  /* 00ad4606 JMP 0x414569 */
}
void fn_00ad460b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad460bu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ad460b MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad460eu, 5u, 0xff92ed81e9ull, 0x0ull);
    c->eip = 0xad460eu; recomp_jump(c, 0x403394u); return;  /* 00ad460e JMP 0x403394 */
}
void fn_00ad4613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4613u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad4613 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad4619u, 5u, 0xff92f305e9ull, 0x0ull);
    c->eip = 0xad4619u; recomp_jump(c, 0x403923u); return;  /* 00ad4619 JMP 0x403923 */
}
void fn_00ad461e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad461eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad461e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4621u, 5u, 0xff93ff43e9ull, 0x0ull);
    c->eip = 0xad4621u; recomp_jump(c, 0x414569u); return;  /* 00ad4621 JMP 0x414569 */
}
void fn_00ad4626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4626u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad4626 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4629u, 5u, 0xff92ed66e9ull, 0x0ull);
    c->eip = 0xad4629u; recomp_jump(c, 0x403394u); return;  /* 00ad4629 JMP 0x403394 */
}
void fn_00ad462e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad462eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad462e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad4631u, 5u, 0xff92f2ede9ull, 0x0ull);
    c->eip = 0xad4631u; recomp_jump(c, 0x403923u); return;  /* 00ad4631 JMP 0x403923 */
}
void fn_00ad4636(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4636u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad4636 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4639u, 5u, 0xff953e5ae9ull, 0x0ull);
    c->eip = 0xad4639u; recomp_jump(c, 0x428498u); return;  /* 00ad4639 JMP 0x428498 */
}
void fn_00ad463e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad463eu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad463e LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4641u, 5u, 0xff92e018e9ull, 0x0ull);
    c->eip = 0xad4641u; recomp_jump(c, 0x40265eu); return;  /* 00ad4641 JMP 0x40265e */
}
void fn_00ad4646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4646u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad4646 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad4649u, 5u, 0xff92f2d5e9ull, 0x0ull);
    c->eip = 0xad4649u; recomp_jump(c, 0x403923u); return;  /* 00ad4649 JMP 0x403923 */
}
void fn_00ad464e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad464eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad464e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4651u, 5u, 0xff92ed3ee9ull, 0x0ull);
    c->eip = 0xad4651u; recomp_jump(c, 0x403394u); return;  /* 00ad4651 JMP 0x403394 */
}
void fn_00ad4656(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4656u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad4656 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad4659u, 5u, 0xff92f2c5e9ull, 0x0ull);
    c->eip = 0xad4659u; recomp_jump(c, 0x403923u); return;  /* 00ad4659 JMP 0x403923 */
}
void fn_00ad465e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad465eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad465e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4661u, 5u, 0xff92ed2ee9ull, 0x0ull);
    c->eip = 0xad4661u; recomp_jump(c, 0x403394u); return;  /* 00ad4661 JMP 0x403394 */
}
void fn_00ad4666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4666u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad4666 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad4669u, 5u, 0xff93fefbe9ull, 0x0ull);
    c->eip = 0xad4669u; recomp_jump(c, 0x414569u); return;  /* 00ad4669 JMP 0x414569 */
}
void fn_00ad466e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad466eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad466e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad4671u, 5u, 0xff92dfe8e9ull, 0x0ull);
    c->eip = 0xad4671u; recomp_jump(c, 0x40265eu); return;  /* 00ad4671 JMP 0x40265e */
}
void fn_00ad4676(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4676u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad4676 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad4679u, 5u, 0xff92f2a5e9ull, 0x0ull);
    c->eip = 0xad4679u; recomp_jump(c, 0x403923u); return;  /* 00ad4679 JMP 0x403923 */
}
void fn_00ad467e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad467eu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad467e LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad4681u, 5u, 0xff92f29de9ull, 0x0ull);
    c->eip = 0xad4681u; recomp_jump(c, 0x403923u); return;  /* 00ad4681 JMP 0x403923 */
}
void fn_00ad4686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4686u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad4686 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad4689u, 5u, 0xff92f295e9ull, 0x0ull);
    c->eip = 0xad4689u; recomp_jump(c, 0x403923u); return;  /* 00ad4689 JMP 0x403923 */
}
void fn_00ad468e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad468eu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad468e LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad4691u, 5u, 0xff92f28de9ull, 0x0ull);
    c->eip = 0xad4691u; recomp_jump(c, 0x403923u); return;  /* 00ad4691 JMP 0x403923 */
}
void fn_00ad4696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4696u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad4696 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad4699u, 5u, 0xff92f285e9ull, 0x0ull);
    c->eip = 0xad4699u; recomp_jump(c, 0x403923u); return;  /* 00ad4699 JMP 0x403923 */
}
void fn_00ad469e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad469eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad469e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad46a1u, 5u, 0xff92f27de9ull, 0x0ull);
    c->eip = 0xad46a1u; recomp_jump(c, 0x403923u); return;  /* 00ad46a1 JMP 0x403923 */
}
void fn_00ad46a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad46a6u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad46a6 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad46a9u, 5u, 0xff92f275e9ull, 0x0ull);
    c->eip = 0xad46a9u; recomp_jump(c, 0x403923u); return;  /* 00ad46a9 JMP 0x403923 */
}
void fn_00ad46ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad46aeu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ad46ae MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad46b1u, 5u, 0xff92ecdee9ull, 0x0ull);
    c->eip = 0xad46b1u; recomp_jump(c, 0x403394u); return;  /* 00ad46b1 JMP 0x403394 */
}
void fn_00ad46b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad46b6u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad46b6 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad46b9u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad46b9 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad46bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad46bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad46beu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad46cc; }  /* 00ad46be JE 0xad46cc */
    s3_instruction(c, 0x00ad46c4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad46c4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad46c7u, 5u, 0xff93fe9de9ull, 0x0ull);
    c->eip = 0xad46c7u; recomp_jump(c, 0x414569u); return;  /* 00ad46c7 JMP 0x414569 */
L_00ad46cc: ;
    s3_instruction(c, 0x00ad46ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad46cc RET */
}
void fn_00ad46d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad46d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad46d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad46dbu, 5u, 0xff931bffe9ull, 0x0ull);
    c->eip = 0xad46dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad46db JMP 0x4062df */
}
void fn_00ad46e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad46e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad46e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad46e3u, 5u, 0xff931bf7e9ull, 0x0ull);
    c->eip = 0xad46e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad46e3 JMP 0x4062df */
}
void fn_00ad46e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad46e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad46e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad46ebu, 5u, 0xff931befe9ull, 0x0ull);
    c->eip = 0xad46ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ad46eb JMP 0x4062df */
}
void fn_00ad46f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad46f0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad46f0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad46f3u, 5u, 0xff931be7e9ull, 0x0ull);
    c->eip = 0xad46f3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad46f3 JMP 0x4062df */
}
void fn_00ad46f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad46f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad46f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad46fbu, 5u, 0xff931bdfe9ull, 0x0ull);
    c->eip = 0xad46fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad46fb JMP 0x4062df */
}
void fn_00ad4700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4700u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4700 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4703u, 5u, 0xff931bd7e9ull, 0x0ull);
    c->eip = 0xad4703u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4703 JMP 0x4062df */
}
void fn_00ad4708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4708u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4708 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad470bu, 5u, 0xff931bcfe9ull, 0x0ull);
    c->eip = 0xad470bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad470b JMP 0x4062df */
}
void fn_00ad4710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4710u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4710 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4713u, 5u, 0xff931bc7e9ull, 0x0ull);
    c->eip = 0xad4713u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4713 JMP 0x4062df */
}
void fn_00ad4718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4718u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4718 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad471bu, 5u, 0xff931bbfe9ull, 0x0ull);
    c->eip = 0xad471bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad471b JMP 0x4062df */
}
void fn_00ad4720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4720u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4720 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4723u, 5u, 0xff931bb7e9ull, 0x0ull);
    c->eip = 0xad4723u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4723 JMP 0x4062df */
}
void fn_00ad4728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4728u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4728 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad472bu, 5u, 0xff931bafe9ull, 0x0ull);
    c->eip = 0xad472bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad472b JMP 0x4062df */
}
void fn_00ad4730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4730u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4730 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4733u, 5u, 0xff931ba7e9ull, 0x0ull);
    c->eip = 0xad4733u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4733 JMP 0x4062df */
}
void fn_00ad4738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4738u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4738 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad473bu, 5u, 0xff931b9fe9ull, 0x0ull);
    c->eip = 0xad473bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad473b JMP 0x4062df */
}
void fn_00ad4740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4740u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4740 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4743u, 5u, 0xff931b97e9ull, 0x0ull);
    c->eip = 0xad4743u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4743 JMP 0x4062df */
}
void fn_00ad4748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4748u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4748 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad474bu, 5u, 0xff931b8fe9ull, 0x0ull);
    c->eip = 0xad474bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad474b JMP 0x4062df */
}
void fn_00ad4750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4750u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4750 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad4753u, 5u, 0xff931b87e9ull, 0x0ull);
    c->eip = 0xad4753u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4753 JMP 0x4062df */
}
void fn_00ad4758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4758u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4758 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad475bu, 5u, 0xff931b7fe9ull, 0x0ull);
    c->eip = 0xad475bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad475b JMP 0x4062df */
}
void fn_00ad4760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4760u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4760 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4763u, 5u, 0xff931b77e9ull, 0x0ull);
    c->eip = 0xad4763u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4763 JMP 0x4062df */
}
void fn_00ad4768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4768u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4768 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad476bu, 5u, 0xff931b6fe9ull, 0x0ull);
    c->eip = 0xad476bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad476b JMP 0x4062df */
}
void fn_00ad4770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4770u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4770 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4773u, 5u, 0xff931b67e9ull, 0x0ull);
    c->eip = 0xad4773u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4773 JMP 0x4062df */
}
void fn_00ad4778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4778u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4778 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad477bu, 5u, 0xff931b5fe9ull, 0x0ull);
    c->eip = 0xad477bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad477b JMP 0x4062df */
}
void fn_00ad4780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4780u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4780 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4783u, 5u, 0xff931b57e9ull, 0x0ull);
    c->eip = 0xad4783u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4783 JMP 0x4062df */
}
void fn_00ad4788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4788u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4788 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad478bu, 5u, 0xff931b4fe9ull, 0x0ull);
    c->eip = 0xad478bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad478b JMP 0x4062df */
}
void fn_00ad4790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4790u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4790 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad4793u, 5u, 0xff931b47e9ull, 0x0ull);
    c->eip = 0xad4793u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4793 JMP 0x4062df */
}
void fn_00ad4798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4798u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4798 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad479bu, 5u, 0xff931b3fe9ull, 0x0ull);
    c->eip = 0xad479bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad479b JMP 0x4062df */
}
void fn_00ad47ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47acu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad47ac LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad47afu, 5u, 0xff92f16fe9ull, 0x0ull);
    c->eip = 0xad47afu; recomp_jump(c, 0x403923u); return;  /* 00ad47af JMP 0x403923 */
}
void fn_00ad47b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad47b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad47b7u, 5u, 0xff93fdade9ull, 0x0ull);
    c->eip = 0xad47b7u; recomp_jump(c, 0x414569u); return;  /* 00ad47b7 JMP 0x414569 */
}
void fn_00ad47bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad47bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad47bfu, 5u, 0xff953cd4e9ull, 0x0ull);
    c->eip = 0xad47bfu; recomp_jump(c, 0x428498u); return;  /* 00ad47bf JMP 0x428498 */
}
void fn_00ad47c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47c4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad47c4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad47c7u, 5u, 0xff931b13e9ull, 0x0ull);
    c->eip = 0xad47c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad47c7 JMP 0x4062df */
}
void fn_00ad47cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47ccu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad47cc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad47cfu, 5u, 0xff92f14fe9ull, 0x0ull);
    c->eip = 0xad47cfu; recomp_jump(c, 0x403923u); return;  /* 00ad47cf JMP 0x403923 */
}
void fn_00ad47d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47d4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad47d4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad47d7u, 5u, 0xff92ebb8e9ull, 0x0ull);
    c->eip = 0xad47d7u; recomp_jump(c, 0x403394u); return;  /* 00ad47d7 JMP 0x403394 */
}
void fn_00ad47dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47dcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad47dc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad47dfu, 5u, 0xff92f13fe9ull, 0x0ull);
    c->eip = 0xad47dfu; recomp_jump(c, 0x403923u); return;  /* 00ad47df JMP 0x403923 */
}
void fn_00ad47e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47e4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad47e4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad47e7u, 5u, 0xff92f137e9ull, 0x0ull);
    c->eip = 0xad47e7u; recomp_jump(c, 0x403923u); return;  /* 00ad47e7 JMP 0x403923 */
}
void fn_00ad47ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47ecu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad47ec LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad47efu, 5u, 0xff92f12fe9ull, 0x0ull);
    c->eip = 0xad47efu; recomp_jump(c, 0x403923u); return;  /* 00ad47ef JMP 0x403923 */
}
void fn_00ad47f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47f4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad47f4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad47f7u, 5u, 0xff92eb98e9ull, 0x0ull);
    c->eip = 0xad47f7u; recomp_jump(c, 0x403394u); return;  /* 00ad47f7 JMP 0x403394 */
}
void fn_00ad47fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad47fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad47fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad47ffu, 5u, 0xff93fd65e9ull, 0x0ull);
    c->eip = 0xad47ffu; recomp_jump(c, 0x414569u); return;  /* 00ad47ff JMP 0x414569 */
}
void fn_00ad4804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4804u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad4804 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4807u, 5u, 0xff953c8ce9ull, 0x0ull);
    c->eip = 0xad4807u; recomp_jump(c, 0x428498u); return;  /* 00ad4807 JMP 0x428498 */
}
void fn_00ad480c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad480cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad480c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad480fu, 5u, 0xff92f10fe9ull, 0x0ull);
    c->eip = 0xad480fu; recomp_jump(c, 0x403923u); return;  /* 00ad480f JMP 0x403923 */
}
void fn_00ad4814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4814u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad4814 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4817u, 5u, 0xff92eb78e9ull, 0x0ull);
    c->eip = 0xad4817u; recomp_jump(c, 0x403394u); return;  /* 00ad4817 JMP 0x403394 */
}
void fn_00ad481c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad481cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad481c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad481fu, 5u, 0xff92f0ffe9ull, 0x0ull);
    c->eip = 0xad481fu; recomp_jump(c, 0x403923u); return;  /* 00ad481f JMP 0x403923 */
}
void fn_00ad4824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4824u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad4824 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad4827u, 5u, 0xff92f0f7e9ull, 0x0ull);
    c->eip = 0xad4827u; recomp_jump(c, 0x403923u); return;  /* 00ad4827 JMP 0x403923 */
}
void fn_00ad482c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad482cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad482c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad482fu, 5u, 0xff92f0efe9ull, 0x0ull);
    c->eip = 0xad482fu; recomp_jump(c, 0x403923u); return;  /* 00ad482f JMP 0x403923 */
}
void fn_00ad4834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4834u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad4834 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad4837u, 5u, 0xff92eb58e9ull, 0x0ull);
    c->eip = 0xad4837u; recomp_jump(c, 0x403394u); return;  /* 00ad4837 JMP 0x403394 */
}
void fn_00ad483c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad483cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad483c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad483fu, 5u, 0xff93fd25e9ull, 0x0ull);
    c->eip = 0xad483fu; recomp_jump(c, 0x414569u); return;  /* 00ad483f JMP 0x414569 */
}
void fn_00ad4850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4850u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4850 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4853u, 5u, 0xff92f0cbe9ull, 0x0ull);
    c->eip = 0xad4853u; recomp_jump(c, 0x403923u); return;  /* 00ad4853 JMP 0x403923 */
}
void fn_00ad4858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4858u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4858 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad485bu, 5u, 0xff93fd09e9ull, 0x0ull);
    c->eip = 0xad485bu; recomp_jump(c, 0x414569u); return;  /* 00ad485b JMP 0x414569 */
}
void fn_00ad4860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4860u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad4860 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4863u, 5u, 0xff92ddf6e9ull, 0x0ull);
    c->eip = 0xad4863u; recomp_jump(c, 0x40265eu); return;  /* 00ad4863 JMP 0x40265e */
}
void fn_00ad4868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4868u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad4868 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad486bu, 5u, 0xff92ddeee9ull, 0x0ull);
    c->eip = 0xad486bu; recomp_jump(c, 0x40265eu); return;  /* 00ad486b JMP 0x40265e */
}
void fn_00ad4870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4870u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4870 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4873u, 5u, 0xff92dde6e9ull, 0x0ull);
    c->eip = 0xad4873u; recomp_jump(c, 0x40265eu); return;  /* 00ad4873 JMP 0x40265e */
}
void fn_00ad4878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4878u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad4878 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad487bu, 5u, 0xff92dddee9ull, 0x0ull);
    c->eip = 0xad487bu; recomp_jump(c, 0x40265eu); return;  /* 00ad487b JMP 0x40265e */
}
void fn_00ad4880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4880u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4880 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4883u, 5u, 0xff92ddd6e9ull, 0x0ull);
    c->eip = 0xad4883u; recomp_jump(c, 0x40265eu); return;  /* 00ad4883 JMP 0x40265e */
}
void fn_00ad4888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4888u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4888 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad488bu, 5u, 0xff92ddcee9ull, 0x0ull);
    c->eip = 0xad488bu; recomp_jump(c, 0x40265eu); return;  /* 00ad488b JMP 0x40265e */
}
void fn_00ad4890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4890u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4890 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4893u, 5u, 0xff92ddc6e9ull, 0x0ull);
    c->eip = 0xad4893u; recomp_jump(c, 0x40265eu); return;  /* 00ad4893 JMP 0x40265e */
}
void fn_00ad4898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4898u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad4898 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad489bu, 5u, 0xff92ddbee9ull, 0x0ull);
    c->eip = 0xad489bu; recomp_jump(c, 0x40265eu); return;  /* 00ad489b JMP 0x40265e */
}
void fn_00ad48a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48a0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad48a0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad48a3u, 5u, 0xff92ddb6e9ull, 0x0ull);
    c->eip = 0xad48a3u; recomp_jump(c, 0x40265eu); return;  /* 00ad48a3 JMP 0x40265e */
}
void fn_00ad48a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48a8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad48a8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad48abu, 5u, 0xff92ddaee9ull, 0x0ull);
    c->eip = 0xad48abu; recomp_jump(c, 0x40265eu); return;  /* 00ad48ab JMP 0x40265e */
}
void fn_00ad48b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad48b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad48b3u, 5u, 0xff92dda6e9ull, 0x0ull);
    c->eip = 0xad48b3u; recomp_jump(c, 0x40265eu); return;  /* 00ad48b3 JMP 0x40265e */
}
void fn_00ad48b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48b8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad48b8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad48bbu, 5u, 0xff92dd9ee9ull, 0x0ull);
    c->eip = 0xad48bbu; recomp_jump(c, 0x40265eu); return;  /* 00ad48bb JMP 0x40265e */
}
void fn_00ad48c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad48c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad48c3u, 5u, 0xff92dd96e9ull, 0x0ull);
    c->eip = 0xad48c3u; recomp_jump(c, 0x40265eu); return;  /* 00ad48c3 JMP 0x40265e */
}
void fn_00ad48c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad48c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad48cbu, 5u, 0xff953bc8e9ull, 0x0ull);
    c->eip = 0xad48cbu; recomp_jump(c, 0x428498u); return;  /* 00ad48cb JMP 0x428498 */
}
void fn_00ad48d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48d0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad48d0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad48d3u, 5u, 0xff92dd86e9ull, 0x0ull);
    c->eip = 0xad48d3u; recomp_jump(c, 0x40265eu); return;  /* 00ad48d3 JMP 0x40265e */
}
void fn_00ad48d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48d8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad48d8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad48dbu, 5u, 0xff92dd7ee9ull, 0x0ull);
    c->eip = 0xad48dbu; recomp_jump(c, 0x40265eu); return;  /* 00ad48db JMP 0x40265e */
}
void fn_00ad48e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad48e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad48e3u, 5u, 0xff92dd76e9ull, 0x0ull);
    c->eip = 0xad48e3u; recomp_jump(c, 0x40265eu); return;  /* 00ad48e3 JMP 0x40265e */
}
void fn_00ad48e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48e8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad48e8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad48ebu, 5u, 0xff92f033e9ull, 0x0ull);
    c->eip = 0xad48ebu; recomp_jump(c, 0x403923u); return;  /* 00ad48eb JMP 0x403923 */
}
void fn_00ad48f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48f0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad48f0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad48f3u, 5u, 0xff92ea9ce9ull, 0x0ull);
    c->eip = 0xad48f3u; recomp_jump(c, 0x403394u); return;  /* 00ad48f3 JMP 0x403394 */
}
void fn_00ad48f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad48f8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad48f8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad48fbu, 5u, 0xff92f023e9ull, 0x0ull);
    c->eip = 0xad48fbu; recomp_jump(c, 0x403923u); return;  /* 00ad48fb JMP 0x403923 */
}
void fn_00ad4900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4900u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad4900 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad4903u, 5u, 0xff92f01be9ull, 0x0ull);
    c->eip = 0xad4903u; recomp_jump(c, 0x403923u); return;  /* 00ad4903 JMP 0x403923 */
}
void fn_00ad4908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4908u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad4908 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad490bu, 5u, 0xff92f013e9ull, 0x0ull);
    c->eip = 0xad490bu; recomp_jump(c, 0x403923u); return;  /* 00ad490b JMP 0x403923 */
}
void fn_00ad4910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4910u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad4910 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4913u, 5u, 0xff92ea7ce9ull, 0x0ull);
    c->eip = 0xad4913u; recomp_jump(c, 0x403394u); return;  /* 00ad4913 JMP 0x403394 */
}
void fn_00ad4918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4918u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad4918 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad491bu, 5u, 0xff93fc49e9ull, 0x0ull);
    c->eip = 0xad491bu; recomp_jump(c, 0x414569u); return;  /* 00ad491b JMP 0x414569 */
}
void fn_00ad492c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad492cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad492c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad492fu, 5u, 0xff93fc92e9ull, 0x0ull);
    c->eip = 0xad492fu; recomp_jump(c, 0x4145c6u); return;  /* 00ad492f JMP 0x4145c6 */
}
void fn_00ad4934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4934u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad4934 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad4937u, 5u, 0xff92efe7e9ull, 0x0ull);
    c->eip = 0xad4937u; recomp_jump(c, 0x403923u); return;  /* 00ad4937 JMP 0x403923 */
}
void fn_00ad493c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad493cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad493c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad493fu, 5u, 0xff92efdfe9ull, 0x0ull);
    c->eip = 0xad493fu; recomp_jump(c, 0x403923u); return;  /* 00ad493f JMP 0x403923 */
}
void fn_00ad4944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4944u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad4944 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad4947u, 5u, 0xff92efd7e9ull, 0x0ull);
    c->eip = 0xad4947u; recomp_jump(c, 0x403923u); return;  /* 00ad4947 JMP 0x403923 */
}
void fn_00ad494c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad494cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad494c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad494fu, 5u, 0xff92efcfe9ull, 0x0ull);
    c->eip = 0xad494fu; recomp_jump(c, 0x403923u); return;  /* 00ad494f JMP 0x403923 */
}
void fn_00ad4954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4954u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad4954 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad4957u, 5u, 0xff92efc7e9ull, 0x0ull);
    c->eip = 0xad4957u; recomp_jump(c, 0x403923u); return;  /* 00ad4957 JMP 0x403923 */
}
void fn_00ad4968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4968u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4968 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad496bu, 5u, 0xff93196fe9ull, 0x0ull);
    c->eip = 0xad496bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad496b JMP 0x4062df */
}
void fn_00ad4970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4970u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad4970 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4973u, 5u, 0xff931967e9ull, 0x0ull);
    c->eip = 0xad4973u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4973 JMP 0x4062df */
}
void fn_00ad4978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4978u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4978 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad497bu, 5u, 0xff93195fe9ull, 0x0ull);
    c->eip = 0xad497bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad497b JMP 0x4062df */
}
void fn_00ad4980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4980u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4980 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4983u, 5u, 0xff931957e9ull, 0x0ull);
    c->eip = 0xad4983u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4983 JMP 0x4062df */
}
void fn_00ad4988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4988u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4988 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad498bu, 5u, 0xff93194fe9ull, 0x0ull);
    c->eip = 0xad498bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad498b JMP 0x4062df */
}
void fn_00ad499c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad499cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad499c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad499fu, 5u, 0xff92dc8ae9ull, 0x0ull);
    c->eip = 0xad499fu; recomp_jump(c, 0x40262eu); return;  /* 00ad499f JMP 0x40262e */
}
void fn_00ad49a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49a4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad49a4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad49a7u, 5u, 0xff92e9e8e9ull, 0x0ull);
    c->eip = 0xad49a7u; recomp_jump(c, 0x403394u); return;  /* 00ad49a7 JMP 0x403394 */
}
void fn_00ad49ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49acu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad49ac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad49afu, 5u, 0xff92ef6fe9ull, 0x0ull);
    c->eip = 0xad49afu; recomp_jump(c, 0x403923u); return;  /* 00ad49af JMP 0x403923 */
}
void fn_00ad49b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad49b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad49b7u, 5u, 0xff931923e9ull, 0x0ull);
    c->eip = 0xad49b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad49b7 JMP 0x4062df */
}
void fn_00ad49bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49bcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad49bc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad49bfu, 5u, 0xff92e9d0e9ull, 0x0ull);
    c->eip = 0xad49bfu; recomp_jump(c, 0x403394u); return;  /* 00ad49bf JMP 0x403394 */
}
void fn_00ad49c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad49c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad49c7u, 5u, 0xff92ef57e9ull, 0x0ull);
    c->eip = 0xad49c7u; recomp_jump(c, 0x403923u); return;  /* 00ad49c7 JMP 0x403923 */
}
void fn_00ad49cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49ccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad49cc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad49cfu, 5u, 0xff93190be9ull, 0x0ull);
    c->eip = 0xad49cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad49cf JMP 0x4062df */
}
void fn_00ad49d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49d4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad49d4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad49d7u, 5u, 0xff92e9b8e9ull, 0x0ull);
    c->eip = 0xad49d7u; recomp_jump(c, 0x403394u); return;  /* 00ad49d7 JMP 0x403394 */
}
void fn_00ad49dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad49dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad49dfu, 5u, 0xff92ef3fe9ull, 0x0ull);
    c->eip = 0xad49dfu; recomp_jump(c, 0x403923u); return;  /* 00ad49df JMP 0x403923 */
}
void fn_00ad49e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad49e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad49e7u, 5u, 0xff9318f3e9ull, 0x0ull);
    c->eip = 0xad49e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad49e7 JMP 0x4062df */
}
void fn_00ad49ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad49ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad49efu, 5u, 0xff9318ebe9ull, 0x0ull);
    c->eip = 0xad49efu; recomp_jump(c, 0x4062dfu); return;  /* 00ad49ef JMP 0x4062df */
}
void fn_00ad49f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49f4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad49f4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad49f7u, 5u, 0xff92e998e9ull, 0x0ull);
    c->eip = 0xad49f7u; recomp_jump(c, 0x403394u); return;  /* 00ad49f7 JMP 0x403394 */
}
void fn_00ad49fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad49fcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad49fc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad49ffu, 5u, 0xff92ef1fe9ull, 0x0ull);
    c->eip = 0xad49ffu; recomp_jump(c, 0x403923u); return;  /* 00ad49ff JMP 0x403923 */
}
void fn_00ad4a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a04u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4a04 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4a07u, 5u, 0xff9318d3e9ull, 0x0ull);
    c->eip = 0xad4a07u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4a07 JMP 0x4062df */
}
void fn_00ad4a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a0cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4a0c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4a0fu, 5u, 0xff9318cbe9ull, 0x0ull);
    c->eip = 0xad4a0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4a0f JMP 0x4062df */
}
void fn_00ad4a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a20u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4a20 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4a23u, 5u, 0xff92eefbe9ull, 0x0ull);
    c->eip = 0xad4a23u; recomp_jump(c, 0x403923u); return;  /* 00ad4a23 JMP 0x403923 */
}
void fn_00ad4a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad4a28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4a2bu, 5u, 0xff93fb39e9ull, 0x0ull);
    c->eip = 0xad4a2bu; recomp_jump(c, 0x414569u); return;  /* 00ad4a2b JMP 0x414569 */
}
void fn_00ad4a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a30u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4a30 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4a33u, 5u, 0xff92eeebe9ull, 0x0ull);
    c->eip = 0xad4a33u; recomp_jump(c, 0x403923u); return;  /* 00ad4a33 JMP 0x403923 */
}
void fn_00ad4a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a38u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4a38 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4a3bu, 5u, 0xff92eee3e9ull, 0x0ull);
    c->eip = 0xad4a3bu; recomp_jump(c, 0x403923u); return;  /* 00ad4a3b JMP 0x403923 */
}
void fn_00ad4a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a40u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4a40 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4a43u, 5u, 0xff92eedbe9ull, 0x0ull);
    c->eip = 0xad4a43u; recomp_jump(c, 0x403923u); return;  /* 00ad4a43 JMP 0x403923 */
}
void fn_00ad4a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a48u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4a48 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4a4bu, 5u, 0xff92eed3e9ull, 0x0ull);
    c->eip = 0xad4a4bu; recomp_jump(c, 0x403923u); return;  /* 00ad4a4b JMP 0x403923 */
}
void fn_00ad4a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a50u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4a50 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4a53u, 5u, 0xff92eecbe9ull, 0x0ull);
    c->eip = 0xad4a53u; recomp_jump(c, 0x403923u); return;  /* 00ad4a53 JMP 0x403923 */
}
void fn_00ad4a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a58u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4a58 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4a5bu, 5u, 0xff92eec3e9ull, 0x0ull);
    c->eip = 0xad4a5bu; recomp_jump(c, 0x403923u); return;  /* 00ad4a5b JMP 0x403923 */
}
void fn_00ad4a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4a6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad4a6fu, 5u, 0xff93186be9ull, 0x0ull);
    c->eip = 0xad4a6fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4a6f JMP 0x4062df */
}
void fn_00ad4a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad4a74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4a77u, 5u, 0xff931863e9ull, 0x0ull);
    c->eip = 0xad4a77u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4a77 JMP 0x4062df */
}
void fn_00ad4a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4a7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4a7fu, 5u, 0xff93185be9ull, 0x0ull);
    c->eip = 0xad4a7fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4a7f JMP 0x4062df */
}
void fn_00ad4a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a84u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4a84 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4a87u, 5u, 0xff931853e9ull, 0x0ull);
    c->eip = 0xad4a87u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4a87 JMP 0x4062df */
}
void fn_00ad4a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a8cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4a8c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4a8fu, 5u, 0xff93184be9ull, 0x0ull);
    c->eip = 0xad4a8fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4a8f JMP 0x4062df */
}
void fn_00ad4a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a94u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4a94 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4a97u, 5u, 0xff931843e9ull, 0x0ull);
    c->eip = 0xad4a97u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4a97 JMP 0x4062df */
}
void fn_00ad4a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4a9cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4a9c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4a9fu, 5u, 0xff93183be9ull, 0x0ull);
    c->eip = 0xad4a9fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4a9f JMP 0x4062df */
}
void fn_00ad4aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4aa4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad4aa4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4aa7u, 5u, 0xff953782e9ull, 0x0ull);
    c->eip = 0xad4aa7u; recomp_jump(c, 0x42822eu); return;  /* 00ad4aa7 JMP 0x42822e */
}
void fn_00ad4aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4aacu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4aac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4aafu, 5u, 0xff92ee6fe9ull, 0x0ull);
    c->eip = 0xad4aafu; recomp_jump(c, 0x403923u); return;  /* 00ad4aaf JMP 0x403923 */
}
void fn_00ad4ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ab4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad4ab4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4ab7u, 5u, 0xff92e8d8e9ull, 0x0ull);
    c->eip = 0xad4ab7u; recomp_jump(c, 0x403394u); return;  /* 00ad4ab7 JMP 0x403394 */
}
void fn_00ad4abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4abcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad4abc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4abfu, 5u, 0xff9539d4e9ull, 0x0ull);
    c->eip = 0xad4abfu; recomp_jump(c, 0x428498u); return;  /* 00ad4abf JMP 0x428498 */
}
void fn_00ad4ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ad0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4ad0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad4ad3u, 5u, 0xff931807e9ull, 0x0ull);
    c->eip = 0xad4ad3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4ad3 JMP 0x4062df */
}
void fn_00ad4ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ad8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4ad8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4adbu, 5u, 0xff9317ffe9ull, 0x0ull);
    c->eip = 0xad4adbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4adb JMP 0x4062df */
}
void fn_00ad4ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ae0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4ae0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4ae3u, 5u, 0xff9317f7e9ull, 0x0ull);
    c->eip = 0xad4ae3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4ae3 JMP 0x4062df */
}
void fn_00ad4ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ae8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad4ae8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4aebu, 5u, 0xff9317efe9ull, 0x0ull);
    c->eip = 0xad4aebu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4aeb JMP 0x4062df */
}
void fn_00ad4af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4af0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad4af0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad4af3u, 5u, 0xff9317e7e9ull, 0x0ull);
    c->eip = 0xad4af3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4af3 JMP 0x4062df */
}
void fn_00ad4af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4af8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4af8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4afbu, 5u, 0xff9317dfe9ull, 0x0ull);
    c->eip = 0xad4afbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4afb JMP 0x4062df */
}
void fn_00ad4b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b00u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b00 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b03u, 5u, 0xff9317d7e9ull, 0x0ull);
    c->eip = 0xad4b03u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b03 JMP 0x4062df */
}
void fn_00ad4b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b08u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b08 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b0bu, 5u, 0xff9317cfe9ull, 0x0ull);
    c->eip = 0xad4b0bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b0b JMP 0x4062df */
}
void fn_00ad4b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b10u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b10 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b13u, 5u, 0xff9317c7e9ull, 0x0ull);
    c->eip = 0xad4b13u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b13 JMP 0x4062df */
}
void fn_00ad4b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b18u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b18 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b1bu, 5u, 0xff9317bfe9ull, 0x0ull);
    c->eip = 0xad4b1bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b1b JMP 0x4062df */
}
void fn_00ad4b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b20u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b20 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b23u, 5u, 0xff9317b7e9ull, 0x0ull);
    c->eip = 0xad4b23u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b23 JMP 0x4062df */
}
void fn_00ad4b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b28u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b28 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b2bu, 5u, 0xff9317afe9ull, 0x0ull);
    c->eip = 0xad4b2bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b2b JMP 0x4062df */
}
void fn_00ad4b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b30u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b30 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b33u, 5u, 0xff9317a7e9ull, 0x0ull);
    c->eip = 0xad4b33u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b33 JMP 0x4062df */
}
void fn_00ad4b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b38u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b38 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b3bu, 5u, 0xff93179fe9ull, 0x0ull);
    c->eip = 0xad4b3bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b3b JMP 0x4062df */
}
void fn_00ad4b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b40u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b40 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b43u, 5u, 0xff931797e9ull, 0x0ull);
    c->eip = 0xad4b43u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b43 JMP 0x4062df */
}
void fn_00ad4b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b48u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b48 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b4bu, 5u, 0xff93178fe9ull, 0x0ull);
    c->eip = 0xad4b4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b4b JMP 0x4062df */
}
void fn_00ad4b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b50u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b50 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b53u, 5u, 0xff931787e9ull, 0x0ull);
    c->eip = 0xad4b53u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b53 JMP 0x4062df */
}
void fn_00ad4b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b58u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b58 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b5bu, 5u, 0xff93177fe9ull, 0x0ull);
    c->eip = 0xad4b5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b5b JMP 0x4062df */
}
void fn_00ad4b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b60u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b60 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b63u, 5u, 0xff931777e9ull, 0x0ull);
    c->eip = 0xad4b63u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b63 JMP 0x4062df */
}
void fn_00ad4b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b68u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b68 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b6bu, 5u, 0xff93176fe9ull, 0x0ull);
    c->eip = 0xad4b6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b6b JMP 0x4062df */
}
void fn_00ad4b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b70u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b70 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b73u, 5u, 0xff931767e9ull, 0x0ull);
    c->eip = 0xad4b73u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b73 JMP 0x4062df */
}
void fn_00ad4b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b78u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b78 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b7bu, 5u, 0xff93175fe9ull, 0x0ull);
    c->eip = 0xad4b7bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b7b JMP 0x4062df */
}
void fn_00ad4b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b80u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad4b80 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad4b83u, 5u, 0xff931757e9ull, 0x0ull);
    c->eip = 0xad4b83u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b83 JMP 0x4062df */
}
void fn_00ad4b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b88u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b88 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b8bu, 5u, 0xff93174fe9ull, 0x0ull);
    c->eip = 0xad4b8bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b8b JMP 0x4062df */
}
void fn_00ad4b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b90u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad4b90 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad4b93u, 5u, 0xff931747e9ull, 0x0ull);
    c->eip = 0xad4b93u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b93 JMP 0x4062df */
}
void fn_00ad4b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4b98u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad4b98 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4b9bu, 5u, 0xff93173fe9ull, 0x0ull);
    c->eip = 0xad4b9bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4b9b JMP 0x4062df */
}
void fn_00ad4ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ba0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad4ba0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4ba3u, 5u, 0xff931737e9ull, 0x0ull);
    c->eip = 0xad4ba3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4ba3 JMP 0x4062df */
}
void fn_00ad4bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4bb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4bb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4bb7u, 5u, 0xff953a67e9ull, 0x0ull);
    c->eip = 0xad4bb7u; recomp_jump(c, 0x428623u); return;  /* 00ad4bb7 JMP 0x428623 */
}
void fn_00ad4bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4bbcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4bbc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4bbfu, 5u, 0xff92ed5fe9ull, 0x0ull);
    c->eip = 0xad4bbfu; recomp_jump(c, 0x403923u); return;  /* 00ad4bbf JMP 0x403923 */
}
void fn_00ad4bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4bc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad4bc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4bc7u, 5u, 0xff93f99de9ull, 0x0ull);
    c->eip = 0xad4bc7u; recomp_jump(c, 0x414569u); return;  /* 00ad4bc7 JMP 0x414569 */
}
void fn_00ad4bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4bccu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad4bcc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad4bcfu, 5u, 0xff92ed4fe9ull, 0x0ull);
    c->eip = 0xad4bcfu; recomp_jump(c, 0x403923u); return;  /* 00ad4bcf JMP 0x403923 */
}
void fn_00ad4bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4bd4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad4bd4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad4bd7u, 5u, 0xff92ed47e9ull, 0x0ull);
    c->eip = 0xad4bd7u; recomp_jump(c, 0x403923u); return;  /* 00ad4bd7 JMP 0x403923 */
}
void fn_00ad4bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4bdcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad4bdc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad4bdfu, 5u, 0xff92ed3fe9ull, 0x0ull);
    c->eip = 0xad4bdfu; recomp_jump(c, 0x403923u); return;  /* 00ad4bdf JMP 0x403923 */
}
void fn_00ad4be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4be4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad4be4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad4be7u, 5u, 0xff92ed37e9ull, 0x0ull);
    c->eip = 0xad4be7u; recomp_jump(c, 0x403923u); return;  /* 00ad4be7 JMP 0x403923 */
}
void fn_00ad4bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4becu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad4bec MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4befu, 5u, 0xff92da3ae9ull, 0x0ull);
    c->eip = 0xad4befu; recomp_jump(c, 0x40262eu); return;  /* 00ad4bef JMP 0x40262e */
}
void fn_00ad4bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4bf4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad4bf4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad4bf7u, 5u, 0xff92ed27e9ull, 0x0ull);
    c->eip = 0xad4bf7u; recomp_jump(c, 0x403923u); return;  /* 00ad4bf7 JMP 0x403923 */
}
void fn_00ad4bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4bfcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad4bfc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4bffu, 5u, 0xff92e790e9ull, 0x0ull);
    c->eip = 0xad4bffu; recomp_jump(c, 0x403394u); return;  /* 00ad4bff JMP 0x403394 */
}
void fn_00ad4c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c04u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad4c04 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad4c07u, 5u, 0xff92ed17e9ull, 0x0ull);
    c->eip = 0xad4c07u; recomp_jump(c, 0x403923u); return;  /* 00ad4c07 JMP 0x403923 */
}
void fn_00ad4c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c0cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4c0c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4c0fu, 5u, 0xff93f955e9ull, 0x0ull);
    c->eip = 0xad4c0fu; recomp_jump(c, 0x414569u); return;  /* 00ad4c0f JMP 0x414569 */
}
void fn_00ad4c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c14u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad4c14 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad4c17u, 5u, 0xff92ed07e9ull, 0x0ull);
    c->eip = 0xad4c17u; recomp_jump(c, 0x403923u); return;  /* 00ad4c17 JMP 0x403923 */
}
void fn_00ad4c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c1cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad4c1c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad4c1fu, 5u, 0xff92ecffe9ull, 0x0ull);
    c->eip = 0xad4c1fu; recomp_jump(c, 0x403923u); return;  /* 00ad4c1f JMP 0x403923 */
}
void fn_00ad4c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c30u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad4c30 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad4c33u, 5u, 0xff9316a7e9ull, 0x0ull);
    c->eip = 0xad4c33u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c33 JMP 0x4062df */
}
void fn_00ad4c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c38u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad4c38 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad4c3bu, 5u, 0xff93169fe9ull, 0x0ull);
    c->eip = 0xad4c3bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c3b JMP 0x4062df */
}
void fn_00ad4c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c40u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad4c40 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad4c43u, 5u, 0xff931697e9ull, 0x0ull);
    c->eip = 0xad4c43u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c43 JMP 0x4062df */
}
void fn_00ad4c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c48u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4c48 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4c4bu, 5u, 0xff93168fe9ull, 0x0ull);
    c->eip = 0xad4c4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c4b JMP 0x4062df */
}
void fn_00ad4c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4c50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4c53u, 5u, 0xff931687e9ull, 0x0ull);
    c->eip = 0xad4c53u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c53 JMP 0x4062df */
}
void fn_00ad4c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c58u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad4c58 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad4c5bu, 5u, 0xff93167fe9ull, 0x0ull);
    c->eip = 0xad4c5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c5b JMP 0x4062df */
}
void fn_00ad4c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c60u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4c60 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4c63u, 5u, 0xff931677e9ull, 0x0ull);
    c->eip = 0xad4c63u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c63 JMP 0x4062df */
}
void fn_00ad4c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c68u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4c68 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4c6bu, 5u, 0xff93166fe9ull, 0x0ull);
    c->eip = 0xad4c6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c6b JMP 0x4062df */
}
void fn_00ad4c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c70u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4c70 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4c73u, 5u, 0xff931667e9ull, 0x0ull);
    c->eip = 0xad4c73u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c73 JMP 0x4062df */
}
void fn_00ad4c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c78u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4c78 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4c7bu, 5u, 0xff93165fe9ull, 0x0ull);
    c->eip = 0xad4c7bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c7b JMP 0x4062df */
}
void fn_00ad4c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c80u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad4c80 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad4c83u, 5u, 0xff931657e9ull, 0x0ull);
    c->eip = 0xad4c83u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c83 JMP 0x4062df */
}
void fn_00ad4c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c88u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad4c88 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4c8bu, 5u, 0xff93164fe9ull, 0x0ull);
    c->eip = 0xad4c8bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c8b JMP 0x4062df */
}
void fn_00ad4c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c90u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ad4c90 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4c93u, 5u, 0xff953800e9ull, 0x0ull);
    c->eip = 0xad4c93u; recomp_jump(c, 0x428498u); return;  /* 00ad4c93 JMP 0x428498 */
}
void fn_00ad4c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4c98u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad4c98 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad4c9bu, 5u, 0xff93163fe9ull, 0x0ull);
    c->eip = 0xad4c9bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4c9b JMP 0x4062df */
}
void fn_00ad4ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ca0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4ca0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4ca3u, 5u, 0xff99eb51e9ull, 0x0ull);
    c->eip = 0xad4ca3u; recomp_jump(c, 0x4737f9u); return;  /* 00ad4ca3 JMP 0x4737f9 */
}
void fn_00ad4ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ca8u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ad4ca8 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4cabu, 5u, 0xff9537e8e9ull, 0x0ull);
    c->eip = 0xad4cabu; recomp_jump(c, 0x428498u); return;  /* 00ad4cab JMP 0x428498 */
}
void fn_00ad4cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4cb0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad4cb0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad4cb3u, 5u, 0xff92ec6be9ull, 0x0ull);
    c->eip = 0xad4cb3u; recomp_jump(c, 0x403923u); return;  /* 00ad4cb3 JMP 0x403923 */
}
void fn_00ad4cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4cb8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad4cb8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad4cbbu, 5u, 0xff92ec63e9ull, 0x0ull);
    c->eip = 0xad4cbbu; recomp_jump(c, 0x403923u); return;  /* 00ad4cbb JMP 0x403923 */
}
void fn_00ad4cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4cc0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4cc0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad4cc3u, 5u, 0xff93f8a1e9ull, 0x0ull);
    c->eip = 0xad4cc3u; recomp_jump(c, 0x414569u); return;  /* 00ad4cc3 JMP 0x414569 */
}
void fn_00ad4cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4cc8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad4cc8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad4ccbu, 5u, 0xff92ec53e9ull, 0x0ull);
    c->eip = 0xad4ccbu; recomp_jump(c, 0x403923u); return;  /* 00ad4ccb JMP 0x403923 */
}
void fn_00ad4cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4cd0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad4cd0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad4cd3u, 5u, 0xff92ec4be9ull, 0x0ull);
    c->eip = 0xad4cd3u; recomp_jump(c, 0x403923u); return;  /* 00ad4cd3 JMP 0x403923 */
}
void fn_00ad4cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4cd8u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad4cd8 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad4cdbu, 5u, 0xff92ec43e9ull, 0x0ull);
    c->eip = 0xad4cdbu; recomp_jump(c, 0x403923u); return;  /* 00ad4cdb JMP 0x403923 */
}
void fn_00ad4ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ce0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4ce0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad4ce3u, 5u, 0xff9537b0e9ull, 0x0ull);
    c->eip = 0xad4ce3u; recomp_jump(c, 0x428498u); return;  /* 00ad4ce3 JMP 0x428498 */
}
void fn_00ad4ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ce8u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ad4ce8 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad4cebu, 5u, 0xff92e6a4e9ull, 0x0ull);
    c->eip = 0xad4cebu; recomp_jump(c, 0x403394u); return;  /* 00ad4ceb JMP 0x403394 */
}
void fn_00ad4cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4cf0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4cf0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4cf3u, 5u, 0xff93f871e9ull, 0x0ull);
    c->eip = 0xad4cf3u; recomp_jump(c, 0x414569u); return;  /* 00ad4cf3 JMP 0x414569 */
}
void fn_00ad4cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4cf8u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad4cf8 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad4cfbu, 5u, 0xff953798e9ull, 0x0ull);
    c->eip = 0xad4cfbu; recomp_jump(c, 0x428498u); return;  /* 00ad4cfb JMP 0x428498 */
}
void fn_00ad4d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d00u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad4d00 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4d03u, 5u, 0xff953790e9ull, 0x0ull);
    c->eip = 0xad4d03u; recomp_jump(c, 0x428498u); return;  /* 00ad4d03 JMP 0x428498 */
}
void fn_00ad4d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d08u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad4d08 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4d0bu, 5u, 0xff953788e9ull, 0x0ull);
    c->eip = 0xad4d0bu; recomp_jump(c, 0x428498u); return;  /* 00ad4d0b JMP 0x428498 */
}
void fn_00ad4d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d1cu, 3u, 0x504d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x50u);  /* 00ad4d1c LEA ECX,dword ptr [EBP + 0x50] */
    s3_instruction(c, 0x00ad4d1fu, 5u, 0xfface445e9ull, 0x0ull);
    c->eip = 0xad4d1fu; recomp_jump(c, 0x5a3169u); return;  /* 00ad4d1f JMP 0x5a3169 */
}
void fn_00ad4d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d24u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad4d24 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad4d27u, 5u, 0xff9315b3e9ull, 0x0ull);
    c->eip = 0xad4d27u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4d27 JMP 0x4062df */
}
void fn_00ad4d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d2cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad4d2c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad4d2fu, 5u, 0xff9315abe9ull, 0x0ull);
    c->eip = 0xad4d2fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4d2f JMP 0x4062df */
}
void fn_00ad4d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d34u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4d34 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4d37u, 5u, 0xff9315a3e9ull, 0x0ull);
    c->eip = 0xad4d37u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4d37 JMP 0x4062df */
}
void fn_00ad4d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d3cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4d3c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4d3fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad4d3f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4d42u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4d42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4d44u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4d52; }  /* 00ad4d44 JE 0xad4d52 */
    s3_instruction(c, 0x00ad4d4au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4d4a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4d4du, 5u, 0xff93158de9ull, 0x0ull);
    c->eip = 0xad4d4du; recomp_jump(c, 0x4062dfu); return;  /* 00ad4d4d JMP 0x4062df */
L_00ad4d52: ;
    s3_instruction(c, 0x00ad4d52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4d52 RET */
}
void fn_00ad4d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d53u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4d53 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4d56u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ad4d56 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4d59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4d59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4d5bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4d69; }  /* 00ad4d5b JE 0xad4d69 */
    s3_instruction(c, 0x00ad4d61u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4d61 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4d64u, 5u, 0xff931576e9ull, 0x0ull);
    c->eip = 0xad4d64u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4d64 JMP 0x4062df */
L_00ad4d69: ;
    s3_instruction(c, 0x00ad4d69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4d69 RET */
}
void fn_00ad4d6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d6au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad4d6a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad4d6du, 5u, 0xff93156de9ull, 0x0ull);
    c->eip = 0xad4d6du; recomp_jump(c, 0x4062dfu); return;  /* 00ad4d6d JMP 0x4062df */
}
void fn_00ad4d72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d72u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4d72 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4d75u, 5u, 0xff931565e9ull, 0x0ull);
    c->eip = 0xad4d75u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4d75 JMP 0x4062df */
}
void fn_00ad4d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d7au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4d7a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4d7du, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ad4d7d AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4d80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4d80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4d82u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4d90; }  /* 00ad4d82 JE 0xad4d90 */
    s3_instruction(c, 0x00ad4d88u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4d88 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4d8bu, 5u, 0xff93154fe9ull, 0x0ull);
    c->eip = 0xad4d8bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4d8b JMP 0x4062df */
L_00ad4d90: ;
    s3_instruction(c, 0x00ad4d90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4d90 RET */
}
void fn_00ad4d91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4d91u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4d91 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4d94u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00ad4d94 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4d97u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4d97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4d99u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4da7; }  /* 00ad4d99 JE 0xad4da7 */
    s3_instruction(c, 0x00ad4d9fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4d9f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4da2u, 5u, 0xff931538e9ull, 0x0ull);
    c->eip = 0xad4da2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4da2 JMP 0x4062df */
L_00ad4da7: ;
    s3_instruction(c, 0x00ad4da7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4da7 RET */
}
void fn_00ad4da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4da8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad4da8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad4dabu, 5u, 0xff93152fe9ull, 0x0ull);
    c->eip = 0xad4dabu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4dab JMP 0x4062df */
}
void fn_00ad4db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4db0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4db0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4db3u, 5u, 0xff931527e9ull, 0x0ull);
    c->eip = 0xad4db3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4db3 JMP 0x4062df */
}
void fn_00ad4db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4db8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4db8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4dbbu, 5u, 0xff93151fe9ull, 0x0ull);
    c->eip = 0xad4dbbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4dbb JMP 0x4062df */
}
void fn_00ad4dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4dc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4dc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4dc3u, 5u, 0xff931517e9ull, 0x0ull);
    c->eip = 0xad4dc3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4dc3 JMP 0x4062df */
}
void fn_00ad4dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4dc8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4dc8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4dcbu, 3u, 0x10e083ull, 0x0ull);
    {   /* 00ad4dcb AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4dceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4dce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4dd0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4dde; }  /* 00ad4dd0 JE 0xad4dde */
    s3_instruction(c, 0x00ad4dd6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad4dd6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad4dd9u, 5u, 0xff931501e9ull, 0x0ull);
    c->eip = 0xad4dd9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4dd9 JMP 0x4062df */
L_00ad4dde: ;
    s3_instruction(c, 0x00ad4ddeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4dde RET */
}
void fn_00ad4ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ddfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad4ddf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4de2u, 3u, 0x20e083ull, 0x0ull);
    {   /* 00ad4de2 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4de5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad4de5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad4de7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad4df5; }  /* 00ad4de7 JE 0xad4df5 */
    s3_instruction(c, 0x00ad4dedu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4ded LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4df0u, 5u, 0xff9314eae9ull, 0x0ull);
    c->eip = 0xad4df0u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4df0 JMP 0x4062df */
L_00ad4df5: ;
    s3_instruction(c, 0x00ad4df5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad4df5 RET */
}
void fn_00ad4df6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4df6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4df6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4df9u, 5u, 0xff9314e1e9ull, 0x0ull);
    c->eip = 0xad4df9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4df9 JMP 0x4062df */
}
void fn_00ad4dfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4dfeu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad4dfe LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad4e01u, 5u, 0xff9314d9e9ull, 0x0ull);
    c->eip = 0xad4e01u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e01 JMP 0x4062df */
}
void fn_00ad4e06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e06u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad4e06 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad4e09u, 5u, 0xff9314d1e9ull, 0x0ull);
    c->eip = 0xad4e09u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e09 JMP 0x4062df */
}
void fn_00ad4e0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e0eu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad4e0e LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4e11u, 5u, 0xff9314c9e9ull, 0x0ull);
    c->eip = 0xad4e11u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e11 JMP 0x4062df */
}
void fn_00ad4e16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e16u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad4e16 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad4e19u, 5u, 0xff9314c1e9ull, 0x0ull);
    c->eip = 0xad4e19u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e19 JMP 0x4062df */
}
void fn_00ad4e1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e1eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad4e1e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad4e21u, 5u, 0xff9314b9e9ull, 0x0ull);
    c->eip = 0xad4e21u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e21 JMP 0x4062df */
}
void fn_00ad4e26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e26u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad4e26 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad4e2cu, 5u, 0xff99ea67e9ull, 0x0ull);
    c->eip = 0xad4e2cu; recomp_jump(c, 0x473898u); return;  /* 00ad4e2c JMP 0x473898 */
}
void fn_00ad4e31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e31u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad4e31 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4e34u, 5u, 0xff9314a6e9ull, 0x0ull);
    c->eip = 0xad4e34u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e34 JMP 0x4062df */
}
void fn_00ad4e39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e39u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ad4e39 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ad4e3fu, 5u, 0xff93149be9ull, 0x0ull);
    c->eip = 0xad4e3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e3f JMP 0x4062df */
}
void fn_00ad4e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e44u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ad4e44 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ad4e4au, 5u, 0xff931490e9ull, 0x0ull);
    c->eip = 0xad4e4au; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e4a JMP 0x4062df */
}
void fn_00ad4e4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e4fu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad4e4f LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad4e55u, 5u, 0xff931485e9ull, 0x0ull);
    c->eip = 0xad4e55u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e55 JMP 0x4062df */
}
void fn_00ad4e5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e5au, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ad4e5a LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ad4e60u, 5u, 0xff93147ae9ull, 0x0ull);
    c->eip = 0xad4e60u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e60 JMP 0x4062df */
}
void fn_00ad4e65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e65u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ad4e65 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ad4e6bu, 5u, 0xff93146fe9ull, 0x0ull);
    c->eip = 0xad4e6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e6b JMP 0x4062df */
}
void fn_00ad4e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e70u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ad4e70 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ad4e76u, 5u, 0xff931464e9ull, 0x0ull);
    c->eip = 0xad4e76u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e76 JMP 0x4062df */
}
void fn_00ad4e7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e7bu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad4e7b LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad4e81u, 5u, 0xff931459e9ull, 0x0ull);
    c->eip = 0xad4e81u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e81 JMP 0x4062df */
}
void fn_00ad4e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e86u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad4e86 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad4e8cu, 5u, 0xff93144ee9ull, 0x0ull);
    c->eip = 0xad4e8cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e8c JMP 0x4062df */
}
void fn_00ad4e91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e91u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad4e91 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad4e97u, 5u, 0xff931443e9ull, 0x0ull);
    c->eip = 0xad4e97u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e97 JMP 0x4062df */
}
void fn_00ad4e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4e9cu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad4e9c LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4e9fu, 5u, 0xff93143be9ull, 0x0ull);
    c->eip = 0xad4e9fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4e9f JMP 0x4062df */
}
void fn_00ad4ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ea4u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad4ea4 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4ea7u, 5u, 0xff9535ece9ull, 0x0ull);
    c->eip = 0xad4ea7u; recomp_jump(c, 0x428498u); return;  /* 00ad4ea7 JMP 0x428498 */
}
void fn_00ad4eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4eacu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad4eac LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad4eafu, 5u, 0xff93142be9ull, 0x0ull);
    c->eip = 0xad4eafu; recomp_jump(c, 0x4062dfu); return;  /* 00ad4eaf JMP 0x4062df */
}
void fn_00ad4eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4eb4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad4eb4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4eb7u, 5u, 0xff9535dce9ull, 0x0ull);
    c->eip = 0xad4eb7u; recomp_jump(c, 0x428498u); return;  /* 00ad4eb7 JMP 0x428498 */
}
void fn_00ad4ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ebcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad4ebc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad4ebfu, 5u, 0xff92ea5fe9ull, 0x0ull);
    c->eip = 0xad4ebfu; recomp_jump(c, 0x403923u); return;  /* 00ad4ebf JMP 0x403923 */
}
void fn_00ad4ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ec4u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00ad4ec4 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad4ec7u, 5u, 0xff92e4c8e9ull, 0x0ull);
    c->eip = 0xad4ec7u; recomp_jump(c, 0x403394u); return;  /* 00ad4ec7 JMP 0x403394 */
}
void fn_00ad4ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4eccu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad4ecc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad4ecfu, 5u, 0xff9535c4e9ull, 0x0ull);
    c->eip = 0xad4ecfu; recomp_jump(c, 0x428498u); return;  /* 00ad4ecf JMP 0x428498 */
}
void fn_00ad4ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ed4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad4ed4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad4ed7u, 5u, 0xff92ea47e9ull, 0x0ull);
    c->eip = 0xad4ed7u; recomp_jump(c, 0x403923u); return;  /* 00ad4ed7 JMP 0x403923 */
}
void fn_00ad4edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4edcu, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00ad4edc MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad4edfu, 5u, 0xff92e4b0e9ull, 0x0ull);
    c->eip = 0xad4edfu; recomp_jump(c, 0x403394u); return;  /* 00ad4edf JMP 0x403394 */
}
void fn_00ad4ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ee4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad4ee4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad4ee7u, 5u, 0xff99e90de9ull, 0x0ull);
    c->eip = 0xad4ee7u; recomp_jump(c, 0x4737f9u); return;  /* 00ad4ee7 JMP 0x4737f9 */
}
void fn_00ad4eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4eecu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ad4eec LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ad4ef2u, 5u, 0xff92ea2ce9ull, 0x0ull);
    c->eip = 0xad4ef2u; recomp_jump(c, 0x403923u); return;  /* 00ad4ef2 JMP 0x403923 */
}
void fn_00ad4ef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ef7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad4ef7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad4efau, 5u, 0xff93f66ae9ull, 0x0ull);
    c->eip = 0xad4efau; recomp_jump(c, 0x414569u); return;  /* 00ad4efa JMP 0x414569 */
}
void fn_00ad4eff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4effu, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad4eff MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4f02u, 5u, 0xff953591e9ull, 0x0ull);
    c->eip = 0xad4f02u; recomp_jump(c, 0x428498u); return;  /* 00ad4f02 JMP 0x428498 */
}
void fn_00ad4f07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f07u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad4f07 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4f0au, 5u, 0xff953589e9ull, 0x0ull);
    c->eip = 0xad4f0au; recomp_jump(c, 0x428498u); return;  /* 00ad4f0a JMP 0x428498 */
}
void fn_00ad4f0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f0fu, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad4f0f MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4f12u, 5u, 0xff953581e9ull, 0x0ull);
    c->eip = 0xad4f12u; recomp_jump(c, 0x428498u); return;  /* 00ad4f12 JMP 0x428498 */
}
void fn_00ad4f17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f17u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad4f17 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4f1au, 5u, 0xff9313c0e9ull, 0x0ull);
    c->eip = 0xad4f1au; recomp_jump(c, 0x4062dfu); return;  /* 00ad4f1a JMP 0x4062df */
}
void fn_00ad4f1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f1fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad4f1f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4f22u, 5u, 0xff9313b8e9ull, 0x0ull);
    c->eip = 0xad4f22u; recomp_jump(c, 0x4062dfu); return;  /* 00ad4f22 JMP 0x4062df */
}
void fn_00ad4f27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f27u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad4f27 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4f2au, 5u, 0xff953569e9ull, 0x0ull);
    c->eip = 0xad4f2au; recomp_jump(c, 0x428498u); return;  /* 00ad4f2a JMP 0x428498 */
}
void fn_00ad4f2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f2fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad4f2f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad4f32u, 5u, 0xff92e9ece9ull, 0x0ull);
    c->eip = 0xad4f32u; recomp_jump(c, 0x403923u); return;  /* 00ad4f32 JMP 0x403923 */
}
void fn_00ad4f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f37u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad4f37 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad4f3au, 5u, 0xff92e9e4e9ull, 0x0ull);
    c->eip = 0xad4f3au; recomp_jump(c, 0x403923u); return;  /* 00ad4f3a JMP 0x403923 */
}
void fn_00ad4f3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f3fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad4f3f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad4f42u, 5u, 0xff92e9dce9ull, 0x0ull);
    c->eip = 0xad4f42u; recomp_jump(c, 0x403923u); return;  /* 00ad4f42 JMP 0x403923 */
}
void fn_00ad4f47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f47u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad4f47 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4f4au, 5u, 0xff953549e9ull, 0x0ull);
    c->eip = 0xad4f4au; recomp_jump(c, 0x428498u); return;  /* 00ad4f4a JMP 0x428498 */
}
void fn_00ad4f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f4fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad4f4f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad4f52u, 5u, 0xff92e43de9ull, 0x0ull);
    c->eip = 0xad4f52u; recomp_jump(c, 0x403394u); return;  /* 00ad4f52 JMP 0x403394 */
}
void fn_00ad4f57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f57u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad4f57 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad4f5au, 5u, 0xff92e9c4e9ull, 0x0ull);
    c->eip = 0xad4f5au; recomp_jump(c, 0x403923u); return;  /* 00ad4f5a JMP 0x403923 */
}
void fn_00ad4f5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f5fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad4f5f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad4f62u, 5u, 0xff92e9bce9ull, 0x0ull);
    c->eip = 0xad4f62u; recomp_jump(c, 0x403923u); return;  /* 00ad4f62 JMP 0x403923 */
}
void fn_00ad4f67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f67u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad4f67 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad4f6au, 5u, 0xff92e9b4e9ull, 0x0ull);
    c->eip = 0xad4f6au; recomp_jump(c, 0x403923u); return;  /* 00ad4f6a JMP 0x403923 */
}
void fn_00ad4f6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f6fu, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00ad4f6f LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ad4f72u, 5u, 0xff953521e9ull, 0x0ull);
    c->eip = 0xad4f72u; recomp_jump(c, 0x428498u); return;  /* 00ad4f72 JMP 0x428498 */
}
void fn_00ad4f77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f77u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad4f77 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad4f7au, 5u, 0xff92e415e9ull, 0x0ull);
    c->eip = 0xad4f7au; recomp_jump(c, 0x403394u); return;  /* 00ad4f7a JMP 0x403394 */
}
void fn_00ad4f7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f7fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad4f7f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4f82u, 5u, 0xff953511e9ull, 0x0ull);
    c->eip = 0xad4f82u; recomp_jump(c, 0x428498u); return;  /* 00ad4f82 JMP 0x428498 */
}
void fn_00ad4f87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f87u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad4f87 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad4f8au, 5u, 0xff953509e9ull, 0x0ull);
    c->eip = 0xad4f8au; recomp_jump(c, 0x428498u); return;  /* 00ad4f8a JMP 0x428498 */
}
void fn_00ad4f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4f9cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad4f9c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad4f9fu, 5u, 0xff92e3f0e9ull, 0x0ull);
    c->eip = 0xad4f9fu; recomp_jump(c, 0x403394u); return;  /* 00ad4f9f JMP 0x403394 */
}
void fn_00ad4fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4fb0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad4fb0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad4fb3u, 5u, 0xff92e96be9ull, 0x0ull);
    c->eip = 0xad4fb3u; recomp_jump(c, 0x403923u); return;  /* 00ad4fb3 JMP 0x403923 */
}
void fn_00ad4fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4fb8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad4fb8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad4fbbu, 5u, 0xff93f5a9e9ull, 0x0ull);
    c->eip = 0xad4fbbu; recomp_jump(c, 0x414569u); return;  /* 00ad4fbb JMP 0x414569 */
}
void fn_00ad4fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4fc0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad4fc0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad4fc3u, 5u, 0xff92e95be9ull, 0x0ull);
    c->eip = 0xad4fc3u; recomp_jump(c, 0x403923u); return;  /* 00ad4fc3 JMP 0x403923 */
}
void fn_00ad4fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4fc8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad4fc8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad4fcbu, 5u, 0xff92e953e9ull, 0x0ull);
    c->eip = 0xad4fcbu; recomp_jump(c, 0x403923u); return;  /* 00ad4fcb JMP 0x403923 */
}
void fn_00ad4fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4fd0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad4fd0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4fd3u, 5u, 0xff92e3bce9ull, 0x0ull);
    c->eip = 0xad4fd3u; recomp_jump(c, 0x403394u); return;  /* 00ad4fd3 JMP 0x403394 */
}
void fn_00ad4fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4fd8u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad4fd8 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad4fdeu, 5u, 0xff92e940e9ull, 0x0ull);
    c->eip = 0xad4fdeu; recomp_jump(c, 0x403923u); return;  /* 00ad4fde JMP 0x403923 */
}
void fn_00ad4fe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4fe3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad4fe3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad4fe6u, 5u, 0xff92d643e9ull, 0x0ull);
    c->eip = 0xad4fe6u; recomp_jump(c, 0x40262eu); return;  /* 00ad4fe6 JMP 0x40262e */
}
void fn_00ad4feb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4febu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad4feb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad4feeu, 5u, 0xff92e3a1e9ull, 0x0ull);
    c->eip = 0xad4feeu; recomp_jump(c, 0x403394u); return;  /* 00ad4fee JMP 0x403394 */
}
void fn_00ad4ff3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ff3u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad4ff3 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad4ff9u, 5u, 0xff92e925e9ull, 0x0ull);
    c->eip = 0xad4ff9u; recomp_jump(c, 0x403923u); return;  /* 00ad4ff9 JMP 0x403923 */
}
void fn_00ad4ffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad4ffeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad4ffe LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5001u, 5u, 0xff93f563e9ull, 0x0ull);
    c->eip = 0xad5001u; recomp_jump(c, 0x414569u); return;  /* 00ad5001 JMP 0x414569 */
}
void fn_00ad5006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5006u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad5006 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5009u, 5u, 0xff92e386e9ull, 0x0ull);
    c->eip = 0xad5009u; recomp_jump(c, 0x403394u); return;  /* 00ad5009 JMP 0x403394 */
}
void fn_00ad500e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad500eu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad500e LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad5014u, 5u, 0xff92e90ae9ull, 0x0ull);
    c->eip = 0xad5014u; recomp_jump(c, 0x403923u); return;  /* 00ad5014 JMP 0x403923 */
}
void fn_00ad5019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5019u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5019 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad501cu, 5u, 0xff93f548e9ull, 0x0ull);
    c->eip = 0xad501cu; recomp_jump(c, 0x414569u); return;  /* 00ad501c JMP 0x414569 */
}
void fn_00ad5021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5021u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad5021 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad5026u, 2u, 0xa6aull, 0x0ull);
    {   /* 00ad5026 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad5028u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad5028 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad502au, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00ad502a LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad5030u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad5030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad5031u, 5u, 0xfff8c062e8ull, 0x0ull);
    {   /* 00ad5031 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad5036u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad5036u);
    s3_instruction(c, 0x00ad5036u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad5036 RET */
}
void fn_00ad5037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5037u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad5037 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad503au, 5u, 0xff92e355e9ull, 0x0ull);
    c->eip = 0xad503au; recomp_jump(c, 0x403394u); return;  /* 00ad503a JMP 0x403394 */
}
void fn_00ad503f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad503fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad503f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad5042u, 5u, 0xff92e8dce9ull, 0x0ull);
    c->eip = 0xad5042u; recomp_jump(c, 0x403923u); return;  /* 00ad5042 JMP 0x403923 */
}
void fn_00ad5047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5047u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad5047 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad504au, 5u, 0xff92e8d4e9ull, 0x0ull);
    c->eip = 0xad504au; recomp_jump(c, 0x403923u); return;  /* 00ad504a JMP 0x403923 */
}
void fn_00ad504f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad504fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad504f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad5052u, 5u, 0xff92e8cce9ull, 0x0ull);
    c->eip = 0xad5052u; recomp_jump(c, 0x403923u); return;  /* 00ad5052 JMP 0x403923 */
}
void fn_00ad5057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5057u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad5057 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad505au, 5u, 0xff92e8c4e9ull, 0x0ull);
    c->eip = 0xad505au; recomp_jump(c, 0x403923u); return;  /* 00ad505a JMP 0x403923 */
}
void fn_00ad505f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad505fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad505f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad5062u, 5u, 0xff92e8bce9ull, 0x0ull);
    c->eip = 0xad5062u; recomp_jump(c, 0x403923u); return;  /* 00ad5062 JMP 0x403923 */
}
void fn_00ad5067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5067u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad5067 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad506au, 5u, 0xff92e8b4e9ull, 0x0ull);
    c->eip = 0xad506au; recomp_jump(c, 0x403923u); return;  /* 00ad506a JMP 0x403923 */
}
void fn_00ad507c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad507cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad507c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad507fu, 5u, 0xff99e825e9ull, 0x0ull);
    c->eip = 0xad507fu; recomp_jump(c, 0x4738a9u); return;  /* 00ad507f JMP 0x4738a9 */
}
void fn_00ad5084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5084u, 6u, 0xfffffdfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdfcu);  /* 00ad5084 LEA ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00ad508au, 5u, 0xff92e894e9ull, 0x0ull);
    c->eip = 0xad508au; recomp_jump(c, 0x403923u); return;  /* 00ad508a JMP 0x403923 */
}
void fn_00ad508f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad508fu, 6u, 0xfffffdec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdecu);  /* 00ad508f LEA ECX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x00ad5095u, 5u, 0xff92e889e9ull, 0x0ull);
    c->eip = 0xad5095u; recomp_jump(c, 0x403923u); return;  /* 00ad5095 JMP 0x403923 */
}
void fn_00ad509a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad509au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad509a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad509du, 5u, 0xff92e2f2e9ull, 0x0ull);
    c->eip = 0xad509du; recomp_jump(c, 0x403394u); return;  /* 00ad509d JMP 0x403394 */
}
void fn_00ad50a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50a2u, 6u, 0xfffffd7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd7cu);  /* 00ad50a2 LEA ECX,dword ptr [EBP + -0x284] */
    s3_instruction(c, 0x00ad50a8u, 5u, 0xff92e876e9ull, 0x0ull);
    c->eip = 0xad50a8u; recomp_jump(c, 0x403923u); return;  /* 00ad50a8 JMP 0x403923 */
}
void fn_00ad50ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50adu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad50ad LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad50b0u, 5u, 0xff92d579e9ull, 0x0ull);
    c->eip = 0xad50b0u; recomp_jump(c, 0x40262eu); return;  /* 00ad50b0 JMP 0x40262e */
}
void fn_00ad50b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50b5u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad50b5 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad50b8u, 5u, 0xff92e2d7e9ull, 0x0ull);
    c->eip = 0xad50b8u; recomp_jump(c, 0x403394u); return;  /* 00ad50b8 JMP 0x403394 */
}
void fn_00ad50bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50bdu, 6u, 0xfffffd2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd2cu);  /* 00ad50bd LEA ECX,dword ptr [EBP + -0x2d4] */
    s3_instruction(c, 0x00ad50c3u, 5u, 0xff92e85be9ull, 0x0ull);
    c->eip = 0xad50c3u; recomp_jump(c, 0x403923u); return;  /* 00ad50c3 JMP 0x403923 */
}
void fn_00ad50c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50c8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad50c8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad50ceu, 5u, 0xff93f496e9ull, 0x0ull);
    c->eip = 0xad50ceu; recomp_jump(c, 0x414569u); return;  /* 00ad50ce JMP 0x414569 */
}
void fn_00ad50d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50d3u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad50d3 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad50d6u, 5u, 0xff92e2b9e9ull, 0x0ull);
    c->eip = 0xad50d6u; recomp_jump(c, 0x403394u); return;  /* 00ad50d6 JMP 0x403394 */
}
void fn_00ad50db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50dbu, 6u, 0xfffffd4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd4cu);  /* 00ad50db LEA ECX,dword ptr [EBP + -0x2b4] */
    s3_instruction(c, 0x00ad50e1u, 5u, 0xff92e83de9ull, 0x0ull);
    c->eip = 0xad50e1u; recomp_jump(c, 0x403923u); return;  /* 00ad50e1 JMP 0x403923 */
}
void fn_00ad50e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50e6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad50e6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad50e9u, 5u, 0xff93f47be9ull, 0x0ull);
    c->eip = 0xad50e9u; recomp_jump(c, 0x414569u); return;  /* 00ad50e9 JMP 0x414569 */
}
void fn_00ad50ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50eeu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad50ee MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad50f1u, 5u, 0xff92e29ee9ull, 0x0ull);
    c->eip = 0xad50f1u; recomp_jump(c, 0x403394u); return;  /* 00ad50f1 JMP 0x403394 */
}
void fn_00ad50f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad50f6u, 6u, 0xfffffd6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd6cu);  /* 00ad50f6 LEA ECX,dword ptr [EBP + -0x294] */
    s3_instruction(c, 0x00ad50fcu, 5u, 0xff92e822e9ull, 0x0ull);
    c->eip = 0xad50fcu; recomp_jump(c, 0x403923u); return;  /* 00ad50fc JMP 0x403923 */
}
void fn_00ad5101(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5101u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad5101 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad5107u, 5u, 0xff93f45de9ull, 0x0ull);
    c->eip = 0xad5107u; recomp_jump(c, 0x414569u); return;  /* 00ad5107 JMP 0x414569 */
}
void fn_00ad510c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad510cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad510c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad510fu, 5u, 0xff92e280e9ull, 0x0ull);
    c->eip = 0xad510fu; recomp_jump(c, 0x403394u); return;  /* 00ad510f JMP 0x403394 */
}
void fn_00ad5114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5114u, 6u, 0xfffffd5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd5cu);  /* 00ad5114 LEA ECX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x00ad511au, 5u, 0xff92e804e9ull, 0x0ull);
    c->eip = 0xad511au; recomp_jump(c, 0x403923u); return;  /* 00ad511a JMP 0x403923 */
}
void fn_00ad511f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad511fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad511f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5122u, 5u, 0xff93f442e9ull, 0x0ull);
    c->eip = 0xad5122u; recomp_jump(c, 0x414569u); return;  /* 00ad5122 JMP 0x414569 */
}
void fn_00ad5127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5127u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad5127 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad512au, 5u, 0xff92e265e9ull, 0x0ull);
    c->eip = 0xad512au; recomp_jump(c, 0x403394u); return;  /* 00ad512a JMP 0x403394 */
}
void fn_00ad512f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad512fu, 6u, 0xfffffd3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd3cu);  /* 00ad512f LEA ECX,dword ptr [EBP + -0x2c4] */
    s3_instruction(c, 0x00ad5135u, 5u, 0xff92e7e9e9ull, 0x0ull);
    c->eip = 0xad5135u; recomp_jump(c, 0x403923u); return;  /* 00ad5135 JMP 0x403923 */
}
void fn_00ad513a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad513au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad513a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad513du, 5u, 0xff93f427e9ull, 0x0ull);
    c->eip = 0xad513du; recomp_jump(c, 0x414569u); return;  /* 00ad513d JMP 0x414569 */
}
void fn_00ad5142(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5142u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad5142 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad5145u, 5u, 0xff95334ee9ull, 0x0ull);
    c->eip = 0xad5145u; recomp_jump(c, 0x428498u); return;  /* 00ad5145 JMP 0x428498 */
}
void fn_00ad514a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad514au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad514a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad514du, 5u, 0xff953346e9ull, 0x0ull);
    c->eip = 0xad514du; recomp_jump(c, 0x428498u); return;  /* 00ad514d JMP 0x428498 */
}
void fn_00ad5152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5152u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad5152 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad5155u, 5u, 0xff92d504e9ull, 0x0ull);
    c->eip = 0xad5155u; recomp_jump(c, 0x40265eu); return;  /* 00ad5155 JMP 0x40265e */
}
void fn_00ad515a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad515au, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad515a LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad515du, 5u, 0xff92e7c1e9ull, 0x0ull);
    c->eip = 0xad515du; recomp_jump(c, 0x403923u); return;  /* 00ad515d JMP 0x403923 */
}
void fn_00ad5162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5162u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad5162 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5165u, 5u, 0xff92e22ae9ull, 0x0ull);
    c->eip = 0xad5165u; recomp_jump(c, 0x403394u); return;  /* 00ad5165 JMP 0x403394 */
}
void fn_00ad516a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad516au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad516a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad516du, 5u, 0xff99e737e9ull, 0x0ull);
    c->eip = 0xad516du; recomp_jump(c, 0x4738a9u); return;  /* 00ad516d JMP 0x4738a9 */
}
void fn_00ad5172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5172u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad5172 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad5175u, 5u, 0xff92e7a9e9ull, 0x0ull);
    c->eip = 0xad5175u; recomp_jump(c, 0x403923u); return;  /* 00ad5175 JMP 0x403923 */
}
void fn_00ad517a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad517au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad517a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad517du, 5u, 0xff93115de9ull, 0x0ull);
    c->eip = 0xad517du; recomp_jump(c, 0x4062dfu); return;  /* 00ad517d JMP 0x4062df */
}
void fn_00ad5182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5182u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad5182 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5185u, 5u, 0xff92e20ae9ull, 0x0ull);
    c->eip = 0xad5185u; recomp_jump(c, 0x403394u); return;  /* 00ad5185 JMP 0x403394 */
}
void fn_00ad518a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad518au, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad518a LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad518du, 5u, 0xff93114de9ull, 0x0ull);
    c->eip = 0xad518du; recomp_jump(c, 0x4062dfu); return;  /* 00ad518d JMP 0x4062df */
}
void fn_00ad5192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5192u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad5192 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5195u, 5u, 0xff9532fee9ull, 0x0ull);
    c->eip = 0xad5195u; recomp_jump(c, 0x428498u); return;  /* 00ad5195 JMP 0x428498 */
}
void fn_00ad519a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad519au, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ad519a LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ad51a0u, 5u, 0xff99e654e9ull, 0x0ull);
    c->eip = 0xad51a0u; recomp_jump(c, 0x4737f9u); return;  /* 00ad51a0 JMP 0x4737f9 */
}
void fn_00ad51a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51a5u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad51a5 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad51a8u, 5u, 0xff931132e9ull, 0x0ull);
    c->eip = 0xad51a8u; recomp_jump(c, 0x4062dfu); return;  /* 00ad51a8 JMP 0x4062df */
}
void fn_00ad51ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51adu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad51ad LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad51b0u, 5u, 0xff99e6f4e9ull, 0x0ull);
    c->eip = 0xad51b0u; recomp_jump(c, 0x4738a9u); return;  /* 00ad51b0 JMP 0x4738a9 */
}
void fn_00ad51b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51b5u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad51b5 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad51b8u, 5u, 0xff931122e9ull, 0x0ull);
    c->eip = 0xad51b8u; recomp_jump(c, 0x4062dfu); return;  /* 00ad51b8 JMP 0x4062df */
}
void fn_00ad51bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51bdu, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad51bd MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad51c0u, 5u, 0xff9532d3e9ull, 0x0ull);
    c->eip = 0xad51c0u; recomp_jump(c, 0x428498u); return;  /* 00ad51c0 JMP 0x428498 */
}
void fn_00ad51c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51c5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad51c5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad51c8u, 5u, 0xff93f39ce9ull, 0x0ull);
    c->eip = 0xad51c8u; recomp_jump(c, 0x414569u); return;  /* 00ad51c8 JMP 0x414569 */
}
void fn_00ad51cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51cdu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad51cd LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad51d3u, 5u, 0xff931107e9ull, 0x0ull);
    c->eip = 0xad51d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad51d3 JMP 0x4062df */
}
void fn_00ad51d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51d8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad51d8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad51dbu, 5u, 0xff9532b8e9ull, 0x0ull);
    c->eip = 0xad51dbu; recomp_jump(c, 0x428498u); return;  /* 00ad51db JMP 0x428498 */
}
void fn_00ad51e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51e0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad51e0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad51e3u, 5u, 0xff9532b0e9ull, 0x0ull);
    c->eip = 0xad51e3u; recomp_jump(c, 0x428498u); return;  /* 00ad51e3 JMP 0x428498 */
}
void fn_00ad51e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad51e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad51ebu, 5u, 0xff92d46ee9ull, 0x0ull);
    c->eip = 0xad51ebu; recomp_jump(c, 0x40265eu); return;  /* 00ad51eb JMP 0x40265e */
}
void fn_00ad51f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51f0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad51f0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad51f3u, 5u, 0xff99e6b1e9ull, 0x0ull);
    c->eip = 0xad51f3u; recomp_jump(c, 0x4738a9u); return;  /* 00ad51f3 JMP 0x4738a9 */
}
void fn_00ad51f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad51f8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad51f8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad51fbu, 5u, 0xff93f369e9ull, 0x0ull);
    c->eip = 0xad51fbu; recomp_jump(c, 0x414569u); return;  /* 00ad51fb JMP 0x414569 */
}
void fn_00ad5200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5200u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad5200 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad5203u, 5u, 0xff9310d7e9ull, 0x0ull);
    c->eip = 0xad5203u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5203 JMP 0x4062df */
}
void fn_00ad5208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5208u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5208 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad520bu, 5u, 0xff9310cfe9ull, 0x0ull);
    c->eip = 0xad520bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad520b JMP 0x4062df */
}
void fn_00ad5210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5210u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ad5210 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ad5216u, 5u, 0xff9310c4e9ull, 0x0ull);
    c->eip = 0xad5216u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5216 JMP 0x4062df */
}
void fn_00ad521b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad521bu, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00ad521b LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00ad5221u, 5u, 0xff92e6fde9ull, 0x0ull);
    c->eip = 0xad5221u; recomp_jump(c, 0x403923u); return;  /* 00ad5221 JMP 0x403923 */
}
void fn_00ad5226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5226u, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 00ad5226 LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00ad522cu, 5u, 0xff92e6f2e9ull, 0x0ull);
    c->eip = 0xad522cu; recomp_jump(c, 0x403923u); return;  /* 00ad522c JMP 0x403923 */
}
void fn_00ad5231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5231u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5231 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5234u, 5u, 0xff92e15be9ull, 0x0ull);
    c->eip = 0xad5234u; recomp_jump(c, 0x403394u); return;  /* 00ad5234 JMP 0x403394 */
}
void fn_00ad5239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5239u, 6u, 0xfffffd1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd1cu);  /* 00ad5239 LEA ECX,dword ptr [EBP + -0x2e4] */
    s3_instruction(c, 0x00ad523fu, 5u, 0xff92e6dfe9ull, 0x0ull);
    c->eip = 0xad523fu; recomp_jump(c, 0x403923u); return;  /* 00ad523f JMP 0x403923 */
}
void fn_00ad5244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5244u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ad5244 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ad524au, 5u, 0xff931090e9ull, 0x0ull);
    c->eip = 0xad524au; recomp_jump(c, 0x4062dfu); return;  /* 00ad524a JMP 0x4062df */
}
void fn_00ad524f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad524fu, 6u, 0xfffffdac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdacu);  /* 00ad524f LEA ECX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00ad5255u, 5u, 0xff92e6c9e9ull, 0x0ull);
    c->eip = 0xad5255u; recomp_jump(c, 0x403923u); return;  /* 00ad5255 JMP 0x403923 */
}
void fn_00ad525a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad525au, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00ad525a LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00ad5260u, 5u, 0xff92e6bee9ull, 0x0ull);
    c->eip = 0xad5260u; recomp_jump(c, 0x403923u); return;  /* 00ad5260 JMP 0x403923 */
}
void fn_00ad5265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5265u, 6u, 0xfffffd9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd9cu);  /* 00ad5265 LEA ECX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x00ad526bu, 5u, 0xff92e6b3e9ull, 0x0ull);
    c->eip = 0xad526bu; recomp_jump(c, 0x403923u); return;  /* 00ad526b JMP 0x403923 */
}
void fn_00ad5270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5270u, 6u, 0xfffffd8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd8cu);  /* 00ad5270 LEA ECX,dword ptr [EBP + -0x274] */
    s3_instruction(c, 0x00ad5276u, 5u, 0xff92e6a8e9ull, 0x0ull);
    c->eip = 0xad5276u; recomp_jump(c, 0x403923u); return;  /* 00ad5276 JMP 0x403923 */
}
void fn_00ad527b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad527bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad527b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad527eu, 5u, 0xff92e111e9ull, 0x0ull);
    c->eip = 0xad527eu; recomp_jump(c, 0x403394u); return;  /* 00ad527e JMP 0x403394 */
}
void fn_00ad5283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5283u, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00ad5283 LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00ad5289u, 5u, 0xff92e695e9ull, 0x0ull);
    c->eip = 0xad5289u; recomp_jump(c, 0x403923u); return;  /* 00ad5289 JMP 0x403923 */
}
void fn_00ad528e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad528eu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ad528e LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ad5294u, 5u, 0xff92d3c5e9ull, 0x0ull);
    c->eip = 0xad5294u; recomp_jump(c, 0x40265eu); return;  /* 00ad5294 JMP 0x40265e */
}
void fn_00ad5299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5299u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00ad5299 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00ad529fu, 5u, 0xff92e67fe9ull, 0x0ull);
    c->eip = 0xad529fu; recomp_jump(c, 0x403923u); return;  /* 00ad529f JMP 0x403923 */
}
void fn_00ad52a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad52a4u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00ad52a4 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00ad52aau, 5u, 0xff92e674e9ull, 0x0ull);
    c->eip = 0xad52aau; recomp_jump(c, 0x403923u); return;  /* 00ad52aa JMP 0x403923 */
}
void fn_00ad52af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad52afu, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad52af MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad52b2u, 5u, 0xff92e0dde9ull, 0x0ull);
    c->eip = 0xad52b2u; recomp_jump(c, 0x403394u); return;  /* 00ad52b2 JMP 0x403394 */
}
void fn_00ad52b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad52b7u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ad52b7 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ad52bdu, 5u, 0xff99e5e7e9ull, 0x0ull);
    c->eip = 0xad52bdu; recomp_jump(c, 0x4738a9u); return;  /* 00ad52bd JMP 0x4738a9 */
}
void fn_00ad52c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad52c2u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ad52c2 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ad52c8u, 5u, 0xff92d391e9ull, 0x0ull);
    c->eip = 0xad52c8u; recomp_jump(c, 0x40265eu); return;  /* 00ad52c8 JMP 0x40265e */
}
void fn_00ad52cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad52cdu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ad52cd LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ad52d3u, 5u, 0xff92d386e9ull, 0x0ull);
    c->eip = 0xad52d3u; recomp_jump(c, 0x40265eu); return;  /* 00ad52d3 JMP 0x40265e */
}
void fn_00ad52d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad52d8u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ad52d8 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ad52deu, 5u, 0xff92d37be9ull, 0x0ull);
    c->eip = 0xad52deu; recomp_jump(c, 0x40265eu); return;  /* 00ad52de JMP 0x40265e */
}
void fn_00ad52e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad52e3u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00ad52e3 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00ad52e9u, 5u, 0xff92e635e9ull, 0x0ull);
    c->eip = 0xad52e9u; recomp_jump(c, 0x403923u); return;  /* 00ad52e9 JMP 0x403923 */
}
void fn_00ad52ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad52eeu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00ad52ee LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00ad52f4u, 5u, 0xff92e62ae9ull, 0x0ull);
    c->eip = 0xad52f4u; recomp_jump(c, 0x403923u); return;  /* 00ad52f4 JMP 0x403923 */
}
void fn_00ad52f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad52f9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad52f9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad52fcu, 5u, 0xff92e093e9ull, 0x0ull);
    c->eip = 0xad52fcu; recomp_jump(c, 0x403394u); return;  /* 00ad52fc JMP 0x403394 */
}
void fn_00ad5301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5301u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00ad5301 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00ad5307u, 5u, 0xff92e617e9ull, 0x0ull);
    c->eip = 0xad5307u; recomp_jump(c, 0x403923u); return;  /* 00ad5307 JMP 0x403923 */
}
void fn_00ad530c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad530cu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ad530c LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ad5312u, 5u, 0xff92e60ce9ull, 0x0ull);
    c->eip = 0xad5312u; recomp_jump(c, 0x403923u); return;  /* 00ad5312 JMP 0x403923 */
}
void fn_00ad5317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5317u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00ad5317 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00ad531du, 5u, 0xff92e601e9ull, 0x0ull);
    c->eip = 0xad531du; recomp_jump(c, 0x403923u); return;  /* 00ad531d JMP 0x403923 */
}
void fn_00ad5322(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5322u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5322 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5325u, 5u, 0xff92e06ae9ull, 0x0ull);
    c->eip = 0xad5325u; recomp_jump(c, 0x403394u); return;  /* 00ad5325 JMP 0x403394 */
}
void fn_00ad532a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad532au, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00ad532a LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00ad5330u, 5u, 0xff92e5eee9ull, 0x0ull);
    c->eip = 0xad5330u; recomp_jump(c, 0x403923u); return;  /* 00ad5330 JMP 0x403923 */
}
void fn_00ad5335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5335u, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00ad5335 LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00ad533bu, 5u, 0xff92e5e3e9ull, 0x0ull);
    c->eip = 0xad533bu; recomp_jump(c, 0x403923u); return;  /* 00ad533b JMP 0x403923 */
}
void fn_00ad5340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5340u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5340 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5343u, 5u, 0xff92e04ce9ull, 0x0ull);
    c->eip = 0xad5343u; recomp_jump(c, 0x403394u); return;  /* 00ad5343 JMP 0x403394 */
}
void fn_00ad5348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5348u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ad5348 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ad534eu, 5u, 0xff92e5d0e9ull, 0x0ull);
    c->eip = 0xad534eu; recomp_jump(c, 0x403923u); return;  /* 00ad534e JMP 0x403923 */
}
void fn_00ad5353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5353u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5353 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5356u, 5u, 0xff92e039e9ull, 0x0ull);
    c->eip = 0xad5356u; recomp_jump(c, 0x403394u); return;  /* 00ad5356 JMP 0x403394 */
}
void fn_00ad535b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad535bu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ad535b LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ad5361u, 5u, 0xff92e5bde9ull, 0x0ull);
    c->eip = 0xad5361u; recomp_jump(c, 0x403923u); return;  /* 00ad5361 JMP 0x403923 */
}
void fn_00ad5366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5366u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ad5366 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ad536cu, 5u, 0xff92d2ede9ull, 0x0ull);
    c->eip = 0xad536cu; recomp_jump(c, 0x40265eu); return;  /* 00ad536c JMP 0x40265e */
}
void fn_00ad5371(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5371u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ad5371 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ad5377u, 5u, 0xff92e5a7e9ull, 0x0ull);
    c->eip = 0xad5377u; recomp_jump(c, 0x403923u); return;  /* 00ad5377 JMP 0x403923 */
}
void fn_00ad537c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad537cu, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00ad537c LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ad5382u, 5u, 0xff92e59ce9ull, 0x0ull);
    c->eip = 0xad5382u; recomp_jump(c, 0x403923u); return;  /* 00ad5382 JMP 0x403923 */
}
void fn_00ad5387(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5387u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5387 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad538au, 5u, 0xff92e005e9ull, 0x0ull);
    c->eip = 0xad538au; recomp_jump(c, 0x403394u); return;  /* 00ad538a JMP 0x403394 */
}
void fn_00ad538f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad538fu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ad538f LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ad5395u, 5u, 0xff92e589e9ull, 0x0ull);
    c->eip = 0xad5395u; recomp_jump(c, 0x403923u); return;  /* 00ad5395 JMP 0x403923 */
}
void fn_00ad539a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad539au, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad539a MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad539du, 5u, 0xff92dff2e9ull, 0x0ull);
    c->eip = 0xad539du; recomp_jump(c, 0x403394u); return;  /* 00ad539d JMP 0x403394 */
}
void fn_00ad53a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53a2u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ad53a2 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ad53a8u, 5u, 0xff92d2b1e9ull, 0x0ull);
    c->eip = 0xad53a8u; recomp_jump(c, 0x40265eu); return;  /* 00ad53a8 JMP 0x40265e */
}
void fn_00ad53ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53adu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad53ad LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad53b0u, 5u, 0xff92e56ee9ull, 0x0ull);
    c->eip = 0xad53b0u; recomp_jump(c, 0x403923u); return;  /* 00ad53b0 JMP 0x403923 */
}
void fn_00ad53b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53b5u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad53b5 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad53bbu, 5u, 0xff92e563e9ull, 0x0ull);
    c->eip = 0xad53bbu; recomp_jump(c, 0x403923u); return;  /* 00ad53bb JMP 0x403923 */
}
void fn_00ad53c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53c0u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad53c0 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad53c3u, 5u, 0xff92dfcce9ull, 0x0ull);
    c->eip = 0xad53c3u; recomp_jump(c, 0x403394u); return;  /* 00ad53c3 JMP 0x403394 */
}
void fn_00ad53c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53c8u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ad53c8 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ad53ceu, 5u, 0xff92e550e9ull, 0x0ull);
    c->eip = 0xad53ceu; recomp_jump(c, 0x403923u); return;  /* 00ad53ce JMP 0x403923 */
}
void fn_00ad53d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53d3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad53d3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad53d6u, 5u, 0xff92d283e9ull, 0x0ull);
    c->eip = 0xad53d6u; recomp_jump(c, 0x40265eu); return;  /* 00ad53d6 JMP 0x40265e */
}
void fn_00ad53db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53dbu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad53db LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad53e1u, 5u, 0xff92e53de9ull, 0x0ull);
    c->eip = 0xad53e1u; recomp_jump(c, 0x403923u); return;  /* 00ad53e1 JMP 0x403923 */
}
void fn_00ad53e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53e6u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad53e6 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad53e9u, 5u, 0xff92e535e9ull, 0x0ull);
    c->eip = 0xad53e9u; recomp_jump(c, 0x403923u); return;  /* 00ad53e9 JMP 0x403923 */
}
void fn_00ad53ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53eeu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad53ee MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad53f1u, 5u, 0xff92df9ee9ull, 0x0ull);
    c->eip = 0xad53f1u; recomp_jump(c, 0x403394u); return;  /* 00ad53f1 JMP 0x403394 */
}
void fn_00ad53f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53f6u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad53f6 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad53f9u, 5u, 0xff92e525e9ull, 0x0ull);
    c->eip = 0xad53f9u; recomp_jump(c, 0x403923u); return;  /* 00ad53f9 JMP 0x403923 */
}
void fn_00ad53fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad53feu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad53fe MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5401u, 5u, 0xff92df8ee9ull, 0x0ull);
    c->eip = 0xad5401u; recomp_jump(c, 0x403394u); return;  /* 00ad5401 JMP 0x403394 */
}
void fn_00ad5406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5406u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ad5406 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ad540cu, 5u, 0xff92e512e9ull, 0x0ull);
    c->eip = 0xad540cu; recomp_jump(c, 0x403923u); return;  /* 00ad540c JMP 0x403923 */
}
void fn_00ad5411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5411u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad5411 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5414u, 5u, 0xff92d245e9ull, 0x0ull);
    c->eip = 0xad5414u; recomp_jump(c, 0x40265eu); return;  /* 00ad5414 JMP 0x40265e */
}
void fn_00ad5419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5419u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad5419 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad541fu, 5u, 0xff92e4ffe9ull, 0x0ull);
    c->eip = 0xad541fu; recomp_jump(c, 0x403923u); return;  /* 00ad541f JMP 0x403923 */
}
void fn_00ad5424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5424u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad5424 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad5427u, 5u, 0xff92e4f7e9ull, 0x0ull);
    c->eip = 0xad5427u; recomp_jump(c, 0x403923u); return;  /* 00ad5427 JMP 0x403923 */
}
void fn_00ad542c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad542cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad542c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad542fu, 5u, 0xff92df60e9ull, 0x0ull);
    c->eip = 0xad542fu; recomp_jump(c, 0x403394u); return;  /* 00ad542f JMP 0x403394 */
}
void fn_00ad5440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5440u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad5440 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5443u, 5u, 0xff99e461e9ull, 0x0ull);
    c->eip = 0xad5443u; recomp_jump(c, 0x4738a9u); return;  /* 00ad5443 JMP 0x4738a9 */
}
void fn_00ad5448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5448u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5448 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad544bu, 5u, 0xff930e8fe9ull, 0x0ull);
    c->eip = 0xad544bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad544b JMP 0x4062df */
}
void fn_00ad5450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5450u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad5450 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad5453u, 5u, 0xff930e87e9ull, 0x0ull);
    c->eip = 0xad5453u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5453 JMP 0x4062df */
}
void fn_00ad5458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5458u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5458 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad545bu, 5u, 0xff930e7fe9ull, 0x0ull);
    c->eip = 0xad545bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad545b JMP 0x4062df */
}
void fn_00ad5460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5460u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5460 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad5463u, 5u, 0xff930e77e9ull, 0x0ull);
    c->eip = 0xad5463u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5463 JMP 0x4062df */
}
void fn_00ad5468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5468u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5468 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad546bu, 5u, 0xff930e6fe9ull, 0x0ull);
    c->eip = 0xad546bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad546b JMP 0x4062df */
}
void fn_00ad5470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5470u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad5470 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad5473u, 5u, 0xff930e67e9ull, 0x0ull);
    c->eip = 0xad5473u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5473 JMP 0x4062df */
}
void fn_00ad5478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5478u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad5478 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad547bu, 5u, 0xff930e5fe9ull, 0x0ull);
    c->eip = 0xad547bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad547b JMP 0x4062df */
}
void fn_00ad5480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5480u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad5480 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad5483u, 5u, 0xff92e49be9ull, 0x0ull);
    c->eip = 0xad5483u; recomp_jump(c, 0x403923u); return;  /* 00ad5483 JMP 0x403923 */
}
void fn_00ad5488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5488u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5488 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad548bu, 5u, 0xff92df04e9ull, 0x0ull);
    c->eip = 0xad548bu; recomp_jump(c, 0x403394u); return;  /* 00ad548b JMP 0x403394 */
}
void fn_00ad5490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5490u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad5490 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad5493u, 5u, 0xff953000e9ull, 0x0ull);
    c->eip = 0xad5493u; recomp_jump(c, 0x428498u); return;  /* 00ad5493 JMP 0x428498 */
}
void fn_00ad5498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5498u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad5498 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad549bu, 5u, 0xff952ff8e9ull, 0x0ull);
    c->eip = 0xad549bu; recomp_jump(c, 0x428498u); return;  /* 00ad549b JMP 0x428498 */
}
void fn_00ad54a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54a0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad54a0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad54a3u, 5u, 0xff952ff0e9ull, 0x0ull);
    c->eip = 0xad54a3u; recomp_jump(c, 0x428498u); return;  /* 00ad54a3 JMP 0x428498 */
}
void fn_00ad54a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54a8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad54a8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad54abu, 5u, 0xff952fe8e9ull, 0x0ull);
    c->eip = 0xad54abu; recomp_jump(c, 0x428498u); return;  /* 00ad54ab JMP 0x428498 */
}
void fn_00ad54b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54b0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad54b0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad54b3u, 5u, 0xff952fe0e9ull, 0x0ull);
    c->eip = 0xad54b3u; recomp_jump(c, 0x428498u); return;  /* 00ad54b3 JMP 0x428498 */
}
void fn_00ad54b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54b8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad54b8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad54bbu, 5u, 0xff952fd8e9ull, 0x0ull);
    c->eip = 0xad54bbu; recomp_jump(c, 0x428498u); return;  /* 00ad54bb JMP 0x428498 */
}
void fn_00ad54cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54ccu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad54cc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad54cfu, 5u, 0xff99e3d5e9ull, 0x0ull);
    c->eip = 0xad54cfu; recomp_jump(c, 0x4738a9u); return;  /* 00ad54cf JMP 0x4738a9 */
}
void fn_00ad54d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad54d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad54d7u, 5u, 0xff930e03e9ull, 0x0ull);
    c->eip = 0xad54d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad54d7 JMP 0x4062df */
}
void fn_00ad54dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad54dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad54dfu, 5u, 0xff930dfbe9ull, 0x0ull);
    c->eip = 0xad54dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad54df JMP 0x4062df */
}
void fn_00ad54e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad54e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad54e7u, 5u, 0xff930df3e9ull, 0x0ull);
    c->eip = 0xad54e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad54e7 JMP 0x4062df */
}
void fn_00ad54ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54ecu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad54ec LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad54efu, 5u, 0xff930debe9ull, 0x0ull);
    c->eip = 0xad54efu; recomp_jump(c, 0x4062dfu); return;  /* 00ad54ef JMP 0x4062df */
}
void fn_00ad54f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54f4u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad54f4 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad54f7u, 5u, 0xff930de3e9ull, 0x0ull);
    c->eip = 0xad54f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad54f7 JMP 0x4062df */
}
void fn_00ad54fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad54fcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad54fc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad54ffu, 5u, 0xff92e41fe9ull, 0x0ull);
    c->eip = 0xad54ffu; recomp_jump(c, 0x403923u); return;  /* 00ad54ff JMP 0x403923 */
}
void fn_00ad5504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5504u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad5504 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad5507u, 5u, 0xff92de88e9ull, 0x0ull);
    c->eip = 0xad5507u; recomp_jump(c, 0x403394u); return;  /* 00ad5507 JMP 0x403394 */
}
void fn_00ad550c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad550cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad550c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad550fu, 5u, 0xff952f84e9ull, 0x0ull);
    c->eip = 0xad550fu; recomp_jump(c, 0x428498u); return;  /* 00ad550f JMP 0x428498 */
}
void fn_00ad5514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5514u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5514 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5517u, 5u, 0xff952f7ce9ull, 0x0ull);
    c->eip = 0xad5517u; recomp_jump(c, 0x428498u); return;  /* 00ad5517 JMP 0x428498 */
}
void fn_00ad551c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad551cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad551c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad551fu, 5u, 0xff952f74e9ull, 0x0ull);
    c->eip = 0xad551fu; recomp_jump(c, 0x428498u); return;  /* 00ad551f JMP 0x428498 */
}
void fn_00ad5524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5524u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad5524 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5527u, 5u, 0xff952f6ce9ull, 0x0ull);
    c->eip = 0xad5527u; recomp_jump(c, 0x428498u); return;  /* 00ad5527 JMP 0x428498 */
}
void fn_00ad552c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad552cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad552c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad552fu, 5u, 0xff952f64e9ull, 0x0ull);
    c->eip = 0xad552fu; recomp_jump(c, 0x428498u); return;  /* 00ad552f JMP 0x428498 */
}
void fn_00ad5534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5534u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad5534 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5537u, 5u, 0xff952f5ce9ull, 0x0ull);
    c->eip = 0xad5537u; recomp_jump(c, 0x428498u); return;  /* 00ad5537 JMP 0x428498 */
}
void fn_00ad5548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5548u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad5548 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad554bu, 5u, 0xff930d8fe9ull, 0x0ull);
    c->eip = 0xad554bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad554b JMP 0x4062df */
}
void fn_00ad5550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5550u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad5550 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad5553u, 5u, 0xff93f011e9ull, 0x0ull);
    c->eip = 0xad5553u; recomp_jump(c, 0x414569u); return;  /* 00ad5553 JMP 0x414569 */
}
void fn_00ad5558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5558u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad5558 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad555bu, 5u, 0xff952f38e9ull, 0x0ull);
    c->eip = 0xad555bu; recomp_jump(c, 0x428498u); return;  /* 00ad555b JMP 0x428498 */
}
void fn_00ad5560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5560u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad5560 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5563u, 5u, 0xff930d77e9ull, 0x0ull);
    c->eip = 0xad5563u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5563 JMP 0x4062df */
}
void fn_00ad5568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5568u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad5568 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad556bu, 5u, 0xff952f28e9ull, 0x0ull);
    c->eip = 0xad556bu; recomp_jump(c, 0x428498u); return;  /* 00ad556b JMP 0x428498 */
}
void fn_00ad5570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5570u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad5570 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5573u, 5u, 0xff930d67e9ull, 0x0ull);
    c->eip = 0xad5573u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5573 JMP 0x4062df */
}
void fn_00ad5578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5578u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5578 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad557bu, 5u, 0xff930d5fe9ull, 0x0ull);
    c->eip = 0xad557bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad557b JMP 0x4062df */
}
void fn_00ad5580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5580u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad5580 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5583u, 5u, 0xff930d57e9ull, 0x0ull);
    c->eip = 0xad5583u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5583 JMP 0x4062df */
}
void fn_00ad5588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5588u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad5588 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad558bu, 5u, 0xff92e393e9ull, 0x0ull);
    c->eip = 0xad558bu; recomp_jump(c, 0x403923u); return;  /* 00ad558b JMP 0x403923 */
}
void fn_00ad5590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5590u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad5590 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad5593u, 5u, 0xff92e38be9ull, 0x0ull);
    c->eip = 0xad5593u; recomp_jump(c, 0x403923u); return;  /* 00ad5593 JMP 0x403923 */
}
void fn_00ad5598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5598u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad5598 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad559bu, 5u, 0xff92ddf4e9ull, 0x0ull);
    c->eip = 0xad559bu; recomp_jump(c, 0x403394u); return;  /* 00ad559b JMP 0x403394 */
}
void fn_00ad55a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55a0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad55a0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad55a3u, 5u, 0xff92e37be9ull, 0x0ull);
    c->eip = 0xad55a3u; recomp_jump(c, 0x403923u); return;  /* 00ad55a3 JMP 0x403923 */
}
void fn_00ad55a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad55a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad55abu, 5u, 0xff930d2fe9ull, 0x0ull);
    c->eip = 0xad55abu; recomp_jump(c, 0x4062dfu); return;  /* 00ad55ab JMP 0x4062df */
}
void fn_00ad55b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad55b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad55b3u, 5u, 0xff930d27e9ull, 0x0ull);
    c->eip = 0xad55b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad55b3 JMP 0x4062df */
}
void fn_00ad55b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55b8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad55b8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad55bbu, 5u, 0xff930d1fe9ull, 0x0ull);
    c->eip = 0xad55bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad55bb JMP 0x4062df */
}
void fn_00ad55c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55c0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad55c0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad55c3u, 5u, 0xff952ed0e9ull, 0x0ull);
    c->eip = 0xad55c3u; recomp_jump(c, 0x428498u); return;  /* 00ad55c3 JMP 0x428498 */
}
void fn_00ad55d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad55d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad55d7u, 5u, 0xff952ebce9ull, 0x0ull);
    c->eip = 0xad55d7u; recomp_jump(c, 0x428498u); return;  /* 00ad55d7 JMP 0x428498 */
}
void fn_00ad55dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55dcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad55dc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad55dfu, 5u, 0xff92e33fe9ull, 0x0ull);
    c->eip = 0xad55dfu; recomp_jump(c, 0x403923u); return;  /* 00ad55df JMP 0x403923 */
}
void fn_00ad55e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55e4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad55e4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad55e7u, 5u, 0xff92dda8e9ull, 0x0ull);
    c->eip = 0xad55e7u; recomp_jump(c, 0x403394u); return;  /* 00ad55e7 JMP 0x403394 */
}
void fn_00ad55ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55ecu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad55ec LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad55efu, 5u, 0xff95302fe9ull, 0x0ull);
    c->eip = 0xad55efu; recomp_jump(c, 0x428623u); return;  /* 00ad55ef JMP 0x428623 */
}
void fn_00ad55f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad55f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad55f7u, 5u, 0xff930ce3e9ull, 0x0ull);
    c->eip = 0xad55f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad55f7 JMP 0x4062df */
}
void fn_00ad55fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad55fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad55fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad55ffu, 5u, 0xff930cdbe9ull, 0x0ull);
    c->eip = 0xad55ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ad55ff JMP 0x4062df */
}
void fn_00ad5604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5604u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad5604 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5607u, 5u, 0xff930cd3e9ull, 0x0ull);
    c->eip = 0xad5607u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5607 JMP 0x4062df */
}
void fn_00ad560c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad560cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad560c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad560fu, 5u, 0xff952e84e9ull, 0x0ull);
    c->eip = 0xad560fu; recomp_jump(c, 0x428498u); return;  /* 00ad560f JMP 0x428498 */
}
void fn_00ad5614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5614u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad5614 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5617u, 5u, 0xff930cc3e9ull, 0x0ull);
    c->eip = 0xad5617u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5617 JMP 0x4062df */
}
void fn_00ad561c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad561cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad561c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad561fu, 5u, 0xff930cbbe9ull, 0x0ull);
    c->eip = 0xad561fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad561f JMP 0x4062df */
}
void fn_00ad5624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5624u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad5624 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad5627u, 5u, 0xff952e6ce9ull, 0x0ull);
    c->eip = 0xad5627u; recomp_jump(c, 0x428498u); return;  /* 00ad5627 JMP 0x428498 */
}
void fn_00ad562c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad562cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad562c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad562fu, 5u, 0xff930cabe9ull, 0x0ull);
    c->eip = 0xad562fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad562f JMP 0x4062df */
}
void fn_00ad5634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5634u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad5634 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5637u, 5u, 0xff930ca3e9ull, 0x0ull);
    c->eip = 0xad5637u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5637 JMP 0x4062df */
}
void fn_00ad563c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad563cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad563c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad563fu, 5u, 0xff952e54e9ull, 0x0ull);
    c->eip = 0xad563fu; recomp_jump(c, 0x428498u); return;  /* 00ad563f JMP 0x428498 */
}
void fn_00ad5644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5644u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad5644 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5647u, 5u, 0xff930c93e9ull, 0x0ull);
    c->eip = 0xad5647u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5647 JMP 0x4062df */
}
void fn_00ad564c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad564cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad564c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad564fu, 5u, 0xff930c8be9ull, 0x0ull);
    c->eip = 0xad564fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad564f JMP 0x4062df */
}
void fn_00ad5654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5654u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5654 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5657u, 5u, 0xff930c83e9ull, 0x0ull);
    c->eip = 0xad5657u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5657 JMP 0x4062df */
}
void fn_00ad565c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad565cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad565c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad565fu, 5u, 0xff952e34e9ull, 0x0ull);
    c->eip = 0xad565fu; recomp_jump(c, 0x428498u); return;  /* 00ad565f JMP 0x428498 */
}
void fn_00ad5670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5670u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad5670 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad5673u, 5u, 0xff92e2abe9ull, 0x0ull);
    c->eip = 0xad5673u; recomp_jump(c, 0x403923u); return;  /* 00ad5673 JMP 0x403923 */
}
void fn_00ad5678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5678u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad5678 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad567bu, 5u, 0xff93eee9e9ull, 0x0ull);
    c->eip = 0xad567bu; recomp_jump(c, 0x414569u); return;  /* 00ad567b JMP 0x414569 */
}
void fn_00ad5680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5680u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5680 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5683u, 5u, 0xff92e29be9ull, 0x0ull);
    c->eip = 0xad5683u; recomp_jump(c, 0x403923u); return;  /* 00ad5683 JMP 0x403923 */
}
void fn_00ad5688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5688u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad5688 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad568bu, 5u, 0xff92e293e9ull, 0x0ull);
    c->eip = 0xad568bu; recomp_jump(c, 0x403923u); return;  /* 00ad568b JMP 0x403923 */
}
void fn_00ad5690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5690u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5690 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5693u, 5u, 0xff92e28be9ull, 0x0ull);
    c->eip = 0xad5693u; recomp_jump(c, 0x403923u); return;  /* 00ad5693 JMP 0x403923 */
}
void fn_00ad5698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5698u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5698 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad569bu, 5u, 0xff952df8e9ull, 0x0ull);
    c->eip = 0xad569bu; recomp_jump(c, 0x428498u); return;  /* 00ad569b JMP 0x428498 */
}
void fn_00ad56a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56a0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad56a0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad56a3u, 5u, 0xff92dcece9ull, 0x0ull);
    c->eip = 0xad56a3u; recomp_jump(c, 0x403394u); return;  /* 00ad56a3 JMP 0x403394 */
}
void fn_00ad56a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad56a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad56abu, 5u, 0xff930c2fe9ull, 0x0ull);
    c->eip = 0xad56abu; recomp_jump(c, 0x4062dfu); return;  /* 00ad56ab JMP 0x4062df */
}
void fn_00ad56b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56b0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad56b0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad56b3u, 5u, 0xff93eeb1e9ull, 0x0ull);
    c->eip = 0xad56b3u; recomp_jump(c, 0x414569u); return;  /* 00ad56b3 JMP 0x414569 */
}
void fn_00ad56b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56b8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad56b8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad56bbu, 5u, 0xff92e263e9ull, 0x0ull);
    c->eip = 0xad56bbu; recomp_jump(c, 0x403923u); return;  /* 00ad56bb JMP 0x403923 */
}
void fn_00ad56c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56c0u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad56c0 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad56c6u, 5u, 0xff92e258e9ull, 0x0ull);
    c->eip = 0xad56c6u; recomp_jump(c, 0x403923u); return;  /* 00ad56c6 JMP 0x403923 */
}
void fn_00ad56cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56cbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad56cb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad56ceu, 5u, 0xff92e250e9ull, 0x0ull);
    c->eip = 0xad56ceu; recomp_jump(c, 0x403923u); return;  /* 00ad56ce JMP 0x403923 */
}
void fn_00ad56d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56d3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad56d3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad56d6u, 5u, 0xff952dbde9ull, 0x0ull);
    c->eip = 0xad56d6u; recomp_jump(c, 0x428498u); return;  /* 00ad56d6 JMP 0x428498 */
}
void fn_00ad56db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56dbu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad56db MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad56deu, 5u, 0xff92dcb1e9ull, 0x0ull);
    c->eip = 0xad56deu; recomp_jump(c, 0x403394u); return;  /* 00ad56de JMP 0x403394 */
}
void fn_00ad56e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56e3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad56e3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad56e6u, 5u, 0xff930bf4e9ull, 0x0ull);
    c->eip = 0xad56e6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad56e6 JMP 0x4062df */
}
void fn_00ad56eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56ebu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ad56eb LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ad56f1u, 5u, 0xff92e22de9ull, 0x0ull);
    c->eip = 0xad56f1u; recomp_jump(c, 0x403923u); return;  /* 00ad56f1 JMP 0x403923 */
}
void fn_00ad56f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad56f6u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad56f6 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad56fcu, 5u, 0xff92e222e9ull, 0x0ull);
    c->eip = 0xad56fcu; recomp_jump(c, 0x403923u); return;  /* 00ad56fc JMP 0x403923 */
}
void fn_00ad5701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5701u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5701 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5704u, 5u, 0xff952d8fe9ull, 0x0ull);
    c->eip = 0xad5704u; recomp_jump(c, 0x428498u); return;  /* 00ad5704 JMP 0x428498 */
}
void fn_00ad5709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5709u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ad5709 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad570cu, 5u, 0xff92dc83e9ull, 0x0ull);
    c->eip = 0xad570cu; recomp_jump(c, 0x403394u); return;  /* 00ad570c JMP 0x403394 */
}
void fn_00ad571c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad571cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad571c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad571fu, 5u, 0xff92e1ffe9ull, 0x0ull);
    c->eip = 0xad571fu; recomp_jump(c, 0x403923u); return;  /* 00ad571f JMP 0x403923 */
}
void fn_00ad5724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5724u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5724 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad5727u, 5u, 0xff92e1f7e9ull, 0x0ull);
    c->eip = 0xad5727u; recomp_jump(c, 0x403923u); return;  /* 00ad5727 JMP 0x403923 */
}
void fn_00ad572c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad572cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad572c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad572fu, 5u, 0xff92e1efe9ull, 0x0ull);
    c->eip = 0xad572fu; recomp_jump(c, 0x403923u); return;  /* 00ad572f JMP 0x403923 */
}
void fn_00ad5734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5734u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5734 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5737u, 5u, 0xff92e1e7e9ull, 0x0ull);
    c->eip = 0xad5737u; recomp_jump(c, 0x403923u); return;  /* 00ad5737 JMP 0x403923 */
}
void fn_00ad573c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad573cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad573c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad573fu, 5u, 0xff92e1dfe9ull, 0x0ull);
    c->eip = 0xad573fu; recomp_jump(c, 0x403923u); return;  /* 00ad573f JMP 0x403923 */
}
void fn_00ad5744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5744u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5744 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5747u, 5u, 0xff92e1d7e9ull, 0x0ull);
    c->eip = 0xad5747u; recomp_jump(c, 0x403923u); return;  /* 00ad5747 JMP 0x403923 */
}
void fn_00ad574c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad574cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad574c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad574fu, 5u, 0xff93ede9e9ull, 0x0ull);
    c->eip = 0xad574fu; recomp_jump(c, 0x41453du); return;  /* 00ad574f JMP 0x41453d */
}
void fn_00ad5754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5754u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5754 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5757u, 5u, 0xff92e1c7e9ull, 0x0ull);
    c->eip = 0xad5757u; recomp_jump(c, 0x403923u); return;  /* 00ad5757 JMP 0x403923 */
}
void fn_00ad575c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad575cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad575c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad575fu, 5u, 0xff92e1bfe9ull, 0x0ull);
    c->eip = 0xad575fu; recomp_jump(c, 0x403923u); return;  /* 00ad575f JMP 0x403923 */
}
void fn_00ad5764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5764u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad5764 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad5767u, 5u, 0xff93edfde9ull, 0x0ull);
    c->eip = 0xad5767u; recomp_jump(c, 0x414569u); return;  /* 00ad5767 JMP 0x414569 */
}
void fn_00ad5778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5778u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad5778 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad577bu, 5u, 0xff930b5fe9ull, 0x0ull);
    c->eip = 0xad577bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad577b JMP 0x4062df */
}
void fn_00ad5780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5780u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5780 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5783u, 5u, 0xff952d10e9ull, 0x0ull);
    c->eip = 0xad5783u; recomp_jump(c, 0x428498u); return;  /* 00ad5783 JMP 0x428498 */
}
void fn_00ad5788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5788u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5788 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad578bu, 5u, 0xff92e193e9ull, 0x0ull);
    c->eip = 0xad578bu; recomp_jump(c, 0x403923u); return;  /* 00ad578b JMP 0x403923 */
}
void fn_00ad5790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5790u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5790 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5793u, 5u, 0xff92dbfce9ull, 0x0ull);
    c->eip = 0xad5793u; recomp_jump(c, 0x403394u); return;  /* 00ad5793 JMP 0x403394 */
}
void fn_00ad5798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5798u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad5798 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad579bu, 5u, 0xff930b3fe9ull, 0x0ull);
    c->eip = 0xad579bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad579b JMP 0x4062df */
}
void fn_00ad57a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57a0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad57a0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad57a3u, 5u, 0xff92e17be9ull, 0x0ull);
    c->eip = 0xad57a3u; recomp_jump(c, 0x403923u); return;  /* 00ad57a3 JMP 0x403923 */
}
void fn_00ad57a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57a8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad57a8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad57abu, 5u, 0xff92dbe4e9ull, 0x0ull);
    c->eip = 0xad57abu; recomp_jump(c, 0x403394u); return;  /* 00ad57ab JMP 0x403394 */
}
void fn_00ad57bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57bcu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad57bc LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad57bfu, 5u, 0xff930b1be9ull, 0x0ull);
    c->eip = 0xad57bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad57bf JMP 0x4062df */
}
void fn_00ad57c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57c4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad57c4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad57c7u, 5u, 0xff930b13e9ull, 0x0ull);
    c->eip = 0xad57c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad57c7 JMP 0x4062df */
}
void fn_00ad57cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad57cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad57cfu, 5u, 0xff952cc4e9ull, 0x0ull);
    c->eip = 0xad57cfu; recomp_jump(c, 0x428498u); return;  /* 00ad57cf JMP 0x428498 */
}
void fn_00ad57d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad57d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad57d7u, 5u, 0xff952cbce9ull, 0x0ull);
    c->eip = 0xad57d7u; recomp_jump(c, 0x428498u); return;  /* 00ad57d7 JMP 0x428498 */
}
void fn_00ad57dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57dcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad57dc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad57dfu, 5u, 0xff92e13fe9ull, 0x0ull);
    c->eip = 0xad57dfu; recomp_jump(c, 0x403923u); return;  /* 00ad57df JMP 0x403923 */
}
void fn_00ad57e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad57e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad57e7u, 5u, 0xff92e137e9ull, 0x0ull);
    c->eip = 0xad57e7u; recomp_jump(c, 0x403923u); return;  /* 00ad57e7 JMP 0x403923 */
}
void fn_00ad57ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57ecu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad57ec MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad57efu, 5u, 0xff92dba0e9ull, 0x0ull);
    c->eip = 0xad57efu; recomp_jump(c, 0x403394u); return;  /* 00ad57ef JMP 0x403394 */
}
void fn_00ad57f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad57f4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad57f4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad57f7u, 5u, 0xff92db98e9ull, 0x0ull);
    c->eip = 0xad57f7u; recomp_jump(c, 0x403394u); return;  /* 00ad57f7 JMP 0x403394 */
}
void fn_00ad5808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5808u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ad5808 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ad580eu, 5u, 0xff92e110e9ull, 0x0ull);
    c->eip = 0xad580eu; recomp_jump(c, 0x403923u); return;  /* 00ad580e JMP 0x403923 */
}
void fn_00ad5813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5813u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5813 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5816u, 5u, 0xff93ed4ee9ull, 0x0ull);
    c->eip = 0xad5816u; recomp_jump(c, 0x414569u); return;  /* 00ad5816 JMP 0x414569 */
}
void fn_00ad581b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad581bu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ad581b LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ad5821u, 5u, 0xff92e0fde9ull, 0x0ull);
    c->eip = 0xad5821u; recomp_jump(c, 0x403923u); return;  /* 00ad5821 JMP 0x403923 */
}
void fn_00ad5826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5826u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad5826 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad582cu, 5u, 0xff92e0f2e9ull, 0x0ull);
    c->eip = 0xad582cu; recomp_jump(c, 0x403923u); return;  /* 00ad582c JMP 0x403923 */
}
void fn_00ad5831(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5831u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5831 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5834u, 5u, 0xff952c5fe9ull, 0x0ull);
    c->eip = 0xad5834u; recomp_jump(c, 0x428498u); return;  /* 00ad5834 JMP 0x428498 */
}
void fn_00ad5839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5839u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5839 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad583cu, 5u, 0xff92db53e9ull, 0x0ull);
    c->eip = 0xad583cu; recomp_jump(c, 0x403394u); return;  /* 00ad583c JMP 0x403394 */
}
void fn_00ad5841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5841u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ad5841 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ad5847u, 5u, 0xff92e0d7e9ull, 0x0ull);
    c->eip = 0xad5847u; recomp_jump(c, 0x403923u); return;  /* 00ad5847 JMP 0x403923 */
}
void fn_00ad584c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad584cu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ad584c LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ad5852u, 5u, 0xff92e0cce9ull, 0x0ull);
    c->eip = 0xad5852u; recomp_jump(c, 0x403923u); return;  /* 00ad5852 JMP 0x403923 */
}
void fn_00ad5857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5857u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ad5857 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ad585du, 5u, 0xff92e0c1e9ull, 0x0ull);
    c->eip = 0xad585du; recomp_jump(c, 0x403923u); return;  /* 00ad585d JMP 0x403923 */
}
void fn_00ad5862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5862u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad5862 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad5865u, 5u, 0xff952c2ee9ull, 0x0ull);
    c->eip = 0xad5865u; recomp_jump(c, 0x428498u); return;  /* 00ad5865 JMP 0x428498 */
}
void fn_00ad586a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad586au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad586a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad586du, 5u, 0xff92db22e9ull, 0x0ull);
    c->eip = 0xad586du; recomp_jump(c, 0x403394u); return;  /* 00ad586d JMP 0x403394 */
}
void fn_00ad5872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5872u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5872 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5875u, 5u, 0xff92db1ae9ull, 0x0ull);
    c->eip = 0xad5875u; recomp_jump(c, 0x403394u); return;  /* 00ad5875 JMP 0x403394 */
}
void fn_00ad587a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad587au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad587a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad587du, 5u, 0xff952c16e9ull, 0x0ull);
    c->eip = 0xad587du; recomp_jump(c, 0x428498u); return;  /* 00ad587d JMP 0x428498 */
}
void fn_00ad5882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5882u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ad5882 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ad5888u, 5u, 0xff92e096e9ull, 0x0ull);
    c->eip = 0xad5888u; recomp_jump(c, 0x403923u); return;  /* 00ad5888 JMP 0x403923 */
}
void fn_00ad588d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad588du, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad588d LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad5890u, 5u, 0xff92e08ee9ull, 0x0ull);
    c->eip = 0xad5890u; recomp_jump(c, 0x403923u); return;  /* 00ad5890 JMP 0x403923 */
}
void fn_00ad5895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5895u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad5895 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad5898u, 5u, 0xff92e086e9ull, 0x0ull);
    c->eip = 0xad5898u; recomp_jump(c, 0x403923u); return;  /* 00ad5898 JMP 0x403923 */
}
void fn_00ad589d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad589du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad589d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad58a0u, 5u, 0xff952bf3e9ull, 0x0ull);
    c->eip = 0xad58a0u; recomp_jump(c, 0x428498u); return;  /* 00ad58a0 JMP 0x428498 */
}
void fn_00ad58a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58a5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad58a5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad58a8u, 5u, 0xff92dae7e9ull, 0x0ull);
    c->eip = 0xad58a8u; recomp_jump(c, 0x403394u); return;  /* 00ad58a8 JMP 0x403394 */
}
void fn_00ad58ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58adu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad58ad LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad58b3u, 5u, 0xff92e06be9ull, 0x0ull);
    c->eip = 0xad58b3u; recomp_jump(c, 0x403923u); return;  /* 00ad58b3 JMP 0x403923 */
}
void fn_00ad58b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58b8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad58b8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad58bbu, 5u, 0xff92e063e9ull, 0x0ull);
    c->eip = 0xad58bbu; recomp_jump(c, 0x403923u); return;  /* 00ad58bb JMP 0x403923 */
}
void fn_00ad58c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58c0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad58c0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad58c3u, 5u, 0xff92e05be9ull, 0x0ull);
    c->eip = 0xad58c3u; recomp_jump(c, 0x403923u); return;  /* 00ad58c3 JMP 0x403923 */
}
void fn_00ad58c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58c8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad58c8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad58cbu, 5u, 0xff952bc8e9ull, 0x0ull);
    c->eip = 0xad58cbu; recomp_jump(c, 0x428498u); return;  /* 00ad58cb JMP 0x428498 */
}
void fn_00ad58d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58d0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad58d0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad58d3u, 5u, 0xff92dabce9ull, 0x0ull);
    c->eip = 0xad58d3u; recomp_jump(c, 0x403394u); return;  /* 00ad58d3 JMP 0x403394 */
}
void fn_00ad58d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58d8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad58d8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad58dbu, 5u, 0xff92dab4e9ull, 0x0ull);
    c->eip = 0xad58dbu; recomp_jump(c, 0x403394u); return;  /* 00ad58db JMP 0x403394 */
}
void fn_00ad58e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58e0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad58e0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad58e3u, 5u, 0xff952bb0e9ull, 0x0ull);
    c->eip = 0xad58e3u; recomp_jump(c, 0x428498u); return;  /* 00ad58e3 JMP 0x428498 */
}
void fn_00ad58f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58f4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad58f4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad58f7u, 5u, 0xff92e027e9ull, 0x0ull);
    c->eip = 0xad58f7u; recomp_jump(c, 0x403923u); return;  /* 00ad58f7 JMP 0x403923 */
}
void fn_00ad58fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad58fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad58fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad58ffu, 5u, 0xff93ec65e9ull, 0x0ull);
    c->eip = 0xad58ffu; recomp_jump(c, 0x414569u); return;  /* 00ad58ff JMP 0x414569 */
}
void fn_00ad5904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5904u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5904 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5907u, 5u, 0xff92e017e9ull, 0x0ull);
    c->eip = 0xad5907u; recomp_jump(c, 0x403923u); return;  /* 00ad5907 JMP 0x403923 */
}
void fn_00ad590c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad590cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad590c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad590fu, 5u, 0xff93ec55e9ull, 0x0ull);
    c->eip = 0xad590fu; recomp_jump(c, 0x414569u); return;  /* 00ad590f JMP 0x414569 */
}
void fn_00ad5920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5920u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad5920 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5923u, 5u, 0xff93ec41e9ull, 0x0ull);
    c->eip = 0xad5923u; recomp_jump(c, 0x414569u); return;  /* 00ad5923 JMP 0x414569 */
}
void fn_00ad5928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5928u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5928 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad592bu, 5u, 0xff92dff3e9ull, 0x0ull);
    c->eip = 0xad592bu; recomp_jump(c, 0x403923u); return;  /* 00ad592b JMP 0x403923 */
}
void fn_00ad5930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5930u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5930 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5933u, 5u, 0xff93ec31e9ull, 0x0ull);
    c->eip = 0xad5933u; recomp_jump(c, 0x414569u); return;  /* 00ad5933 JMP 0x414569 */
}
void fn_00ad5938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5938u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad5938 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad593bu, 5u, 0xff92dfe3e9ull, 0x0ull);
    c->eip = 0xad593bu; recomp_jump(c, 0x403923u); return;  /* 00ad593b JMP 0x403923 */
}
void fn_00ad5940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5940u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5940 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5943u, 5u, 0xff92dfdbe9ull, 0x0ull);
    c->eip = 0xad5943u; recomp_jump(c, 0x403923u); return;  /* 00ad5943 JMP 0x403923 */
}
void fn_00ad5948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5948u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5948 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad594bu, 5u, 0xff93ec19e9ull, 0x0ull);
    c->eip = 0xad594bu; recomp_jump(c, 0x414569u); return;  /* 00ad594b JMP 0x414569 */
}
void fn_00ad595c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad595cu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad595c LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad595fu, 5u, 0xff952b34e9ull, 0x0ull);
    c->eip = 0xad595fu; recomp_jump(c, 0x428498u); return;  /* 00ad595f JMP 0x428498 */
}
void fn_00ad5964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5964u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad5964 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5967u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad5967 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad596au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad596a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad596cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad597a; }  /* 00ad596c JE 0xad597a */
    s3_instruction(c, 0x00ad5972u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5972 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5975u, 5u, 0xff92dfa9e9ull, 0x0ull);
    c->eip = 0xad5975u; recomp_jump(c, 0x403923u); return;  /* 00ad5975 JMP 0x403923 */
L_00ad597a: ;
    s3_instruction(c, 0x00ad597au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad597a RET */
}
void fn_00ad597b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad597bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad597b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad597eu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ad597e AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad5981u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad5981 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad5983u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad5991; }  /* 00ad5983 JE 0xad5991 */
    s3_instruction(c, 0x00ad5989u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5989 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad598cu, 5u, 0xff93ebd8e9ull, 0x0ull);
    c->eip = 0xad598cu; recomp_jump(c, 0x414569u); return;  /* 00ad598c JMP 0x414569 */
L_00ad5991: ;
    s3_instruction(c, 0x00ad5991u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad5991 RET */
}
void fn_00ad5992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5992u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad5992 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5995u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ad5995 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad5998u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad5998 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad599au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad59a8; }  /* 00ad599a JE 0xad59a8 */
    s3_instruction(c, 0x00ad59a0u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad59a0 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad59a3u, 5u, 0xff93ebc1e9ull, 0x0ull);
    c->eip = 0xad59a3u; recomp_jump(c, 0x414569u); return;  /* 00ad59a3 JMP 0x414569 */
L_00ad59a8: ;
    s3_instruction(c, 0x00ad59a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad59a8 RET */
}
void fn_00ad59b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad59b4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad59b4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad59b7u, 5u, 0xff952adce9ull, 0x0ull);
    c->eip = 0xad59b7u; recomp_jump(c, 0x428498u); return;  /* 00ad59b7 JMP 0x428498 */
}
void fn_00ad59bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad59bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad59bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad59bfu, 5u, 0xff92df5fe9ull, 0x0ull);
    c->eip = 0xad59bfu; recomp_jump(c, 0x403923u); return;  /* 00ad59bf JMP 0x403923 */
}
void fn_00ad59c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad59c4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad59c4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad59c7u, 5u, 0xff92d9c8e9ull, 0x0ull);
    c->eip = 0xad59c7u; recomp_jump(c, 0x403394u); return;  /* 00ad59c7 JMP 0x403394 */
}
void fn_00ad59cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad59ccu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad59cc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad59cfu, 5u, 0xff92df4fe9ull, 0x0ull);
    c->eip = 0xad59cfu; recomp_jump(c, 0x403923u); return;  /* 00ad59cf JMP 0x403923 */
}
void fn_00ad59d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad59d4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad59d4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad59d7u, 5u, 0xff92df47e9ull, 0x0ull);
    c->eip = 0xad59d7u; recomp_jump(c, 0x403923u); return;  /* 00ad59d7 JMP 0x403923 */
}
void fn_00ad59dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad59dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad59dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad59dfu, 5u, 0xff92df3fe9ull, 0x0ull);
    c->eip = 0xad59dfu; recomp_jump(c, 0x403923u); return;  /* 00ad59df JMP 0x403923 */
}
void fn_00ad59e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad59e4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad59e4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad59e7u, 5u, 0xff92d9a8e9ull, 0x0ull);
    c->eip = 0xad59e7u; recomp_jump(c, 0x403394u); return;  /* 00ad59e7 JMP 0x403394 */
}
void fn_00ad59ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad59ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad59ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad59efu, 5u, 0xff93eb75e9ull, 0x0ull);
    c->eip = 0xad59efu; recomp_jump(c, 0x414569u); return;  /* 00ad59ef JMP 0x414569 */
}
void fn_00ad5a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a00u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad5a00 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5a03u, 5u, 0xff952a90e9ull, 0x0ull);
    c->eip = 0xad5a03u; recomp_jump(c, 0x428498u); return;  /* 00ad5a03 JMP 0x428498 */
}
void fn_00ad5a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a08u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5a08 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5a0bu, 5u, 0xff92df13e9ull, 0x0ull);
    c->eip = 0xad5a0bu; recomp_jump(c, 0x403923u); return;  /* 00ad5a0b JMP 0x403923 */
}
void fn_00ad5a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5a10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5a13u, 5u, 0xff93eb51e9ull, 0x0ull);
    c->eip = 0xad5a13u; recomp_jump(c, 0x414569u); return;  /* 00ad5a13 JMP 0x414569 */
}
void fn_00ad5a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a18u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5a18 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5a1bu, 5u, 0xff92df03e9ull, 0x0ull);
    c->eip = 0xad5a1bu; recomp_jump(c, 0x403923u); return;  /* 00ad5a1b JMP 0x403923 */
}
void fn_00ad5a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a20u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5a20 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5a23u, 5u, 0xff92defbe9ull, 0x0ull);
    c->eip = 0xad5a23u; recomp_jump(c, 0x403923u); return;  /* 00ad5a23 JMP 0x403923 */
}
void fn_00ad5a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a28u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5a28 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5a2bu, 5u, 0xff92def3e9ull, 0x0ull);
    c->eip = 0xad5a2bu; recomp_jump(c, 0x403923u); return;  /* 00ad5a2b JMP 0x403923 */
}
void fn_00ad5a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a30u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad5a30 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5a33u, 5u, 0xff92d95ce9ull, 0x0ull);
    c->eip = 0xad5a33u; recomp_jump(c, 0x403394u); return;  /* 00ad5a33 JMP 0x403394 */
}
void fn_00ad5a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad5a44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad5a47u, 5u, 0xff930893e9ull, 0x0ull);
    c->eip = 0xad5a47u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5a47 JMP 0x4062df */
}
void fn_00ad5a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a4cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5a4c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5a4fu, 5u, 0xff952a44e9ull, 0x0ull);
    c->eip = 0xad5a4fu; recomp_jump(c, 0x428498u); return;  /* 00ad5a4f JMP 0x428498 */
}
void fn_00ad5a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5a54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5a57u, 5u, 0xff952a3ce9ull, 0x0ull);
    c->eip = 0xad5a57u; recomp_jump(c, 0x428498u); return;  /* 00ad5a57 JMP 0x428498 */
}
void fn_00ad5a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a5cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad5a5c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5a5fu, 5u, 0xff93087be9ull, 0x0ull);
    c->eip = 0xad5a5fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad5a5f JMP 0x4062df */
}
void fn_00ad5a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a64u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5a64 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5a67u, 5u, 0xff92deb7e9ull, 0x0ull);
    c->eip = 0xad5a67u; recomp_jump(c, 0x403923u); return;  /* 00ad5a67 JMP 0x403923 */
}
void fn_00ad5a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a6cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad5a6c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5a6fu, 5u, 0xff92d920e9ull, 0x0ull);
    c->eip = 0xad5a6fu; recomp_jump(c, 0x403394u); return;  /* 00ad5a6f JMP 0x403394 */
}
void fn_00ad5a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a74u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5a74 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5a77u, 5u, 0xff92dea7e9ull, 0x0ull);
    c->eip = 0xad5a77u; recomp_jump(c, 0x403923u); return;  /* 00ad5a77 JMP 0x403923 */
}
void fn_00ad5a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a7cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad5a7c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad5a7fu, 5u, 0xff92d910e9ull, 0x0ull);
    c->eip = 0xad5a7fu; recomp_jump(c, 0x403394u); return;  /* 00ad5a7f JMP 0x403394 */
}
void fn_00ad5a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a84u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5a84 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5a87u, 5u, 0xff92de97e9ull, 0x0ull);
    c->eip = 0xad5a87u; recomp_jump(c, 0x403923u); return;  /* 00ad5a87 JMP 0x403923 */
}
void fn_00ad5a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a8cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5a8c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5a8fu, 5u, 0xff92de8fe9ull, 0x0ull);
    c->eip = 0xad5a8fu; recomp_jump(c, 0x403923u); return;  /* 00ad5a8f JMP 0x403923 */
}
void fn_00ad5a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a94u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5a94 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5a97u, 5u, 0xff92de87e9ull, 0x0ull);
    c->eip = 0xad5a97u; recomp_jump(c, 0x403923u); return;  /* 00ad5a97 JMP 0x403923 */
}
void fn_00ad5a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5a9cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5a9c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5a9fu, 5u, 0xff92d8f0e9ull, 0x0ull);
    c->eip = 0xad5a9fu; recomp_jump(c, 0x403394u); return;  /* 00ad5a9f JMP 0x403394 */
}
void fn_00ad5aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5aa4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5aa4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad5aa7u, 5u, 0xff93eabde9ull, 0x0ull);
    c->eip = 0xad5aa7u; recomp_jump(c, 0x414569u); return;  /* 00ad5aa7 JMP 0x414569 */
}
void fn_00ad5aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5aacu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5aac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5aafu, 5u, 0xff92de6fe9ull, 0x0ull);
    c->eip = 0xad5aafu; recomp_jump(c, 0x403923u); return;  /* 00ad5aaf JMP 0x403923 */
}
void fn_00ad5ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ab4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5ab4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5ab7u, 5u, 0xff92de67e9ull, 0x0ull);
    c->eip = 0xad5ab7u; recomp_jump(c, 0x403923u); return;  /* 00ad5ab7 JMP 0x403923 */
}
void fn_00ad5abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5abcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5abc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5abfu, 5u, 0xff92de5fe9ull, 0x0ull);
    c->eip = 0xad5abfu; recomp_jump(c, 0x403923u); return;  /* 00ad5abf JMP 0x403923 */
}
void fn_00ad5ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ac4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5ac4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5ac7u, 5u, 0xff92d8c8e9ull, 0x0ull);
    c->eip = 0xad5ac7u; recomp_jump(c, 0x403394u); return;  /* 00ad5ac7 JMP 0x403394 */
}
void fn_00ad5acc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5accu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad5acc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5acfu, 5u, 0xff93ea95e9ull, 0x0ull);
    c->eip = 0xad5acfu; recomp_jump(c, 0x414569u); return;  /* 00ad5acf JMP 0x414569 */
}
void fn_00ad5ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ad4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad5ad4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5ad7u, 5u, 0xff930803e9ull, 0x0ull);
    c->eip = 0xad5ad7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5ad7 JMP 0x4062df */
}
void fn_00ad5adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5adcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5adc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5adfu, 5u, 0xff92de3fe9ull, 0x0ull);
    c->eip = 0xad5adfu; recomp_jump(c, 0x403923u); return;  /* 00ad5adf JMP 0x403923 */
}
void fn_00ad5ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ae4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad5ae4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5ae7u, 5u, 0xff92d8a8e9ull, 0x0ull);
    c->eip = 0xad5ae7u; recomp_jump(c, 0x403394u); return;  /* 00ad5ae7 JMP 0x403394 */
}
void fn_00ad5aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5aecu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5aec LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5aefu, 5u, 0xff92de2fe9ull, 0x0ull);
    c->eip = 0xad5aefu; recomp_jump(c, 0x403923u); return;  /* 00ad5aef JMP 0x403923 */
}
void fn_00ad5af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5af4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad5af4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5af7u, 5u, 0xff92d898e9ull, 0x0ull);
    c->eip = 0xad5af7u; recomp_jump(c, 0x403394u); return;  /* 00ad5af7 JMP 0x403394 */
}
void fn_00ad5afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5afcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5afc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5affu, 5u, 0xff92de1fe9ull, 0x0ull);
    c->eip = 0xad5affu; recomp_jump(c, 0x403923u); return;  /* 00ad5aff JMP 0x403923 */
}
void fn_00ad5b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b04u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5b04 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5b07u, 5u, 0xff92de17e9ull, 0x0ull);
    c->eip = 0xad5b07u; recomp_jump(c, 0x403923u); return;  /* 00ad5b07 JMP 0x403923 */
}
void fn_00ad5b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b0cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5b0c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5b0fu, 5u, 0xff92de0fe9ull, 0x0ull);
    c->eip = 0xad5b0fu; recomp_jump(c, 0x403923u); return;  /* 00ad5b0f JMP 0x403923 */
}
void fn_00ad5b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b14u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5b14 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5b17u, 5u, 0xff92d878e9ull, 0x0ull);
    c->eip = 0xad5b17u; recomp_jump(c, 0x403394u); return;  /* 00ad5b17 JMP 0x403394 */
}
void fn_00ad5b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b1cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5b1c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad5b1fu, 5u, 0xff93ea45e9ull, 0x0ull);
    c->eip = 0xad5b1fu; recomp_jump(c, 0x414569u); return;  /* 00ad5b1f JMP 0x414569 */
}
void fn_00ad5b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b24u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5b24 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5b27u, 5u, 0xff92ddf7e9ull, 0x0ull);
    c->eip = 0xad5b27u; recomp_jump(c, 0x403923u); return;  /* 00ad5b27 JMP 0x403923 */
}
void fn_00ad5b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b2cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5b2c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5b2fu, 5u, 0xff92ddefe9ull, 0x0ull);
    c->eip = 0xad5b2fu; recomp_jump(c, 0x403923u); return;  /* 00ad5b2f JMP 0x403923 */
}
void fn_00ad5b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b34u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5b34 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5b37u, 5u, 0xff92dde7e9ull, 0x0ull);
    c->eip = 0xad5b37u; recomp_jump(c, 0x403923u); return;  /* 00ad5b37 JMP 0x403923 */
}
void fn_00ad5b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b3cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5b3c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5b3fu, 5u, 0xff92d850e9ull, 0x0ull);
    c->eip = 0xad5b3fu; recomp_jump(c, 0x403394u); return;  /* 00ad5b3f JMP 0x403394 */
}
void fn_00ad5b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5b44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad5b47u, 5u, 0xff93ea1de9ull, 0x0ull);
    c->eip = 0xad5b47u; recomp_jump(c, 0x414569u); return;  /* 00ad5b47 JMP 0x414569 */
}
void fn_00ad5b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b58u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad5b58 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad5b5bu, 5u, 0xff92ddc3e9ull, 0x0ull);
    c->eip = 0xad5b5bu; recomp_jump(c, 0x403923u); return;  /* 00ad5b5b JMP 0x403923 */
}
void fn_00ad5b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5b60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5b63u, 5u, 0xff93ea01e9ull, 0x0ull);
    c->eip = 0xad5b63u; recomp_jump(c, 0x414569u); return;  /* 00ad5b63 JMP 0x414569 */
}
void fn_00ad5b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b68u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad5b68 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad5b6bu, 5u, 0xff92ddb3e9ull, 0x0ull);
    c->eip = 0xad5b6bu; recomp_jump(c, 0x403923u); return;  /* 00ad5b6b JMP 0x403923 */
}
void fn_00ad5b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b70u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad5b70 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5b73u, 5u, 0xff92d81ce9ull, 0x0ull);
    c->eip = 0xad5b73u; recomp_jump(c, 0x403394u); return;  /* 00ad5b73 JMP 0x403394 */
}
void fn_00ad5b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b78u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad5b78 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad5b7bu, 5u, 0xff92dda3e9ull, 0x0ull);
    c->eip = 0xad5b7bu; recomp_jump(c, 0x403923u); return;  /* 00ad5b7b JMP 0x403923 */
}
void fn_00ad5b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b80u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad5b80 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad5b83u, 5u, 0xff93e9e1e9ull, 0x0ull);
    c->eip = 0xad5b83u; recomp_jump(c, 0x414569u); return;  /* 00ad5b83 JMP 0x414569 */
}
void fn_00ad5b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b88u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad5b88 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad5b8bu, 5u, 0xff92dd93e9ull, 0x0ull);
    c->eip = 0xad5b8bu; recomp_jump(c, 0x403923u); return;  /* 00ad5b8b JMP 0x403923 */
}
void fn_00ad5b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5b9cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad5b9c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad5b9fu, 5u, 0xff92dd7fe9ull, 0x0ull);
    c->eip = 0xad5b9fu; recomp_jump(c, 0x403923u); return;  /* 00ad5b9f JMP 0x403923 */
}
void fn_00ad5ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ba4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5ba4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5ba7u, 5u, 0xff93e9bde9ull, 0x0ull);
    c->eip = 0xad5ba7u; recomp_jump(c, 0x414569u); return;  /* 00ad5ba7 JMP 0x414569 */
}
void fn_00ad5bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5bacu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad5bac LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad5bafu, 5u, 0xff92dd6fe9ull, 0x0ull);
    c->eip = 0xad5bafu; recomp_jump(c, 0x403923u); return;  /* 00ad5baf JMP 0x403923 */
}
void fn_00ad5bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5bb4u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad5bb4 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad5bb7u, 5u, 0xff92d7d8e9ull, 0x0ull);
    c->eip = 0xad5bb7u; recomp_jump(c, 0x403394u); return;  /* 00ad5bb7 JMP 0x403394 */
}
void fn_00ad5bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5bbcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad5bbc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad5bbfu, 5u, 0xff92dd5fe9ull, 0x0ull);
    c->eip = 0xad5bbfu; recomp_jump(c, 0x403923u); return;  /* 00ad5bbf JMP 0x403923 */
}
void fn_00ad5bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5bc4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad5bc4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5bc7u, 5u, 0xff93e99de9ull, 0x0ull);
    c->eip = 0xad5bc7u; recomp_jump(c, 0x414569u); return;  /* 00ad5bc7 JMP 0x414569 */
}
void fn_00ad5bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5bccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad5bcc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad5bcfu, 5u, 0xff92dd4fe9ull, 0x0ull);
    c->eip = 0xad5bcfu; recomp_jump(c, 0x403923u); return;  /* 00ad5bcf JMP 0x403923 */
}
void fn_00ad5be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5be0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad5be0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad5be3u, 5u, 0xff92dd3be9ull, 0x0ull);
    c->eip = 0xad5be3u; recomp_jump(c, 0x403923u); return;  /* 00ad5be3 JMP 0x403923 */
}
void fn_00ad5be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5be8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad5be8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad5bebu, 5u, 0xff93e979e9ull, 0x0ull);
    c->eip = 0xad5bebu; recomp_jump(c, 0x414569u); return;  /* 00ad5beb JMP 0x414569 */
}
void fn_00ad5bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5bf0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5bf0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5bf3u, 5u, 0xff9528a0e9ull, 0x0ull);
    c->eip = 0xad5bf3u; recomp_jump(c, 0x428498u); return;  /* 00ad5bf3 JMP 0x428498 */
}
void fn_00ad5bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5bf8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad5bf8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad5bfbu, 5u, 0xff952898e9ull, 0x0ull);
    c->eip = 0xad5bfbu; recomp_jump(c, 0x428498u); return;  /* 00ad5bfb JMP 0x428498 */
}
void fn_00ad5c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c00u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5c00 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5c03u, 5u, 0xff9306d7e9ull, 0x0ull);
    c->eip = 0xad5c03u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5c03 JMP 0x4062df */
}
void fn_00ad5c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c08u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5c08 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5c0bu, 5u, 0xff9306cfe9ull, 0x0ull);
    c->eip = 0xad5c0bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad5c0b JMP 0x4062df */
}
void fn_00ad5c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5c10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5c13u, 5u, 0xff9306c7e9ull, 0x0ull);
    c->eip = 0xad5c13u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5c13 JMP 0x4062df */
}
void fn_00ad5c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c18u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5c18 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5c1bu, 5u, 0xff92dd03e9ull, 0x0ull);
    c->eip = 0xad5c1bu; recomp_jump(c, 0x403923u); return;  /* 00ad5c1b JMP 0x403923 */
}
void fn_00ad5c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c20u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ad5c20 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5c23u, 5u, 0xff92d76ce9ull, 0x0ull);
    c->eip = 0xad5c23u; recomp_jump(c, 0x403394u); return;  /* 00ad5c23 JMP 0x403394 */
}
void fn_00ad5c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c28u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5c28 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5c2bu, 5u, 0xff92dcf3e9ull, 0x0ull);
    c->eip = 0xad5c2bu; recomp_jump(c, 0x403923u); return;  /* 00ad5c2b JMP 0x403923 */
}
void fn_00ad5c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c30u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5c30 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5c33u, 5u, 0xff92dcebe9ull, 0x0ull);
    c->eip = 0xad5c33u; recomp_jump(c, 0x403923u); return;  /* 00ad5c33 JMP 0x403923 */
}
void fn_00ad5c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c38u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ad5c38 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5c3bu, 5u, 0xff92d754e9ull, 0x0ull);
    c->eip = 0xad5c3bu; recomp_jump(c, 0x403394u); return;  /* 00ad5c3b JMP 0x403394 */
}
void fn_00ad5c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c40u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad5c40 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad5c43u, 5u, 0xff930697e9ull, 0x0ull);
    c->eip = 0xad5c43u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5c43 JMP 0x4062df */
}
void fn_00ad5c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c48u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5c48 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5c4bu, 5u, 0xff92dcd3e9ull, 0x0ull);
    c->eip = 0xad5c4bu; recomp_jump(c, 0x403923u); return;  /* 00ad5c4b JMP 0x403923 */
}
void fn_00ad5c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c50u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ad5c50 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5c53u, 5u, 0xff92d73ce9ull, 0x0ull);
    c->eip = 0xad5c53u; recomp_jump(c, 0x403394u); return;  /* 00ad5c53 JMP 0x403394 */
}
void fn_00ad5c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c58u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5c58 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5c5bu, 5u, 0xff93067fe9ull, 0x0ull);
    c->eip = 0xad5c5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad5c5b JMP 0x4062df */
}
void fn_00ad5c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c60u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad5c60 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad5c63u, 5u, 0xff930677e9ull, 0x0ull);
    c->eip = 0xad5c63u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5c63 JMP 0x4062df */
}
void fn_00ad5c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c68u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad5c68 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad5c6bu, 5u, 0xff93066fe9ull, 0x0ull);
    c->eip = 0xad5c6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad5c6b JMP 0x4062df */
}
void fn_00ad5c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c70u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5c70 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5c73u, 5u, 0xff92dcabe9ull, 0x0ull);
    c->eip = 0xad5c73u; recomp_jump(c, 0x403923u); return;  /* 00ad5c73 JMP 0x403923 */
}
void fn_00ad5c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c78u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad5c78 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5c7bu, 5u, 0xff92d714e9ull, 0x0ull);
    c->eip = 0xad5c7bu; recomp_jump(c, 0x403394u); return;  /* 00ad5c7b JMP 0x403394 */
}
void fn_00ad5c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c80u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5c80 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5c83u, 5u, 0xff92dc9be9ull, 0x0ull);
    c->eip = 0xad5c83u; recomp_jump(c, 0x403923u); return;  /* 00ad5c83 JMP 0x403923 */
}
void fn_00ad5c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c88u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5c88 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5c8bu, 5u, 0xff92dc93e9ull, 0x0ull);
    c->eip = 0xad5c8bu; recomp_jump(c, 0x403923u); return;  /* 00ad5c8b JMP 0x403923 */
}
void fn_00ad5c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c90u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad5c90 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5c93u, 5u, 0xff92d6fce9ull, 0x0ull);
    c->eip = 0xad5c93u; recomp_jump(c, 0x403394u); return;  /* 00ad5c93 JMP 0x403394 */
}
void fn_00ad5c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5c98u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5c98 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5c9bu, 5u, 0xff92dc83e9ull, 0x0ull);
    c->eip = 0xad5c9bu; recomp_jump(c, 0x403923u); return;  /* 00ad5c9b JMP 0x403923 */
}
void fn_00ad5ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ca0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5ca0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5ca3u, 5u, 0xff92dc7be9ull, 0x0ull);
    c->eip = 0xad5ca3u; recomp_jump(c, 0x403923u); return;  /* 00ad5ca3 JMP 0x403923 */
}
void fn_00ad5ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ca8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad5ca8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad5cabu, 5u, 0xff92d6e4e9ull, 0x0ull);
    c->eip = 0xad5cabu; recomp_jump(c, 0x403394u); return;  /* 00ad5cab JMP 0x403394 */
}
void fn_00ad5cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5cbcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad5cbc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad5cbfu, 5u, 0xffacd4a5e9ull, 0x0ull);
    c->eip = 0xad5cbfu; recomp_jump(c, 0x5a3169u); return;  /* 00ad5cbf JMP 0x5a3169 */
}
void fn_00ad5cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5cc4u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00ad5cc4 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ad5cc7u, 5u, 0xffacd49de9ull, 0x0ull);
    c->eip = 0xad5cc7u; recomp_jump(c, 0x5a3169u); return;  /* 00ad5cc7 JMP 0x5a3169 */
}
void fn_00ad5ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5cccu, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00ad5ccc MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ad5ccfu, 5u, 0xffacd495e9ull, 0x0ull);
    c->eip = 0xad5ccfu; recomp_jump(c, 0x5a3169u); return;  /* 00ad5ccf JMP 0x5a3169 */
}
void fn_00ad5ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ce0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5ce0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5ce3u, 5u, 0xff92dc3be9ull, 0x0ull);
    c->eip = 0xad5ce3u; recomp_jump(c, 0x403923u); return;  /* 00ad5ce3 JMP 0x403923 */
}
void fn_00ad5ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ce8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad5ce8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad5cebu, 5u, 0xff92dc33e9ull, 0x0ull);
    c->eip = 0xad5cebu; recomp_jump(c, 0x403923u); return;  /* 00ad5ceb JMP 0x403923 */
}
void fn_00ad5cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5cf0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad5cf0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad5cf3u, 5u, 0xff92d69ce9ull, 0x0ull);
    c->eip = 0xad5cf3u; recomp_jump(c, 0x403394u); return;  /* 00ad5cf3 JMP 0x403394 */
}
void fn_00ad5cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5cf8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad5cf8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad5cfbu, 5u, 0xff92dc23e9ull, 0x0ull);
    c->eip = 0xad5cfbu; recomp_jump(c, 0x403923u); return;  /* 00ad5cfb JMP 0x403923 */
}
void fn_00ad5d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5d00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5d03u, 5u, 0xff92c926e9ull, 0x0ull);
    c->eip = 0xad5d03u; recomp_jump(c, 0x40262eu); return;  /* 00ad5d03 JMP 0x40262e */
}
void fn_00ad5d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d08u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5d08 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5d0bu, 5u, 0xff92d684e9ull, 0x0ull);
    c->eip = 0xad5d0bu; recomp_jump(c, 0x403394u); return;  /* 00ad5d0b JMP 0x403394 */
}
void fn_00ad5d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d10u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad5d10 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad5d16u, 5u, 0xff92dc08e9ull, 0x0ull);
    c->eip = 0xad5d16u; recomp_jump(c, 0x403923u); return;  /* 00ad5d16 JMP 0x403923 */
}
void fn_00ad5d1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d1bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5d1b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5d1eu, 5u, 0xff92c90be9ull, 0x0ull);
    c->eip = 0xad5d1eu; recomp_jump(c, 0x40262eu); return;  /* 00ad5d1e JMP 0x40262e */
}
void fn_00ad5d23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d23u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5d23 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5d26u, 5u, 0xff92d669e9ull, 0x0ull);
    c->eip = 0xad5d26u; recomp_jump(c, 0x403394u); return;  /* 00ad5d26 JMP 0x403394 */
}
void fn_00ad5d2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d2bu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ad5d2b LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ad5d31u, 5u, 0xff92dbede9ull, 0x0ull);
    c->eip = 0xad5d31u; recomp_jump(c, 0x403923u); return;  /* 00ad5d31 JMP 0x403923 */
}
void fn_00ad5d36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d36u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad5d36 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5d39u, 5u, 0xff93e7ffe9ull, 0x0ull);
    c->eip = 0xad5d39u; recomp_jump(c, 0x41453du); return;  /* 00ad5d39 JMP 0x41453d */
}
void fn_00ad5d3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d3eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5d3e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5d41u, 5u, 0xff92d64ee9ull, 0x0ull);
    c->eip = 0xad5d41u; recomp_jump(c, 0x403394u); return;  /* 00ad5d41 JMP 0x403394 */
}
void fn_00ad5d46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d46u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad5d46 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad5d49u, 5u, 0xff92dbd5e9ull, 0x0ull);
    c->eip = 0xad5d49u; recomp_jump(c, 0x403923u); return;  /* 00ad5d49 JMP 0x403923 */
}
void fn_00ad5d4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d4eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad5d4e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5d51u, 5u, 0xff93e7e7e9ull, 0x0ull);
    c->eip = 0xad5d51u; recomp_jump(c, 0x41453du); return;  /* 00ad5d51 JMP 0x41453d */
}
void fn_00ad5d56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d56u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5d56 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5d59u, 5u, 0xff92d636e9ull, 0x0ull);
    c->eip = 0xad5d59u; recomp_jump(c, 0x403394u); return;  /* 00ad5d59 JMP 0x403394 */
}
void fn_00ad5d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d5eu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad5d5e LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad5d64u, 5u, 0xff92dbbae9ull, 0x0ull);
    c->eip = 0xad5d64u; recomp_jump(c, 0x403923u); return;  /* 00ad5d64 JMP 0x403923 */
}
void fn_00ad5d69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d69u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad5d69 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5d6cu, 5u, 0xff92d623e9ull, 0x0ull);
    c->eip = 0xad5d6cu; recomp_jump(c, 0x403394u); return;  /* 00ad5d6c JMP 0x403394 */
}
void fn_00ad5d71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d71u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ad5d71 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ad5d77u, 5u, 0xff92dba7e9ull, 0x0ull);
    c->eip = 0xad5d77u; recomp_jump(c, 0x403923u); return;  /* 00ad5d77 JMP 0x403923 */
}
void fn_00ad5d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d88u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad5d88 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5d8bu, 5u, 0xff92c89ee9ull, 0x0ull);
    c->eip = 0xad5d8bu; recomp_jump(c, 0x40262eu); return;  /* 00ad5d8b JMP 0x40262e */
}
void fn_00ad5d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d90u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad5d90 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad5d96u, 5u, 0xffc5388de9ull, 0x0ull);
    c->eip = 0xad5d96u; recomp_jump(c, 0x729628u); return;  /* 00ad5d96 JMP 0x729628 */
}
void fn_00ad5d9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5d9bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad5d9b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad5d9eu, 5u, 0xff92c87ee9ull, 0x0ull);
    c->eip = 0xad5d9eu; recomp_jump(c, 0x402621u); return;  /* 00ad5d9e JMP 0x402621 */
}
void fn_00ad5da3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5da3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad5da3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad5da6u, 5u, 0xff92c8a6e9ull, 0x0ull);
    c->eip = 0xad5da6u; recomp_jump(c, 0x402651u); return;  /* 00ad5da6 JMP 0x402651 */
}
void fn_00ad5dab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5dabu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad5dab LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad5daeu, 5u, 0xff92db70e9ull, 0x0ull);
    c->eip = 0xad5daeu; recomp_jump(c, 0x403923u); return;  /* 00ad5dae JMP 0x403923 */
}
void fn_00ad5db3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5db3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5db3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5db6u, 5u, 0xff92d5d9e9ull, 0x0ull);
    c->eip = 0xad5db6u; recomp_jump(c, 0x403394u); return;  /* 00ad5db6 JMP 0x403394 */
}
void fn_00ad5dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5dbbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5dbb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5dbeu, 5u, 0xff92d5d1e9ull, 0x0ull);
    c->eip = 0xad5dbeu; recomp_jump(c, 0x403394u); return;  /* 00ad5dbe JMP 0x403394 */
}
void fn_00ad5dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5dc3u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ad5dc3 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ad5dc9u, 5u, 0xff92db55e9ull, 0x0ull);
    c->eip = 0xad5dc9u; recomp_jump(c, 0x403923u); return;  /* 00ad5dc9 JMP 0x403923 */
}
void fn_00ad5dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5dceu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5dce LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5dd1u, 5u, 0xff92c858e9ull, 0x0ull);
    c->eip = 0xad5dd1u; recomp_jump(c, 0x40262eu); return;  /* 00ad5dd1 JMP 0x40262e */
}
void fn_00ad5dd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5dd6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5dd6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5dd9u, 5u, 0xff92d5b6e9ull, 0x0ull);
    c->eip = 0xad5dd9u; recomp_jump(c, 0x403394u); return;  /* 00ad5dd9 JMP 0x403394 */
}
void fn_00ad5dde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ddeu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad5dde LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad5de4u, 5u, 0xff92db3ae9ull, 0x0ull);
    c->eip = 0xad5de4u; recomp_jump(c, 0x403923u); return;  /* 00ad5de4 JMP 0x403923 */
}
void fn_00ad5de9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5de9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5de9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5decu, 5u, 0xff92d5a3e9ull, 0x0ull);
    c->eip = 0xad5decu; recomp_jump(c, 0x403394u); return;  /* 00ad5dec JMP 0x403394 */
}
void fn_00ad5df1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5df1u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad5df1 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad5df7u, 5u, 0xff92db27e9ull, 0x0ull);
    c->eip = 0xad5df7u; recomp_jump(c, 0x403923u); return;  /* 00ad5df7 JMP 0x403923 */
}
void fn_00ad5dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5dfcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5dfc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5dffu, 5u, 0xff92d590e9ull, 0x0ull);
    c->eip = 0xad5dffu; recomp_jump(c, 0x403394u); return;  /* 00ad5dff JMP 0x403394 */
}
void fn_00ad5e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e04u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad5e04 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad5e07u, 5u, 0xff92db17e9ull, 0x0ull);
    c->eip = 0xad5e07u; recomp_jump(c, 0x403923u); return;  /* 00ad5e07 JMP 0x403923 */
}
void fn_00ad5e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e0cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5e0c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5e0fu, 5u, 0xff92d580e9ull, 0x0ull);
    c->eip = 0xad5e0fu; recomp_jump(c, 0x403394u); return;  /* 00ad5e0f JMP 0x403394 */
}
void fn_00ad5e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e14u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad5e14 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad5e17u, 5u, 0xff92db07e9ull, 0x0ull);
    c->eip = 0xad5e17u; recomp_jump(c, 0x403923u); return;  /* 00ad5e17 JMP 0x403923 */
}
void fn_00ad5e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5e1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5e1fu, 5u, 0xff9304bbe9ull, 0x0ull);
    c->eip = 0xad5e1fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad5e1f JMP 0x4062df */
}
void fn_00ad5e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e24u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad5e24 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad5e27u, 5u, 0xff9304b3e9ull, 0x0ull);
    c->eip = 0xad5e27u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5e27 JMP 0x4062df */
}
void fn_00ad5e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e2cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad5e2c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad5e2fu, 5u, 0xff9304abe9ull, 0x0ull);
    c->eip = 0xad5e2fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad5e2f JMP 0x4062df */
}
void fn_00ad5e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e34u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ad5e34 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ad5e3au, 5u, 0xffa65dcae9ull, 0x0ull);
    c->eip = 0xad5e3au; recomp_jump(c, 0x53bc09u); return;  /* 00ad5e3a JMP 0x53bc09 */
}
void fn_00ad5e3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e3fu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ad5e3f LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ad5e45u, 5u, 0xff930495e9ull, 0x0ull);
    c->eip = 0xad5e45u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5e45 JMP 0x4062df */
}
void fn_00ad5e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e4au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5e4a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5e4du, 5u, 0xff93048de9ull, 0x0ull);
    c->eip = 0xad5e4du; recomp_jump(c, 0x4062dfu); return;  /* 00ad5e4d JMP 0x4062df */
}
void fn_00ad5e52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e52u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad5e52 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad5e55u, 5u, 0xff92c804e9ull, 0x0ull);
    c->eip = 0xad5e55u; recomp_jump(c, 0x40265eu); return;  /* 00ad5e55 JMP 0x40265e */
}
void fn_00ad5e5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e5au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad5e5a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad5e5du, 5u, 0xff92c7fce9ull, 0x0ull);
    c->eip = 0xad5e5du; recomp_jump(c, 0x40265eu); return;  /* 00ad5e5d JMP 0x40265e */
}
void fn_00ad5e62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e62u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad5e62 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad5e68u, 5u, 0xff92dab6e9ull, 0x0ull);
    c->eip = 0xad5e68u; recomp_jump(c, 0x403923u); return;  /* 00ad5e68 JMP 0x403923 */
}
void fn_00ad5e6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e6du, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad5e6d LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad5e73u, 5u, 0xff92daabe9ull, 0x0ull);
    c->eip = 0xad5e73u; recomp_jump(c, 0x403923u); return;  /* 00ad5e73 JMP 0x403923 */
}
void fn_00ad5e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e78u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad5e78 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5e7bu, 5u, 0xff92d514e9ull, 0x0ull);
    c->eip = 0xad5e7bu; recomp_jump(c, 0x403394u); return;  /* 00ad5e7b JMP 0x403394 */
}
void fn_00ad5e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e80u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ad5e80 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ad5e86u, 5u, 0xff92da98e9ull, 0x0ull);
    c->eip = 0xad5e86u; recomp_jump(c, 0x403923u); return;  /* 00ad5e86 JMP 0x403923 */
}
void fn_00ad5e8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e8bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad5e8b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad5e8eu, 5u, 0xff92c79be9ull, 0x0ull);
    c->eip = 0xad5e8eu; recomp_jump(c, 0x40262eu); return;  /* 00ad5e8e JMP 0x40262e */
}
void fn_00ad5e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e93u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad5e93 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5e96u, 5u, 0xff92c786e9ull, 0x0ull);
    c->eip = 0xad5e96u; recomp_jump(c, 0x402621u); return;  /* 00ad5e96 JMP 0x402621 */
}
void fn_00ad5e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5e9bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad5e9b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad5e9eu, 5u, 0xff92d4f1e9ull, 0x0ull);
    c->eip = 0xad5e9eu; recomp_jump(c, 0x403394u); return;  /* 00ad5e9e JMP 0x403394 */
}
void fn_00ad5ea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ea3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5ea3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5ea6u, 5u, 0xff930434e9ull, 0x0ull);
    c->eip = 0xad5ea6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5ea6 JMP 0x4062df */
}
void fn_00ad5eab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5eabu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5eab MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5eaeu, 5u, 0xff92d4e1e9ull, 0x0ull);
    c->eip = 0xad5eaeu; recomp_jump(c, 0x403394u); return;  /* 00ad5eae JMP 0x403394 */
}
void fn_00ad5eb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5eb3u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad5eb3 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad5eb9u, 5u, 0xff92da65e9ull, 0x0ull);
    c->eip = 0xad5eb9u; recomp_jump(c, 0x403923u); return;  /* 00ad5eb9 JMP 0x403923 */
}
