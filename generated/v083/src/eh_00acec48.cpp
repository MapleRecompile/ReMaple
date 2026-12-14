#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00acec48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec48u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acec48 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acec4eu, 5u, 0xff934cd0e9ull, 0x0ull);
    c->eip = 0xacec4eu; recomp_jump(c, 0x403923u); return;  /* 00acec4e JMP 0x403923 */
}
void fn_00acec53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec53u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acec53 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acec56u, 5u, 0xff934739e9ull, 0x0ull);
    c->eip = 0xacec56u; recomp_jump(c, 0x403394u); return;  /* 00acec56 JMP 0x403394 */
}
void fn_00acec5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec5bu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00acec5b LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00acec61u, 5u, 0xff934cbde9ull, 0x0ull);
    c->eip = 0xacec61u; recomp_jump(c, 0x403923u); return;  /* 00acec61 JMP 0x403923 */
}
void fn_00acec66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec66u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acec66 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acec69u, 5u, 0xff9458fbe9ull, 0x0ull);
    c->eip = 0xacec69u; recomp_jump(c, 0x414569u); return;  /* 00acec69 JMP 0x414569 */
}
void fn_00acec6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec6eu, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00acec6e LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00acec74u, 5u, 0xff934caae9ull, 0x0ull);
    c->eip = 0xacec74u; recomp_jump(c, 0x403923u); return;  /* 00acec74 JMP 0x403923 */
}
void fn_00acec79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec79u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00acec79 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00acec7fu, 5u, 0xff934c9fe9ull, 0x0ull);
    c->eip = 0xacec7fu; recomp_jump(c, 0x403923u); return;  /* 00acec7f JMP 0x403923 */
}
void fn_00acec84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec84u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acec84 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acec87u, 5u, 0xff934708e9ull, 0x0ull);
    c->eip = 0xacec87u; recomp_jump(c, 0x403394u); return;  /* 00acec87 JMP 0x403394 */
}
void fn_00acec8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec8cu, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00acec8c LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00acec92u, 5u, 0xff934c8ce9ull, 0x0ull);
    c->eip = 0xacec92u; recomp_jump(c, 0x403923u); return;  /* 00acec92 JMP 0x403923 */
}
void fn_00acec97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec97u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acec97 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acec9au, 5u, 0xff9458cae9ull, 0x0ull);
    c->eip = 0xacec9au; recomp_jump(c, 0x414569u); return;  /* 00acec9a JMP 0x414569 */
}
void fn_00acec9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec9fu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00acec9f LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aceca5u, 5u, 0xff934c79e9ull, 0x0ull);
    c->eip = 0xaceca5u; recomp_jump(c, 0x403923u); return;  /* 00aceca5 JMP 0x403923 */
}
void fn_00acecaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acecaau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acecaa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acecadu, 5u, 0xff93762de9ull, 0x0ull);
    c->eip = 0xacecadu; recomp_jump(c, 0x4062dfu); return;  /* 00acecad JMP 0x4062df */
}
void fn_00acecb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acecb2u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00acecb2 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00acecb8u, 5u, 0xff934c66e9ull, 0x0ull);
    c->eip = 0xacecb8u; recomp_jump(c, 0x403923u); return;  /* 00acecb8 JMP 0x403923 */
}
void fn_00acecbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acecbdu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00acecbd LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00acecc3u, 5u, 0xff934c5be9ull, 0x0ull);
    c->eip = 0xacecc3u; recomp_jump(c, 0x403923u); return;  /* 00acecc3 JMP 0x403923 */
}
void fn_00acecc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acecc8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acecc8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aceccbu, 5u, 0xff9346c4e9ull, 0x0ull);
    c->eip = 0xaceccbu; recomp_jump(c, 0x403394u); return;  /* 00aceccb JMP 0x403394 */
}
void fn_00acecd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acecd0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00acecd0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00acecd3u, 5u, 0xff934c4be9ull, 0x0ull);
    c->eip = 0xacecd3u; recomp_jump(c, 0x403923u); return;  /* 00acecd3 JMP 0x403923 */
}
void fn_00acecd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acecd8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acecd8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acecdbu, 5u, 0xff934c43e9ull, 0x0ull);
    c->eip = 0xacecdbu; recomp_jump(c, 0x403923u); return;  /* 00acecdb JMP 0x403923 */
}
void fn_00acece0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acece0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acece0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acece3u, 5u, 0xff9346ace9ull, 0x0ull);
    c->eip = 0xacece3u; recomp_jump(c, 0x403394u); return;  /* 00acece3 JMP 0x403394 */
}
void fn_00acece8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acece8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acece8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acecebu, 5u, 0xff945879e9ull, 0x0ull);
    c->eip = 0xacecebu; recomp_jump(c, 0x414569u); return;  /* 00aceceb JMP 0x414569 */
}
void fn_00acecf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acecf0u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00acecf0 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00acecf6u, 5u, 0xff934c28e9ull, 0x0ull);
    c->eip = 0xacecf6u; recomp_jump(c, 0x403923u); return;  /* 00acecf6 JMP 0x403923 */
}
void fn_00acecfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acecfbu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00acecfb LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aced01u, 5u, 0xff934c1de9ull, 0x0ull);
    c->eip = 0xaced01u; recomp_jump(c, 0x403923u); return;  /* 00aced01 JMP 0x403923 */
}
void fn_00aced10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced10u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aced10 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aced13u, 5u, 0xff934c0be9ull, 0x0ull);
    c->eip = 0xaced13u; recomp_jump(c, 0x403923u); return;  /* 00aced13 JMP 0x403923 */
}
void fn_00aced18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced18u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aced18 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aced1eu, 5u, 0xff934c00e9ull, 0x0ull);
    c->eip = 0xaced1eu; recomp_jump(c, 0x403923u); return;  /* 00aced1e JMP 0x403923 */
}
void fn_00aced23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aced23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aced26u, 5u, 0xff934669e9ull, 0x0ull);
    c->eip = 0xaced26u; recomp_jump(c, 0x403394u); return;  /* 00aced26 JMP 0x403394 */
}
void fn_00aced2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced2bu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aced2b LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aced31u, 5u, 0xff934bede9ull, 0x0ull);
    c->eip = 0xaced31u; recomp_jump(c, 0x403923u); return;  /* 00aced31 JMP 0x403923 */
}
void fn_00aced36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced36u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aced36 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aced39u, 5u, 0xff9338f0e9ull, 0x0ull);
    c->eip = 0xaced39u; recomp_jump(c, 0x40262eu); return;  /* 00aced39 JMP 0x40262e */
}
void fn_00aced3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced3eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aced3e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aced41u, 5u, 0xff934bdde9ull, 0x0ull);
    c->eip = 0xaced41u; recomp_jump(c, 0x403923u); return;  /* 00aced41 JMP 0x403923 */
}
void fn_00aced46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced46u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aced46 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aced4cu, 5u, 0xff934bd2e9ull, 0x0ull);
    c->eip = 0xaced4cu; recomp_jump(c, 0x403923u); return;  /* 00aced4c JMP 0x403923 */
}
void fn_00aced51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced51u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aced51 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aced54u, 5u, 0xff93463be9ull, 0x0ull);
    c->eip = 0xaced54u; recomp_jump(c, 0x403394u); return;  /* 00aced54 JMP 0x403394 */
}
void fn_00aced59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced59u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aced59 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aced5fu, 5u, 0xff934bbfe9ull, 0x0ull);
    c->eip = 0xaced5fu; recomp_jump(c, 0x403923u); return;  /* 00aced5f JMP 0x403923 */
}
void fn_00aced64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced64u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aced64 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aced67u, 5u, 0xff9338c2e9ull, 0x0ull);
    c->eip = 0xaced67u; recomp_jump(c, 0x40262eu); return;  /* 00aced67 JMP 0x40262e */
}
void fn_00aced6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced6cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aced6c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aced6fu, 5u, 0xff934620e9ull, 0x0ull);
    c->eip = 0xaced6fu; recomp_jump(c, 0x403394u); return;  /* 00aced6f JMP 0x403394 */
}
void fn_00aced74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced74u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aced74 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aced77u, 5u, 0xff934ba7e9ull, 0x0ull);
    c->eip = 0xaced77u; recomp_jump(c, 0x403923u); return;  /* 00aced77 JMP 0x403923 */
}
void fn_00aced7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced7cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aced7c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aced7fu, 5u, 0xff934610e9ull, 0x0ull);
    c->eip = 0xaced7fu; recomp_jump(c, 0x403394u); return;  /* 00aced7f JMP 0x403394 */
}
void fn_00aced84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced84u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aced84 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aced87u, 5u, 0xff934b97e9ull, 0x0ull);
    c->eip = 0xaced87u; recomp_jump(c, 0x403923u); return;  /* 00aced87 JMP 0x403923 */
}
void fn_00aced8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced8cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aced8c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aced8fu, 5u, 0xff9457d5e9ull, 0x0ull);
    c->eip = 0xaced8fu; recomp_jump(c, 0x414569u); return;  /* 00aced8f JMP 0x414569 */
}
void fn_00aced94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced94u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aced94 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aced97u, 5u, 0xff9457cde9ull, 0x0ull);
    c->eip = 0xaced97u; recomp_jump(c, 0x414569u); return;  /* 00aced97 JMP 0x414569 */
}
void fn_00aced9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aced9cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aced9c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aced9fu, 5u, 0xff9345f0e9ull, 0x0ull);
    c->eip = 0xaced9fu; recomp_jump(c, 0x403394u); return;  /* 00aced9f JMP 0x403394 */
}
void fn_00aceda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceda4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aceda4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aceda7u, 5u, 0xff934b77e9ull, 0x0ull);
    c->eip = 0xaceda7u; recomp_jump(c, 0x403923u); return;  /* 00aceda7 JMP 0x403923 */
}
void fn_00acedac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acedacu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acedac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acedafu, 5u, 0xff9345e0e9ull, 0x0ull);
    c->eip = 0xacedafu; recomp_jump(c, 0x403394u); return;  /* 00acedaf JMP 0x403394 */
}
void fn_00acedb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acedb4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acedb4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acedb7u, 5u, 0xff934b67e9ull, 0x0ull);
    c->eip = 0xacedb7u; recomp_jump(c, 0x403923u); return;  /* 00acedb7 JMP 0x403923 */
}
void fn_00acedbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acedbcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acedbc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acedbfu, 5u, 0xff9457a5e9ull, 0x0ull);
    c->eip = 0xacedbfu; recomp_jump(c, 0x414569u); return;  /* 00acedbf JMP 0x414569 */
}
void fn_00acedc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acedc4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acedc4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acedc7u, 5u, 0xff94579de9ull, 0x0ull);
    c->eip = 0xacedc7u; recomp_jump(c, 0x414569u); return;  /* 00acedc7 JMP 0x414569 */
}
void fn_00acedd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acedd8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acedd8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aceddbu, 5u, 0xff933832e8ull, 0x0ull);
    {   /* 00aceddb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacede0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acede0u);
    s3_instruction(c, 0x00acede0u, 1u, 0x59ull, 0x0ull);
    {   /* 00acede0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acede1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acede1 RET */
}
void fn_00acede2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acede2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acede2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acede5u, 5u, 0xff956d53e9ull, 0x0ull);
    c->eip = 0xacede5u; recomp_jump(c, 0x425b3du); return;  /* 00acede5 JMP 0x425b3d */
}
void fn_00acedea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acedeau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acedea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acededu, 5u, 0xff93386ce9ull, 0x0ull);
    c->eip = 0xacededu; recomp_jump(c, 0x40265eu); return;  /* 00aceded JMP 0x40265e */
}
void fn_00acedf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acedf2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00acedf2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acedf5u, 5u, 0xff933818e8ull, 0x0ull);
    {   /* 00acedf5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacedfau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acedfau);
    s3_instruction(c, 0x00acedfau, 1u, 0x59ull, 0x0ull);
    {   /* 00acedfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acedfbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acedfb RET */
}
void fn_00acedfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acedfcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acedfc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acedffu, 5u, 0xff93385ae9ull, 0x0ull);
    c->eip = 0xacedffu; recomp_jump(c, 0x40265eu); return;  /* 00acedff JMP 0x40265e */
}
void fn_00acee04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee04u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00acee04 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acee07u, 5u, 0xff933806e8ull, 0x0ull);
    {   /* 00acee07 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacee0cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acee0cu);
    s3_instruction(c, 0x00acee0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acee0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acee0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acee0d RET */
}
void fn_00acee18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acee18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acee1bu, 5u, 0xff945749e9ull, 0x0ull);
    c->eip = 0xacee1bu; recomp_jump(c, 0x414569u); return;  /* 00acee1b JMP 0x414569 */
}
void fn_00acee20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee20u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acee20 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acee23u, 5u, 0xff959670e9ull, 0x0ull);
    c->eip = 0xacee23u; recomp_jump(c, 0x428498u); return;  /* 00acee23 JMP 0x428498 */
}
void fn_00acee28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee28u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00acee28 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00acee2eu, 5u, 0xff934af0e9ull, 0x0ull);
    c->eip = 0xacee2eu; recomp_jump(c, 0x403923u); return;  /* 00acee2e JMP 0x403923 */
}
void fn_00acee33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee33u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00acee33 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00acee39u, 5u, 0xff934ae5e9ull, 0x0ull);
    c->eip = 0xacee39u; recomp_jump(c, 0x403923u); return;  /* 00acee39 JMP 0x403923 */
}
void fn_00acee3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee3eu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00acee3e MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acee41u, 5u, 0xff93454ee9ull, 0x0ull);
    c->eip = 0xacee41u; recomp_jump(c, 0x403394u); return;  /* 00acee41 JMP 0x403394 */
}
void fn_00acee46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee46u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00acee46 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00acee4cu, 5u, 0xff934ad2e9ull, 0x0ull);
    c->eip = 0xacee4cu; recomp_jump(c, 0x403923u); return;  /* 00acee4c JMP 0x403923 */
}
void fn_00acee51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee51u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acee51 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acee54u, 5u, 0xff945710e9ull, 0x0ull);
    c->eip = 0xacee54u; recomp_jump(c, 0x414569u); return;  /* 00acee54 JMP 0x414569 */
}
void fn_00acee59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee59u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00acee59 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00acee5fu, 5u, 0xff934abfe9ull, 0x0ull);
    c->eip = 0xacee5fu; recomp_jump(c, 0x403923u); return;  /* 00acee5f JMP 0x403923 */
}
void fn_00acee64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee64u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00acee64 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00acee6au, 5u, 0xff934ab4e9ull, 0x0ull);
    c->eip = 0xacee6au; recomp_jump(c, 0x403923u); return;  /* 00acee6a JMP 0x403923 */
}
void fn_00acee6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee6fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00acee6f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acee72u, 5u, 0xff93451de9ull, 0x0ull);
    c->eip = 0xacee72u; recomp_jump(c, 0x403394u); return;  /* 00acee72 JMP 0x403394 */
}
void fn_00acee77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee77u, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00acee77 LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00acee7du, 5u, 0xff934aa1e9ull, 0x0ull);
    c->eip = 0xacee7du; recomp_jump(c, 0x403923u); return;  /* 00acee7d JMP 0x403923 */
}
void fn_00acee82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee82u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acee82 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acee85u, 5u, 0xff9456dfe9ull, 0x0ull);
    c->eip = 0xacee85u; recomp_jump(c, 0x414569u); return;  /* 00acee85 JMP 0x414569 */
}
void fn_00acee8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee8au, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00acee8a LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00acee90u, 5u, 0xff934a8ee9ull, 0x0ull);
    c->eip = 0xacee90u; recomp_jump(c, 0x403923u); return;  /* 00acee90 JMP 0x403923 */
}
void fn_00acee95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acee95u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00acee95 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00acee9bu, 5u, 0xff934a83e9ull, 0x0ull);
    c->eip = 0xacee9bu; recomp_jump(c, 0x403923u); return;  /* 00acee9b JMP 0x403923 */
}
void fn_00aceea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceea0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aceea0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aceea3u, 5u, 0xff9344ece9ull, 0x0ull);
    c->eip = 0xaceea3u; recomp_jump(c, 0x403394u); return;  /* 00aceea3 JMP 0x403394 */
}
void fn_00aceea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceea8u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00aceea8 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00aceeaeu, 5u, 0xff934a70e9ull, 0x0ull);
    c->eip = 0xaceeaeu; recomp_jump(c, 0x403923u); return;  /* 00aceeae JMP 0x403923 */
}
void fn_00aceeb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceeb3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aceeb3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aceeb6u, 5u, 0xff9456aee9ull, 0x0ull);
    c->eip = 0xaceeb6u; recomp_jump(c, 0x414569u); return;  /* 00aceeb6 JMP 0x414569 */
}
void fn_00aceebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceebbu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00aceebb LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00aceec1u, 5u, 0xff934a5de9ull, 0x0ull);
    c->eip = 0xaceec1u; recomp_jump(c, 0x403923u); return;  /* 00aceec1 JMP 0x403923 */
}
void fn_00aceec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceec6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aceec6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aceec9u, 5u, 0xff937411e9ull, 0x0ull);
    c->eip = 0xaceec9u; recomp_jump(c, 0x4062dfu); return;  /* 00aceec9 JMP 0x4062df */
}
void fn_00aceece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceeceu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00aceece LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00aceed4u, 5u, 0xff934a4ae9ull, 0x0ull);
    c->eip = 0xaceed4u; recomp_jump(c, 0x403923u); return;  /* 00aceed4 JMP 0x403923 */
}
void fn_00aceed9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceed9u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00aceed9 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00aceedfu, 5u, 0xff934a3fe9ull, 0x0ull);
    c->eip = 0xaceedfu; recomp_jump(c, 0x403923u); return;  /* 00aceedf JMP 0x403923 */
}
void fn_00aceee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceee4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aceee4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aceee7u, 5u, 0xff9344a8e9ull, 0x0ull);
    c->eip = 0xaceee7u; recomp_jump(c, 0x403394u); return;  /* 00aceee7 JMP 0x403394 */
}
void fn_00aceeec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceeecu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00aceeec LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00aceef2u, 5u, 0xff934a2ce9ull, 0x0ull);
    c->eip = 0xaceef2u; recomp_jump(c, 0x403923u); return;  /* 00aceef2 JMP 0x403923 */
}
void fn_00aceef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceef7u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00aceef7 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00aceefdu, 5u, 0xff934a21e9ull, 0x0ull);
    c->eip = 0xaceefdu; recomp_jump(c, 0x403923u); return;  /* 00aceefd JMP 0x403923 */
}
void fn_00acef02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef02u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acef02 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acef05u, 5u, 0xff93448ae9ull, 0x0ull);
    c->eip = 0xacef05u; recomp_jump(c, 0x403394u); return;  /* 00acef05 JMP 0x403394 */
}
void fn_00acef0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef0au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acef0a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acef0du, 5u, 0xff9373cde9ull, 0x0ull);
    c->eip = 0xacef0du; recomp_jump(c, 0x4062dfu); return;  /* 00acef0d JMP 0x4062df */
}
void fn_00acef12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef12u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acef12 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acef15u, 5u, 0xff9373c5e9ull, 0x0ull);
    c->eip = 0xacef15u; recomp_jump(c, 0x4062dfu); return;  /* 00acef15 JMP 0x4062df */
}
void fn_00acef1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef1au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00acef1a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00acef20u, 5u, 0xff9349fee9ull, 0x0ull);
    c->eip = 0xacef20u; recomp_jump(c, 0x403923u); return;  /* 00acef20 JMP 0x403923 */
}
void fn_00acef25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef25u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acef25 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acef28u, 5u, 0xff934467e9ull, 0x0ull);
    c->eip = 0xacef28u; recomp_jump(c, 0x403394u); return;  /* 00acef28 JMP 0x403394 */
}
void fn_00acef2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef2du, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00acef2d LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00acef33u, 5u, 0xff9349ebe9ull, 0x0ull);
    c->eip = 0xacef33u; recomp_jump(c, 0x403923u); return;  /* 00acef33 JMP 0x403923 */
}
void fn_00acef38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef38u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00acef38 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00acef3eu, 5u, 0xff9349e0e9ull, 0x0ull);
    c->eip = 0xacef3eu; recomp_jump(c, 0x403923u); return;  /* 00acef3e JMP 0x403923 */
}
void fn_00acef43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acef43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acef46u, 5u, 0xff934449e9ull, 0x0ull);
    c->eip = 0xacef46u; recomp_jump(c, 0x403394u); return;  /* 00acef46 JMP 0x403394 */
}
void fn_00acef4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef4bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acef4b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acef4eu, 5u, 0xff959545e9ull, 0x0ull);
    c->eip = 0xacef4eu; recomp_jump(c, 0x428498u); return;  /* 00acef4e JMP 0x428498 */
}
void fn_00acef53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef53u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00acef53 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00acef59u, 5u, 0xff9349c5e9ull, 0x0ull);
    c->eip = 0xacef59u; recomp_jump(c, 0x403923u); return;  /* 00acef59 JMP 0x403923 */
}
void fn_00acef5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef5eu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00acef5e LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00acef64u, 5u, 0xff9349bae9ull, 0x0ull);
    c->eip = 0xacef64u; recomp_jump(c, 0x403923u); return;  /* 00acef64 JMP 0x403923 */
}
void fn_00acef69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef69u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acef69 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acef6cu, 5u, 0xff934423e9ull, 0x0ull);
    c->eip = 0xacef6cu; recomp_jump(c, 0x403394u); return;  /* 00acef6c JMP 0x403394 */
}
void fn_00acef71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef71u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acef71 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acef74u, 5u, 0xff95951fe9ull, 0x0ull);
    c->eip = 0xacef74u; recomp_jump(c, 0x428498u); return;  /* 00acef74 JMP 0x428498 */
}
void fn_00acef79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef79u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acef79 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acef7cu, 5u, 0xff9455e8e9ull, 0x0ull);
    c->eip = 0xacef7cu; recomp_jump(c, 0x414569u); return;  /* 00acef7c JMP 0x414569 */
}
void fn_00acef81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef81u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00acef81 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00acef87u, 5u, 0xff934997e9ull, 0x0ull);
    c->eip = 0xacef87u; recomp_jump(c, 0x403923u); return;  /* 00acef87 JMP 0x403923 */
}
void fn_00acef8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acef8cu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00acef8c LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00acef92u, 5u, 0xff93498ce9ull, 0x0ull);
    c->eip = 0xacef92u; recomp_jump(c, 0x403923u); return;  /* 00acef92 JMP 0x403923 */
}
void fn_00acefa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefa4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acefa4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acefa7u, 5u, 0xff9455bde9ull, 0x0ull);
    c->eip = 0xacefa7u; recomp_jump(c, 0x414569u); return;  /* 00acefa7 JMP 0x414569 */
}
void fn_00acefac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acefac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acefafu, 5u, 0xff9455b5e9ull, 0x0ull);
    c->eip = 0xacefafu; recomp_jump(c, 0x414569u); return;  /* 00acefaf JMP 0x414569 */
}
void fn_00acefb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acefb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acefb7u, 5u, 0xff937323e9ull, 0x0ull);
    c->eip = 0xacefb7u; recomp_jump(c, 0x4062dfu); return;  /* 00acefb7 JMP 0x4062df */
}
void fn_00acefbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefbcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acefbc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acefbfu, 5u, 0xff93731be9ull, 0x0ull);
    c->eip = 0xacefbfu; recomp_jump(c, 0x4062dfu); return;  /* 00acefbf JMP 0x4062df */
}
void fn_00acefc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acefc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acefc7u, 5u, 0xff937313e9ull, 0x0ull);
    c->eip = 0xacefc7u; recomp_jump(c, 0x4062dfu); return;  /* 00acefc7 JMP 0x4062df */
}
void fn_00acefcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acefcc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acefcfu, 5u, 0xff93730be9ull, 0x0ull);
    c->eip = 0xacefcfu; recomp_jump(c, 0x4062dfu); return;  /* 00acefcf JMP 0x4062df */
}
void fn_00acefd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefd4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acefd4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acefd7u, 5u, 0xff934947e9ull, 0x0ull);
    c->eip = 0xacefd7u; recomp_jump(c, 0x403923u); return;  /* 00acefd7 JMP 0x403923 */
}
void fn_00acefdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefdcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acefdc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acefdfu, 5u, 0xff93493fe9ull, 0x0ull);
    c->eip = 0xacefdfu; recomp_jump(c, 0x403923u); return;  /* 00acefdf JMP 0x403923 */
}
void fn_00acefe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefe4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acefe4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acefe7u, 5u, 0xff9372f3e9ull, 0x0ull);
    c->eip = 0xacefe7u; recomp_jump(c, 0x4062dfu); return;  /* 00acefe7 JMP 0x4062df */
}
void fn_00acefec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acefecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acefec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acefefu, 5u, 0xff9372ebe9ull, 0x0ull);
    c->eip = 0xacefefu; recomp_jump(c, 0x4062dfu); return;  /* 00acefef JMP 0x4062df */
}
void fn_00aceff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceff4u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aceff4 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aceff7u, 5u, 0xff934398e9ull, 0x0ull);
    c->eip = 0xaceff7u; recomp_jump(c, 0x403394u); return;  /* 00aceff7 JMP 0x403394 */
}
void fn_00aceffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceffcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aceffc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acefffu, 5u, 0xff93491fe9ull, 0x0ull);
    c->eip = 0xacefffu; recomp_jump(c, 0x403923u); return;  /* 00acefff JMP 0x403923 */
}
void fn_00acf004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf004u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf004 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf007u, 5u, 0xff934917e9ull, 0x0ull);
    c->eip = 0xacf007u; recomp_jump(c, 0x403923u); return;  /* 00acf007 JMP 0x403923 */
}
void fn_00acf00c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf00cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acf00c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acf00fu, 5u, 0xff9372cbe9ull, 0x0ull);
    c->eip = 0xacf00fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf00f JMP 0x4062df */
}
void fn_00acf014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf014u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acf014 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acf017u, 5u, 0xff934907e9ull, 0x0ull);
    c->eip = 0xacf017u; recomp_jump(c, 0x403923u); return;  /* 00acf017 JMP 0x403923 */
}
void fn_00acf01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf01cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf01c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf01fu, 5u, 0xff9348ffe9ull, 0x0ull);
    c->eip = 0xacf01fu; recomp_jump(c, 0x403923u); return;  /* 00acf01f JMP 0x403923 */
}
void fn_00acf024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf024u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acf024 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf027u, 5u, 0xff9372b3e9ull, 0x0ull);
    c->eip = 0xacf027u; recomp_jump(c, 0x4062dfu); return;  /* 00acf027 JMP 0x4062df */
}
void fn_00acf02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf02cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acf02c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acf02fu, 5u, 0xff9372abe9ull, 0x0ull);
    c->eip = 0xacf02fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf02f JMP 0x4062df */
}
void fn_00acf034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf034u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acf034 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf037u, 5u, 0xff934358e9ull, 0x0ull);
    c->eip = 0xacf037u; recomp_jump(c, 0x403394u); return;  /* 00acf037 JMP 0x403394 */
}
void fn_00acf03c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf03cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf03c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf03fu, 5u, 0xff9348dfe9ull, 0x0ull);
    c->eip = 0xacf03fu; recomp_jump(c, 0x403923u); return;  /* 00acf03f JMP 0x403923 */
}
void fn_00acf044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf044u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf044 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf047u, 5u, 0xff9348d7e9ull, 0x0ull);
    c->eip = 0xacf047u; recomp_jump(c, 0x403923u); return;  /* 00acf047 JMP 0x403923 */
}
void fn_00acf04c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf04cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acf04c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acf04fu, 5u, 0xff93728be9ull, 0x0ull);
    c->eip = 0xacf04fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf04f JMP 0x4062df */
}
void fn_00acf054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf054u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acf054 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acf057u, 5u, 0xff9348c7e9ull, 0x0ull);
    c->eip = 0xacf057u; recomp_jump(c, 0x403923u); return;  /* 00acf057 JMP 0x403923 */
}
void fn_00acf05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf05cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf05c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf05fu, 5u, 0xff9348bfe9ull, 0x0ull);
    c->eip = 0xacf05fu; recomp_jump(c, 0x403923u); return;  /* 00acf05f JMP 0x403923 */
}
void fn_00acf064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf064u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acf064 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf067u, 5u, 0xff937273e9ull, 0x0ull);
    c->eip = 0xacf067u; recomp_jump(c, 0x4062dfu); return;  /* 00acf067 JMP 0x4062df */
}
void fn_00acf06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf06cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acf06c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acf06fu, 5u, 0xff93726be9ull, 0x0ull);
    c->eip = 0xacf06fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf06f JMP 0x4062df */
}
void fn_00acf074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf074u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acf074 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf077u, 5u, 0xff934318e9ull, 0x0ull);
    c->eip = 0xacf077u; recomp_jump(c, 0x403394u); return;  /* 00acf077 JMP 0x403394 */
}
void fn_00acf07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf07cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf07c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf07fu, 5u, 0xff93489fe9ull, 0x0ull);
    c->eip = 0xacf07fu; recomp_jump(c, 0x403923u); return;  /* 00acf07f JMP 0x403923 */
}
void fn_00acf084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf084u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf084 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf087u, 5u, 0xff934897e9ull, 0x0ull);
    c->eip = 0xacf087u; recomp_jump(c, 0x403923u); return;  /* 00acf087 JMP 0x403923 */
}
void fn_00acf08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf08cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acf08c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acf08fu, 5u, 0xff93724be9ull, 0x0ull);
    c->eip = 0xacf08fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf08f JMP 0x4062df */
}
void fn_00acf094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf094u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acf094 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acf097u, 5u, 0xff937243e9ull, 0x0ull);
    c->eip = 0xacf097u; recomp_jump(c, 0x4062dfu); return;  /* 00acf097 JMP 0x4062df */
}
void fn_00acf09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf09cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acf09c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acf09fu, 5u, 0xff93487fe9ull, 0x0ull);
    c->eip = 0xacf09fu; recomp_jump(c, 0x403923u); return;  /* 00acf09f JMP 0x403923 */
}
void fn_00acf0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0a4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf0a4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf0a7u, 5u, 0xff934877e9ull, 0x0ull);
    c->eip = 0xacf0a7u; recomp_jump(c, 0x403923u); return;  /* 00acf0a7 JMP 0x403923 */
}
void fn_00acf0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0acu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acf0ac MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf0afu, 5u, 0xff9342e0e9ull, 0x0ull);
    c->eip = 0xacf0afu; recomp_jump(c, 0x403394u); return;  /* 00acf0af JMP 0x403394 */
}
void fn_00acf0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0b4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf0b4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf0b7u, 5u, 0xff934867e9ull, 0x0ull);
    c->eip = 0xacf0b7u; recomp_jump(c, 0x403923u); return;  /* 00acf0b7 JMP 0x403923 */
}
void fn_00acf0bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0bcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf0bc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf0bfu, 5u, 0xff93485fe9ull, 0x0ull);
    c->eip = 0xacf0bfu; recomp_jump(c, 0x403923u); return;  /* 00acf0bf JMP 0x403923 */
}
void fn_00acf0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0d0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acf0d0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acf0d3u, 5u, 0xff956a65e9ull, 0x0ull);
    c->eip = 0xacf0d3u; recomp_jump(c, 0x425b3du); return;  /* 00acf0d3 JMP 0x425b3d */
}
void fn_00acf0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acf0d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf0dbu, 5u, 0xff93357ee9ull, 0x0ull);
    c->eip = 0xacf0dbu; recomp_jump(c, 0x40265eu); return;  /* 00acf0db JMP 0x40265e */
}
void fn_00acf0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0e0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acf0e0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf0e3u, 5u, 0xff93352ae8ull, 0x0ull);
    {   /* 00acf0e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf0e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf0e8u);
    s3_instruction(c, 0x00acf0e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00acf0e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf0e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf0e9 RET */
}
void fn_00acf0ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0eau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acf0ea LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf0edu, 5u, 0xff93356ce9ull, 0x0ull);
    c->eip = 0xacf0edu; recomp_jump(c, 0x40265eu); return;  /* 00acf0ed JMP 0x40265e */
}
void fn_00acf0f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0f2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acf0f2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf0f5u, 5u, 0xff933518e8ull, 0x0ull);
    {   /* 00acf0f5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf0fau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf0fau);
    s3_instruction(c, 0x00acf0fau, 1u, 0x59ull, 0x0ull);
    {   /* 00acf0fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf0fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf0fb RET */
}
void fn_00acf0fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf0fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acf0fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf0ffu, 5u, 0xff93355ae9ull, 0x0ull);
    c->eip = 0xacf0ffu; recomp_jump(c, 0x40265eu); return;  /* 00acf0ff JMP 0x40265e */
}
void fn_00acf104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf104u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00acf104 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf107u, 5u, 0xff933506e8ull, 0x0ull);
    {   /* 00acf107 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf10cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf10cu);
    s3_instruction(c, 0x00acf10cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acf10c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf10du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf10d RET */
}
void fn_00acf118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf118u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf118 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf11bu, 5u, 0xff945449e9ull, 0x0ull);
    c->eip = 0xacf11bu; recomp_jump(c, 0x414569u); return;  /* 00acf11b JMP 0x414569 */
}
void fn_00acf120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf120u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acf120 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acf123u, 5u, 0xff959370e9ull, 0x0ull);
    c->eip = 0xacf123u; recomp_jump(c, 0x428498u); return;  /* 00acf123 JMP 0x428498 */
}
void fn_00acf128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf128u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acf128 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf12bu, 5u, 0xff9371afe9ull, 0x0ull);
    c->eip = 0xacf12bu; recomp_jump(c, 0x4062dfu); return;  /* 00acf12b JMP 0x4062df */
}
void fn_00acf130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf130u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf130 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf133u, 5u, 0xff9347ebe9ull, 0x0ull);
    c->eip = 0xacf133u; recomp_jump(c, 0x403923u); return;  /* 00acf133 JMP 0x403923 */
}
void fn_00acf138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf138u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf138 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf13bu, 5u, 0xff9347e3e9ull, 0x0ull);
    c->eip = 0xacf13bu; recomp_jump(c, 0x403923u); return;  /* 00acf13b JMP 0x403923 */
}
void fn_00acf140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf140u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acf140 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acf143u, 5u, 0xff93424ce9ull, 0x0ull);
    c->eip = 0xacf143u; recomp_jump(c, 0x403394u); return;  /* 00acf143 JMP 0x403394 */
}
void fn_00acf148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf148u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf148 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf14bu, 5u, 0xff9347d3e9ull, 0x0ull);
    c->eip = 0xacf14bu; recomp_jump(c, 0x403923u); return;  /* 00acf14b JMP 0x403923 */
}
void fn_00acf150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf150u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf150 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf153u, 5u, 0xff9347cbe9ull, 0x0ull);
    c->eip = 0xacf153u; recomp_jump(c, 0x403923u); return;  /* 00acf153 JMP 0x403923 */
}
void fn_00acf158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf158u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acf158 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acf15bu, 5u, 0xff934234e9ull, 0x0ull);
    c->eip = 0xacf15bu; recomp_jump(c, 0x403394u); return;  /* 00acf15b JMP 0x403394 */
}
void fn_00acf160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf160u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acf160 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acf163u, 5u, 0xff937177e9ull, 0x0ull);
    c->eip = 0xacf163u; recomp_jump(c, 0x4062dfu); return;  /* 00acf163 JMP 0x4062df */
}
void fn_00acf168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf168u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acf168 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf16bu, 5u, 0xff93716fe9ull, 0x0ull);
    c->eip = 0xacf16bu; recomp_jump(c, 0x4062dfu); return;  /* 00acf16b JMP 0x4062df */
}
void fn_00acf170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf170u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf170 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf173u, 5u, 0xff9347abe9ull, 0x0ull);
    c->eip = 0xacf173u; recomp_jump(c, 0x403923u); return;  /* 00acf173 JMP 0x403923 */
}
void fn_00acf178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf178u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acf178 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acf17bu, 5u, 0xff934214e9ull, 0x0ull);
    c->eip = 0xacf17bu; recomp_jump(c, 0x403394u); return;  /* 00acf17b JMP 0x403394 */
}
void fn_00acf180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf180u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acf180 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf183u, 5u, 0xff959310e9ull, 0x0ull);
    c->eip = 0xacf183u; recomp_jump(c, 0x428498u); return;  /* 00acf183 JMP 0x428498 */
}
void fn_00acf188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf188u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf188 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf18bu, 5u, 0xff934793e9ull, 0x0ull);
    c->eip = 0xacf18bu; recomp_jump(c, 0x403923u); return;  /* 00acf18b JMP 0x403923 */
}
void fn_00acf190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf190u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf190 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf193u, 5u, 0xff93478be9ull, 0x0ull);
    c->eip = 0xacf193u; recomp_jump(c, 0x403923u); return;  /* 00acf193 JMP 0x403923 */
}
void fn_00acf198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf198u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00acf198 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acf19bu, 5u, 0xff9341f4e9ull, 0x0ull);
    c->eip = 0xacf19bu; recomp_jump(c, 0x403394u); return;  /* 00acf19b JMP 0x403394 */
}
void fn_00acf1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acf1a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf1a3u, 5u, 0xff9592f0e9ull, 0x0ull);
    c->eip = 0xacf1a3u; recomp_jump(c, 0x428498u); return;  /* 00acf1a3 JMP 0x428498 */
}
void fn_00acf1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1a8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf1a8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf1abu, 5u, 0xff934773e9ull, 0x0ull);
    c->eip = 0xacf1abu; recomp_jump(c, 0x403923u); return;  /* 00acf1ab JMP 0x403923 */
}
void fn_00acf1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1b0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf1b0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf1b3u, 5u, 0xff93476be9ull, 0x0ull);
    c->eip = 0xacf1b3u; recomp_jump(c, 0x403923u); return;  /* 00acf1b3 JMP 0x403923 */
}
void fn_00acf1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1b8u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00acf1b8 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acf1bbu, 5u, 0xff9341d4e9ull, 0x0ull);
    c->eip = 0xacf1bbu; recomp_jump(c, 0x403394u); return;  /* 00acf1bb JMP 0x403394 */
}
void fn_00acf1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1c0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acf1c0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf1c3u, 5u, 0xff9592d0e9ull, 0x0ull);
    c->eip = 0xacf1c3u; recomp_jump(c, 0x428498u); return;  /* 00acf1c3 JMP 0x428498 */
}
void fn_00acf1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1c8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acf1c8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acf1cbu, 5u, 0xff93710fe9ull, 0x0ull);
    c->eip = 0xacf1cbu; recomp_jump(c, 0x4062dfu); return;  /* 00acf1cb JMP 0x4062df */
}
void fn_00acf1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1d0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acf1d0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acf1d3u, 5u, 0xff937107e9ull, 0x0ull);
    c->eip = 0xacf1d3u; recomp_jump(c, 0x4062dfu); return;  /* 00acf1d3 JMP 0x4062df */
}
void fn_00acf1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1d8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf1d8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf1dbu, 5u, 0xff934743e9ull, 0x0ull);
    c->eip = 0xacf1dbu; recomp_jump(c, 0x403923u); return;  /* 00acf1db JMP 0x403923 */
}
void fn_00acf1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1e0u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00acf1e0 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acf1e3u, 5u, 0xff9341ace9ull, 0x0ull);
    c->eip = 0xacf1e3u; recomp_jump(c, 0x403394u); return;  /* 00acf1e3 JMP 0x403394 */
}
void fn_00acf1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1e8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acf1e8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acf1ebu, 5u, 0xff9592a8e9ull, 0x0ull);
    c->eip = 0xacf1ebu; recomp_jump(c, 0x428498u); return;  /* 00acf1eb JMP 0x428498 */
}
void fn_00acf1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1f0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf1f0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf1f3u, 5u, 0xff93472be9ull, 0x0ull);
    c->eip = 0xacf1f3u; recomp_jump(c, 0x403923u); return;  /* 00acf1f3 JMP 0x403923 */
}
void fn_00acf1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf1f8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf1f8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf1fbu, 5u, 0xff934723e9ull, 0x0ull);
    c->eip = 0xacf1fbu; recomp_jump(c, 0x403923u); return;  /* 00acf1fb JMP 0x403923 */
}
void fn_00acf200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf200u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00acf200 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acf203u, 5u, 0xff93418ce9ull, 0x0ull);
    c->eip = 0xacf203u; recomp_jump(c, 0x403394u); return;  /* 00acf203 JMP 0x403394 */
}
void fn_00acf208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf208u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acf208 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf20bu, 5u, 0xff959288e9ull, 0x0ull);
    c->eip = 0xacf20bu; recomp_jump(c, 0x428498u); return;  /* 00acf20b JMP 0x428498 */
}
void fn_00acf210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf210u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf210 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf213u, 5u, 0xff93470be9ull, 0x0ull);
    c->eip = 0xacf213u; recomp_jump(c, 0x403923u); return;  /* 00acf213 JMP 0x403923 */
}
void fn_00acf218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf218u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf218 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf21bu, 5u, 0xff934703e9ull, 0x0ull);
    c->eip = 0xacf21bu; recomp_jump(c, 0x403923u); return;  /* 00acf21b JMP 0x403923 */
}
void fn_00acf220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf220u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00acf220 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acf223u, 5u, 0xff93416ce9ull, 0x0ull);
    c->eip = 0xacf223u; recomp_jump(c, 0x403394u); return;  /* 00acf223 JMP 0x403394 */
}
void fn_00acf228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf228u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acf228 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acf22bu, 5u, 0xff959268e9ull, 0x0ull);
    c->eip = 0xacf22bu; recomp_jump(c, 0x428498u); return;  /* 00acf22b JMP 0x428498 */
}
void fn_00acf230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf230u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acf230 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acf233u, 5u, 0xff945331e9ull, 0x0ull);
    c->eip = 0xacf233u; recomp_jump(c, 0x414569u); return;  /* 00acf233 JMP 0x414569 */
}
void fn_00acf238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf238u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf238 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf23bu, 5u, 0xff9346e3e9ull, 0x0ull);
    c->eip = 0xacf23bu; recomp_jump(c, 0x403923u); return;  /* 00acf23b JMP 0x403923 */
}
void fn_00acf240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf240u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf240 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf243u, 5u, 0xff9346dbe9ull, 0x0ull);
    c->eip = 0xacf243u; recomp_jump(c, 0x403923u); return;  /* 00acf243 JMP 0x403923 */
}
void fn_00acf248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf248u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf248 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf24bu, 5u, 0xff9346d3e9ull, 0x0ull);
    c->eip = 0xacf24bu; recomp_jump(c, 0x403923u); return;  /* 00acf24b JMP 0x403923 */
}
void fn_00acf250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf250u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf250 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf253u, 5u, 0xff9346cbe9ull, 0x0ull);
    c->eip = 0xacf253u; recomp_jump(c, 0x403923u); return;  /* 00acf253 JMP 0x403923 */
}
void fn_00acf258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf258u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00acf258 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acf25bu, 5u, 0xff934134e9ull, 0x0ull);
    c->eip = 0xacf25bu; recomp_jump(c, 0x403394u); return;  /* 00acf25b JMP 0x403394 */
}
void fn_00acf260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf260u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acf260 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acf263u, 5u, 0xff9346bbe9ull, 0x0ull);
    c->eip = 0xacf263u; recomp_jump(c, 0x403923u); return;  /* 00acf263 JMP 0x403923 */
}
void fn_00acf268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf268u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acf268 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf26bu, 5u, 0xff9452f9e9ull, 0x0ull);
    c->eip = 0xacf26bu; recomp_jump(c, 0x414569u); return;  /* 00acf26b JMP 0x414569 */
}
void fn_00acf270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf270u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acf270 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acf273u, 5u, 0xff9346abe9ull, 0x0ull);
    c->eip = 0xacf273u; recomp_jump(c, 0x403923u); return;  /* 00acf273 JMP 0x403923 */
}
void fn_00acf278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf278u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acf278 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acf27bu, 5u, 0xff9346a3e9ull, 0x0ull);
    c->eip = 0xacf27bu; recomp_jump(c, 0x403923u); return;  /* 00acf27b JMP 0x403923 */
}
void fn_00acf28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf28cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acf28c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acf28fu, 5u, 0xff9452d5e9ull, 0x0ull);
    c->eip = 0xacf28fu; recomp_jump(c, 0x414569u); return;  /* 00acf28f JMP 0x414569 */
}
void fn_00acf294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf294u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acf294 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acf297u, 5u, 0xff9452cde9ull, 0x0ull);
    c->eip = 0xacf297u; recomp_jump(c, 0x414569u); return;  /* 00acf297 JMP 0x414569 */
}
void fn_00acf29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf29cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acf29c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acf29fu, 5u, 0xff93703be9ull, 0x0ull);
    c->eip = 0xacf29fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf29f JMP 0x4062df */
}
void fn_00acf2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acf2a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acf2a7u, 5u, 0xff937033e9ull, 0x0ull);
    c->eip = 0xacf2a7u; recomp_jump(c, 0x4062dfu); return;  /* 00acf2a7 JMP 0x4062df */
}
void fn_00acf2ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acf2ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf2afu, 5u, 0xff93702be9ull, 0x0ull);
    c->eip = 0xacf2afu; recomp_jump(c, 0x4062dfu); return;  /* 00acf2af JMP 0x4062df */
}
void fn_00acf2b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2b4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acf2b4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf2b7u, 5u, 0xff937023e9ull, 0x0ull);
    c->eip = 0xacf2b7u; recomp_jump(c, 0x4062dfu); return;  /* 00acf2b7 JMP 0x4062df */
}
void fn_00acf2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2bcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf2bc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf2bfu, 5u, 0xff93465fe9ull, 0x0ull);
    c->eip = 0xacf2bfu; recomp_jump(c, 0x403923u); return;  /* 00acf2bf JMP 0x403923 */
}
void fn_00acf2c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2c4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acf2c4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acf2c7u, 5u, 0xff934657e9ull, 0x0ull);
    c->eip = 0xacf2c7u; recomp_jump(c, 0x403923u); return;  /* 00acf2c7 JMP 0x403923 */
}
void fn_00acf2cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2ccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acf2cc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acf2cfu, 5u, 0xff93700be9ull, 0x0ull);
    c->eip = 0xacf2cfu; recomp_jump(c, 0x4062dfu); return;  /* 00acf2cf JMP 0x4062df */
}
void fn_00acf2d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acf2d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acf2d7u, 5u, 0xff937003e9ull, 0x0ull);
    c->eip = 0xacf2d7u; recomp_jump(c, 0x4062dfu); return;  /* 00acf2d7 JMP 0x4062df */
}
void fn_00acf2dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2dcu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acf2dc MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf2dfu, 5u, 0xff9340b0e9ull, 0x0ull);
    c->eip = 0xacf2dfu; recomp_jump(c, 0x403394u); return;  /* 00acf2df JMP 0x403394 */
}
void fn_00acf2e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2e4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf2e4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf2e7u, 5u, 0xff934637e9ull, 0x0ull);
    c->eip = 0xacf2e7u; recomp_jump(c, 0x403923u); return;  /* 00acf2e7 JMP 0x403923 */
}
void fn_00acf2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2ecu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf2ec LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf2efu, 5u, 0xff93462fe9ull, 0x0ull);
    c->eip = 0xacf2efu; recomp_jump(c, 0x403923u); return;  /* 00acf2ef JMP 0x403923 */
}
void fn_00acf2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2f4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acf2f4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acf2f7u, 5u, 0xff936fe3e9ull, 0x0ull);
    c->eip = 0xacf2f7u; recomp_jump(c, 0x4062dfu); return;  /* 00acf2f7 JMP 0x4062df */
}
void fn_00acf2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf2fcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acf2fc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acf2ffu, 5u, 0xff93461fe9ull, 0x0ull);
    c->eip = 0xacf2ffu; recomp_jump(c, 0x403923u); return;  /* 00acf2ff JMP 0x403923 */
}
void fn_00acf304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf304u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf304 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf307u, 5u, 0xff934617e9ull, 0x0ull);
    c->eip = 0xacf307u; recomp_jump(c, 0x403923u); return;  /* 00acf307 JMP 0x403923 */
}
void fn_00acf30c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf30cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acf30c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf30fu, 5u, 0xff936fcbe9ull, 0x0ull);
    c->eip = 0xacf30fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf30f JMP 0x4062df */
}
void fn_00acf314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf314u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acf314 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acf317u, 5u, 0xff936fc3e9ull, 0x0ull);
    c->eip = 0xacf317u; recomp_jump(c, 0x4062dfu); return;  /* 00acf317 JMP 0x4062df */
}
void fn_00acf31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf31cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acf31c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf31fu, 5u, 0xff934070e9ull, 0x0ull);
    c->eip = 0xacf31fu; recomp_jump(c, 0x403394u); return;  /* 00acf31f JMP 0x403394 */
}
void fn_00acf324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf324u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf324 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf327u, 5u, 0xff9345f7e9ull, 0x0ull);
    c->eip = 0xacf327u; recomp_jump(c, 0x403923u); return;  /* 00acf327 JMP 0x403923 */
}
void fn_00acf32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf32cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf32c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf32fu, 5u, 0xff9345efe9ull, 0x0ull);
    c->eip = 0xacf32fu; recomp_jump(c, 0x403923u); return;  /* 00acf32f JMP 0x403923 */
}
void fn_00acf334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf334u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acf334 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acf337u, 5u, 0xff936fa3e9ull, 0x0ull);
    c->eip = 0xacf337u; recomp_jump(c, 0x4062dfu); return;  /* 00acf337 JMP 0x4062df */
}
void fn_00acf33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf33cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acf33c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acf33fu, 5u, 0xff9345dfe9ull, 0x0ull);
    c->eip = 0xacf33fu; recomp_jump(c, 0x403923u); return;  /* 00acf33f JMP 0x403923 */
}
void fn_00acf344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf344u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf344 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf347u, 5u, 0xff9345d7e9ull, 0x0ull);
    c->eip = 0xacf347u; recomp_jump(c, 0x403923u); return;  /* 00acf347 JMP 0x403923 */
}
void fn_00acf34c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf34cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acf34c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf34fu, 5u, 0xff936f8be9ull, 0x0ull);
    c->eip = 0xacf34fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf34f JMP 0x4062df */
}
void fn_00acf354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf354u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acf354 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acf357u, 5u, 0xff936f83e9ull, 0x0ull);
    c->eip = 0xacf357u; recomp_jump(c, 0x4062dfu); return;  /* 00acf357 JMP 0x4062df */
}
void fn_00acf35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf35cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acf35c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf35fu, 5u, 0xff934030e9ull, 0x0ull);
    c->eip = 0xacf35fu; recomp_jump(c, 0x403394u); return;  /* 00acf35f JMP 0x403394 */
}
void fn_00acf364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf364u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf364 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf367u, 5u, 0xff9345b7e9ull, 0x0ull);
    c->eip = 0xacf367u; recomp_jump(c, 0x403923u); return;  /* 00acf367 JMP 0x403923 */
}
void fn_00acf36c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf36cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf36c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf36fu, 5u, 0xff9345afe9ull, 0x0ull);
    c->eip = 0xacf36fu; recomp_jump(c, 0x403923u); return;  /* 00acf36f JMP 0x403923 */
}
void fn_00acf374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf374u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acf374 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acf377u, 5u, 0xff936f63e9ull, 0x0ull);
    c->eip = 0xacf377u; recomp_jump(c, 0x4062dfu); return;  /* 00acf377 JMP 0x4062df */
}
void fn_00acf37c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf37cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf37c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf37fu, 5u, 0xff936f5be9ull, 0x0ull);
    c->eip = 0xacf37fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf37f JMP 0x4062df */
}
void fn_00acf384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf384u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acf384 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acf387u, 5u, 0xff934597e9ull, 0x0ull);
    c->eip = 0xacf387u; recomp_jump(c, 0x403923u); return;  /* 00acf387 JMP 0x403923 */
}
void fn_00acf38c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf38cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf38c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf38fu, 5u, 0xff93458fe9ull, 0x0ull);
    c->eip = 0xacf38fu; recomp_jump(c, 0x403923u); return;  /* 00acf38f JMP 0x403923 */
}
void fn_00acf394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf394u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acf394 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf397u, 5u, 0xff933ff8e9ull, 0x0ull);
    c->eip = 0xacf397u; recomp_jump(c, 0x403394u); return;  /* 00acf397 JMP 0x403394 */
}
void fn_00acf39c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf39cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf39c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf39fu, 5u, 0xff93457fe9ull, 0x0ull);
    c->eip = 0xacf39fu; recomp_jump(c, 0x403923u); return;  /* 00acf39f JMP 0x403923 */
}
void fn_00acf3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf3a4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf3a4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf3a7u, 5u, 0xff934577e9ull, 0x0ull);
    c->eip = 0xacf3a7u; recomp_jump(c, 0x403923u); return;  /* 00acf3a7 JMP 0x403923 */
}
void fn_00acf3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf3b8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acf3b8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acf3bbu, 5u, 0xff95677de9ull, 0x0ull);
    c->eip = 0xacf3bbu; recomp_jump(c, 0x425b3du); return;  /* 00acf3bb JMP 0x425b3d */
}
void fn_00acf3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf3c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acf3c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf3c3u, 5u, 0xff933296e9ull, 0x0ull);
    c->eip = 0xacf3c3u; recomp_jump(c, 0x40265eu); return;  /* 00acf3c3 JMP 0x40265e */
}
void fn_00acf3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf3c8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00acf3c8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf3cbu, 5u, 0xff933242e8ull, 0x0ull);
    {   /* 00acf3cb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf3d0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf3d0u);
    s3_instruction(c, 0x00acf3d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00acf3d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf3d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf3d1 RET */
}
void fn_00acf3d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf3d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acf3d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf3d5u, 5u, 0xff936f05e9ull, 0x0ull);
    c->eip = 0xacf3d5u; recomp_jump(c, 0x4062dfu); return;  /* 00acf3d5 JMP 0x4062df */
}
void fn_00acf3da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf3dau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf3da LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf3ddu, 5u, 0xff99c656e9ull, 0x0ull);
    c->eip = 0xacf3ddu; recomp_jump(c, 0x46ba38u); return;  /* 00acf3dd JMP 0x46ba38 */
}
void fn_00acf3e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf3e2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00acf3e2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf3e5u, 5u, 0xff933228e8ull, 0x0ull);
    {   /* 00acf3e5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf3eau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf3eau);
    s3_instruction(c, 0x00acf3eau, 1u, 0x59ull, 0x0ull);
    {   /* 00acf3ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf3ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf3eb RET */
}
void fn_00acf3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf3ecu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00acf3ec LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00acf3f2u, 5u, 0xff9a275fe9ull, 0x0ull);
    c->eip = 0xacf3f2u; recomp_jump(c, 0x471b56u); return;  /* 00acf3f2 JMP 0x471b56 */
}
void fn_00acf3f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf3f7u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00acf3f7 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf3fau, 5u, 0xff933213e8ull, 0x0ull);
    {   /* 00acf3fa CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf3ffu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf3ffu);
    s3_instruction(c, 0x00acf3ffu, 1u, 0x59ull, 0x0ull);
    {   /* 00acf3ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf400u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf400 RET */
}
void fn_00acf401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf401u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acf401 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acf404u, 5u, 0xff9451bde9ull, 0x0ull);
    c->eip = 0xacf404u; recomp_jump(c, 0x4145c6u); return;  /* 00acf404 JMP 0x4145c6 */
}
void fn_00acf409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf409u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acf409 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acf40cu, 5u, 0xff934512e9ull, 0x0ull);
    c->eip = 0xacf40cu; recomp_jump(c, 0x403923u); return;  /* 00acf40c JMP 0x403923 */
}
void fn_00acf411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf411u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acf411 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acf414u, 5u, 0xff9451ade9ull, 0x0ull);
    c->eip = 0xacf414u; recomp_jump(c, 0x4145c6u); return;  /* 00acf414 JMP 0x4145c6 */
}
void fn_00acf419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf419u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acf419 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acf41cu, 5u, 0xff9451a5e9ull, 0x0ull);
    c->eip = 0xacf41cu; recomp_jump(c, 0x4145c6u); return;  /* 00acf41c JMP 0x4145c6 */
}
void fn_00acf42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf42cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf42c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf42fu, 5u, 0xff945135e9ull, 0x0ull);
    c->eip = 0xacf42fu; recomp_jump(c, 0x414569u); return;  /* 00acf42f JMP 0x414569 */
}
void fn_00acf434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf434u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acf434 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acf437u, 5u, 0xff9344e7e9ull, 0x0ull);
    c->eip = 0xacf437u; recomp_jump(c, 0x403923u); return;  /* 00acf437 JMP 0x403923 */
}
void fn_00acf43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf43cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf43c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf43fu, 5u, 0xff9344dfe9ull, 0x0ull);
    c->eip = 0xacf43fu; recomp_jump(c, 0x403923u); return;  /* 00acf43f JMP 0x403923 */
}
void fn_00acf444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf444u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acf444 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf447u, 5u, 0xff933f48e9ull, 0x0ull);
    c->eip = 0xacf447u; recomp_jump(c, 0x403394u); return;  /* 00acf447 JMP 0x403394 */
}
void fn_00acf44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf44cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acf44c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acf44fu, 5u, 0xff9344cfe9ull, 0x0ull);
    c->eip = 0xacf44fu; recomp_jump(c, 0x403923u); return;  /* 00acf44f JMP 0x403923 */
}
void fn_00acf454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf454u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acf454 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acf457u, 5u, 0xff94510de9ull, 0x0ull);
    c->eip = 0xacf457u; recomp_jump(c, 0x414569u); return;  /* 00acf457 JMP 0x414569 */
}
void fn_00acf45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf45cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf45c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf45fu, 5u, 0xff9344bfe9ull, 0x0ull);
    c->eip = 0xacf45fu; recomp_jump(c, 0x403923u); return;  /* 00acf45f JMP 0x403923 */
}
void fn_00acf464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf464u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acf464 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acf467u, 5u, 0xff936e73e9ull, 0x0ull);
    c->eip = 0xacf467u; recomp_jump(c, 0x4062dfu); return;  /* 00acf467 JMP 0x4062df */
}
void fn_00acf46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf46cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acf46c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acf46fu, 5u, 0xff936e6be9ull, 0x0ull);
    c->eip = 0xacf46fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf46f JMP 0x4062df */
}
void fn_00acf474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf474u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acf474 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acf477u, 5u, 0xff9344a7e9ull, 0x0ull);
    c->eip = 0xacf477u; recomp_jump(c, 0x403923u); return;  /* 00acf477 JMP 0x403923 */
}
void fn_00acf47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf47cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf47c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf47fu, 5u, 0xff93449fe9ull, 0x0ull);
    c->eip = 0xacf47fu; recomp_jump(c, 0x403923u); return;  /* 00acf47f JMP 0x403923 */
}
void fn_00acf484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf484u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acf484 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acf487u, 5u, 0xff934497e9ull, 0x0ull);
    c->eip = 0xacf487u; recomp_jump(c, 0x403923u); return;  /* 00acf487 JMP 0x403923 */
}
void fn_00acf48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf48cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00acf48c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acf48fu, 5u, 0xff933f00e9ull, 0x0ull);
    c->eip = 0xacf48fu; recomp_jump(c, 0x403394u); return;  /* 00acf48f JMP 0x403394 */
}
void fn_00acf494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf494u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00acf494 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00acf49au, 5u, 0xff934484e9ull, 0x0ull);
    c->eip = 0xacf49au; recomp_jump(c, 0x403923u); return;  /* 00acf49a JMP 0x403923 */
}
void fn_00acf49f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf49fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acf49f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf4a2u, 5u, 0xff9450c2e9ull, 0x0ull);
    c->eip = 0xacf4a2u; recomp_jump(c, 0x414569u); return;  /* 00acf4a2 JMP 0x414569 */
}
void fn_00acf4a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4a7u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acf4a7 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acf4aau, 5u, 0xff934474e9ull, 0x0ull);
    c->eip = 0xacf4aau; recomp_jump(c, 0x403923u); return;  /* 00acf4aa JMP 0x403923 */
}
void fn_00acf4af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4afu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acf4af LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acf4b2u, 5u, 0xff936e28e9ull, 0x0ull);
    c->eip = 0xacf4b2u; recomp_jump(c, 0x4062dfu); return;  /* 00acf4b2 JMP 0x4062df */
}
void fn_00acf4b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4b7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acf4b7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acf4bau, 5u, 0xff936e20e9ull, 0x0ull);
    c->eip = 0xacf4bau; recomp_jump(c, 0x4062dfu); return;  /* 00acf4ba JMP 0x4062df */
}
void fn_00acf4bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4bfu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acf4bf LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acf4c2u, 5u, 0xff93445ce9ull, 0x0ull);
    c->eip = 0xacf4c2u; recomp_jump(c, 0x403923u); return;  /* 00acf4c2 JMP 0x403923 */
}
void fn_00acf4c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4c7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acf4c7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acf4cau, 5u, 0xff934454e9ull, 0x0ull);
    c->eip = 0xacf4cau; recomp_jump(c, 0x403923u); return;  /* 00acf4ca JMP 0x403923 */
}
void fn_00acf4cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4cfu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acf4cf LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acf4d2u, 5u, 0xff93444ce9ull, 0x0ull);
    c->eip = 0xacf4d2u; recomp_jump(c, 0x403923u); return;  /* 00acf4d2 JMP 0x403923 */
}
void fn_00acf4d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4d7u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acf4d7 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acf4dau, 5u, 0xff933eb5e9ull, 0x0ull);
    c->eip = 0xacf4dau; recomp_jump(c, 0x403394u); return;  /* 00acf4da JMP 0x403394 */
}
void fn_00acf4df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4dfu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00acf4df LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00acf4e5u, 5u, 0xff934439e9ull, 0x0ull);
    c->eip = 0xacf4e5u; recomp_jump(c, 0x403923u); return;  /* 00acf4e5 JMP 0x403923 */
}
void fn_00acf4ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4eau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acf4ea LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf4edu, 5u, 0xff945077e9ull, 0x0ull);
    c->eip = 0xacf4edu; recomp_jump(c, 0x414569u); return;  /* 00acf4ed JMP 0x414569 */
}
void fn_00acf4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf4fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf4fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf4ffu, 5u, 0xff936ddbe9ull, 0x0ull);
    c->eip = 0xacf4ffu; recomp_jump(c, 0x4062dfu); return;  /* 00acf4ff JMP 0x4062df */
}
void fn_00acf510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf510u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acf510 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf513u, 5u, 0xff945051e9ull, 0x0ull);
    c->eip = 0xacf513u; recomp_jump(c, 0x414569u); return;  /* 00acf513 JMP 0x414569 */
}
void fn_00acf518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf518u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acf518 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acf51bu, 5u, 0xff936dbfe9ull, 0x0ull);
    c->eip = 0xacf51bu; recomp_jump(c, 0x4062dfu); return;  /* 00acf51b JMP 0x4062df */
}
void fn_00acf520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf520u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acf520 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acf523u, 5u, 0xff936db7e9ull, 0x0ull);
    c->eip = 0xacf523u; recomp_jump(c, 0x4062dfu); return;  /* 00acf523 JMP 0x4062df */
}
void fn_00acf528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf528u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acf528 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acf52bu, 5u, 0xff9343f3e9ull, 0x0ull);
    c->eip = 0xacf52bu; recomp_jump(c, 0x403923u); return;  /* 00acf52b JMP 0x403923 */
}
void fn_00acf530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf530u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acf530 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acf533u, 5u, 0xff9343ebe9ull, 0x0ull);
    c->eip = 0xacf533u; recomp_jump(c, 0x403923u); return;  /* 00acf533 JMP 0x403923 */
}
void fn_00acf538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf538u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00acf538 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acf53bu, 5u, 0xff933e54e9ull, 0x0ull);
    c->eip = 0xacf53bu; recomp_jump(c, 0x403394u); return;  /* 00acf53b JMP 0x403394 */
}
void fn_00acf540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf540u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acf540 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acf543u, 5u, 0xff9343dbe9ull, 0x0ull);
    c->eip = 0xacf543u; recomp_jump(c, 0x403923u); return;  /* 00acf543 JMP 0x403923 */
}
void fn_00acf548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf548u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00acf548 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00acf54bu, 5u, 0xff9343d3e9ull, 0x0ull);
    c->eip = 0xacf54bu; recomp_jump(c, 0x403923u); return;  /* 00acf54b JMP 0x403923 */
}
void fn_00acf550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf550u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00acf550 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00acf556u, 5u, 0xff9343c8e9ull, 0x0ull);
    c->eip = 0xacf556u; recomp_jump(c, 0x403923u); return;  /* 00acf556 JMP 0x403923 */
}
void fn_00acf55b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf55bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf55b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf55eu, 5u, 0xff945063e9ull, 0x0ull);
    c->eip = 0xacf55eu; recomp_jump(c, 0x4145c6u); return;  /* 00acf55e JMP 0x4145c6 */
}
void fn_00acf563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf563u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acf563 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acf566u, 5u, 0xff9343b8e9ull, 0x0ull);
    c->eip = 0xacf566u; recomp_jump(c, 0x403923u); return;  /* 00acf566 JMP 0x403923 */
}
void fn_00acf56b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf56bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acf56b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acf56eu, 5u, 0xff9343b0e9ull, 0x0ull);
    c->eip = 0xacf56eu; recomp_jump(c, 0x403923u); return;  /* 00acf56e JMP 0x403923 */
}
void fn_00acf573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf573u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acf573 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acf579u, 5u, 0xff9343a5e9ull, 0x0ull);
    c->eip = 0xacf579u; recomp_jump(c, 0x403923u); return;  /* 00acf579 JMP 0x403923 */
}
void fn_00acf57e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf57eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acf57e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acf581u, 5u, 0xff93439de9ull, 0x0ull);
    c->eip = 0xacf581u; recomp_jump(c, 0x403923u); return;  /* 00acf581 JMP 0x403923 */
}
void fn_00acf586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf586u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acf586 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acf589u, 5u, 0xff934395e9ull, 0x0ull);
    c->eip = 0xacf589u; recomp_jump(c, 0x403923u); return;  /* 00acf589 JMP 0x403923 */
}
void fn_00acf58e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf58eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acf58e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acf591u, 5u, 0xff945030e9ull, 0x0ull);
    c->eip = 0xacf591u; recomp_jump(c, 0x4145c6u); return;  /* 00acf591 JMP 0x4145c6 */
}
void fn_00acf596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf596u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acf596 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acf599u, 5u, 0xff934385e9ull, 0x0ull);
    c->eip = 0xacf599u; recomp_jump(c, 0x403923u); return;  /* 00acf599 JMP 0x403923 */
}
void fn_00acf59e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf59eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acf59e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acf5a1u, 5u, 0xff93437de9ull, 0x0ull);
    c->eip = 0xacf5a1u; recomp_jump(c, 0x403923u); return;  /* 00acf5a1 JMP 0x403923 */
}
void fn_00acf5a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf5a6u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acf5a6 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acf5a9u, 5u, 0xff934375e9ull, 0x0ull);
    c->eip = 0xacf5a9u; recomp_jump(c, 0x403923u); return;  /* 00acf5a9 JMP 0x403923 */
}
void fn_00acf5ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf5aeu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00acf5ae PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf5b1u, 5u, 0xff93305ce8ull, 0x0ull);
    {   /* 00acf5b1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf5b6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf5b6u);
    s3_instruction(c, 0x00acf5b6u, 1u, 0x59ull, 0x0ull);
    {   /* 00acf5b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf5b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf5b7 RET */
}
void fn_00acf5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf5b8u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00acf5b8 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00acf5bbu, 5u, 0xff93309ee9ull, 0x0ull);
    c->eip = 0xacf5bbu; recomp_jump(c, 0x40265eu); return;  /* 00acf5bb JMP 0x40265e */
}
void fn_00acf5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf5ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acf5cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf5cfu, 5u, 0xff944ff2e9ull, 0x0ull);
    c->eip = 0xacf5cfu; recomp_jump(c, 0x4145c6u); return;  /* 00acf5cf JMP 0x4145c6 */
}
void fn_00acf5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf5d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acf5d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acf5d7u, 5u, 0xff944f61e9ull, 0x0ull);
    c->eip = 0xacf5d7u; recomp_jump(c, 0x41453du); return;  /* 00acf5d7 JMP 0x41453d */
}
void fn_00acf5dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf5dcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00acf5dc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acf5dfu, 5u, 0xff936cfbe9ull, 0x0ull);
    c->eip = 0xacf5dfu; recomp_jump(c, 0x4062dfu); return;  /* 00acf5df JMP 0x4062df */
}
void fn_00acf5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf5e4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acf5e4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acf5e7u, 5u, 0xff936cf3e9ull, 0x0ull);
    c->eip = 0xacf5e7u; recomp_jump(c, 0x4062dfu); return;  /* 00acf5e7 JMP 0x4062df */
}
void fn_00acf5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf5f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf5f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf5fbu, 5u, 0xff936cdfe9ull, 0x0ull);
    c->eip = 0xacf5fbu; recomp_jump(c, 0x4062dfu); return;  /* 00acf5fb JMP 0x4062df */
}
void fn_00acf600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf600u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf600 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf603u, 5u, 0xff936cd7e9ull, 0x0ull);
    c->eip = 0xacf603u; recomp_jump(c, 0x4062dfu); return;  /* 00acf603 JMP 0x4062df */
}
void fn_00acf614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf614u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf614 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf617u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acf617 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00acf61au, 5u, 0xffe5cc53e9ull, 0x0ull);
    c->eip = 0xacf61au; recomp_jump(c, 0x92c272u); return;  /* 00acf61a JMP 0x92c272 */
}
void fn_00acf61f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf61fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf61f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf622u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00acf622 ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00acf628u, 5u, 0xffdedc51e9ull, 0x0ull);
    c->eip = 0xacf628u; recomp_jump(c, 0x8bd27eu); return;  /* 00acf628 JMP 0x8bd27e */
}
void fn_00acf62d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf62du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf62d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf630u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00acf630 ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00acf636u, 5u, 0xff987bd9e9ull, 0x0ull);
    c->eip = 0xacf636u; recomp_jump(c, 0x457214u); return;  /* 00acf636 JMP 0x457214 */
}
void fn_00acf63b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf63bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf63b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf63eu, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00acf63e ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00acf644u, 5u, 0xff958efbe9ull, 0x0ull);
    c->eip = 0xacf644u; recomp_jump(c, 0x428544u); return;  /* 00acf644 JMP 0x428544 */
}
void fn_00acf649(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf649u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf649 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf64cu, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00acf64c ADD ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x00acf652u, 5u, 0xff958f3be9ull, 0x0ull);
    c->eip = 0xacf652u; recomp_jump(c, 0x428592u); return;  /* 00acf652 JMP 0x428592 */
}
void fn_00acf657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf657u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf657 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf65au, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00acf65a ADD ECX,0x5c4 */
        uint32_t a_ = c->r[1], b_ = 0x5c4u;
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
    s3_instruction(c, 0x00acf660u, 5u, 0xff958e95e9ull, 0x0ull);
    c->eip = 0xacf660u; recomp_jump(c, 0x4284fau); return;  /* 00acf660 JMP 0x4284fa */
}
void fn_00acf665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf665u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00acf665 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf66au, 2u, 0x46aull, 0x0ull);
    {   /* 00acf66a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf66cu, 2u, 0x86aull, 0x0ull);
    {   /* 00acf66c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf66eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf66e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf671u, 5u, 0x5cc05ull, 0x0ull);
    {   /* 00acf671 ADD EAX,0x5cc */
        uint32_t a_ = c->r[0], b_ = 0x5ccu;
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
    s3_instruction(c, 0x00acf676u, 1u, 0x50ull, 0x0ull);
    {   /* 00acf676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf677u, 5u, 0xfff91a1ce8ull, 0x0ull);
    {   /* 00acf677 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf67cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acf67cu);
    s3_instruction(c, 0x00acf67cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf67c RET */
}
void fn_00acf67d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf67du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf67d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf680u, 6u, 0x5ecc181ull, 0x0ull);
    {   /* 00acf680 ADD ECX,0x5ec */
        uint32_t a_ = c->r[1], b_ = 0x5ecu;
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
    s3_instruction(c, 0x00acf686u, 5u, 0xff958e6fe9ull, 0x0ull);
    c->eip = 0xacf686u; recomp_jump(c, 0x4284fau); return;  /* 00acf686 JMP 0x4284fa */
}
void fn_00acf68b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf68bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf68b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf68eu, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00acf68e ADD ECX,0x5f4 */
        uint32_t a_ = c->r[1], b_ = 0x5f4u;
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
    s3_instruction(c, 0x00acf694u, 5u, 0xffc99ecbe9ull, 0x0ull);
    c->eip = 0xacf694u; recomp_jump(c, 0x769564u); return;  /* 00acf694 JMP 0x769564 */
}
void fn_00acf699(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf699u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00acf699 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf69eu, 2u, 0x26aull, 0x0ull);
    {   /* 00acf69e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf6a0u, 2u, 0x46aull, 0x0ull);
    {   /* 00acf6a0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf6a2u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf6a2 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf6a5u, 5u, 0x60405ull, 0x0ull);
    {   /* 00acf6a5 ADD EAX,0x604 */
        uint32_t a_ = c->r[0], b_ = 0x604u;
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
    s3_instruction(c, 0x00acf6aau, 1u, 0x50ull, 0x0ull);
    {   /* 00acf6aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf6abu, 5u, 0xfff919e8e8ull, 0x0ull);
    {   /* 00acf6ab CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf6b0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acf6b0u);
    s3_instruction(c, 0x00acf6b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf6b0 RET */
}
void fn_00acf6b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf6b1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf6b1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf6b4u, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00acf6b4 ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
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
    s3_instruction(c, 0x00acf6bau, 5u, 0xff944eaae9ull, 0x0ull);
    c->eip = 0xacf6bau; recomp_jump(c, 0x414569u); return;  /* 00acf6ba JMP 0x414569 */
}
void fn_00acf6bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf6bfu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf6bf MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf6c2u, 6u, 0x610c181ull, 0x0ull);
    {   /* 00acf6c2 ADD ECX,0x610 */
        uint32_t a_ = c->r[1], b_ = 0x610u;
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
    s3_instruction(c, 0x00acf6c8u, 5u, 0xff944e9ce9ull, 0x0ull);
    c->eip = 0xacf6c8u; recomp_jump(c, 0x414569u); return;  /* 00acf6c8 JMP 0x414569 */
}
void fn_00acf6cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf6cdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf6cd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf6d0u, 6u, 0x614c181ull, 0x0ull);
    {   /* 00acf6d0 ADD ECX,0x614 */
        uint32_t a_ = c->r[1], b_ = 0x614u;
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
    s3_instruction(c, 0x00acf6d6u, 5u, 0xff958dbde9ull, 0x0ull);
    c->eip = 0xacf6d6u; recomp_jump(c, 0x428498u); return;  /* 00acf6d6 JMP 0x428498 */
}
void fn_00acf6db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf6dbu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf6db MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf6deu, 6u, 0x618c181ull, 0x0ull);
    {   /* 00acf6de ADD ECX,0x618 */
        uint32_t a_ = c->r[1], b_ = 0x618u;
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
    s3_instruction(c, 0x00acf6e4u, 5u, 0xff958dafe9ull, 0x0ull);
    c->eip = 0xacf6e4u; recomp_jump(c, 0x428498u); return;  /* 00acf6e4 JMP 0x428498 */
}
void fn_00acf6e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf6e9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf6e9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf6ecu, 6u, 0x61cc181ull, 0x0ull);
    {   /* 00acf6ec ADD ECX,0x61c */
        uint32_t a_ = c->r[1], b_ = 0x61cu;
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
    s3_instruction(c, 0x00acf6f2u, 5u, 0xff958da1e9ull, 0x0ull);
    c->eip = 0xacf6f2u; recomp_jump(c, 0x428498u); return;  /* 00acf6f2 JMP 0x428498 */
}
void fn_00acf6f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf6f7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf6f7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf6fau, 6u, 0x620c181ull, 0x0ull);
    {   /* 00acf6fa ADD ECX,0x620 */
        uint32_t a_ = c->r[1], b_ = 0x620u;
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
    s3_instruction(c, 0x00acf700u, 5u, 0xff958d93e9ull, 0x0ull);
    c->eip = 0xacf700u; recomp_jump(c, 0x428498u); return;  /* 00acf700 JMP 0x428498 */
}
void fn_00acf705(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf705u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf705 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf708u, 6u, 0x624c181ull, 0x0ull);
    {   /* 00acf708 ADD ECX,0x624 */
        uint32_t a_ = c->r[1], b_ = 0x624u;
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
    s3_instruction(c, 0x00acf70eu, 5u, 0xff932f1be9ull, 0x0ull);
    c->eip = 0xacf70eu; recomp_jump(c, 0x40262eu); return;  /* 00acf70e JMP 0x40262e */
}
void fn_00acf713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf713u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00acf713 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf718u, 2u, 0x36aull, 0x0ull);
    {   /* 00acf718 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf71au, 2u, 0x46aull, 0x0ull);
    {   /* 00acf71a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf71cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf71c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf71fu, 5u, 0x63005ull, 0x0ull);
    {   /* 00acf71f ADD EAX,0x630 */
        uint32_t a_ = c->r[0], b_ = 0x630u;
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
    s3_instruction(c, 0x00acf724u, 1u, 0x50ull, 0x0ull);
    {   /* 00acf724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf725u, 5u, 0xfff9196ee8ull, 0x0ull);
    {   /* 00acf725 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf72au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acf72au);
    s3_instruction(c, 0x00acf72au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf72a RET */
}
void fn_00acf72b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf72bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf72b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf72eu, 6u, 0x63cc181ull, 0x0ull);
    {   /* 00acf72e ADD ECX,0x63c */
        uint32_t a_ = c->r[1], b_ = 0x63cu;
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
    s3_instruction(c, 0x00acf734u, 5u, 0xff944e8de9ull, 0x0ull);
    c->eip = 0xacf734u; recomp_jump(c, 0x4145c6u); return;  /* 00acf734 JMP 0x4145c6 */
}
void fn_00acf739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf739u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf739 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf73cu, 6u, 0x640c181ull, 0x0ull);
    {   /* 00acf73c ADD ECX,0x640 */
        uint32_t a_ = c->r[1], b_ = 0x640u;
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
    s3_instruction(c, 0x00acf742u, 5u, 0xff944e7fe9ull, 0x0ull);
    c->eip = 0xacf742u; recomp_jump(c, 0x4145c6u); return;  /* 00acf742 JMP 0x4145c6 */
}
void fn_00acf747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf747u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf747 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf74au, 6u, 0x648c181ull, 0x0ull);
    {   /* 00acf74a ADD ECX,0x648 */
        uint32_t a_ = c->r[1], b_ = 0x648u;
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
    s3_instruction(c, 0x00acf750u, 5u, 0xffdedb31e9ull, 0x0ull);
    c->eip = 0xacf750u; recomp_jump(c, 0x8bd286u); return;  /* 00acf750 JMP 0x8bd286 */
}
void fn_00acf755(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf755u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acf755 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acf758u, 5u, 0xff958d3be9ull, 0x0ull);
    c->eip = 0xacf758u; recomp_jump(c, 0x428498u); return;  /* 00acf758 JMP 0x428498 */
}
void fn_00acf75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf75du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acf75d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acf760u, 5u, 0xff958d33e9ull, 0x0ull);
    c->eip = 0xacf760u; recomp_jump(c, 0x428498u); return;  /* 00acf760 JMP 0x428498 */
}
void fn_00acf765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf765u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acf765 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acf768u, 5u, 0xff958d2be9ull, 0x0ull);
    c->eip = 0xacf768u; recomp_jump(c, 0x428498u); return;  /* 00acf768 JMP 0x428498 */
}
void fn_00acf76d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf76du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acf76d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acf770u, 5u, 0xff9341aee9ull, 0x0ull);
    c->eip = 0xacf770u; recomp_jump(c, 0x403923u); return;  /* 00acf770 JMP 0x403923 */
}
void fn_00acf775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf775u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acf775 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acf778u, 5u, 0xff9341a6e9ull, 0x0ull);
    c->eip = 0xacf778u; recomp_jump(c, 0x403923u); return;  /* 00acf778 JMP 0x403923 */
}
void fn_00acf77d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf77du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf77d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf780u, 5u, 0xff933c0fe9ull, 0x0ull);
    c->eip = 0xacf780u; recomp_jump(c, 0x403394u); return;  /* 00acf780 JMP 0x403394 */
}
void fn_00acf785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf785u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acf785 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acf788u, 5u, 0xff934196e9ull, 0x0ull);
    c->eip = 0xacf788u; recomp_jump(c, 0x403923u); return;  /* 00acf788 JMP 0x403923 */
}
void fn_00acf798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf798u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf798 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf79bu, 5u, 0xffe5cad2e9ull, 0x0ull);
    c->eip = 0xacf79bu; recomp_jump(c, 0x92c272u); return;  /* 00acf79b JMP 0x92c272 */
}
void fn_00acf7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf7a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf7a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf7a3u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00acf7a3 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acf7a6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf7a6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf7a9u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00acf7a9 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00acf7aeu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acf7ae NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acf7b0u, 2u, 0xc91bull, 0x0ull);
    {   /* 00acf7b0 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acf7b2u, 2u, 0xc823ull, 0x0ull);
    {   /* 00acf7b2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acf7b4u, 5u, 0xffdedac5e9ull, 0x0ull);
    c->eip = 0xacf7b4u; recomp_jump(c, 0x8bd27eu); return;  /* 00acf7b4 JMP 0x8bd27e */
}
void fn_00acf7b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf7b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf7b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf7bcu, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00acf7bc ADD ECX,0x5a8 */
        uint32_t a_ = c->r[1], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00acf7c2u, 5u, 0xff987a4de9ull, 0x0ull);
    c->eip = 0xacf7c2u; recomp_jump(c, 0x457214u); return;  /* 00acf7c2 JMP 0x457214 */
}
void fn_00acf7c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf7c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf7c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf7cau, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00acf7ca ADD ECX,0x5ac */
        uint32_t a_ = c->r[1], b_ = 0x5acu;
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
    s3_instruction(c, 0x00acf7d0u, 5u, 0xff958d6fe9ull, 0x0ull);
    c->eip = 0xacf7d0u; recomp_jump(c, 0x428544u); return;  /* 00acf7d0 JMP 0x428544 */
}
void fn_00acf7d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf7d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf7d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf7d8u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00acf7d8 ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00acf7deu, 5u, 0xff958dafe9ull, 0x0ull);
    c->eip = 0xacf7deu; recomp_jump(c, 0x428592u); return;  /* 00acf7de JMP 0x428592 */
}
void fn_00acf7e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf7e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf7e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf7e6u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00acf7e6 ADD ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x00acf7ecu, 5u, 0xff958d09e9ull, 0x0ull);
    c->eip = 0xacf7ecu; recomp_jump(c, 0x4284fau); return;  /* 00acf7ec JMP 0x4284fa */
}
void fn_00acf7f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf7f1u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00acf7f1 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf7f6u, 2u, 0x46aull, 0x0ull);
    {   /* 00acf7f6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf7f8u, 2u, 0x86aull, 0x0ull);
    {   /* 00acf7f8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf7fau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf7fa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf7fdu, 5u, 0x5c405ull, 0x0ull);
    {   /* 00acf7fd ADD EAX,0x5c4 */
        uint32_t a_ = c->r[0], b_ = 0x5c4u;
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
    s3_instruction(c, 0x00acf802u, 1u, 0x50ull, 0x0ull);
    {   /* 00acf802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf803u, 5u, 0xfff91890e8ull, 0x0ull);
    {   /* 00acf803 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf808u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acf808u);
    s3_instruction(c, 0x00acf808u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf808 RET */
}
void fn_00acf809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf809u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf809 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf80cu, 6u, 0x5e4c181ull, 0x0ull);
    {   /* 00acf80c ADD ECX,0x5e4 */
        uint32_t a_ = c->r[1], b_ = 0x5e4u;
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
    s3_instruction(c, 0x00acf812u, 5u, 0xff958ce3e9ull, 0x0ull);
    c->eip = 0xacf812u; recomp_jump(c, 0x4284fau); return;  /* 00acf812 JMP 0x4284fa */
}
void fn_00acf817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf817u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf817 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf81au, 6u, 0x5ecc181ull, 0x0ull);
    {   /* 00acf81a ADD ECX,0x5ec */
        uint32_t a_ = c->r[1], b_ = 0x5ecu;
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
    s3_instruction(c, 0x00acf820u, 5u, 0xffc99d3fe9ull, 0x0ull);
    c->eip = 0xacf820u; recomp_jump(c, 0x769564u); return;  /* 00acf820 JMP 0x769564 */
}
void fn_00acf825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf825u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00acf825 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf82au, 2u, 0x26aull, 0x0ull);
    {   /* 00acf82a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf82cu, 2u, 0x46aull, 0x0ull);
    {   /* 00acf82c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf82eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf82e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf831u, 5u, 0x5fc05ull, 0x0ull);
    {   /* 00acf831 ADD EAX,0x5fc */
        uint32_t a_ = c->r[0], b_ = 0x5fcu;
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
    s3_instruction(c, 0x00acf836u, 1u, 0x50ull, 0x0ull);
    {   /* 00acf836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf837u, 5u, 0xfff9185ce8ull, 0x0ull);
    {   /* 00acf837 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf83cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acf83cu);
    s3_instruction(c, 0x00acf83cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf83c RET */
}
void fn_00acf83d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf83du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf83d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf840u, 6u, 0x604c181ull, 0x0ull);
    {   /* 00acf840 ADD ECX,0x604 */
        uint32_t a_ = c->r[1], b_ = 0x604u;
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
    s3_instruction(c, 0x00acf846u, 5u, 0xff944d1ee9ull, 0x0ull);
    c->eip = 0xacf846u; recomp_jump(c, 0x414569u); return;  /* 00acf846 JMP 0x414569 */
}
void fn_00acf84b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf84bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf84b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf84eu, 6u, 0x608c181ull, 0x0ull);
    {   /* 00acf84e ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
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
    s3_instruction(c, 0x00acf854u, 5u, 0xff944d10e9ull, 0x0ull);
    c->eip = 0xacf854u; recomp_jump(c, 0x414569u); return;  /* 00acf854 JMP 0x414569 */
}
void fn_00acf859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf859u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf859 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf85cu, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00acf85c ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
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
    s3_instruction(c, 0x00acf862u, 5u, 0xff958c31e9ull, 0x0ull);
    c->eip = 0xacf862u; recomp_jump(c, 0x428498u); return;  /* 00acf862 JMP 0x428498 */
}
void fn_00acf867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf867u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf867 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf86au, 6u, 0x610c181ull, 0x0ull);
    {   /* 00acf86a ADD ECX,0x610 */
        uint32_t a_ = c->r[1], b_ = 0x610u;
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
    s3_instruction(c, 0x00acf870u, 5u, 0xff958c23e9ull, 0x0ull);
    c->eip = 0xacf870u; recomp_jump(c, 0x428498u); return;  /* 00acf870 JMP 0x428498 */
}
void fn_00acf875(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf875u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf875 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf878u, 6u, 0x614c181ull, 0x0ull);
    {   /* 00acf878 ADD ECX,0x614 */
        uint32_t a_ = c->r[1], b_ = 0x614u;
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
    s3_instruction(c, 0x00acf87eu, 5u, 0xff958c15e9ull, 0x0ull);
    c->eip = 0xacf87eu; recomp_jump(c, 0x428498u); return;  /* 00acf87e JMP 0x428498 */
}
void fn_00acf883(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf883u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf883 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf886u, 6u, 0x618c181ull, 0x0ull);
    {   /* 00acf886 ADD ECX,0x618 */
        uint32_t a_ = c->r[1], b_ = 0x618u;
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
    s3_instruction(c, 0x00acf88cu, 5u, 0xff958c07e9ull, 0x0ull);
    c->eip = 0xacf88cu; recomp_jump(c, 0x428498u); return;  /* 00acf88c JMP 0x428498 */
}
void fn_00acf891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf891u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf891 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf894u, 6u, 0x61cc181ull, 0x0ull);
    {   /* 00acf894 ADD ECX,0x61c */
        uint32_t a_ = c->r[1], b_ = 0x61cu;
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
    s3_instruction(c, 0x00acf89au, 5u, 0xff932d8fe9ull, 0x0ull);
    c->eip = 0xacf89au; recomp_jump(c, 0x40262eu); return;  /* 00acf89a JMP 0x40262e */
}
void fn_00acf89f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf89fu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00acf89f PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf8a4u, 2u, 0x36aull, 0x0ull);
    {   /* 00acf8a4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf8a6u, 2u, 0x46aull, 0x0ull);
    {   /* 00acf8a6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf8a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf8a8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf8abu, 5u, 0x62805ull, 0x0ull);
    {   /* 00acf8ab ADD EAX,0x628 */
        uint32_t a_ = c->r[0], b_ = 0x628u;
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
    s3_instruction(c, 0x00acf8b0u, 1u, 0x50ull, 0x0ull);
    {   /* 00acf8b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf8b1u, 5u, 0xfff917e2e8ull, 0x0ull);
    {   /* 00acf8b1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf8b6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acf8b6u);
    s3_instruction(c, 0x00acf8b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf8b6 RET */
}
void fn_00acf8b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf8b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf8b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf8bau, 6u, 0x634c181ull, 0x0ull);
    {   /* 00acf8ba ADD ECX,0x634 */
        uint32_t a_ = c->r[1], b_ = 0x634u;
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
    s3_instruction(c, 0x00acf8c0u, 5u, 0xff944d01e9ull, 0x0ull);
    c->eip = 0xacf8c0u; recomp_jump(c, 0x4145c6u); return;  /* 00acf8c0 JMP 0x4145c6 */
}
void fn_00acf8c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf8c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acf8c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf8c8u, 6u, 0x638c181ull, 0x0ull);
    {   /* 00acf8c8 ADD ECX,0x638 */
        uint32_t a_ = c->r[1], b_ = 0x638u;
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
    s3_instruction(c, 0x00acf8ceu, 5u, 0xff944cf3e9ull, 0x0ull);
    c->eip = 0xacf8ceu; recomp_jump(c, 0x4145c6u); return;  /* 00acf8ce JMP 0x4145c6 */
}
void fn_00acf8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf8e0u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00acf8e0 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf8e3u, 5u, 0xff932d2ae8ull, 0x0ull);
    {   /* 00acf8e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf8e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf8e8u);
    s3_instruction(c, 0x00acf8e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00acf8e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf8e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf8e9 RET */
}
void fn_00acf8ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf8eau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acf8ea LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acf8edu, 5u, 0xff934031e9ull, 0x0ull);
    c->eip = 0xacf8edu; recomp_jump(c, 0x403923u); return;  /* 00acf8ed JMP 0x403923 */
}
void fn_00acf8f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf8f2u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf8f2 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf8f5u, 5u, 0xff934029e9ull, 0x0ull);
    c->eip = 0xacf8f5u; recomp_jump(c, 0x403923u); return;  /* 00acf8f5 JMP 0x403923 */
}
void fn_00acf8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf8fau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acf8fa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acf8fdu, 5u, 0xff944cc4e9ull, 0x0ull);
    c->eip = 0xacf8fdu; recomp_jump(c, 0x4145c6u); return;  /* 00acf8fd JMP 0x4145c6 */
}
void fn_00acf902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf902u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acf902 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acf905u, 5u, 0xff944c33e9ull, 0x0ull);
    c->eip = 0xacf905u; recomp_jump(c, 0x41453du); return;  /* 00acf905 JMP 0x41453d */
}
void fn_00acf90a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf90au, 3u, 0x875ffull, 0x0ull);
    {   /* 00acf90a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf90du, 5u, 0xff932d00e8ull, 0x0ull);
    {   /* 00acf90d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf912u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf912u);
    s3_instruction(c, 0x00acf912u, 1u, 0x59ull, 0x0ull);
    {   /* 00acf912 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf913u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf913 RET */
}
void fn_00acf914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf914u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acf914 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf917u, 5u, 0xff932cf6e8ull, 0x0ull);
    {   /* 00acf917 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf91cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf91cu);
    s3_instruction(c, 0x00acf91cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acf91c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf91du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf91d RET */
}
void fn_00acf91e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf91eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acf91e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acf921u, 5u, 0xff956217e9ull, 0x0ull);
    c->eip = 0xacf921u; recomp_jump(c, 0x425b3du); return;  /* 00acf921 JMP 0x425b3d */
}
void fn_00acf926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf926u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf926 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf929u, 5u, 0xff932d30e9ull, 0x0ull);
    c->eip = 0xacf929u; recomp_jump(c, 0x40265eu); return;  /* 00acf929 JMP 0x40265e */
}
void fn_00acf92e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf92eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00acf92e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf931u, 5u, 0xff932cdce8ull, 0x0ull);
    {   /* 00acf931 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf936u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf936u);
    s3_instruction(c, 0x00acf936u, 1u, 0x59ull, 0x0ull);
    {   /* 00acf936 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf937u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf937 RET */
}
void fn_00acf938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf938u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf938 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf93bu, 5u, 0xff932d1ee9ull, 0x0ull);
    c->eip = 0xacf93bu; recomp_jump(c, 0x40265eu); return;  /* 00acf93b JMP 0x40265e */
}
void fn_00acf940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf940u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00acf940 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf943u, 5u, 0xff932ccae8ull, 0x0ull);
    {   /* 00acf943 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf948u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf948u);
    s3_instruction(c, 0x00acf948u, 1u, 0x59ull, 0x0ull);
    {   /* 00acf948 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf949u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf949 RET */
}
void fn_00acf94a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf94au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf94a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf94du, 5u, 0xff932d0ce9ull, 0x0ull);
    c->eip = 0xacf94du; recomp_jump(c, 0x40265eu); return;  /* 00acf94d JMP 0x40265e */
}
void fn_00acf952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf952u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acf952 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acf955u, 5u, 0xff932cb8e8ull, 0x0ull);
    {   /* 00acf955 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacf95au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acf95au);
    s3_instruction(c, 0x00acf95au, 1u, 0x59ull, 0x0ull);
    {   /* 00acf95a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acf95bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acf95b RET */
}
void fn_00acf95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf95cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acf95c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acf95fu, 5u, 0xff93697be9ull, 0x0ull);
    c->eip = 0xacf95fu; recomp_jump(c, 0x4062dfu); return;  /* 00acf95f JMP 0x4062df */
}
void fn_00acf964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf964u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf964 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf967u, 5u, 0xff933fb7e9ull, 0x0ull);
    c->eip = 0xacf967u; recomp_jump(c, 0x403923u); return;  /* 00acf967 JMP 0x403923 */
}
void fn_00acf96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf96cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acf96c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acf96fu, 5u, 0xff933fafe9ull, 0x0ull);
    c->eip = 0xacf96fu; recomp_jump(c, 0x403923u); return;  /* 00acf96f JMP 0x403923 */
}
void fn_00acf974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf974u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf974 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf977u, 5u, 0xff933a18e9ull, 0x0ull);
    c->eip = 0xacf977u; recomp_jump(c, 0x403394u); return;  /* 00acf977 JMP 0x403394 */
}
void fn_00acf97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf97cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf97c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf97fu, 5u, 0xff933f9fe9ull, 0x0ull);
    c->eip = 0xacf97fu; recomp_jump(c, 0x403923u); return;  /* 00acf97f JMP 0x403923 */
}
void fn_00acf984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf984u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf984 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf987u, 5u, 0xff933f97e9ull, 0x0ull);
    c->eip = 0xacf987u; recomp_jump(c, 0x403923u); return;  /* 00acf987 JMP 0x403923 */
}
void fn_00acf98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf98cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acf98c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acf98fu, 5u, 0xff933f8fe9ull, 0x0ull);
    c->eip = 0xacf98fu; recomp_jump(c, 0x403923u); return;  /* 00acf98f JMP 0x403923 */
}
void fn_00acf994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf994u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf994 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf997u, 5u, 0xff9339f8e9ull, 0x0ull);
    c->eip = 0xacf997u; recomp_jump(c, 0x403394u); return;  /* 00acf997 JMP 0x403394 */
}
void fn_00acf99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf99cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf99c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf99fu, 5u, 0xff933f7fe9ull, 0x0ull);
    c->eip = 0xacf99fu; recomp_jump(c, 0x403923u); return;  /* 00acf99f JMP 0x403923 */
}
void fn_00acf9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9a4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf9a4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf9a7u, 5u, 0xff933f77e9ull, 0x0ull);
    c->eip = 0xacf9a7u; recomp_jump(c, 0x403923u); return;  /* 00acf9a7 JMP 0x403923 */
}
void fn_00acf9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9acu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acf9ac LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acf9afu, 5u, 0xff933f6fe9ull, 0x0ull);
    c->eip = 0xacf9afu; recomp_jump(c, 0x403923u); return;  /* 00acf9af JMP 0x403923 */
}
void fn_00acf9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9b4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf9b4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf9b7u, 5u, 0xff9339d8e9ull, 0x0ull);
    c->eip = 0xacf9b7u; recomp_jump(c, 0x403394u); return;  /* 00acf9b7 JMP 0x403394 */
}
void fn_00acf9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9bcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf9bc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf9bfu, 5u, 0xff933f5fe9ull, 0x0ull);
    c->eip = 0xacf9bfu; recomp_jump(c, 0x403923u); return;  /* 00acf9bf JMP 0x403923 */
}
void fn_00acf9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9c4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf9c4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf9c7u, 5u, 0xff933f57e9ull, 0x0ull);
    c->eip = 0xacf9c7u; recomp_jump(c, 0x403923u); return;  /* 00acf9c7 JMP 0x403923 */
}
void fn_00acf9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9ccu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acf9cc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acf9cfu, 5u, 0xff933f4fe9ull, 0x0ull);
    c->eip = 0xacf9cfu; recomp_jump(c, 0x403923u); return;  /* 00acf9cf JMP 0x403923 */
}
void fn_00acf9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9d4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acf9d4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acf9d7u, 5u, 0xff9339b8e9ull, 0x0ull);
    c->eip = 0xacf9d7u; recomp_jump(c, 0x403394u); return;  /* 00acf9d7 JMP 0x403394 */
}
void fn_00acf9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9dcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf9dc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf9dfu, 5u, 0xff933f3fe9ull, 0x0ull);
    c->eip = 0xacf9dfu; recomp_jump(c, 0x403923u); return;  /* 00acf9df JMP 0x403923 */
}
void fn_00acf9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acf9e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acf9e7u, 5u, 0xff932c72e9ull, 0x0ull);
    c->eip = 0xacf9e7u; recomp_jump(c, 0x40265eu); return;  /* 00acf9e7 JMP 0x40265e */
}
void fn_00acf9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acf9ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acf9efu, 5u, 0xff958c2fe9ull, 0x0ull);
    c->eip = 0xacf9efu; recomp_jump(c, 0x428623u); return;  /* 00acf9ef JMP 0x428623 */
}
void fn_00acf9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9f4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acf9f4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acf9f7u, 5u, 0xff933f27e9ull, 0x0ull);
    c->eip = 0xacf9f7u; recomp_jump(c, 0x403923u); return;  /* 00acf9f7 JMP 0x403923 */
}
void fn_00acf9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acf9fcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acf9fc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acf9ffu, 5u, 0xff933f1fe9ull, 0x0ull);
    c->eip = 0xacf9ffu; recomp_jump(c, 0x403923u); return;  /* 00acf9ff JMP 0x403923 */
}
void fn_00acfa04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa04u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acfa04 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acfa07u, 5u, 0xff933988e9ull, 0x0ull);
    c->eip = 0xacfa07u; recomp_jump(c, 0x403394u); return;  /* 00acfa07 JMP 0x403394 */
}
void fn_00acfa0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa0cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00acfa0c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00acfa12u, 5u, 0xff933f0ce9ull, 0x0ull);
    c->eip = 0xacfa12u; recomp_jump(c, 0x403923u); return;  /* 00acfa12 JMP 0x403923 */
}
void fn_00acfa17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa17u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acfa17 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acfa1au, 5u, 0xff932c0fe9ull, 0x0ull);
    c->eip = 0xacfa1au; recomp_jump(c, 0x40262eu); return;  /* 00acfa1a JMP 0x40262e */
}
void fn_00acfa1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa1fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acfa1f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acfa22u, 5u, 0xff944b9fe9ull, 0x0ull);
    c->eip = 0xacfa22u; recomp_jump(c, 0x4145c6u); return;  /* 00acfa22 JMP 0x4145c6 */
}
void fn_00acfa27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa27u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfa27 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfa2au, 5u, 0xff944b97e9ull, 0x0ull);
    c->eip = 0xacfa2au; recomp_jump(c, 0x4145c6u); return;  /* 00acfa2a JMP 0x4145c6 */
}
void fn_00acfa2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa2fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acfa2f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acfa32u, 5u, 0xff933eece9ull, 0x0ull);
    c->eip = 0xacfa32u; recomp_jump(c, 0x403923u); return;  /* 00acfa32 JMP 0x403923 */
}
void fn_00acfa37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa37u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acfa37 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acfa3au, 5u, 0xff933ee4e9ull, 0x0ull);
    c->eip = 0xacfa3au; recomp_jump(c, 0x403923u); return;  /* 00acfa3a JMP 0x403923 */
}
void fn_00acfa3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa3fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acfa3f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acfa42u, 5u, 0xff932c17e9ull, 0x0ull);
    c->eip = 0xacfa42u; recomp_jump(c, 0x40265eu); return;  /* 00acfa42 JMP 0x40265e */
}
void fn_00acfa47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa47u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acfa47 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acfa4au, 5u, 0xff932c0fe9ull, 0x0ull);
    c->eip = 0xacfa4au; recomp_jump(c, 0x40265eu); return;  /* 00acfa4a JMP 0x40265e */
}
void fn_00acfa4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa4fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acfa4f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acfa52u, 5u, 0xff932c07e9ull, 0x0ull);
    c->eip = 0xacfa52u; recomp_jump(c, 0x40265eu); return;  /* 00acfa52 JMP 0x40265e */
}
void fn_00acfa57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa57u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acfa57 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acfa5au, 5u, 0xff932bffe9ull, 0x0ull);
    c->eip = 0xacfa5au; recomp_jump(c, 0x40265eu); return;  /* 00acfa5a JMP 0x40265e */
}
void fn_00acfa5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa5fu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acfa5f MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acfa62u, 5u, 0xff944b5fe9ull, 0x0ull);
    c->eip = 0xacfa62u; recomp_jump(c, 0x4145c6u); return;  /* 00acfa62 JMP 0x4145c6 */
}
void fn_00acfa67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa67u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acfa67 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acfa6au, 5u, 0xff944b57e9ull, 0x0ull);
    c->eip = 0xacfa6au; recomp_jump(c, 0x4145c6u); return;  /* 00acfa6a JMP 0x4145c6 */
}
void fn_00acfa6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa6fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acfa6f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acfa72u, 5u, 0xff944ac6e9ull, 0x0ull);
    c->eip = 0xacfa72u; recomp_jump(c, 0x41453du); return;  /* 00acfa72 JMP 0x41453d */
}
void fn_00acfa77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa77u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acfa77 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acfa7au, 5u, 0xff933ea4e9ull, 0x0ull);
    c->eip = 0xacfa7au; recomp_jump(c, 0x403923u); return;  /* 00acfa7a JMP 0x403923 */
}
void fn_00acfa7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa7fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acfa7f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acfa82u, 5u, 0xff933e9ce9ull, 0x0ull);
    c->eip = 0xacfa82u; recomp_jump(c, 0x403923u); return;  /* 00acfa82 JMP 0x403923 */
}
void fn_00acfa94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfa94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfa97u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acfa97 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00acfa9au, 5u, 0xfff0e999e9ull, 0x0ull);
    c->eip = 0xacfa9au; recomp_jump(c, 0x9de438u); return;  /* 00acfa9a JMP 0x9de438 */
}
void fn_00acfa9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfa9fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfa9f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfaa2u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acfaa2 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acfaa5u, 5u, 0xffded7cce9ull, 0x0ull);
    c->eip = 0xacfaa5u; recomp_jump(c, 0x8bd276u); return;  /* 00acfaa5 JMP 0x8bd276 */
}
void fn_00acfaaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfaaau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfaaa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfaadu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acfaad ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acfab0u, 5u, 0xff958a45e9ull, 0x0ull);
    c->eip = 0xacfab0u; recomp_jump(c, 0x4284fau); return;  /* 00acfab0 JMP 0x4284fa */
}
void fn_00acfab5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfab5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfab5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfab8u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acfab8 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00acfabbu, 5u, 0xff9a3ef5e9ull, 0x0ull);
    c->eip = 0xacfabbu; recomp_jump(c, 0x4739b5u); return;  /* 00acfabb JMP 0x4739b5 */
}
void fn_00acfac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfac0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfac0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfac3u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00acfac3 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00acfac6u, 5u, 0xff9a3e86e9ull, 0x0ull);
    c->eip = 0xacfac6u; recomp_jump(c, 0x473951u); return;  /* 00acfac6 JMP 0x473951 */
}
void fn_00acfacb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfacbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfacb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfaceu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00acface ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00acfad4u, 5u, 0xffe170cae9ull, 0x0ull);
    c->eip = 0xacfad4u; recomp_jump(c, 0x8e6ba3u); return;  /* 00acfad4 JMP 0x8e6ba3 */
}
void fn_00acfae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfae4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfae4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfae7u, 5u, 0xfff0e94ce9ull, 0x0ull);
    c->eip = 0xacfae7u; recomp_jump(c, 0x9de438u); return;  /* 00acfae7 JMP 0x9de438 */
}
void fn_00acfaec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfaecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfaec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfaefu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00acfaef SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acfaf2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfaf2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfaf5u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00acfaf5 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00acfaf8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acfaf8 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acfafau, 2u, 0xc91bull, 0x0ull);
    {   /* 00acfafa SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acfafcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00acfafc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acfafeu, 5u, 0xffded773e9ull, 0x0ull);
    c->eip = 0xacfafeu; recomp_jump(c, 0x8bd276u); return;  /* 00acfafe JMP 0x8bd276 */
}
void fn_00acfb03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfb03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfb06u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00acfb06 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x00acfb09u, 5u, 0xff9589ece9ull, 0x0ull);
    c->eip = 0xacfb09u; recomp_jump(c, 0x4284fau); return;  /* 00acfb09 JMP 0x4284fa */
}
void fn_00acfb0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb0eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfb0e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfb11u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acfb11 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acfb14u, 5u, 0xff9a3e9ce9ull, 0x0ull);
    c->eip = 0xacfb14u; recomp_jump(c, 0x4739b5u); return;  /* 00acfb14 JMP 0x4739b5 */
}
void fn_00acfb19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb19u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfb19 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfb1cu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acfb1c ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00acfb1fu, 5u, 0xff9a3e2de9ull, 0x0ull);
    c->eip = 0xacfb1fu; recomp_jump(c, 0x473951u); return;  /* 00acfb1f JMP 0x473951 */
}
void fn_00acfb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb30u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acfb30 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acfb33u, 5u, 0xff956005e9ull, 0x0ull);
    c->eip = 0xacfb33u; recomp_jump(c, 0x425b3du); return;  /* 00acfb33 JMP 0x425b3d */
}
void fn_00acfb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfb38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfb3bu, 5u, 0xff932b1ee9ull, 0x0ull);
    c->eip = 0xacfb3bu; recomp_jump(c, 0x40265eu); return;  /* 00acfb3b JMP 0x40265e */
}
void fn_00acfb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb40u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfb40 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfb43u, 5u, 0xff932b16e9ull, 0x0ull);
    c->eip = 0xacfb43u; recomp_jump(c, 0x40265eu); return;  /* 00acfb43 JMP 0x40265e */
}
void fn_00acfb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb48u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00acfb48 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acfb4bu, 5u, 0xff932ac2e8ull, 0x0ull);
    {   /* 00acfb4b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacfb50u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acfb50u);
    s3_instruction(c, 0x00acfb50u, 1u, 0x59ull, 0x0ull);
    {   /* 00acfb50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acfb51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acfb51 RET */
}
void fn_00acfb52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb52u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfb52 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfb55u, 5u, 0xff936785e9ull, 0x0ull);
    c->eip = 0xacfb55u; recomp_jump(c, 0x4062dfu); return;  /* 00acfb55 JMP 0x4062df */
}
void fn_00acfb5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb5au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acfb5a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfb5du, 5u, 0xff944a64e9ull, 0x0ull);
    c->eip = 0xacfb5du; recomp_jump(c, 0x4145c6u); return;  /* 00acfb5d JMP 0x4145c6 */
}
void fn_00acfb62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb62u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acfb62 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acfb65u, 5u, 0xff933db9e9ull, 0x0ull);
    c->eip = 0xacfb65u; recomp_jump(c, 0x403923u); return;  /* 00acfb65 JMP 0x403923 */
}
void fn_00acfb6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb6au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acfb6a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acfb6du, 5u, 0xff933db1e9ull, 0x0ull);
    c->eip = 0xacfb6du; recomp_jump(c, 0x403923u); return;  /* 00acfb6d JMP 0x403923 */
}
void fn_00acfb72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb72u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acfb72 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acfb75u, 5u, 0xff9449c3e9ull, 0x0ull);
    c->eip = 0xacfb75u; recomp_jump(c, 0x41453du); return;  /* 00acfb75 JMP 0x41453d */
}
void fn_00acfb7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb7au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acfb7a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acfb7du, 5u, 0xff933da1e9ull, 0x0ull);
    c->eip = 0xacfb7du; recomp_jump(c, 0x403923u); return;  /* 00acfb7d JMP 0x403923 */
}
void fn_00acfb82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb82u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acfb82 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acfb85u, 5u, 0xff933d99e9ull, 0x0ull);
    c->eip = 0xacfb85u; recomp_jump(c, 0x403923u); return;  /* 00acfb85 JMP 0x403923 */
}
void fn_00acfb8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb8au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfb8a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfb8du, 5u, 0xff9449abe9ull, 0x0ull);
    c->eip = 0xacfb8du; recomp_jump(c, 0x41453du); return;  /* 00acfb8d JMP 0x41453d */
}
void fn_00acfb92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb92u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acfb92 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acfb95u, 5u, 0xff9449a3e9ull, 0x0ull);
    c->eip = 0xacfb95u; recomp_jump(c, 0x41453du); return;  /* 00acfb95 JMP 0x41453d */
}
void fn_00acfb9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfb9au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acfb9a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acfb9du, 5u, 0xff94499be9ull, 0x0ull);
    c->eip = 0xacfb9du; recomp_jump(c, 0x41453du); return;  /* 00acfb9d JMP 0x41453d */
}
void fn_00acfba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfba2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acfba2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acfba5u, 5u, 0xff933d79e9ull, 0x0ull);
    c->eip = 0xacfba5u; recomp_jump(c, 0x403923u); return;  /* 00acfba5 JMP 0x403923 */
}
void fn_00acfbaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfbaau, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acfbaa LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acfbadu, 5u, 0xff933d71e9ull, 0x0ull);
    c->eip = 0xacfbadu; recomp_jump(c, 0x403923u); return;  /* 00acfbad JMP 0x403923 */
}
void fn_00acfbb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfbb2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acfbb2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acfbb5u, 5u, 0xff944983e9ull, 0x0ull);
    c->eip = 0xacfbb5u; recomp_jump(c, 0x41453du); return;  /* 00acfbb5 JMP 0x41453d */
}
void fn_00acfbba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfbbau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acfbba LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acfbbdu, 5u, 0xff933d61e9ull, 0x0ull);
    c->eip = 0xacfbbdu; recomp_jump(c, 0x403923u); return;  /* 00acfbbd JMP 0x403923 */
}
void fn_00acfbc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfbc2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acfbc2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acfbc5u, 5u, 0xff933d59e9ull, 0x0ull);
    c->eip = 0xacfbc5u; recomp_jump(c, 0x403923u); return;  /* 00acfbc5 JMP 0x403923 */
}
void fn_00acfbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfbd4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acfbd4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acfbd7u, 5u, 0xff954b28e9ull, 0x0ull);
    c->eip = 0xacfbd7u; recomp_jump(c, 0x424704u); return;  /* 00acfbd7 JMP 0x424704 */
}
void fn_00acfbe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfbe8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acfbe8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acfbebu, 5u, 0xff933d33e9ull, 0x0ull);
    c->eip = 0xacfbebu; recomp_jump(c, 0x403923u); return;  /* 00acfbeb JMP 0x403923 */
}
void fn_00acfbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfbf0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acfbf0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acfbf3u, 5u, 0xff933d2be9ull, 0x0ull);
    c->eip = 0xacfbf3u; recomp_jump(c, 0x403923u); return;  /* 00acfbf3 JMP 0x403923 */
}
void fn_00acfbf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfbf8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acfbf8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acfbfbu, 5u, 0xff9449c6e9ull, 0x0ull);
    c->eip = 0xacfbfbu; recomp_jump(c, 0x4145c6u); return;  /* 00acfbfb JMP 0x4145c6 */
}
void fn_00acfc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acfc00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfc03u, 5u, 0xff944961e9ull, 0x0ull);
    c->eip = 0xacfc03u; recomp_jump(c, 0x414569u); return;  /* 00acfc03 JMP 0x414569 */
}
void fn_00acfc08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc08u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acfc08 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acfc0bu, 5u, 0xff933d13e9ull, 0x0ull);
    c->eip = 0xacfc0bu; recomp_jump(c, 0x403923u); return;  /* 00acfc0b JMP 0x403923 */
}
void fn_00acfc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc10u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acfc10 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acfc13u, 5u, 0xff933d0be9ull, 0x0ull);
    c->eip = 0xacfc13u; recomp_jump(c, 0x403923u); return;  /* 00acfc13 JMP 0x403923 */
}
void fn_00acfc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc18u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acfc18 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acfc1bu, 5u, 0xff933d03e9ull, 0x0ull);
    c->eip = 0xacfc1bu; recomp_jump(c, 0x403923u); return;  /* 00acfc1b JMP 0x403923 */
}
void fn_00acfc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc20u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acfc20 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acfc23u, 5u, 0xff933cfbe9ull, 0x0ull);
    c->eip = 0xacfc23u; recomp_jump(c, 0x403923u); return;  /* 00acfc23 JMP 0x403923 */
}
void fn_00acfc28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc28u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acfc28 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acfc2bu, 5u, 0xff933cf3e9ull, 0x0ull);
    c->eip = 0xacfc2bu; recomp_jump(c, 0x403923u); return;  /* 00acfc2b JMP 0x403923 */
}
void fn_00acfc30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acfc30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acfc33u, 5u, 0xff94498ee9ull, 0x0ull);
    c->eip = 0xacfc33u; recomp_jump(c, 0x4145c6u); return;  /* 00acfc33 JMP 0x4145c6 */
}
void fn_00acfc38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc38u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acfc38 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acfc3bu, 5u, 0xff933ce3e9ull, 0x0ull);
    c->eip = 0xacfc3bu; recomp_jump(c, 0x403923u); return;  /* 00acfc3b JMP 0x403923 */
}
void fn_00acfc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc40u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acfc40 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acfc43u, 5u, 0xff933cdbe9ull, 0x0ull);
    c->eip = 0xacfc43u; recomp_jump(c, 0x403923u); return;  /* 00acfc43 JMP 0x403923 */
}
void fn_00acfc48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc48u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acfc48 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acfc4bu, 5u, 0xff933cd3e9ull, 0x0ull);
    c->eip = 0xacfc4bu; recomp_jump(c, 0x403923u); return;  /* 00acfc4b JMP 0x403923 */
}
void fn_00acfc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc50u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00acfc50 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acfc53u, 5u, 0xff9329bae8ull, 0x0ull);
    {   /* 00acfc53 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacfc58u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acfc58u);
    s3_instruction(c, 0x00acfc58u, 1u, 0x59ull, 0x0ull);
    {   /* 00acfc58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acfc59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acfc59 RET */
}
void fn_00acfc5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc5au, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00acfc5a LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00acfc5du, 5u, 0xff9329fce9ull, 0x0ull);
    c->eip = 0xacfc5du; recomp_jump(c, 0x40265eu); return;  /* 00acfc5d JMP 0x40265e */
}
void fn_00acfc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc6cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfc6c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfc6fu, 5u, 0xff93666be9ull, 0x0ull);
    c->eip = 0xacfc6fu; recomp_jump(c, 0x4062dfu); return;  /* 00acfc6f JMP 0x4062df */
}
void fn_00acfc74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc74u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acfc74 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acfc77u, 5u, 0xff933718e9ull, 0x0ull);
    c->eip = 0xacfc77u; recomp_jump(c, 0x403394u); return;  /* 00acfc77 JMP 0x403394 */
}
void fn_00acfc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc7cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acfc7c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acfc7fu, 5u, 0xff933c9fe9ull, 0x0ull);
    c->eip = 0xacfc7fu; recomp_jump(c, 0x403923u); return;  /* 00acfc7f JMP 0x403923 */
}
void fn_00acfc84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc84u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acfc84 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acfc87u, 5u, 0xff933c97e9ull, 0x0ull);
    c->eip = 0xacfc87u; recomp_jump(c, 0x403923u); return;  /* 00acfc87 JMP 0x403923 */
}
void fn_00acfc8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc8cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00acfc8c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acfc8fu, 5u, 0xff933700e9ull, 0x0ull);
    c->eip = 0xacfc8fu; recomp_jump(c, 0x403394u); return;  /* 00acfc8f JMP 0x403394 */
}
void fn_00acfc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc94u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00acfc94 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acfc97u, 5u, 0xff933c87e9ull, 0x0ull);
    c->eip = 0xacfc97u; recomp_jump(c, 0x403923u); return;  /* 00acfc97 JMP 0x403923 */
}
void fn_00acfc9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfc9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acfc9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfc9fu, 5u, 0xff93298ae9ull, 0x0ull);
    c->eip = 0xacfc9fu; recomp_jump(c, 0x40262eu); return;  /* 00acfc9f JMP 0x40262e */
}
void fn_00acfca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfca4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acfca4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acfca7u, 5u, 0xff933c77e9ull, 0x0ull);
    c->eip = 0xacfca7u; recomp_jump(c, 0x403923u); return;  /* 00acfca7 JMP 0x403923 */
}
void fn_00acfcac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfcacu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acfcac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acfcafu, 5u, 0xff93296de9ull, 0x0ull);
    c->eip = 0xacfcafu; recomp_jump(c, 0x402621u); return;  /* 00acfcaf JMP 0x402621 */
}
void fn_00acfcb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfcb4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acfcb4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acfcb7u, 5u, 0xff932995e9ull, 0x0ull);
    c->eip = 0xacfcb7u; recomp_jump(c, 0x402651u); return;  /* 00acfcb7 JMP 0x402651 */
}
void fn_00acfcbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfcbcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acfcbc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acfcbfu, 5u, 0xff9336d0e9ull, 0x0ull);
    c->eip = 0xacfcbfu; recomp_jump(c, 0x403394u); return;  /* 00acfcbf JMP 0x403394 */
}
void fn_00acfcc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfcc4u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00acfcc4 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acfcc7u, 5u, 0xff9336c8e9ull, 0x0ull);
    c->eip = 0xacfcc7u; recomp_jump(c, 0x403394u); return;  /* 00acfcc7 JMP 0x403394 */
}
void fn_00acfccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfcccu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acfccc LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acfcd2u, 5u, 0xff933c4ce9ull, 0x0ull);
    c->eip = 0xacfcd2u; recomp_jump(c, 0x403923u); return;  /* 00acfcd2 JMP 0x403923 */
}
void fn_00acfce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfce4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acfce4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acfce7u, 5u, 0xff94487de9ull, 0x0ull);
    c->eip = 0xacfce7u; recomp_jump(c, 0x414569u); return;  /* 00acfce7 JMP 0x414569 */
}
void fn_00acfcec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfcecu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acfcec LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acfcefu, 5u, 0xff95892fe9ull, 0x0ull);
    c->eip = 0xacfcefu; recomp_jump(c, 0x428623u); return;  /* 00acfcef JMP 0x428623 */
}
void fn_00acfcf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfcf4u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00acfcf4 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00acfcfau, 5u, 0xff933c24e9ull, 0x0ull);
    c->eip = 0xacfcfau; recomp_jump(c, 0x403923u); return;  /* 00acfcfa JMP 0x403923 */
}
void fn_00acfcff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfcffu, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00acfcff LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00acfd05u, 5u, 0xff933c19e9ull, 0x0ull);
    c->eip = 0xacfd05u; recomp_jump(c, 0x403923u); return;  /* 00acfd05 JMP 0x403923 */
}
void fn_00acfd0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd0au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acfd0a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acfd0du, 5u, 0xff9365cde9ull, 0x0ull);
    c->eip = 0xacfd0du; recomp_jump(c, 0x4062dfu); return;  /* 00acfd0d JMP 0x4062df */
}
void fn_00acfd12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd12u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acfd12 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acfd18u, 5u, 0xff933c06e9ull, 0x0ull);
    c->eip = 0xacfd18u; recomp_jump(c, 0x403923u); return;  /* 00acfd18 JMP 0x403923 */
}
void fn_00acfd1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd1du, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acfd1d LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acfd20u, 5u, 0xff933bfee9ull, 0x0ull);
    c->eip = 0xacfd20u; recomp_jump(c, 0x403923u); return;  /* 00acfd20 JMP 0x403923 */
}
void fn_00acfd25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd25u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acfd25 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acfd28u, 5u, 0xff933667e9ull, 0x0ull);
    c->eip = 0xacfd28u; recomp_jump(c, 0x403394u); return;  /* 00acfd28 JMP 0x403394 */
}
void fn_00acfd2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd2du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00acfd2d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00acfd33u, 5u, 0xff933bebe9ull, 0x0ull);
    c->eip = 0xacfd33u; recomp_jump(c, 0x403923u); return;  /* 00acfd33 JMP 0x403923 */
}
void fn_00acfd38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd38u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00acfd38 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00acfd3eu, 5u, 0xff933be0e9ull, 0x0ull);
    c->eip = 0xacfd3eu; recomp_jump(c, 0x403923u); return;  /* 00acfd3e JMP 0x403923 */
}
void fn_00acfd43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfd43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfd46u, 5u, 0xff933649e9ull, 0x0ull);
    c->eip = 0xacfd46u; recomp_jump(c, 0x403394u); return;  /* 00acfd46 JMP 0x403394 */
}
void fn_00acfd4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd4bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acfd4b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acfd4eu, 5u, 0xff93658ce9ull, 0x0ull);
    c->eip = 0xacfd4eu; recomp_jump(c, 0x4062dfu); return;  /* 00acfd4e JMP 0x4062df */
}
void fn_00acfd53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd53u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00acfd53 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00acfd59u, 5u, 0xff933bc5e9ull, 0x0ull);
    c->eip = 0xacfd59u; recomp_jump(c, 0x403923u); return;  /* 00acfd59 JMP 0x403923 */
}
void fn_00acfd5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd5eu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00acfd5e LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00acfd64u, 5u, 0xff933bbae9ull, 0x0ull);
    c->eip = 0xacfd64u; recomp_jump(c, 0x403923u); return;  /* 00acfd64 JMP 0x403923 */
}
void fn_00acfd69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd69u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfd69 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfd6cu, 5u, 0xff933623e9ull, 0x0ull);
    c->eip = 0xacfd6cu; recomp_jump(c, 0x403394u); return;  /* 00acfd6c JMP 0x403394 */
}
void fn_00acfd71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd71u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00acfd71 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00acfd77u, 5u, 0xff933ba7e9ull, 0x0ull);
    c->eip = 0xacfd77u; recomp_jump(c, 0x403923u); return;  /* 00acfd77 JMP 0x403923 */
}
void fn_00acfd7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd7cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00acfd7c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acfd7fu, 5u, 0xff933b9fe9ull, 0x0ull);
    c->eip = 0xacfd7fu; recomp_jump(c, 0x403923u); return;  /* 00acfd7f JMP 0x403923 */
}
void fn_00acfd84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd84u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acfd84 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acfd87u, 5u, 0xff933608e9ull, 0x0ull);
    c->eip = 0xacfd87u; recomp_jump(c, 0x403394u); return;  /* 00acfd87 JMP 0x403394 */
}
void fn_00acfd8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd8cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acfd8c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acfd8fu, 5u, 0xff9447d5e9ull, 0x0ull);
    c->eip = 0xacfd8fu; recomp_jump(c, 0x414569u); return;  /* 00acfd8f JMP 0x414569 */
}
void fn_00acfd94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd94u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00acfd94 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00acfd9au, 5u, 0xff933b84e9ull, 0x0ull);
    c->eip = 0xacfd9au; recomp_jump(c, 0x403923u); return;  /* 00acfd9a JMP 0x403923 */
}
void fn_00acfd9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfd9fu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00acfd9f LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00acfda5u, 5u, 0xff933b79e9ull, 0x0ull);
    c->eip = 0xacfda5u; recomp_jump(c, 0x403923u); return;  /* 00acfda5 JMP 0x403923 */
}
void fn_00acfdb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfdb4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acfdb4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acfdb7u, 5u, 0xff933b67e9ull, 0x0ull);
    c->eip = 0xacfdb7u; recomp_jump(c, 0x403923u); return;  /* 00acfdb7 JMP 0x403923 */
}
void fn_00acfdbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfdbcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acfdbc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acfdbfu, 5u, 0xff933b5fe9ull, 0x0ull);
    c->eip = 0xacfdbfu; recomp_jump(c, 0x403923u); return;  /* 00acfdbf JMP 0x403923 */
}
void fn_00acfdc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfdc4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acfdc4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acfdc7u, 5u, 0xff9335c8e9ull, 0x0ull);
    c->eip = 0xacfdc7u; recomp_jump(c, 0x403394u); return;  /* 00acfdc7 JMP 0x403394 */
}
void fn_00acfdcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfdccu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00acfdcc LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00acfdd2u, 5u, 0xff933b4ce9ull, 0x0ull);
    c->eip = 0xacfdd2u; recomp_jump(c, 0x403923u); return;  /* 00acfdd2 JMP 0x403923 */
}
void fn_00acfdd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfdd7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acfdd7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acfddau, 5u, 0xff93284fe9ull, 0x0ull);
    c->eip = 0xacfddau; recomp_jump(c, 0x40262eu); return;  /* 00acfdda JMP 0x40262e */
}
void fn_00acfddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfddfu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acfddf LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acfde2u, 5u, 0xff933b3ce9ull, 0x0ull);
    c->eip = 0xacfde2u; recomp_jump(c, 0x403923u); return;  /* 00acfde2 JMP 0x403923 */
}
void fn_00acfde7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfde7u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acfde7 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acfdeau, 5u, 0xff933b34e9ull, 0x0ull);
    c->eip = 0xacfdeau; recomp_jump(c, 0x403923u); return;  /* 00acfdea JMP 0x403923 */
}
void fn_00acfdef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfdefu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acfdef MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acfdf2u, 5u, 0xff93359de9ull, 0x0ull);
    c->eip = 0xacfdf2u; recomp_jump(c, 0x403394u); return;  /* 00acfdf2 JMP 0x403394 */
}
void fn_00acfdf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfdf7u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00acfdf7 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00acfdfdu, 5u, 0xff933b21e9ull, 0x0ull);
    c->eip = 0xacfdfdu; recomp_jump(c, 0x403923u); return;  /* 00acfdfd JMP 0x403923 */
}
void fn_00acfe02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe02u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acfe02 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acfe05u, 5u, 0xff932824e9ull, 0x0ull);
    c->eip = 0xacfe05u; recomp_jump(c, 0x40262eu); return;  /* 00acfe05 JMP 0x40262e */
}
void fn_00acfe0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe0au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acfe0a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfe0du, 5u, 0xff9364cde9ull, 0x0ull);
    c->eip = 0xacfe0du; recomp_jump(c, 0x4062dfu); return;  /* 00acfe0d JMP 0x4062df */
}
void fn_00acfe12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe12u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acfe12 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acfe15u, 5u, 0xff93357ae9ull, 0x0ull);
    c->eip = 0xacfe15u; recomp_jump(c, 0x403394u); return;  /* 00acfe15 JMP 0x403394 */
}
void fn_00acfe1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe1au, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00acfe1a LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00acfe20u, 5u, 0xff933afee9ull, 0x0ull);
    c->eip = 0xacfe20u; recomp_jump(c, 0x403923u); return;  /* 00acfe20 JMP 0x403923 */
}
void fn_00acfe25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe25u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acfe25 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acfe28u, 5u, 0xff933567e9ull, 0x0ull);
    c->eip = 0xacfe28u; recomp_jump(c, 0x403394u); return;  /* 00acfe28 JMP 0x403394 */
}
void fn_00acfe2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe2du, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00acfe2d LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00acfe33u, 5u, 0xff933aebe9ull, 0x0ull);
    c->eip = 0xacfe33u; recomp_jump(c, 0x403923u); return;  /* 00acfe33 JMP 0x403923 */
}
void fn_00acfe38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe38u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acfe38 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acfe3bu, 5u, 0xff944729e9ull, 0x0ull);
    c->eip = 0xacfe3bu; recomp_jump(c, 0x414569u); return;  /* 00acfe3b JMP 0x414569 */
}
void fn_00acfe40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe40u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acfe40 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acfe43u, 5u, 0xff944721e9ull, 0x0ull);
    c->eip = 0xacfe43u; recomp_jump(c, 0x414569u); return;  /* 00acfe43 JMP 0x414569 */
}
void fn_00acfe54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acfe54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfe57u, 5u, 0xff9a399de9ull, 0x0ull);
    c->eip = 0xacfe57u; recomp_jump(c, 0x4737f9u); return;  /* 00acfe57 JMP 0x4737f9 */
}
void fn_00acfe5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe5cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfe5c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfe5fu, 5u, 0xff93647be9ull, 0x0ull);
    c->eip = 0xacfe5fu; recomp_jump(c, 0x4062dfu); return;  /* 00acfe5f JMP 0x4062df */
}
void fn_00acfe64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfe64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfe67u, 5u, 0xff936473e9ull, 0x0ull);
    c->eip = 0xacfe67u; recomp_jump(c, 0x4062dfu); return;  /* 00acfe67 JMP 0x4062df */
}
void fn_00acfe6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe6cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfe6c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfe6fu, 5u, 0xff93646be9ull, 0x0ull);
    c->eip = 0xacfe6fu; recomp_jump(c, 0x4062dfu); return;  /* 00acfe6f JMP 0x4062df */
}
void fn_00acfe74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfe74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfe77u, 5u, 0xff936463e9ull, 0x0ull);
    c->eip = 0xacfe77u; recomp_jump(c, 0x4062dfu); return;  /* 00acfe77 JMP 0x4062df */
}
void fn_00acfe7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfe7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfe7fu, 5u, 0xff93645be9ull, 0x0ull);
    c->eip = 0xacfe7fu; recomp_jump(c, 0x4062dfu); return;  /* 00acfe7f JMP 0x4062df */
}
void fn_00acfe84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe84u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfe84 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfe87u, 5u, 0xff936453e9ull, 0x0ull);
    c->eip = 0xacfe87u; recomp_jump(c, 0x4062dfu); return;  /* 00acfe87 JMP 0x4062df */
}
void fn_00acfe8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe8cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfe8c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfe8fu, 5u, 0xff93644be9ull, 0x0ull);
    c->eip = 0xacfe8fu; recomp_jump(c, 0x4062dfu); return;  /* 00acfe8f JMP 0x4062df */
}
void fn_00acfe94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe94u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfe94 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfe97u, 5u, 0xff936443e9ull, 0x0ull);
    c->eip = 0xacfe97u; recomp_jump(c, 0x4062dfu); return;  /* 00acfe97 JMP 0x4062df */
}
void fn_00acfe9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfe9cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfe9c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfe9fu, 5u, 0xff93643be9ull, 0x0ull);
    c->eip = 0xacfe9fu; recomp_jump(c, 0x4062dfu); return;  /* 00acfe9f JMP 0x4062df */
}
void fn_00acfea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfea4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfea4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfea7u, 5u, 0xff936433e9ull, 0x0ull);
    c->eip = 0xacfea7u; recomp_jump(c, 0x4062dfu); return;  /* 00acfea7 JMP 0x4062df */
}
void fn_00acfeac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfeacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfeac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfeafu, 5u, 0xff93642be9ull, 0x0ull);
    c->eip = 0xacfeafu; recomp_jump(c, 0x4062dfu); return;  /* 00acfeaf JMP 0x4062df */
}
void fn_00acfeb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfeb4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acfeb4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acfeb7u, 5u, 0xff936423e9ull, 0x0ull);
    c->eip = 0xacfeb7u; recomp_jump(c, 0x4062dfu); return;  /* 00acfeb7 JMP 0x4062df */
}
void fn_00acfec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfec8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfec8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfecbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acfecb ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00acfeceu, 5u, 0xffa1db78e9ull, 0x0ull);
    c->eip = 0xacfeceu; recomp_jump(c, 0x4eda4bu); return;  /* 00acfece JMP 0x4eda4b */
}
void fn_00acfed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfed3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfed3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfed6u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00acfed6 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00acfed9u, 5u, 0xff95861ce9ull, 0x0ull);
    c->eip = 0xacfed9u; recomp_jump(c, 0x4284fau); return;  /* 00acfed9 JMP 0x4284fa */
}
void fn_00acfede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfedeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfede MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfee1u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00acfee1 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00acfee7u, 5u, 0xff95860ee9ull, 0x0ull);
    c->eip = 0xacfee7u; recomp_jump(c, 0x4284fau); return;  /* 00acfee7 JMP 0x4284fa */
}
void fn_00acfeec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfeecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfeec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfeefu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00acfeef ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00acfef5u, 5u, 0xff958600e9ull, 0x0ull);
    c->eip = 0xacfef5u; recomp_jump(c, 0x4284fau); return;  /* 00acfef5 JMP 0x4284fa */
}
void fn_00acfefa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfefau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acfefa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acfefdu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00acfefd ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00acff03u, 5u, 0xff9a3a49e9ull, 0x0ull);
    c->eip = 0xacff03u; recomp_jump(c, 0x473951u); return;  /* 00acff03 JMP 0x473951 */
}
void fn_00acff08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acff08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acff0bu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00acff0b ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x00acff11u, 5u, 0xffdf1536e9ull, 0x0ull);
    c->eip = 0xacff11u; recomp_jump(c, 0x8c144cu); return;  /* 00acff11 JMP 0x8c144c */
}
void fn_00acff16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff16u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00acff16 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acff1bu, 5u, 0x9068ull, 0x0ull);
    {   /* 00acff1b PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acff20u, 2u, 0x46aull, 0x0ull);
    {   /* 00acff20 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acff22u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acff22 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acff25u, 5u, 0xb005ull, 0x0ull);
    {   /* 00acff25 ADD EAX,0xb0 */
        uint32_t a_ = c->r[0], b_ = 0xb0u;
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
    s3_instruction(c, 0x00acff2au, 1u, 0x50ull, 0x0ull);
    {   /* 00acff2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acff2bu, 5u, 0xfff91168e8ull, 0x0ull);
    {   /* 00acff2b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacff30u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acff30u);
    s3_instruction(c, 0x00acff30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acff30 RET */
}
void fn_00acff31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff31u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acff31 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acff34u, 6u, 0x2f0c181ull, 0x0ull);
    {   /* 00acff34 ADD ECX,0x2f0 */
        uint32_t a_ = c->r[1], b_ = 0x2f0u;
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
    s3_instruction(c, 0x00acff3au, 5u, 0xff94462ae9ull, 0x0ull);
    c->eip = 0xacff3au; recomp_jump(c, 0x414569u); return;  /* 00acff3a JMP 0x414569 */
}
void fn_00acff4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acff4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acff4fu, 5u, 0xffa1daf7e9ull, 0x0ull);
    c->eip = 0xacff4fu; recomp_jump(c, 0x4eda4bu); return;  /* 00acff4f JMP 0x4eda4b */
}
void fn_00acff54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acff54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acff57u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acff57 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00acff5au, 5u, 0xff95859be9ull, 0x0ull);
    c->eip = 0xacff5au; recomp_jump(c, 0x4284fau); return;  /* 00acff5a JMP 0x4284fa */
}
void fn_00acff5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff5fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acff5f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acff62u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00acff62 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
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
    s3_instruction(c, 0x00acff65u, 5u, 0xff958590e9ull, 0x0ull);
    c->eip = 0xacff65u; recomp_jump(c, 0x4284fau); return;  /* 00acff65 JMP 0x4284fa */
}
void fn_00acff6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff6au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acff6a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acff6du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00acff6d ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00acff73u, 5u, 0xff958582e9ull, 0x0ull);
    c->eip = 0xacff73u; recomp_jump(c, 0x4284fau); return;  /* 00acff73 JMP 0x4284fa */
}
void fn_00acff78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acff78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acff7bu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00acff7b ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00acff81u, 5u, 0xff9a39cbe9ull, 0x0ull);
    c->eip = 0xacff81u; recomp_jump(c, 0x473951u); return;  /* 00acff81 JMP 0x473951 */
}
void fn_00acff86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff86u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acff86 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acff89u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00acff89 ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00acff8fu, 5u, 0xffdf14b8e9ull, 0x0ull);
    c->eip = 0xacff8fu; recomp_jump(c, 0x8c144cu); return;  /* 00acff8f JMP 0x8c144c */
}
void fn_00acff94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acff94u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00acff94 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acff99u, 5u, 0x9068ull, 0x0ull);
    {   /* 00acff99 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acff9eu, 2u, 0x46aull, 0x0ull);
    {   /* 00acff9e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acffa0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acffa0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acffa3u, 5u, 0xa805ull, 0x0ull);
    {   /* 00acffa3 ADD EAX,0xa8 */
        uint32_t a_ = c->r[0], b_ = 0xa8u;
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
    s3_instruction(c, 0x00acffa8u, 1u, 0x50ull, 0x0ull);
    {   /* 00acffa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acffa9u, 5u, 0xfff910eae8ull, 0x0ull);
    {   /* 00acffa9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacffaeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acffaeu);
    s3_instruction(c, 0x00acffaeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acffae RET */
}
void fn_00acffbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acffbcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acffbc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acffbfu, 5u, 0xff955b79e9ull, 0x0ull);
    c->eip = 0xacffbfu; recomp_jump(c, 0x425b3du); return;  /* 00acffbf JMP 0x425b3d */
}
void fn_00acffc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acffc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acffc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acffc7u, 5u, 0xff932692e9ull, 0x0ull);
    c->eip = 0xacffc7u; recomp_jump(c, 0x40265eu); return;  /* 00acffc7 JMP 0x40265e */
}
void fn_00acffcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acffccu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00acffcc PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acffcfu, 5u, 0xff93263ee8ull, 0x0ull);
    {   /* 00acffcf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacffd4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acffd4u);
    s3_instruction(c, 0x00acffd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00acffd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acffd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acffd5 RET */
}
void fn_00acffd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acffd6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acffd6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acffd9u, 5u, 0xff932680e9ull, 0x0ull);
    c->eip = 0xacffd9u; recomp_jump(c, 0x40265eu); return;  /* 00acffd9 JMP 0x40265e */
}
void fn_00acffde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acffdeu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00acffde PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acffe1u, 5u, 0xff93262ce8ull, 0x0ull);
    {   /* 00acffe1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacffe6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acffe6u);
    s3_instruction(c, 0x00acffe6u, 1u, 0x59ull, 0x0ull);
    {   /* 00acffe6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acffe7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acffe7 RET */
}
void fn_00acffe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acffe8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acffe8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acffebu, 5u, 0xff93266ee9ull, 0x0ull);
    c->eip = 0xacffebu; recomp_jump(c, 0x40265eu); return;  /* 00acffeb JMP 0x40265e */
}
void fn_00acfff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfff0u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00acfff0 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acfff3u, 5u, 0xff93261ae8ull, 0x0ull);
    {   /* 00acfff3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacfff8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acfff8u);
    s3_instruction(c, 0x00acfff8u, 1u, 0x59ull, 0x0ull);
    {   /* 00acfff8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acfff9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acfff9 RET */
}
void fn_00acfffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acfffau, 5u, 0x41456968ull, 0x0ull);
    {   /* 00acfffa PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acffffu, 2u, 0x246aull, 0x0ull);
    {   /* 00acffff PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0001u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad0001 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0003u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 00ad0003 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ad0009u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad0009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad000au, 5u, 0xfff91089e8ull, 0x0ull);
    {   /* 00ad000a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad000fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad000fu);
    s3_instruction(c, 0x00ad000fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad000f RET */
}
void fn_00ad0010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0010u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad0010 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad0013u, 5u, 0xff93390be9ull, 0x0ull);
    c->eip = 0xad0013u; recomp_jump(c, 0x403923u); return;  /* 00ad0013 JMP 0x403923 */
}
void fn_00ad0018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0018u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad0018 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad001bu, 5u, 0xff933903e9ull, 0x0ull);
    c->eip = 0xad001bu; recomp_jump(c, 0x403923u); return;  /* 00ad001b JMP 0x403923 */
}
void fn_00ad0020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0020u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad0020 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad0023u, 5u, 0xff93336ce9ull, 0x0ull);
    c->eip = 0xad0023u; recomp_jump(c, 0x403394u); return;  /* 00ad0023 JMP 0x403394 */
}
void fn_00ad0028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0028u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad0028 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad002eu, 5u, 0xff9338f0e9ull, 0x0ull);
    c->eip = 0xad002eu; recomp_jump(c, 0x403923u); return;  /* 00ad002e JMP 0x403923 */
}
void fn_00ad0033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0033u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0033 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0036u, 5u, 0xff9325f3e9ull, 0x0ull);
    c->eip = 0xad0036u; recomp_jump(c, 0x40262eu); return;  /* 00ad0036 JMP 0x40262e */
}
void fn_00ad003b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad003bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad003b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad003eu, 5u, 0xff93261be9ull, 0x0ull);
    c->eip = 0xad003eu; recomp_jump(c, 0x40265eu); return;  /* 00ad003e JMP 0x40265e */
}
void fn_00ad0043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0043u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad0043 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad0046u, 5u, 0xff932613e9ull, 0x0ull);
    c->eip = 0xad0046u; recomp_jump(c, 0x40265eu); return;  /* 00ad0046 JMP 0x40265e */
}
void fn_00ad004b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad004bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad004b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad004eu, 5u, 0xff93260be9ull, 0x0ull);
    c->eip = 0xad004eu; recomp_jump(c, 0x40265eu); return;  /* 00ad004e JMP 0x40265e */
}
void fn_00ad0053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0053u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad0053 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad0056u, 5u, 0xff932603e9ull, 0x0ull);
    c->eip = 0xad0056u; recomp_jump(c, 0x40265eu); return;  /* 00ad0056 JMP 0x40265e */
}
void fn_00ad005b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad005bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad005b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad005eu, 5u, 0xff9325fbe9ull, 0x0ull);
    c->eip = 0xad005eu; recomp_jump(c, 0x40265eu); return;  /* 00ad005e JMP 0x40265e */
}
void fn_00ad0063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0063u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad0063 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0066u, 5u, 0xff933329e9ull, 0x0ull);
    c->eip = 0xad0066u; recomp_jump(c, 0x403394u); return;  /* 00ad0066 JMP 0x403394 */
}
void fn_00ad006b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad006bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad006b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad006eu, 5u, 0xff9338b0e9ull, 0x0ull);
    c->eip = 0xad006eu; recomp_jump(c, 0x403923u); return;  /* 00ad006e JMP 0x403923 */
}
void fn_00ad0073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0073u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad0073 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad0076u, 5u, 0xff9338a8e9ull, 0x0ull);
    c->eip = 0xad0076u; recomp_jump(c, 0x403923u); return;  /* 00ad0076 JMP 0x403923 */
}
void fn_00ad007b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad007bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad007b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad007eu, 5u, 0xff9338a0e9ull, 0x0ull);
    c->eip = 0xad007eu; recomp_jump(c, 0x403923u); return;  /* 00ad007e JMP 0x403923 */
}
void fn_00ad0083(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0083u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad0083 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0086u, 5u, 0xff933309e9ull, 0x0ull);
    c->eip = 0xad0086u; recomp_jump(c, 0x403394u); return;  /* 00ad0086 JMP 0x403394 */
}
void fn_00ad008b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad008bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad008b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad008eu, 5u, 0xff933890e9ull, 0x0ull);
    c->eip = 0xad008eu; recomp_jump(c, 0x403923u); return;  /* 00ad008e JMP 0x403923 */
}
void fn_00ad00a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad00a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad00a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad00a3u, 5u, 0xff9444c1e9ull, 0x0ull);
    c->eip = 0xad00a3u; recomp_jump(c, 0x414569u); return;  /* 00ad00a3 JMP 0x414569 */
}
void fn_00ad00a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad00a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad00a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad00abu, 5u, 0xff933873e9ull, 0x0ull);
    c->eip = 0xad00abu; recomp_jump(c, 0x403923u); return;  /* 00ad00ab JMP 0x403923 */
}
void fn_00ad00b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad00b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad00b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad00b3u, 5u, 0xff93386be9ull, 0x0ull);
    c->eip = 0xad00b3u; recomp_jump(c, 0x403923u); return;  /* 00ad00b3 JMP 0x403923 */
}
void fn_00ad00c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad00c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad00c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad00c7u, 5u, 0xff936213e9ull, 0x0ull);
    c->eip = 0xad00c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad00c7 JMP 0x4062df */
}
void fn_00ad00d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad00d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad00d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad00dbu, 5u, 0xff9361ffe9ull, 0x0ull);
    c->eip = 0xad00dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad00db JMP 0x4062df */
}
void fn_00ad00e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad00e0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ad00e0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad00e3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad00e3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad00e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad00e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad00e8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad00f6; }  /* 00ad00e8 JE 0xad00f6 */
    s3_instruction(c, 0x00ad00eeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad00ee MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad00f1u, 5u, 0xff9361e9e9ull, 0x0ull);
    c->eip = 0xad00f1u; recomp_jump(c, 0x4062dfu); return;  /* 00ad00f1 JMP 0x4062df */
