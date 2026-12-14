#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a7ab20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7ab20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ab23u, 5u, 0xff9ca40ce9ull, 0x0ull);
    c->eip = 0xa7ab23u; recomp_jump(c, 0x444f34u); return;  /* 00a7ab23 JMP 0x444f34 */
}
void fn_00a7ab28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab28u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ab28 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ab2bu, 5u, 0xff988864e9ull, 0x0ull);
    c->eip = 0xa7ab2bu; recomp_jump(c, 0x403394u); return;  /* 00a7ab2b JMP 0x403394 */
}
void fn_00a7ab30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab30u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7ab30 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7ab33u, 5u, 0xff988debe9ull, 0x0ull);
    c->eip = 0xa7ab33u; recomp_jump(c, 0x403923u); return;  /* 00a7ab33 JMP 0x403923 */
}
void fn_00a7ab38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab38u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7ab38 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7ab3bu, 5u, 0xff988de3e9ull, 0x0ull);
    c->eip = 0xa7ab3bu; recomp_jump(c, 0x403923u); return;  /* 00a7ab3b JMP 0x403923 */
}
void fn_00a7ab40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab40u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7ab40 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7ab43u, 5u, 0xff98884ce9ull, 0x0ull);
    c->eip = 0xa7ab43u; recomp_jump(c, 0x403394u); return;  /* 00a7ab43 JMP 0x403394 */
}
void fn_00a7ab48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab48u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7ab48 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7ab4bu, 5u, 0xff988dd3e9ull, 0x0ull);
    c->eip = 0xa7ab4bu; recomp_jump(c, 0x403923u); return;  /* 00a7ab4b JMP 0x403923 */
}
void fn_00a7ab50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab50u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7ab50 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7ab53u, 5u, 0xff9ca3dce9ull, 0x0ull);
    c->eip = 0xa7ab53u; recomp_jump(c, 0x444f34u); return;  /* 00a7ab53 JMP 0x444f34 */
}
void fn_00a7ab58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab58u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7ab58 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7ab5bu, 5u, 0xff9c6129e9ull, 0x0ull);
    c->eip = 0xa7ab5bu; recomp_jump(c, 0x440c89u); return;  /* 00a7ab5b JMP 0x440c89 */
}
void fn_00a7ab60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab60u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7ab60 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7ab63u, 5u, 0xff988dbbe9ull, 0x0ull);
    c->eip = 0xa7ab63u; recomp_jump(c, 0x403923u); return;  /* 00a7ab63 JMP 0x403923 */
}
void fn_00a7ab68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab68u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7ab68 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7ab6bu, 5u, 0xff988db3e9ull, 0x0ull);
    c->eip = 0xa7ab6bu; recomp_jump(c, 0x403923u); return;  /* 00a7ab6b JMP 0x403923 */
}
void fn_00a7ab70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ab70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ab73u, 5u, 0xff9ca3c9e9ull, 0x0ull);
    c->eip = 0xa7ab73u; recomp_jump(c, 0x444f41u); return;  /* 00a7ab73 JMP 0x444f41 */
}
void fn_00a7ab78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab78u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7ab78 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7ab7bu, 5u, 0xff988da3e9ull, 0x0ull);
    c->eip = 0xa7ab7bu; recomp_jump(c, 0x403923u); return;  /* 00a7ab7b JMP 0x403923 */
}
void fn_00a7ab8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab8cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ab8c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ab8fu, 5u, 0xff9999a9e9ull, 0x0ull);
    c->eip = 0xa7ab8fu; recomp_jump(c, 0x41453du); return;  /* 00a7ab8f JMP 0x41453d */
}
void fn_00a7ab94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab94u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ab94 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ab97u, 5u, 0xff9887f8e9ull, 0x0ull);
    c->eip = 0xa7ab97u; recomp_jump(c, 0x403394u); return;  /* 00a7ab97 JMP 0x403394 */
}
void fn_00a7ab9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab9cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7ab9c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7ab9fu, 5u, 0xff988d7fe9ull, 0x0ull);
    c->eip = 0xa7ab9fu; recomp_jump(c, 0x403923u); return;  /* 00a7ab9f JMP 0x403923 */
}
void fn_00a7aba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aba4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7aba4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7aba7u, 5u, 0xff988d77e9ull, 0x0ull);
    c->eip = 0xa7aba7u; recomp_jump(c, 0x403923u); return;  /* 00a7aba7 JMP 0x403923 */
}
void fn_00a7abac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abacu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7abac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7abafu, 5u, 0xff988d6fe9ull, 0x0ull);
    c->eip = 0xa7abafu; recomp_jump(c, 0x403923u); return;  /* 00a7abaf JMP 0x403923 */
}
void fn_00a7abb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abb4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7abb4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7abb7u, 5u, 0xff988d67e9ull, 0x0ull);
    c->eip = 0xa7abb7u; recomp_jump(c, 0x403923u); return;  /* 00a7abb7 JMP 0x403923 */
}