L_00ad00f6: ;
    s3_instruction(c, 0x00ad00f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad00f6 RET */
}
void fn_00ad0104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0104u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad0104 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0107u, 5u, 0xff9361d3e9ull, 0x0ull);
    c->eip = 0xad0107u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0107 JMP 0x4062df */
}
void fn_00ad010c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad010cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad010c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad010fu, 5u, 0xff9361cbe9ull, 0x0ull);
    c->eip = 0xad010fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad010f JMP 0x4062df */
}
void fn_00ad0120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0120u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0120 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0123u, 5u, 0xff9361b7e9ull, 0x0ull);
    c->eip = 0xad0123u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0123 JMP 0x4062df */
}
void fn_00ad0128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0128u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad0128 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad012bu, 5u, 0xff9361afe9ull, 0x0ull);
    c->eip = 0xad012bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad012b JMP 0x4062df */
}
void fn_00ad013c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad013cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad013c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad013fu, 5u, 0xff93251ae9ull, 0x0ull);
    c->eip = 0xad013fu; recomp_jump(c, 0x40265eu); return;  /* 00ad013f JMP 0x40265e */
}
void fn_00ad0144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0144u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad0144 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0147u, 5u, 0xff9559f1e9ull, 0x0ull);
    c->eip = 0xad0147u; recomp_jump(c, 0x425b3du); return;  /* 00ad0147 JMP 0x425b3d */
}
void fn_00ad014c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad014cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad014c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad014fu, 5u, 0xff93250ae9ull, 0x0ull);
    c->eip = 0xad014fu; recomp_jump(c, 0x40265eu); return;  /* 00ad014f JMP 0x40265e */
}
void fn_00ad0154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0154u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad0154 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0157u, 5u, 0xff9324b6e8ull, 0x0ull);
    {   /* 00ad0157 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad015cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad015cu);
    s3_instruction(c, 0x00ad015cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad015c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad015du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad015d RET */
}
void fn_00ad015e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad015eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad015e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0161u, 5u, 0xff944460e9ull, 0x0ull);
    c->eip = 0xad0161u; recomp_jump(c, 0x4145c6u); return;  /* 00ad0161 JMP 0x4145c6 */
}
void fn_00ad0166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0166u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad0166 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad0169u, 5u, 0xff9337b5e9ull, 0x0ull);
    c->eip = 0xad0169u; recomp_jump(c, 0x403923u); return;  /* 00ad0169 JMP 0x403923 */
}
void fn_00ad016e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad016eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad016e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad0171u, 5u, 0xff944450e9ull, 0x0ull);
    c->eip = 0xad0171u; recomp_jump(c, 0x4145c6u); return;  /* 00ad0171 JMP 0x4145c6 */
}
void fn_00ad0176(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0176u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad0176 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0179u, 5u, 0xff944448e9ull, 0x0ull);
    c->eip = 0xad0179u; recomp_jump(c, 0x4145c6u); return;  /* 00ad0179 JMP 0x4145c6 */
}
void fn_00ad0188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0188u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad0188 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad018bu, 5u, 0xff9443d9e9ull, 0x0ull);
    c->eip = 0xad018bu; recomp_jump(c, 0x414569u); return;  /* 00ad018b JMP 0x414569 */
}
void fn_00ad0190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0190u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad0190 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0193u, 5u, 0xff958300e9ull, 0x0ull);
    c->eip = 0xad0193u; recomp_jump(c, 0x428498u); return;  /* 00ad0193 JMP 0x428498 */
}
void fn_00ad0198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0198u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad0198 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad019bu, 5u, 0xff9582f8e9ull, 0x0ull);
    c->eip = 0xad019bu; recomp_jump(c, 0x428498u); return;  /* 00ad019b JMP 0x428498 */
}
void fn_00ad01a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad01a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad01a3u, 5u, 0xff9582f0e9ull, 0x0ull);
    c->eip = 0xad01a3u; recomp_jump(c, 0x428498u); return;  /* 00ad01a3 JMP 0x428498 */
}
void fn_00ad01a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01a8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad01a8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad01abu, 5u, 0xff9582e8e9ull, 0x0ull);
    c->eip = 0xad01abu; recomp_jump(c, 0x428498u); return;  /* 00ad01ab JMP 0x428498 */
}
void fn_00ad01b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad01b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad01b3u, 5u, 0xff9582e0e9ull, 0x0ull);
    c->eip = 0xad01b3u; recomp_jump(c, 0x428498u); return;  /* 00ad01b3 JMP 0x428498 */
}
void fn_00ad01b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad01b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad01bbu, 5u, 0xff93611fe9ull, 0x0ull);
    c->eip = 0xad01bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad01bb JMP 0x4062df */
}
void fn_00ad01c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01c0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad01c0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad01c3u, 5u, 0xff958066e9ull, 0x0ull);
    c->eip = 0xad01c3u; recomp_jump(c, 0x42822eu); return;  /* 00ad01c3 JMP 0x42822e */
}
void fn_00ad01c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01c8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad01c8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad01cbu, 5u, 0xff93610fe9ull, 0x0ull);
    c->eip = 0xad01cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad01cb JMP 0x4062df */
}
void fn_00ad01d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01d0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad01d0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad01d3u, 5u, 0xff93374be9ull, 0x0ull);
    c->eip = 0xad01d3u; recomp_jump(c, 0x403923u); return;  /* 00ad01d3 JMP 0x403923 */
}
void fn_00ad01d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01d8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad01d8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad01dbu, 5u, 0xff933743e9ull, 0x0ull);
    c->eip = 0xad01dbu; recomp_jump(c, 0x403923u); return;  /* 00ad01db JMP 0x403923 */
}
void fn_00ad01e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01e0u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad01e0 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad01e3u, 5u, 0xff9331ace9ull, 0x0ull);
    c->eip = 0xad01e3u; recomp_jump(c, 0x403394u); return;  /* 00ad01e3 JMP 0x403394 */
}
void fn_00ad01e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad01e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad01ebu, 5u, 0xff9360efe9ull, 0x0ull);
    c->eip = 0xad01ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ad01eb JMP 0x4062df */
}
void fn_00ad01f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01f0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad01f0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad01f3u, 5u, 0xff93372be9ull, 0x0ull);
    c->eip = 0xad01f3u; recomp_jump(c, 0x403923u); return;  /* 00ad01f3 JMP 0x403923 */
}
void fn_00ad01f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad01f8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad01f8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad01fbu, 5u, 0xff933723e9ull, 0x0ull);
    c->eip = 0xad01fbu; recomp_jump(c, 0x403923u); return;  /* 00ad01fb JMP 0x403923 */
}
void fn_00ad0200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0200u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad0200 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad0203u, 5u, 0xff93318ce9ull, 0x0ull);
    c->eip = 0xad0203u; recomp_jump(c, 0x403394u); return;  /* 00ad0203 JMP 0x403394 */
}
void fn_00ad0208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0208u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0208 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad020bu, 5u, 0xff933713e9ull, 0x0ull);
    c->eip = 0xad020bu; recomp_jump(c, 0x403923u); return;  /* 00ad020b JMP 0x403923 */
}
void fn_00ad0210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0210u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0210 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0213u, 5u, 0xff93370be9ull, 0x0ull);
    c->eip = 0xad0213u; recomp_jump(c, 0x403923u); return;  /* 00ad0213 JMP 0x403923 */
}
void fn_00ad0218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0218u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad0218 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad021bu, 5u, 0xff933174e9ull, 0x0ull);
    c->eip = 0xad021bu; recomp_jump(c, 0x403394u); return;  /* 00ad021b JMP 0x403394 */
}
void fn_00ad0220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0220u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad0220 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad0223u, 5u, 0xff9360b7e9ull, 0x0ull);
    c->eip = 0xad0223u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0223 JMP 0x4062df */
}
void fn_00ad0228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0228u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad0228 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad022bu, 5u, 0xff9360afe9ull, 0x0ull);
    c->eip = 0xad022bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad022b JMP 0x4062df */
}
void fn_00ad0230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0230u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0230 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad0233u, 5u, 0xff9336ebe9ull, 0x0ull);
    c->eip = 0xad0233u; recomp_jump(c, 0x403923u); return;  /* 00ad0233 JMP 0x403923 */
}
void fn_00ad0238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0238u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0238 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad023bu, 5u, 0xff9336e3e9ull, 0x0ull);
    c->eip = 0xad023bu; recomp_jump(c, 0x403923u); return;  /* 00ad023b JMP 0x403923 */
}
void fn_00ad0240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0240u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad0240 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad0243u, 5u, 0xff93314ce9ull, 0x0ull);
    c->eip = 0xad0243u; recomp_jump(c, 0x403394u); return;  /* 00ad0243 JMP 0x403394 */
}
void fn_00ad0248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0248u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0248 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad024bu, 5u, 0xff93608fe9ull, 0x0ull);
    c->eip = 0xad024bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad024b JMP 0x4062df */
}
void fn_00ad0250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0250u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0250 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad0253u, 5u, 0xff9336cbe9ull, 0x0ull);
    c->eip = 0xad0253u; recomp_jump(c, 0x403923u); return;  /* 00ad0253 JMP 0x403923 */
}
void fn_00ad0258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0258u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0258 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad025bu, 5u, 0xff9336c3e9ull, 0x0ull);
    c->eip = 0xad025bu; recomp_jump(c, 0x403923u); return;  /* 00ad025b JMP 0x403923 */
}
void fn_00ad0260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0260u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad0260 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad0263u, 5u, 0xff93312ce9ull, 0x0ull);
    c->eip = 0xad0263u; recomp_jump(c, 0x403394u); return;  /* 00ad0263 JMP 0x403394 */
}
void fn_00ad0268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0268u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0268 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad026bu, 5u, 0xff93606fe9ull, 0x0ull);
    c->eip = 0xad026bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad026b JMP 0x4062df */
}
void fn_00ad0270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0270u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0270 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad0273u, 5u, 0xff9336abe9ull, 0x0ull);
    c->eip = 0xad0273u; recomp_jump(c, 0x403923u); return;  /* 00ad0273 JMP 0x403923 */
}
void fn_00ad0278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0278u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0278 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad027bu, 5u, 0xff9336a3e9ull, 0x0ull);
    c->eip = 0xad027bu; recomp_jump(c, 0x403923u); return;  /* 00ad027b JMP 0x403923 */
}
void fn_00ad0280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0280u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad0280 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad0283u, 5u, 0xff93310ce9ull, 0x0ull);
    c->eip = 0xad0283u; recomp_jump(c, 0x403394u); return;  /* 00ad0283 JMP 0x403394 */
}
void fn_00ad0288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0288u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad0288 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad028bu, 5u, 0xff93604fe9ull, 0x0ull);
    c->eip = 0xad028bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad028b JMP 0x4062df */
}
void fn_00ad0290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0290u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0290 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad0293u, 5u, 0xff93368be9ull, 0x0ull);
    c->eip = 0xad0293u; recomp_jump(c, 0x403923u); return;  /* 00ad0293 JMP 0x403923 */
}
void fn_00ad0298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0298u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0298 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad029bu, 5u, 0xff933683e9ull, 0x0ull);
    c->eip = 0xad029bu; recomp_jump(c, 0x403923u); return;  /* 00ad029b JMP 0x403923 */
}
void fn_00ad02a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02a0u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad02a0 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad02a3u, 5u, 0xff9330ece9ull, 0x0ull);
    c->eip = 0xad02a3u; recomp_jump(c, 0x403394u); return;  /* 00ad02a3 JMP 0x403394 */
}
void fn_00ad02a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02a8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad02a8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad02abu, 5u, 0xff93602fe9ull, 0x0ull);
    c->eip = 0xad02abu; recomp_jump(c, 0x4062dfu); return;  /* 00ad02ab JMP 0x4062df */
}
void fn_00ad02b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02b0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad02b0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad02b3u, 5u, 0xff93366be9ull, 0x0ull);
    c->eip = 0xad02b3u; recomp_jump(c, 0x403923u); return;  /* 00ad02b3 JMP 0x403923 */
}
void fn_00ad02b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02b8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad02b8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad02bbu, 5u, 0xff933663e9ull, 0x0ull);
    c->eip = 0xad02bbu; recomp_jump(c, 0x403923u); return;  /* 00ad02bb JMP 0x403923 */
}
void fn_00ad02c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02c0u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad02c0 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad02c3u, 5u, 0xff9330cce9ull, 0x0ull);
    c->eip = 0xad02c3u; recomp_jump(c, 0x403394u); return;  /* 00ad02c3 JMP 0x403394 */
}
void fn_00ad02c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02c8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad02c8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad02cbu, 5u, 0xff93600fe9ull, 0x0ull);
    c->eip = 0xad02cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad02cb JMP 0x4062df */
}
void fn_00ad02d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02d0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad02d0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad02d3u, 5u, 0xff93364be9ull, 0x0ull);
    c->eip = 0xad02d3u; recomp_jump(c, 0x403923u); return;  /* 00ad02d3 JMP 0x403923 */
}
void fn_00ad02d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02d8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad02d8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad02dbu, 5u, 0xff933643e9ull, 0x0ull);
    c->eip = 0xad02dbu; recomp_jump(c, 0x403923u); return;  /* 00ad02db JMP 0x403923 */
}
void fn_00ad02e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02e0u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad02e0 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad02e3u, 5u, 0xff9330ace9ull, 0x0ull);
    c->eip = 0xad02e3u; recomp_jump(c, 0x403394u); return;  /* 00ad02e3 JMP 0x403394 */
}
void fn_00ad02f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02f4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad02f4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad02f7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad02f7 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00ad02fau, 5u, 0xffe5bf73e9ull, 0x0ull);
    c->eip = 0xad02fau; recomp_jump(c, 0x92c272u); return;  /* 00ad02fa JMP 0x92c272 */
}
void fn_00ad02ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad02ffu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad02ff MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0302u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ad0302 ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ad0308u, 5u, 0xffdf85a2e9ull, 0x0ull);
    c->eip = 0xad0308u; recomp_jump(c, 0x8c88afu); return;  /* 00ad0308 JMP 0x8c88af */
}
void fn_00ad030d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad030du, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad030d PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0312u, 2u, 0x66aull, 0x0ull);
    {   /* 00ad0312 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0314u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad0314 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0316u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad0316 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0319u, 5u, 0x5b005ull, 0x0ull);
    {   /* 00ad0319 ADD EAX,0x5b0 */
        uint32_t a_ = c->r[0], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ad031eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ad031e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad031fu, 5u, 0xfff90d74e8ull, 0x0ull);
    {   /* 00ad031f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0324u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad0324u);
    s3_instruction(c, 0x00ad0324u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0324 RET */
}
void fn_00ad0325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0325u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad0325 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad032au, 2u, 0x36aull, 0x0ull);
    {   /* 00ad032a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad032cu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad032c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad032eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad032e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0331u, 5u, 0x5e005ull, 0x0ull);
    {   /* 00ad0331 ADD EAX,0x5e0 */
        uint32_t a_ = c->r[0], b_ = 0x5e0u;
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
    s3_instruction(c, 0x00ad0336u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad0336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0337u, 5u, 0xfff90d5ce8ull, 0x0ull);
    {   /* 00ad0337 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad033cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad033cu);
    s3_instruction(c, 0x00ad033cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad033c RET */
}
void fn_00ad033d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad033du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad033d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0340u, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ad0340 ADD ECX,0x5f8 */
        uint32_t a_ = c->r[1], b_ = 0x5f8u;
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
    s3_instruction(c, 0x00ad0346u, 5u, 0xff9581afe9ull, 0x0ull);
    c->eip = 0xad0346u; recomp_jump(c, 0x4284fau); return;  /* 00ad0346 JMP 0x4284fa */
}
void fn_00ad034b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad034bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad034b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad034eu, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ad034e ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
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
    s3_instruction(c, 0x00ad0354u, 5u, 0xffdf855ee9ull, 0x0ull);
    c->eip = 0xad0354u; recomp_jump(c, 0x8c88b7u); return;  /* 00ad0354 JMP 0x8c88b7 */
}
void fn_00ad0359(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0359u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad0359 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad035cu, 6u, 0x608c181ull, 0x0ull);
    {   /* 00ad035c ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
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
    s3_instruction(c, 0x00ad0362u, 5u, 0xff958131e9ull, 0x0ull);
    c->eip = 0xad0362u; recomp_jump(c, 0x428498u); return;  /* 00ad0362 JMP 0x428498 */
}
void fn_00ad0367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0367u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad0367 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad036au, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ad036a ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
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
    s3_instruction(c, 0x00ad0370u, 5u, 0xff958123e9ull, 0x0ull);
    c->eip = 0xad0370u; recomp_jump(c, 0x428498u); return;  /* 00ad0370 JMP 0x428498 */
}
void fn_00ad0375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0375u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad0375 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0378u, 6u, 0x610c181ull, 0x0ull);
    {   /* 00ad0378 ADD ECX,0x610 */
        uint32_t a_ = c->r[1], b_ = 0x610u;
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
    s3_instruction(c, 0x00ad037eu, 5u, 0xffa58c2ce9ull, 0x0ull);
    c->eip = 0xad037eu; recomp_jump(c, 0x528fafu); return;  /* 00ad037e JMP 0x528faf */
}
void fn_00ad0383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0383u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad0383 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0386u, 6u, 0x630c181ull, 0x0ull);
    {   /* 00ad0386 ADD ECX,0x630 */
        uint32_t a_ = c->r[1], b_ = 0x630u;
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
    s3_instruction(c, 0x00ad038cu, 5u, 0xff958107e9ull, 0x0ull);
    c->eip = 0xad038cu; recomp_jump(c, 0x428498u); return;  /* 00ad038c JMP 0x428498 */
}
void fn_00ad0391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0391u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad0391 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0394u, 6u, 0x634c181ull, 0x0ull);
    {   /* 00ad0394 ADD ECX,0x634 */
        uint32_t a_ = c->r[1], b_ = 0x634u;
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
    s3_instruction(c, 0x00ad039au, 5u, 0xff93228fe9ull, 0x0ull);
    c->eip = 0xad039au; recomp_jump(c, 0x40262eu); return;  /* 00ad039a JMP 0x40262e */
}
void fn_00ad039f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad039fu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00ad039f PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad03a4u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad03a4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad03a6u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad03a6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad03a8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad03a8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad03abu, 5u, 0x64405ull, 0x0ull);
    {   /* 00ad03ab ADD EAX,0x644 */
        uint32_t a_ = c->r[0], b_ = 0x644u;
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
    s3_instruction(c, 0x00ad03b0u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad03b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad03b1u, 5u, 0xfff90ce2e8ull, 0x0ull);
    {   /* 00ad03b1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad03b6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad03b6u);
    s3_instruction(c, 0x00ad03b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad03b6 RET */
}
void fn_00ad03b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad03b7u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad03b7 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad03bcu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad03bc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad03beu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad03be PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad03c0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad03c0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad03c3u, 5u, 0x65405ull, 0x0ull);
    {   /* 00ad03c3 ADD EAX,0x654 */
        uint32_t a_ = c->r[0], b_ = 0x654u;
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
    s3_instruction(c, 0x00ad03c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad03c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad03c9u, 5u, 0xfff90ccae8ull, 0x0ull);
    {   /* 00ad03c9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad03ceu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad03ceu);
    s3_instruction(c, 0x00ad03ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad03ce RET */
}
void fn_00ad03cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad03cfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad03cf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad03d2u, 5u, 0xff9580c1e9ull, 0x0ull);
    c->eip = 0xad03d2u; recomp_jump(c, 0x428498u); return;  /* 00ad03d2 JMP 0x428498 */
}
void fn_00ad03d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad03d7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad03d7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad03dau, 5u, 0xff9580b9e9ull, 0x0ull);
    c->eip = 0xad03dau; recomp_jump(c, 0x428498u); return;  /* 00ad03da JMP 0x428498 */
}
void fn_00ad03df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad03dfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad03df LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad03e2u, 5u, 0xff932277e9ull, 0x0ull);
    c->eip = 0xad03e2u; recomp_jump(c, 0x40265eu); return;  /* 00ad03e2 JMP 0x40265e */
}
void fn_00ad03e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad03e7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad03e7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad03eau, 5u, 0xff933534e9ull, 0x0ull);
    c->eip = 0xad03eau; recomp_jump(c, 0x403923u); return;  /* 00ad03ea JMP 0x403923 */
}
void fn_00ad03ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad03efu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad03ef MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad03f2u, 5u, 0xff932f9de9ull, 0x0ull);
    c->eip = 0xad03f2u; recomp_jump(c, 0x403394u); return;  /* 00ad03f2 JMP 0x403394 */
}
void fn_00ad0404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0404u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0404 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0407u, 5u, 0xffe5be66e9ull, 0x0ull);
    c->eip = 0xad0407u; recomp_jump(c, 0x92c272u); return;  /* 00ad0407 JMP 0x92c272 */
}
void fn_00ad040c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad040cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad040c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad040fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad040f SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad0412u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0412 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0415u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ad0415 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ad041au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad041a NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad041cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad041c SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad041eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad041e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad0420u, 5u, 0xffdf848ae9ull, 0x0ull);
    c->eip = 0xad0420u; recomp_jump(c, 0x8c88afu); return;  /* 00ad0420 JMP 0x8c88af */
}
void fn_00ad0425(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0425u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad0425 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad042au, 2u, 0x66aull, 0x0ull);
    {   /* 00ad042a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad042cu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad042c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad042eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad042e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0431u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ad0431 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ad0436u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad0436 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0437u, 5u, 0xfff90c5ce8ull, 0x0ull);
    {   /* 00ad0437 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad043cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad043cu);
    s3_instruction(c, 0x00ad043cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad043c RET */
}
void fn_00ad043d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad043du, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad043d PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0442u, 2u, 0x36aull, 0x0ull);
    {   /* 00ad0442 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0444u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad0444 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0446u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0446 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0449u, 5u, 0x5d805ull, 0x0ull);
    {   /* 00ad0449 ADD EAX,0x5d8 */
        uint32_t a_ = c->r[0], b_ = 0x5d8u;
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
    s3_instruction(c, 0x00ad044eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ad044e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad044fu, 5u, 0xfff90c44e8ull, 0x0ull);
    {   /* 00ad044f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0454u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad0454u);
    s3_instruction(c, 0x00ad0454u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0454 RET */
}
void fn_00ad0455(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0455u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0455 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0458u, 6u, 0x5f0c181ull, 0x0ull);
    {   /* 00ad0458 ADD ECX,0x5f0 */
        uint32_t a_ = c->r[1], b_ = 0x5f0u;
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
    s3_instruction(c, 0x00ad045eu, 5u, 0xff958097e9ull, 0x0ull);
    c->eip = 0xad045eu; recomp_jump(c, 0x4284fau); return;  /* 00ad045e JMP 0x4284fa */
}
void fn_00ad0463(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0463u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0463 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0466u, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ad0466 ADD ECX,0x5f8 */
        uint32_t a_ = c->r[1], b_ = 0x5f8u;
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
    s3_instruction(c, 0x00ad046cu, 5u, 0xffdf8446e9ull, 0x0ull);
    c->eip = 0xad046cu; recomp_jump(c, 0x8c88b7u); return;  /* 00ad046c JMP 0x8c88b7 */
}
void fn_00ad0471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0471u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0471 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0474u, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ad0474 ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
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
    s3_instruction(c, 0x00ad047au, 5u, 0xff958019e9ull, 0x0ull);
    c->eip = 0xad047au; recomp_jump(c, 0x428498u); return;  /* 00ad047a JMP 0x428498 */
}
void fn_00ad047f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad047fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad047f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0482u, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ad0482 ADD ECX,0x604 */
        uint32_t a_ = c->r[1], b_ = 0x604u;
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
    s3_instruction(c, 0x00ad0488u, 5u, 0xff95800be9ull, 0x0ull);
    c->eip = 0xad0488u; recomp_jump(c, 0x428498u); return;  /* 00ad0488 JMP 0x428498 */
}
void fn_00ad048d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad048du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad048d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0490u, 6u, 0x608c181ull, 0x0ull);
    {   /* 00ad0490 ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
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
    s3_instruction(c, 0x00ad0496u, 5u, 0xffa58b14e9ull, 0x0ull);
    c->eip = 0xad0496u; recomp_jump(c, 0x528fafu); return;  /* 00ad0496 JMP 0x528faf */
}
void fn_00ad049b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad049bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad049b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad049eu, 6u, 0x628c181ull, 0x0ull);
    {   /* 00ad049e ADD ECX,0x628 */
        uint32_t a_ = c->r[1], b_ = 0x628u;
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
    s3_instruction(c, 0x00ad04a4u, 5u, 0xff957fefe9ull, 0x0ull);
    c->eip = 0xad04a4u; recomp_jump(c, 0x428498u); return;  /* 00ad04a4 JMP 0x428498 */
}
void fn_00ad04a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad04a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad04a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad04acu, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00ad04ac ADD ECX,0x62c */
        uint32_t a_ = c->r[1], b_ = 0x62cu;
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
    s3_instruction(c, 0x00ad04b2u, 5u, 0xff932177e9ull, 0x0ull);
    c->eip = 0xad04b2u; recomp_jump(c, 0x40262eu); return;  /* 00ad04b2 JMP 0x40262e */
}
void fn_00ad04b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad04b7u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00ad04b7 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad04bcu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad04bc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad04beu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad04be PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad04c0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad04c0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad04c3u, 5u, 0x63c05ull, 0x0ull);
    {   /* 00ad04c3 ADD EAX,0x63c */
        uint32_t a_ = c->r[0], b_ = 0x63cu;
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
    s3_instruction(c, 0x00ad04c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad04c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad04c9u, 5u, 0xfff90bcae8ull, 0x0ull);
    {   /* 00ad04c9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad04ceu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad04ceu);
    s3_instruction(c, 0x00ad04ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad04ce RET */
}
void fn_00ad04cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad04cfu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad04cf PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad04d4u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad04d4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad04d6u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad04d6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad04d8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad04d8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad04dbu, 5u, 0x64c05ull, 0x0ull);
    {   /* 00ad04db ADD EAX,0x64c */
        uint32_t a_ = c->r[0], b_ = 0x64cu;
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
    s3_instruction(c, 0x00ad04e0u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad04e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad04e1u, 5u, 0xfff90bb2e8ull, 0x0ull);
    {   /* 00ad04e1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad04e6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad04e6u);
    s3_instruction(c, 0x00ad04e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad04e6 RET */
}
void fn_00ad04f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad04f4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad04f4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad04f7u, 5u, 0xff933427e9ull, 0x0ull);
    c->eip = 0xad04f7u; recomp_jump(c, 0x403923u); return;  /* 00ad04f7 JMP 0x403923 */
}
void fn_00ad04fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad04fcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad04fc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad04ffu, 5u, 0xff93341fe9ull, 0x0ull);
    c->eip = 0xad04ffu; recomp_jump(c, 0x403923u); return;  /* 00ad04ff JMP 0x403923 */
}
void fn_00ad0504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0504u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad0504 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0507u, 5u, 0xff932e88e9ull, 0x0ull);
    c->eip = 0xad0507u; recomp_jump(c, 0x403394u); return;  /* 00ad0507 JMP 0x403394 */
}
void fn_00ad050c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad050cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ad050c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ad0512u, 5u, 0xff93340ce9ull, 0x0ull);
    c->eip = 0xad0512u; recomp_jump(c, 0x403923u); return;  /* 00ad0512 JMP 0x403923 */
}
void fn_00ad0517(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0517u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad0517 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad051au, 5u, 0xff95561ee9ull, 0x0ull);
    c->eip = 0xad051au; recomp_jump(c, 0x425b3du); return;  /* 00ad051a JMP 0x425b3d */
}
void fn_00ad051f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad051fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad051f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0522u, 5u, 0xff932137e9ull, 0x0ull);
    c->eip = 0xad0522u; recomp_jump(c, 0x40265eu); return;  /* 00ad0522 JMP 0x40265e */
}
void fn_00ad0527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0527u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad0527 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad052au, 5u, 0xff9320e3e8ull, 0x0ull);
    {   /* 00ad052a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad052fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad052fu);
    s3_instruction(c, 0x00ad052fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad052f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0530u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0530 RET */
}
void fn_00ad0531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0531u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad0531 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0534u, 5u, 0xff932125e9ull, 0x0ull);
    c->eip = 0xad0534u; recomp_jump(c, 0x40265eu); return;  /* 00ad0534 JMP 0x40265e */
}
void fn_00ad0539(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0539u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad0539 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad053cu, 5u, 0xff9320d1e8ull, 0x0ull);
    {   /* 00ad053c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0541u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0541u);
    s3_instruction(c, 0x00ad0541u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0541 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0542u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0542 RET */
}
void fn_00ad0543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0543u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad0543 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad0546u, 5u, 0xff9333d8e9ull, 0x0ull);
    c->eip = 0xad0546u; recomp_jump(c, 0x403923u); return;  /* 00ad0546 JMP 0x403923 */
}
void fn_00ad054b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad054bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad054b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad054eu, 5u, 0xff9333d0e9ull, 0x0ull);
    c->eip = 0xad054eu; recomp_jump(c, 0x403923u); return;  /* 00ad054e JMP 0x403923 */
}
void fn_00ad0553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0553u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad0553 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0556u, 5u, 0xff935d84e9ull, 0x0ull);
    c->eip = 0xad0556u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0556 JMP 0x4062df */
}
void fn_00ad055b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad055bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad055b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad055eu, 5u, 0xff935d7ce9ull, 0x0ull);
    c->eip = 0xad055eu; recomp_jump(c, 0x4062dfu); return;  /* 00ad055e JMP 0x4062df */
}
void fn_00ad0563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0563u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad0563 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0566u, 5u, 0xff935d74e9ull, 0x0ull);
    c->eip = 0xad0566u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0566 JMP 0x4062df */
}
void fn_00ad056b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad056bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad056b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad056eu, 5u, 0xff935d6ce9ull, 0x0ull);
    c->eip = 0xad056eu; recomp_jump(c, 0x4062dfu); return;  /* 00ad056e JMP 0x4062df */
}
void fn_00ad0573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0573u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad0573 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad0576u, 5u, 0xff932e19e9ull, 0x0ull);
    c->eip = 0xad0576u; recomp_jump(c, 0x403394u); return;  /* 00ad0576 JMP 0x403394 */
}
void fn_00ad057b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad057bu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad057b LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad0581u, 5u, 0xff93339de9ull, 0x0ull);
    c->eip = 0xad0581u; recomp_jump(c, 0x403923u); return;  /* 00ad0581 JMP 0x403923 */
}
void fn_00ad0590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0593u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad0593 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00ad0596u, 5u, 0xfff0de9de9ull, 0x0ull);
    c->eip = 0xad0596u; recomp_jump(c, 0x9de438u); return;  /* 00ad0596 JMP 0x9de438 */
}
void fn_00ad059b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad059bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad059b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad059eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad059e ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ad05a1u, 5u, 0xffdf8301e9ull, 0x0ull);
    c->eip = 0xad05a1u; recomp_jump(c, 0x8c88a7u); return;  /* 00ad05a1 JMP 0x8c88a7 */
}
void fn_00ad05a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad05a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad05a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad05a9u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad05a9 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ad05acu, 5u, 0xff957f49e9ull, 0x0ull);
    c->eip = 0xad05acu; recomp_jump(c, 0x4284fau); return;  /* 00ad05ac JMP 0x4284fa */
}
void fn_00ad05b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad05b1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad05b1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad05b4u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ad05b4 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00ad05b7u, 5u, 0xffe165e7e9ull, 0x0ull);
    c->eip = 0xad05b7u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ad05b7 JMP 0x8e6ba3 */
}
void fn_00ad05bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad05bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad05bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad05bfu, 6u, 0x588c181ull, 0x0ull);
    {   /* 00ad05bf ADD ECX,0x588 */
        uint32_t a_ = c->r[1], b_ = 0x588u;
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
    s3_instruction(c, 0x00ad05c5u, 5u, 0xffa589e5e9ull, 0x0ull);
    c->eip = 0xad05c5u; recomp_jump(c, 0x528fafu); return;  /* 00ad05c5 JMP 0x528faf */
}
void fn_00ad05d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad05d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad05d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad05d7u, 5u, 0xfff0de5ce9ull, 0x0ull);
    c->eip = 0xad05d7u; recomp_jump(c, 0x9de438u); return;  /* 00ad05d7 JMP 0x9de438 */
}
void fn_00ad05dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad05dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad05dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad05dfu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad05df SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad05e2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad05e2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad05e5u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad05e5 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00ad05e8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad05e8 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad05eau, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad05ea SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad05ecu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad05ec AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad05eeu, 5u, 0xffdf82b4e9ull, 0x0ull);
    c->eip = 0xad05eeu; recomp_jump(c, 0x8c88a7u); return;  /* 00ad05ee JMP 0x8c88a7 */
}
void fn_00ad05f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad05f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad05f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad05f6u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ad05f6 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x00ad05f9u, 5u, 0xff957efce9ull, 0x0ull);
    c->eip = 0xad05f9u; recomp_jump(c, 0x4284fau); return;  /* 00ad05f9 JMP 0x4284fa */
}
void fn_00ad05fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad05feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad05fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0601u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad0601 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ad0604u, 5u, 0xffe1659ae9ull, 0x0ull);
    c->eip = 0xad0604u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ad0604 JMP 0x8e6ba3 */
}
void fn_00ad0614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0614u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0614 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0617u, 5u, 0xff935cc3e9ull, 0x0ull);
    c->eip = 0xad0617u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0617 JMP 0x4062df */
}
void fn_00ad061c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad061cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad061c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad061fu, 5u, 0xff935cbbe9ull, 0x0ull);
    c->eip = 0xad061fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad061f JMP 0x4062df */
}
void fn_00ad0630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0630u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0630 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0633u, 5u, 0xff931fdae8ull, 0x0ull);
    {   /* 00ad0633 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0638u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0638u);
    s3_instruction(c, 0x00ad0638u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0638 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0639u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0639 RET */
}
void fn_00ad0644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0644u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0644 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0647u, 5u, 0xff943f7ae9ull, 0x0ull);
    c->eip = 0xad0647u; recomp_jump(c, 0x4145c6u); return;  /* 00ad0647 JMP 0x4145c6 */
}
void fn_00ad064c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad064cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad064c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad064fu, 5u, 0xff943ee9e9ull, 0x0ull);
    c->eip = 0xad064fu; recomp_jump(c, 0x41453du); return;  /* 00ad064f JMP 0x41453d */
}
void fn_00ad0654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0654u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad0654 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0657u, 5u, 0xff943ee1e9ull, 0x0ull);
    c->eip = 0xad0657u; recomp_jump(c, 0x41453du); return;  /* 00ad0657 JMP 0x41453d */
}
void fn_00ad065c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad065cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad065c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad065fu, 5u, 0xff943ed9e9ull, 0x0ull);
    c->eip = 0xad065fu; recomp_jump(c, 0x41453du); return;  /* 00ad065f JMP 0x41453d */
}
void fn_00ad0664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0664u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad0664 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad0667u, 5u, 0xff9332b7e9ull, 0x0ull);
    c->eip = 0xad0667u; recomp_jump(c, 0x403923u); return;  /* 00ad0667 JMP 0x403923 */
}
void fn_00ad066c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad066cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad066c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad066fu, 5u, 0xff943ec9e9ull, 0x0ull);
    c->eip = 0xad066fu; recomp_jump(c, 0x41453du); return;  /* 00ad066f JMP 0x41453d */
}
void fn_00ad0674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0674u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad0674 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0677u, 5u, 0xff943ec1e9ull, 0x0ull);
    c->eip = 0xad0677u; recomp_jump(c, 0x41453du); return;  /* 00ad0677 JMP 0x41453d */
}
void fn_00ad067c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad067cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad067c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad067fu, 5u, 0xff93329fe9ull, 0x0ull);
    c->eip = 0xad067fu; recomp_jump(c, 0x403923u); return;  /* 00ad067f JMP 0x403923 */
}
void fn_00ad0684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0684u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0684 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0687u, 5u, 0xff933297e9ull, 0x0ull);
    c->eip = 0xad0687u; recomp_jump(c, 0x403923u); return;  /* 00ad0687 JMP 0x403923 */
}
void fn_00ad068c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad068cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad068c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad068fu, 5u, 0xff943ea9e9ull, 0x0ull);
    c->eip = 0xad068fu; recomp_jump(c, 0x41453du); return;  /* 00ad068f JMP 0x41453d */
}
void fn_00ad0694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0694u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0694 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0697u, 5u, 0xff933287e9ull, 0x0ull);
    c->eip = 0xad0697u; recomp_jump(c, 0x403923u); return;  /* 00ad0697 JMP 0x403923 */
}
void fn_00ad069c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad069cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad069c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad069fu, 5u, 0xff93327fe9ull, 0x0ull);
    c->eip = 0xad069fu; recomp_jump(c, 0x403923u); return;  /* 00ad069f JMP 0x403923 */
}
void fn_00ad06b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad06b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad06b3u, 5u, 0xff943eb1e9ull, 0x0ull);
    c->eip = 0xad06b3u; recomp_jump(c, 0x414569u); return;  /* 00ad06b3 JMP 0x414569 */
}
void fn_00ad06b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad06b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad06bbu, 5u, 0xff935c1fe9ull, 0x0ull);
    c->eip = 0xad06bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad06bb JMP 0x4062df */
}
void fn_00ad06c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06c0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad06c0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad06c3u, 5u, 0xff93325be9ull, 0x0ull);
    c->eip = 0xad06c3u; recomp_jump(c, 0x403923u); return;  /* 00ad06c3 JMP 0x403923 */
}
void fn_00ad06c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06c8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad06c8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad06cbu, 5u, 0xff933253e9ull, 0x0ull);
    c->eip = 0xad06cbu; recomp_jump(c, 0x403923u); return;  /* 00ad06cb JMP 0x403923 */
}
void fn_00ad06d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06d0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad06d0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad06d3u, 5u, 0xff932cbce9ull, 0x0ull);
    c->eip = 0xad06d3u; recomp_jump(c, 0x403394u); return;  /* 00ad06d3 JMP 0x403394 */
}
void fn_00ad06d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad06d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad06dbu, 5u, 0xff933243e9ull, 0x0ull);
    c->eip = 0xad06dbu; recomp_jump(c, 0x403923u); return;  /* 00ad06db JMP 0x403923 */
}
void fn_00ad06e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06e0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad06e0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad06e3u, 5u, 0xff93323be9ull, 0x0ull);
    c->eip = 0xad06e3u; recomp_jump(c, 0x403923u); return;  /* 00ad06e3 JMP 0x403923 */
}
void fn_00ad06e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06e8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad06e8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad06ebu, 5u, 0xff932ca4e9ull, 0x0ull);
    c->eip = 0xad06ebu; recomp_jump(c, 0x403394u); return;  /* 00ad06eb JMP 0x403394 */
}
void fn_00ad06f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad06f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad06f3u, 5u, 0xff943e71e9ull, 0x0ull);
    c->eip = 0xad06f3u; recomp_jump(c, 0x414569u); return;  /* 00ad06f3 JMP 0x414569 */
}
void fn_00ad06f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad06f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad06f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad06fbu, 5u, 0xff935bdfe9ull, 0x0ull);
    c->eip = 0xad06fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad06fb JMP 0x4062df */
}
void fn_00ad0700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0700u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0700 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0703u, 5u, 0xff93321be9ull, 0x0ull);
    c->eip = 0xad0703u; recomp_jump(c, 0x403923u); return;  /* 00ad0703 JMP 0x403923 */
}
void fn_00ad0708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0708u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0708 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad070bu, 5u, 0xff933213e9ull, 0x0ull);
    c->eip = 0xad070bu; recomp_jump(c, 0x403923u); return;  /* 00ad070b JMP 0x403923 */
}
void fn_00ad0710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0710u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad0710 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0713u, 5u, 0xff932c7ce9ull, 0x0ull);
    c->eip = 0xad0713u; recomp_jump(c, 0x403394u); return;  /* 00ad0713 JMP 0x403394 */
}
void fn_00ad0718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0718u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad0718 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad071bu, 5u, 0xff935bbfe9ull, 0x0ull);
    c->eip = 0xad071bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad071b JMP 0x4062df */
}
void fn_00ad0720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0720u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0720 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0723u, 5u, 0xff9331fbe9ull, 0x0ull);
    c->eip = 0xad0723u; recomp_jump(c, 0x403923u); return;  /* 00ad0723 JMP 0x403923 */
}
void fn_00ad0728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0728u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0728 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad072bu, 5u, 0xff9331f3e9ull, 0x0ull);
    c->eip = 0xad072bu; recomp_jump(c, 0x403923u); return;  /* 00ad072b JMP 0x403923 */
}
void fn_00ad0730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0730u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad0730 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0733u, 5u, 0xff932c5ce9ull, 0x0ull);
    c->eip = 0xad0733u; recomp_jump(c, 0x403394u); return;  /* 00ad0733 JMP 0x403394 */
}
void fn_00ad0738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0738u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad0738 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad073bu, 5u, 0xff935b9fe9ull, 0x0ull);
    c->eip = 0xad073bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad073b JMP 0x4062df */
}
void fn_00ad0740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0740u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0740 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0743u, 5u, 0xff9331dbe9ull, 0x0ull);
    c->eip = 0xad0743u; recomp_jump(c, 0x403923u); return;  /* 00ad0743 JMP 0x403923 */
}
void fn_00ad0748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0748u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0748 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad074bu, 5u, 0xff9331d3e9ull, 0x0ull);
    c->eip = 0xad074bu; recomp_jump(c, 0x403923u); return;  /* 00ad074b JMP 0x403923 */
}
void fn_00ad0750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0750u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad0750 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad0753u, 5u, 0xff932c3ce9ull, 0x0ull);
    c->eip = 0xad0753u; recomp_jump(c, 0x403394u); return;  /* 00ad0753 JMP 0x403394 */
}
void fn_00ad0758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0758u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad0758 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad075bu, 5u, 0xff935b7fe9ull, 0x0ull);
    c->eip = 0xad075bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad075b JMP 0x4062df */
}
void fn_00ad0760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0760u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0760 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0763u, 5u, 0xff9331bbe9ull, 0x0ull);
    c->eip = 0xad0763u; recomp_jump(c, 0x403923u); return;  /* 00ad0763 JMP 0x403923 */
}
void fn_00ad0768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0768u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0768 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad076bu, 5u, 0xff9331b3e9ull, 0x0ull);
    c->eip = 0xad076bu; recomp_jump(c, 0x403923u); return;  /* 00ad076b JMP 0x403923 */
}
void fn_00ad0770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0770u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad0770 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad0773u, 5u, 0xff932c1ce9ull, 0x0ull);
    c->eip = 0xad0773u; recomp_jump(c, 0x403394u); return;  /* 00ad0773 JMP 0x403394 */
}
void fn_00ad0778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0778u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad0778 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad077bu, 5u, 0xff935b5fe9ull, 0x0ull);
    c->eip = 0xad077bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad077b JMP 0x4062df */
}
void fn_00ad0780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0780u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0780 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0783u, 5u, 0xff93319be9ull, 0x0ull);
    c->eip = 0xad0783u; recomp_jump(c, 0x403923u); return;  /* 00ad0783 JMP 0x403923 */
}
void fn_00ad0788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0788u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0788 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad078bu, 5u, 0xff933193e9ull, 0x0ull);
    c->eip = 0xad078bu; recomp_jump(c, 0x403923u); return;  /* 00ad078b JMP 0x403923 */
}
void fn_00ad0790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0790u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad0790 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad0793u, 5u, 0xff932bfce9ull, 0x0ull);
    c->eip = 0xad0793u; recomp_jump(c, 0x403394u); return;  /* 00ad0793 JMP 0x403394 */
}
void fn_00ad0798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0798u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad0798 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad079bu, 5u, 0xff935b3fe9ull, 0x0ull);
    c->eip = 0xad079bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad079b JMP 0x4062df */
}
void fn_00ad07a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad07a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad07a3u, 5u, 0xff93317be9ull, 0x0ull);
    c->eip = 0xad07a3u; recomp_jump(c, 0x403923u); return;  /* 00ad07a3 JMP 0x403923 */
}
void fn_00ad07a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07a8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad07a8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad07abu, 5u, 0xff933173e9ull, 0x0ull);
    c->eip = 0xad07abu; recomp_jump(c, 0x403923u); return;  /* 00ad07ab JMP 0x403923 */
}
void fn_00ad07b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07b0u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad07b0 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad07b3u, 5u, 0xff932bdce9ull, 0x0ull);
    c->eip = 0xad07b3u; recomp_jump(c, 0x403394u); return;  /* 00ad07b3 JMP 0x403394 */
}
void fn_00ad07b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07b8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad07b8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad07bbu, 5u, 0xff933163e9ull, 0x0ull);
    c->eip = 0xad07bbu; recomp_jump(c, 0x403923u); return;  /* 00ad07bb JMP 0x403923 */
}
void fn_00ad07c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07c0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad07c0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad07c3u, 5u, 0xff93315be9ull, 0x0ull);
    c->eip = 0xad07c3u; recomp_jump(c, 0x403923u); return;  /* 00ad07c3 JMP 0x403923 */
}
void fn_00ad07c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07c8u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad07c8 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad07cbu, 5u, 0xff932bc4e9ull, 0x0ull);
    c->eip = 0xad07cbu; recomp_jump(c, 0x403394u); return;  /* 00ad07cb JMP 0x403394 */
}
void fn_00ad07d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07d0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad07d0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad07d3u, 5u, 0xff93314be9ull, 0x0ull);
    c->eip = 0xad07d3u; recomp_jump(c, 0x403923u); return;  /* 00ad07d3 JMP 0x403923 */
}
void fn_00ad07d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad07d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad07dbu, 5u, 0xff943d89e9ull, 0x0ull);
    c->eip = 0xad07dbu; recomp_jump(c, 0x414569u); return;  /* 00ad07db JMP 0x414569 */
}
void fn_00ad07e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07e0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad07e0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad07e3u, 5u, 0xff93313be9ull, 0x0ull);
    c->eip = 0xad07e3u; recomp_jump(c, 0x403923u); return;  /* 00ad07e3 JMP 0x403923 */
}
void fn_00ad07e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07e8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad07e8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad07ebu, 5u, 0xff933133e9ull, 0x0ull);
    c->eip = 0xad07ebu; recomp_jump(c, 0x403923u); return;  /* 00ad07eb JMP 0x403923 */
}
void fn_00ad07f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07f0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad07f0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad07f3u, 5u, 0xff935ae7e9ull, 0x0ull);
    c->eip = 0xad07f3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad07f3 JMP 0x4062df */
}
void fn_00ad07f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad07f8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad07f8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad07fbu, 5u, 0xff933123e9ull, 0x0ull);
    c->eip = 0xad07fbu; recomp_jump(c, 0x403923u); return;  /* 00ad07fb JMP 0x403923 */
}
void fn_00ad0800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0800u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0800 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0803u, 5u, 0xff93311be9ull, 0x0ull);
    c->eip = 0xad0803u; recomp_jump(c, 0x403923u); return;  /* 00ad0803 JMP 0x403923 */
}
void fn_00ad0808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0808u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad0808 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad080bu, 5u, 0xff932b84e9ull, 0x0ull);
    c->eip = 0xad080bu; recomp_jump(c, 0x403394u); return;  /* 00ad080b JMP 0x403394 */
}
void fn_00ad0810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0810u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad0810 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0813u, 5u, 0xff935ac7e9ull, 0x0ull);
    c->eip = 0xad0813u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0813 JMP 0x4062df */
}
void fn_00ad0818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0818u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0818 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad081bu, 5u, 0xff933103e9ull, 0x0ull);
    c->eip = 0xad081bu; recomp_jump(c, 0x403923u); return;  /* 00ad081b JMP 0x403923 */
}
void fn_00ad0820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0820u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0820 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0823u, 5u, 0xff9330fbe9ull, 0x0ull);
    c->eip = 0xad0823u; recomp_jump(c, 0x403923u); return;  /* 00ad0823 JMP 0x403923 */
}
void fn_00ad0828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0828u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad0828 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad082bu, 5u, 0xff932b64e9ull, 0x0ull);
    c->eip = 0xad082bu; recomp_jump(c, 0x403394u); return;  /* 00ad082b JMP 0x403394 */
}
void fn_00ad0830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0830u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad0830 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0833u, 5u, 0xff935aa7e9ull, 0x0ull);
    c->eip = 0xad0833u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0833 JMP 0x4062df */
}
void fn_00ad0838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0838u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0838 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad083bu, 5u, 0xff9330e3e9ull, 0x0ull);
    c->eip = 0xad083bu; recomp_jump(c, 0x403923u); return;  /* 00ad083b JMP 0x403923 */
}
void fn_00ad0840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0840u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0840 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0843u, 5u, 0xff9330dbe9ull, 0x0ull);
    c->eip = 0xad0843u; recomp_jump(c, 0x403923u); return;  /* 00ad0843 JMP 0x403923 */
}
void fn_00ad0848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0848u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad0848 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad084bu, 5u, 0xff932b44e9ull, 0x0ull);
    c->eip = 0xad084bu; recomp_jump(c, 0x403394u); return;  /* 00ad084b JMP 0x403394 */
}
void fn_00ad0850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0850u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad0850 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad0853u, 5u, 0xff935a87e9ull, 0x0ull);
    c->eip = 0xad0853u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0853 JMP 0x4062df */
}
void fn_00ad0858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0858u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0858 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad085bu, 5u, 0xff9330c3e9ull, 0x0ull);
    c->eip = 0xad085bu; recomp_jump(c, 0x403923u); return;  /* 00ad085b JMP 0x403923 */
}
void fn_00ad0860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0860u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0860 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0863u, 5u, 0xff9330bbe9ull, 0x0ull);
    c->eip = 0xad0863u; recomp_jump(c, 0x403923u); return;  /* 00ad0863 JMP 0x403923 */
}
void fn_00ad0868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0868u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad0868 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad086bu, 5u, 0xff932b24e9ull, 0x0ull);
    c->eip = 0xad086bu; recomp_jump(c, 0x403394u); return;  /* 00ad086b JMP 0x403394 */
}
void fn_00ad0870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0870u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0870 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0873u, 5u, 0xff9330abe9ull, 0x0ull);
    c->eip = 0xad0873u; recomp_jump(c, 0x403923u); return;  /* 00ad0873 JMP 0x403923 */
}
void fn_00ad0878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0878u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad0878 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad087bu, 5u, 0xff932b14e9ull, 0x0ull);
    c->eip = 0xad087bu; recomp_jump(c, 0x403394u); return;  /* 00ad087b JMP 0x403394 */
}
void fn_00ad0880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0880u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0880 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad0883u, 5u, 0xff93309be9ull, 0x0ull);
    c->eip = 0xad0883u; recomp_jump(c, 0x403923u); return;  /* 00ad0883 JMP 0x403923 */
}
void fn_00ad0888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0888u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0888 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad088bu, 5u, 0xff933093e9ull, 0x0ull);
    c->eip = 0xad088bu; recomp_jump(c, 0x403923u); return;  /* 00ad088b JMP 0x403923 */
}
void fn_00ad0890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0890u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad0890 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0893u, 5u, 0xff932afce9ull, 0x0ull);
    c->eip = 0xad0893u; recomp_jump(c, 0x403394u); return;  /* 00ad0893 JMP 0x403394 */
}
void fn_00ad08a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad08a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad08a7u, 5u, 0xff9a2f4de9ull, 0x0ull);
    c->eip = 0xad08a7u; recomp_jump(c, 0x4737f9u); return;  /* 00ad08a7 JMP 0x4737f9 */
}
void fn_00ad08ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad08ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad08afu, 5u, 0xff935a2be9ull, 0x0ull);
    c->eip = 0xad08afu; recomp_jump(c, 0x4062dfu); return;  /* 00ad08af JMP 0x4062df */
}
void fn_00ad08b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08b4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad08b4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad08b7u, 5u, 0xff935a23e9ull, 0x0ull);
    c->eip = 0xad08b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad08b7 JMP 0x4062df */
}
void fn_00ad08bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad08bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad08bfu, 5u, 0xff935a1be9ull, 0x0ull);
    c->eip = 0xad08bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad08bf JMP 0x4062df */
}
void fn_00ad08c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08c4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad08c4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad08c7u, 5u, 0xff935a13e9ull, 0x0ull);
    c->eip = 0xad08c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad08c7 JMP 0x4062df */
}
void fn_00ad08cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08ccu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad08cc LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad08d2u, 5u, 0xff935a08e9ull, 0x0ull);
    c->eip = 0xad08d2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad08d2 JMP 0x4062df */
}
void fn_00ad08d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08d7u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad08d7 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad08dau, 5u, 0xff935a00e9ull, 0x0ull);
    c->eip = 0xad08dau; recomp_jump(c, 0x4062dfu); return;  /* 00ad08da JMP 0x4062df */
}
void fn_00ad08df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08dfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad08df LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad08e2u, 5u, 0xff9359f8e9ull, 0x0ull);
    c->eip = 0xad08e2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad08e2 JMP 0x4062df */
}
void fn_00ad08e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08e7u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad08e7 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad08eau, 5u, 0xff9359f0e9ull, 0x0ull);
    c->eip = 0xad08eau; recomp_jump(c, 0x4062dfu); return;  /* 00ad08ea JMP 0x4062df */
}
void fn_00ad08ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08efu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad08ef LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad08f2u, 5u, 0xff9359e8e9ull, 0x0ull);
    c->eip = 0xad08f2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad08f2 JMP 0x4062df */
}
void fn_00ad08f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08f7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad08f7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad08fau, 5u, 0xff9359e0e9ull, 0x0ull);
    c->eip = 0xad08fau; recomp_jump(c, 0x4062dfu); return;  /* 00ad08fa JMP 0x4062df */
}
void fn_00ad08ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad08ffu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad08ff LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0902u, 5u, 0xff9359d8e9ull, 0x0ull);
    c->eip = 0xad0902u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0902 JMP 0x4062df */
}
void fn_00ad0907(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0907u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad0907 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad090du, 5u, 0xff9359cde9ull, 0x0ull);
    c->eip = 0xad090du; recomp_jump(c, 0x4062dfu); return;  /* 00ad090d JMP 0x4062df */
}
void fn_00ad0912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0912u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad0912 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad0915u, 5u, 0xff9359c5e9ull, 0x0ull);
    c->eip = 0xad0915u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0915 JMP 0x4062df */
}
void fn_00ad091a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad091au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad091a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad091du, 5u, 0xff9359bde9ull, 0x0ull);
    c->eip = 0xad091du; recomp_jump(c, 0x4062dfu); return;  /* 00ad091d JMP 0x4062df */
}
void fn_00ad0922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0922u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad0922 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad0928u, 5u, 0xff9359b2e9ull, 0x0ull);
    c->eip = 0xad0928u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0928 JMP 0x4062df */
}
void fn_00ad092d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad092du, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad092d LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad0930u, 5u, 0xff9359aae9ull, 0x0ull);
    c->eip = 0xad0930u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0930 JMP 0x4062df */
}
void fn_00ad0935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0935u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad0935 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad0938u, 5u, 0xff9359a2e9ull, 0x0ull);
    c->eip = 0xad0938u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0938 JMP 0x4062df */
}
void fn_00ad093d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad093du, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad093d LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad0943u, 5u, 0xff935997e9ull, 0x0ull);
    c->eip = 0xad0943u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0943 JMP 0x4062df */
}
void fn_00ad0948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0948u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad0948 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad094bu, 5u, 0xff93598fe9ull, 0x0ull);
    c->eip = 0xad094bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad094b JMP 0x4062df */
}
void fn_00ad0950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0950u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad0950 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad0953u, 5u, 0xff935987e9ull, 0x0ull);
    c->eip = 0xad0953u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0953 JMP 0x4062df */
}
void fn_00ad0958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0958u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad0958 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad095bu, 5u, 0xff93597fe9ull, 0x0ull);
    c->eip = 0xad095bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad095b JMP 0x4062df */
}
void fn_00ad0960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0960u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad0960 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad0963u, 5u, 0xff935977e9ull, 0x0ull);
    c->eip = 0xad0963u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0963 JMP 0x4062df */
}
void fn_00ad0968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0968u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad0968 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad096bu, 5u, 0xff93596fe9ull, 0x0ull);
    c->eip = 0xad096bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad096b JMP 0x4062df */
}
void fn_00ad0970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0970u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad0970 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad0973u, 5u, 0xff935967e9ull, 0x0ull);
    c->eip = 0xad0973u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0973 JMP 0x4062df */
}
void fn_00ad0978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0978u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0978 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad097bu, 5u, 0xff93595fe9ull, 0x0ull);
    c->eip = 0xad097bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad097b JMP 0x4062df */
}
void fn_00ad0980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0980u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0980 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0983u, 5u, 0xff935957e9ull, 0x0ull);
    c->eip = 0xad0983u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0983 JMP 0x4062df */
}
void fn_00ad0988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0988u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad0988 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad098bu, 5u, 0xff93594fe9ull, 0x0ull);
    c->eip = 0xad098bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad098b JMP 0x4062df */
}
void fn_00ad0990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0990u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad0990 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad0993u, 5u, 0xff935947e9ull, 0x0ull);
    c->eip = 0xad0993u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0993 JMP 0x4062df */
}
void fn_00ad0998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0998u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad0998 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad099bu, 5u, 0xff93593fe9ull, 0x0ull);
    c->eip = 0xad099bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad099b JMP 0x4062df */
}
void fn_00ad09a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad09a0u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ad09a0 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ad09a6u, 5u, 0xff935934e9ull, 0x0ull);
    c->eip = 0xad09a6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad09a6 JMP 0x4062df */
}
void fn_00ad09ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad09abu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad09ab LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad09b1u, 5u, 0xff935929e9ull, 0x0ull);
    c->eip = 0xad09b1u; recomp_jump(c, 0x4062dfu); return;  /* 00ad09b1 JMP 0x4062df */
}
void fn_00ad09b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad09b6u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad09b6 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad09bcu, 5u, 0xff93591ee9ull, 0x0ull);
    c->eip = 0xad09bcu; recomp_jump(c, 0x4062dfu); return;  /* 00ad09bc JMP 0x4062df */
}
void fn_00ad09c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad09c1u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad09c1 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad09c7u, 5u, 0xff935913e9ull, 0x0ull);
    c->eip = 0xad09c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad09c7 JMP 0x4062df */
}
void fn_00ad09cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad09ccu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ad09cc LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ad09d2u, 5u, 0xff935908e9ull, 0x0ull);
    c->eip = 0xad09d2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad09d2 JMP 0x4062df */
}
void fn_00ad09e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad09e4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad09e4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad09e7u, 5u, 0xff955151e9ull, 0x0ull);
    c->eip = 0xad09e7u; recomp_jump(c, 0x425b3du); return;  /* 00ad09e7 JMP 0x425b3d */
}
void fn_00ad09ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad09ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad09ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad09efu, 5u, 0xff931c6ae9ull, 0x0ull);
    c->eip = 0xad09efu; recomp_jump(c, 0x40265eu); return;  /* 00ad09ef JMP 0x40265e */
}
void fn_00ad09f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad09f4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad09f4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad09f7u, 5u, 0xff931c16e8ull, 0x0ull);
    {   /* 00ad09f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad09fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad09fcu);
    s3_instruction(c, 0x00ad09fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad09fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad09fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad09fd RET */
}
void fn_00ad09fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad09feu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad09fe PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0a01u, 5u, 0xff931c0ce8ull, 0x0ull);
    {   /* 00ad0a01 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0a06u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0a06u);
    s3_instruction(c, 0x00ad0a06u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0a06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0a07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0a07 RET */
}
void fn_00ad0a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a08u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0a08 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0a0bu, 5u, 0xff931c02e8ull, 0x0ull);
    {   /* 00ad0a0b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0a10u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0a10u);
    s3_instruction(c, 0x00ad0a10u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0a10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0a11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0a11 RET */
}
void fn_00ad0a12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a12u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0a12 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0a15u, 5u, 0xff931bf8e8ull, 0x0ull);
    {   /* 00ad0a15 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0a1au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0a1au);
    s3_instruction(c, 0x00ad0a1au, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0a1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0a1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0a1b RET */
}
void fn_00ad0a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a1cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0a1c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0a1fu, 5u, 0xff931beee8ull, 0x0ull);
    {   /* 00ad0a1f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0a24u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0a24u);
    s3_instruction(c, 0x00ad0a24u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0a24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0a25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0a25 RET */
}
void fn_00ad0a26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a26u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0a26 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0a29u, 5u, 0xff931be4e8ull, 0x0ull);
    {   /* 00ad0a29 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0a2eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0a2eu);
    s3_instruction(c, 0x00ad0a2eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0a2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0a2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0a2f RET */
}
void fn_00ad0a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0a30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0a33u, 5u, 0xff931c26e9ull, 0x0ull);
    c->eip = 0xad0a33u; recomp_jump(c, 0x40265eu); return;  /* 00ad0a33 JMP 0x40265e */
}
void fn_00ad0a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a38u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0a38 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0a3bu, 5u, 0xff931bd2e8ull, 0x0ull);
    {   /* 00ad0a3b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0a40u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0a40u);
    s3_instruction(c, 0x00ad0a40u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0a40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0a41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0a41 RET */
}
void fn_00ad0a42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a42u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0a42 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0a45u, 5u, 0xff931c14e9ull, 0x0ull);
    c->eip = 0xad0a45u; recomp_jump(c, 0x40265eu); return;  /* 00ad0a45 JMP 0x40265e */
}
void fn_00ad0a4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a4au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0a4a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0a4du, 5u, 0xff931c0ce9ull, 0x0ull);
    c->eip = 0xad0a4du; recomp_jump(c, 0x40265eu); return;  /* 00ad0a4d JMP 0x40265e */
}
void fn_00ad0a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a52u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0a52 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0a55u, 5u, 0xff931bb8e8ull, 0x0ull);
    {   /* 00ad0a55 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0a5au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0a5au);
    s3_instruction(c, 0x00ad0a5au, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0a5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0a5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0a5b RET */
}
void fn_00ad0a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0a5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0a5fu, 5u, 0xff931bfae9ull, 0x0ull);
    c->eip = 0xad0a5fu; recomp_jump(c, 0x40265eu); return;  /* 00ad0a5f JMP 0x40265e */
}
void fn_00ad0a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0a64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0a67u, 5u, 0xff931bf2e9ull, 0x0ull);
    c->eip = 0xad0a67u; recomp_jump(c, 0x40265eu); return;  /* 00ad0a67 JMP 0x40265e */
}
void fn_00ad0a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a6cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0a6c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0a6fu, 5u, 0xff931b9ee8ull, 0x0ull);
    {   /* 00ad0a6f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0a74u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0a74u);
    s3_instruction(c, 0x00ad0a74u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0a74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0a75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0a75 RET */
}
void fn_00ad0a76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a76u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0a76 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0a79u, 5u, 0xff931be0e9ull, 0x0ull);
    c->eip = 0xad0a79u; recomp_jump(c, 0x40265eu); return;  /* 00ad0a79 JMP 0x40265e */
}
void fn_00ad0a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a88u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad0a88 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad0a8bu, 5u, 0xff943ad9e9ull, 0x0ull);
    c->eip = 0xad0a8bu; recomp_jump(c, 0x414569u); return;  /* 00ad0a8b JMP 0x414569 */
}
void fn_00ad0a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a90u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0a90 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0a93u, 5u, 0xff932e8be9ull, 0x0ull);
    c->eip = 0xad0a93u; recomp_jump(c, 0x403923u); return;  /* 00ad0a93 JMP 0x403923 */
}
void fn_00ad0a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0a98u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad0a98 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad0a9bu, 5u, 0xff932e83e9ull, 0x0ull);
    c->eip = 0xad0a9bu; recomp_jump(c, 0x403923u); return;  /* 00ad0a9b JMP 0x403923 */
}
void fn_00ad0aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0aa0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ad0aa0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0aa3u, 5u, 0xff9328ece9ull, 0x0ull);
    c->eip = 0xad0aa3u; recomp_jump(c, 0x403394u); return;  /* 00ad0aa3 JMP 0x403394 */
}
void fn_00ad0aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0aa8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0aa8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0aabu, 5u, 0xff932e73e9ull, 0x0ull);
    c->eip = 0xad0aabu; recomp_jump(c, 0x403923u); return;  /* 00ad0aab JMP 0x403923 */
}
void fn_00ad0ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ab0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad0ab0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad0ab3u, 5u, 0xff932e6be9ull, 0x0ull);
    c->eip = 0xad0ab3u; recomp_jump(c, 0x403923u); return;  /* 00ad0ab3 JMP 0x403923 */
}
void fn_00ad0ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ab8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad0ab8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad0abbu, 5u, 0xff9328d4e9ull, 0x0ull);
    c->eip = 0xad0abbu; recomp_jump(c, 0x403394u); return;  /* 00ad0abb JMP 0x403394 */
}
void fn_00ad0ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ac0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad0ac0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0ac3u, 5u, 0xff931b96e9ull, 0x0ull);
    c->eip = 0xad0ac3u; recomp_jump(c, 0x40265eu); return;  /* 00ad0ac3 JMP 0x40265e */
}
void fn_00ad0ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ac8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad0ac8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad0acbu, 5u, 0xff931b5ee9ull, 0x0ull);
    c->eip = 0xad0acbu; recomp_jump(c, 0x40262eu); return;  /* 00ad0acb JMP 0x40262e */
}
void fn_00ad0ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ad0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ad0ad0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0ad3u, 5u, 0xff9328bce9ull, 0x0ull);
    c->eip = 0xad0ad3u; recomp_jump(c, 0x403394u); return;  /* 00ad0ad3 JMP 0x403394 */
}
void fn_00ad0ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ad8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad0ad8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad0adbu, 5u, 0xff932e43e9ull, 0x0ull);
    c->eip = 0xad0adbu; recomp_jump(c, 0x403923u); return;  /* 00ad0adb JMP 0x403923 */
}
void fn_00ad0ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ae0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ad0ae0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0ae3u, 5u, 0xff9328ace9ull, 0x0ull);
    c->eip = 0xad0ae3u; recomp_jump(c, 0x403394u); return;  /* 00ad0ae3 JMP 0x403394 */
}
void fn_00ad0ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ae8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad0ae8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad0aebu, 5u, 0xff932e33e9ull, 0x0ull);
    c->eip = 0xad0aebu; recomp_jump(c, 0x403923u); return;  /* 00ad0aeb JMP 0x403923 */
}
void fn_00ad0af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0af0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ad0af0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0af3u, 5u, 0xff93289ce9ull, 0x0ull);
    c->eip = 0xad0af3u; recomp_jump(c, 0x403394u); return;  /* 00ad0af3 JMP 0x403394 */
}
void fn_00ad0af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0af8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad0af8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad0afbu, 5u, 0xff932e23e9ull, 0x0ull);
    c->eip = 0xad0afbu; recomp_jump(c, 0x403923u); return;  /* 00ad0afb JMP 0x403923 */
}
void fn_00ad0b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b00u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad0b00 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0b03u, 5u, 0xff931b26e9ull, 0x0ull);
    c->eip = 0xad0b03u; recomp_jump(c, 0x40262eu); return;  /* 00ad0b03 JMP 0x40262e */
}
void fn_00ad0b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b08u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ad0b08 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0b0bu, 5u, 0xff932884e9ull, 0x0ull);
    c->eip = 0xad0b0bu; recomp_jump(c, 0x403394u); return;  /* 00ad0b0b JMP 0x403394 */
}
void fn_00ad0b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b10u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad0b10 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad0b13u, 5u, 0xff932e0be9ull, 0x0ull);
    c->eip = 0xad0b13u; recomp_jump(c, 0x403923u); return;  /* 00ad0b13 JMP 0x403923 */
}
void fn_00ad0b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad0b18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0b1bu, 5u, 0xff943a49e9ull, 0x0ull);
    c->eip = 0xad0b1bu; recomp_jump(c, 0x414569u); return;  /* 00ad0b1b JMP 0x414569 */
}
void fn_00ad0b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b20u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad0b20 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad0b23u, 5u, 0xff93286ce9ull, 0x0ull);
    c->eip = 0xad0b23u; recomp_jump(c, 0x403394u); return;  /* 00ad0b23 JMP 0x403394 */
}
void fn_00ad0b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b28u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad0b28 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad0b2eu, 5u, 0xff932df0e9ull, 0x0ull);
    c->eip = 0xad0b2eu; recomp_jump(c, 0x403923u); return;  /* 00ad0b2e JMP 0x403923 */
}
void fn_00ad0b33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b33u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0b33 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0b36u, 5u, 0xff943a2ee9ull, 0x0ull);
    c->eip = 0xad0b36u; recomp_jump(c, 0x414569u); return;  /* 00ad0b36 JMP 0x414569 */
}
void fn_00ad0b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b3bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad0b3b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad0b3eu, 5u, 0xff932de0e9ull, 0x0ull);
    c->eip = 0xad0b3eu; recomp_jump(c, 0x403923u); return;  /* 00ad0b3e JMP 0x403923 */
}
void fn_00ad0b43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b43u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad0b43 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad0b46u, 5u, 0xff932dd8e9ull, 0x0ull);
    c->eip = 0xad0b46u; recomp_jump(c, 0x403923u); return;  /* 00ad0b46 JMP 0x403923 */
}
void fn_00ad0b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b4bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0b4b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0b4eu, 5u, 0xff932dd0e9ull, 0x0ull);
    c->eip = 0xad0b4eu; recomp_jump(c, 0x403923u); return;  /* 00ad0b4e JMP 0x403923 */
}
void fn_00ad0b53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b53u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad0b53 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad0b56u, 5u, 0xff932839e9ull, 0x0ull);
    c->eip = 0xad0b56u; recomp_jump(c, 0x403394u); return;  /* 00ad0b56 JMP 0x403394 */
}
void fn_00ad0b5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b5bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad0b5b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad0b5eu, 5u, 0xff932dc0e9ull, 0x0ull);
    c->eip = 0xad0b5eu; recomp_jump(c, 0x403923u); return;  /* 00ad0b5e JMP 0x403923 */
}
void fn_00ad0b63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b63u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0b63 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0b66u, 5u, 0xff932db8e9ull, 0x0ull);
    c->eip = 0xad0b66u; recomp_jump(c, 0x403923u); return;  /* 00ad0b66 JMP 0x403923 */
}
void fn_00ad0b6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b6bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad0b6b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad0b6eu, 5u, 0xff932db0e9ull, 0x0ull);
    c->eip = 0xad0b6eu; recomp_jump(c, 0x403923u); return;  /* 00ad0b6e JMP 0x403923 */
}
void fn_00ad0b73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b73u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad0b73 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0b76u, 5u, 0xff932819e9ull, 0x0ull);
    c->eip = 0xad0b76u; recomp_jump(c, 0x403394u); return;  /* 00ad0b76 JMP 0x403394 */
}
void fn_00ad0b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0b88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0b8bu, 5u, 0xffdf7d71e9ull, 0x0ull);
    c->eip = 0xad0b8bu; recomp_jump(c, 0x8c8901u); return;  /* 00ad0b8b JMP 0x8c8901 */
}
void fn_00ad0b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad0b90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0b93u, 5u, 0xff935747e9ull, 0x0ull);
    c->eip = 0xad0b93u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0b93 JMP 0x4062df */
}
void fn_00ad0b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0b98u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad0b98 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad0b9bu, 5u, 0xff93573fe9ull, 0x0ull);
    c->eip = 0xad0b9bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad0b9b JMP 0x4062df */
}
void fn_00ad0ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ba0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad0ba0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0ba3u, 5u, 0xff9327ece9ull, 0x0ull);
    c->eip = 0xad0ba3u; recomp_jump(c, 0x403394u); return;  /* 00ad0ba3 JMP 0x403394 */
}
void fn_00ad0bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0bb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad0bb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0bb7u, 5u, 0xff954f81e9ull, 0x0ull);
    c->eip = 0xad0bb7u; recomp_jump(c, 0x425b3du); return;  /* 00ad0bb7 JMP 0x425b3d */
}
void fn_00ad0bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0bbcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0bbc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0bbfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad0bbf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad0bc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad0bc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad0bc4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad0bd2; }  /* 00ad0bc4 JE 0xad0bd2 */
    s3_instruction(c, 0x00ad0bcau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad0bca LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0bcdu, 5u, 0xff931a8ce9ull, 0x0ull);
    c->eip = 0xad0bcdu; recomp_jump(c, 0x40265eu); return;  /* 00ad0bcd JMP 0x40265e */
L_00ad0bd2: ;
    s3_instruction(c, 0x00ad0bd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0bd2 RET */
}
void fn_00ad0bd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0bd3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0bd3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0bd6u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ad0bd6 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad0bd9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad0bd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad0bdbu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad0be9; }  /* 00ad0bdb JE 0xad0be9 */
    s3_instruction(c, 0x00ad0be1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad0be1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad0be4u, 5u, 0xff931a75e9ull, 0x0ull);
    c->eip = 0xad0be4u; recomp_jump(c, 0x40265eu); return;  /* 00ad0be4 JMP 0x40265e */
L_00ad0be9: ;
    s3_instruction(c, 0x00ad0be9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0be9 RET */
}
void fn_00ad0bea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0beau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad0bea PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0bedu, 5u, 0xff931a20e8ull, 0x0ull);
    {   /* 00ad0bed CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0bf2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0bf2u);
    s3_instruction(c, 0x00ad0bf2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0bf2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0bf3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0bf3 RET */
}
void fn_00ad0bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0bf4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad0bf4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0bf7u, 5u, 0xff931a16e8ull, 0x0ull);
    {   /* 00ad0bf7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0bfcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0bfcu);
    s3_instruction(c, 0x00ad0bfcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0bfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0bfdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0bfd RET */
}
void fn_00ad0bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0bfeu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad0bfe PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0c01u, 5u, 0xff931a0ce8ull, 0x0ull);
    {   /* 00ad0c01 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0c06u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0c06u);
    s3_instruction(c, 0x00ad0c06u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0c06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0c07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0c07 RET */
}
void fn_00ad0c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c08u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad0c08 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0c0bu, 5u, 0xff931a02e8ull, 0x0ull);
    {   /* 00ad0c0b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0c10u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0c10u);
    s3_instruction(c, 0x00ad0c10u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0c10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0c11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0c11 RET */
}
void fn_00ad0c12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c12u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad0c12 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0c15u, 5u, 0xff9319f8e8ull, 0x0ull);
    {   /* 00ad0c15 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0c1au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0c1au);
    s3_instruction(c, 0x00ad0c1au, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0c1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0c1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0c1b RET */
}
void fn_00ad0c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c1cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad0c1c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0c1fu, 5u, 0xff9319eee8ull, 0x0ull);
    {   /* 00ad0c1f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0c24u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0c24u);
    s3_instruction(c, 0x00ad0c24u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0c24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0c25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0c25 RET */
}
void fn_00ad0c26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c26u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad0c26 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0c29u, 5u, 0xff931a30e9ull, 0x0ull);
    c->eip = 0xad0c29u; recomp_jump(c, 0x40265eu); return;  /* 00ad0c29 JMP 0x40265e */
}
void fn_00ad0c2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c2eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad0c2e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0c31u, 5u, 0xff9319dce8ull, 0x0ull);
    {   /* 00ad0c31 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0c36u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0c36u);
    s3_instruction(c, 0x00ad0c36u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0c36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0c37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0c37 RET */
}
void fn_00ad0c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad0c44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad0c47u, 5u, 0xff94391de9ull, 0x0ull);
    c->eip = 0xad0c47u; recomp_jump(c, 0x414569u); return;  /* 00ad0c47 JMP 0x414569 */
}
void fn_00ad0c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0c4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0c4fu, 5u, 0xff957844e9ull, 0x0ull);
    c->eip = 0xad0c4fu; recomp_jump(c, 0x428498u); return;  /* 00ad0c4f JMP 0x428498 */
}
void fn_00ad0c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c54u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0c54 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0c57u, 5u, 0xff932cc7e9ull, 0x0ull);
    c->eip = 0xad0c57u; recomp_jump(c, 0x403923u); return;  /* 00ad0c57 JMP 0x403923 */
}
void fn_00ad0c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c5cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0c5c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0c5fu, 5u, 0xff932cbfe9ull, 0x0ull);
    c->eip = 0xad0c5fu; recomp_jump(c, 0x403923u); return;  /* 00ad0c5f JMP 0x403923 */
}
void fn_00ad0c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c64u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad0c64 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0c67u, 5u, 0xff932728e9ull, 0x0ull);
    c->eip = 0xad0c67u; recomp_jump(c, 0x403394u); return;  /* 00ad0c67 JMP 0x403394 */
}
void fn_00ad0c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c6cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0c6c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0c6fu, 5u, 0xff932cafe9ull, 0x0ull);
    c->eip = 0xad0c6fu; recomp_jump(c, 0x403923u); return;  /* 00ad0c6f JMP 0x403923 */
}
void fn_00ad0c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c74u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0c74 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0c77u, 5u, 0xff932ca7e9ull, 0x0ull);
    c->eip = 0xad0c77u; recomp_jump(c, 0x403923u); return;  /* 00ad0c77 JMP 0x403923 */
}
void fn_00ad0c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c7cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad0c7c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0c7fu, 5u, 0xff932710e9ull, 0x0ull);
    c->eip = 0xad0c7fu; recomp_jump(c, 0x403394u); return;  /* 00ad0c7f JMP 0x403394 */
}
void fn_00ad0c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c84u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0c84 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0c87u, 5u, 0xff932c97e9ull, 0x0ull);
    c->eip = 0xad0c87u; recomp_jump(c, 0x403923u); return;  /* 00ad0c87 JMP 0x403923 */
}
void fn_00ad0c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c8cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0c8c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0c8fu, 5u, 0xff932c8fe9ull, 0x0ull);
    c->eip = 0xad0c8fu; recomp_jump(c, 0x403923u); return;  /* 00ad0c8f JMP 0x403923 */
}
void fn_00ad0c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c94u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad0c94 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0c97u, 5u, 0xff9326f8e9ull, 0x0ull);
    c->eip = 0xad0c97u; recomp_jump(c, 0x403394u); return;  /* 00ad0c97 JMP 0x403394 */
}
void fn_00ad0c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0c9cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0c9c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0c9fu, 5u, 0xff932c7fe9ull, 0x0ull);
    c->eip = 0xad0c9fu; recomp_jump(c, 0x403923u); return;  /* 00ad0c9f JMP 0x403923 */
}
void fn_00ad0ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ca4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0ca4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0ca7u, 5u, 0xff932c77e9ull, 0x0ull);
    c->eip = 0xad0ca7u; recomp_jump(c, 0x403923u); return;  /* 00ad0ca7 JMP 0x403923 */
}
void fn_00ad0cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0cacu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad0cac MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0cafu, 5u, 0xff9326e0e9ull, 0x0ull);
    c->eip = 0xad0cafu; recomp_jump(c, 0x403394u); return;  /* 00ad0caf JMP 0x403394 */
}
void fn_00ad0cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0cb4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0cb4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0cb7u, 5u, 0xff932c67e9ull, 0x0ull);
    c->eip = 0xad0cb7u; recomp_jump(c, 0x403923u); return;  /* 00ad0cb7 JMP 0x403923 */
}
void fn_00ad0cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0cbcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0cbc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0cbfu, 5u, 0xff932c5fe9ull, 0x0ull);
    c->eip = 0xad0cbfu; recomp_jump(c, 0x403923u); return;  /* 00ad0cbf JMP 0x403923 */
}
void fn_00ad0cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0cc4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad0cc4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0cc7u, 5u, 0xff9326c8e9ull, 0x0ull);
    c->eip = 0xad0cc7u; recomp_jump(c, 0x403394u); return;  /* 00ad0cc7 JMP 0x403394 */
}
void fn_00ad0ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0cccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0ccc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0ccfu, 5u, 0xff932c4fe9ull, 0x0ull);
    c->eip = 0xad0ccfu; recomp_jump(c, 0x403923u); return;  /* 00ad0ccf JMP 0x403923 */
}
void fn_00ad0cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0cd4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0cd4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0cd7u, 5u, 0xff932c47e9ull, 0x0ull);
    c->eip = 0xad0cd7u; recomp_jump(c, 0x403923u); return;  /* 00ad0cd7 JMP 0x403923 */
}
void fn_00ad0cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0cdcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad0cdc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0cdfu, 5u, 0xff9326b0e9ull, 0x0ull);
    c->eip = 0xad0cdfu; recomp_jump(c, 0x403394u); return;  /* 00ad0cdf JMP 0x403394 */
}
void fn_00ad0cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0cf0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad0cf0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad0cf3u, 5u, 0xff943871e9ull, 0x0ull);
    c->eip = 0xad0cf3u; recomp_jump(c, 0x414569u); return;  /* 00ad0cf3 JMP 0x414569 */
}
void fn_00ad0cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0cf8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad0cf8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0cfbu, 5u, 0xff943869e9ull, 0x0ull);
    c->eip = 0xad0cfbu; recomp_jump(c, 0x414569u); return;  /* 00ad0cfb JMP 0x414569 */
}
void fn_00ad0d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0d00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0d03u, 5u, 0xff9355d7e9ull, 0x0ull);
    c->eip = 0xad0d03u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0d03 JMP 0x4062df */
}
void fn_00ad0d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad0d08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0d0bu, 5u, 0xff9355cfe9ull, 0x0ull);
    c->eip = 0xad0d0bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad0d0b JMP 0x4062df */
}
void fn_00ad0d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d10u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad0d10 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0d13u, 5u, 0xff9355c7e9ull, 0x0ull);
    c->eip = 0xad0d13u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0d13 JMP 0x4062df */
}
void fn_00ad0d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d18u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad0d18 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad0d1bu, 5u, 0xff9355bfe9ull, 0x0ull);
    c->eip = 0xad0d1bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad0d1b JMP 0x4062df */
}
void fn_00ad0d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad0d20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0d23u, 5u, 0xff9355b7e9ull, 0x0ull);
    c->eip = 0xad0d23u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0d23 JMP 0x4062df */
}
void fn_00ad0d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d28u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad0d28 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad0d2bu, 5u, 0xff932bf3e9ull, 0x0ull);
    c->eip = 0xad0d2bu; recomp_jump(c, 0x403923u); return;  /* 00ad0d2b JMP 0x403923 */
}
void fn_00ad0d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d30u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad0d30 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0d33u, 5u, 0xff93265ce9ull, 0x0ull);
    c->eip = 0xad0d33u; recomp_jump(c, 0x403394u); return;  /* 00ad0d33 JMP 0x403394 */
}
void fn_00ad0d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d38u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad0d38 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0d3bu, 5u, 0xff957758e9ull, 0x0ull);
    c->eip = 0xad0d3bu; recomp_jump(c, 0x428498u); return;  /* 00ad0d3b JMP 0x428498 */
}
void fn_00ad0d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d40u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad0d40 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad0d43u, 5u, 0xff932bdbe9ull, 0x0ull);
    c->eip = 0xad0d43u; recomp_jump(c, 0x403923u); return;  /* 00ad0d43 JMP 0x403923 */
}
void fn_00ad0d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d48u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad0d48 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad0d4bu, 5u, 0xff932bd3e9ull, 0x0ull);
    c->eip = 0xad0d4bu; recomp_jump(c, 0x403923u); return;  /* 00ad0d4b JMP 0x403923 */
}
void fn_00ad0d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d50u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad0d50 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad0d53u, 5u, 0xff932bcbe9ull, 0x0ull);
    c->eip = 0xad0d53u; recomp_jump(c, 0x403923u); return;  /* 00ad0d53 JMP 0x403923 */
}
void fn_00ad0d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d58u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad0d58 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0d5bu, 5u, 0xff957738e9ull, 0x0ull);
    c->eip = 0xad0d5bu; recomp_jump(c, 0x428498u); return;  /* 00ad0d5b JMP 0x428498 */
}
void fn_00ad0d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d60u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad0d60 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0d63u, 5u, 0xff93262ce9ull, 0x0ull);
    c->eip = 0xad0d63u; recomp_jump(c, 0x403394u); return;  /* 00ad0d63 JMP 0x403394 */
}
void fn_00ad0d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d68u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad0d68 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad0d6bu, 5u, 0xff932bb3e9ull, 0x0ull);
    c->eip = 0xad0d6bu; recomp_jump(c, 0x403923u); return;  /* 00ad0d6b JMP 0x403923 */
}
void fn_00ad0d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d70u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad0d70 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad0d73u, 5u, 0xff932babe9ull, 0x0ull);
    c->eip = 0xad0d73u; recomp_jump(c, 0x403923u); return;  /* 00ad0d73 JMP 0x403923 */
}
void fn_00ad0d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad0d78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0d7bu, 5u, 0xff957718e9ull, 0x0ull);
    c->eip = 0xad0d7bu; recomp_jump(c, 0x428498u); return;  /* 00ad0d7b JMP 0x428498 */
}
void fn_00ad0d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d80u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad0d80 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0d83u, 5u, 0xff93260ce9ull, 0x0ull);
    c->eip = 0xad0d83u; recomp_jump(c, 0x403394u); return;  /* 00ad0d83 JMP 0x403394 */
}
void fn_00ad0d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d88u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad0d88 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad0d8bu, 5u, 0xff932b93e9ull, 0x0ull);
    c->eip = 0xad0d8bu; recomp_jump(c, 0x403923u); return;  /* 00ad0d8b JMP 0x403923 */
}
void fn_00ad0d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d90u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad0d90 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad0d93u, 5u, 0xff932b8be9ull, 0x0ull);
    c->eip = 0xad0d93u; recomp_jump(c, 0x403923u); return;  /* 00ad0d93 JMP 0x403923 */
}
void fn_00ad0d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0d98u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad0d98 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad0d9bu, 5u, 0xff932b83e9ull, 0x0ull);
    c->eip = 0xad0d9bu; recomp_jump(c, 0x403923u); return;  /* 00ad0d9b JMP 0x403923 */
}
void fn_00ad0da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0da0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad0da0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0da3u, 5u, 0xff9576f0e9ull, 0x0ull);
    c->eip = 0xad0da3u; recomp_jump(c, 0x428498u); return;  /* 00ad0da3 JMP 0x428498 */
}
void fn_00ad0da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0da8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad0da8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0dabu, 5u, 0xff9325e4e9ull, 0x0ull);
    c->eip = 0xad0dabu; recomp_jump(c, 0x403394u); return;  /* 00ad0dab JMP 0x403394 */
}
void fn_00ad0db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0db0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad0db0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad0db3u, 5u, 0xff932b6be9ull, 0x0ull);
    c->eip = 0xad0db3u; recomp_jump(c, 0x403923u); return;  /* 00ad0db3 JMP 0x403923 */
}
void fn_00ad0db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0db8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad0db8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad0dbbu, 5u, 0xff932b63e9ull, 0x0ull);
    c->eip = 0xad0dbbu; recomp_jump(c, 0x403923u); return;  /* 00ad0dbb JMP 0x403923 */
}
void fn_00ad0dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0dc0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad0dc0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0dc3u, 5u, 0xff9576d0e9ull, 0x0ull);
    c->eip = 0xad0dc3u; recomp_jump(c, 0x428498u); return;  /* 00ad0dc3 JMP 0x428498 */
}
void fn_00ad0dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0dc8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad0dc8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0dcbu, 5u, 0xff9325c4e9ull, 0x0ull);
    c->eip = 0xad0dcbu; recomp_jump(c, 0x403394u); return;  /* 00ad0dcb JMP 0x403394 */
}
void fn_00ad0ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ddcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad0ddc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad0ddfu, 5u, 0xff954d59e9ull, 0x0ull);
    c->eip = 0xad0ddfu; recomp_jump(c, 0x425b3du); return;  /* 00ad0ddf JMP 0x425b3d */
}
void fn_00ad0de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0de4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0de4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0de7u, 5u, 0xff931872e9ull, 0x0ull);
    c->eip = 0xad0de7u; recomp_jump(c, 0x40265eu); return;  /* 00ad0de7 JMP 0x40265e */
}
void fn_00ad0dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0decu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0dec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0defu, 5u, 0xff93181ee8ull, 0x0ull);
    {   /* 00ad0def CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0df4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0df4u);
    s3_instruction(c, 0x00ad0df4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0df4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0df5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0df5 RET */
}
void fn_00ad0df6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0df6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0df6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0df9u, 5u, 0xff931860e9ull, 0x0ull);
    c->eip = 0xad0df9u; recomp_jump(c, 0x40265eu); return;  /* 00ad0df9 JMP 0x40265e */
}
void fn_00ad0dfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0dfeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad0dfe PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0e01u, 5u, 0xff93180ce8ull, 0x0ull);
    {   /* 00ad0e01 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0e06u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0e06u);
    s3_instruction(c, 0x00ad0e06u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0e06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0e07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0e07 RET */
}
void fn_00ad0e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0e08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0e0bu, 5u, 0xff93184ee9ull, 0x0ull);
    c->eip = 0xad0e0bu; recomp_jump(c, 0x40265eu); return;  /* 00ad0e0b JMP 0x40265e */
}
void fn_00ad0e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e10u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad0e10 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad0e13u, 5u, 0xff9317fae8ull, 0x0ull);
    {   /* 00ad0e13 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad0e18u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad0e18u);
    s3_instruction(c, 0x00ad0e18u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad0e18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad0e19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0e19 RET */
}
void fn_00ad0e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0e24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0e27u, 5u, 0xff9354b3e9ull, 0x0ull);
    c->eip = 0xad0e27u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0e27 JMP 0x4062df */
}
void fn_00ad0e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad0e2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad0e2fu, 5u, 0xff9354abe9ull, 0x0ull);
    c->eip = 0xad0e2fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad0e2f JMP 0x4062df */
}
void fn_00ad0e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e34u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad0e34 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad0e37u, 5u, 0xff94372de9ull, 0x0ull);
    c->eip = 0xad0e37u; recomp_jump(c, 0x414569u); return;  /* 00ad0e37 JMP 0x414569 */
}
void fn_00ad0e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad0e3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad0e3fu, 5u, 0xff943725e9ull, 0x0ull);
    c->eip = 0xad0e3fu; recomp_jump(c, 0x414569u); return;  /* 00ad0e3f JMP 0x414569 */
}
void fn_00ad0e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad0e44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad0e47u, 5u, 0xff935493e9ull, 0x0ull);
    c->eip = 0xad0e47u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0e47 JMP 0x4062df */
}
void fn_00ad0e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e4cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad0e4c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0e4fu, 5u, 0xff93548be9ull, 0x0ull);
    c->eip = 0xad0e4fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad0e4f JMP 0x4062df */
}
void fn_00ad0e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e54u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad0e54 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0e57u, 5u, 0xff935483e9ull, 0x0ull);
    c->eip = 0xad0e57u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0e57 JMP 0x4062df */
}
void fn_00ad0e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e5cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0e5c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0e5fu, 5u, 0xff932abfe9ull, 0x0ull);
    c->eip = 0xad0e5fu; recomp_jump(c, 0x403923u); return;  /* 00ad0e5f JMP 0x403923 */
}
void fn_00ad0e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e64u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad0e64 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0e67u, 5u, 0xff932528e9ull, 0x0ull);
    c->eip = 0xad0e67u; recomp_jump(c, 0x403394u); return;  /* 00ad0e67 JMP 0x403394 */
}
void fn_00ad0e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e6cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad0e6c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0e6fu, 5u, 0xff957624e9ull, 0x0ull);
    c->eip = 0xad0e6fu; recomp_jump(c, 0x428498u); return;  /* 00ad0e6f JMP 0x428498 */
}
void fn_00ad0e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e74u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0e74 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0e77u, 5u, 0xff932aa7e9ull, 0x0ull);
    c->eip = 0xad0e77u; recomp_jump(c, 0x403923u); return;  /* 00ad0e77 JMP 0x403923 */
}
void fn_00ad0e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e7cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0e7c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad0e7fu, 5u, 0xff932a9fe9ull, 0x0ull);
    c->eip = 0xad0e7fu; recomp_jump(c, 0x403923u); return;  /* 00ad0e7f JMP 0x403923 */
}
void fn_00ad0e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e84u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0e84 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0e87u, 5u, 0xff932a97e9ull, 0x0ull);
    c->eip = 0xad0e87u; recomp_jump(c, 0x403923u); return;  /* 00ad0e87 JMP 0x403923 */
}
void fn_00ad0e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e8cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad0e8c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0e8fu, 5u, 0xff957604e9ull, 0x0ull);
    c->eip = 0xad0e8fu; recomp_jump(c, 0x428498u); return;  /* 00ad0e8f JMP 0x428498 */
}
void fn_00ad0e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e94u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad0e94 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad0e97u, 5u, 0xff9324f8e9ull, 0x0ull);
    c->eip = 0xad0e97u; recomp_jump(c, 0x403394u); return;  /* 00ad0e97 JMP 0x403394 */
}
void fn_00ad0e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0e9cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0e9c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad0e9fu, 5u, 0xff932a7fe9ull, 0x0ull);
    c->eip = 0xad0e9fu; recomp_jump(c, 0x403923u); return;  /* 00ad0e9f JMP 0x403923 */
}
void fn_00ad0ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ea4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0ea4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0ea7u, 5u, 0xff932a77e9ull, 0x0ull);
    c->eip = 0xad0ea7u; recomp_jump(c, 0x403923u); return;  /* 00ad0ea7 JMP 0x403923 */
}
void fn_00ad0eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0eacu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad0eac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0eafu, 5u, 0xff9575e4e9ull, 0x0ull);
    c->eip = 0xad0eafu; recomp_jump(c, 0x428498u); return;  /* 00ad0eaf JMP 0x428498 */
}
void fn_00ad0eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0eb4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad0eb4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad0eb7u, 5u, 0xff9324d8e9ull, 0x0ull);
    c->eip = 0xad0eb7u; recomp_jump(c, 0x403394u); return;  /* 00ad0eb7 JMP 0x403394 */
}
void fn_00ad0ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ebcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad0ebc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0ebfu, 5u, 0xff93541be9ull, 0x0ull);
    c->eip = 0xad0ebfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad0ebf JMP 0x4062df */
}
void fn_00ad0ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ec4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad0ec4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0ec7u, 5u, 0xff935413e9ull, 0x0ull);
    c->eip = 0xad0ec7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0ec7 JMP 0x4062df */
}
void fn_00ad0ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0eccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad0ecc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad0ecfu, 5u, 0xff93540be9ull, 0x0ull);
    c->eip = 0xad0ecfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad0ecf JMP 0x4062df */
}
void fn_00ad0ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ed4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad0ed4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad0ed7u, 5u, 0xff932a47e9ull, 0x0ull);
    c->eip = 0xad0ed7u; recomp_jump(c, 0x403923u); return;  /* 00ad0ed7 JMP 0x403923 */
}
void fn_00ad0edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0edcu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad0edc MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad0edfu, 5u, 0xff9324b0e9ull, 0x0ull);
    c->eip = 0xad0edfu; recomp_jump(c, 0x403394u); return;  /* 00ad0edf JMP 0x403394 */
}
void fn_00ad0ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ee4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad0ee4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad0ee7u, 5u, 0xff9575ace9ull, 0x0ull);
    c->eip = 0xad0ee7u; recomp_jump(c, 0x428498u); return;  /* 00ad0ee7 JMP 0x428498 */
}
void fn_00ad0eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0eecu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0eec LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0eefu, 5u, 0xff932a2fe9ull, 0x0ull);
    c->eip = 0xad0eefu; recomp_jump(c, 0x403923u); return;  /* 00ad0eef JMP 0x403923 */
}
void fn_00ad0ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ef4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0ef4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad0ef7u, 5u, 0xff932a27e9ull, 0x0ull);
    c->eip = 0xad0ef7u; recomp_jump(c, 0x403923u); return;  /* 00ad0ef7 JMP 0x403923 */
}
void fn_00ad0efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0efcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad0efc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad0effu, 5u, 0xff932a1fe9ull, 0x0ull);
    c->eip = 0xad0effu; recomp_jump(c, 0x403923u); return;  /* 00ad0eff JMP 0x403923 */
}
void fn_00ad0f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f04u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad0f04 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad0f07u, 5u, 0xff95758ce9ull, 0x0ull);
    c->eip = 0xad0f07u; recomp_jump(c, 0x428498u); return;  /* 00ad0f07 JMP 0x428498 */
}
void fn_00ad0f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f0cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad0f0c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0f0fu, 5u, 0xff932480e9ull, 0x0ull);
    c->eip = 0xad0f0fu; recomp_jump(c, 0x403394u); return;  /* 00ad0f0f JMP 0x403394 */
}
void fn_00ad0f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f14u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad0f14 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad0f17u, 5u, 0xff932a07e9ull, 0x0ull);
    c->eip = 0xad0f17u; recomp_jump(c, 0x403923u); return;  /* 00ad0f17 JMP 0x403923 */
}
void fn_00ad0f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f1cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad0f1c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad0f1fu, 5u, 0xff9329ffe9ull, 0x0ull);
    c->eip = 0xad0f1fu; recomp_jump(c, 0x403923u); return;  /* 00ad0f1f JMP 0x403923 */
}
void fn_00ad0f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f24u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad0f24 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad0f27u, 5u, 0xff95756ce9ull, 0x0ull);
    c->eip = 0xad0f27u; recomp_jump(c, 0x428498u); return;  /* 00ad0f27 JMP 0x428498 */
}
void fn_00ad0f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f2cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad0f2c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad0f2fu, 5u, 0xff932460e9ull, 0x0ull);
    c->eip = 0xad0f2fu; recomp_jump(c, 0x403394u); return;  /* 00ad0f2f JMP 0x403394 */
}
void fn_00ad0f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f40u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad0f40 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad0f43u, 5u, 0xff935397e9ull, 0x0ull);
    c->eip = 0xad0f43u; recomp_jump(c, 0x4062dfu); return;  /* 00ad0f43 JMP 0x4062df */
}
void fn_00ad0f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad0f48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0f4bu, 5u, 0xff93538fe9ull, 0x0ull);
    c->eip = 0xad0f4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad0f4b JMP 0x4062df */
}
void fn_00ad0f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad0f50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad0f53u, 5u, 0xff9329cbe9ull, 0x0ull);
    c->eip = 0xad0f53u; recomp_jump(c, 0x403923u); return;  /* 00ad0f53 JMP 0x403923 */
}
void fn_00ad0f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f58u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad0f58 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad0f5bu, 5u, 0xff9329c3e9ull, 0x0ull);
    c->eip = 0xad0f5bu; recomp_jump(c, 0x403923u); return;  /* 00ad0f5b JMP 0x403923 */
}
void fn_00ad0f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0f60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0f63u, 5u, 0xff93242ce9ull, 0x0ull);
    c->eip = 0xad0f63u; recomp_jump(c, 0x403394u); return;  /* 00ad0f63 JMP 0x403394 */
}
void fn_00ad0f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f68u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad0f68 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad0f6bu, 5u, 0xff9329b3e9ull, 0x0ull);
    c->eip = 0xad0f6bu; recomp_jump(c, 0x403923u); return;  /* 00ad0f6b JMP 0x403923 */
}
void fn_00ad0f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f70u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ad0f70 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad0f73u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad0f73 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad0f76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad0f76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad0f78u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad0f86; }  /* 00ad0f78 JE 0xad0f86 */
    s3_instruction(c, 0x00ad0f7eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad0f7e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad0f81u, 5u, 0xff9435e3e9ull, 0x0ull);
    c->eip = 0xad0f81u; recomp_jump(c, 0x414569u); return;  /* 00ad0f81 JMP 0x414569 */
L_00ad0f86: ;
    s3_instruction(c, 0x00ad0f86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad0f86 RET */
}
void fn_00ad0f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0f94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0f97u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad0f97 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00ad0f9au, 5u, 0xfff0d499e9ull, 0x0ull);
    c->eip = 0xad0f9au; recomp_jump(c, 0x9de438u); return;  /* 00ad0f9a JMP 0x9de438 */
}
void fn_00ad0f9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0f9fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0f9f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0fa2u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad0fa2 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ad0fa5u, 5u, 0xffe0fb88e9ull, 0x0ull);
    c->eip = 0xad0fa5u; recomp_jump(c, 0x8e0b32u); return;  /* 00ad0fa5 JMP 0x8e0b32 */
}
void fn_00ad0faa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0faau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0faa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0fadu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad0fad ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ad0fb0u, 5u, 0xffe15beee9ull, 0x0ull);
    c->eip = 0xad0fb0u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ad0fb0 JMP 0x8e6ba3 */
}
void fn_00ad0fb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0fb5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0fb5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0fb8u, 6u, 0x580c181ull, 0x0ull);
    {   /* 00ad0fb8 ADD ECX,0x580 */
        uint32_t a_ = c->r[1], b_ = 0x580u;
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
    s3_instruction(c, 0x00ad0fbeu, 5u, 0xffe15be0e9ull, 0x0ull);
    c->eip = 0xad0fbeu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ad0fbe JMP 0x8e6ba3 */
}
void fn_00ad0fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0fc3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0fc3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0fc6u, 6u, 0xa9cc181ull, 0x0ull);
    {   /* 00ad0fc6 ADD ECX,0xa9c */
        uint32_t a_ = c->r[1], b_ = 0xa9cu;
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
    s3_instruction(c, 0x00ad0fccu, 5u, 0xff957529e9ull, 0x0ull);
    c->eip = 0xad0fccu; recomp_jump(c, 0x4284fau); return;  /* 00ad0fcc JMP 0x4284fa */
}
void fn_00ad0fd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0fd1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0fd1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0fd4u, 6u, 0xaa4c181ull, 0x0ull);
    {   /* 00ad0fd4 ADD ECX,0xaa4 */
        uint32_t a_ = c->r[1], b_ = 0xaa4u;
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
    s3_instruction(c, 0x00ad0fdau, 5u, 0xff95751be9ull, 0x0ull);
    c->eip = 0xad0fdau; recomp_jump(c, 0x4284fau); return;  /* 00ad0fda JMP 0x4284fa */
}
void fn_00ad0fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0fdfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0fdf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0fe2u, 6u, 0xaacc181ull, 0x0ull);
    {   /* 00ad0fe2 ADD ECX,0xaac */
        uint32_t a_ = c->r[1], b_ = 0xaacu;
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
    s3_instruction(c, 0x00ad0fe8u, 5u, 0xff95750de9ull, 0x0ull);
    c->eip = 0xad0fe8u; recomp_jump(c, 0x4284fau); return;  /* 00ad0fe8 JMP 0x4284fa */
}
void fn_00ad0fed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0fedu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0fed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0ff0u, 6u, 0xab4c181ull, 0x0ull);
    {   /* 00ad0ff0 ADD ECX,0xab4 */
        uint32_t a_ = c->r[1], b_ = 0xab4u;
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
    s3_instruction(c, 0x00ad0ff6u, 5u, 0xff9574ffe9ull, 0x0ull);
    c->eip = 0xad0ff6u; recomp_jump(c, 0x4284fau); return;  /* 00ad0ff6 JMP 0x4284fa */
}
void fn_00ad0ffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad0ffbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad0ffb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad0ffeu, 6u, 0xabcc181ull, 0x0ull);
    {   /* 00ad0ffe ADD ECX,0xabc */
        uint32_t a_ = c->r[1], b_ = 0xabcu;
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
    s3_instruction(c, 0x00ad1004u, 5u, 0xff9574f1e9ull, 0x0ull);
    c->eip = 0xad1004u; recomp_jump(c, 0x4284fau); return;  /* 00ad1004 JMP 0x4284fa */
}
void fn_00ad1009(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1009u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1009 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad100cu, 6u, 0xac4c181ull, 0x0ull);
    {   /* 00ad100c ADD ECX,0xac4 */
        uint32_t a_ = c->r[1], b_ = 0xac4u;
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
    s3_instruction(c, 0x00ad1012u, 5u, 0xff9574e3e9ull, 0x0ull);
    c->eip = 0xad1012u; recomp_jump(c, 0x4284fau); return;  /* 00ad1012 JMP 0x4284fa */
}
void fn_00ad1017(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1017u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1017 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad101au, 6u, 0xaccc181ull, 0x0ull);
    {   /* 00ad101a ADD ECX,0xacc */
        uint32_t a_ = c->r[1], b_ = 0xaccu;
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
    s3_instruction(c, 0x00ad1020u, 5u, 0xff9574d5e9ull, 0x0ull);
    c->eip = 0xad1020u; recomp_jump(c, 0x4284fau); return;  /* 00ad1020 JMP 0x4284fa */
}
void fn_00ad1025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1025u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1025 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1028u, 6u, 0xad4c181ull, 0x0ull);
    {   /* 00ad1028 ADD ECX,0xad4 */
        uint32_t a_ = c->r[1], b_ = 0xad4u;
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
    s3_instruction(c, 0x00ad102eu, 5u, 0xff9574c7e9ull, 0x0ull);
    c->eip = 0xad102eu; recomp_jump(c, 0x4284fau); return;  /* 00ad102e JMP 0x4284fa */
}
void fn_00ad1033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1033u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1033 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1036u, 6u, 0xadcc181ull, 0x0ull);
    {   /* 00ad1036 ADD ECX,0xadc */
        uint32_t a_ = c->r[1], b_ = 0xadcu;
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
    s3_instruction(c, 0x00ad103cu, 5u, 0xff9574b9e9ull, 0x0ull);
    c->eip = 0xad103cu; recomp_jump(c, 0x4284fau); return;  /* 00ad103c JMP 0x4284fa */
}
void fn_00ad1041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1041u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1041 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1044u, 6u, 0xae4c181ull, 0x0ull);
    {   /* 00ad1044 ADD ECX,0xae4 */
        uint32_t a_ = c->r[1], b_ = 0xae4u;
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
    s3_instruction(c, 0x00ad104au, 5u, 0xff9574abe9ull, 0x0ull);
    c->eip = 0xad104au; recomp_jump(c, 0x4284fau); return;  /* 00ad104a JMP 0x4284fa */
}
void fn_00ad104f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad104fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad104f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1052u, 6u, 0xaecc181ull, 0x0ull);
    {   /* 00ad1052 ADD ECX,0xaec */
        uint32_t a_ = c->r[1], b_ = 0xaecu;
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
    s3_instruction(c, 0x00ad1058u, 5u, 0xff95749de9ull, 0x0ull);
    c->eip = 0xad1058u; recomp_jump(c, 0x4284fau); return;  /* 00ad1058 JMP 0x4284fa */
}
void fn_00ad105d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad105du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad105d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1060u, 6u, 0xaf4c181ull, 0x0ull);
    {   /* 00ad1060 ADD ECX,0xaf4 */
        uint32_t a_ = c->r[1], b_ = 0xaf4u;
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
    s3_instruction(c, 0x00ad1066u, 5u, 0xff95748fe9ull, 0x0ull);
    c->eip = 0xad1066u; recomp_jump(c, 0x4284fau); return;  /* 00ad1066 JMP 0x4284fa */
}
void fn_00ad106b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad106bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad106b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad106eu, 6u, 0xafcc181ull, 0x0ull);
    {   /* 00ad106e ADD ECX,0xafc */
        uint32_t a_ = c->r[1], b_ = 0xafcu;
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
    s3_instruction(c, 0x00ad1074u, 5u, 0xff957481e9ull, 0x0ull);
    c->eip = 0xad1074u; recomp_jump(c, 0x4284fau); return;  /* 00ad1074 JMP 0x4284fa */
}
void fn_00ad1079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1079u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1079 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad107cu, 6u, 0xb04c181ull, 0x0ull);
    {   /* 00ad107c ADD ECX,0xb04 */
        uint32_t a_ = c->r[1], b_ = 0xb04u;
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
    s3_instruction(c, 0x00ad1082u, 5u, 0xff957473e9ull, 0x0ull);
    c->eip = 0xad1082u; recomp_jump(c, 0x4284fau); return;  /* 00ad1082 JMP 0x4284fa */
}
void fn_00ad1087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1087u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1087 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad108au, 6u, 0xb0cc181ull, 0x0ull);
    {   /* 00ad108a ADD ECX,0xb0c */
        uint32_t a_ = c->r[1], b_ = 0xb0cu;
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
    s3_instruction(c, 0x00ad1090u, 5u, 0xff9574fde9ull, 0x0ull);
    c->eip = 0xad1090u; recomp_jump(c, 0x428592u); return;  /* 00ad1090 JMP 0x428592 */
}
void fn_00ad1095(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1095u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1095 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1098u, 6u, 0xb14c181ull, 0x0ull);
    {   /* 00ad1098 ADD ECX,0xb14 */
        uint32_t a_ = c->r[1], b_ = 0xb14u;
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
    s3_instruction(c, 0x00ad109eu, 5u, 0xff9a28aee9ull, 0x0ull);
    c->eip = 0xad109eu; recomp_jump(c, 0x473951u); return;  /* 00ad109e JMP 0x473951 */
}
void fn_00ad10a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad10a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad10a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad10a6u, 6u, 0xb1cc181ull, 0x0ull);
    {   /* 00ad10a6 ADD ECX,0xb1c */
        uint32_t a_ = c->r[1], b_ = 0xb1cu;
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
    s3_instruction(c, 0x00ad10acu, 5u, 0xff9a28ffe9ull, 0x0ull);
    c->eip = 0xad10acu; recomp_jump(c, 0x4739b0u); return;  /* 00ad10ac JMP 0x4739b0 */
}
void fn_00ad10b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad10b1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad10b1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad10b4u, 6u, 0xb24c181ull, 0x0ull);
    {   /* 00ad10b4 ADD ECX,0xb24 */
        uint32_t a_ = c->r[1], b_ = 0xb24u;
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
    s3_instruction(c, 0x00ad10bau, 5u, 0xff9e52efe9ull, 0x0ull);
    c->eip = 0xad10bau; recomp_jump(c, 0x4b63aeu); return;  /* 00ad10ba JMP 0x4b63ae */
}
void fn_00ad10bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad10bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad10bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad10c2u, 6u, 0xb74c181ull, 0x0ull);
    {   /* 00ad10c2 ADD ECX,0xb74 */
        uint32_t a_ = c->r[1], b_ = 0xb74u;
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
    s3_instruction(c, 0x00ad10c8u, 5u, 0xff9a0a89e9ull, 0x0ull);
    c->eip = 0xad10c8u; recomp_jump(c, 0x471b56u); return;  /* 00ad10c8 JMP 0x471b56 */
}
void fn_00ad10cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad10cdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad10cd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad10d0u, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 00ad10d0 ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x00ad10d6u, 5u, 0xff9434ebe9ull, 0x0ull);
    c->eip = 0xad10d6u; recomp_jump(c, 0x4145c6u); return;  /* 00ad10d6 JMP 0x4145c6 */
}
void fn_00ad10db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad10dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad10db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad10deu, 6u, 0xbbcc181ull, 0x0ull);
    {   /* 00ad10de ADD ECX,0xbbc */
        uint32_t a_ = c->r[1], b_ = 0xbbcu;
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
    s3_instruction(c, 0x00ad10e4u, 5u, 0xff9434dde9ull, 0x0ull);
    c->eip = 0xad10e4u; recomp_jump(c, 0x4145c6u); return;  /* 00ad10e4 JMP 0x4145c6 */
}
void fn_00ad10e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad10e9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad10e9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad10ecu, 6u, 0xbc0c181ull, 0x0ull);
    {   /* 00ad10ec ADD ECX,0xbc0 */
        uint32_t a_ = c->r[1], b_ = 0xbc0u;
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
    s3_instruction(c, 0x00ad10f2u, 5u, 0xff9434cfe9ull, 0x0ull);
    c->eip = 0xad10f2u; recomp_jump(c, 0x4145c6u); return;  /* 00ad10f2 JMP 0x4145c6 */
}
void fn_00ad10f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad10f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad10f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad10fau, 6u, 0xbc4c181ull, 0x0ull);
    {   /* 00ad10fa ADD ECX,0xbc4 */
        uint32_t a_ = c->r[1], b_ = 0xbc4u;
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
    s3_instruction(c, 0x00ad1100u, 5u, 0xff9434c1e9ull, 0x0ull);
    c->eip = 0xad1100u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1100 JMP 0x4145c6 */
}
void fn_00ad1105(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1105u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1105 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1108u, 6u, 0xbd0c181ull, 0x0ull);
    {   /* 00ad1108 ADD ECX,0xbd0 */
        uint32_t a_ = c->r[1], b_ = 0xbd0u;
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
    s3_instruction(c, 0x00ad110eu, 5u, 0xff957385e9ull, 0x0ull);
    c->eip = 0xad110eu; recomp_jump(c, 0x428498u); return;  /* 00ad110e JMP 0x428498 */
}
void fn_00ad1113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1113u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1113 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1116u, 6u, 0xbd4c181ull, 0x0ull);
    {   /* 00ad1116 ADD ECX,0xbd4 */
        uint32_t a_ = c->r[1], b_ = 0xbd4u;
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
    s3_instruction(c, 0x00ad111cu, 5u, 0xff957377e9ull, 0x0ull);
    c->eip = 0xad111cu; recomp_jump(c, 0x428498u); return;  /* 00ad111c JMP 0x428498 */
}
void fn_00ad1121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1121u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1121 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1124u, 6u, 0xbd8c181ull, 0x0ull);
    {   /* 00ad1124 ADD ECX,0xbd8 */
        uint32_t a_ = c->r[1], b_ = 0xbd8u;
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
    s3_instruction(c, 0x00ad112au, 5u, 0xff957369e9ull, 0x0ull);
    c->eip = 0xad112au; recomp_jump(c, 0x428498u); return;  /* 00ad112a JMP 0x428498 */
}
void fn_00ad112f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad112fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad112f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1132u, 6u, 0xbdcc181ull, 0x0ull);
    {   /* 00ad1132 ADD ECX,0xbdc */
        uint32_t a_ = c->r[1], b_ = 0xbdcu;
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
    s3_instruction(c, 0x00ad1138u, 5u, 0xff95735be9ull, 0x0ull);
    c->eip = 0xad1138u; recomp_jump(c, 0x428498u); return;  /* 00ad1138 JMP 0x428498 */
}
void fn_00ad113d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad113du, 5u, 0x42849868ull, 0x0ull);
    {   /* 00ad113d PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1142u, 2u, 0x176aull, 0x0ull);
    {   /* 00ad1142 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1144u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad1144 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1146u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1146 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1149u, 5u, 0xbe005ull, 0x0ull);
    {   /* 00ad1149 ADD EAX,0xbe0 */
        uint32_t a_ = c->r[0], b_ = 0xbe0u;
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
    s3_instruction(c, 0x00ad114eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ad114e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad114fu, 5u, 0xfff8ff44e8ull, 0x0ull);
    {   /* 00ad114f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1154u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad1154u);
    s3_instruction(c, 0x00ad1154u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1154 RET */
}
void fn_00ad1155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1155u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1155 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1158u, 6u, 0xc3cc181ull, 0x0ull);
    {   /* 00ad1158 ADD ECX,0xc3c */
        uint32_t a_ = c->r[1], b_ = 0xc3cu;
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
    s3_instruction(c, 0x00ad115eu, 5u, 0xff957335e9ull, 0x0ull);
    c->eip = 0xad115eu; recomp_jump(c, 0x428498u); return;  /* 00ad115e JMP 0x428498 */
}
void fn_00ad1163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1163u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1163 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1166u, 6u, 0xc40c181ull, 0x0ull);
    {   /* 00ad1166 ADD ECX,0xc40 */
        uint32_t a_ = c->r[1], b_ = 0xc40u;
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
    s3_instruction(c, 0x00ad116cu, 5u, 0xff9314bde9ull, 0x0ull);
    c->eip = 0xad116cu; recomp_jump(c, 0x40262eu); return;  /* 00ad116c JMP 0x40262e */
}
void fn_00ad1171(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1171u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1171 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1174u, 6u, 0xc44c181ull, 0x0ull);
    {   /* 00ad1174 ADD ECX,0xc44 */
        uint32_t a_ = c->r[1], b_ = 0xc44u;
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
    s3_instruction(c, 0x00ad117au, 5u, 0xff9314afe9ull, 0x0ull);
    c->eip = 0xad117au; recomp_jump(c, 0x40262eu); return;  /* 00ad117a JMP 0x40262e */
}
void fn_00ad117f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad117fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad117f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1182u, 6u, 0xc48c181ull, 0x0ull);
    {   /* 00ad1182 ADD ECX,0xc48 */
        uint32_t a_ = c->r[1], b_ = 0xc48u;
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
    s3_instruction(c, 0x00ad1188u, 5u, 0xff9314a1e9ull, 0x0ull);
    c->eip = 0xad1188u; recomp_jump(c, 0x40262eu); return;  /* 00ad1188 JMP 0x40262e */
}
void fn_00ad118d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad118du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad118d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1190u, 6u, 0xc54c181ull, 0x0ull);
    {   /* 00ad1190 ADD ECX,0xc54 */
        uint32_t a_ = c->r[1], b_ = 0xc54u;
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
    s3_instruction(c, 0x00ad1196u, 5u, 0xff935144e9ull, 0x0ull);
    c->eip = 0xad1196u; recomp_jump(c, 0x4062dfu); return;  /* 00ad1196 JMP 0x4062df */
}
void fn_00ad119b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad119bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad119b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad119eu, 6u, 0xc58c181ull, 0x0ull);
    {   /* 00ad119e ADD ECX,0xc58 */
        uint32_t a_ = c->r[1], b_ = 0xc58u;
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
    s3_instruction(c, 0x00ad11a4u, 5u, 0xff9fb3e9e9ull, 0x0ull);
    c->eip = 0xad11a4u; recomp_jump(c, 0x4cc592u); return;  /* 00ad11a4 JMP 0x4cc592 */
}
void fn_00ad11a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad11a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad11a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad11acu, 6u, 0xc6cc181ull, 0x0ull);
    {   /* 00ad11ac ADD ECX,0xc6c */
        uint32_t a_ = c->r[1], b_ = 0xc6cu;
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
    s3_instruction(c, 0x00ad11b2u, 5u, 0xff935128e9ull, 0x0ull);
    c->eip = 0xad11b2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad11b2 JMP 0x4062df */
}
void fn_00ad11b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad11b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad11b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad11bau, 6u, 0xc70c181ull, 0x0ull);
    {   /* 00ad11ba ADD ECX,0xc70 */
        uint32_t a_ = c->r[1], b_ = 0xc70u;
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
    s3_instruction(c, 0x00ad11c0u, 5u, 0xff9bf2c3e9ull, 0x0ull);
    c->eip = 0xad11c0u; recomp_jump(c, 0x490488u); return;  /* 00ad11c0 JMP 0x490488 */
}
void fn_00ad11c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad11c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad11c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad11c8u, 6u, 0xc9cc181ull, 0x0ull);
    {   /* 00ad11c8 ADD ECX,0xc9c */
        uint32_t a_ = c->r[1], b_ = 0xc9cu;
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
    s3_instruction(c, 0x00ad11ceu, 5u, 0xffabb322e9ull, 0x0ull);
    c->eip = 0xad11ceu; recomp_jump(c, 0x58c4f5u); return;  /* 00ad11ce JMP 0x58c4f5 */
}
void fn_00ad11d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad11d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad11d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad11d6u, 6u, 0xca8c181ull, 0x0ull);
    {   /* 00ad11d6 ADD ECX,0xca8 */
        uint32_t a_ = c->r[1], b_ = 0xca8u;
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
    s3_instruction(c, 0x00ad11dcu, 5u, 0xffabb314e9ull, 0x0ull);
    c->eip = 0xad11dcu; recomp_jump(c, 0x58c4f5u); return;  /* 00ad11dc JMP 0x58c4f5 */
}
void fn_00ad11e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad11e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad11e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad11e4u, 6u, 0xcb8c181ull, 0x0ull);
    {   /* 00ad11e4 ADD ECX,0xcb8 */
        uint32_t a_ = c->r[1], b_ = 0xcb8u;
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
    s3_instruction(c, 0x00ad11eau, 5u, 0xff9433d7e9ull, 0x0ull);
    c->eip = 0xad11eau; recomp_jump(c, 0x4145c6u); return;  /* 00ad11ea JMP 0x4145c6 */
}
void fn_00ad11ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad11efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad11ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad11f2u, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 00ad11f2 ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x00ad11f8u, 5u, 0xff9433c9e9ull, 0x0ull);
    c->eip = 0xad11f8u; recomp_jump(c, 0x4145c6u); return;  /* 00ad11f8 JMP 0x4145c6 */
}
void fn_00ad11fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad11fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad11fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1200u, 6u, 0xcc0c181ull, 0x0ull);
    {   /* 00ad1200 ADD ECX,0xcc0 */
        uint32_t a_ = c->r[1], b_ = 0xcc0u;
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
    s3_instruction(c, 0x00ad1206u, 5u, 0xff9433bbe9ull, 0x0ull);
    c->eip = 0xad1206u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1206 JMP 0x4145c6 */
}
void fn_00ad120b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad120bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad120b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad120eu, 6u, 0xcc4c181ull, 0x0ull);
    {   /* 00ad120e ADD ECX,0xcc4 */
        uint32_t a_ = c->r[1], b_ = 0xcc4u;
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
    s3_instruction(c, 0x00ad1214u, 5u, 0xff9433ade9ull, 0x0ull);
    c->eip = 0xad1214u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1214 JMP 0x4145c6 */
}
void fn_00ad1219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1219u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1219 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad121cu, 6u, 0xcc8c181ull, 0x0ull);
    {   /* 00ad121c ADD ECX,0xcc8 */
        uint32_t a_ = c->r[1], b_ = 0xcc8u;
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
    s3_instruction(c, 0x00ad1222u, 5u, 0xff94339fe9ull, 0x0ull);
    c->eip = 0xad1222u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1222 JMP 0x4145c6 */
}
void fn_00ad1227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1227u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1227 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad122au, 6u, 0xcccc181ull, 0x0ull);
    {   /* 00ad122a ADD ECX,0xccc */
        uint32_t a_ = c->r[1], b_ = 0xcccu;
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
    s3_instruction(c, 0x00ad1230u, 5u, 0xff943391e9ull, 0x0ull);
    c->eip = 0xad1230u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1230 JMP 0x4145c6 */
}
void fn_00ad1235(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1235u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1235 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1238u, 6u, 0xcd0c181ull, 0x0ull);
    {   /* 00ad1238 ADD ECX,0xcd0 */
        uint32_t a_ = c->r[1], b_ = 0xcd0u;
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
    s3_instruction(c, 0x00ad123eu, 5u, 0xff943383e9ull, 0x0ull);
    c->eip = 0xad123eu; recomp_jump(c, 0x4145c6u); return;  /* 00ad123e JMP 0x4145c6 */
}
void fn_00ad1243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1243u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1243 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1246u, 6u, 0xcd4c181ull, 0x0ull);
    {   /* 00ad1246 ADD ECX,0xcd4 */
        uint32_t a_ = c->r[1], b_ = 0xcd4u;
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
    s3_instruction(c, 0x00ad124cu, 5u, 0xff943375e9ull, 0x0ull);
    c->eip = 0xad124cu; recomp_jump(c, 0x4145c6u); return;  /* 00ad124c JMP 0x4145c6 */
}
void fn_00ad1251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1251u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1251 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1254u, 6u, 0xcd8c181ull, 0x0ull);
    {   /* 00ad1254 ADD ECX,0xcd8 */
        uint32_t a_ = c->r[1], b_ = 0xcd8u;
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
    s3_instruction(c, 0x00ad125au, 5u, 0xff943367e9ull, 0x0ull);
    c->eip = 0xad125au; recomp_jump(c, 0x4145c6u); return;  /* 00ad125a JMP 0x4145c6 */
}
void fn_00ad125f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad125fu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00ad125f PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1264u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad1264 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1266u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad1266 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1268u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1268 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad126bu, 5u, 0xcdc05ull, 0x0ull);
    {   /* 00ad126b ADD EAX,0xcdc */
        uint32_t a_ = c->r[0], b_ = 0xcdcu;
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
    s3_instruction(c, 0x00ad1270u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad1270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1271u, 5u, 0xfff8fe22e8ull, 0x0ull);
    {   /* 00ad1271 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1276u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad1276u);
    s3_instruction(c, 0x00ad1276u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1276 RET */
}
void fn_00ad1277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1277u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1277 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad127au, 6u, 0xd80c181ull, 0x0ull);
    {   /* 00ad127a ADD ECX,0xd80 */
        uint32_t a_ = c->r[1], b_ = 0xd80u;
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
    s3_instruction(c, 0x00ad1280u, 5u, 0xff943341e9ull, 0x0ull);
    c->eip = 0xad1280u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1280 JMP 0x4145c6 */
}
void fn_00ad1285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1285u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad1285 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad128au, 2u, 0x106aull, 0x0ull);
    {   /* 00ad128a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad128cu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad128c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad128eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad128e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1291u, 5u, 0xd8405ull, 0x0ull);
    {   /* 00ad1291 ADD EAX,0xd84 */
        uint32_t a_ = c->r[0], b_ = 0xd84u;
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
    s3_instruction(c, 0x00ad1296u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad1296 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1297u, 5u, 0xfff8fdfce8ull, 0x0ull);
    {   /* 00ad1297 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad129cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad129cu);
    s3_instruction(c, 0x00ad129cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad129c RET */
}
void fn_00ad12a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad12a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad12a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad12abu, 5u, 0xfff0d188e9ull, 0x0ull);
    c->eip = 0xad12abu; recomp_jump(c, 0x9de438u); return;  /* 00ad12ab JMP 0x9de438 */
}
void fn_00ad12b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad12b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad12b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad12b3u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad12b3 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad12b6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad12b6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad12b9u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad12b9 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00ad12bcu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad12bc NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad12beu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad12be SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad12c0u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad12c0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad12c2u, 5u, 0xffe0f86be9ull, 0x0ull);
    c->eip = 0xad12c2u; recomp_jump(c, 0x8e0b32u); return;  /* 00ad12c2 JMP 0x8e0b32 */
}
void fn_00ad12c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad12c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad12c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad12cau, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ad12ca ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x00ad12cdu, 5u, 0xffe158d1e9ull, 0x0ull);
    c->eip = 0xad12cdu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ad12cd JMP 0x8e6ba3 */
}
void fn_00ad12d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad12d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad12d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad12d5u, 6u, 0x578c181ull, 0x0ull);
    {   /* 00ad12d5 ADD ECX,0x578 */
        uint32_t a_ = c->r[1], b_ = 0x578u;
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
    s3_instruction(c, 0x00ad12dbu, 5u, 0xffe158c3e9ull, 0x0ull);
    c->eip = 0xad12dbu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ad12db JMP 0x8e6ba3 */
}
void fn_00ad12e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad12e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad12e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad12e3u, 6u, 0xa94c181ull, 0x0ull);
    {   /* 00ad12e3 ADD ECX,0xa94 */
        uint32_t a_ = c->r[1], b_ = 0xa94u;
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
    s3_instruction(c, 0x00ad12e9u, 5u, 0xff95720ce9ull, 0x0ull);
    c->eip = 0xad12e9u; recomp_jump(c, 0x4284fau); return;  /* 00ad12e9 JMP 0x4284fa */
}
void fn_00ad12ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad12eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad12ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad12f1u, 6u, 0xa9cc181ull, 0x0ull);
    {   /* 00ad12f1 ADD ECX,0xa9c */
        uint32_t a_ = c->r[1], b_ = 0xa9cu;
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
    s3_instruction(c, 0x00ad12f7u, 5u, 0xff9571fee9ull, 0x0ull);
    c->eip = 0xad12f7u; recomp_jump(c, 0x4284fau); return;  /* 00ad12f7 JMP 0x4284fa */
}
void fn_00ad12fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad12fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad12fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad12ffu, 6u, 0xaa4c181ull, 0x0ull);
    {   /* 00ad12ff ADD ECX,0xaa4 */
        uint32_t a_ = c->r[1], b_ = 0xaa4u;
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
    s3_instruction(c, 0x00ad1305u, 5u, 0xff9571f0e9ull, 0x0ull);
    c->eip = 0xad1305u; recomp_jump(c, 0x4284fau); return;  /* 00ad1305 JMP 0x4284fa */
}
void fn_00ad130a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad130au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad130a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad130du, 6u, 0xaacc181ull, 0x0ull);
    {   /* 00ad130d ADD ECX,0xaac */
        uint32_t a_ = c->r[1], b_ = 0xaacu;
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
    s3_instruction(c, 0x00ad1313u, 5u, 0xff9571e2e9ull, 0x0ull);
    c->eip = 0xad1313u; recomp_jump(c, 0x4284fau); return;  /* 00ad1313 JMP 0x4284fa */
}
void fn_00ad1318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1318u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1318 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad131bu, 6u, 0xab4c181ull, 0x0ull);
    {   /* 00ad131b ADD ECX,0xab4 */
        uint32_t a_ = c->r[1], b_ = 0xab4u;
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
    s3_instruction(c, 0x00ad1321u, 5u, 0xff9571d4e9ull, 0x0ull);
    c->eip = 0xad1321u; recomp_jump(c, 0x4284fau); return;  /* 00ad1321 JMP 0x4284fa */
}
void fn_00ad1326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1326u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1326 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1329u, 6u, 0xabcc181ull, 0x0ull);
    {   /* 00ad1329 ADD ECX,0xabc */
        uint32_t a_ = c->r[1], b_ = 0xabcu;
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
    s3_instruction(c, 0x00ad132fu, 5u, 0xff9571c6e9ull, 0x0ull);
    c->eip = 0xad132fu; recomp_jump(c, 0x4284fau); return;  /* 00ad132f JMP 0x4284fa */
}
void fn_00ad1334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1334u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1334 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1337u, 6u, 0xac4c181ull, 0x0ull);
    {   /* 00ad1337 ADD ECX,0xac4 */
        uint32_t a_ = c->r[1], b_ = 0xac4u;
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
    s3_instruction(c, 0x00ad133du, 5u, 0xff9571b8e9ull, 0x0ull);
    c->eip = 0xad133du; recomp_jump(c, 0x4284fau); return;  /* 00ad133d JMP 0x4284fa */
}
void fn_00ad1342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1342u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1342 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1345u, 6u, 0xaccc181ull, 0x0ull);
    {   /* 00ad1345 ADD ECX,0xacc */
        uint32_t a_ = c->r[1], b_ = 0xaccu;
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
    s3_instruction(c, 0x00ad134bu, 5u, 0xff9571aae9ull, 0x0ull);
    c->eip = 0xad134bu; recomp_jump(c, 0x4284fau); return;  /* 00ad134b JMP 0x4284fa */
}
void fn_00ad1350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1350u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1350 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1353u, 6u, 0xad4c181ull, 0x0ull);
    {   /* 00ad1353 ADD ECX,0xad4 */
        uint32_t a_ = c->r[1], b_ = 0xad4u;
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
    s3_instruction(c, 0x00ad1359u, 5u, 0xff95719ce9ull, 0x0ull);
    c->eip = 0xad1359u; recomp_jump(c, 0x4284fau); return;  /* 00ad1359 JMP 0x4284fa */
}
void fn_00ad135e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad135eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad135e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1361u, 6u, 0xadcc181ull, 0x0ull);
    {   /* 00ad1361 ADD ECX,0xadc */
        uint32_t a_ = c->r[1], b_ = 0xadcu;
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
    s3_instruction(c, 0x00ad1367u, 5u, 0xff95718ee9ull, 0x0ull);
    c->eip = 0xad1367u; recomp_jump(c, 0x4284fau); return;  /* 00ad1367 JMP 0x4284fa */
}
void fn_00ad136c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad136cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad136c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad136fu, 6u, 0xae4c181ull, 0x0ull);
    {   /* 00ad136f ADD ECX,0xae4 */
        uint32_t a_ = c->r[1], b_ = 0xae4u;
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
    s3_instruction(c, 0x00ad1375u, 5u, 0xff957180e9ull, 0x0ull);
    c->eip = 0xad1375u; recomp_jump(c, 0x4284fau); return;  /* 00ad1375 JMP 0x4284fa */
}
void fn_00ad137a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad137au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad137a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad137du, 6u, 0xaecc181ull, 0x0ull);
    {   /* 00ad137d ADD ECX,0xaec */
        uint32_t a_ = c->r[1], b_ = 0xaecu;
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
    s3_instruction(c, 0x00ad1383u, 5u, 0xff957172e9ull, 0x0ull);
    c->eip = 0xad1383u; recomp_jump(c, 0x4284fau); return;  /* 00ad1383 JMP 0x4284fa */
}
void fn_00ad1388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1388u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1388 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad138bu, 6u, 0xaf4c181ull, 0x0ull);
    {   /* 00ad138b ADD ECX,0xaf4 */
        uint32_t a_ = c->r[1], b_ = 0xaf4u;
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
    s3_instruction(c, 0x00ad1391u, 5u, 0xff957164e9ull, 0x0ull);
    c->eip = 0xad1391u; recomp_jump(c, 0x4284fau); return;  /* 00ad1391 JMP 0x4284fa */
}
void fn_00ad1396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1396u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1396 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1399u, 6u, 0xafcc181ull, 0x0ull);
    {   /* 00ad1399 ADD ECX,0xafc */
        uint32_t a_ = c->r[1], b_ = 0xafcu;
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
    s3_instruction(c, 0x00ad139fu, 5u, 0xff957156e9ull, 0x0ull);
    c->eip = 0xad139fu; recomp_jump(c, 0x4284fau); return;  /* 00ad139f JMP 0x4284fa */
}
void fn_00ad13a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad13a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad13a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad13a7u, 6u, 0xb04c181ull, 0x0ull);
    {   /* 00ad13a7 ADD ECX,0xb04 */
        uint32_t a_ = c->r[1], b_ = 0xb04u;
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
    s3_instruction(c, 0x00ad13adu, 5u, 0xff9571e0e9ull, 0x0ull);
    c->eip = 0xad13adu; recomp_jump(c, 0x428592u); return;  /* 00ad13ad JMP 0x428592 */
}
void fn_00ad13b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad13b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad13b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad13b5u, 6u, 0xb0cc181ull, 0x0ull);
    {   /* 00ad13b5 ADD ECX,0xb0c */
        uint32_t a_ = c->r[1], b_ = 0xb0cu;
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
    s3_instruction(c, 0x00ad13bbu, 5u, 0xff9a2591e9ull, 0x0ull);
    c->eip = 0xad13bbu; recomp_jump(c, 0x473951u); return;  /* 00ad13bb JMP 0x473951 */
}
void fn_00ad13c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad13c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad13c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad13c3u, 6u, 0xb14c181ull, 0x0ull);
    {   /* 00ad13c3 ADD ECX,0xb14 */
        uint32_t a_ = c->r[1], b_ = 0xb14u;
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
    s3_instruction(c, 0x00ad13c9u, 5u, 0xff9a25e2e9ull, 0x0ull);
    c->eip = 0xad13c9u; recomp_jump(c, 0x4739b0u); return;  /* 00ad13c9 JMP 0x4739b0 */
}
void fn_00ad13ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad13ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad13ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad13d1u, 6u, 0xb1cc181ull, 0x0ull);
    {   /* 00ad13d1 ADD ECX,0xb1c */
        uint32_t a_ = c->r[1], b_ = 0xb1cu;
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
    s3_instruction(c, 0x00ad13d7u, 5u, 0xff9e4fd2e9ull, 0x0ull);
    c->eip = 0xad13d7u; recomp_jump(c, 0x4b63aeu); return;  /* 00ad13d7 JMP 0x4b63ae */
}
void fn_00ad13dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad13dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad13dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad13dfu, 6u, 0xb6cc181ull, 0x0ull);
    {   /* 00ad13df ADD ECX,0xb6c */
        uint32_t a_ = c->r[1], b_ = 0xb6cu;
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
    s3_instruction(c, 0x00ad13e5u, 5u, 0xff9a076ce9ull, 0x0ull);
    c->eip = 0xad13e5u; recomp_jump(c, 0x471b56u); return;  /* 00ad13e5 JMP 0x471b56 */
}
void fn_00ad13ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad13eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad13ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad13edu, 6u, 0xbb0c181ull, 0x0ull);
    {   /* 00ad13ed ADD ECX,0xbb0 */
        uint32_t a_ = c->r[1], b_ = 0xbb0u;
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
    s3_instruction(c, 0x00ad13f3u, 5u, 0xff9431cee9ull, 0x0ull);
    c->eip = 0xad13f3u; recomp_jump(c, 0x4145c6u); return;  /* 00ad13f3 JMP 0x4145c6 */
}
void fn_00ad13f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad13f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad13f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad13fbu, 6u, 0xbb4c181ull, 0x0ull);
    {   /* 00ad13fb ADD ECX,0xbb4 */
        uint32_t a_ = c->r[1], b_ = 0xbb4u;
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
    s3_instruction(c, 0x00ad1401u, 5u, 0xff9431c0e9ull, 0x0ull);
    c->eip = 0xad1401u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1401 JMP 0x4145c6 */
}
void fn_00ad1406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1406u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1406 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1409u, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 00ad1409 ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x00ad140fu, 5u, 0xff9431b2e9ull, 0x0ull);
    c->eip = 0xad140fu; recomp_jump(c, 0x4145c6u); return;  /* 00ad140f JMP 0x4145c6 */
}
void fn_00ad1414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1414u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1414 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1417u, 6u, 0xbbcc181ull, 0x0ull);
    {   /* 00ad1417 ADD ECX,0xbbc */
        uint32_t a_ = c->r[1], b_ = 0xbbcu;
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
    s3_instruction(c, 0x00ad141du, 5u, 0xff9431a4e9ull, 0x0ull);
    c->eip = 0xad141du; recomp_jump(c, 0x4145c6u); return;  /* 00ad141d JMP 0x4145c6 */
}
void fn_00ad1422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1422u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1422 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1425u, 6u, 0xbc8c181ull, 0x0ull);
    {   /* 00ad1425 ADD ECX,0xbc8 */
        uint32_t a_ = c->r[1], b_ = 0xbc8u;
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
    s3_instruction(c, 0x00ad142bu, 5u, 0xff957068e9ull, 0x0ull);
    c->eip = 0xad142bu; recomp_jump(c, 0x428498u); return;  /* 00ad142b JMP 0x428498 */
}
void fn_00ad1430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1430u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1430 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1433u, 6u, 0xbccc181ull, 0x0ull);
    {   /* 00ad1433 ADD ECX,0xbcc */
        uint32_t a_ = c->r[1], b_ = 0xbccu;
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
    s3_instruction(c, 0x00ad1439u, 5u, 0xff95705ae9ull, 0x0ull);
    c->eip = 0xad1439u; recomp_jump(c, 0x428498u); return;  /* 00ad1439 JMP 0x428498 */
}
void fn_00ad143e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad143eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad143e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1441u, 6u, 0xbd0c181ull, 0x0ull);
    {   /* 00ad1441 ADD ECX,0xbd0 */
        uint32_t a_ = c->r[1], b_ = 0xbd0u;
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
    s3_instruction(c, 0x00ad1447u, 5u, 0xff95704ce9ull, 0x0ull);
    c->eip = 0xad1447u; recomp_jump(c, 0x428498u); return;  /* 00ad1447 JMP 0x428498 */
}
void fn_00ad144c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad144cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad144c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad144fu, 6u, 0xbd4c181ull, 0x0ull);
    {   /* 00ad144f ADD ECX,0xbd4 */
        uint32_t a_ = c->r[1], b_ = 0xbd4u;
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
    s3_instruction(c, 0x00ad1455u, 5u, 0xff95703ee9ull, 0x0ull);
    c->eip = 0xad1455u; recomp_jump(c, 0x428498u); return;  /* 00ad1455 JMP 0x428498 */
}
void fn_00ad145a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad145au, 5u, 0x42849868ull, 0x0ull);
    {   /* 00ad145a PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad145fu, 2u, 0x176aull, 0x0ull);
    {   /* 00ad145f PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1461u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad1461 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1463u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1463 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1466u, 5u, 0xbd805ull, 0x0ull);
    {   /* 00ad1466 ADD EAX,0xbd8 */
        uint32_t a_ = c->r[0], b_ = 0xbd8u;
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
    s3_instruction(c, 0x00ad146bu, 1u, 0x50ull, 0x0ull);
    {   /* 00ad146b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad146cu, 5u, 0xfff8fc27e8ull, 0x0ull);
    {   /* 00ad146c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1471u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad1471u);
    s3_instruction(c, 0x00ad1471u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1471 RET */
}
void fn_00ad1472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1472u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1472 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1475u, 6u, 0xc34c181ull, 0x0ull);
    {   /* 00ad1475 ADD ECX,0xc34 */
        uint32_t a_ = c->r[1], b_ = 0xc34u;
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
    s3_instruction(c, 0x00ad147bu, 5u, 0xff957018e9ull, 0x0ull);
    c->eip = 0xad147bu; recomp_jump(c, 0x428498u); return;  /* 00ad147b JMP 0x428498 */
}
void fn_00ad1480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1480u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1480 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1483u, 6u, 0xc38c181ull, 0x0ull);
    {   /* 00ad1483 ADD ECX,0xc38 */
        uint32_t a_ = c->r[1], b_ = 0xc38u;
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
    s3_instruction(c, 0x00ad1489u, 5u, 0xff9311a0e9ull, 0x0ull);
    c->eip = 0xad1489u; recomp_jump(c, 0x40262eu); return;  /* 00ad1489 JMP 0x40262e */
}
