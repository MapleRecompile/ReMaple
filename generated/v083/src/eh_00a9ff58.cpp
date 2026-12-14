#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a9ff58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff58u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9ff58 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ff5bu, 5u, 0xff9847a4e9ull, 0x0ull);
    c->eip = 0xa9ff5bu; recomp_jump(c, 0x424704u); return;  /* 00a9ff5b JMP 0x424704 */
}
void fn_00a9ff60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ff60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ff63u, 5u, 0xff9626f6e9ull, 0x0ull);
    c->eip = 0xa9ff63u; recomp_jump(c, 0x40265eu); return;  /* 00a9ff63 JMP 0x40265e */
}
void fn_00a9ff74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff74u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9ff74 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ff77u, 5u, 0xff984788e9ull, 0x0ull);
    c->eip = 0xa9ff77u; recomp_jump(c, 0x424704u); return;  /* 00a9ff77 JMP 0x424704 */
}
void fn_00a9ff88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9ff88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ff8bu, 5u, 0xff984774e9ull, 0x0ull);
    c->eip = 0xa9ff8bu; recomp_jump(c, 0x424704u); return;  /* 00a9ff8b JMP 0x424704 */
}
void fn_00a9ff90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff90u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9ff90 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ff93u, 5u, 0xff98476ce9ull, 0x0ull);
    c->eip = 0xa9ff93u; recomp_jump(c, 0x424704u); return;  /* 00a9ff93 JMP 0x424704 */
}
void fn_00a9ff98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff98u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9ff98 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9ff9bu, 5u, 0xff984764e9ull, 0x0ull);
    c->eip = 0xa9ff9bu; recomp_jump(c, 0x424704u); return;  /* 00a9ff9b JMP 0x424704 */
}
void fn_00a9ffac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffacu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9ffac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9ffafu, 5u, 0xff96632be9ull, 0x0ull);
    c->eip = 0xa9ffafu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ffaf JMP 0x4062df */
}
void fn_00a9ffb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffb4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9ffb4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9ffb7u, 5u, 0xff963967e9ull, 0x0ull);
    c->eip = 0xa9ffb7u; recomp_jump(c, 0x403923u); return;  /* 00a9ffb7 JMP 0x403923 */
}
void fn_00a9ffbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffbcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ffbc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ffbfu, 5u, 0xff96631be9ull, 0x0ull);
    c->eip = 0xa9ffbfu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ffbf JMP 0x4062df */
}
void fn_00a9ffc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffc4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9ffc4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9ffc7u, 5u, 0xff963957e9ull, 0x0ull);
    c->eip = 0xa9ffc7u; recomp_jump(c, 0x403923u); return;  /* 00a9ffc7 JMP 0x403923 */
}
void fn_00a9ffcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffccu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9ffcc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9ffcfu, 5u, 0xff96394fe9ull, 0x0ull);
    c->eip = 0xa9ffcfu; recomp_jump(c, 0x403923u); return;  /* 00a9ffcf JMP 0x403923 */
}
void fn_00a9ffd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffd4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9ffd4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9ffd7u, 5u, 0xff963947e9ull, 0x0ull);
    c->eip = 0xa9ffd7u; recomp_jump(c, 0x403923u); return;  /* 00a9ffd7 JMP 0x403923 */
}
void fn_00a9ffdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffdcu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9ffdc LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9ffdfu, 5u, 0xff96393fe9ull, 0x0ull);
    c->eip = 0xa9ffdfu; recomp_jump(c, 0x403923u); return;  /* 00a9ffdf JMP 0x403923 */
}
void fn_00a9ffe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffe4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9ffe4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9ffe7u, 5u, 0xff963937e9ull, 0x0ull);
    c->eip = 0xa9ffe7u; recomp_jump(c, 0x403923u); return;  /* 00a9ffe7 JMP 0x403923 */
}
void fn_00a9ffec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9ffec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ffefu, 5u, 0xff9633a0e9ull, 0x0ull);
    c->eip = 0xa9ffefu; recomp_jump(c, 0x403394u); return;  /* 00a9ffef JMP 0x403394 */
}
void fn_00a9fff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fff4u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9fff4 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9fffau, 5u, 0xff963924e9ull, 0x0ull);
    c->eip = 0xa9fffau; recomp_jump(c, 0x403923u); return;  /* 00a9fffa JMP 0x403923 */
}
void fn_00a9ffff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ffffu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ffff LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0002u, 5u, 0xff974562e9ull, 0x0ull);
    c->eip = 0xaa0002u; recomp_jump(c, 0x414569u); return;  /* 00aa0002 JMP 0x414569 */
}
void fn_00aa0007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0007u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa0007 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa000au, 5u, 0xff963914e9ull, 0x0ull);
    c->eip = 0xaa000au; recomp_jump(c, 0x403923u); return;  /* 00aa000a JMP 0x403923 */
}
void fn_00aa000f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa000fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa000f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa0012u, 5u, 0xff96390ce9ull, 0x0ull);
    c->eip = 0xaa0012u; recomp_jump(c, 0x403923u); return;  /* 00aa0012 JMP 0x403923 */
}
void fn_00aa0017(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0017u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa0017 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa001au, 5u, 0xff963904e9ull, 0x0ull);
    c->eip = 0xaa001au; recomp_jump(c, 0x403923u); return;  /* 00aa001a JMP 0x403923 */
}
void fn_00aa001f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa001fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa001f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa0022u, 5u, 0xff9638fce9ull, 0x0ull);
    c->eip = 0xaa0022u; recomp_jump(c, 0x403923u); return;  /* 00aa0022 JMP 0x403923 */
}
void fn_00aa0027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0027u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa0027 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa002au, 5u, 0xff9638f4e9ull, 0x0ull);
    c->eip = 0xaa002au; recomp_jump(c, 0x403923u); return;  /* 00aa002a JMP 0x403923 */
}
void fn_00aa002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa002fu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00aa002f MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa0032u, 5u, 0xff96335de9ull, 0x0ull);
    c->eip = 0xaa0032u; recomp_jump(c, 0x403394u); return;  /* 00aa0032 JMP 0x403394 */
}
void fn_00aa0037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0037u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa0037 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa003du, 5u, 0xff9638e1e9ull, 0x0ull);
    c->eip = 0xaa003du; recomp_jump(c, 0x403923u); return;  /* 00aa003d JMP 0x403923 */
}
void fn_00aa0042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0042u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0042 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0045u, 5u, 0xff97451fe9ull, 0x0ull);
    c->eip = 0xaa0045u; recomp_jump(c, 0x414569u); return;  /* 00aa0045 JMP 0x414569 */
}
void fn_00aa004a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa004au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa004a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa004du, 5u, 0xff9638d1e9ull, 0x0ull);
    c->eip = 0xaa004du; recomp_jump(c, 0x403923u); return;  /* 00aa004d JMP 0x403923 */
}
void fn_00aa0052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0052u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa0052 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa0055u, 5u, 0xff9638c9e9ull, 0x0ull);
    c->eip = 0xaa0055u; recomp_jump(c, 0x403923u); return;  /* 00aa0055 JMP 0x403923 */
}
void fn_00aa005a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa005au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa005a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa005du, 5u, 0xff9744dbe9ull, 0x0ull);
    c->eip = 0xaa005du; recomp_jump(c, 0x41453du); return;  /* 00aa005d JMP 0x41453d */
}
void fn_00aa0062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0062u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa0062 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa0065u, 5u, 0xff9638b9e9ull, 0x0ull);
    c->eip = 0xaa0065u; recomp_jump(c, 0x403923u); return;  /* 00aa0065 JMP 0x403923 */
}
void fn_00aa006a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa006au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa006a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa006du, 5u, 0xff9638b1e9ull, 0x0ull);
    c->eip = 0xaa006du; recomp_jump(c, 0x403923u); return;  /* 00aa006d JMP 0x403923 */
}
void fn_00aa0072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0072u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa0072 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa0075u, 5u, 0xff9638a9e9ull, 0x0ull);
    c->eip = 0xaa0075u; recomp_jump(c, 0x403923u); return;  /* 00aa0075 JMP 0x403923 */
}
void fn_00aa007a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa007au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa007a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa007du, 5u, 0xff9638a1e9ull, 0x0ull);
    c->eip = 0xaa007du; recomp_jump(c, 0x403923u); return;  /* 00aa007d JMP 0x403923 */
}
void fn_00aa0082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0082u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0082 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0085u, 5u, 0xff9625d4e9ull, 0x0ull);
    c->eip = 0xaa0085u; recomp_jump(c, 0x40265eu); return;  /* 00aa0085 JMP 0x40265e */
}
void fn_00aa0094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0094u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0094 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0097u, 5u, 0xff966243e9ull, 0x0ull);
    c->eip = 0xaa0097u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0097 JMP 0x4062df */
}
void fn_00aa009c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa009cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa009c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa009fu, 5u, 0xff96387fe9ull, 0x0ull);
    c->eip = 0xaa009fu; recomp_jump(c, 0x403923u); return;  /* 00aa009f JMP 0x403923 */
}
void fn_00aa00a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00a4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa00a4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa00a7u, 5u, 0xff963877e9ull, 0x0ull);
    c->eip = 0xaa00a7u; recomp_jump(c, 0x403923u); return;  /* 00aa00a7 JMP 0x403923 */
}
void fn_00aa00ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa00ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa00afu, 5u, 0xff974512e9ull, 0x0ull);
    c->eip = 0xaa00afu; recomp_jump(c, 0x4145c6u); return;  /* 00aa00af JMP 0x4145c6 */
}
void fn_00aa00b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00b4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa00b4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa00b7u, 5u, 0xff963867e9ull, 0x0ull);
    c->eip = 0xaa00b7u; recomp_jump(c, 0x403923u); return;  /* 00aa00b7 JMP 0x403923 */
}
void fn_00aa00bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa00bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa00bfu, 5u, 0xff974502e9ull, 0x0ull);
    c->eip = 0xaa00bfu; recomp_jump(c, 0x4145c6u); return;  /* 00aa00bf JMP 0x4145c6 */
}
void fn_00aa00c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00c4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa00c4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa00c7u, 5u, 0xff963857e9ull, 0x0ull);
    c->eip = 0xaa00c7u; recomp_jump(c, 0x403923u); return;  /* 00aa00c7 JMP 0x403923 */
}
void fn_00aa00cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa00cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa00cfu, 5u, 0xff96620be9ull, 0x0ull);
    c->eip = 0xaa00cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aa00cf JMP 0x4062df */
}
void fn_00aa00d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00d4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa00d4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa00d7u, 5u, 0xff963847e9ull, 0x0ull);
    c->eip = 0xaa00d7u; recomp_jump(c, 0x403923u); return;  /* 00aa00d7 JMP 0x403923 */
}
void fn_00aa00dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00dcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa00dc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa00dfu, 5u, 0xff96383fe9ull, 0x0ull);
    c->eip = 0xaa00dfu; recomp_jump(c, 0x403923u); return;  /* 00aa00df JMP 0x403923 */
}
void fn_00aa00e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00e4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa00e4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa00e7u, 5u, 0xff963837e9ull, 0x0ull);
    c->eip = 0xaa00e7u; recomp_jump(c, 0x403923u); return;  /* 00aa00e7 JMP 0x403923 */
}
void fn_00aa00ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00ecu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa00ec LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa00efu, 5u, 0xff96382fe9ull, 0x0ull);
    c->eip = 0xaa00efu; recomp_jump(c, 0x403923u); return;  /* 00aa00ef JMP 0x403923 */
}
void fn_00aa00f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00f4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa00f4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa00f7u, 5u, 0xff963827e9ull, 0x0ull);
    c->eip = 0xaa00f7u; recomp_jump(c, 0x403923u); return;  /* 00aa00f7 JMP 0x403923 */
}
void fn_00aa00fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa00fcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa00fc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa00ffu, 5u, 0xff963290e9ull, 0x0ull);
    c->eip = 0xaa00ffu; recomp_jump(c, 0x403394u); return;  /* 00aa00ff JMP 0x403394 */
}
void fn_00aa0104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0104u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aa0104 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aa010au, 5u, 0xff963814e9ull, 0x0ull);
    c->eip = 0xaa010au; recomp_jump(c, 0x403923u); return;  /* 00aa010a JMP 0x403923 */
}
void fn_00aa010f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa010fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa010f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0112u, 5u, 0xff974452e9ull, 0x0ull);
    c->eip = 0xaa0112u; recomp_jump(c, 0x414569u); return;  /* 00aa0112 JMP 0x414569 */
}
void fn_00aa0117(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0117u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa0117 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa011au, 5u, 0xff963804e9ull, 0x0ull);
    c->eip = 0xaa011au; recomp_jump(c, 0x403923u); return;  /* 00aa011a JMP 0x403923 */
}
void fn_00aa011f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa011fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa011f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa0122u, 5u, 0xff9637fce9ull, 0x0ull);
    c->eip = 0xaa0122u; recomp_jump(c, 0x403923u); return;  /* 00aa0122 JMP 0x403923 */
}
void fn_00aa0127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0127u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0127 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa012au, 5u, 0xff97440ee9ull, 0x0ull);
    c->eip = 0xaa012au; recomp_jump(c, 0x41453du); return;  /* 00aa012a JMP 0x41453d */
}
void fn_00aa012f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa012fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa012f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa0132u, 5u, 0xff9637ece9ull, 0x0ull);
    c->eip = 0xaa0132u; recomp_jump(c, 0x403923u); return;  /* 00aa0132 JMP 0x403923 */
}
void fn_00aa0137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0137u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa0137 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa013au, 5u, 0xff9637e4e9ull, 0x0ull);
    c->eip = 0xaa013au; recomp_jump(c, 0x403923u); return;  /* 00aa013a JMP 0x403923 */
}
void fn_00aa014c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa014cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa014c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa014fu, 5u, 0xff96618be9ull, 0x0ull);
    c->eip = 0xaa014fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa014f JMP 0x4062df */
}
void fn_00aa0154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0154u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa0154 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa0157u, 5u, 0xff966183e9ull, 0x0ull);
    c->eip = 0xaa0157u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0157 JMP 0x4062df */
}
void fn_00aa015c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa015cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa015c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa015fu, 5u, 0xff9637bfe9ull, 0x0ull);
    c->eip = 0xaa015fu; recomp_jump(c, 0x403923u); return;  /* 00aa015f JMP 0x403923 */
}
void fn_00aa0164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0164u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa0164 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0167u, 5u, 0xff9637b7e9ull, 0x0ull);
    c->eip = 0xaa0167u; recomp_jump(c, 0x403923u); return;  /* 00aa0167 JMP 0x403923 */
}
void fn_00aa016c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa016cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa016c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa016fu, 5u, 0xff974452e9ull, 0x0ull);
    c->eip = 0xaa016fu; recomp_jump(c, 0x4145c6u); return;  /* 00aa016f JMP 0x4145c6 */
}
void fn_00aa0174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0174u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa0174 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa0177u, 5u, 0xff9637a7e9ull, 0x0ull);
    c->eip = 0xaa0177u; recomp_jump(c, 0x403923u); return;  /* 00aa0177 JMP 0x403923 */
}
void fn_00aa017c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa017cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa017c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa017fu, 5u, 0xff974442e9ull, 0x0ull);
    c->eip = 0xaa017fu; recomp_jump(c, 0x4145c6u); return;  /* 00aa017f JMP 0x4145c6 */
}
void fn_00aa0184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0184u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa0184 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa0187u, 5u, 0xff963797e9ull, 0x0ull);
    c->eip = 0xaa0187u; recomp_jump(c, 0x403923u); return;  /* 00aa0187 JMP 0x403923 */
}
void fn_00aa018c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa018cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa018c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa018fu, 5u, 0xff96378fe9ull, 0x0ull);
    c->eip = 0xaa018fu; recomp_jump(c, 0x403923u); return;  /* 00aa018f JMP 0x403923 */
}
void fn_00aa0194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0194u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa0194 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa0197u, 5u, 0xff963787e9ull, 0x0ull);
    c->eip = 0xaa0197u; recomp_jump(c, 0x403923u); return;  /* 00aa0197 JMP 0x403923 */
}
void fn_00aa019c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa019cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa019c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa019fu, 5u, 0xff96377fe9ull, 0x0ull);
    c->eip = 0xaa019fu; recomp_jump(c, 0x403923u); return;  /* 00aa019f JMP 0x403923 */
}
void fn_00aa01a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01a4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa01a4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa01a7u, 5u, 0xff963777e9ull, 0x0ull);
    c->eip = 0xaa01a7u; recomp_jump(c, 0x403923u); return;  /* 00aa01a7 JMP 0x403923 */
}
void fn_00aa01ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01acu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa01ac LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa01afu, 5u, 0xff96376fe9ull, 0x0ull);
    c->eip = 0xaa01afu; recomp_jump(c, 0x403923u); return;  /* 00aa01af JMP 0x403923 */
}
void fn_00aa01b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa01b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa01b7u, 5u, 0xff963767e9ull, 0x0ull);
    c->eip = 0xaa01b7u; recomp_jump(c, 0x403923u); return;  /* 00aa01b7 JMP 0x403923 */
}
void fn_00aa01bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01bcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa01bc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa01bfu, 5u, 0xff96375fe9ull, 0x0ull);
    c->eip = 0xaa01bfu; recomp_jump(c, 0x403923u); return;  /* 00aa01bf JMP 0x403923 */
}
void fn_00aa01c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01c4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa01c4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa01c7u, 5u, 0xff9631c8e9ull, 0x0ull);
    c->eip = 0xaa01c7u; recomp_jump(c, 0x403394u); return;  /* 00aa01c7 JMP 0x403394 */
}
void fn_00aa01cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01ccu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa01cc LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa01d2u, 5u, 0xff96374ce9ull, 0x0ull);
    c->eip = 0xaa01d2u; recomp_jump(c, 0x403923u); return;  /* 00aa01d2 JMP 0x403923 */
}
void fn_00aa01d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01d7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa01d7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa01dau, 5u, 0xff97438ae9ull, 0x0ull);
    c->eip = 0xaa01dau; recomp_jump(c, 0x414569u); return;  /* 00aa01da JMP 0x414569 */
}
void fn_00aa01df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01dfu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa01df LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa01e2u, 5u, 0xff96373ce9ull, 0x0ull);
    c->eip = 0xaa01e2u; recomp_jump(c, 0x403923u); return;  /* 00aa01e2 JMP 0x403923 */
}
void fn_00aa01e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01e7u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa01e7 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa01eau, 5u, 0xff963734e9ull, 0x0ull);
    c->eip = 0xaa01eau; recomp_jump(c, 0x403923u); return;  /* 00aa01ea JMP 0x403923 */
}
void fn_00aa01ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01efu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa01ef LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa01f2u, 5u, 0xff974346e9ull, 0x0ull);
    c->eip = 0xaa01f2u; recomp_jump(c, 0x41453du); return;  /* 00aa01f2 JMP 0x41453d */
}
void fn_00aa01f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01f7u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa01f7 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa01fau, 5u, 0xff963724e9ull, 0x0ull);
    c->eip = 0xaa01fau; recomp_jump(c, 0x403923u); return;  /* 00aa01fa JMP 0x403923 */
}
void fn_00aa01ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa01ffu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa01ff LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa0202u, 5u, 0xff96371ce9ull, 0x0ull);
    c->eip = 0xaa0202u; recomp_jump(c, 0x403923u); return;  /* 00aa0202 JMP 0x403923 */
}
void fn_00aa0207(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0207u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa0207 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa020au, 5u, 0xff963714e9ull, 0x0ull);
    c->eip = 0xaa020au; recomp_jump(c, 0x403923u); return;  /* 00aa020a JMP 0x403923 */
}
void fn_00aa020f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa020fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa020f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0212u, 5u, 0xff96370ce9ull, 0x0ull);
    c->eip = 0xaa0212u; recomp_jump(c, 0x403923u); return;  /* 00aa0212 JMP 0x403923 */
}
void fn_00aa0217(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0217u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa0217 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa021au, 5u, 0xff963704e9ull, 0x0ull);
    c->eip = 0xaa021au; recomp_jump(c, 0x403923u); return;  /* 00aa021a JMP 0x403923 */
}
void fn_00aa021f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa021fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa021f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa0222u, 5u, 0xff9636fce9ull, 0x0ull);
    c->eip = 0xaa0222u; recomp_jump(c, 0x403923u); return;  /* 00aa0222 JMP 0x403923 */
}
void fn_00aa0227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0227u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa0227 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa022au, 5u, 0xff9636f4e9ull, 0x0ull);
    c->eip = 0xaa022au; recomp_jump(c, 0x403923u); return;  /* 00aa022a JMP 0x403923 */
}
void fn_00aa022f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa022fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa022f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa0232u, 5u, 0xff9636ece9ull, 0x0ull);
    c->eip = 0xaa0232u; recomp_jump(c, 0x403923u); return;  /* 00aa0232 JMP 0x403923 */
}
void fn_00aa0237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0237u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aa0237 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa023au, 5u, 0xff963155e9ull, 0x0ull);
    c->eip = 0xaa023au; recomp_jump(c, 0x403394u); return;  /* 00aa023a JMP 0x403394 */
}
void fn_00aa023f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa023fu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aa023f LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aa0242u, 5u, 0xff9636dce9ull, 0x0ull);
    c->eip = 0xaa0242u; recomp_jump(c, 0x403923u); return;  /* 00aa0242 JMP 0x403923 */
}
void fn_00aa0247(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0247u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa0247 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa024au, 5u, 0xff97431ae9ull, 0x0ull);
    c->eip = 0xaa024au; recomp_jump(c, 0x414569u); return;  /* 00aa024a JMP 0x414569 */
}
void fn_00aa024f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa024fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa024f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa0252u, 5u, 0xff9636cce9ull, 0x0ull);
    c->eip = 0xaa0252u; recomp_jump(c, 0x403923u); return;  /* 00aa0252 JMP 0x403923 */
}
void fn_00aa0257(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0257u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa0257 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa025au, 5u, 0xff9636c4e9ull, 0x0ull);
    c->eip = 0xaa025au; recomp_jump(c, 0x403923u); return;  /* 00aa025a JMP 0x403923 */
}
void fn_00aa025f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa025fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa025f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0262u, 5u, 0xff9742d6e9ull, 0x0ull);
    c->eip = 0xaa0262u; recomp_jump(c, 0x41453du); return;  /* 00aa0262 JMP 0x41453d */
}
void fn_00aa0267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0267u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa0267 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa026au, 5u, 0xff9636b4e9ull, 0x0ull);
    c->eip = 0xaa026au; recomp_jump(c, 0x403923u); return;  /* 00aa026a JMP 0x403923 */
}
void fn_00aa026f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa026fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa026f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa0272u, 5u, 0xff9636ace9ull, 0x0ull);
    c->eip = 0xaa0272u; recomp_jump(c, 0x403923u); return;  /* 00aa0272 JMP 0x403923 */
}
void fn_00aa0277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0277u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa0277 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa027au, 5u, 0xff9636a4e9ull, 0x0ull);
    c->eip = 0xaa027au; recomp_jump(c, 0x403923u); return;  /* 00aa027a JMP 0x403923 */
}
void fn_00aa027f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa027fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa027f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa0282u, 5u, 0xff96369ce9ull, 0x0ull);
    c->eip = 0xaa0282u; recomp_jump(c, 0x403923u); return;  /* 00aa0282 JMP 0x403923 */
}
void fn_00aa0294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0294u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa0294 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa0297u, 5u, 0xff966043e9ull, 0x0ull);
    c->eip = 0xaa0297u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0297 JMP 0x4062df */
}
void fn_00aa029c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa029cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa029c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa029fu, 5u, 0xff96603be9ull, 0x0ull);
    c->eip = 0xaa029fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa029f JMP 0x4062df */
}
void fn_00aa02a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02a4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa02a4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa02a7u, 5u, 0xff963677e9ull, 0x0ull);
    c->eip = 0xaa02a7u; recomp_jump(c, 0x403923u); return;  /* 00aa02a7 JMP 0x403923 */
}
void fn_00aa02ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa02ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa02afu, 5u, 0xff96366fe9ull, 0x0ull);
    c->eip = 0xaa02afu; recomp_jump(c, 0x403923u); return;  /* 00aa02af JMP 0x403923 */
}
void fn_00aa02b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa02b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa02b7u, 5u, 0xff97430ae9ull, 0x0ull);
    c->eip = 0xaa02b7u; recomp_jump(c, 0x4145c6u); return;  /* 00aa02b7 JMP 0x4145c6 */
}
void fn_00aa02bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02bcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa02bc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa02bfu, 5u, 0xff96365fe9ull, 0x0ull);
    c->eip = 0xaa02bfu; recomp_jump(c, 0x403923u); return;  /* 00aa02bf JMP 0x403923 */
}
void fn_00aa02c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa02c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa02c7u, 5u, 0xff9742fae9ull, 0x0ull);
    c->eip = 0xaa02c7u; recomp_jump(c, 0x4145c6u); return;  /* 00aa02c7 JMP 0x4145c6 */
}
void fn_00aa02cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02ccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa02cc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa02cfu, 5u, 0xff96364fe9ull, 0x0ull);
    c->eip = 0xaa02cfu; recomp_jump(c, 0x403923u); return;  /* 00aa02cf JMP 0x403923 */
}
void fn_00aa02d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa02d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa02d7u, 5u, 0xff963647e9ull, 0x0ull);
    c->eip = 0xaa02d7u; recomp_jump(c, 0x403923u); return;  /* 00aa02d7 JMP 0x403923 */
}
void fn_00aa02dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02dcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa02dc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa02dfu, 5u, 0xff96363fe9ull, 0x0ull);
    c->eip = 0xaa02dfu; recomp_jump(c, 0x403923u); return;  /* 00aa02df JMP 0x403923 */
}
void fn_00aa02e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02e4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa02e4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa02e7u, 5u, 0xff963637e9ull, 0x0ull);
    c->eip = 0xaa02e7u; recomp_jump(c, 0x403923u); return;  /* 00aa02e7 JMP 0x403923 */
}
void fn_00aa02ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02ecu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa02ec LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa02efu, 5u, 0xff96362fe9ull, 0x0ull);
    c->eip = 0xaa02efu; recomp_jump(c, 0x403923u); return;  /* 00aa02ef JMP 0x403923 */
}
void fn_00aa02f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02f4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa02f4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa02f7u, 5u, 0xff963627e9ull, 0x0ull);
    c->eip = 0xaa02f7u; recomp_jump(c, 0x403923u); return;  /* 00aa02f7 JMP 0x403923 */
}
void fn_00aa02fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa02fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa02fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa02ffu, 5u, 0xff96361fe9ull, 0x0ull);
    c->eip = 0xaa02ffu; recomp_jump(c, 0x403923u); return;  /* 00aa02ff JMP 0x403923 */
}
void fn_00aa0304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0304u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa0304 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa0307u, 5u, 0xff963617e9ull, 0x0ull);
    c->eip = 0xaa0307u; recomp_jump(c, 0x403923u); return;  /* 00aa0307 JMP 0x403923 */
}
void fn_00aa030c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa030cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa030c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa030fu, 5u, 0xff963080e9ull, 0x0ull);
    c->eip = 0xaa030fu; recomp_jump(c, 0x403394u); return;  /* 00aa030f JMP 0x403394 */
}
void fn_00aa0314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0314u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa0314 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa031au, 5u, 0xff963604e9ull, 0x0ull);
    c->eip = 0xaa031au; recomp_jump(c, 0x403923u); return;  /* 00aa031a JMP 0x403923 */
}
void fn_00aa031f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa031fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa031f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0322u, 5u, 0xff974242e9ull, 0x0ull);
    c->eip = 0xaa0322u; recomp_jump(c, 0x414569u); return;  /* 00aa0322 JMP 0x414569 */
}
void fn_00aa0334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0334u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa0334 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa0337u, 5u, 0xff9635e7e9ull, 0x0ull);
    c->eip = 0xaa0337u; recomp_jump(c, 0x403923u); return;  /* 00aa0337 JMP 0x403923 */
}
void fn_00aa033c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa033cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa033c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa033fu, 5u, 0xff9635dfe9ull, 0x0ull);
    c->eip = 0xaa033fu; recomp_jump(c, 0x403923u); return;  /* 00aa033f JMP 0x403923 */
}
void fn_00aa0350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0350u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa0350 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa0353u, 5u, 0xff9635cbe9ull, 0x0ull);
    c->eip = 0xaa0353u; recomp_jump(c, 0x403923u); return;  /* 00aa0353 JMP 0x403923 */
}
void fn_00aa0358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0358u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0358 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa035bu, 5u, 0xff9635c3e9ull, 0x0ull);
    c->eip = 0xaa035bu; recomp_jump(c, 0x403923u); return;  /* 00aa035b JMP 0x403923 */
}
void fn_00aa036c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa036cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa036c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa036fu, 5u, 0xff965f6be9ull, 0x0ull);
    c->eip = 0xaa036fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa036f JMP 0x4062df */
}
void fn_00aa0374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0374u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa0374 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0377u, 5u, 0xff965f63e9ull, 0x0ull);
    c->eip = 0xaa0377u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0377 JMP 0x4062df */
}
void fn_00aa037c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa037cu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aa037c LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aa0382u, 5u, 0xff96359ce9ull, 0x0ull);
    c->eip = 0xaa0382u; recomp_jump(c, 0x403923u); return;  /* 00aa0382 JMP 0x403923 */
}
void fn_00aa0387(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0387u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa0387 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa038au, 5u, 0xff963594e9ull, 0x0ull);
    c->eip = 0xaa038au; recomp_jump(c, 0x403923u); return;  /* 00aa038a JMP 0x403923 */
}
void fn_00aa038f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa038fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa038f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa0392u, 5u, 0xff97422fe9ull, 0x0ull);
    c->eip = 0xaa0392u; recomp_jump(c, 0x4145c6u); return;  /* 00aa0392 JMP 0x4145c6 */
}
void fn_00aa0397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0397u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa0397 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa039au, 5u, 0xff963584e9ull, 0x0ull);
    c->eip = 0xaa039au; recomp_jump(c, 0x403923u); return;  /* 00aa039a JMP 0x403923 */
}
void fn_00aa039f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa039fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa039f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa03a2u, 5u, 0xff97421fe9ull, 0x0ull);
    c->eip = 0xaa03a2u; recomp_jump(c, 0x4145c6u); return;  /* 00aa03a2 JMP 0x4145c6 */
}
void fn_00aa03a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa03a7u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aa03a7 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aa03adu, 5u, 0xff963571e9ull, 0x0ull);
    c->eip = 0xaa03adu; recomp_jump(c, 0x403923u); return;  /* 00aa03ad JMP 0x403923 */
}
void fn_00aa03b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa03b2u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aa03b2 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aa03b8u, 5u, 0xff963566e9ull, 0x0ull);
    c->eip = 0xaa03b8u; recomp_jump(c, 0x403923u); return;  /* 00aa03b8 JMP 0x403923 */
}
void fn_00aa03bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa03bdu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aa03bd LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aa03c3u, 5u, 0xff96355be9ull, 0x0ull);
    c->eip = 0xaa03c3u; recomp_jump(c, 0x403923u); return;  /* 00aa03c3 JMP 0x403923 */
}
void fn_00aa03c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa03c8u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aa03c8 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aa03ceu, 5u, 0xff963550e9ull, 0x0ull);
    c->eip = 0xaa03ceu; recomp_jump(c, 0x403923u); return;  /* 00aa03ce JMP 0x403923 */
}
void fn_00aa03d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa03d3u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aa03d3 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aa03d9u, 5u, 0xff963545e9ull, 0x0ull);
    c->eip = 0xaa03d9u; recomp_jump(c, 0x403923u); return;  /* 00aa03d9 JMP 0x403923 */
}
void fn_00aa03de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa03deu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa03de LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa03e4u, 5u, 0xff96353ae9ull, 0x0ull);
    c->eip = 0xaa03e4u; recomp_jump(c, 0x403923u); return;  /* 00aa03e4 JMP 0x403923 */
}
void fn_00aa03e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa03e9u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa03e9 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa03ecu, 5u, 0xff963532e9ull, 0x0ull);
    c->eip = 0xaa03ecu; recomp_jump(c, 0x403923u); return;  /* 00aa03ec JMP 0x403923 */
}
void fn_00aa03f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa03f1u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa03f1 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa03f4u, 5u, 0xff96352ae9ull, 0x0ull);
    c->eip = 0xaa03f4u; recomp_jump(c, 0x403923u); return;  /* 00aa03f4 JMP 0x403923 */
}
void fn_00aa03f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa03f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa03f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa03fcu, 5u, 0xff962f93e9ull, 0x0ull);
    c->eip = 0xaa03fcu; recomp_jump(c, 0x403394u); return;  /* 00aa03fc JMP 0x403394 */
}
void fn_00aa0401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0401u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aa0401 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aa0407u, 5u, 0xff963517e9ull, 0x0ull);
    c->eip = 0xaa0407u; recomp_jump(c, 0x403923u); return;  /* 00aa0407 JMP 0x403923 */
}
void fn_00aa040c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa040cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa040c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa040fu, 5u, 0xff974155e9ull, 0x0ull);
    c->eip = 0xaa040fu; recomp_jump(c, 0x414569u); return;  /* 00aa040f JMP 0x414569 */
}
void fn_00aa0420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0420u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa0420 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0423u, 5u, 0xff965eb7e9ull, 0x0ull);
    c->eip = 0xaa0423u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0423 JMP 0x4062df */
}
void fn_00aa0428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0428u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0428 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa042bu, 5u, 0xff9621fee9ull, 0x0ull);
    c->eip = 0xaa042bu; recomp_jump(c, 0x40262eu); return;  /* 00aa042b JMP 0x40262e */
}
void fn_00aa0430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0430u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aa0430 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aa0433u, 5u, 0xff9634ebe9ull, 0x0ull);
    c->eip = 0xaa0433u; recomp_jump(c, 0x403923u); return;  /* 00aa0433 JMP 0x403923 */
}
void fn_00aa0438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0438u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aa0438 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aa043eu, 5u, 0xff9634e0e9ull, 0x0ull);
    c->eip = 0xaa043eu; recomp_jump(c, 0x403923u); return;  /* 00aa043e JMP 0x403923 */
}
void fn_00aa0443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0443u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aa0443 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aa0449u, 5u, 0xff9634d5e9ull, 0x0ull);
    c->eip = 0xaa0449u; recomp_jump(c, 0x403923u); return;  /* 00aa0449 JMP 0x403923 */
}
void fn_00aa044e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa044eu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aa044e LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aa0454u, 5u, 0xff9634cae9ull, 0x0ull);
    c->eip = 0xaa0454u; recomp_jump(c, 0x403923u); return;  /* 00aa0454 JMP 0x403923 */
}
void fn_00aa0459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0459u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa0459 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa045cu, 5u, 0xff9740dce9ull, 0x0ull);
    c->eip = 0xaa045cu; recomp_jump(c, 0x41453du); return;  /* 00aa045c JMP 0x41453d */
}
void fn_00aa0461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0461u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa0461 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa0464u, 5u, 0xff9634bae9ull, 0x0ull);
    c->eip = 0xaa0464u; recomp_jump(c, 0x403923u); return;  /* 00aa0464 JMP 0x403923 */
}
void fn_00aa0469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0469u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aa0469 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aa046fu, 5u, 0xff9634afe9ull, 0x0ull);
    c->eip = 0xaa046fu; recomp_jump(c, 0x403923u); return;  /* 00aa046f JMP 0x403923 */
}
void fn_00aa0474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0474u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0474 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0477u, 5u, 0xff9740c1e9ull, 0x0ull);
    c->eip = 0xaa0477u; recomp_jump(c, 0x41453du); return;  /* 00aa0477 JMP 0x41453d */
}
void fn_00aa047c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa047cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa047c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa047fu, 5u, 0xff965e5be9ull, 0x0ull);
    c->eip = 0xaa047fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa047f JMP 0x4062df */
}
void fn_00aa0484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0484u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa0484 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa0487u, 5u, 0xff965e53e9ull, 0x0ull);
    c->eip = 0xaa0487u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0487 JMP 0x4062df */
}
void fn_00aa048c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa048cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa048c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa048fu, 5u, 0xff965e4be9ull, 0x0ull);
    c->eip = 0xaa048fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa048f JMP 0x4062df */
}
void fn_00aa0494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0494u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0494 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0497u, 5u, 0xff965e43e9ull, 0x0ull);
    c->eip = 0xaa0497u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0497 JMP 0x4062df */
}
void fn_00aa049c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa049cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aa049c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aa049fu, 5u, 0xff96347fe9ull, 0x0ull);
    c->eip = 0xaa049fu; recomp_jump(c, 0x403923u); return;  /* 00aa049f JMP 0x403923 */
}
void fn_00aa04a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04a4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa04a4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa04a7u, 5u, 0xff963477e9ull, 0x0ull);
    c->eip = 0xaa04a7u; recomp_jump(c, 0x403923u); return;  /* 00aa04a7 JMP 0x403923 */
}
void fn_00aa04ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04acu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa04ac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa04afu, 5u, 0xff962ee0e9ull, 0x0ull);
    c->eip = 0xaa04afu; recomp_jump(c, 0x403394u); return;  /* 00aa04af JMP 0x403394 */
}
void fn_00aa04b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04b4u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aa04b4 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aa04bau, 5u, 0xff963464e9ull, 0x0ull);
    c->eip = 0xaa04bau; recomp_jump(c, 0x403923u); return;  /* 00aa04ba JMP 0x403923 */
}
void fn_00aa04bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04bfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa04bf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa04c2u, 5u, 0xff962ecde9ull, 0x0ull);
    c->eip = 0xaa04c2u; recomp_jump(c, 0x403394u); return;  /* 00aa04c2 JMP 0x403394 */
}
void fn_00aa04c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04c7u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00aa04c7 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00aa04cdu, 5u, 0xff963451e9ull, 0x0ull);
    c->eip = 0xaa04cdu; recomp_jump(c, 0x403923u); return;  /* 00aa04cd JMP 0x403923 */
}
void fn_00aa04d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04d2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa04d2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa04d5u, 5u, 0xff9740ece9ull, 0x0ull);
    c->eip = 0xaa04d5u; recomp_jump(c, 0x4145c6u); return;  /* 00aa04d5 JMP 0x4145c6 */
}
void fn_00aa04da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04dau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa04da LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa04ddu, 5u, 0xff9740e4e9ull, 0x0ull);
    c->eip = 0xaa04ddu; recomp_jump(c, 0x4145c6u); return;  /* 00aa04dd JMP 0x4145c6 */
}
void fn_00aa04e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04e2u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aa04e2 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aa04e8u, 5u, 0xff963436e9ull, 0x0ull);
    c->eip = 0xaa04e8u; recomp_jump(c, 0x403923u); return;  /* 00aa04e8 JMP 0x403923 */
}
void fn_00aa04ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04edu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aa04ed LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aa04f3u, 5u, 0xff96342be9ull, 0x0ull);
    c->eip = 0xaa04f3u; recomp_jump(c, 0x403923u); return;  /* 00aa04f3 JMP 0x403923 */
}
void fn_00aa04f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa04f8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa04f8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa04fbu, 5u, 0xff9740c6e9ull, 0x0ull);
    c->eip = 0xaa04fbu; recomp_jump(c, 0x4145c6u); return;  /* 00aa04fb JMP 0x4145c6 */
}
void fn_00aa050c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa050cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa050c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa050fu, 5u, 0xff965dcbe9ull, 0x0ull);
    c->eip = 0xaa050fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa050f JMP 0x4062df */
}
void fn_00aa0514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0514u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0514 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0517u, 5u, 0xff965dc3e9ull, 0x0ull);
    c->eip = 0xaa0517u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0517 JMP 0x4062df */
}
void fn_00aa051c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa051cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa051c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa051fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa051f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa0522u, 5u, 0xffa4d524e9ull, 0x0ull);
    c->eip = 0xaa0522u; recomp_jump(c, 0x4eda4bu); return;  /* 00aa0522 JMP 0x4eda4b */
}
void fn_00aa0527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0527u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0527 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa052au, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aa052a ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00aa0530u, 5u, 0xff965daae9ull, 0x0ull);
    c->eip = 0xaa0530u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0530 JMP 0x4062df */
}
void fn_00aa0535(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0535u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0535 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0538u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aa0538 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aa053eu, 5u, 0xff965d9ce9ull, 0x0ull);
    c->eip = 0xaa053eu; recomp_jump(c, 0x4062dfu); return;  /* 00aa053e JMP 0x4062df */
}
void fn_00aa0543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0543u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0543 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0546u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aa0546 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00aa054cu, 5u, 0xff987f47e9ull, 0x0ull);
    c->eip = 0xaa054cu; recomp_jump(c, 0x428498u); return;  /* 00aa054c JMP 0x428498 */
}
void fn_00aa0551(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0551u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0551 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0554u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aa0554 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aa055au, 5u, 0xff987f39e9ull, 0x0ull);
    c->eip = 0xaa055au; recomp_jump(c, 0x428498u); return;  /* 00aa055a JMP 0x428498 */
}
void fn_00aa055f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa055fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa055f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0562u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aa0562 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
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
    s3_instruction(c, 0x00aa0568u, 5u, 0xff987f2be9ull, 0x0ull);
    c->eip = 0xaa0568u; recomp_jump(c, 0x428498u); return;  /* 00aa0568 JMP 0x428498 */
}
void fn_00aa056d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa056du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa056d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0570u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aa0570 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aa0576u, 5u, 0xff987f7fe9ull, 0x0ull);
    c->eip = 0xaa0576u; recomp_jump(c, 0x4284fau); return;  /* 00aa0576 JMP 0x4284fa */
}
void fn_00aa057b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa057bu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa057b LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa057eu, 5u, 0xff9620dbe9ull, 0x0ull);
    c->eip = 0xaa057eu; recomp_jump(c, 0x40265eu); return;  /* 00aa057e JMP 0x40265e */
}
void fn_00aa0583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0583u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa0583 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa0586u, 5u, 0xff9620d3e9ull, 0x0ull);
    c->eip = 0xaa0586u; recomp_jump(c, 0x40265eu); return;  /* 00aa0586 JMP 0x40265e */
}
void fn_00aa058b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa058bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa058b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa058eu, 5u, 0xff963390e9ull, 0x0ull);
    c->eip = 0xaa058eu; recomp_jump(c, 0x403923u); return;  /* 00aa058e JMP 0x403923 */
}
void fn_00aa0593(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0593u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aa0593 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa0596u, 5u, 0xff962df9e9ull, 0x0ull);
    c->eip = 0xaa0596u; recomp_jump(c, 0x403394u); return;  /* 00aa0596 JMP 0x403394 */
}
void fn_00aa059b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa059bu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa059b LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa059eu, 5u, 0xff9620bbe9ull, 0x0ull);
    c->eip = 0xaa059eu; recomp_jump(c, 0x40265eu); return;  /* 00aa059e JMP 0x40265e */
}
void fn_00aa05a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05a3u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa05a3 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa05a6u, 5u, 0xff962de9e9ull, 0x0ull);
    c->eip = 0xaa05a6u; recomp_jump(c, 0x403394u); return;  /* 00aa05a6 JMP 0x403394 */
}
void fn_00aa05ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05abu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa05ab LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa05aeu, 5u, 0xff963370e9ull, 0x0ull);
    c->eip = 0xaa05aeu; recomp_jump(c, 0x403923u); return;  /* 00aa05ae JMP 0x403923 */
}
void fn_00aa05b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa05b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa05b6u, 5u, 0xff962dd9e9ull, 0x0ull);
    c->eip = 0xaa05b6u; recomp_jump(c, 0x403394u); return;  /* 00aa05b6 JMP 0x403394 */
}
void fn_00aa05bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05bbu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa05bb LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa05beu, 5u, 0xff96209be9ull, 0x0ull);
    c->eip = 0xaa05beu; recomp_jump(c, 0x40265eu); return;  /* 00aa05be JMP 0x40265e */
}
void fn_00aa05c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05c3u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa05c3 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa05c6u, 5u, 0xff962dc9e9ull, 0x0ull);
    c->eip = 0xaa05c6u; recomp_jump(c, 0x403394u); return;  /* 00aa05c6 JMP 0x403394 */
}
void fn_00aa05cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05cbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa05cb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa05ceu, 5u, 0xff963350e9ull, 0x0ull);
    c->eip = 0xaa05ceu; recomp_jump(c, 0x403923u); return;  /* 00aa05ce JMP 0x403923 */
}
void fn_00aa05d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05d3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa05d3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa05d6u, 5u, 0xff962db9e9ull, 0x0ull);
    c->eip = 0xaa05d6u; recomp_jump(c, 0x403394u); return;  /* 00aa05d6 JMP 0x403394 */
}
void fn_00aa05e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa05e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa05ebu, 5u, 0xffa4d45be9ull, 0x0ull);
    c->eip = 0xaa05ebu; recomp_jump(c, 0x4eda4bu); return;  /* 00aa05eb JMP 0x4eda4b */
}
void fn_00aa05f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa05f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa05f3u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aa05f3 ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00aa05f6u, 5u, 0xff965ce4e9ull, 0x0ull);
    c->eip = 0xaa05f6u; recomp_jump(c, 0x4062dfu); return;  /* 00aa05f6 JMP 0x4062df */
}
void fn_00aa05fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa05fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa05fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa05feu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aa05fe ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aa0601u, 5u, 0xff965cd9e9ull, 0x0ull);
    c->eip = 0xaa0601u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0601 JMP 0x4062df */
}
void fn_00aa0606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0606u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0606 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0609u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aa0609 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00aa060fu, 5u, 0xff987e84e9ull, 0x0ull);
    c->eip = 0xaa060fu; recomp_jump(c, 0x428498u); return;  /* 00aa060f JMP 0x428498 */
}
void fn_00aa0614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0614u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0614 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0617u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aa0617 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aa061du, 5u, 0xff987e76e9ull, 0x0ull);
    c->eip = 0xaa061du; recomp_jump(c, 0x428498u); return;  /* 00aa061d JMP 0x428498 */
}
void fn_00aa0622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0622u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0622 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0625u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aa0625 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00aa062bu, 5u, 0xff987e68e9ull, 0x0ull);
    c->eip = 0xaa062bu; recomp_jump(c, 0x428498u); return;  /* 00aa062b JMP 0x428498 */
}
void fn_00aa063c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa063cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa063c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa063fu, 5u, 0xff9854f9e9ull, 0x0ull);
    c->eip = 0xaa063fu; recomp_jump(c, 0x425b3du); return;  /* 00aa063f JMP 0x425b3d */
}
void fn_00aa0644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0644u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0644 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0647u, 5u, 0xff962012e9ull, 0x0ull);
    c->eip = 0xaa0647u; recomp_jump(c, 0x40265eu); return;  /* 00aa0647 JMP 0x40265e */
}
void fn_00aa064c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa064cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aa064c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa064fu, 5u, 0xff961fbee8ull, 0x0ull);
    {   /* 00aa064f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0654u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0654u);
    s3_instruction(c, 0x00aa0654u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0654 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0655u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0655 RET */
}
void fn_00aa0660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0660u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0660 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0663u, 5u, 0xff973f01e9ull, 0x0ull);
    c->eip = 0xaa0663u; recomp_jump(c, 0x414569u); return;  /* 00aa0663 JMP 0x414569 */
}
void fn_00aa0668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0668u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa0668 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa066bu, 5u, 0xff965c6fe9ull, 0x0ull);
    c->eip = 0xaa066bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa066b JMP 0x4062df */
}
void fn_00aa0670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0670u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0670 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0673u, 5u, 0xff965c67e9ull, 0x0ull);
    c->eip = 0xaa0673u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0673 JMP 0x4062df */
}
void fn_00aa0678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0678u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0678 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa067bu, 5u, 0xff965c5fe9ull, 0x0ull);
    c->eip = 0xaa067bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa067b JMP 0x4062df */
}
void fn_00aa0680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0680u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0680 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0683u, 5u, 0xff965c57e9ull, 0x0ull);
    c->eip = 0xaa0683u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0683 JMP 0x4062df */
}
void fn_00aa0688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0688u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa0688 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa068bu, 5u, 0xff965c4fe9ull, 0x0ull);
    c->eip = 0xaa068bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa068b JMP 0x4062df */
}
void fn_00aa0690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0690u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa0690 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0693u, 5u, 0xff965c47e9ull, 0x0ull);
    c->eip = 0xaa0693u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0693 JMP 0x4062df */
}
void fn_00aa0698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0698u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa0698 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa069bu, 5u, 0xff965c3fe9ull, 0x0ull);
    c->eip = 0xaa069bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa069b JMP 0x4062df */
}
void fn_00aa06a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06a0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa06a0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa06a3u, 5u, 0xff965c37e9ull, 0x0ull);
    c->eip = 0xaa06a3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa06a3 JMP 0x4062df */
}
void fn_00aa06a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06a8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa06a8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa06abu, 5u, 0xff963273e9ull, 0x0ull);
    c->eip = 0xaa06abu; recomp_jump(c, 0x403923u); return;  /* 00aa06ab JMP 0x403923 */
}
void fn_00aa06b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06b0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa06b0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa06b3u, 5u, 0xff96326be9ull, 0x0ull);
    c->eip = 0xaa06b3u; recomp_jump(c, 0x403923u); return;  /* 00aa06b3 JMP 0x403923 */
}
void fn_00aa06b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06b8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa06b8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa06bbu, 5u, 0xff962cd4e9ull, 0x0ull);
    c->eip = 0xaa06bbu; recomp_jump(c, 0x403394u); return;  /* 00aa06bb JMP 0x403394 */
}
void fn_00aa06c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa06c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa06c3u, 5u, 0xff965c17e9ull, 0x0ull);
    c->eip = 0xaa06c3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa06c3 JMP 0x4062df */
}
void fn_00aa06c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06c8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa06c8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa06cbu, 5u, 0xff965c0fe9ull, 0x0ull);
    c->eip = 0xaa06cbu; recomp_jump(c, 0x4062dfu); return;  /* 00aa06cb JMP 0x4062df */
}
void fn_00aa06d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06d0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa06d0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa06d3u, 5u, 0xff96324be9ull, 0x0ull);
    c->eip = 0xaa06d3u; recomp_jump(c, 0x403923u); return;  /* 00aa06d3 JMP 0x403923 */
}
void fn_00aa06d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06d8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa06d8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa06dbu, 5u, 0xff963243e9ull, 0x0ull);
    c->eip = 0xaa06dbu; recomp_jump(c, 0x403923u); return;  /* 00aa06db JMP 0x403923 */
}
void fn_00aa06e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06e0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa06e0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa06e3u, 5u, 0xff96323be9ull, 0x0ull);
    c->eip = 0xaa06e3u; recomp_jump(c, 0x403923u); return;  /* 00aa06e3 JMP 0x403923 */
}
void fn_00aa06e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06e8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aa06e8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa06ebu, 5u, 0xff962ca4e9ull, 0x0ull);
    c->eip = 0xaa06ebu; recomp_jump(c, 0x403394u); return;  /* 00aa06eb JMP 0x403394 */
}
void fn_00aa06f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06f0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa06f0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa06f3u, 5u, 0xff962c9ce9ull, 0x0ull);
    c->eip = 0xaa06f3u; recomp_jump(c, 0x403394u); return;  /* 00aa06f3 JMP 0x403394 */
}
void fn_00aa06f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa06f8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa06f8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa06fbu, 5u, 0xff963223e9ull, 0x0ull);
    c->eip = 0xaa06fbu; recomp_jump(c, 0x403923u); return;  /* 00aa06fb JMP 0x403923 */
}
void fn_00aa0700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0700u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa0700 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa0703u, 5u, 0xff96321be9ull, 0x0ull);
    c->eip = 0xaa0703u; recomp_jump(c, 0x403923u); return;  /* 00aa0703 JMP 0x403923 */
}
void fn_00aa0708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0708u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aa0708 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa070bu, 5u, 0xff962c84e9ull, 0x0ull);
    c->eip = 0xaa070bu; recomp_jump(c, 0x403394u); return;  /* 00aa070b JMP 0x403394 */
}
void fn_00aa0710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0710u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa0710 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa0713u, 5u, 0xff96320be9ull, 0x0ull);
    c->eip = 0xaa0713u; recomp_jump(c, 0x403923u); return;  /* 00aa0713 JMP 0x403923 */
}
void fn_00aa0718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0718u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa0718 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa071bu, 5u, 0xff963203e9ull, 0x0ull);
    c->eip = 0xaa071bu; recomp_jump(c, 0x403923u); return;  /* 00aa071b JMP 0x403923 */
}
void fn_00aa0720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0720u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aa0720 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0723u, 5u, 0xff962c6ce9ull, 0x0ull);
    c->eip = 0xaa0723u; recomp_jump(c, 0x403394u); return;  /* 00aa0723 JMP 0x403394 */
}
void fn_00aa0728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0728u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa0728 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa072bu, 5u, 0xff9631f3e9ull, 0x0ull);
    c->eip = 0xaa072bu; recomp_jump(c, 0x403923u); return;  /* 00aa072b JMP 0x403923 */
}
void fn_00aa0730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0730u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa0730 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa0733u, 5u, 0xff9631ebe9ull, 0x0ull);
    c->eip = 0xaa0733u; recomp_jump(c, 0x403923u); return;  /* 00aa0733 JMP 0x403923 */
}
void fn_00aa0738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0738u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aa0738 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa073bu, 5u, 0xff962c54e9ull, 0x0ull);
    c->eip = 0xaa073bu; recomp_jump(c, 0x403394u); return;  /* 00aa073b JMP 0x403394 */
}
void fn_00aa074c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa074cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa074c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa074fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa074f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0752u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aa0752 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00aa0755u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa0755 NEG ECX */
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
    s3_instruction(c, 0x00aa0757u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa0757 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa0759u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa0759 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa075bu, 5u, 0xffbbafb9e9ull, 0x0ull);
    c->eip = 0xaa075bu; recomp_jump(c, 0x65b719u); return;  /* 00aa075b JMP 0x65b719 */
}
void fn_00aa0760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0760u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0760 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0763u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa0763 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00aa0766u, 5u, 0xffbbafcce9ull, 0x0ull);
    c->eip = 0xaa0766u; recomp_jump(c, 0x65b737u); return;  /* 00aa0766 JMP 0x65b737 */
}
void fn_00aa076b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa076bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa076b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa076eu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aa076e ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x00aa0771u, 5u, 0xffbbafcce9ull, 0x0ull);
    c->eip = 0xaa0771u; recomp_jump(c, 0x65b742u); return;  /* 00aa0771 JMP 0x65b742 */
}
void fn_00aa0780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0780u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa0780 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0783u, 5u, 0xffbbaf99e9ull, 0x0ull);
    c->eip = 0xaa0783u; recomp_jump(c, 0x65b721u); return;  /* 00aa0783 JMP 0x65b721 */
}
void fn_00aa0794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0794u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0794 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0797u, 5u, 0xffbbaf85e9ull, 0x0ull);
    c->eip = 0xaa0797u; recomp_jump(c, 0x65b721u); return;  /* 00aa0797 JMP 0x65b721 */
}
void fn_00aa079c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa079cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa079c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa079fu, 5u, 0xff96317fe9ull, 0x0ull);
    c->eip = 0xaa079fu; recomp_jump(c, 0x403923u); return;  /* 00aa079f JMP 0x403923 */
}
void fn_00aa07a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07a4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa07a4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa07a7u, 5u, 0xff963177e9ull, 0x0ull);
    c->eip = 0xaa07a7u; recomp_jump(c, 0x403923u); return;  /* 00aa07a7 JMP 0x403923 */
}
void fn_00aa07b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07b8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa07b8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa07bbu, 5u, 0xffbbaf61e9ull, 0x0ull);
    c->eip = 0xaa07bbu; recomp_jump(c, 0x65b721u); return;  /* 00aa07bb JMP 0x65b721 */
}
void fn_00aa07c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa07c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa07c3u, 5u, 0xff965b17e9ull, 0x0ull);
    c->eip = 0xaa07c3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa07c3 JMP 0x4062df */
}
void fn_00aa07c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa07c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa07cbu, 5u, 0xff965b0fe9ull, 0x0ull);
    c->eip = 0xaa07cbu; recomp_jump(c, 0x4062dfu); return;  /* 00aa07cb JMP 0x4062df */
}
void fn_00aa07d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa07d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa07d3u, 5u, 0xff973d65e9ull, 0x0ull);
    c->eip = 0xaa07d3u; recomp_jump(c, 0x41453du); return;  /* 00aa07d3 JMP 0x41453d */
}
void fn_00aa07d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa07d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa07dbu, 5u, 0xff961e7ee9ull, 0x0ull);
    c->eip = 0xaa07dbu; recomp_jump(c, 0x40265eu); return;  /* 00aa07db JMP 0x40265e */
}
void fn_00aa07e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07e0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa07e0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa07e3u, 5u, 0xff96313be9ull, 0x0ull);
    c->eip = 0xaa07e3u; recomp_jump(c, 0x403923u); return;  /* 00aa07e3 JMP 0x403923 */
}
void fn_00aa07e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07e8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa07e8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa07ebu, 5u, 0xff963133e9ull, 0x0ull);
    c->eip = 0xaa07ebu; recomp_jump(c, 0x403923u); return;  /* 00aa07eb JMP 0x403923 */
}
void fn_00aa07f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa07f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa07f3u, 5u, 0xff973dcee9ull, 0x0ull);
    c->eip = 0xaa07f3u; recomp_jump(c, 0x4145c6u); return;  /* 00aa07f3 JMP 0x4145c6 */
}
void fn_00aa07f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa07f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa07f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa07fbu, 5u, 0xff961e2ee9ull, 0x0ull);
    c->eip = 0xaa07fbu; recomp_jump(c, 0x40262eu); return;  /* 00aa07fb JMP 0x40262e */
}
void fn_00aa0800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0800u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa0800 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0803u, 5u, 0xff962b8ce9ull, 0x0ull);
    c->eip = 0xaa0803u; recomp_jump(c, 0x403394u); return;  /* 00aa0803 JMP 0x403394 */
}
void fn_00aa0808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0808u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa0808 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa080bu, 5u, 0xff963113e9ull, 0x0ull);
    c->eip = 0xaa080bu; recomp_jump(c, 0x403923u); return;  /* 00aa080b JMP 0x403923 */
}
void fn_00aa0810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0810u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa0810 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0813u, 5u, 0xff961e16e9ull, 0x0ull);
    c->eip = 0xaa0813u; recomp_jump(c, 0x40262eu); return;  /* 00aa0813 JMP 0x40262e */
}
void fn_00aa0818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0818u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa0818 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa081bu, 5u, 0xff963103e9ull, 0x0ull);
    c->eip = 0xaa081bu; recomp_jump(c, 0x403923u); return;  /* 00aa081b JMP 0x403923 */
}
void fn_00aa0820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0820u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa0820 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa0823u, 5u, 0xff9630fbe9ull, 0x0ull);
    c->eip = 0xaa0823u; recomp_jump(c, 0x403923u); return;  /* 00aa0823 JMP 0x403923 */
}
void fn_00aa0828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0828u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aa0828 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa082bu, 5u, 0xff973d96e9ull, 0x0ull);
    c->eip = 0xaa082bu; recomp_jump(c, 0x4145c6u); return;  /* 00aa082b JMP 0x4145c6 */
}
void fn_00aa0830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0830u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa0830 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa0833u, 5u, 0xff9630ebe9ull, 0x0ull);
    c->eip = 0xaa0833u; recomp_jump(c, 0x403923u); return;  /* 00aa0833 JMP 0x403923 */
}
void fn_00aa0838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0838u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa0838 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa083bu, 5u, 0xff9630e3e9ull, 0x0ull);
    c->eip = 0xaa083bu; recomp_jump(c, 0x403923u); return;  /* 00aa083b JMP 0x403923 */
}
void fn_00aa0840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0840u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa0840 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa0843u, 5u, 0xff9630dbe9ull, 0x0ull);
    c->eip = 0xaa0843u; recomp_jump(c, 0x403923u); return;  /* 00aa0843 JMP 0x403923 */
}
void fn_00aa0854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0854u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0854 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0857u, 5u, 0xffbbaec5e9ull, 0x0ull);
    c->eip = 0xaa0857u; recomp_jump(c, 0x65b721u); return;  /* 00aa0857 JMP 0x65b721 */
}
void fn_00aa0868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0868u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa0868 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa086bu, 5u, 0xffbbaeb1e9ull, 0x0ull);
    c->eip = 0xaa086bu; recomp_jump(c, 0x65b721u); return;  /* 00aa086b JMP 0x65b721 */
}
void fn_00aa0870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0870u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0870 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0873u, 5u, 0xff973cc5e9ull, 0x0ull);
    c->eip = 0xaa0873u; recomp_jump(c, 0x41453du); return;  /* 00aa0873 JMP 0x41453d */
}
void fn_00aa0878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0878u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa0878 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa087bu, 5u, 0xff9630a3e9ull, 0x0ull);
    c->eip = 0xaa087bu; recomp_jump(c, 0x403923u); return;  /* 00aa087b JMP 0x403923 */
}
void fn_00aa0880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0880u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00aa0880 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00aa0886u, 5u, 0xff963098e9ull, 0x0ull);
    c->eip = 0xaa0886u; recomp_jump(c, 0x403923u); return;  /* 00aa0886 JMP 0x403923 */
}
void fn_00aa088b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa088bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa088b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa088eu, 5u, 0xff973d33e9ull, 0x0ull);
    c->eip = 0xaa088eu; recomp_jump(c, 0x4145c6u); return;  /* 00aa088e JMP 0x4145c6 */
}
void fn_00aa0893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0893u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa0893 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa0896u, 5u, 0xff963088e9ull, 0x0ull);
    c->eip = 0xaa0896u; recomp_jump(c, 0x403923u); return;  /* 00aa0896 JMP 0x403923 */
}
void fn_00aa089b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa089bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa089b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa089eu, 5u, 0xff973cc6e9ull, 0x0ull);
    c->eip = 0xaa089eu; recomp_jump(c, 0x414569u); return;  /* 00aa089e JMP 0x414569 */
}
void fn_00aa08a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa08a3u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aa08a3 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aa08a6u, 5u, 0xff963078e9ull, 0x0ull);
    c->eip = 0xaa08a6u; recomp_jump(c, 0x403923u); return;  /* 00aa08a6 JMP 0x403923 */
}
void fn_00aa08ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa08abu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa08ab LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa08b1u, 5u, 0xff96306de9ull, 0x0ull);
    c->eip = 0xaa08b1u; recomp_jump(c, 0x403923u); return;  /* 00aa08b1 JMP 0x403923 */
}
void fn_00aa08b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa08b6u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa08b6 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa08b9u, 5u, 0xff963065e9ull, 0x0ull);
    c->eip = 0xaa08b9u; recomp_jump(c, 0x403923u); return;  /* 00aa08b9 JMP 0x403923 */
}
void fn_00aa08be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa08beu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa08be LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa08c1u, 5u, 0xff96305de9ull, 0x0ull);
    c->eip = 0xaa08c1u; recomp_jump(c, 0x403923u); return;  /* 00aa08c1 JMP 0x403923 */
}
void fn_00aa08c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa08c6u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aa08c6 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aa08ccu, 5u, 0xff963052e9ull, 0x0ull);
    c->eip = 0xaa08ccu; recomp_jump(c, 0x403923u); return;  /* 00aa08cc JMP 0x403923 */
}
void fn_00aa08d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa08d1u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00aa08d1 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00aa08d7u, 5u, 0xff963047e9ull, 0x0ull);
    c->eip = 0xaa08d7u; recomp_jump(c, 0x403923u); return;  /* 00aa08d7 JMP 0x403923 */
}
void fn_00aa08dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa08dcu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00aa08dc LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00aa08e2u, 5u, 0xff96303ce9ull, 0x0ull);
    c->eip = 0xaa08e2u; recomp_jump(c, 0x403923u); return;  /* 00aa08e2 JMP 0x403923 */
}
void fn_00aa08e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa08e7u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aa08e7 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aa08edu, 5u, 0xff963031e9ull, 0x0ull);
    c->eip = 0xaa08edu; recomp_jump(c, 0x403923u); return;  /* 00aa08ed JMP 0x403923 */
}
void fn_00aa08f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa08f2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa08f2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa08f5u, 5u, 0xff973ccce9ull, 0x0ull);
    c->eip = 0xaa08f5u; recomp_jump(c, 0x4145c6u); return;  /* 00aa08f5 JMP 0x4145c6 */
}
void fn_00aa0904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0904u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0904 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0907u, 5u, 0xffbbae15e9ull, 0x0ull);
    c->eip = 0xaa0907u; recomp_jump(c, 0x65b721u); return;  /* 00aa0907 JMP 0x65b721 */
}
void fn_00aa0918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0918u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa0918 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa091bu, 5u, 0xffbbb359e8ull, 0x0ull);
    {   /* 00aa091b CALL 0x65bc79 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0920u);
        recomp_call(c, 0x65bc79u);
    }
    s3_verify_return(c, 0x00aa0920u);
    s3_instruction(c, 0x00aa0920u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0920 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0921u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0921 RET */
}
void fn_00aa092c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa092cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa092c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa092fu, 5u, 0xff963316e9ull, 0x0ull);
    c->eip = 0xaa092fu; recomp_jump(c, 0x403c4au); return;  /* 00aa092f JMP 0x403c4a */
}
void fn_00aa0934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0934u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0934 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0937u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0937 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa093au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aa093a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00aa093du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa093d NEG ECX */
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
    s3_instruction(c, 0x00aa093fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa093f SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa0941u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa0941 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa0943u, 5u, 0xffbbc240e9ull, 0x0ull);
    c->eip = 0xaa0943u; recomp_jump(c, 0x65cb88u); return;  /* 00aa0943 JMP 0x65cb88 */
}
void fn_00aa0954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0954u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0954 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0957u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa0957 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa095au, 5u, 0xff965980e9ull, 0x0ull);
    c->eip = 0xaa095au; recomp_jump(c, 0x4062dfu); return;  /* 00aa095a JMP 0x4062df */
}
void fn_00aa095f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa095fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa095f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0962u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aa0962 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aa0965u, 5u, 0xff965975e9ull, 0x0ull);
    c->eip = 0xaa0965u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0965 JMP 0x4062df */
}
void fn_00aa096a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa096au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa096a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa096du, 3u, 0x14c183ull, 0x0ull);
    {   /* 00aa096d ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x00aa0970u, 5u, 0xff973c51e9ull, 0x0ull);
    c->eip = 0xaa0970u; recomp_jump(c, 0x4145c6u); return;  /* 00aa0970 JMP 0x4145c6 */
}
void fn_00aa0980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0980u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0980 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0983u, 5u, 0xffbbc2c3e9ull, 0x0ull);
    c->eip = 0xaa0983u; recomp_jump(c, 0x65cc4bu); return;  /* 00aa0983 JMP 0x65cc4b */
}
void fn_00aa0994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0994u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0994 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0997u, 5u, 0xff9627efe9ull, 0x0ull);
    c->eip = 0xaa0997u; recomp_jump(c, 0x40318bu); return;  /* 00aa0997 JMP 0x40318b */
}
void fn_00aa09a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa09a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa09a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa09abu, 5u, 0xff9627dbe9ull, 0x0ull);
    c->eip = 0xaa09abu; recomp_jump(c, 0x40318bu); return;  /* 00aa09ab JMP 0x40318b */
}
void fn_00aa09bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa09bcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa09bc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa09bfu, 5u, 0xffbbd0d3e8ull, 0x0ull);
    {   /* 00aa09bf CALL 0x65da97 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa09c4u);
        recomp_call(c, 0x65da97u);
    }
    s3_verify_return(c, 0x00aa09c4u);
    s3_instruction(c, 0x00aa09c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa09c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa09c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa09c5 RET */
}
void fn_00aa09d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa09d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa09d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa09d3u, 5u, 0xff963272e9ull, 0x0ull);
    c->eip = 0xaa09d3u; recomp_jump(c, 0x403c4au); return;  /* 00aa09d3 JMP 0x403c4a */
}
void fn_00aa09d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa09d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa09d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa09dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa09db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa09deu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aa09de ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00aa09e1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa09e1 NEG ECX */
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
    s3_instruction(c, 0x00aa09e3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa09e3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa09e5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa09e5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa09e7u, 5u, 0xffbbd1abe9ull, 0x0ull);
    c->eip = 0xaa09e7u; recomp_jump(c, 0x65db97u); return;  /* 00aa09e7 JMP 0x65db97 */
}
void fn_00aa09f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa09f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa09f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa09fbu, 5u, 0xff96278be9ull, 0x0ull);
    c->eip = 0xaa09fbu; recomp_jump(c, 0x40318bu); return;  /* 00aa09fb JMP 0x40318b */
}
void fn_00aa0a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0a0fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa0a0f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa0a12u, 5u, 0xff983a0ce9ull, 0x0ull);
    c->eip = 0xaa0a12u; recomp_jump(c, 0x424423u); return;  /* 00aa0a12 JMP 0x424423 */
}
void fn_00aa0a17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a17u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a17 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0a1au, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aa0a1a ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00aa0a20u, 5u, 0xff987b6de9ull, 0x0ull);
    c->eip = 0xaa0a20u; recomp_jump(c, 0x428592u); return;  /* 00aa0a20 JMP 0x428592 */
}
void fn_00aa0a25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a25u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a25 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0a28u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aa0a28 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00aa0a2eu, 5u, 0xffbbf311e9ull, 0x0ull);
    c->eip = 0xaa0a2eu; recomp_jump(c, 0x65fd44u); return;  /* 00aa0a2e JMP 0x65fd44 */
}
void fn_00aa0a33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a33u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a33 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0a36u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aa0a36 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aa0a3cu, 5u, 0xff9efa47e9ull, 0x0ull);
    c->eip = 0xaa0a3cu; recomp_jump(c, 0x490488u); return;  /* 00aa0a3c JMP 0x490488 */
}
void fn_00aa0a41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a41u, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 00aa0a41 PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0a46u, 2u, 0x86aull, 0x0ull);
    {   /* 00aa0a46 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0a48u, 2u, 0x86aull, 0x0ull);
    {   /* 00aa0a48 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0a4au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a4a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0a4du, 5u, 0xdc05ull, 0x0ull);
    {   /* 00aa0a4d ADD EAX,0xdc */
        uint32_t a_ = c->r[0], b_ = 0xdcu;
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
    s3_instruction(c, 0x00aa0a52u, 1u, 0x50ull, 0x0ull);
    {   /* 00aa0a52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0a53u, 5u, 0xfffc0640e8ull, 0x0ull);
    {   /* 00aa0a53 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0a58u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aa0a58u);
    s3_instruction(c, 0x00aa0a58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0a58 RET */
}
void fn_00aa0a59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a59u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aa0a59 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0a5eu, 2u, 0x86aull, 0x0ull);
    {   /* 00aa0a5e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0a60u, 2u, 0x46aull, 0x0ull);
    {   /* 00aa0a60 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0a62u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a62 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0a65u, 5u, 0x11c05ull, 0x0ull);
    {   /* 00aa0a65 ADD EAX,0x11c */
        uint32_t a_ = c->r[0], b_ = 0x11cu;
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
    s3_instruction(c, 0x00aa0a6au, 1u, 0x50ull, 0x0ull);
    {   /* 00aa0a6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0a6bu, 5u, 0xfffc0628e8ull, 0x0ull);
    {   /* 00aa0a6b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0a70u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aa0a70u);
    s3_instruction(c, 0x00aa0a70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0a70 RET */
}
void fn_00aa0a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0a7fu, 5u, 0xff98399fe9ull, 0x0ull);
    c->eip = 0xaa0a7fu; recomp_jump(c, 0x424423u); return;  /* 00aa0a7f JMP 0x424423 */
}
void fn_00aa0a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0a87u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aa0a87 ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00aa0a8au, 5u, 0xff987b03e9ull, 0x0ull);
    c->eip = 0xaa0a8au; recomp_jump(c, 0x428592u); return;  /* 00aa0a8a JMP 0x428592 */
}
void fn_00aa0a8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0a92u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aa0a92 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00aa0a98u, 5u, 0xffbbf2a7e9ull, 0x0ull);
    c->eip = 0xaa0a98u; recomp_jump(c, 0x65fd44u); return;  /* 00aa0a98 JMP 0x65fd44 */
}
void fn_00aa0a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0a9du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0a9d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0aa0u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aa0aa0 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aa0aa6u, 5u, 0xff9ef9dde9ull, 0x0ull);
    c->eip = 0xaa0aa6u; recomp_jump(c, 0x490488u); return;  /* 00aa0aa6 JMP 0x490488 */
}
void fn_00aa0aab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0aabu, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 00aa0aab PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0ab0u, 2u, 0x86aull, 0x0ull);
    {   /* 00aa0ab0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0ab2u, 2u, 0x86aull, 0x0ull);
    {   /* 00aa0ab2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0ab4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0ab4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0ab7u, 5u, 0xd405ull, 0x0ull);
    {   /* 00aa0ab7 ADD EAX,0xd4 */
        uint32_t a_ = c->r[0], b_ = 0xd4u;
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
    s3_instruction(c, 0x00aa0abcu, 1u, 0x50ull, 0x0ull);
    {   /* 00aa0abc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0abdu, 5u, 0xfffc05d6e8ull, 0x0ull);
    {   /* 00aa0abd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0ac2u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aa0ac2u);
    s3_instruction(c, 0x00aa0ac2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0ac2 RET */
}
void fn_00aa0ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ac3u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aa0ac3 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0ac8u, 2u, 0x86aull, 0x0ull);
    {   /* 00aa0ac8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0acau, 2u, 0x46aull, 0x0ull);
    {   /* 00aa0aca PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0accu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0acc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0acfu, 5u, 0x11405ull, 0x0ull);
    {   /* 00aa0acf ADD EAX,0x114 */
        uint32_t a_ = c->r[0], b_ = 0x114u;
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
    s3_instruction(c, 0x00aa0ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 00aa0ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0ad5u, 5u, 0xfffc05bee8ull, 0x0ull);
    {   /* 00aa0ad5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0adau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aa0adau);
    s3_instruction(c, 0x00aa0adau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0ada RET */
}
void fn_00aa0ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ae8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa0ae8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0aebu, 5u, 0xff961b22e8ull, 0x0ull);
    {   /* 00aa0aeb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0af0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0af0u);
    s3_instruction(c, 0x00aa0af0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0af0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0af1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0af1 RET */
}
void fn_00aa0af2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0af2u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa0af2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0af5u, 5u, 0xff961b18e8ull, 0x0ull);
    {   /* 00aa0af5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0afau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0afau);
    s3_instruction(c, 0x00aa0afau, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0afa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0afbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0afb RET */
}
void fn_00aa0afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0afcu, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa0afc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0affu, 5u, 0xff961b0ee8ull, 0x0ull);
    {   /* 00aa0aff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0b04u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0b04u);
    s3_instruction(c, 0x00aa0b04u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0b04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0b05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0b05 RET */
}
void fn_00aa0b06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b06u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa0b06 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0b09u, 5u, 0xff961b04e8ull, 0x0ull);
    {   /* 00aa0b09 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0b0eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0b0eu);
    s3_instruction(c, 0x00aa0b0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0b0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0b0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0b0f RET */
}
void fn_00aa0b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b10u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa0b10 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0b13u, 5u, 0xff961afae8ull, 0x0ull);
    {   /* 00aa0b13 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0b18u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0b18u);
    s3_instruction(c, 0x00aa0b18u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0b18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0b19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0b19 RET */
}
void fn_00aa0b1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b1au, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa0b1a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0b1du, 5u, 0xff961af0e8ull, 0x0ull);
    {   /* 00aa0b1d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0b22u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0b22u);
    s3_instruction(c, 0x00aa0b22u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0b22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0b23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0b23 RET */
}
void fn_00aa0b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b30u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa0b30 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa0b33u, 5u, 0xff987b05e9ull, 0x0ull);
    c->eip = 0xaa0b33u; recomp_jump(c, 0x42863du); return;  /* 00aa0b33 JMP 0x42863d */
}
void fn_00aa0b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0b38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0b3bu, 5u, 0xff96579fe9ull, 0x0ull);
    c->eip = 0xaa0b3bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b3b JMP 0x4062df */
}
void fn_00aa0b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0b40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0b43u, 5u, 0xff965797e9ull, 0x0ull);
    c->eip = 0xaa0b43u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b43 JMP 0x4062df */
}
void fn_00aa0b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa0b48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0b4bu, 5u, 0xff96578fe9ull, 0x0ull);
    c->eip = 0xaa0b4bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b4b JMP 0x4062df */
}
void fn_00aa0b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa0b50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa0b53u, 5u, 0xff965787e9ull, 0x0ull);
    c->eip = 0xaa0b53u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b53 JMP 0x4062df */
}
void fn_00aa0b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0b58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0b5bu, 5u, 0xff96577fe9ull, 0x0ull);
    c->eip = 0xaa0b5bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b5b JMP 0x4062df */
}
void fn_00aa0b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b60u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0b60 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0b63u, 5u, 0xff965777e9ull, 0x0ull);
    c->eip = 0xaa0b63u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b63 JMP 0x4062df */
}
void fn_00aa0b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b68u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa0b68 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa0b6bu, 5u, 0xff96576fe9ull, 0x0ull);
    c->eip = 0xaa0b6bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b6b JMP 0x4062df */
}
void fn_00aa0b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b70u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa0b70 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa0b73u, 5u, 0xff965767e9ull, 0x0ull);
    c->eip = 0xaa0b73u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b73 JMP 0x4062df */
}
void fn_00aa0b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b78u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa0b78 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0b7bu, 5u, 0xff96575fe9ull, 0x0ull);
    c->eip = 0xaa0b7bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b7b JMP 0x4062df */
}
void fn_00aa0b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b80u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa0b80 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa0b83u, 5u, 0xff965757e9ull, 0x0ull);
    c->eip = 0xaa0b83u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b83 JMP 0x4062df */
}
void fn_00aa0b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b88u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa0b88 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa0b8bu, 5u, 0xff96574fe9ull, 0x0ull);
    c->eip = 0xaa0b8bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b8b JMP 0x4062df */
}
void fn_00aa0b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b90u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa0b90 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa0b93u, 5u, 0xff965747e9ull, 0x0ull);
    c->eip = 0xaa0b93u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b93 JMP 0x4062df */
}
void fn_00aa0b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0b98u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa0b98 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa0b9bu, 5u, 0xff96573fe9ull, 0x0ull);
    c->eip = 0xaa0b9bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0b9b JMP 0x4062df */
}
void fn_00aa0ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ba0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa0ba0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa0ba3u, 5u, 0xff965737e9ull, 0x0ull);
    c->eip = 0xaa0ba3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0ba3 JMP 0x4062df */
}
void fn_00aa0ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ba8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa0ba8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa0babu, 5u, 0xff96572fe9ull, 0x0ull);
    c->eip = 0xaa0babu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0bab JMP 0x4062df */
}
void fn_00aa0bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0bb0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa0bb0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa0bb3u, 5u, 0xff965727e9ull, 0x0ull);
    c->eip = 0xaa0bb3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0bb3 JMP 0x4062df */
}
void fn_00aa0bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0bb8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa0bb8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa0bbbu, 5u, 0xff96571fe9ull, 0x0ull);
    c->eip = 0xaa0bbbu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0bbb JMP 0x4062df */
}
void fn_00aa0bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0bc0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa0bc0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa0bc3u, 5u, 0xff965717e9ull, 0x0ull);
    c->eip = 0xaa0bc3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0bc3 JMP 0x4062df */
}
void fn_00aa0bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0bc8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa0bc8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa0bcbu, 5u, 0xff96570fe9ull, 0x0ull);
    c->eip = 0xaa0bcbu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0bcb JMP 0x4062df */
}
void fn_00aa0bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0bd0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa0bd0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa0bd3u, 5u, 0xff965707e9ull, 0x0ull);
    c->eip = 0xaa0bd3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0bd3 JMP 0x4062df */
}
void fn_00aa0bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0bd8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa0bd8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa0bdbu, 5u, 0xff9656ffe9ull, 0x0ull);
    c->eip = 0xaa0bdbu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0bdb JMP 0x4062df */
}
void fn_00aa0be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0be0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa0be0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa0be3u, 5u, 0xff9656f7e9ull, 0x0ull);
    c->eip = 0xaa0be3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0be3 JMP 0x4062df */
}
void fn_00aa0be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0be8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa0be8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa0bebu, 5u, 0xff9656efe9ull, 0x0ull);
    c->eip = 0xaa0bebu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0beb JMP 0x4062df */
}
void fn_00aa0bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0bf0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa0bf0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa0bf3u, 5u, 0xff987a45e9ull, 0x0ull);
    c->eip = 0xaa0bf3u; recomp_jump(c, 0x42863du); return;  /* 00aa0bf3 JMP 0x42863d */
}
void fn_00aa0c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0c04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0c07u, 5u, 0xff9656d3e9ull, 0x0ull);
    c->eip = 0xaa0c07u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0c07 JMP 0x4062df */
}
void fn_00aa0c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c0cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa0c0c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0c0fu, 5u, 0xff9656cbe9ull, 0x0ull);
    c->eip = 0xaa0c0fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0c0f JMP 0x4062df */
}
void fn_00aa0c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c14u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aa0c14 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa0c17u, 5u, 0xff9656c3e9ull, 0x0ull);
    c->eip = 0xaa0c17u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0c17 JMP 0x4062df */
}
void fn_00aa0c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c1cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00aa0c1c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0c1fu, 5u, 0xff9619eee8ull, 0x0ull);
    {   /* 00aa0c1f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0c24u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0c24u);
    s3_instruction(c, 0x00aa0c24u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0c24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0c25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0c25 RET */
}
void fn_00aa0c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0c30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0c33u, 5u, 0xff983acce9ull, 0x0ull);
    c->eip = 0xaa0c33u; recomp_jump(c, 0x424704u); return;  /* 00aa0c33 JMP 0x424704 */
}
void fn_00aa0c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c38u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa0c38 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0c3bu, 5u, 0xff983ac4e9ull, 0x0ull);
    c->eip = 0xaa0c3bu; recomp_jump(c, 0x424704u); return;  /* 00aa0c3b JMP 0x424704 */
}
void fn_00aa0c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0c4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0c4fu, 5u, 0xff983ab0e9ull, 0x0ull);
    c->eip = 0xaa0c4fu; recomp_jump(c, 0x424704u); return;  /* 00aa0c4f JMP 0x424704 */
}
void fn_00aa0c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c54u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0c54 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0c57u, 5u, 0xff983aa8e9ull, 0x0ull);
    c->eip = 0xaa0c57u; recomp_jump(c, 0x424704u); return;  /* 00aa0c57 JMP 0x424704 */
}
void fn_00aa0c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c5cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa0c5c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0c5fu, 5u, 0xff983aa0e9ull, 0x0ull);
    c->eip = 0xaa0c5fu; recomp_jump(c, 0x424704u); return;  /* 00aa0c5f JMP 0x424704 */
}
void fn_00aa0c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0c70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0c73u, 5u, 0xff965667e9ull, 0x0ull);
    c->eip = 0xaa0c73u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0c73 JMP 0x4062df */
}
void fn_00aa0c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0c78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0c7bu, 5u, 0xff96565fe9ull, 0x0ull);
    c->eip = 0xaa0c7bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0c7b JMP 0x4062df */
}
void fn_00aa0c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa0c80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0c83u, 5u, 0xff965657e9ull, 0x0ull);
    c->eip = 0xaa0c83u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0c83 JMP 0x4062df */
}
void fn_00aa0c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0c88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0c8bu, 5u, 0xff96564fe9ull, 0x0ull);
    c->eip = 0xaa0c8bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0c8b JMP 0x4062df */
}
void fn_00aa0c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa0c90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa0c93u, 5u, 0xff965647e9ull, 0x0ull);
    c->eip = 0xaa0c93u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0c93 JMP 0x4062df */
}
void fn_00aa0c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0c98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0c98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0c9bu, 5u, 0xff96563fe9ull, 0x0ull);
    c->eip = 0xaa0c9bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0c9b JMP 0x4062df */
}
void fn_00aa0ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ca0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0ca0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0ca3u, 5u, 0xff965637e9ull, 0x0ull);
    c->eip = 0xaa0ca3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0ca3 JMP 0x4062df */
}
void fn_00aa0ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ca8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0ca8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0cabu, 5u, 0xff96562fe9ull, 0x0ull);
    c->eip = 0xaa0cabu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0cab JMP 0x4062df */
}
void fn_00aa0cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0cbcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa0cbc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa0cbfu, 5u, 0xff983a40e9ull, 0x0ull);
    c->eip = 0xaa0cbfu; recomp_jump(c, 0x424704u); return;  /* 00aa0cbf JMP 0x424704 */
}
void fn_00aa0cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0cc4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa0cc4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa0cc7u, 5u, 0xff983a38e9ull, 0x0ull);
    c->eip = 0xaa0cc7u; recomp_jump(c, 0x424704u); return;  /* 00aa0cc7 JMP 0x424704 */
}
void fn_00aa0ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0cccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa0ccc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa0ccfu, 5u, 0xff983a30e9ull, 0x0ull);
    c->eip = 0xaa0ccfu; recomp_jump(c, 0x424704u); return;  /* 00aa0ccf JMP 0x424704 */
}
void fn_00aa0ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ce0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa0ce0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0ce3u, 5u, 0xff9655f7e9ull, 0x0ull);
    c->eip = 0xaa0ce3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0ce3 JMP 0x4062df */
}
void fn_00aa0cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0cf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0cf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0cf7u, 5u, 0xff987941e9ull, 0x0ull);
    c->eip = 0xaa0cf7u; recomp_jump(c, 0x42863du); return;  /* 00aa0cf7 JMP 0x42863d */
}
void fn_00aa0cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0cfcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0cfc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0cffu, 5u, 0xff9655dbe9ull, 0x0ull);
    c->eip = 0xaa0cffu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0cff JMP 0x4062df */
}
void fn_00aa0d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0d10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0d13u, 5u, 0xff987925e9ull, 0x0ull);
    c->eip = 0xaa0d13u; recomp_jump(c, 0x42863du); return;  /* 00aa0d13 JMP 0x42863d */
}
void fn_00aa0d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0d24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0d27u, 5u, 0xff987911e9ull, 0x0ull);
    c->eip = 0xaa0d27u; recomp_jump(c, 0x42863du); return;  /* 00aa0d27 JMP 0x42863d */
}
void fn_00aa0d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0d38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0d3bu, 5u, 0xff96559fe9ull, 0x0ull);
    c->eip = 0xaa0d3bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0d3b JMP 0x4062df */
}
void fn_00aa0d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa0d40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa0d43u, 5u, 0xff965597e9ull, 0x0ull);
    c->eip = 0xaa0d43u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0d43 JMP 0x4062df */
}
void fn_00aa0d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d48u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0d48 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0d4bu, 5u, 0xff96558fe9ull, 0x0ull);
    c->eip = 0xaa0d4bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0d4b JMP 0x4062df */
}
void fn_00aa0d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0d50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0d53u, 5u, 0xff965587e9ull, 0x0ull);
    c->eip = 0xaa0d53u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0d53 JMP 0x4062df */
}
void fn_00aa0d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0d58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0d5bu, 5u, 0xff96557fe9ull, 0x0ull);
    c->eip = 0xaa0d5bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0d5b JMP 0x4062df */
}
void fn_00aa0d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d60u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0d60 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0d63u, 5u, 0xff965577e9ull, 0x0ull);
    c->eip = 0xaa0d63u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0d63 JMP 0x4062df */
}
void fn_00aa0d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d68u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa0d68 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa0d6bu, 5u, 0xff96556fe9ull, 0x0ull);
    c->eip = 0xaa0d6bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0d6b JMP 0x4062df */
}
void fn_00aa0d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d70u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa0d70 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa0d73u, 5u, 0xff965567e9ull, 0x0ull);
    c->eip = 0xaa0d73u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0d73 JMP 0x4062df */
}
void fn_00aa0d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d84u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0d84 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0d87u, 5u, 0xff987850e9ull, 0x0ull);
    c->eip = 0xaa0d87u; recomp_jump(c, 0x4285dcu); return;  /* 00aa0d87 JMP 0x4285dc */
}
void fn_00aa0d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0d98u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa0d98 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0d9bu, 5u, 0xff973826e9ull, 0x0ull);
    c->eip = 0xaa0d9bu; recomp_jump(c, 0x4145c6u); return;  /* 00aa0d9b JMP 0x4145c6 */
}
void fn_00aa0da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0da0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0da0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0da3u, 5u, 0xff97381ee9ull, 0x0ull);
    c->eip = 0xaa0da3u; recomp_jump(c, 0x4145c6u); return;  /* 00aa0da3 JMP 0x4145c6 */
}
void fn_00aa0da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0da8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa0da8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0dabu, 5u, 0xff97378de9ull, 0x0ull);
    c->eip = 0xaa0dabu; recomp_jump(c, 0x41453du); return;  /* 00aa0dab JMP 0x41453d */
}
void fn_00aa0db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0db0u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00aa0db0 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00aa0db6u, 5u, 0xff9876bbe9ull, 0x0ull);
    c->eip = 0xaa0db6u; recomp_jump(c, 0x428476u); return;  /* 00aa0db6 JMP 0x428476 */
}
void fn_00aa0dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0dc8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa0dc8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0dcbu, 5u, 0xff961842e8ull, 0x0ull);
    {   /* 00aa0dcb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0dd0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0dd0u);
    s3_instruction(c, 0x00aa0dd0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0dd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0dd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0dd1 RET */
}
void fn_00aa0ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ddcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0ddc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0ddfu, 5u, 0xff9654fbe9ull, 0x0ull);
    c->eip = 0xaa0ddfu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0ddf JMP 0x4062df */
}
void fn_00aa0de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0de4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0de4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0de7u, 5u, 0xff983918e9ull, 0x0ull);
    c->eip = 0xaa0de7u; recomp_jump(c, 0x424704u); return;  /* 00aa0de7 JMP 0x424704 */
}
void fn_00aa0df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0df8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa0df8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa0dfbu, 5u, 0xff96185ee9ull, 0x0ull);
    c->eip = 0xaa0dfbu; recomp_jump(c, 0x40265eu); return;  /* 00aa0dfb JMP 0x40265e */
}
void fn_00aa0e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e00u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0e00 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0e03u, 5u, 0xff987690e9ull, 0x0ull);
    c->eip = 0xaa0e03u; recomp_jump(c, 0x428498u); return;  /* 00aa0e03 JMP 0x428498 */
}
void fn_00aa0e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e08u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa0e08 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa0e0bu, 5u, 0xffbbe989e9ull, 0x0ull);
    c->eip = 0xaa0e0bu; recomp_jump(c, 0x65f799u); return;  /* 00aa0e0b JMP 0x65f799 */
}
void fn_00aa0e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e10u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa0e10 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa0e13u, 5u, 0xff962b0be9ull, 0x0ull);
    c->eip = 0xaa0e13u; recomp_jump(c, 0x403923u); return;  /* 00aa0e13 JMP 0x403923 */
}
void fn_00aa0e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0e18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0e1bu, 5u, 0xff962574e9ull, 0x0ull);
    c->eip = 0xaa0e1bu; recomp_jump(c, 0x403394u); return;  /* 00aa0e1b JMP 0x403394 */
}
void fn_00aa0e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e20u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0e20 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0e23u, 5u, 0xff961836e9ull, 0x0ull);
    c->eip = 0xaa0e23u; recomp_jump(c, 0x40265eu); return;  /* 00aa0e23 JMP 0x40265e */
}
void fn_00aa0e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e28u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa0e28 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa0e2bu, 5u, 0xff96182ee9ull, 0x0ull);
    c->eip = 0xaa0e2bu; recomp_jump(c, 0x40265eu); return;  /* 00aa0e2b JMP 0x40265e */
}
void fn_00aa0e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0e30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0e33u, 5u, 0xff961826e9ull, 0x0ull);
    c->eip = 0xaa0e33u; recomp_jump(c, 0x40265eu); return;  /* 00aa0e33 JMP 0x40265e */
}
void fn_00aa0e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e38u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa0e38 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa0e3bu, 5u, 0xff96181ee9ull, 0x0ull);
    c->eip = 0xaa0e3bu; recomp_jump(c, 0x40265eu); return;  /* 00aa0e3b JMP 0x40265e */
}
void fn_00aa0e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e40u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa0e40 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0e43u, 5u, 0xff961816e9ull, 0x0ull);
    c->eip = 0xaa0e43u; recomp_jump(c, 0x40265eu); return;  /* 00aa0e43 JMP 0x40265e */
}
void fn_00aa0e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e48u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa0e48 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0e4bu, 5u, 0xff96180ee9ull, 0x0ull);
    c->eip = 0xaa0e4bu; recomp_jump(c, 0x40265eu); return;  /* 00aa0e4b JMP 0x40265e */
}
void fn_00aa0e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e5cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa0e5c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa0e5fu, 5u, 0xff96547be9ull, 0x0ull);
    c->eip = 0xaa0e5fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0e5f JMP 0x4062df */
}
void fn_00aa0e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e64u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa0e64 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa0e67u, 5u, 0xff965473e9ull, 0x0ull);
    c->eip = 0xaa0e67u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0e67 JMP 0x4062df */
}
void fn_00aa0e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0e6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0e6fu, 5u, 0xff96546be9ull, 0x0ull);
    c->eip = 0xaa0e6fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0e6f JMP 0x4062df */
}
void fn_00aa0e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa0e74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa0e77u, 5u, 0xff965463e9ull, 0x0ull);
    c->eip = 0xaa0e77u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0e77 JMP 0x4062df */
}
void fn_00aa0e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa0e7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa0e7fu, 5u, 0xff96545be9ull, 0x0ull);
    c->eip = 0xaa0e7fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0e7f JMP 0x4062df */
}
void fn_00aa0e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e84u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa0e84 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa0e87u, 5u, 0xff965453e9ull, 0x0ull);
    c->eip = 0xaa0e87u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0e87 JMP 0x4062df */
}
void fn_00aa0e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e8cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0e8c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0e8fu, 5u, 0xff96544be9ull, 0x0ull);
    c->eip = 0xaa0e8fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0e8f JMP 0x4062df */
}
void fn_00aa0e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e94u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa0e94 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa0e97u, 5u, 0xff965443e9ull, 0x0ull);
    c->eip = 0xaa0e97u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0e97 JMP 0x4062df */
}
void fn_00aa0e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0e9cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa0e9c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa0e9fu, 5u, 0xff96543be9ull, 0x0ull);
    c->eip = 0xaa0e9fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0e9f JMP 0x4062df */
}
void fn_00aa0ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ea4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa0ea4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa0ea7u, 5u, 0xff965433e9ull, 0x0ull);
    c->eip = 0xaa0ea7u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0ea7 JMP 0x4062df */
}
void fn_00aa0eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0eacu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa0eac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa0eafu, 5u, 0xff96542be9ull, 0x0ull);
    c->eip = 0xaa0eafu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0eaf JMP 0x4062df */
}
void fn_00aa0eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0eb4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa0eb4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa0eb7u, 5u, 0xff965423e9ull, 0x0ull);
    c->eip = 0xaa0eb7u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0eb7 JMP 0x4062df */
}
void fn_00aa0ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ebcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa0ebc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa0ebfu, 5u, 0xff96541be9ull, 0x0ull);
    c->eip = 0xaa0ebfu; recomp_jump(c, 0x4062dfu); return;  /* 00aa0ebf JMP 0x4062df */
}
void fn_00aa0ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ec4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa0ec4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa0ec7u, 5u, 0xff965413e9ull, 0x0ull);
    c->eip = 0xaa0ec7u; recomp_jump(c, 0x4062dfu); return;  /* 00aa0ec7 JMP 0x4062df */
}
void fn_00aa0ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ed8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa0ed8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0edbu, 5u, 0xff973689e9ull, 0x0ull);
    c->eip = 0xaa0edbu; recomp_jump(c, 0x414569u); return;  /* 00aa0edb JMP 0x414569 */
}
void fn_00aa0ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ee0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa0ee0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa0ee3u, 5u, 0xff961776e9ull, 0x0ull);
    c->eip = 0xaa0ee3u; recomp_jump(c, 0x40265eu); return;  /* 00aa0ee3 JMP 0x40265e */
}
void fn_00aa0ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ee8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa0ee8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa0eebu, 5u, 0xff9875a8e9ull, 0x0ull);
    c->eip = 0xaa0eebu; recomp_jump(c, 0x428498u); return;  /* 00aa0eeb JMP 0x428498 */
}
void fn_00aa0ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ef0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa0ef0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa0ef3u, 5u, 0xff962a2be9ull, 0x0ull);
    c->eip = 0xaa0ef3u; recomp_jump(c, 0x403923u); return;  /* 00aa0ef3 JMP 0x403923 */
}
void fn_00aa0ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ef8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa0ef8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa0efbu, 5u, 0xff962a23e9ull, 0x0ull);
    c->eip = 0xaa0efbu; recomp_jump(c, 0x403923u); return;  /* 00aa0efb JMP 0x403923 */
}
void fn_00aa0f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f00u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa0f00 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa0f03u, 5u, 0xff96248ce9ull, 0x0ull);
    c->eip = 0xaa0f03u; recomp_jump(c, 0x403394u); return;  /* 00aa0f03 JMP 0x403394 */
}
void fn_00aa0f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0f14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0f17u, 5u, 0xff962d2ee9ull, 0x0ull);
    c->eip = 0xaa0f17u; recomp_jump(c, 0x403c4au); return;  /* 00aa0f17 JMP 0x403c4a */
}
void fn_00aa0f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f28u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa0f28 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa0f2bu, 5u, 0xff9616e2e8ull, 0x0ull);
    {   /* 00aa0f2b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa0f30u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa0f30u);
    s3_instruction(c, 0x00aa0f30u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa0f30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa0f31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa0f31 RET */
}
void fn_00aa0f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0f3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0f3fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa0f3f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa0f42u, 5u, 0xffb4f387e9ull, 0x0ull);
    c->eip = 0xaa0f42u; recomp_jump(c, 0x5f02ceu); return;  /* 00aa0f42 JMP 0x5f02ce */
}
void fn_00aa0f47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0f47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0f4au, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00aa0f4a ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00aa0f50u, 5u, 0xffbc16bce9ull, 0x0ull);
    c->eip = 0xaa0f50u; recomp_jump(c, 0x662611u); return;  /* 00aa0f50 JMP 0x662611 */
}
void fn_00aa0f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f55u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0f55 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0f58u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00aa0f58 ADD ECX,0xb0 */
        uint32_t a_ = c->r[1], b_ = 0xb0u;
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
    s3_instruction(c, 0x00aa0f5eu, 5u, 0xffbd1350e9ull, 0x0ull);
    c->eip = 0xaa0f5eu; recomp_jump(c, 0x6722b3u); return;  /* 00aa0f5e JMP 0x6722b3 */
}
void fn_00aa0f63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f63u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0f63 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0f66u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00aa0f66 ADD ECX,0xc4 */
        uint32_t a_ = c->r[1], b_ = 0xc4u;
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
    s3_instruction(c, 0x00aa0f6cu, 5u, 0xffbd134de9ull, 0x0ull);
    c->eip = 0xaa0f6cu; recomp_jump(c, 0x6722beu); return;  /* 00aa0f6c JMP 0x6722be */
}
void fn_00aa0f71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f71u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0f71 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0f74u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00aa0f74 ADD ECX,0xd8 */
        uint32_t a_ = c->r[1], b_ = 0xd8u;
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
    s3_instruction(c, 0x00aa0f7au, 5u, 0xffbd134ae9ull, 0x0ull);
    c->eip = 0xaa0f7au; recomp_jump(c, 0x6722c9u); return;  /* 00aa0f7a JMP 0x6722c9 */
}
void fn_00aa0f7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f7fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0f7f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0f82u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00aa0f82 ADD ECX,0xec */
        uint32_t a_ = c->r[1], b_ = 0xecu;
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
    s3_instruction(c, 0x00aa0f88u, 5u, 0xffba3e69e9ull, 0x0ull);
    c->eip = 0xaa0f88u; recomp_jump(c, 0x644df6u); return;  /* 00aa0f88 JMP 0x644df6 */
}
void fn_00aa0f8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f8du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0f8d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0f90u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00aa0f90 ADD ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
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
    s3_instruction(c, 0x00aa0f96u, 5u, 0xffba3e5be9ull, 0x0ull);
    c->eip = 0xaa0f96u; recomp_jump(c, 0x644df6u); return;  /* 00aa0f96 JMP 0x644df6 */
}
void fn_00aa0f9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0f9bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0f9b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0f9eu, 6u, 0x118c181ull, 0x0ull);
    {   /* 00aa0f9e ADD ECX,0x118 */
        uint32_t a_ = c->r[1], b_ = 0x118u;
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
    s3_instruction(c, 0x00aa0fa4u, 5u, 0xff973594e9ull, 0x0ull);
    c->eip = 0xaa0fa4u; recomp_jump(c, 0x41453du); return;  /* 00aa0fa4 JMP 0x41453d */
}
void fn_00aa0fa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0fa9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0fa9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0facu, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00aa0fac ADD ECX,0x11c */
        uint32_t a_ = c->r[1], b_ = 0x11cu;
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
    s3_instruction(c, 0x00aa0fb2u, 5u, 0xff973586e9ull, 0x0ull);
    c->eip = 0xaa0fb2u; recomp_jump(c, 0x41453du); return;  /* 00aa0fb2 JMP 0x41453d */
}
void fn_00aa0fb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0fb7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0fb7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0fbau, 6u, 0x120c181ull, 0x0ull);
    {   /* 00aa0fba ADD ECX,0x120 */
        uint32_t a_ = c->r[1], b_ = 0x120u;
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
    s3_instruction(c, 0x00aa0fc0u, 5u, 0xff973578e9ull, 0x0ull);
    c->eip = 0xaa0fc0u; recomp_jump(c, 0x41453du); return;  /* 00aa0fc0 JMP 0x41453d */
}
void fn_00aa0fc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0fc5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0fc5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0fc8u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00aa0fc8 ADD ECX,0x1a0 */
        uint32_t a_ = c->r[1], b_ = 0x1a0u;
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
    s3_instruction(c, 0x00aa0fceu, 5u, 0xffbc1653e9ull, 0x0ull);
    c->eip = 0xaa0fceu; recomp_jump(c, 0x662626u); return;  /* 00aa0fce JMP 0x662626 */
}
void fn_00aa0fd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0fd3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0fd3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0fd6u, 6u, 0x42cc181ull, 0x0ull);
    {   /* 00aa0fd6 ADD ECX,0x42c */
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
    s3_instruction(c, 0x00aa0fdcu, 5u, 0xffa97b04e9ull, 0x0ull);
    c->eip = 0xaa0fdcu; recomp_jump(c, 0x538ae5u); return;  /* 00aa0fdc JMP 0x538ae5 */
}
void fn_00aa0fe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0fe1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0fe1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0fe4u, 6u, 0x430c181ull, 0x0ull);
    {   /* 00aa0fe4 ADD ECX,0x430 */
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
    s3_instruction(c, 0x00aa0feau, 5u, 0xffa97af6e9ull, 0x0ull);
    c->eip = 0xaa0feau; recomp_jump(c, 0x538ae5u); return;  /* 00aa0fea JMP 0x538ae5 */
}
void fn_00aa0fef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0fefu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0fef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa0ff2u, 6u, 0x434c181ull, 0x0ull);
    {   /* 00aa0ff2 ADD ECX,0x434 */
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
    s3_instruction(c, 0x00aa0ff8u, 5u, 0xffbd12d7e9ull, 0x0ull);
    c->eip = 0xaa0ff8u; recomp_jump(c, 0x6722d4u); return;  /* 00aa0ff8 JMP 0x6722d4 */
}
void fn_00aa0ffd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa0ffdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa0ffd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1000u, 6u, 0x470c181ull, 0x0ull);
    {   /* 00aa1000 ADD ECX,0x470 */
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
    s3_instruction(c, 0x00aa1006u, 5u, 0xffb4080ae9ull, 0x0ull);
    c->eip = 0xaa1006u; recomp_jump(c, 0x5e1815u); return;  /* 00aa1006 JMP 0x5e1815 */
}
void fn_00aa100b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa100bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa100b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa100eu, 6u, 0x484c181ull, 0x0ull);
    {   /* 00aa100e ADD ECX,0x484 */
        uint32_t a_ = c->r[1], b_ = 0x484u;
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
    s3_instruction(c, 0x00aa1014u, 5u, 0xffbd12c0e9ull, 0x0ull);
    c->eip = 0xaa1014u; recomp_jump(c, 0x6722d9u); return;  /* 00aa1014 JMP 0x6722d9 */
}
void fn_00aa1019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1019u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1019 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa101cu, 6u, 0x498c181ull, 0x0ull);
    {   /* 00aa101c ADD ECX,0x498 */
        uint32_t a_ = c->r[1], b_ = 0x498u;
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
    s3_instruction(c, 0x00aa1022u, 5u, 0xffbd12bde9ull, 0x0ull);
    c->eip = 0xaa1022u; recomp_jump(c, 0x6722e4u); return;  /* 00aa1022 JMP 0x6722e4 */
}
void fn_00aa1027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1027u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1027 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa102au, 6u, 0x4acc181ull, 0x0ull);
    {   /* 00aa102a ADD ECX,0x4ac */
        uint32_t a_ = c->r[1], b_ = 0x4acu;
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
    s3_instruction(c, 0x00aa1030u, 5u, 0xffbd12bae9ull, 0x0ull);
    c->eip = 0xaa1030u; recomp_jump(c, 0x6722efu); return;  /* 00aa1030 JMP 0x6722ef */
}
void fn_00aa1035(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1035u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1035 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1038u, 6u, 0x4c0c181ull, 0x0ull);
    {   /* 00aa1038 ADD ECX,0x4c0 */
        uint32_t a_ = c->r[1], b_ = 0x4c0u;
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
    s3_instruction(c, 0x00aa103eu, 5u, 0xff973583e9ull, 0x0ull);
    c->eip = 0xaa103eu; recomp_jump(c, 0x4145c6u); return;  /* 00aa103e JMP 0x4145c6 */
}
void fn_00aa1043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1043u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1043 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1046u, 6u, 0x4c8c181ull, 0x0ull);
    {   /* 00aa1046 ADD ECX,0x4c8 */
        uint32_t a_ = c->r[1], b_ = 0x4c8u;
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
    s3_instruction(c, 0x00aa104cu, 5u, 0xff973575e9ull, 0x0ull);
    c->eip = 0xaa104cu; recomp_jump(c, 0x4145c6u); return;  /* 00aa104c JMP 0x4145c6 */
}
void fn_00aa1051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1051u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1051 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1054u, 6u, 0x4ccc181ull, 0x0ull);
    {   /* 00aa1054 ADD ECX,0x4cc */
        uint32_t a_ = c->r[1], b_ = 0x4ccu;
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
    s3_instruction(c, 0x00aa105au, 5u, 0xff973567e9ull, 0x0ull);
    c->eip = 0xaa105au; recomp_jump(c, 0x4145c6u); return;  /* 00aa105a JMP 0x4145c6 */
}
void fn_00aa105f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa105fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa105f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1062u, 6u, 0x4d0c181ull, 0x0ull);
    {   /* 00aa1062 ADD ECX,0x4d0 */
        uint32_t a_ = c->r[1], b_ = 0x4d0u;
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
    s3_instruction(c, 0x00aa1068u, 5u, 0xff973559e9ull, 0x0ull);
    c->eip = 0xaa1068u; recomp_jump(c, 0x4145c6u); return;  /* 00aa1068 JMP 0x4145c6 */
}
void fn_00aa106d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa106du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa106d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1070u, 6u, 0x4e0c181ull, 0x0ull);
    {   /* 00aa1070 ADD ECX,0x4e0 */
        uint32_t a_ = c->r[1], b_ = 0x4e0u;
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
    s3_instruction(c, 0x00aa1076u, 5u, 0xff9734eee9ull, 0x0ull);
    c->eip = 0xaa1076u; recomp_jump(c, 0x414569u); return;  /* 00aa1076 JMP 0x414569 */
}
void fn_00aa107b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa107bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa107b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa107eu, 6u, 0x4e4c181ull, 0x0ull);
    {   /* 00aa107e ADD ECX,0x4e4 */
        uint32_t a_ = c->r[1], b_ = 0x4e4u;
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
    s3_instruction(c, 0x00aa1084u, 5u, 0xff9d2780e9ull, 0x0ull);
    c->eip = 0xaa1084u; recomp_jump(c, 0x473809u); return;  /* 00aa1084 JMP 0x473809 */
}
void fn_00aa1089(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1089u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1089 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa108cu, 6u, 0x4fcc181ull, 0x0ull);
    {   /* 00aa108c ADD ECX,0x4fc */
        uint32_t a_ = c->r[1], b_ = 0x4fcu;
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
    s3_instruction(c, 0x00aa1092u, 5u, 0xff9b617de9ull, 0x0ull);
    c->eip = 0xaa1092u; recomp_jump(c, 0x457214u); return;  /* 00aa1092 JMP 0x457214 */
}
void fn_00aa1097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1097u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1097 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa109au, 6u, 0x500c181ull, 0x0ull);
    {   /* 00aa109a ADD ECX,0x500 */
        uint32_t a_ = c->r[1], b_ = 0x500u;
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
    s3_instruction(c, 0x00aa10a0u, 5u, 0xff97b016e9ull, 0x0ull);
    c->eip = 0xaa10a0u; recomp_jump(c, 0x41c0bbu); return;  /* 00aa10a0 JMP 0x41c0bb */
}
void fn_00aa10a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa10a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa10a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa10a8u, 6u, 0x508c181ull, 0x0ull);
    {   /* 00aa10a8 ADD ECX,0x508 */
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
    s3_instruction(c, 0x00aa10aeu, 5u, 0xffa5fc51e9ull, 0x0ull);
    c->eip = 0xaa10aeu; recomp_jump(c, 0x500d04u); return;  /* 00aa10ae JMP 0x500d04 */
}
void fn_00aa10b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa10b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa10b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa10b6u, 6u, 0x530c181ull, 0x0ull);
    {   /* 00aa10b6 ADD ECX,0x530 */
        uint32_t a_ = c->r[1], b_ = 0x530u;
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
    s3_instruction(c, 0x00aa10bcu, 5u, 0xffbd1239e9ull, 0x0ull);
    c->eip = 0xaa10bcu; recomp_jump(c, 0x6722fau); return;  /* 00aa10bc JMP 0x6722fa */
}
void fn_00aa10c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa10c1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa10c1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa10c4u, 5u, 0xff961595e9ull, 0x0ull);
    c->eip = 0xaa10c4u; recomp_jump(c, 0x40265eu); return;  /* 00aa10c4 JMP 0x40265e */
}
void fn_00aa10d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa10d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa10d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa10d7u, 5u, 0xffb4f1f2e9ull, 0x0ull);
    c->eip = 0xaa10d7u; recomp_jump(c, 0x5f02ceu); return;  /* 00aa10d7 JMP 0x5f02ce */
}
void fn_00aa10dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa10dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa10dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa10dfu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00aa10df ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00aa10e5u, 5u, 0xffbc1527e9ull, 0x0ull);
    c->eip = 0xaa10e5u; recomp_jump(c, 0x662611u); return;  /* 00aa10e5 JMP 0x662611 */
}
void fn_00aa10ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa10eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa10ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa10edu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00aa10ed ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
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
    s3_instruction(c, 0x00aa10f3u, 5u, 0xffbd11bbe9ull, 0x0ull);
    c->eip = 0xaa10f3u; recomp_jump(c, 0x6722b3u); return;  /* 00aa10f3 JMP 0x6722b3 */
}
void fn_00aa10f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa10f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa10f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa10fbu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00aa10fb ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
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
    s3_instruction(c, 0x00aa1101u, 5u, 0xffbd11b8e9ull, 0x0ull);
    c->eip = 0xaa1101u; recomp_jump(c, 0x6722beu); return;  /* 00aa1101 JMP 0x6722be */
}
void fn_00aa1106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1106u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1106 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1109u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00aa1109 ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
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
    s3_instruction(c, 0x00aa110fu, 5u, 0xffbd11b5e9ull, 0x0ull);
    c->eip = 0xaa110fu; recomp_jump(c, 0x6722c9u); return;  /* 00aa110f JMP 0x6722c9 */
}
void fn_00aa1114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1114u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1114 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1117u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00aa1117 ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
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
    s3_instruction(c, 0x00aa111du, 5u, 0xffba3cd4e9ull, 0x0ull);
    c->eip = 0xaa111du; recomp_jump(c, 0x644df6u); return;  /* 00aa111d JMP 0x644df6 */
}
void fn_00aa1122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1122u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1122 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1125u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00aa1125 ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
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
    s3_instruction(c, 0x00aa112bu, 5u, 0xffba3cc6e9ull, 0x0ull);
    c->eip = 0xaa112bu; recomp_jump(c, 0x644df6u); return;  /* 00aa112b JMP 0x644df6 */
}
void fn_00aa1130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1130u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1130 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1133u, 6u, 0x110c181ull, 0x0ull);
    {   /* 00aa1133 ADD ECX,0x110 */
        uint32_t a_ = c->r[1], b_ = 0x110u;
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
    s3_instruction(c, 0x00aa1139u, 5u, 0xff9733ffe9ull, 0x0ull);
    c->eip = 0xaa1139u; recomp_jump(c, 0x41453du); return;  /* 00aa1139 JMP 0x41453d */
}
void fn_00aa113e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa113eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa113e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1141u, 6u, 0x114c181ull, 0x0ull);
    {   /* 00aa1141 ADD ECX,0x114 */
        uint32_t a_ = c->r[1], b_ = 0x114u;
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
    s3_instruction(c, 0x00aa1147u, 5u, 0xff9733f1e9ull, 0x0ull);
    c->eip = 0xaa1147u; recomp_jump(c, 0x41453du); return;  /* 00aa1147 JMP 0x41453d */
}
void fn_00aa114c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa114cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa114c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa114fu, 6u, 0x118c181ull, 0x0ull);
    {   /* 00aa114f ADD ECX,0x118 */
        uint32_t a_ = c->r[1], b_ = 0x118u;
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
    s3_instruction(c, 0x00aa1155u, 5u, 0xff9733e3e9ull, 0x0ull);
    c->eip = 0xaa1155u; recomp_jump(c, 0x41453du); return;  /* 00aa1155 JMP 0x41453d */
}
void fn_00aa115a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa115au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa115a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa115du, 6u, 0x198c181ull, 0x0ull);
    {   /* 00aa115d ADD ECX,0x198 */
        uint32_t a_ = c->r[1], b_ = 0x198u;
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
    s3_instruction(c, 0x00aa1163u, 5u, 0xffbc14bee9ull, 0x0ull);
    c->eip = 0xaa1163u; recomp_jump(c, 0x662626u); return;  /* 00aa1163 JMP 0x662626 */
}
void fn_00aa1168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1168u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1168 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa116bu, 6u, 0x424c181ull, 0x0ull);
    {   /* 00aa116b ADD ECX,0x424 */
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
    s3_instruction(c, 0x00aa1171u, 5u, 0xffa9796fe9ull, 0x0ull);
    c->eip = 0xaa1171u; recomp_jump(c, 0x538ae5u); return;  /* 00aa1171 JMP 0x538ae5 */
}
void fn_00aa1176(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1176u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1176 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1179u, 6u, 0x428c181ull, 0x0ull);
    {   /* 00aa1179 ADD ECX,0x428 */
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
    s3_instruction(c, 0x00aa117fu, 5u, 0xffa97961e9ull, 0x0ull);
    c->eip = 0xaa117fu; recomp_jump(c, 0x538ae5u); return;  /* 00aa117f JMP 0x538ae5 */
}
void fn_00aa1184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1184u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1184 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1187u, 6u, 0x42cc181ull, 0x0ull);
    {   /* 00aa1187 ADD ECX,0x42c */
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
    s3_instruction(c, 0x00aa118du, 5u, 0xffbd1142e9ull, 0x0ull);
    c->eip = 0xaa118du; recomp_jump(c, 0x6722d4u); return;  /* 00aa118d JMP 0x6722d4 */
}
void fn_00aa1192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1192u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1192 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1195u, 6u, 0x468c181ull, 0x0ull);
    {   /* 00aa1195 ADD ECX,0x468 */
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
    s3_instruction(c, 0x00aa119bu, 5u, 0xffb40675e9ull, 0x0ull);
    c->eip = 0xaa119bu; recomp_jump(c, 0x5e1815u); return;  /* 00aa119b JMP 0x5e1815 */
}
void fn_00aa11a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa11a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa11a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa11a3u, 6u, 0x47cc181ull, 0x0ull);
    {   /* 00aa11a3 ADD ECX,0x47c */
        uint32_t a_ = c->r[1], b_ = 0x47cu;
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
    s3_instruction(c, 0x00aa11a9u, 5u, 0xffbd112be9ull, 0x0ull);
    c->eip = 0xaa11a9u; recomp_jump(c, 0x6722d9u); return;  /* 00aa11a9 JMP 0x6722d9 */
}
void fn_00aa11ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa11aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa11ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa11b1u, 6u, 0x490c181ull, 0x0ull);
    {   /* 00aa11b1 ADD ECX,0x490 */
        uint32_t a_ = c->r[1], b_ = 0x490u;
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
    s3_instruction(c, 0x00aa11b7u, 5u, 0xffbd1128e9ull, 0x0ull);
    c->eip = 0xaa11b7u; recomp_jump(c, 0x6722e4u); return;  /* 00aa11b7 JMP 0x6722e4 */
}
void fn_00aa11bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa11bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa11bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa11bfu, 6u, 0x4a4c181ull, 0x0ull);
    {   /* 00aa11bf ADD ECX,0x4a4 */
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
    s3_instruction(c, 0x00aa11c5u, 5u, 0xffbd1125e9ull, 0x0ull);
    c->eip = 0xaa11c5u; recomp_jump(c, 0x6722efu); return;  /* 00aa11c5 JMP 0x6722ef */
}
void fn_00aa11ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa11cau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa11ca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa11cdu, 6u, 0x4b8c181ull, 0x0ull);
    {   /* 00aa11cd ADD ECX,0x4b8 */
        uint32_t a_ = c->r[1], b_ = 0x4b8u;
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
    s3_instruction(c, 0x00aa11d3u, 5u, 0xff9733eee9ull, 0x0ull);
    c->eip = 0xaa11d3u; recomp_jump(c, 0x4145c6u); return;  /* 00aa11d3 JMP 0x4145c6 */
}
void fn_00aa11d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa11d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa11d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa11dbu, 6u, 0x4c0c181ull, 0x0ull);
    {   /* 00aa11db ADD ECX,0x4c0 */
        uint32_t a_ = c->r[1], b_ = 0x4c0u;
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
    s3_instruction(c, 0x00aa11e1u, 5u, 0xff9733e0e9ull, 0x0ull);
    c->eip = 0xaa11e1u; recomp_jump(c, 0x4145c6u); return;  /* 00aa11e1 JMP 0x4145c6 */
}
void fn_00aa11e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa11e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa11e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa11e9u, 6u, 0x4c4c181ull, 0x0ull);
    {   /* 00aa11e9 ADD ECX,0x4c4 */
        uint32_t a_ = c->r[1], b_ = 0x4c4u;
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
    s3_instruction(c, 0x00aa11efu, 5u, 0xff9733d2e9ull, 0x0ull);
    c->eip = 0xaa11efu; recomp_jump(c, 0x4145c6u); return;  /* 00aa11ef JMP 0x4145c6 */
}
void fn_00aa11f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa11f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa11f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa11f7u, 6u, 0x4c8c181ull, 0x0ull);
    {   /* 00aa11f7 ADD ECX,0x4c8 */
        uint32_t a_ = c->r[1], b_ = 0x4c8u;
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
    s3_instruction(c, 0x00aa11fdu, 5u, 0xff9733c4e9ull, 0x0ull);
    c->eip = 0xaa11fdu; recomp_jump(c, 0x4145c6u); return;  /* 00aa11fd JMP 0x4145c6 */
}
void fn_00aa1202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1202u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1202 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1205u, 6u, 0x4d8c181ull, 0x0ull);
    {   /* 00aa1205 ADD ECX,0x4d8 */
        uint32_t a_ = c->r[1], b_ = 0x4d8u;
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
    s3_instruction(c, 0x00aa120bu, 5u, 0xff973359e9ull, 0x0ull);
    c->eip = 0xaa120bu; recomp_jump(c, 0x414569u); return;  /* 00aa120b JMP 0x414569 */
}
void fn_00aa1210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1210u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa1210 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1213u, 6u, 0x4dcc181ull, 0x0ull);
    {   /* 00aa1213 ADD ECX,0x4dc */
        uint32_t a_ = c->r[1], b_ = 0x4dcu;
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
    s3_instruction(c, 0x00aa1219u, 5u, 0xff9d25ebe9ull, 0x0ull);
    c->eip = 0xaa1219u; recomp_jump(c, 0x473809u); return;  /* 00aa1219 JMP 0x473809 */
}
void fn_00aa121e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa121eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa121e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1221u, 6u, 0x4f4c181ull, 0x0ull);
    {   /* 00aa1221 ADD ECX,0x4f4 */
        uint32_t a_ = c->r[1], b_ = 0x4f4u;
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
    s3_instruction(c, 0x00aa1227u, 5u, 0xff9b5fe8e9ull, 0x0ull);
    c->eip = 0xaa1227u; recomp_jump(c, 0x457214u); return;  /* 00aa1227 JMP 0x457214 */
}
void fn_00aa122c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa122cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa122c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa122fu, 6u, 0x4f8c181ull, 0x0ull);
    {   /* 00aa122f ADD ECX,0x4f8 */
        uint32_t a_ = c->r[1], b_ = 0x4f8u;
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
    s3_instruction(c, 0x00aa1235u, 5u, 0xff97ae81e9ull, 0x0ull);
    c->eip = 0xaa1235u; recomp_jump(c, 0x41c0bbu); return;  /* 00aa1235 JMP 0x41c0bb */
}
void fn_00aa123a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa123au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa123a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa123du, 6u, 0x500c181ull, 0x0ull);
    {   /* 00aa123d ADD ECX,0x500 */
        uint32_t a_ = c->r[1], b_ = 0x500u;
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
    s3_instruction(c, 0x00aa1243u, 5u, 0xffa5fabce9ull, 0x0ull);
    c->eip = 0xaa1243u; recomp_jump(c, 0x500d04u); return;  /* 00aa1243 JMP 0x500d04 */
}
void fn_00aa1254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1254u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa1254 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa1257u, 5u, 0xff961402e9ull, 0x0ull);
    c->eip = 0xaa1257u; recomp_jump(c, 0x40265eu); return;  /* 00aa1257 JMP 0x40265e */
}
void fn_00aa125c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa125cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa125c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa125fu, 5u, 0xff9626bfe9ull, 0x0ull);
    c->eip = 0xaa125fu; recomp_jump(c, 0x403923u); return;  /* 00aa125f JMP 0x403923 */
}
void fn_00aa1264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1264u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa1264 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa1267u, 5u, 0xff9626b7e9ull, 0x0ull);
    c->eip = 0xaa1267u; recomp_jump(c, 0x403923u); return;  /* 00aa1267 JMP 0x403923 */
}
void fn_00aa126c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa126cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa126c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa126fu, 5u, 0xff9626afe9ull, 0x0ull);
    c->eip = 0xaa126fu; recomp_jump(c, 0x403923u); return;  /* 00aa126f JMP 0x403923 */
}
void fn_00aa1274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1274u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1274 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1277u, 5u, 0xff9613e2e9ull, 0x0ull);
    c->eip = 0xaa1277u; recomp_jump(c, 0x40265eu); return;  /* 00aa1277 JMP 0x40265e */
}
void fn_00aa127c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa127cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa127c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa127fu, 5u, 0xff9613dae9ull, 0x0ull);
    c->eip = 0xaa127fu; recomp_jump(c, 0x40265eu); return;  /* 00aa127f JMP 0x40265e */
}
void fn_00aa1284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1284u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa1284 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa1287u, 5u, 0xff962697e9ull, 0x0ull);
    c->eip = 0xaa1287u; recomp_jump(c, 0x403923u); return;  /* 00aa1287 JMP 0x403923 */
}
void fn_00aa128c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa128cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa128c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa128fu, 5u, 0xff96268fe9ull, 0x0ull);
    c->eip = 0xaa128fu; recomp_jump(c, 0x403923u); return;  /* 00aa128f JMP 0x403923 */
}
void fn_00aa1294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1294u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00aa1294 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1297u, 5u, 0xff9620f8e9ull, 0x0ull);
    c->eip = 0xaa1297u; recomp_jump(c, 0x403394u); return;  /* 00aa1297 JMP 0x403394 */
}
void fn_00aa129c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa129cu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00aa129c LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00aa12a2u, 5u, 0xff96267ce9ull, 0x0ull);
    c->eip = 0xaa12a2u; recomp_jump(c, 0x403923u); return;  /* 00aa12a2 JMP 0x403923 */
}
void fn_00aa12a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12a7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa12a7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa12aau, 5u, 0xff96137fe9ull, 0x0ull);
    c->eip = 0xaa12aau; recomp_jump(c, 0x40262eu); return;  /* 00aa12aa JMP 0x40262e */
}
void fn_00aa12af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12afu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00aa12af MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa12b2u, 5u, 0xff9620dde9ull, 0x0ull);
    c->eip = 0xaa12b2u; recomp_jump(c, 0x403394u); return;  /* 00aa12b2 JMP 0x403394 */
}
void fn_00aa12b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12b7u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00aa12b7 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00aa12bdu, 5u, 0xff962661e9ull, 0x0ull);
    c->eip = 0xaa12bdu; recomp_jump(c, 0x403923u); return;  /* 00aa12bd JMP 0x403923 */
}
void fn_00aa12c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12c2u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aa12c2 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aa12c8u, 5u, 0xff962656e9ull, 0x0ull);
    c->eip = 0xaa12c8u; recomp_jump(c, 0x403923u); return;  /* 00aa12c8 JMP 0x403923 */
}
void fn_00aa12cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12cdu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aa12cd LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aa12d3u, 5u, 0xff96264be9ull, 0x0ull);
    c->eip = 0xaa12d3u; recomp_jump(c, 0x403923u); return;  /* 00aa12d3 JMP 0x403923 */
}
void fn_00aa12d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12d8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa12d8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa12dbu, 5u, 0xff97325de9ull, 0x0ull);
    c->eip = 0xaa12dbu; recomp_jump(c, 0x41453du); return;  /* 00aa12db JMP 0x41453d */
}
void fn_00aa12e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12e0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa12e0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa12e3u, 5u, 0xff96263be9ull, 0x0ull);
    c->eip = 0xaa12e3u; recomp_jump(c, 0x403923u); return;  /* 00aa12e3 JMP 0x403923 */
}
void fn_00aa12e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12e8u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00aa12e8 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00aa12eeu, 5u, 0xff962630e9ull, 0x0ull);
    c->eip = 0xaa12eeu; recomp_jump(c, 0x403923u); return;  /* 00aa12ee JMP 0x403923 */
}
void fn_00aa12f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12f3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa12f3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa12f6u, 5u, 0xff973242e9ull, 0x0ull);
    c->eip = 0xaa12f6u; recomp_jump(c, 0x41453du); return;  /* 00aa12f6 JMP 0x41453d */
}
void fn_00aa12fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa12fbu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00aa12fb LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00aa1301u, 5u, 0xff96261de9ull, 0x0ull);
    c->eip = 0xaa1301u; recomp_jump(c, 0x403923u); return;  /* 00aa1301 JMP 0x403923 */
}
void fn_00aa1306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1306u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00aa1306 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00aa130cu, 5u, 0xff962612e9ull, 0x0ull);
    c->eip = 0xaa130cu; recomp_jump(c, 0x403923u); return;  /* 00aa130c JMP 0x403923 */
}
void fn_00aa1311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1311u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa1311 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa1314u, 5u, 0xff973224e9ull, 0x0ull);
    c->eip = 0xaa1314u; recomp_jump(c, 0x41453du); return;  /* 00aa1314 JMP 0x41453d */
}
void fn_00aa1319(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1319u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aa1319 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aa131fu, 5u, 0xff9625ffe9ull, 0x0ull);
    c->eip = 0xaa131fu; recomp_jump(c, 0x403923u); return;  /* 00aa131f JMP 0x403923 */
}
void fn_00aa1324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1324u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa1324 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa132au, 5u, 0xff9625f4e9ull, 0x0ull);
    c->eip = 0xaa132au; recomp_jump(c, 0x403923u); return;  /* 00aa132a JMP 0x403923 */
}
void fn_00aa132f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa132fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa132f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa1332u, 5u, 0xff973206e9ull, 0x0ull);
    c->eip = 0xaa1332u; recomp_jump(c, 0x41453du); return;  /* 00aa1332 JMP 0x41453d */
}
void fn_00aa1337(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1337u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00aa1337 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00aa133du, 5u, 0xff9625e1e9ull, 0x0ull);
    c->eip = 0xaa133du; recomp_jump(c, 0x403923u); return;  /* 00aa133d JMP 0x403923 */
}
void fn_00aa1342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1342u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00aa1342 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00aa1348u, 5u, 0xff9625d6e9ull, 0x0ull);
    c->eip = 0xaa1348u; recomp_jump(c, 0x403923u); return;  /* 00aa1348 JMP 0x403923 */
}
void fn_00aa134d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa134du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa134d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa1350u, 5u, 0xff9731e8e9ull, 0x0ull);
    c->eip = 0xaa1350u; recomp_jump(c, 0x41453du); return;  /* 00aa1350 JMP 0x41453d */
}
void fn_00aa1360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1360u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa1360 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa1363u, 5u, 0xff9625bbe9ull, 0x0ull);
    c->eip = 0xaa1363u; recomp_jump(c, 0x403923u); return;  /* 00aa1363 JMP 0x403923 */
}
void fn_00aa1368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1368u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1368 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa136bu, 5u, 0xff9625b3e9ull, 0x0ull);
    c->eip = 0xaa136bu; recomp_jump(c, 0x403923u); return;  /* 00aa136b JMP 0x403923 */
}
void fn_00aa1370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1370u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aa1370 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aa1373u, 5u, 0xff9625abe9ull, 0x0ull);
    c->eip = 0xaa1373u; recomp_jump(c, 0x403923u); return;  /* 00aa1373 JMP 0x403923 */
}
void fn_00aa1378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1378u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa1378 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa137bu, 5u, 0xff9625a3e9ull, 0x0ull);
    c->eip = 0xaa137bu; recomp_jump(c, 0x403923u); return;  /* 00aa137b JMP 0x403923 */
}
void fn_00aa1380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1380u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa1380 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa1383u, 5u, 0xff96259be9ull, 0x0ull);
    c->eip = 0xaa1383u; recomp_jump(c, 0x403923u); return;  /* 00aa1383 JMP 0x403923 */
}
void fn_00aa1388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1388u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa1388 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa138bu, 5u, 0xff962593e9ull, 0x0ull);
    c->eip = 0xaa138bu; recomp_jump(c, 0x403923u); return;  /* 00aa138b JMP 0x403923 */
}
void fn_00aa139c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa139cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa139c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa139fu, 5u, 0xff96257fe9ull, 0x0ull);
    c->eip = 0xaa139fu; recomp_jump(c, 0x403923u); return;  /* 00aa139f JMP 0x403923 */
}
void fn_00aa13a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa13a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa13a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa13a7u, 5u, 0xff973191e9ull, 0x0ull);
    c->eip = 0xaa13a7u; recomp_jump(c, 0x41453du); return;  /* 00aa13a7 JMP 0x41453d */
}
void fn_00aa13ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa13acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa13ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa13afu, 5u, 0xff9612aae9ull, 0x0ull);
    c->eip = 0xaa13afu; recomp_jump(c, 0x40265eu); return;  /* 00aa13af JMP 0x40265e */
}
void fn_00aa13b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa13b4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa13b4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa13b7u, 5u, 0xff962567e9ull, 0x0ull);
    c->eip = 0xaa13b7u; recomp_jump(c, 0x403923u); return;  /* 00aa13b7 JMP 0x403923 */
}
void fn_00aa13bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa13bcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa13bc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa13bfu, 5u, 0xff973179e9ull, 0x0ull);
    c->eip = 0xaa13bfu; recomp_jump(c, 0x41453du); return;  /* 00aa13bf JMP 0x41453d */
}
void fn_00aa13c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa13c4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa13c4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa13c7u, 5u, 0xff962557e9ull, 0x0ull);
    c->eip = 0xaa13c7u; recomp_jump(c, 0x403923u); return;  /* 00aa13c7 JMP 0x403923 */
}
void fn_00aa13cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa13ccu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa13cc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa13cfu, 5u, 0xff96254fe9ull, 0x0ull);
    c->eip = 0xaa13cfu; recomp_jump(c, 0x403923u); return;  /* 00aa13cf JMP 0x403923 */
}
void fn_00aa13e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa13e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa13e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa13e3u, 5u, 0xff96253be9ull, 0x0ull);
    c->eip = 0xaa13e3u; recomp_jump(c, 0x403923u); return;  /* 00aa13e3 JMP 0x403923 */
}
void fn_00aa13f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa13f4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa13f4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa13f7u, 5u, 0xff962527e9ull, 0x0ull);
    c->eip = 0xaa13f7u; recomp_jump(c, 0x403923u); return;  /* 00aa13f7 JMP 0x403923 */
}
void fn_00aa1408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1408u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa1408 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa140bu, 5u, 0xff962513e9ull, 0x0ull);
    c->eip = 0xaa140bu; recomp_jump(c, 0x403923u); return;  /* 00aa140b JMP 0x403923 */
}
void fn_00aa1410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1410u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1410 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1413u, 5u, 0xff96250be9ull, 0x0ull);
    c->eip = 0xaa1413u; recomp_jump(c, 0x403923u); return;  /* 00aa1413 JMP 0x403923 */
}
void fn_00aa1418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1418u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1418 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa141bu, 5u, 0xff97311de9ull, 0x0ull);
    c->eip = 0xaa141bu; recomp_jump(c, 0x41453du); return;  /* 00aa141b JMP 0x41453d */
}
void fn_00aa142c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa142cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa142c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa142fu, 5u, 0xff9611dee8ull, 0x0ull);
    {   /* 00aa142f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa1434u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa1434u);
    s3_instruction(c, 0x00aa1434u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa1434 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa1435u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa1435 RET */
}
void fn_00aa1440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1440u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1440 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1443u, 5u, 0xff973121e9ull, 0x0ull);
    c->eip = 0xaa1443u; recomp_jump(c, 0x414569u); return;  /* 00aa1443 JMP 0x414569 */
}
void fn_00aa1448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1448u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa1448 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa144bu, 5u, 0xff9624d3e9ull, 0x0ull);
    c->eip = 0xaa144bu; recomp_jump(c, 0x403923u); return;  /* 00aa144b JMP 0x403923 */
}
void fn_00aa1450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1450u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa1450 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa1453u, 5u, 0xff973111e9ull, 0x0ull);
    c->eip = 0xaa1453u; recomp_jump(c, 0x414569u); return;  /* 00aa1453 JMP 0x414569 */
}
void fn_00aa1464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1464u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1464 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1467u, 5u, 0xff9624b7e9ull, 0x0ull);
    c->eip = 0xaa1467u; recomp_jump(c, 0x403923u); return;  /* 00aa1467 JMP 0x403923 */
}
void fn_00aa146c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa146cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa146c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa146fu, 5u, 0xff9730f5e9ull, 0x0ull);
    c->eip = 0xaa146fu; recomp_jump(c, 0x414569u); return;  /* 00aa146f JMP 0x414569 */
}
void fn_00aa1474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1474u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1474 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1477u, 5u, 0xff9730ede9ull, 0x0ull);
    c->eip = 0xaa1477u; recomp_jump(c, 0x414569u); return;  /* 00aa1477 JMP 0x414569 */
}
void fn_00aa1488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1488u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1488 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa148bu, 5u, 0xff964fe1e9ull, 0x0ull);
    c->eip = 0xaa148bu; recomp_jump(c, 0x406471u); return;  /* 00aa148b JMP 0x406471 */
}
void fn_00aa1490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1490u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa1490 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1493u, 5u, 0xff96248be9ull, 0x0ull);
    c->eip = 0xaa1493u; recomp_jump(c, 0x403923u); return;  /* 00aa1493 JMP 0x403923 */
}
void fn_00aa1498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1498u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa1498 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa149bu, 5u, 0xff962483e9ull, 0x0ull);
    c->eip = 0xaa149bu; recomp_jump(c, 0x403923u); return;  /* 00aa149b JMP 0x403923 */
}
void fn_00aa14a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14a0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa14a0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa14a3u, 5u, 0xff96247be9ull, 0x0ull);
    c->eip = 0xaa14a3u; recomp_jump(c, 0x403923u); return;  /* 00aa14a3 JMP 0x403923 */
}
void fn_00aa14a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14a8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa14a8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa14abu, 5u, 0xff962473e9ull, 0x0ull);
    c->eip = 0xaa14abu; recomp_jump(c, 0x403923u); return;  /* 00aa14ab JMP 0x403923 */
}
void fn_00aa14b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14b0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa14b0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa14b3u, 5u, 0xff96246be9ull, 0x0ull);
    c->eip = 0xaa14b3u; recomp_jump(c, 0x403923u); return;  /* 00aa14b3 JMP 0x403923 */
}
void fn_00aa14b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14b8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa14b8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa14bbu, 5u, 0xff962463e9ull, 0x0ull);
    c->eip = 0xaa14bbu; recomp_jump(c, 0x403923u); return;  /* 00aa14bb JMP 0x403923 */
}
void fn_00aa14cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14ccu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa14cc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa14cfu, 5u, 0xff96244fe9ull, 0x0ull);
    c->eip = 0xaa14cfu; recomp_jump(c, 0x403923u); return;  /* 00aa14cf JMP 0x403923 */
}
void fn_00aa14d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14d4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa14d4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa14d7u, 5u, 0xff962447e9ull, 0x0ull);
    c->eip = 0xaa14d7u; recomp_jump(c, 0x403923u); return;  /* 00aa14d7 JMP 0x403923 */
}
void fn_00aa14dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa14dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa14dfu, 5u, 0xff973059e9ull, 0x0ull);
    c->eip = 0xaa14dfu; recomp_jump(c, 0x41453du); return;  /* 00aa14df JMP 0x41453d */
}
void fn_00aa14e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14e4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa14e4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa14e7u, 5u, 0xff962437e9ull, 0x0ull);
    c->eip = 0xaa14e7u; recomp_jump(c, 0x403923u); return;  /* 00aa14e7 JMP 0x403923 */
}
void fn_00aa14ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14ecu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa14ec LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa14efu, 5u, 0xff96242fe9ull, 0x0ull);
    c->eip = 0xaa14efu; recomp_jump(c, 0x403923u); return;  /* 00aa14ef JMP 0x403923 */
}
void fn_00aa14f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa14f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa14f7u, 5u, 0xff973041e9ull, 0x0ull);
    c->eip = 0xaa14f7u; recomp_jump(c, 0x41453du); return;  /* 00aa14f7 JMP 0x41453d */
}
void fn_00aa14fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa14fcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa14fc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa14ffu, 5u, 0xff96241fe9ull, 0x0ull);
    c->eip = 0xaa14ffu; recomp_jump(c, 0x403923u); return;  /* 00aa14ff JMP 0x403923 */
}
void fn_00aa1504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1504u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa1504 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1507u, 5u, 0xff962417e9ull, 0x0ull);
    c->eip = 0xaa1507u; recomp_jump(c, 0x403923u); return;  /* 00aa1507 JMP 0x403923 */
}
void fn_00aa150c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa150cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa150c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa150fu, 5u, 0xff96240fe9ull, 0x0ull);
    c->eip = 0xaa150fu; recomp_jump(c, 0x403923u); return;  /* 00aa150f JMP 0x403923 */
}
void fn_00aa1514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1514u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa1514 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1517u, 5u, 0xff962407e9ull, 0x0ull);
    c->eip = 0xaa1517u; recomp_jump(c, 0x403923u); return;  /* 00aa1517 JMP 0x403923 */
}
void fn_00aa151c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa151cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa151c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa151fu, 5u, 0xff9623ffe9ull, 0x0ull);
    c->eip = 0xaa151fu; recomp_jump(c, 0x403923u); return;  /* 00aa151f JMP 0x403923 */
}
void fn_00aa1530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1530u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa1530 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa1533u, 5u, 0xff9d2360e9ull, 0x0ull);
    c->eip = 0xaa1533u; recomp_jump(c, 0x473898u); return;  /* 00aa1533 JMP 0x473898 */
}
void fn_00aa1544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1544u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1544 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1547u, 5u, 0xff9623d7e9ull, 0x0ull);
    c->eip = 0xaa1547u; recomp_jump(c, 0x403923u); return;  /* 00aa1547 JMP 0x403923 */
}
void fn_00aa1558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1558u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1558 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa155bu, 5u, 0xff9610fee9ull, 0x0ull);
    c->eip = 0xaa155bu; recomp_jump(c, 0x40265eu); return;  /* 00aa155b JMP 0x40265e */
}
void fn_00aa1560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1560u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa1560 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa1563u, 5u, 0xff9610f6e9ull, 0x0ull);
    c->eip = 0xaa1563u; recomp_jump(c, 0x40265eu); return;  /* 00aa1563 JMP 0x40265e */
}
void fn_00aa1568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1568u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa1568 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa156bu, 5u, 0xff9623b3e9ull, 0x0ull);
    c->eip = 0xaa156bu; recomp_jump(c, 0x403923u); return;  /* 00aa156b JMP 0x403923 */
}
void fn_00aa1570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1570u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa1570 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa1576u, 5u, 0xff9623a8e9ull, 0x0ull);
    c->eip = 0xaa1576u; recomp_jump(c, 0x403923u); return;  /* 00aa1576 JMP 0x403923 */
}
void fn_00aa157b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa157bu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aa157b MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa157eu, 5u, 0xff961e11e9ull, 0x0ull);
    c->eip = 0xaa157eu; recomp_jump(c, 0x403394u); return;  /* 00aa157e JMP 0x403394 */
}
void fn_00aa1583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1583u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aa1583 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aa1589u, 5u, 0xff962395e9ull, 0x0ull);
    c->eip = 0xaa1589u; recomp_jump(c, 0x403923u); return;  /* 00aa1589 JMP 0x403923 */
}
void fn_00aa158e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa158eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa158e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa1591u, 5u, 0xff961098e9ull, 0x0ull);
    c->eip = 0xaa1591u; recomp_jump(c, 0x40262eu); return;  /* 00aa1591 JMP 0x40262e */
}
void fn_00aa1596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1596u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1596 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1599u, 5u, 0xff972f9fe9ull, 0x0ull);
    c->eip = 0xaa1599u; recomp_jump(c, 0x41453du); return;  /* 00aa1599 JMP 0x41453d */
}
void fn_00aa159e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa159eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa159e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa15a1u, 5u, 0xff9610b8e9ull, 0x0ull);
    c->eip = 0xaa15a1u; recomp_jump(c, 0x40265eu); return;  /* 00aa15a1 JMP 0x40265e */
}
void fn_00aa15a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa15a6u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aa15a6 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aa15acu, 5u, 0xff962372e9ull, 0x0ull);
    c->eip = 0xaa15acu; recomp_jump(c, 0x403923u); return;  /* 00aa15ac JMP 0x403923 */
}
void fn_00aa15b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa15b1u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aa15b1 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aa15b7u, 5u, 0xff962367e9ull, 0x0ull);
    c->eip = 0xaa15b7u; recomp_jump(c, 0x403923u); return;  /* 00aa15b7 JMP 0x403923 */
}
void fn_00aa15bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa15bcu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aa15bc LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aa15c2u, 5u, 0xff96235ce9ull, 0x0ull);
    c->eip = 0xaa15c2u; recomp_jump(c, 0x403923u); return;  /* 00aa15c2 JMP 0x403923 */
}
void fn_00aa15c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa15c7u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00aa15c7 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00aa15cdu, 5u, 0xff962351e9ull, 0x0ull);
    c->eip = 0xaa15cdu; recomp_jump(c, 0x403923u); return;  /* 00aa15cd JMP 0x403923 */
}
void fn_00aa15d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa15d2u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aa15d2 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aa15d8u, 5u, 0xff962346e9ull, 0x0ull);
    c->eip = 0xaa15d8u; recomp_jump(c, 0x403923u); return;  /* 00aa15d8 JMP 0x403923 */
}
void fn_00aa15dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa15ddu, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00aa15dd LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00aa15e3u, 5u, 0xff96233be9ull, 0x0ull);
    c->eip = 0xaa15e3u; recomp_jump(c, 0x403923u); return;  /* 00aa15e3 JMP 0x403923 */
}
void fn_00aa15e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa15e8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa15e8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa15ebu, 5u, 0xff961da4e9ull, 0x0ull);
    c->eip = 0xaa15ebu; recomp_jump(c, 0x403394u); return;  /* 00aa15eb JMP 0x403394 */
}
void fn_00aa15f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa15f0u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00aa15f0 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00aa15f6u, 5u, 0xff962328e9ull, 0x0ull);
    c->eip = 0xaa15f6u; recomp_jump(c, 0x403923u); return;  /* 00aa15f6 JMP 0x403923 */
}
void fn_00aa15fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa15fbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa15fb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa15feu, 5u, 0xff96102be9ull, 0x0ull);
    c->eip = 0xaa15feu; recomp_jump(c, 0x40262eu); return;  /* 00aa15fe JMP 0x40262e */
}
void fn_00aa1603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1603u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00aa1603 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00aa1609u, 5u, 0xff962315e9ull, 0x0ull);
    c->eip = 0xaa1609u; recomp_jump(c, 0x403923u); return;  /* 00aa1609 JMP 0x403923 */
}
void fn_00aa160e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa160eu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aa160e LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aa1614u, 5u, 0xff96230ae9ull, 0x0ull);
    c->eip = 0xaa1614u; recomp_jump(c, 0x403923u); return;  /* 00aa1614 JMP 0x403923 */
}
void fn_00aa1619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1619u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa1619 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa161cu, 5u, 0xff961d73e9ull, 0x0ull);
    c->eip = 0xaa161cu; recomp_jump(c, 0x403394u); return;  /* 00aa161c JMP 0x403394 */
}
void fn_00aa1621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1621u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aa1621 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aa1627u, 5u, 0xff9622f7e9ull, 0x0ull);
    c->eip = 0xaa1627u; recomp_jump(c, 0x403923u); return;  /* 00aa1627 JMP 0x403923 */
}
void fn_00aa162c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa162cu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00aa162c LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00aa1632u, 5u, 0xff9622ece9ull, 0x0ull);
    c->eip = 0xaa1632u; recomp_jump(c, 0x403923u); return;  /* 00aa1632 JMP 0x403923 */
}
void fn_00aa1637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1637u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00aa1637 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00aa163du, 5u, 0xff9622e1e9ull, 0x0ull);
    c->eip = 0xaa163du; recomp_jump(c, 0x403923u); return;  /* 00aa163d JMP 0x403923 */
}
void fn_00aa1642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1642u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa1642 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa1645u, 5u, 0xff972ef3e9ull, 0x0ull);
    c->eip = 0xaa1645u; recomp_jump(c, 0x41453du); return;  /* 00aa1645 JMP 0x41453d */
}
void fn_00aa164a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa164au, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00aa164a LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00aa1650u, 5u, 0xff9622cee9ull, 0x0ull);
    c->eip = 0xaa1650u; recomp_jump(c, 0x403923u); return;  /* 00aa1650 JMP 0x403923 */
}
void fn_00aa1655(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1655u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1655 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1658u, 5u, 0xff972ee0e9ull, 0x0ull);
    c->eip = 0xaa1658u; recomp_jump(c, 0x41453du); return;  /* 00aa1658 JMP 0x41453d */
}
void fn_00aa165d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa165du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa165d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa1660u, 5u, 0xff960ff9e9ull, 0x0ull);
    c->eip = 0xaa1660u; recomp_jump(c, 0x40265eu); return;  /* 00aa1660 JMP 0x40265e */
}
void fn_00aa1665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1665u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aa1665 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aa166bu, 5u, 0xff9622b3e9ull, 0x0ull);
    c->eip = 0xaa166bu; recomp_jump(c, 0x403923u); return;  /* 00aa166b JMP 0x403923 */
}
void fn_00aa1670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1670u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1670 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1673u, 5u, 0xff972ec5e9ull, 0x0ull);
    c->eip = 0xaa1673u; recomp_jump(c, 0x41453du); return;  /* 00aa1673 JMP 0x41453d */
}
void fn_00aa1678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1678u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa1678 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa167bu, 5u, 0xff9622a3e9ull, 0x0ull);
    c->eip = 0xaa167bu; recomp_jump(c, 0x403923u); return;  /* 00aa167b JMP 0x403923 */
}
void fn_00aa1680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1680u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aa1680 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aa1686u, 5u, 0xff962298e9ull, 0x0ull);
    c->eip = 0xaa1686u; recomp_jump(c, 0x403923u); return;  /* 00aa1686 JMP 0x403923 */
}
void fn_00aa168b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa168bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa168b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa1691u, 5u, 0xff96228de9ull, 0x0ull);
    c->eip = 0xaa1691u; recomp_jump(c, 0x403923u); return;  /* 00aa1691 JMP 0x403923 */
}
void fn_00aa1696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1696u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa1696 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa1699u, 5u, 0xff986f85e9ull, 0x0ull);
    c->eip = 0xaa1699u; recomp_jump(c, 0x428623u); return;  /* 00aa1699 JMP 0x428623 */
}
void fn_00aa16a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16a8u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aa16a8 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aa16aeu, 5u, 0xff962270e9ull, 0x0ull);
    c->eip = 0xaa16aeu; recomp_jump(c, 0x403923u); return;  /* 00aa16ae JMP 0x403923 */
}
void fn_00aa16b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16b3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa16b3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa16b6u, 5u, 0xff962268e9ull, 0x0ull);
    c->eip = 0xaa16b6u; recomp_jump(c, 0x403923u); return;  /* 00aa16b6 JMP 0x403923 */
}
void fn_00aa16bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16bbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa16bb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa16beu, 5u, 0xff972e7ae9ull, 0x0ull);
    c->eip = 0xaa16beu; recomp_jump(c, 0x41453du); return;  /* 00aa16be JMP 0x41453d */
}
void fn_00aa16c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16c3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa16c3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa16c6u, 5u, 0xff960f93e9ull, 0x0ull);
    c->eip = 0xaa16c6u; recomp_jump(c, 0x40265eu); return;  /* 00aa16c6 JMP 0x40265e */
}
void fn_00aa16cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16cbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa16cb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa16ceu, 5u, 0xff960f8be9ull, 0x0ull);
    c->eip = 0xaa16ceu; recomp_jump(c, 0x40265eu); return;  /* 00aa16ce JMP 0x40265e */
}
void fn_00aa16d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16d3u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa16d3 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa16d6u, 5u, 0xff972eebe9ull, 0x0ull);
    c->eip = 0xaa16d6u; recomp_jump(c, 0x4145c6u); return;  /* 00aa16d6 JMP 0x4145c6 */
}
void fn_00aa16db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16dbu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa16db MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa16deu, 5u, 0xff972e5ae9ull, 0x0ull);
    c->eip = 0xaa16deu; recomp_jump(c, 0x41453du); return;  /* 00aa16de JMP 0x41453d */
}
void fn_00aa16e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16e3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa16e3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa16e6u, 5u, 0xff983019e9ull, 0x0ull);
    c->eip = 0xaa16e6u; recomp_jump(c, 0x424704u); return;  /* 00aa16e6 JMP 0x424704 */
}
void fn_00aa16eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16ebu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa16eb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa16eeu, 5u, 0xff983011e9ull, 0x0ull);
    c->eip = 0xaa16eeu; recomp_jump(c, 0x424704u); return;  /* 00aa16ee JMP 0x424704 */
}
void fn_00aa16f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16f3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa16f3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa16f6u, 5u, 0xff960f63e9ull, 0x0ull);
    c->eip = 0xaa16f6u; recomp_jump(c, 0x40265eu); return;  /* 00aa16f6 JMP 0x40265e */
}
void fn_00aa16fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa16fbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa16fb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa16feu, 5u, 0xffbd0c47e9ull, 0x0ull);
    c->eip = 0xaa16feu; recomp_jump(c, 0x67234au); return;  /* 00aa16fe JMP 0x67234a */
}
void fn_00aa1703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1703u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa1703 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa1706u, 5u, 0xff962218e9ull, 0x0ull);
    c->eip = 0xaa1706u; recomp_jump(c, 0x403923u); return;  /* 00aa1706 JMP 0x403923 */
}
void fn_00aa170b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa170bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa170b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa170eu, 5u, 0xff972e2ae9ull, 0x0ull);
    c->eip = 0xaa170eu; recomp_jump(c, 0x41453du); return;  /* 00aa170e JMP 0x41453d */
}
void fn_00aa1713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1713u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa1713 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa1716u, 5u, 0xff972eabe9ull, 0x0ull);
    c->eip = 0xaa1716u; recomp_jump(c, 0x4145c6u); return;  /* 00aa1716 JMP 0x4145c6 */
}
void fn_00aa1728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1728u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1728 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa172bu, 5u, 0xff9621f3e9ull, 0x0ull);
    c->eip = 0xaa172bu; recomp_jump(c, 0x403923u); return;  /* 00aa172b JMP 0x403923 */
}
void fn_00aa173c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa173cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa173c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa173fu, 5u, 0xff960f1ae9ull, 0x0ull);
    c->eip = 0xaa173fu; recomp_jump(c, 0x40265eu); return;  /* 00aa173f JMP 0x40265e */
}
void fn_00aa1744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1744u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa1744 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa1747u, 5u, 0xff960f12e9ull, 0x0ull);
    c->eip = 0xaa1747u; recomp_jump(c, 0x40265eu); return;  /* 00aa1747 JMP 0x40265e */
}
void fn_00aa174c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa174cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa174c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa174fu, 5u, 0xff9621cfe9ull, 0x0ull);
    c->eip = 0xaa174fu; recomp_jump(c, 0x403923u); return;  /* 00aa174f JMP 0x403923 */
}
void fn_00aa1754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1754u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa1754 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1757u, 5u, 0xff9621c7e9ull, 0x0ull);
    c->eip = 0xaa1757u; recomp_jump(c, 0x403923u); return;  /* 00aa1757 JMP 0x403923 */
}
void fn_00aa175c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa175cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aa175c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa175fu, 5u, 0xff961c30e9ull, 0x0ull);
    c->eip = 0xaa175fu; recomp_jump(c, 0x403394u); return;  /* 00aa175f JMP 0x403394 */
}
void fn_00aa1764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1764u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa1764 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa1767u, 5u, 0xff9621b7e9ull, 0x0ull);
    c->eip = 0xaa1767u; recomp_jump(c, 0x403923u); return;  /* 00aa1767 JMP 0x403923 */
}
void fn_00aa176c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa176cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa176c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa176fu, 5u, 0xff960eeae9ull, 0x0ull);
    c->eip = 0xaa176fu; recomp_jump(c, 0x40265eu); return;  /* 00aa176f JMP 0x40265e */
}
void fn_00aa1774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1774u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa1774 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa1777u, 5u, 0xff9621a7e9ull, 0x0ull);
    c->eip = 0xaa1777u; recomp_jump(c, 0x403923u); return;  /* 00aa1777 JMP 0x403923 */
}
void fn_00aa177c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa177cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa177c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa177fu, 5u, 0xff96219fe9ull, 0x0ull);
    c->eip = 0xaa177fu; recomp_jump(c, 0x403923u); return;  /* 00aa177f JMP 0x403923 */
}
void fn_00aa1784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1784u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aa1784 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa1787u, 5u, 0xff961c08e9ull, 0x0ull);
    c->eip = 0xaa1787u; recomp_jump(c, 0x403394u); return;  /* 00aa1787 JMP 0x403394 */
}
void fn_00aa178c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa178cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa178c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa178fu, 5u, 0xff96218fe9ull, 0x0ull);
    c->eip = 0xaa178fu; recomp_jump(c, 0x403923u); return;  /* 00aa178f JMP 0x403923 */
}
void fn_00aa17a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa17a0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa17a0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa17a3u, 5u, 0xff961bece9ull, 0x0ull);
    c->eip = 0xaa17a3u; recomp_jump(c, 0x403394u); return;  /* 00aa17a3 JMP 0x403394 */
}
void fn_00aa17a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa17a8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa17a8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa17abu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa17ab AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa17aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa17ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa17b0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa17be; }  /* 00aa17b0 JE 0xaa17be */
    s3_instruction(c, 0x00aa17b6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa17b6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa17b9u, 5u, 0xff972e08e9ull, 0x0ull);
    c->eip = 0xaa17b9u; recomp_jump(c, 0x4145c6u); return;  /* 00aa17b9 JMP 0x4145c6 */
L_00aa17be: ;
    s3_instruction(c, 0x00aa17beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa17be RET */
}
void fn_00aa17bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa17bfu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aa17bf LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aa17c5u, 5u, 0xff962159e9ull, 0x0ull);
    c->eip = 0xaa17c5u; recomp_jump(c, 0x403923u); return;  /* 00aa17c5 JMP 0x403923 */
}
void fn_00aa17ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa17cau, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aa17ca LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aa17d0u, 5u, 0xff96214ee9ull, 0x0ull);
    c->eip = 0xaa17d0u; recomp_jump(c, 0x403923u); return;  /* 00aa17d0 JMP 0x403923 */
}
void fn_00aa17d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa17d5u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa17d5 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa17d8u, 5u, 0xff961bb7e9ull, 0x0ull);
    c->eip = 0xaa17d8u; recomp_jump(c, 0x403394u); return;  /* 00aa17d8 JMP 0x403394 */
}
void fn_00aa17dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa17ddu, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00aa17dd LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00aa17e3u, 5u, 0xff96213be9ull, 0x0ull);
    c->eip = 0xaa17e3u; recomp_jump(c, 0x403923u); return;  /* 00aa17e3 JMP 0x403923 */
}
void fn_00aa17e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa17e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa17e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa17ebu, 5u, 0xff960e3ee9ull, 0x0ull);
    c->eip = 0xaa17ebu; recomp_jump(c, 0x40262eu); return;  /* 00aa17eb JMP 0x40262e */
}
void fn_00aa17f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa17f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa17f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa17f3u, 5u, 0xff972d45e9ull, 0x0ull);
    c->eip = 0xaa17f3u; recomp_jump(c, 0x41453du); return;  /* 00aa17f3 JMP 0x41453d */
}
void fn_00aa17f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa17f8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa17f8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa17fbu, 5u, 0xff961b94e9ull, 0x0ull);
    c->eip = 0xaa17fbu; recomp_jump(c, 0x403394u); return;  /* 00aa17fb JMP 0x403394 */
}
void fn_00aa1800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1800u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa1800 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa1803u, 5u, 0xff96211be9ull, 0x0ull);
    c->eip = 0xaa1803u; recomp_jump(c, 0x403923u); return;  /* 00aa1803 JMP 0x403923 */
}
void fn_00aa1808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1808u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1808 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa180bu, 5u, 0xff960e4ee9ull, 0x0ull);
    c->eip = 0xaa180bu; recomp_jump(c, 0x40265eu); return;  /* 00aa180b JMP 0x40265e */
}
void fn_00aa1810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1810u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aa1810 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aa1813u, 5u, 0xff96210be9ull, 0x0ull);
    c->eip = 0xaa1813u; recomp_jump(c, 0x403923u); return;  /* 00aa1813 JMP 0x403923 */
}
void fn_00aa1818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1818u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa1818 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa181bu, 5u, 0xff962103e9ull, 0x0ull);
    c->eip = 0xaa181bu; recomp_jump(c, 0x403923u); return;  /* 00aa181b JMP 0x403923 */
}
void fn_00aa1820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1820u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00aa1820 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00aa1823u, 5u, 0xff961b6ce9ull, 0x0ull);
    c->eip = 0xaa1823u; recomp_jump(c, 0x403394u); return;  /* 00aa1823 JMP 0x403394 */
}
void fn_00aa1828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1828u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa1828 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa182bu, 5u, 0xff9620f3e9ull, 0x0ull);
    c->eip = 0xaa182bu; recomp_jump(c, 0x403923u); return;  /* 00aa182b JMP 0x403923 */
}
void fn_00aa1830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1830u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00aa1830 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00aa1833u, 5u, 0xff972d8ee9ull, 0x0ull);
    c->eip = 0xaa1833u; recomp_jump(c, 0x4145c6u); return;  /* 00aa1833 JMP 0x4145c6 */
}
void fn_00aa1838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1838u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00aa1838 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00aa183bu, 5u, 0xff961b54e9ull, 0x0ull);
    c->eip = 0xaa183bu; recomp_jump(c, 0x403394u); return;  /* 00aa183b JMP 0x403394 */
}
void fn_00aa1840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1840u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aa1840 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aa1846u, 5u, 0xff9620d8e9ull, 0x0ull);
    c->eip = 0xaa1846u; recomp_jump(c, 0x403923u); return;  /* 00aa1846 JMP 0x403923 */
}
void fn_00aa184b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa184bu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00aa184b MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00aa184eu, 5u, 0xff961b41e9ull, 0x0ull);
    c->eip = 0xaa184eu; recomp_jump(c, 0x403394u); return;  /* 00aa184e JMP 0x403394 */
}
void fn_00aa1853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1853u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aa1853 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aa1859u, 5u, 0xff9620c5e9ull, 0x0ull);
    c->eip = 0xaa1859u; recomp_jump(c, 0x403923u); return;  /* 00aa1859 JMP 0x403923 */
}
void fn_00aa185e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa185eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aa185e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aa1861u, 5u, 0xff9620bde9ull, 0x0ull);
    c->eip = 0xaa1861u; recomp_jump(c, 0x403923u); return;  /* 00aa1861 JMP 0x403923 */
}
void fn_00aa1866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1866u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aa1866 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aa186cu, 5u, 0xff9620b2e9ull, 0x0ull);
    c->eip = 0xaa186cu; recomp_jump(c, 0x403923u); return;  /* 00aa186c JMP 0x403923 */
}
void fn_00aa1871(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1871u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa1871 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa1874u, 5u, 0xff9620aae9ull, 0x0ull);
    c->eip = 0xaa1874u; recomp_jump(c, 0x403923u); return;  /* 00aa1874 JMP 0x403923 */
}
void fn_00aa1879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1879u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aa1879 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aa187cu, 5u, 0xff9620a2e9ull, 0x0ull);
    c->eip = 0xaa187cu; recomp_jump(c, 0x403923u); return;  /* 00aa187c JMP 0x403923 */
}
void fn_00aa1881(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1881u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00aa1881 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00aa1884u, 5u, 0xff972d3de9ull, 0x0ull);
    c->eip = 0xaa1884u; recomp_jump(c, 0x4145c6u); return;  /* 00aa1884 JMP 0x4145c6 */
}
void fn_00aa1889(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1889u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa1889 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa188cu, 5u, 0xff961b03e9ull, 0x0ull);
    c->eip = 0xaa188cu; recomp_jump(c, 0x403394u); return;  /* 00aa188c JMP 0x403394 */
}
void fn_00aa1891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1891u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00aa1891 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00aa1897u, 5u, 0xff962087e9ull, 0x0ull);
    c->eip = 0xaa1897u; recomp_jump(c, 0x403923u); return;  /* 00aa1897 JMP 0x403923 */
}
void fn_00aa189c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa189cu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00aa189c LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00aa189fu, 5u, 0xff972c99e9ull, 0x0ull);
    c->eip = 0xaa189fu; recomp_jump(c, 0x41453du); return;  /* 00aa189f JMP 0x41453d */
}
void fn_00aa18a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18a4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa18a4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa18a7u, 5u, 0xff961ae8e9ull, 0x0ull);
    c->eip = 0xaa18a7u; recomp_jump(c, 0x403394u); return;  /* 00aa18a7 JMP 0x403394 */
}
void fn_00aa18ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18acu, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00aa18ac LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00aa18b2u, 5u, 0xff96206ce9ull, 0x0ull);
    c->eip = 0xaa18b2u; recomp_jump(c, 0x403923u); return;  /* 00aa18b2 JMP 0x403923 */
}
void fn_00aa18b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18b7u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00aa18b7 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00aa18bau, 5u, 0xff972c7ee9ull, 0x0ull);
    c->eip = 0xaa18bau; recomp_jump(c, 0x41453du); return;  /* 00aa18ba JMP 0x41453d */
}
void fn_00aa18bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18bfu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa18bf MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa18c2u, 5u, 0xff961acde9ull, 0x0ull);
    c->eip = 0xaa18c2u; recomp_jump(c, 0x403394u); return;  /* 00aa18c2 JMP 0x403394 */
}
void fn_00aa18c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18c7u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aa18c7 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aa18cdu, 5u, 0xff962051e9ull, 0x0ull);
    c->eip = 0xaa18cdu; recomp_jump(c, 0x403923u); return;  /* 00aa18cd JMP 0x403923 */
}
void fn_00aa18d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18d2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aa18d2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa18d5u, 5u, 0xff961abae9ull, 0x0ull);
    c->eip = 0xaa18d5u; recomp_jump(c, 0x403394u); return;  /* 00aa18d5 JMP 0x403394 */
}
void fn_00aa18da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18dau, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aa18da LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aa18e0u, 5u, 0xff96203ee9ull, 0x0ull);
    c->eip = 0xaa18e0u; recomp_jump(c, 0x403923u); return;  /* 00aa18e0 JMP 0x403923 */
}
void fn_00aa18e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18e5u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00aa18e5 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00aa18e8u, 5u, 0xff972c50e9ull, 0x0ull);
    c->eip = 0xaa18e8u; recomp_jump(c, 0x41453du); return;  /* 00aa18e8 JMP 0x41453d */
}
void fn_00aa18ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18edu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aa18ed MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa18f0u, 5u, 0xff961a9fe9ull, 0x0ull);
    c->eip = 0xaa18f0u; recomp_jump(c, 0x403394u); return;  /* 00aa18f0 JMP 0x403394 */
}
void fn_00aa18f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa18f5u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00aa18f5 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00aa18fbu, 5u, 0xff962023e9ull, 0x0ull);
    c->eip = 0xaa18fbu; recomp_jump(c, 0x403923u); return;  /* 00aa18fb JMP 0x403923 */
}
void fn_00aa1900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1900u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00aa1900 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00aa1903u, 5u, 0xff972c35e9ull, 0x0ull);
    c->eip = 0xaa1903u; recomp_jump(c, 0x41453du); return;  /* 00aa1903 JMP 0x41453d */
}
void fn_00aa1908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1908u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aa1908 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa190bu, 5u, 0xff961a84e9ull, 0x0ull);
    c->eip = 0xaa190bu; recomp_jump(c, 0x403394u); return;  /* 00aa190b JMP 0x403394 */
}
void fn_00aa1910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1910u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00aa1910 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00aa1916u, 5u, 0xff962008e9ull, 0x0ull);
    c->eip = 0xaa1916u; recomp_jump(c, 0x403923u); return;  /* 00aa1916 JMP 0x403923 */
}
void fn_00aa191b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa191bu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aa191b MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa191eu, 5u, 0xff961a71e9ull, 0x0ull);
    c->eip = 0xaa191eu; recomp_jump(c, 0x403394u); return;  /* 00aa191e JMP 0x403394 */
}
void fn_00aa1923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1923u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00aa1923 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00aa1929u, 5u, 0xff961ff5e9ull, 0x0ull);
    c->eip = 0xaa1929u; recomp_jump(c, 0x403923u); return;  /* 00aa1929 JMP 0x403923 */
}
void fn_00aa1938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1938u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa1938 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa193bu, 5u, 0xff96499fe9ull, 0x0ull);
    c->eip = 0xaa193bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa193b JMP 0x4062df */
}
void fn_00aa1940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1940u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa1940 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1943u, 5u, 0xff964997e9ull, 0x0ull);
    c->eip = 0xaa1943u; recomp_jump(c, 0x4062dfu); return;  /* 00aa1943 JMP 0x4062df */
}
void fn_00aa1948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1948u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa1948 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa194bu, 5u, 0xff96498fe9ull, 0x0ull);
    c->eip = 0xaa194bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa194b JMP 0x4062df */
}
void fn_00aa1950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1950u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa1950 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa1953u, 5u, 0xff961fcbe9ull, 0x0ull);
    c->eip = 0xaa1953u; recomp_jump(c, 0x403923u); return;  /* 00aa1953 JMP 0x403923 */
}
void fn_00aa1958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1958u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa1958 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa195bu, 5u, 0xff961fc3e9ull, 0x0ull);
    c->eip = 0xaa195bu; recomp_jump(c, 0x403923u); return;  /* 00aa195b JMP 0x403923 */
}
void fn_00aa1960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1960u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa1960 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1963u, 5u, 0xff961a2ce9ull, 0x0ull);
    c->eip = 0xaa1963u; recomp_jump(c, 0x403394u); return;  /* 00aa1963 JMP 0x403394 */
}
void fn_00aa1968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1968u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa1968 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa196eu, 5u, 0xff961fb0e9ull, 0x0ull);
    c->eip = 0xaa196eu; recomp_jump(c, 0x403923u); return;  /* 00aa196e JMP 0x403923 */
}
void fn_00aa1973(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1973u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1973 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1976u, 5u, 0xff960cb3e9ull, 0x0ull);
    c->eip = 0xaa1976u; recomp_jump(c, 0x40262eu); return;  /* 00aa1976 JMP 0x40262e */
}
void fn_00aa197b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa197bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa197b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa197eu, 5u, 0xff972bbae9ull, 0x0ull);
    c->eip = 0xaa197eu; recomp_jump(c, 0x41453du); return;  /* 00aa197e JMP 0x41453d */
}
void fn_00aa1983(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1983u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa1983 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1986u, 5u, 0xff961a09e9ull, 0x0ull);
    c->eip = 0xaa1986u; recomp_jump(c, 0x403394u); return;  /* 00aa1986 JMP 0x403394 */
}
void fn_00aa198b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa198bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa198b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa198eu, 5u, 0xff961f90e9ull, 0x0ull);
    c->eip = 0xaa198eu; recomp_jump(c, 0x403923u); return;  /* 00aa198e JMP 0x403923 */
}
void fn_00aa1993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1993u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa1993 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1996u, 5u, 0xff9619f9e9ull, 0x0ull);
    c->eip = 0xaa1996u; recomp_jump(c, 0x403394u); return;  /* 00aa1996 JMP 0x403394 */
}
void fn_00aa199b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa199bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa199b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa199eu, 5u, 0xff961f80e9ull, 0x0ull);
    c->eip = 0xaa199eu; recomp_jump(c, 0x403923u); return;  /* 00aa199e JMP 0x403923 */
}
void fn_00aa19a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa19a3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa19a3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa19a6u, 5u, 0xff972c1be9ull, 0x0ull);
    c->eip = 0xaa19a6u; recomp_jump(c, 0x4145c6u); return;  /* 00aa19a6 JMP 0x4145c6 */
}
void fn_00aa19ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa19abu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa19ab LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa19aeu, 5u, 0xff961f70e9ull, 0x0ull);
    c->eip = 0xaa19aeu; recomp_jump(c, 0x403923u); return;  /* 00aa19ae JMP 0x403923 */
}
void fn_00aa19b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa19b3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa19b3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa19b6u, 5u, 0xff961f68e9ull, 0x0ull);
    c->eip = 0xaa19b6u; recomp_jump(c, 0x403923u); return;  /* 00aa19b6 JMP 0x403923 */
}
void fn_00aa19bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa19bbu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa19bb MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa19beu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa19be AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa19c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa19c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa19c3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa19d1; }  /* 00aa19c3 JE 0xaa19d1 */
    s3_instruction(c, 0x00aa19c9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa19c9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa19ccu, 5u, 0xff972bf5e9ull, 0x0ull);
    c->eip = 0xaa19ccu; recomp_jump(c, 0x4145c6u); return;  /* 00aa19cc JMP 0x4145c6 */
L_00aa19d1: ;
    s3_instruction(c, 0x00aa19d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa19d1 RET */
}
void fn_00aa19dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa19dcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa19dc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa19dfu, 5u, 0xff9b5830e9ull, 0x0ull);
    c->eip = 0xaa19dfu; recomp_jump(c, 0x457214u); return;  /* 00aa19df JMP 0x457214 */
}
void fn_00aa19e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa19e4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa19e4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa19eau, 5u, 0xff9a35a0e9ull, 0x0ull);
    c->eip = 0xaa19eau; recomp_jump(c, 0x444f8fu); return;  /* 00aa19ea JMP 0x444f8f */
}
void fn_00aa19fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa19fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa19fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa19ffu, 5u, 0xff9a358be9ull, 0x0ull);
    c->eip = 0xaa19ffu; recomp_jump(c, 0x444f8fu); return;  /* 00aa19ff JMP 0x444f8f */
}
void fn_00aa1a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a10u, 3u, 0x304d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x30u);  /* 00aa1a10 LEA ECX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x00aa1a13u, 5u, 0xff96197ce9ull, 0x0ull);
    c->eip = 0xaa1a13u; recomp_jump(c, 0x403394u); return;  /* 00aa1a13 JMP 0x403394 */
}
void fn_00aa1a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a18u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa1a18 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa1a1bu, 5u, 0xff961f03e9ull, 0x0ull);
    c->eip = 0xaa1a1bu; recomp_jump(c, 0x403923u); return;  /* 00aa1a1b JMP 0x403923 */
}
void fn_00aa1a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a20u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1a20 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1a23u, 5u, 0xff961efbe9ull, 0x0ull);
    c->eip = 0xaa1a23u; recomp_jump(c, 0x403923u); return;  /* 00aa1a23 JMP 0x403923 */
}
void fn_00aa1a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a28u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00aa1a28 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00aa1a2bu, 5u, 0xff961964e9ull, 0x0ull);
    c->eip = 0xaa1a2bu; recomp_jump(c, 0x403394u); return;  /* 00aa1a2b JMP 0x403394 */
}
void fn_00aa1a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a30u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa1a30 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa1a33u, 5u, 0xff9a26bae9ull, 0x0ull);
    c->eip = 0xaa1a33u; recomp_jump(c, 0x4440f2u); return;  /* 00aa1a33 JMP 0x4440f2 */
}
void fn_00aa1a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a38u, 3u, 0x384d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x38u));  /* 00aa1a38 MOV ECX,dword ptr [EBP + 0x38] */
    s3_instruction(c, 0x00aa1a3bu, 5u, 0xff961954e9ull, 0x0ull);
    c->eip = 0xaa1a3bu; recomp_jump(c, 0x403394u); return;  /* 00aa1a3b JMP 0x403394 */
}
void fn_00aa1a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a40u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa1a40 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa1a43u, 5u, 0xff961edbe9ull, 0x0ull);
    c->eip = 0xaa1a43u; recomp_jump(c, 0x403923u); return;  /* 00aa1a43 JMP 0x403923 */
}
void fn_00aa1a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a48u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa1a48 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa1a4bu, 5u, 0xff9a26a2e9ull, 0x0ull);
    c->eip = 0xaa1a4bu; recomp_jump(c, 0x4440f2u); return;  /* 00aa1a4b JMP 0x4440f2 */
}
void fn_00aa1a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a5cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa1a5c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa1a5fu, 5u, 0xff982ca0e9ull, 0x0ull);
    c->eip = 0xaa1a5fu; recomp_jump(c, 0x424704u); return;  /* 00aa1a5f JMP 0x424704 */
}
void fn_00aa1a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa1a70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa1a73u, 5u, 0xff96191ce9ull, 0x0ull);
    c->eip = 0xaa1a73u; recomp_jump(c, 0x403394u); return;  /* 00aa1a73 JMP 0x403394 */
}
void fn_00aa1a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a84u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa1a84 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa1a87u, 5u, 0xffbd08bee9ull, 0x0ull);
    c->eip = 0xaa1a87u; recomp_jump(c, 0x67234au); return;  /* 00aa1a87 JMP 0x67234a */
}
void fn_00aa1a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1a98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa1a98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa1a9bu, 5u, 0xffbd08aae9ull, 0x0ull);
    c->eip = 0xaa1a9bu; recomp_jump(c, 0x67234au); return;  /* 00aa1a9b JMP 0x67234a */
}
void fn_00aa1aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1aacu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa1aac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa1aafu, 5u, 0xff961e6fe9ull, 0x0ull);
    c->eip = 0xaa1aafu; recomp_jump(c, 0x403923u); return;  /* 00aa1aaf JMP 0x403923 */
}
void fn_00aa1ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ab4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1ab4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1ab7u, 5u, 0xff961e67e9ull, 0x0ull);
    c->eip = 0xaa1ab7u; recomp_jump(c, 0x403923u); return;  /* 00aa1ab7 JMP 0x403923 */
}
void fn_00aa1abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1abcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1abc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1abfu, 5u, 0xff972a79e9ull, 0x0ull);
    c->eip = 0xaa1abfu; recomp_jump(c, 0x41453du); return;  /* 00aa1abf JMP 0x41453d */
}
void fn_00aa1ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ad0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa1ad0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa1ad3u, 5u, 0xff972a65e9ull, 0x0ull);
    c->eip = 0xaa1ad3u; recomp_jump(c, 0x41453du); return;  /* 00aa1ad3 JMP 0x41453d */
}
void fn_00aa1ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ad8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa1ad8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa1adbu, 5u, 0xff972ae6e9ull, 0x0ull);
    c->eip = 0xaa1adbu; recomp_jump(c, 0x4145c6u); return;  /* 00aa1adb JMP 0x4145c6 */
}
void fn_00aa1ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ae0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa1ae0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa1ae3u, 5u, 0xff9869b0e9ull, 0x0ull);
    c->eip = 0xaa1ae3u; recomp_jump(c, 0x428498u); return;  /* 00aa1ae3 JMP 0x428498 */
}
void fn_00aa1ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ae8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1ae8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1aebu, 5u, 0xff986b33e9ull, 0x0ull);
    c->eip = 0xaa1aebu; recomp_jump(c, 0x428623u); return;  /* 00aa1aeb JMP 0x428623 */
}
void fn_00aa1af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1af0u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aa1af0 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aa1af6u, 5u, 0xff961e28e9ull, 0x0ull);
    c->eip = 0xaa1af6u; recomp_jump(c, 0x403923u); return;  /* 00aa1af6 JMP 0x403923 */
}
void fn_00aa1afb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1afbu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa1afb MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa1afeu, 5u, 0xff961891e9ull, 0x0ull);
    c->eip = 0xaa1afeu; recomp_jump(c, 0x403394u); return;  /* 00aa1afe JMP 0x403394 */
}
void fn_00aa1b03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b03u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1b03 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1b06u, 5u, 0xff972a5ee9ull, 0x0ull);
    c->eip = 0xaa1b06u; recomp_jump(c, 0x414569u); return;  /* 00aa1b06 JMP 0x414569 */
}
void fn_00aa1b0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b0bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1b0b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1b0eu, 5u, 0xff960b4be9ull, 0x0ull);
    c->eip = 0xaa1b0eu; recomp_jump(c, 0x40265eu); return;  /* 00aa1b0e JMP 0x40265e */
}
void fn_00aa1b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b13u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1b13 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1b16u, 5u, 0xff972a4ee9ull, 0x0ull);
    c->eip = 0xaa1b16u; recomp_jump(c, 0x414569u); return;  /* 00aa1b16 JMP 0x414569 */
}
void fn_00aa1b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b1bu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00aa1b1b LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00aa1b21u, 5u, 0xff961dfde9ull, 0x0ull);
    c->eip = 0xaa1b21u; recomp_jump(c, 0x403923u); return;  /* 00aa1b21 JMP 0x403923 */
}
void fn_00aa1b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b26u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aa1b26 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aa1b2cu, 5u, 0xff961df2e9ull, 0x0ull);
    c->eip = 0xaa1b2cu; recomp_jump(c, 0x403923u); return;  /* 00aa1b2c JMP 0x403923 */
}
void fn_00aa1b31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b31u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa1b31 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa1b34u, 5u, 0xff96185be9ull, 0x0ull);
    c->eip = 0xaa1b34u; recomp_jump(c, 0x403394u); return;  /* 00aa1b34 JMP 0x403394 */
}
void fn_00aa1b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b39u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00aa1b39 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00aa1b3fu, 5u, 0xff961ddfe9ull, 0x0ull);
    c->eip = 0xaa1b3fu; recomp_jump(c, 0x403923u); return;  /* 00aa1b3f JMP 0x403923 */
}
void fn_00aa1b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa1b44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa1b47u, 5u, 0xff972a1de9ull, 0x0ull);
    c->eip = 0xaa1b47u; recomp_jump(c, 0x414569u); return;  /* 00aa1b47 JMP 0x414569 */
}
void fn_00aa1b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b4cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1b4c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1b4fu, 5u, 0xff96478be9ull, 0x0ull);
    c->eip = 0xaa1b4fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa1b4f JMP 0x4062df */
}
void fn_00aa1b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b54u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa1b54 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa1b57u, 5u, 0xff964783e9ull, 0x0ull);
    c->eip = 0xaa1b57u; recomp_jump(c, 0x4062dfu); return;  /* 00aa1b57 JMP 0x4062df */
}
void fn_00aa1b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b5cu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00aa1b5c LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00aa1b62u, 5u, 0xff961dbce9ull, 0x0ull);
    c->eip = 0xaa1b62u; recomp_jump(c, 0x403923u); return;  /* 00aa1b62 JMP 0x403923 */
}
void fn_00aa1b67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b67u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00aa1b67 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00aa1b6du, 5u, 0xff961db1e9ull, 0x0ull);
    c->eip = 0xaa1b6du; recomp_jump(c, 0x403923u); return;  /* 00aa1b6d JMP 0x403923 */
}
void fn_00aa1b72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b72u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa1b72 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa1b75u, 5u, 0xff96181ae9ull, 0x0ull);
    c->eip = 0xaa1b75u; recomp_jump(c, 0x403394u); return;  /* 00aa1b75 JMP 0x403394 */
}
void fn_00aa1b7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b7au, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00aa1b7a LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00aa1b80u, 5u, 0xff961d9ee9ull, 0x0ull);
    c->eip = 0xaa1b80u; recomp_jump(c, 0x403923u); return;  /* 00aa1b80 JMP 0x403923 */
}
void fn_00aa1b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b85u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa1b85 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa1b88u, 5u, 0xff9729dce9ull, 0x0ull);
    c->eip = 0xaa1b88u; recomp_jump(c, 0x414569u); return;  /* 00aa1b88 JMP 0x414569 */
}
void fn_00aa1b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b8du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa1b8d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa1b90u, 5u, 0xff96474ae9ull, 0x0ull);
    c->eip = 0xaa1b90u; recomp_jump(c, 0x4062dfu); return;  /* 00aa1b90 JMP 0x4062df */
}
void fn_00aa1b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b95u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa1b95 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa1b98u, 5u, 0xff964742e9ull, 0x0ull);
    c->eip = 0xaa1b98u; recomp_jump(c, 0x4062dfu); return;  /* 00aa1b98 JMP 0x4062df */
}
void fn_00aa1b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1b9du, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa1b9d LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa1ba3u, 5u, 0xff961d7be9ull, 0x0ull);
    c->eip = 0xaa1ba3u; recomp_jump(c, 0x403923u); return;  /* 00aa1ba3 JMP 0x403923 */
}
void fn_00aa1ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ba8u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aa1ba8 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aa1baeu, 5u, 0xff961d70e9ull, 0x0ull);
    c->eip = 0xaa1baeu; recomp_jump(c, 0x403923u); return;  /* 00aa1bae JMP 0x403923 */
}
void fn_00aa1bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1bb3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa1bb3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa1bb6u, 5u, 0xff9617d9e9ull, 0x0ull);
    c->eip = 0xaa1bb6u; recomp_jump(c, 0x403394u); return;  /* 00aa1bb6 JMP 0x403394 */
}
void fn_00aa1bbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1bbbu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00aa1bbb LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00aa1bc1u, 5u, 0xff961d5de9ull, 0x0ull);
    c->eip = 0xaa1bc1u; recomp_jump(c, 0x403923u); return;  /* 00aa1bc1 JMP 0x403923 */
}
void fn_00aa1bc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1bc6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa1bc6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa1bc9u, 5u, 0xff960a60e9ull, 0x0ull);
    c->eip = 0xaa1bc9u; recomp_jump(c, 0x40262eu); return;  /* 00aa1bc9 JMP 0x40262e */
}
void fn_00aa1bce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1bceu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa1bce LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa1bd1u, 5u, 0xff964709e9ull, 0x0ull);
    c->eip = 0xaa1bd1u; recomp_jump(c, 0x4062dfu); return;  /* 00aa1bd1 JMP 0x4062df */
}
void fn_00aa1bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1bd6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa1bd6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1bd9u, 5u, 0xff9617b6e9ull, 0x0ull);
    c->eip = 0xaa1bd9u; recomp_jump(c, 0x403394u); return;  /* 00aa1bd9 JMP 0x403394 */
}
void fn_00aa1bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1bdeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa1bde LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1be1u, 5u, 0xff960a78e9ull, 0x0ull);
    c->eip = 0xaa1be1u; recomp_jump(c, 0x40265eu); return;  /* 00aa1be1 JMP 0x40265e */
}
void fn_00aa1be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1be6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1be6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1be9u, 5u, 0xff961d35e9ull, 0x0ull);
    c->eip = 0xaa1be9u; recomp_jump(c, 0x403923u); return;  /* 00aa1be9 JMP 0x403923 */
}
void fn_00aa1bee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1beeu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa1bee LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa1bf1u, 5u, 0xff961d2de9ull, 0x0ull);
    c->eip = 0xaa1bf1u; recomp_jump(c, 0x403923u); return;  /* 00aa1bf1 JMP 0x403923 */
}
void fn_00aa1bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1bf6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1bf6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1bf9u, 5u, 0xff961d25e9ull, 0x0ull);
    c->eip = 0xaa1bf9u; recomp_jump(c, 0x403923u); return;  /* 00aa1bf9 JMP 0x403923 */
}
void fn_00aa1bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1bfeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa1bfe MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa1c01u, 5u, 0xff960a28e9ull, 0x0ull);
    c->eip = 0xaa1c01u; recomp_jump(c, 0x40262eu); return;  /* 00aa1c01 JMP 0x40262e */
}
void fn_00aa1c06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c06u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1c06 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1c09u, 5u, 0xff961d15e9ull, 0x0ull);
    c->eip = 0xaa1c09u; recomp_jump(c, 0x403923u); return;  /* 00aa1c09 JMP 0x403923 */
}
void fn_00aa1c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c0eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa1c0e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa1c11u, 5u, 0xff961d0de9ull, 0x0ull);
    c->eip = 0xaa1c11u; recomp_jump(c, 0x403923u); return;  /* 00aa1c11 JMP 0x403923 */
}
void fn_00aa1c16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c16u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1c16 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1c19u, 5u, 0xff961d05e9ull, 0x0ull);
    c->eip = 0xaa1c19u; recomp_jump(c, 0x403923u); return;  /* 00aa1c19 JMP 0x403923 */
}
void fn_00aa1c1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c1eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1c1e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1c21u, 5u, 0xff961cfde9ull, 0x0ull);
    c->eip = 0xaa1c21u; recomp_jump(c, 0x403923u); return;  /* 00aa1c21 JMP 0x403923 */
}
void fn_00aa1c26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c26u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa1c26 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa1c29u, 5u, 0xff961cf5e9ull, 0x0ull);
    c->eip = 0xaa1c29u; recomp_jump(c, 0x403923u); return;  /* 00aa1c29 JMP 0x403923 */
}
void fn_00aa1c2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c2eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1c2e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1c31u, 5u, 0xff961cede9ull, 0x0ull);
    c->eip = 0xaa1c31u; recomp_jump(c, 0x403923u); return;  /* 00aa1c31 JMP 0x403923 */
}
void fn_00aa1c36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c36u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa1c36 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa1c39u, 5u, 0xff961756e9ull, 0x0ull);
    c->eip = 0xaa1c39u; recomp_jump(c, 0x403394u); return;  /* 00aa1c39 JMP 0x403394 */
}
void fn_00aa1c3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c3eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa1c3e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa1c41u, 5u, 0xff961cdde9ull, 0x0ull);
    c->eip = 0xaa1c41u; recomp_jump(c, 0x403923u); return;  /* 00aa1c41 JMP 0x403923 */
}
void fn_00aa1c46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c46u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1c46 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1c49u, 5u, 0xff961cd5e9ull, 0x0ull);
    c->eip = 0xaa1c49u; recomp_jump(c, 0x403923u); return;  /* 00aa1c49 JMP 0x403923 */
}
void fn_00aa1c4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c4eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1c4e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1c51u, 5u, 0xff961ccde9ull, 0x0ull);
    c->eip = 0xaa1c51u; recomp_jump(c, 0x403923u); return;  /* 00aa1c51 JMP 0x403923 */
}
void fn_00aa1c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c56u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1c56 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1c59u, 5u, 0xff961cc5e9ull, 0x0ull);
    c->eip = 0xaa1c59u; recomp_jump(c, 0x403923u); return;  /* 00aa1c59 JMP 0x403923 */
}
void fn_00aa1c5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c5eu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00aa1c5e LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00aa1c64u, 5u, 0xff961cbae9ull, 0x0ull);
    c->eip = 0xaa1c64u; recomp_jump(c, 0x403923u); return;  /* 00aa1c64 JMP 0x403923 */
}
void fn_00aa1c69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c69u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aa1c69 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aa1c6fu, 5u, 0xff961cafe9ull, 0x0ull);
    c->eip = 0xaa1c6fu; recomp_jump(c, 0x403923u); return;  /* 00aa1c6f JMP 0x403923 */
}
void fn_00aa1c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c74u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa1c74 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa1c7au, 5u, 0xff961ca4e9ull, 0x0ull);
    c->eip = 0xaa1c7au; recomp_jump(c, 0x403923u); return;  /* 00aa1c7a JMP 0x403923 */
}
void fn_00aa1c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c7fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa1c7f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa1c82u, 5u, 0xff961c9ce9ull, 0x0ull);
    c->eip = 0xaa1c82u; recomp_jump(c, 0x403923u); return;  /* 00aa1c82 JMP 0x403923 */
}
void fn_00aa1c87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c87u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1c87 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1c8au, 5u, 0xff961c94e9ull, 0x0ull);
    c->eip = 0xaa1c8au; recomp_jump(c, 0x403923u); return;  /* 00aa1c8a JMP 0x403923 */
}
void fn_00aa1c8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c8fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa1c8f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa1c92u, 5u, 0xff961c8ce9ull, 0x0ull);
    c->eip = 0xaa1c92u; recomp_jump(c, 0x403923u); return;  /* 00aa1c92 JMP 0x403923 */
}
void fn_00aa1c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1c97u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1c97 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1c9au, 5u, 0xff961c84e9ull, 0x0ull);
    c->eip = 0xaa1c9au; recomp_jump(c, 0x403923u); return;  /* 00aa1c9a JMP 0x403923 */
}
void fn_00aa1cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1cacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa1cac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa1cafu, 5u, 0xff9616e0e9ull, 0x0ull);
    c->eip = 0xaa1cafu; recomp_jump(c, 0x403394u); return;  /* 00aa1caf JMP 0x403394 */
}
void fn_00aa1cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1cc0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa1cc0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa1cc3u, 5u, 0xff98695be9ull, 0x0ull);
    c->eip = 0xaa1cc3u; recomp_jump(c, 0x428623u); return;  /* 00aa1cc3 JMP 0x428623 */
}
void fn_00aa1cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1cc8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa1cc8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa1ccbu, 5u, 0xff9a32bfe9ull, 0x0ull);
    c->eip = 0xaa1ccbu; recomp_jump(c, 0x444f8fu); return;  /* 00aa1ccb JMP 0x444f8f */
}
void fn_00aa1cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1cd0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa1cd0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa1cd3u, 5u, 0xff9728eee9ull, 0x0ull);
    c->eip = 0xaa1cd3u; recomp_jump(c, 0x4145c6u); return;  /* 00aa1cd3 JMP 0x4145c6 */
}
void fn_00aa1cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1cd8u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa1cd8 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa1cdbu, 5u, 0xff97285de9ull, 0x0ull);
    c->eip = 0xaa1cdbu; recomp_jump(c, 0x41453du); return;  /* 00aa1cdb JMP 0x41453d */
}
void fn_00aa1cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1cecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1cec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1cefu, 5u, 0xff982a10e9ull, 0x0ull);
    c->eip = 0xaa1cefu; recomp_jump(c, 0x424704u); return;  /* 00aa1cef JMP 0x424704 */
}
void fn_00aa1d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d00u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1d00 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1d03u, 5u, 0xff9829fce9ull, 0x0ull);
    c->eip = 0xaa1d03u; recomp_jump(c, 0x424704u); return;  /* 00aa1d03 JMP 0x424704 */
}
void fn_00aa1d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d14u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa1d14 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa1d17u, 5u, 0xff961678e9ull, 0x0ull);
    c->eip = 0xaa1d17u; recomp_jump(c, 0x403394u); return;  /* 00aa1d17 JMP 0x403394 */
}
void fn_00aa1d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d28u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa1d28 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa1d2bu, 5u, 0xff9829d4e9ull, 0x0ull);
    c->eip = 0xaa1d2bu; recomp_jump(c, 0x424704u); return;  /* 00aa1d2b JMP 0x424704 */
}
void fn_00aa1d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa1d3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa1d3fu, 5u, 0xff972882e9ull, 0x0ull);
    c->eip = 0xaa1d3fu; recomp_jump(c, 0x4145c6u); return;  /* 00aa1d3f JMP 0x4145c6 */
}
void fn_00aa1d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1d44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1d47u, 5u, 0xff960912e9ull, 0x0ull);
    c->eip = 0xaa1d47u; recomp_jump(c, 0x40265eu); return;  /* 00aa1d47 JMP 0x40265e */
}
void fn_00aa1d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d4cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1d4c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1d4fu, 5u, 0xff9608dae9ull, 0x0ull);
    c->eip = 0xaa1d4fu; recomp_jump(c, 0x40262eu); return;  /* 00aa1d4f JMP 0x40262e */
}
void fn_00aa1d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d54u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa1d54 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa1d57u, 5u, 0xff961638e9ull, 0x0ull);
    c->eip = 0xaa1d57u; recomp_jump(c, 0x403394u); return;  /* 00aa1d57 JMP 0x403394 */
}
void fn_00aa1d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d5cu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa1d5c MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1d5fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa1d5f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa1d62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa1d62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa1d64u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa1d72; }  /* 00aa1d64 JE 0xaa1d72 */
    s3_instruction(c, 0x00aa1d6au, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa1d6a LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa1d6du, 5u, 0xffbd05f2e9ull, 0x0ull);
    c->eip = 0xaa1d6du; recomp_jump(c, 0x672364u); return;  /* 00aa1d6d JMP 0x672364 */
L_00aa1d72: ;
    s3_instruction(c, 0x00aa1d72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa1d72 RET */
}
void fn_00aa1d73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d73u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aa1d73 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aa1d76u, 5u, 0xffbd05e9e9ull, 0x0ull);
    c->eip = 0xaa1d76u; recomp_jump(c, 0x672364u); return;  /* 00aa1d76 JMP 0x672364 */
}
void fn_00aa1d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d7bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa1d7b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa1d7eu, 5u, 0xff9608dbe9ull, 0x0ull);
    c->eip = 0xaa1d7eu; recomp_jump(c, 0x40265eu); return;  /* 00aa1d7e JMP 0x40265e */
}
void fn_00aa1d83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d83u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aa1d83 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aa1d89u, 5u, 0xff961b95e9ull, 0x0ull);
    c->eip = 0xaa1d89u; recomp_jump(c, 0x403923u); return;  /* 00aa1d89 JMP 0x403923 */
}
void fn_00aa1d8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d8eu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aa1d8e LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aa1d94u, 5u, 0xff961b8ae9ull, 0x0ull);
    c->eip = 0xaa1d94u; recomp_jump(c, 0x403923u); return;  /* 00aa1d94 JMP 0x403923 */
}
void fn_00aa1d99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1d99u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa1d99 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa1d9cu, 5u, 0xff9615f3e9ull, 0x0ull);
    c->eip = 0xaa1d9cu; recomp_jump(c, 0x403394u); return;  /* 00aa1d9c JMP 0x403394 */
}
void fn_00aa1da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1da1u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aa1da1 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aa1da7u, 5u, 0xff961b77e9ull, 0x0ull);
    c->eip = 0xaa1da7u; recomp_jump(c, 0x403923u); return;  /* 00aa1da7 JMP 0x403923 */
}
void fn_00aa1dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1dacu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aa1dac LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aa1db2u, 5u, 0xff961b6ce9ull, 0x0ull);
    c->eip = 0xaa1db2u; recomp_jump(c, 0x403923u); return;  /* 00aa1db2 JMP 0x403923 */
}
void fn_00aa1db7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1db7u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aa1db7 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aa1dbdu, 5u, 0xff961b61e9ull, 0x0ull);
    c->eip = 0xaa1dbdu; recomp_jump(c, 0x403923u); return;  /* 00aa1dbd JMP 0x403923 */
}
void fn_00aa1dc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1dc2u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa1dc2 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa1dc5u, 5u, 0xff972773e9ull, 0x0ull);
    c->eip = 0xaa1dc5u; recomp_jump(c, 0x41453du); return;  /* 00aa1dc5 JMP 0x41453d */
}
void fn_00aa1dca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1dcau, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa1dca LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa1dd0u, 5u, 0xff961b4ee9ull, 0x0ull);
    c->eip = 0xaa1dd0u; recomp_jump(c, 0x403923u); return;  /* 00aa1dd0 JMP 0x403923 */
}
void fn_00aa1dd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1dd5u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aa1dd5 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aa1ddbu, 5u, 0xff961b43e9ull, 0x0ull);
    c->eip = 0xaa1ddbu; recomp_jump(c, 0x403923u); return;  /* 00aa1ddb JMP 0x403923 */
}
void fn_00aa1de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1de0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa1de0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa1de3u, 5u, 0xff972755e9ull, 0x0ull);
    c->eip = 0xaa1de3u; recomp_jump(c, 0x41453du); return;  /* 00aa1de3 JMP 0x41453d */
}
void fn_00aa1de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1de8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa1de8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa1debu, 5u, 0xff97274de9ull, 0x0ull);
    c->eip = 0xaa1debu; recomp_jump(c, 0x41453du); return;  /* 00aa1deb JMP 0x41453d */
}
void fn_00aa1df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1df0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa1df0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa1df3u, 5u, 0xff972745e9ull, 0x0ull);
    c->eip = 0xaa1df3u; recomp_jump(c, 0x41453du); return;  /* 00aa1df3 JMP 0x41453d */
}
void fn_00aa1e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1e04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1e07u, 5u, 0xff9727bae9ull, 0x0ull);
    c->eip = 0xaa1e07u; recomp_jump(c, 0x4145c6u); return;  /* 00aa1e07 JMP 0x4145c6 */
}
void fn_00aa1e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e0cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aa1e0c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aa1e0fu, 5u, 0xff961b0fe9ull, 0x0ull);
    c->eip = 0xaa1e0fu; recomp_jump(c, 0x403923u); return;  /* 00aa1e0f JMP 0x403923 */
}
void fn_00aa1e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e14u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa1e14 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa1e17u, 5u, 0xff961b07e9ull, 0x0ull);
    c->eip = 0xaa1e17u; recomp_jump(c, 0x403923u); return;  /* 00aa1e17 JMP 0x403923 */
}
void fn_00aa1e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e1cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa1e1c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa1e1fu, 5u, 0xff961affe9ull, 0x0ull);
    c->eip = 0xaa1e1fu; recomp_jump(c, 0x403923u); return;  /* 00aa1e1f JMP 0x403923 */
}
void fn_00aa1e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e24u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa1e24 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa1e27u, 5u, 0xff961af7e9ull, 0x0ull);
    c->eip = 0xaa1e27u; recomp_jump(c, 0x403923u); return;  /* 00aa1e27 JMP 0x403923 */
}
void fn_00aa1e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e2cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa1e2c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa1e2fu, 5u, 0xff972735e9ull, 0x0ull);
    c->eip = 0xaa1e2fu; recomp_jump(c, 0x414569u); return;  /* 00aa1e2f JMP 0x414569 */
}
void fn_00aa1e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e34u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa1e34 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa1e37u, 5u, 0xff97272de9ull, 0x0ull);
    c->eip = 0xaa1e37u; recomp_jump(c, 0x414569u); return;  /* 00aa1e37 JMP 0x414569 */
}
void fn_00aa1e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa1e48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa1e4bu, 5u, 0xff972776e9ull, 0x0ull);
    c->eip = 0xaa1e4bu; recomp_jump(c, 0x4145c6u); return;  /* 00aa1e4b JMP 0x4145c6 */
}
void fn_00aa1e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1e50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1e53u, 5u, 0xff97276ee9ull, 0x0ull);
    c->eip = 0xaa1e53u; recomp_jump(c, 0x4145c6u); return;  /* 00aa1e53 JMP 0x4145c6 */
}
void fn_00aa1e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e58u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1e58 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1e5bu, 5u, 0xff961ac3e9ull, 0x0ull);
    c->eip = 0xaa1e5bu; recomp_jump(c, 0x403923u); return;  /* 00aa1e5b JMP 0x403923 */
}
void fn_00aa1e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e60u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1e60 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1e63u, 5u, 0xff961abbe9ull, 0x0ull);
    c->eip = 0xaa1e63u; recomp_jump(c, 0x403923u); return;  /* 00aa1e63 JMP 0x403923 */
}
void fn_00aa1e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa1e68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa1e6bu, 5u, 0xff9726cde9ull, 0x0ull);
    c->eip = 0xaa1e6bu; recomp_jump(c, 0x41453du); return;  /* 00aa1e6b JMP 0x41453d */
}
void fn_00aa1e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e70u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1e70 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1e73u, 5u, 0xff961aabe9ull, 0x0ull);
    c->eip = 0xaa1e73u; recomp_jump(c, 0x403923u); return;  /* 00aa1e73 JMP 0x403923 */
}
void fn_00aa1e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e78u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1e78 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1e7bu, 5u, 0xff961aa3e9ull, 0x0ull);
    c->eip = 0xaa1e7bu; recomp_jump(c, 0x403923u); return;  /* 00aa1e7b JMP 0x403923 */
}
void fn_00aa1e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e80u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa1e80 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa1e83u, 5u, 0xff9726b5e9ull, 0x0ull);
    c->eip = 0xaa1e83u; recomp_jump(c, 0x41453du); return;  /* 00aa1e83 JMP 0x41453d */
}
void fn_00aa1e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e88u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1e88 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1e8bu, 5u, 0xff961a93e9ull, 0x0ull);
    c->eip = 0xaa1e8bu; recomp_jump(c, 0x403923u); return;  /* 00aa1e8b JMP 0x403923 */
}
void fn_00aa1e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1e90u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1e90 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1e93u, 5u, 0xff961a8be9ull, 0x0ull);
    c->eip = 0xaa1e93u; recomp_jump(c, 0x403923u); return;  /* 00aa1e93 JMP 0x403923 */
}
void fn_00aa1ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ea4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1ea4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1ea7u, 5u, 0xff961a77e9ull, 0x0ull);
    c->eip = 0xaa1ea7u; recomp_jump(c, 0x403923u); return;  /* 00aa1ea7 JMP 0x403923 */
}
void fn_00aa1eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1eacu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1eac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1eafu, 5u, 0xff961a6fe9ull, 0x0ull);
    c->eip = 0xaa1eafu; recomp_jump(c, 0x403923u); return;  /* 00aa1eaf JMP 0x403923 */
}
void fn_00aa1ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ec0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1ec0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1ec3u, 5u, 0xff961a5be9ull, 0x0ull);
    c->eip = 0xaa1ec3u; recomp_jump(c, 0x403923u); return;  /* 00aa1ec3 JMP 0x403923 */
}
void fn_00aa1ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ec8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1ec8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1ecbu, 5u, 0xff961a53e9ull, 0x0ull);
    c->eip = 0xaa1ecbu; recomp_jump(c, 0x403923u); return;  /* 00aa1ecb JMP 0x403923 */
}
void fn_00aa1ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ed0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1ed0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1ed3u, 5u, 0xff961a4be9ull, 0x0ull);
    c->eip = 0xaa1ed3u; recomp_jump(c, 0x403923u); return;  /* 00aa1ed3 JMP 0x403923 */
}
void fn_00aa1ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ed8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1ed8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1edbu, 5u, 0xff961a43e9ull, 0x0ull);
    c->eip = 0xaa1edbu; recomp_jump(c, 0x403923u); return;  /* 00aa1edb JMP 0x403923 */
}
void fn_00aa1ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ee0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa1ee0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa1ee3u, 5u, 0xff961a3be9ull, 0x0ull);
    c->eip = 0xaa1ee3u; recomp_jump(c, 0x403923u); return;  /* 00aa1ee3 JMP 0x403923 */
}
void fn_00aa1ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ee8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1ee8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1eebu, 5u, 0xff961a33e9ull, 0x0ull);
    c->eip = 0xaa1eebu; recomp_jump(c, 0x403923u); return;  /* 00aa1eeb JMP 0x403923 */
}
void fn_00aa1efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1efcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1efc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1effu, 5u, 0xff96075ae9ull, 0x0ull);
    c->eip = 0xaa1effu; recomp_jump(c, 0x40265eu); return;  /* 00aa1eff JMP 0x40265e */
}
void fn_00aa1f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1f04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1f07u, 5u, 0xff961488e9ull, 0x0ull);
    c->eip = 0xaa1f07u; recomp_jump(c, 0x403394u); return;  /* 00aa1f07 JMP 0x403394 */
}
void fn_00aa1f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f0cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa1f0c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa1f0fu, 5u, 0xff961a0fe9ull, 0x0ull);
    c->eip = 0xaa1f0fu; recomp_jump(c, 0x403923u); return;  /* 00aa1f0f JMP 0x403923 */
}
void fn_00aa1f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f14u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa1f14 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa1f17u, 5u, 0xff961a07e9ull, 0x0ull);
    c->eip = 0xaa1f17u; recomp_jump(c, 0x403923u); return;  /* 00aa1f17 JMP 0x403923 */
}
void fn_00aa1f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f1cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa1f1c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1f1fu, 5u, 0xff961470e9ull, 0x0ull);
    c->eip = 0xaa1f1fu; recomp_jump(c, 0x403394u); return;  /* 00aa1f1f JMP 0x403394 */
}
void fn_00aa1f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f24u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa1f24 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa1f2au, 5u, 0xff9619f4e9ull, 0x0ull);
    c->eip = 0xaa1f2au; recomp_jump(c, 0x403923u); return;  /* 00aa1f2a JMP 0x403923 */
}
void fn_00aa1f2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f2fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa1f2f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa1f32u, 5u, 0xff9606f7e9ull, 0x0ull);
    c->eip = 0xaa1f32u; recomp_jump(c, 0x40262eu); return;  /* 00aa1f32 JMP 0x40262e */
}
void fn_00aa1f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f37u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa1f37 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1f3au, 5u, 0xff961455e9ull, 0x0ull);
    c->eip = 0xaa1f3au; recomp_jump(c, 0x403394u); return;  /* 00aa1f3a JMP 0x403394 */
}
void fn_00aa1f3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f3fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa1f3f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa1f42u, 5u, 0xff9619dce9ull, 0x0ull);
    c->eip = 0xaa1f42u; recomp_jump(c, 0x403923u); return;  /* 00aa1f42 JMP 0x403923 */
}
void fn_00aa1f47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f47u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa1f47 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa1f4au, 5u, 0xff9606dfe9ull, 0x0ull);
    c->eip = 0xaa1f4au; recomp_jump(c, 0x40262eu); return;  /* 00aa1f4a JMP 0x40262e */
}
void fn_00aa1f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f4fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00aa1f4f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa1f52u, 5u, 0xff96143de9ull, 0x0ull);
    c->eip = 0xaa1f52u; recomp_jump(c, 0x403394u); return;  /* 00aa1f52 JMP 0x403394 */
}
void fn_00aa1f57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f57u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aa1f57 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aa1f5au, 5u, 0xff9619c4e9ull, 0x0ull);
    c->eip = 0xaa1f5au; recomp_jump(c, 0x403923u); return;  /* 00aa1f5a JMP 0x403923 */
}
void fn_00aa1f5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f5fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa1f5f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa1f62u, 5u, 0xff9606c7e9ull, 0x0ull);
    c->eip = 0xaa1f62u; recomp_jump(c, 0x40262eu); return;  /* 00aa1f62 JMP 0x40262e */
}
void fn_00aa1f67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f67u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa1f67 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa1f6au, 5u, 0xffa0fffbe9ull, 0x0ull);
    c->eip = 0xaa1f6au; recomp_jump(c, 0x4b1f6au); return;  /* 00aa1f6a JMP 0x4b1f6a */
}
void fn_00aa1f6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f6fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00aa1f6f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa1f72u, 5u, 0xff96141de9ull, 0x0ull);
    c->eip = 0xaa1f72u; recomp_jump(c, 0x403394u); return;  /* 00aa1f72 JMP 0x403394 */
}
void fn_00aa1f77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f77u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aa1f77 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aa1f7du, 5u, 0xff9619a1e9ull, 0x0ull);
    c->eip = 0xaa1f7du; recomp_jump(c, 0x403923u); return;  /* 00aa1f7d JMP 0x403923 */
}
void fn_00aa1f82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f82u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa1f82 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa1f85u, 5u, 0xff960697e9ull, 0x0ull);
    c->eip = 0xaa1f85u; recomp_jump(c, 0x402621u); return;  /* 00aa1f85 JMP 0x402621 */
}
void fn_00aa1f8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f8au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa1f8a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa1f8du, 5u, 0xff9725d7e9ull, 0x0ull);
    c->eip = 0xaa1f8du; recomp_jump(c, 0x414569u); return;  /* 00aa1f8d JMP 0x414569 */
}
void fn_00aa1f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1f9cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1f9c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1f9fu, 5u, 0xff96197fe9ull, 0x0ull);
    c->eip = 0xaa1f9fu; recomp_jump(c, 0x403923u); return;  /* 00aa1f9f JMP 0x403923 */
}
void fn_00aa1fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1fa4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1fa4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1fa7u, 5u, 0xff961977e9ull, 0x0ull);
    c->eip = 0xaa1fa7u; recomp_jump(c, 0x403923u); return;  /* 00aa1fa7 JMP 0x403923 */
}
void fn_00aa1fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1fb8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1fb8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1fbbu, 5u, 0xff961963e9ull, 0x0ull);
    c->eip = 0xaa1fbbu; recomp_jump(c, 0x403923u); return;  /* 00aa1fbb JMP 0x403923 */
}
void fn_00aa1fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1fc0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa1fc0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa1fc3u, 5u, 0xff96195be9ull, 0x0ull);
    c->eip = 0xaa1fc3u; recomp_jump(c, 0x403923u); return;  /* 00aa1fc3 JMP 0x403923 */
}
void fn_00aa1fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1fc8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa1fc8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa1fcbu, 5u, 0xff961953e9ull, 0x0ull);
    c->eip = 0xaa1fcbu; recomp_jump(c, 0x403923u); return;  /* 00aa1fcb JMP 0x403923 */
}
void fn_00aa1fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1fd0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1fd0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1fd3u, 5u, 0xff96194be9ull, 0x0ull);
    c->eip = 0xaa1fd3u; recomp_jump(c, 0x403923u); return;  /* 00aa1fd3 JMP 0x403923 */
}
void fn_00aa1fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1fe4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1fe4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1fe7u, 5u, 0xff961937e9ull, 0x0ull);
    c->eip = 0xaa1fe7u; recomp_jump(c, 0x403923u); return;  /* 00aa1fe7 JMP 0x403923 */
}
void fn_00aa1fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1fecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa1fec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa1fefu, 5u, 0xff96192fe9ull, 0x0ull);
    c->eip = 0xaa1fefu; recomp_jump(c, 0x403923u); return;  /* 00aa1fef JMP 0x403923 */
}
void fn_00aa1ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ff4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa1ff4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa1ff7u, 5u, 0xff961927e9ull, 0x0ull);
    c->eip = 0xaa1ff7u; recomp_jump(c, 0x403923u); return;  /* 00aa1ff7 JMP 0x403923 */
}
void fn_00aa1ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa1ffcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa1ffc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa1fffu, 5u, 0xff96191fe9ull, 0x0ull);
    c->eip = 0xaa1fffu; recomp_jump(c, 0x403923u); return;  /* 00aa1fff JMP 0x403923 */
}
void fn_00aa2004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2004u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa2004 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa2007u, 5u, 0xff961917e9ull, 0x0ull);
    c->eip = 0xaa2007u; recomp_jump(c, 0x403923u); return;  /* 00aa2007 JMP 0x403923 */
}
void fn_00aa200c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa200cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa200c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa200fu, 5u, 0xff96190fe9ull, 0x0ull);
    c->eip = 0xaa200fu; recomp_jump(c, 0x403923u); return;  /* 00aa200f JMP 0x403923 */
}
void fn_00aa2014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2014u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa2014 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa2017u, 5u, 0xff961907e9ull, 0x0ull);
    c->eip = 0xaa2017u; recomp_jump(c, 0x403923u); return;  /* 00aa2017 JMP 0x403923 */
}
void fn_00aa2028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2028u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2028 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa202bu, 5u, 0xff96062ee9ull, 0x0ull);
    c->eip = 0xaa202bu; recomp_jump(c, 0x40265eu); return;  /* 00aa202b JMP 0x40265e */
}
void fn_00aa2030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2030u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa2030 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2033u, 5u, 0xff96135ce9ull, 0x0ull);
    c->eip = 0xaa2033u; recomp_jump(c, 0x403394u); return;  /* 00aa2033 JMP 0x403394 */
}
void fn_00aa2038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2038u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa2038 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa203bu, 5u, 0xff961354e9ull, 0x0ull);
    c->eip = 0xaa203bu; recomp_jump(c, 0x403394u); return;  /* 00aa203b JMP 0x403394 */
}
void fn_00aa2040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2040u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aa2040 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa2043u, 5u, 0xff97257ee9ull, 0x0ull);
    c->eip = 0xaa2043u; recomp_jump(c, 0x4145c6u); return;  /* 00aa2043 JMP 0x4145c6 */
}
void fn_00aa2048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2048u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa2048 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa204bu, 5u, 0xff9724ede9ull, 0x0ull);
    c->eip = 0xaa204bu; recomp_jump(c, 0x41453du); return;  /* 00aa204b JMP 0x41453d */
}
void fn_00aa2050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2050u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa2050 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa2053u, 5u, 0xff960606e9ull, 0x0ull);
    c->eip = 0xaa2053u; recomp_jump(c, 0x40265eu); return;  /* 00aa2053 JMP 0x40265e */
}
void fn_00aa2064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2064u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2064 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2067u, 5u, 0xff97255ae9ull, 0x0ull);
    c->eip = 0xaa2067u; recomp_jump(c, 0x4145c6u); return;  /* 00aa2067 JMP 0x4145c6 */
}
void fn_00aa206c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa206cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa206c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa206fu, 5u, 0xff9724c9e9ull, 0x0ull);
    c->eip = 0xaa206fu; recomp_jump(c, 0x41453du); return;  /* 00aa206f JMP 0x41453d */
}
void fn_00aa2074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2074u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa2074 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2077u, 5u, 0xff97254ae9ull, 0x0ull);
    c->eip = 0xaa2077u; recomp_jump(c, 0x4145c6u); return;  /* 00aa2077 JMP 0x4145c6 */
}
void fn_00aa207c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa207cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa207c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa207fu, 5u, 0xff9724b9e9ull, 0x0ull);
    c->eip = 0xaa207fu; recomp_jump(c, 0x41453du); return;  /* 00aa207f JMP 0x41453d */
}
void fn_00aa2084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2084u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa2084 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa2087u, 5u, 0xff982678e9ull, 0x0ull);
    c->eip = 0xaa2087u; recomp_jump(c, 0x424704u); return;  /* 00aa2087 JMP 0x424704 */
}
void fn_00aa2098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2098u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa2098 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa209bu, 5u, 0xff972526e9ull, 0x0ull);
    c->eip = 0xaa209bu; recomp_jump(c, 0x4145c6u); return;  /* 00aa209b JMP 0x4145c6 */
}
void fn_00aa20a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20a0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa20a0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa20a3u, 5u, 0xff972495e9ull, 0x0ull);
    c->eip = 0xaa20a3u; recomp_jump(c, 0x41453du); return;  /* 00aa20a3 JMP 0x41453d */
}
void fn_00aa20a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20a8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa20a8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa20abu, 5u, 0xff972516e9ull, 0x0ull);
    c->eip = 0xaa20abu; recomp_jump(c, 0x4145c6u); return;  /* 00aa20ab JMP 0x4145c6 */
}
void fn_00aa20b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aa20b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa20b3u, 5u, 0xff972485e9ull, 0x0ull);
    c->eip = 0xaa20b3u; recomp_jump(c, 0x41453du); return;  /* 00aa20b3 JMP 0x41453d */
}
void fn_00aa20c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa20c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa20c7u, 5u, 0xff964213e9ull, 0x0ull);
    c->eip = 0xaa20c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aa20c7 JMP 0x4062df */
}
void fn_00aa20cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20ccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa20cc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa20cfu, 5u, 0xffbd02a6e9ull, 0x0ull);
    c->eip = 0xaa20cfu; recomp_jump(c, 0x67237au); return;  /* 00aa20cf JMP 0x67237a */
}
void fn_00aa20d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20d4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa20d4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa20d7u, 5u, 0xffbd029ee9ull, 0x0ull);
    c->eip = 0xaa20d7u; recomp_jump(c, 0x67237au); return;  /* 00aa20d7 JMP 0x67237a */
}
void fn_00aa20dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20dcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa20dc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa20dfu, 5u, 0xffbd02ace9ull, 0x0ull);
    c->eip = 0xaa20dfu; recomp_jump(c, 0x672390u); return;  /* 00aa20df JMP 0x672390 */
}
void fn_00aa20e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa20e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa20e7u, 5u, 0xffa5ec6be9ull, 0x0ull);
    c->eip = 0xaa20e7u; recomp_jump(c, 0x500d57u); return;  /* 00aa20e7 JMP 0x500d57 */
}
void fn_00aa20ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa20ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa20efu, 5u, 0xff9641ebe9ull, 0x0ull);
    c->eip = 0xaa20efu; recomp_jump(c, 0x4062dfu); return;  /* 00aa20ef JMP 0x4062df */
}
void fn_00aa20f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa20f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa20f7u, 5u, 0xff9641e3e9ull, 0x0ull);
    c->eip = 0xaa20f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aa20f7 JMP 0x4062df */
}
void fn_00aa20fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa20fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa20fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa20ffu, 5u, 0xff9641dbe9ull, 0x0ull);
    c->eip = 0xaa20ffu; recomp_jump(c, 0x4062dfu); return;  /* 00aa20ff JMP 0x4062df */
}
void fn_00aa2104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2104u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa2104 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa2107u, 5u, 0xff9641d3e9ull, 0x0ull);
    c->eip = 0xaa2107u; recomp_jump(c, 0x4062dfu); return;  /* 00aa2107 JMP 0x4062df */
}
void fn_00aa210c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa210cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa210c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa210fu, 5u, 0xff972429e9ull, 0x0ull);
    c->eip = 0xaa210fu; recomp_jump(c, 0x41453du); return;  /* 00aa210f JMP 0x41453d */
}
void fn_00aa2114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2114u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aa2114 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa2117u, 5u, 0xff9724aae9ull, 0x0ull);
    c->eip = 0xaa2117u; recomp_jump(c, 0x4145c6u); return;  /* 00aa2117 JMP 0x4145c6 */
}
void fn_00aa2128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2128u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa2128 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa212bu, 5u, 0xff964341e9ull, 0x0ull);
    c->eip = 0xaa212bu; recomp_jump(c, 0x406471u); return;  /* 00aa212b JMP 0x406471 */
}
void fn_00aa213c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa213cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa213c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa213fu, 5u, 0xff9617dfe9ull, 0x0ull);
    c->eip = 0xaa213fu; recomp_jump(c, 0x403923u); return;  /* 00aa213f JMP 0x403923 */
}
void fn_00aa2144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2144u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa2144 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa2147u, 5u, 0xff9617d7e9ull, 0x0ull);
    c->eip = 0xaa2147u; recomp_jump(c, 0x403923u); return;  /* 00aa2147 JMP 0x403923 */
}
void fn_00aa214c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa214cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa214c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa214fu, 5u, 0xff9723e9e9ull, 0x0ull);
    c->eip = 0xaa214fu; recomp_jump(c, 0x41453du); return;  /* 00aa214f JMP 0x41453d */
}
void fn_00aa2154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2154u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa2154 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2157u, 5u, 0xff97246ae9ull, 0x0ull);
    c->eip = 0xaa2157u; recomp_jump(c, 0x4145c6u); return;  /* 00aa2157 JMP 0x4145c6 */
}
void fn_00aa215c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa215cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa215c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa215fu, 5u, 0xff9617bfe9ull, 0x0ull);
    c->eip = 0xaa215fu; recomp_jump(c, 0x403923u); return;  /* 00aa215f JMP 0x403923 */
}
void fn_00aa2164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2164u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2164 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2167u, 5u, 0xff9617b7e9ull, 0x0ull);
    c->eip = 0xaa2167u; recomp_jump(c, 0x403923u); return;  /* 00aa2167 JMP 0x403923 */
}
void fn_00aa216c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa216cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa216c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa216fu, 5u, 0xff9723c9e9ull, 0x0ull);
    c->eip = 0xaa216fu; recomp_jump(c, 0x41453du); return;  /* 00aa216f JMP 0x41453d */
}
void fn_00aa2174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2174u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa2174 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2177u, 5u, 0xff97244ae9ull, 0x0ull);
    c->eip = 0xaa2177u; recomp_jump(c, 0x4145c6u); return;  /* 00aa2177 JMP 0x4145c6 */
}
void fn_00aa217c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa217cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa217c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa217fu, 5u, 0xff96179fe9ull, 0x0ull);
    c->eip = 0xaa217fu; recomp_jump(c, 0x403923u); return;  /* 00aa217f JMP 0x403923 */
}
void fn_00aa2184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2184u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2184 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2187u, 5u, 0xff961797e9ull, 0x0ull);
    c->eip = 0xaa2187u; recomp_jump(c, 0x403923u); return;  /* 00aa2187 JMP 0x403923 */
}
void fn_00aa218c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa218cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa218c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa218fu, 5u, 0xff9723a9e9ull, 0x0ull);
    c->eip = 0xaa218fu; recomp_jump(c, 0x41453du); return;  /* 00aa218f JMP 0x41453d */
}
void fn_00aa21a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa21a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa21a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa21a3u, 5u, 0xffbd15d4e8ull, 0x0ull);
    {   /* 00aa21a3 CALL 0x67377c */
        c->r[4] -= 4; wr32(c->r[4], 0xaa21a8u);
        recomp_call(c, 0x67377cu);
    }
    s3_verify_return(c, 0x00aa21a8u);
    s3_instruction(c, 0x00aa21a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa21a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa21a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa21a9 RET */
}
void fn_00aa21b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa21b4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa21b4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa21b7u, 5u, 0xffbd167de8ull, 0x0ull);
    {   /* 00aa21b7 CALL 0x673839 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa21bcu);
        recomp_call(c, 0x673839u);
    }
    s3_verify_return(c, 0x00aa21bcu);
    s3_instruction(c, 0x00aa21bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa21bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa21bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa21bd RET */
}
void fn_00aa21c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa21c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa21c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa21cbu, 5u, 0xff961a7ae9ull, 0x0ull);
    c->eip = 0xaa21cbu; recomp_jump(c, 0x403c4au); return;  /* 00aa21cb JMP 0x403c4a */
}
void fn_00aa21d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa21d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa21d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa21d3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aa21d3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aa21d6u, 5u, 0xffbd32dae9ull, 0x0ull);
    c->eip = 0xaa21d6u; recomp_jump(c, 0x6754b5u); return;  /* 00aa21d6 JMP 0x6754b5 */
}
void fn_00aa21e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa21e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa21e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa21ebu, 5u, 0xff961a5ae9ull, 0x0ull);
    c->eip = 0xaa21ebu; recomp_jump(c, 0x403c4au); return;  /* 00aa21eb JMP 0x403c4a */
}
void fn_00aa21f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa21f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa21f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa21f3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa21f3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa21f6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aa21f6 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00aa21f9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa21f9 NEG ECX */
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
    s3_instruction(c, 0x00aa21fbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa21fb SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa21fdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa21fd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa21ffu, 5u, 0xffbd32b1e9ull, 0x0ull);
    c->eip = 0xaa21ffu; recomp_jump(c, 0x6754b5u); return;  /* 00aa21ff JMP 0x6754b5 */
}
void fn_00aa2210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2210u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2210 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2213u, 5u, 0xffbd3469e9ull, 0x0ull);
    c->eip = 0xaa2213u; recomp_jump(c, 0x675681u); return;  /* 00aa2213 JMP 0x675681 */
}
void fn_00aa2224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2224u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2224 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2227u, 5u, 0xff960f5fe9ull, 0x0ull);
    c->eip = 0xaa2227u; recomp_jump(c, 0x40318bu); return;  /* 00aa2227 JMP 0x40318b */
}
void fn_00aa2238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2238u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2238 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa223bu, 5u, 0xff960f4be9ull, 0x0ull);
    c->eip = 0xaa223bu; recomp_jump(c, 0x40318bu); return;  /* 00aa223b JMP 0x40318b */
}
void fn_00aa224c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa224cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa224c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa224fu, 5u, 0xffbd5520e8ull, 0x0ull);
    {   /* 00aa224f CALL 0x677774 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa2254u);
        recomp_call(c, 0x677774u);
    }
    s3_verify_return(c, 0x00aa2254u);
    s3_instruction(c, 0x00aa2254u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa2254 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa2255u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2255 RET */
}
void fn_00aa2260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2260u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa2260 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa2263u, 5u, 0xffbd5578e8ull, 0x0ull);
    {   /* 00aa2263 CALL 0x6777e0 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa2268u);
        recomp_call(c, 0x6777e0u);
    }
    s3_verify_return(c, 0x00aa2268u);
    s3_instruction(c, 0x00aa2268u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa2268 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa2269u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2269 RET */
}
void fn_00aa2274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2274u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa2274 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa2277u, 5u, 0xffbd55d0e8ull, 0x0ull);
    {   /* 00aa2277 CALL 0x67784c */
        c->r[4] -= 4; wr32(c->r[4], 0xaa227cu);
        recomp_call(c, 0x67784cu);
    }
    s3_verify_return(c, 0x00aa227cu);
    s3_instruction(c, 0x00aa227cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa227c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa227du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa227d RET */
}
void fn_00aa2288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2288u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa2288 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa228bu, 5u, 0xffbd5628e8ull, 0x0ull);
    {   /* 00aa228b CALL 0x6778b8 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa2290u);
        recomp_call(c, 0x6778b8u);
    }
    s3_verify_return(c, 0x00aa2290u);
    s3_instruction(c, 0x00aa2290u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa2290 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa2291u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2291 RET */
}
void fn_00aa229c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa229cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa229c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa229fu, 5u, 0xffbd5680e8ull, 0x0ull);
    {   /* 00aa229f CALL 0x677924 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa22a4u);
        recomp_call(c, 0x677924u);
    }
    s3_verify_return(c, 0x00aa22a4u);
    s3_instruction(c, 0x00aa22a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa22a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa22a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa22a5 RET */
}
void fn_00aa22b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa22b0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa22b0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa22b3u, 5u, 0xffbd56d8e8ull, 0x0ull);
    {   /* 00aa22b3 CALL 0x677990 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa22b8u);
        recomp_call(c, 0x677990u);
    }
    s3_verify_return(c, 0x00aa22b8u);
    s3_instruction(c, 0x00aa22b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa22b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa22b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa22b9 RET */
}
void fn_00aa22c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa22c4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa22c4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa22c7u, 5u, 0xffbd5730e8ull, 0x0ull);
    {   /* 00aa22c7 CALL 0x6779fc */
        c->r[4] -= 4; wr32(c->r[4], 0xaa22ccu);
        recomp_call(c, 0x6779fcu);
    }
    s3_verify_return(c, 0x00aa22ccu);
    s3_instruction(c, 0x00aa22ccu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa22cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa22cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa22cd RET */
}
void fn_00aa22d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa22d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa22d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa22dbu, 5u, 0xff96196ae9ull, 0x0ull);
    c->eip = 0xaa22dbu; recomp_jump(c, 0x403c4au); return;  /* 00aa22db JMP 0x403c4a */
}
void fn_00aa22e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa22e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa22e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa22e3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa22e3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa22e6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aa22e6 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00aa22e9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa22e9 NEG ECX */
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
    s3_instruction(c, 0x00aa22ebu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa22eb SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa22edu, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa22ed AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa22efu, 5u, 0xffbd5ab3e9ull, 0x0ull);
    c->eip = 0xaa22efu; recomp_jump(c, 0x677da7u); return;  /* 00aa22ef JMP 0x677da7 */
}
void fn_00aa2300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2300u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2300 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2303u, 5u, 0xff961942e9ull, 0x0ull);
    c->eip = 0xaa2303u; recomp_jump(c, 0x403c4au); return;  /* 00aa2303 JMP 0x403c4a */
}
void fn_00aa2308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2308u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2308 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa230bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa230b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa230eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aa230e ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00aa2311u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa2311 NEG ECX */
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
    s3_instruction(c, 0x00aa2313u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa2313 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa2315u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa2315 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2317u, 5u, 0xffbd5ad6e9ull, 0x0ull);
    c->eip = 0xaa2317u; recomp_jump(c, 0x677df2u); return;  /* 00aa2317 JMP 0x677df2 */
}
void fn_00aa2328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2328u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2328 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa232bu, 5u, 0xff96191ae9ull, 0x0ull);
    c->eip = 0xaa232bu; recomp_jump(c, 0x403c4au); return;  /* 00aa232b JMP 0x403c4a */
}
void fn_00aa2330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2330u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2330 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2333u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2333 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2336u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aa2336 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00aa2339u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa2339 NEG ECX */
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
    s3_instruction(c, 0x00aa233bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa233b SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa233du, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa233d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa233fu, 5u, 0xffbd5b9fe9ull, 0x0ull);
    c->eip = 0xaa233fu; recomp_jump(c, 0x677ee3u); return;  /* 00aa233f JMP 0x677ee3 */
}
void fn_00aa2350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2350u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2350 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2353u, 5u, 0xff960e33e9ull, 0x0ull);
    c->eip = 0xaa2353u; recomp_jump(c, 0x40318bu); return;  /* 00aa2353 JMP 0x40318b */
}
void fn_00aa2364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2364u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2364 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2367u, 5u, 0xff960e1fe9ull, 0x0ull);
    c->eip = 0xaa2367u; recomp_jump(c, 0x40318bu); return;  /* 00aa2367 JMP 0x40318b */
}
void fn_00aa2378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2378u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2378 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa237bu, 5u, 0xff960e0be9ull, 0x0ull);
    c->eip = 0xaa237bu; recomp_jump(c, 0x40318bu); return;  /* 00aa237b JMP 0x40318b */
}
void fn_00aa238c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa238cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa238c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa238fu, 5u, 0xff960df7e9ull, 0x0ull);
    c->eip = 0xaa238fu; recomp_jump(c, 0x40318bu); return;  /* 00aa238f JMP 0x40318b */
}
void fn_00aa23a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa23a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa23a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa23a3u, 5u, 0xff960de3e9ull, 0x0ull);
    c->eip = 0xaa23a3u; recomp_jump(c, 0x40318bu); return;  /* 00aa23a3 JMP 0x40318b */
}
void fn_00aa23b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa23b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa23b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa23b7u, 5u, 0xff960dcfe9ull, 0x0ull);
    c->eip = 0xaa23b7u; recomp_jump(c, 0x40318bu); return;  /* 00aa23b7 JMP 0x40318b */
}
void fn_00aa23c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa23c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa23c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa23cbu, 5u, 0xff960dbbe9ull, 0x0ull);
    c->eip = 0xaa23cbu; recomp_jump(c, 0x40318bu); return;  /* 00aa23cb JMP 0x40318b */
}
void fn_00aa23dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa23dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa23dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa23dfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa23df MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa23e2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aa23e2 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00aa23e5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa23e5 NEG ECX */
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
    s3_instruction(c, 0x00aa23e7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa23e7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa23e9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa23e9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa23ebu, 5u, 0xffbd754de9ull, 0x0ull);
    c->eip = 0xaa23ebu; recomp_jump(c, 0x67993du); return;  /* 00aa23eb JMP 0x67993d */
}
void fn_00aa23f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa23f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa23f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa23f3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa23f3 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00aa23f6u, 5u, 0xffa6ec63e9ull, 0x0ull);
    c->eip = 0xaa23f6u; recomp_jump(c, 0x51105eu); return;  /* 00aa23f6 JMP 0x51105e */
}
void fn_00aa23fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa23fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa23fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa23feu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aa23fe ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x00aa2401u, 5u, 0xffbd753fe9ull, 0x0ull);
    c->eip = 0xaa2401u; recomp_jump(c, 0x679945u); return;  /* 00aa2401 JMP 0x679945 */
}
void fn_00aa2406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2406u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2406 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2409u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00aa2409 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x00aa240cu, 5u, 0xffbd7534e9ull, 0x0ull);
    c->eip = 0xaa240cu; recomp_jump(c, 0x679945u); return;  /* 00aa240c JMP 0x679945 */
}
void fn_00aa2411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2411u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2411 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2414u, 3u, 0x44c183ull, 0x0ull);
    {   /* 00aa2414 ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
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
    s3_instruction(c, 0x00aa2417u, 5u, 0xffbd7529e9ull, 0x0ull);
    c->eip = 0xaa2417u; recomp_jump(c, 0x679945u); return;  /* 00aa2417 JMP 0x679945 */
}
void fn_00aa241c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa241cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa241c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa241fu, 3u, 0x58c183ull, 0x0ull);
    {   /* 00aa241f ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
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
    s3_instruction(c, 0x00aa2422u, 5u, 0xffbd7551e9ull, 0x0ull);
    c->eip = 0xaa2422u; recomp_jump(c, 0x679978u); return;  /* 00aa2422 JMP 0x679978 */
}
void fn_00aa2427(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2427u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2427 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa242au, 3u, 0x64c183ull, 0x0ull);
    {   /* 00aa242a ADD ECX,0x64 */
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
    s3_instruction(c, 0x00aa242du, 5u, 0xffbd7546e9ull, 0x0ull);
    c->eip = 0xaa242du; recomp_jump(c, 0x679978u); return;  /* 00aa242d JMP 0x679978 */
}
void fn_00aa243c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa243cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa243c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa243fu, 5u, 0xffbd7534e9ull, 0x0ull);
    c->eip = 0xaa243fu; recomp_jump(c, 0x679978u); return;  /* 00aa243f JMP 0x679978 */
}
void fn_00aa2450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2450u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa2450 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2453u, 5u, 0xffbd7520e9ull, 0x0ull);
    c->eip = 0xaa2453u; recomp_jump(c, 0x679978u); return;  /* 00aa2453 JMP 0x679978 */
}
void fn_00aa2464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2464u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2464 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2467u, 5u, 0xffa96679e9ull, 0x0ull);
    c->eip = 0xaa2467u; recomp_jump(c, 0x538ae5u); return;  /* 00aa2467 JMP 0x538ae5 */
}
void fn_00aa2478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2478u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa2478 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa247bu, 5u, 0xffbd74f8e9ull, 0x0ull);
    c->eip = 0xaa247bu; recomp_jump(c, 0x679978u); return;  /* 00aa247b JMP 0x679978 */
}
void fn_00aa2480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2480u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa2480 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2483u, 5u, 0xffbd74f0e9ull, 0x0ull);
    c->eip = 0xaa2483u; recomp_jump(c, 0x679978u); return;  /* 00aa2483 JMP 0x679978 */
}
void fn_00aa2494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2494u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa2494 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa2497u, 5u, 0xffbd74dce9ull, 0x0ull);
    c->eip = 0xaa2497u; recomp_jump(c, 0x679978u); return;  /* 00aa2497 JMP 0x679978 */
}
void fn_00aa24a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa24a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa24a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa24abu, 5u, 0xffbd74c8e9ull, 0x0ull);
    c->eip = 0xaa24abu; recomp_jump(c, 0x679978u); return;  /* 00aa24ab JMP 0x679978 */
}
void fn_00aa24bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa24bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa24bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa24bfu, 5u, 0xff982240e9ull, 0x0ull);
    c->eip = 0xaa24bfu; recomp_jump(c, 0x424704u); return;  /* 00aa24bf JMP 0x424704 */
}
void fn_00aa24d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa24d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa24d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa24d3u, 5u, 0xffbda675e8ull, 0x0ull);
    {   /* 00aa24d3 CALL 0x67cb4d */
        c->r[4] -= 4; wr32(c->r[4], 0xaa24d8u);
        recomp_call(c, 0x67cb4du);
    }
    s3_verify_return(c, 0x00aa24d8u);
    s3_instruction(c, 0x00aa24d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa24d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa24d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa24d9 RET */
}
void fn_00aa24e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa24e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa24e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa24e7u, 5u, 0xff96175ee9ull, 0x0ull);
    c->eip = 0xaa24e7u; recomp_jump(c, 0x403c4au); return;  /* 00aa24e7 JMP 0x403c4a */
}
void fn_00aa24ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa24ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa24ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa24efu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa24ef MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa24f2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aa24f2 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00aa24f5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa24f5 NEG ECX */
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
    s3_instruction(c, 0x00aa24f7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa24f7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa24f9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa24f9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa24fbu, 5u, 0xffbda73de9ull, 0x0ull);
    c->eip = 0xaa24fbu; recomp_jump(c, 0x67cc3du); return;  /* 00aa24fb JMP 0x67cc3d */
}
void fn_00aa250c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa250cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa250c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa250fu, 5u, 0xff960c77e9ull, 0x0ull);
    c->eip = 0xaa250fu; recomp_jump(c, 0x40318bu); return;  /* 00aa250f JMP 0x40318b */
}
void fn_00aa252c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa252cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa252c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa252fu, 5u, 0xffbdf944e9ull, 0x0ull);
    c->eip = 0xaa252fu; recomp_jump(c, 0x681e78u); return;  /* 00aa252f JMP 0x681e78 */
}
void fn_00aa2534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2534u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2534 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2537u, 5u, 0xff960122e9ull, 0x0ull);
    c->eip = 0xaa2537u; recomp_jump(c, 0x40265eu); return;  /* 00aa2537 JMP 0x40265e */
}
void fn_00aa253c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa253cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa253c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa253fu, 5u, 0xff96011ae9ull, 0x0ull);
    c->eip = 0xaa253fu; recomp_jump(c, 0x40265eu); return;  /* 00aa253f JMP 0x40265e */
}
void fn_00aa2544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2544u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa2544 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa2547u, 5u, 0xff9613d7e9ull, 0x0ull);
    c->eip = 0xaa2547u; recomp_jump(c, 0x403923u); return;  /* 00aa2547 JMP 0x403923 */
}
void fn_00aa254c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa254cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa254c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa254fu, 5u, 0xff9613cfe9ull, 0x0ull);
    c->eip = 0xaa254fu; recomp_jump(c, 0x403923u); return;  /* 00aa254f JMP 0x403923 */
}
void fn_00aa2554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2554u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aa2554 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa2557u, 5u, 0xff960e38e9ull, 0x0ull);
    c->eip = 0xaa2557u; recomp_jump(c, 0x403394u); return;  /* 00aa2557 JMP 0x403394 */
}
void fn_00aa255c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa255cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa255c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa255fu, 5u, 0xff9613bfe9ull, 0x0ull);
    c->eip = 0xaa255fu; recomp_jump(c, 0x403923u); return;  /* 00aa255f JMP 0x403923 */
}
void fn_00aa2564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2564u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa2564 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2567u, 5u, 0xff9600c2e9ull, 0x0ull);
    c->eip = 0xaa2567u; recomp_jump(c, 0x40262eu); return;  /* 00aa2567 JMP 0x40262e */
}
void fn_00aa256c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa256cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa256c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa256fu, 5u, 0xff963efde9ull, 0x0ull);
    c->eip = 0xaa256fu; recomp_jump(c, 0x406471u); return;  /* 00aa256f JMP 0x406471 */
}
void fn_00aa2580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2580u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa2580 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa2583u, 5u, 0xff9600a6e9ull, 0x0ull);
    c->eip = 0xaa2583u; recomp_jump(c, 0x40262eu); return;  /* 00aa2583 JMP 0x40262e */
}
void fn_00aa2588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2588u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00aa2588 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa258bu, 5u, 0xff960e04e9ull, 0x0ull);
    c->eip = 0xaa258bu; recomp_jump(c, 0x403394u); return;  /* 00aa258b JMP 0x403394 */
}
void fn_00aa2590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2590u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aa2590 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aa2596u, 5u, 0xff961388e9ull, 0x0ull);
    c->eip = 0xaa2596u; recomp_jump(c, 0x403923u); return;  /* 00aa2596 JMP 0x403923 */
}
void fn_00aa259b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa259bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa259b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa259eu, 5u, 0xff96008be9ull, 0x0ull);
    c->eip = 0xaa259eu; recomp_jump(c, 0x40262eu); return;  /* 00aa259e JMP 0x40262e */
}
void fn_00aa25a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25a3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa25a3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa25a6u, 5u, 0xff960083e9ull, 0x0ull);
    c->eip = 0xaa25a6u; recomp_jump(c, 0x40262eu); return;  /* 00aa25a6 JMP 0x40262e */
}
void fn_00aa25ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25abu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa25ab LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa25aeu, 5u, 0xffbdf8c5e9ull, 0x0ull);
    c->eip = 0xaa25aeu; recomp_jump(c, 0x681e78u); return;  /* 00aa25ae JMP 0x681e78 */
}
void fn_00aa25b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25b3u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00aa25b3 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa25b6u, 5u, 0xff960dd9e9ull, 0x0ull);
    c->eip = 0xaa25b6u; recomp_jump(c, 0x403394u); return;  /* 00aa25b6 JMP 0x403394 */
}
void fn_00aa25bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25bbu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aa25bb LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aa25c1u, 5u, 0xff96135de9ull, 0x0ull);
    c->eip = 0xaa25c1u; recomp_jump(c, 0x403923u); return;  /* 00aa25c1 JMP 0x403923 */
}
void fn_00aa25c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25c6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa25c6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa25c9u, 5u, 0xff960090e9ull, 0x0ull);
    c->eip = 0xaa25c9u; recomp_jump(c, 0x40265eu); return;  /* 00aa25c9 JMP 0x40265e */
}
void fn_00aa25ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25ceu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa25ce LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa25d1u, 5u, 0xff960088e9ull, 0x0ull);
    c->eip = 0xaa25d1u; recomp_jump(c, 0x40265eu); return;  /* 00aa25d1 JMP 0x40265e */
}
void fn_00aa25d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25d6u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aa25d6 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aa25dcu, 5u, 0xff961342e9ull, 0x0ull);
    c->eip = 0xaa25dcu; recomp_jump(c, 0x403923u); return;  /* 00aa25dc JMP 0x403923 */
}
void fn_00aa25e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25e1u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aa25e1 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aa25e7u, 5u, 0xff961337e9ull, 0x0ull);
    c->eip = 0xaa25e7u; recomp_jump(c, 0x403923u); return;  /* 00aa25e7 JMP 0x403923 */
}
void fn_00aa25ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25ecu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa25ec MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa25efu, 5u, 0xff960da0e9ull, 0x0ull);
    c->eip = 0xaa25efu; recomp_jump(c, 0x403394u); return;  /* 00aa25ef JMP 0x403394 */
}
void fn_00aa25f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25f4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa25f4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa25fau, 5u, 0xff961324e9ull, 0x0ull);
    c->eip = 0xaa25fau; recomp_jump(c, 0x403923u); return;  /* 00aa25fa JMP 0x403923 */
}
void fn_00aa25ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa25ffu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa25ff LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa2602u, 5u, 0xff960027e9ull, 0x0ull);
    c->eip = 0xaa2602u; recomp_jump(c, 0x40262eu); return;  /* 00aa2602 JMP 0x40262e */
}
void fn_00aa2607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2607u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2607 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa260au, 5u, 0xff960d85e9ull, 0x0ull);
    c->eip = 0xaa260au; recomp_jump(c, 0x403394u); return;  /* 00aa260a JMP 0x403394 */
}
void fn_00aa260f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa260fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa260f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa2612u, 5u, 0xff96130ce9ull, 0x0ull);
    c->eip = 0xaa2612u; recomp_jump(c, 0x403923u); return;  /* 00aa2612 JMP 0x403923 */
}
void fn_00aa2617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2617u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa2617 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa261au, 5u, 0xff96000fe9ull, 0x0ull);
    c->eip = 0xaa261au; recomp_jump(c, 0x40262eu); return;  /* 00aa261a JMP 0x40262e */
}
void fn_00aa261f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa261fu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa261f MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2622u, 5u, 0xff960d6de9ull, 0x0ull);
    c->eip = 0xaa2622u; recomp_jump(c, 0x403394u); return;  /* 00aa2622 JMP 0x403394 */
}
void fn_00aa2627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2627u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa2627 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa262au, 5u, 0xff9612f4e9ull, 0x0ull);
    c->eip = 0xaa262au; recomp_jump(c, 0x403923u); return;  /* 00aa262a JMP 0x403923 */
}
void fn_00aa262f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa262fu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa262f MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2632u, 5u, 0xff960d5de9ull, 0x0ull);
    c->eip = 0xaa2632u; recomp_jump(c, 0x403394u); return;  /* 00aa2632 JMP 0x403394 */
}
void fn_00aa2637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2637u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa2637 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa263au, 5u, 0xff9612e4e9ull, 0x0ull);
    c->eip = 0xaa263au; recomp_jump(c, 0x403923u); return;  /* 00aa263a JMP 0x403923 */
}
void fn_00aa263f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa263fu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa263f MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2642u, 5u, 0xff960d4de9ull, 0x0ull);
    c->eip = 0xaa2642u; recomp_jump(c, 0x403394u); return;  /* 00aa2642 JMP 0x403394 */
}
void fn_00aa2647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2647u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa2647 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa264au, 5u, 0xff9612d4e9ull, 0x0ull);
    c->eip = 0xaa264au; recomp_jump(c, 0x403923u); return;  /* 00aa264a JMP 0x403923 */
}
void fn_00aa264f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa264fu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa264f MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2652u, 5u, 0xff960d3de9ull, 0x0ull);
    c->eip = 0xaa2652u; recomp_jump(c, 0x403394u); return;  /* 00aa2652 JMP 0x403394 */
}
void fn_00aa2657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2657u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00aa2657 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00aa265du, 5u, 0xff9612c1e9ull, 0x0ull);
    c->eip = 0xaa265du; recomp_jump(c, 0x403923u); return;  /* 00aa265d JMP 0x403923 */
}
void fn_00aa2662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2662u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2662 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2665u, 5u, 0xff960d2ae9ull, 0x0ull);
    c->eip = 0xaa2665u; recomp_jump(c, 0x403394u); return;  /* 00aa2665 JMP 0x403394 */
}
void fn_00aa266a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa266au, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00aa266a LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00aa2670u, 5u, 0xff9612aee9ull, 0x0ull);
    c->eip = 0xaa2670u; recomp_jump(c, 0x403923u); return;  /* 00aa2670 JMP 0x403923 */
}
void fn_00aa2675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2675u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2675 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2678u, 5u, 0xff960d17e9ull, 0x0ull);
    c->eip = 0xaa2678u; recomp_jump(c, 0x403394u); return;  /* 00aa2678 JMP 0x403394 */
}
void fn_00aa267d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa267du, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00aa267d LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00aa2683u, 5u, 0xff96129be9ull, 0x0ull);
    c->eip = 0xaa2683u; recomp_jump(c, 0x403923u); return;  /* 00aa2683 JMP 0x403923 */
}
void fn_00aa2688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2688u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2688 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa268bu, 5u, 0xff960d04e9ull, 0x0ull);
    c->eip = 0xaa268bu; recomp_jump(c, 0x403394u); return;  /* 00aa268b JMP 0x403394 */
}
void fn_00aa2690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2690u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00aa2690 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00aa2696u, 5u, 0xff961288e9ull, 0x0ull);
    c->eip = 0xaa2696u; recomp_jump(c, 0x403923u); return;  /* 00aa2696 JMP 0x403923 */
}
void fn_00aa269b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa269bu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa269b MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa269eu, 5u, 0xff960cf1e9ull, 0x0ull);
    c->eip = 0xaa269eu; recomp_jump(c, 0x403394u); return;  /* 00aa269e JMP 0x403394 */
}
void fn_00aa26a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26a3u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00aa26a3 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00aa26a9u, 5u, 0xff961275e9ull, 0x0ull);
    c->eip = 0xaa26a9u; recomp_jump(c, 0x403923u); return;  /* 00aa26a9 JMP 0x403923 */
}
void fn_00aa26ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26aeu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aa26ae LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aa26b4u, 5u, 0xff96126ae9ull, 0x0ull);
    c->eip = 0xaa26b4u; recomp_jump(c, 0x403923u); return;  /* 00aa26b4 JMP 0x403923 */
}
void fn_00aa26b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26b9u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa26b9 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa26bcu, 5u, 0xff960cd3e9ull, 0x0ull);
    c->eip = 0xaa26bcu; recomp_jump(c, 0x403394u); return;  /* 00aa26bc JMP 0x403394 */
}
void fn_00aa26c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26c1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa26c1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa26c4u, 5u, 0xff96125ae9ull, 0x0ull);
    c->eip = 0xaa26c4u; recomp_jump(c, 0x403923u); return;  /* 00aa26c4 JMP 0x403923 */
}
void fn_00aa26c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26c9u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa26c9 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa26ccu, 5u, 0xff960cc3e9ull, 0x0ull);
    c->eip = 0xaa26ccu; recomp_jump(c, 0x403394u); return;  /* 00aa26cc JMP 0x403394 */
}
void fn_00aa26d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26d1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa26d1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa26d4u, 5u, 0xff96124ae9ull, 0x0ull);
    c->eip = 0xaa26d4u; recomp_jump(c, 0x403923u); return;  /* 00aa26d4 JMP 0x403923 */
}
void fn_00aa26d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26d9u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa26d9 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa26dcu, 5u, 0xff960cb3e9ull, 0x0ull);
    c->eip = 0xaa26dcu; recomp_jump(c, 0x403394u); return;  /* 00aa26dc JMP 0x403394 */
}
void fn_00aa26e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26e1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa26e1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa26e4u, 5u, 0xff96123ae9ull, 0x0ull);
    c->eip = 0xaa26e4u; recomp_jump(c, 0x403923u); return;  /* 00aa26e4 JMP 0x403923 */
}
void fn_00aa26e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26e9u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa26e9 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa26ecu, 5u, 0xff960ca3e9ull, 0x0ull);
    c->eip = 0xaa26ecu; recomp_jump(c, 0x403394u); return;  /* 00aa26ec JMP 0x403394 */
}
void fn_00aa26f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26f1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa26f1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa26f4u, 5u, 0xff96122ae9ull, 0x0ull);
    c->eip = 0xaa26f4u; recomp_jump(c, 0x403923u); return;  /* 00aa26f4 JMP 0x403923 */
}
void fn_00aa26f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa26f9u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa26f9 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa26fcu, 5u, 0xff960c93e9ull, 0x0ull);
    c->eip = 0xaa26fcu; recomp_jump(c, 0x403394u); return;  /* 00aa26fc JMP 0x403394 */
}
void fn_00aa2701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2701u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa2701 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2704u, 5u, 0xff96121ae9ull, 0x0ull);
    c->eip = 0xaa2704u; recomp_jump(c, 0x403923u); return;  /* 00aa2704 JMP 0x403923 */
}
void fn_00aa2709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2709u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2709 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa270cu, 5u, 0xff960c83e9ull, 0x0ull);
    c->eip = 0xaa270cu; recomp_jump(c, 0x403394u); return;  /* 00aa270c JMP 0x403394 */
}
void fn_00aa2711(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2711u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa2711 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2714u, 5u, 0xff96120ae9ull, 0x0ull);
    c->eip = 0xaa2714u; recomp_jump(c, 0x403923u); return;  /* 00aa2714 JMP 0x403923 */
}
void fn_00aa2719(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2719u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa2719 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa271cu, 5u, 0xff95ff3de9ull, 0x0ull);
    c->eip = 0xaa271cu; recomp_jump(c, 0x40265eu); return;  /* 00aa271c JMP 0x40265e */
}
void fn_00aa2721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2721u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa2721 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa2724u, 5u, 0xff95ff35e9ull, 0x0ull);
    c->eip = 0xaa2724u; recomp_jump(c, 0x40265eu); return;  /* 00aa2724 JMP 0x40265e */
}
void fn_00aa2729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2729u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aa2729 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aa272fu, 5u, 0xff9611efe9ull, 0x0ull);
    c->eip = 0xaa272fu; recomp_jump(c, 0x403923u); return;  /* 00aa272f JMP 0x403923 */
}
void fn_00aa2734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2734u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aa2734 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aa273au, 5u, 0xff9611e4e9ull, 0x0ull);
    c->eip = 0xaa273au; recomp_jump(c, 0x403923u); return;  /* 00aa273a JMP 0x403923 */
}
void fn_00aa273f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa273fu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa273f MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2742u, 5u, 0xff960c4de9ull, 0x0ull);
    c->eip = 0xaa2742u; recomp_jump(c, 0x403394u); return;  /* 00aa2742 JMP 0x403394 */
}
void fn_00aa2747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2747u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa2747 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa274au, 5u, 0xff9611d4e9ull, 0x0ull);
    c->eip = 0xaa274au; recomp_jump(c, 0x403923u); return;  /* 00aa274a JMP 0x403923 */
}
void fn_00aa274f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa274fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa274f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa2752u, 5u, 0xff95fed7e9ull, 0x0ull);
    c->eip = 0xaa2752u; recomp_jump(c, 0x40262eu); return;  /* 00aa2752 JMP 0x40262e */
}
void fn_00aa2757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2757u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2757 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa275au, 5u, 0xff960c35e9ull, 0x0ull);
    c->eip = 0xaa275au; recomp_jump(c, 0x403394u); return;  /* 00aa275a JMP 0x403394 */
}
void fn_00aa275f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa275fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa275f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa2762u, 5u, 0xff9611bce9ull, 0x0ull);
    c->eip = 0xaa2762u; recomp_jump(c, 0x403923u); return;  /* 00aa2762 JMP 0x403923 */
}
void fn_00aa2767(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2767u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2767 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa276au, 5u, 0xff960c25e9ull, 0x0ull);
    c->eip = 0xaa276au; recomp_jump(c, 0x403394u); return;  /* 00aa276a JMP 0x403394 */
}
void fn_00aa276f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa276fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa276f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2772u, 5u, 0xff9611ace9ull, 0x0ull);
    c->eip = 0xaa2772u; recomp_jump(c, 0x403923u); return;  /* 00aa2772 JMP 0x403923 */
}
void fn_00aa2777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2777u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2777 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa277au, 5u, 0xff960c15e9ull, 0x0ull);
    c->eip = 0xaa277au; recomp_jump(c, 0x403394u); return;  /* 00aa277a JMP 0x403394 */
}
void fn_00aa277f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa277fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa277f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2782u, 5u, 0xff96119ce9ull, 0x0ull);
    c->eip = 0xaa2782u; recomp_jump(c, 0x403923u); return;  /* 00aa2782 JMP 0x403923 */
}
void fn_00aa2787(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2787u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2787 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa278au, 5u, 0xff960c05e9ull, 0x0ull);
    c->eip = 0xaa278au; recomp_jump(c, 0x403394u); return;  /* 00aa278a JMP 0x403394 */
}
void fn_00aa278f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa278fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa278f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2792u, 5u, 0xff96118ce9ull, 0x0ull);
    c->eip = 0xaa2792u; recomp_jump(c, 0x403923u); return;  /* 00aa2792 JMP 0x403923 */
}
void fn_00aa2797(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2797u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2797 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa279au, 5u, 0xff960bf5e9ull, 0x0ull);
    c->eip = 0xaa279au; recomp_jump(c, 0x403394u); return;  /* 00aa279a JMP 0x403394 */
}
void fn_00aa279f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa279fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa279f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa27a2u, 5u, 0xff96117ce9ull, 0x0ull);
    c->eip = 0xaa27a2u; recomp_jump(c, 0x403923u); return;  /* 00aa27a2 JMP 0x403923 */
}
void fn_00aa27a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa27a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa27aau, 5u, 0xff960be5e9ull, 0x0ull);
    c->eip = 0xaa27aau; recomp_jump(c, 0x403394u); return;  /* 00aa27aa JMP 0x403394 */
}
void fn_00aa27af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27afu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa27af LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa27b2u, 5u, 0xff96116ce9ull, 0x0ull);
    c->eip = 0xaa27b2u; recomp_jump(c, 0x403923u); return;  /* 00aa27b2 JMP 0x403923 */
}
void fn_00aa27b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa27b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa27bau, 5u, 0xff960bd5e9ull, 0x0ull);
    c->eip = 0xaa27bau; recomp_jump(c, 0x403394u); return;  /* 00aa27ba JMP 0x403394 */
}
void fn_00aa27bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27bfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa27bf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa27c2u, 5u, 0xff96115ce9ull, 0x0ull);
    c->eip = 0xaa27c2u; recomp_jump(c, 0x403923u); return;  /* 00aa27c2 JMP 0x403923 */
}
void fn_00aa27c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27c7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa27c7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa27cau, 5u, 0xff960bc5e9ull, 0x0ull);
    c->eip = 0xaa27cau; recomp_jump(c, 0x403394u); return;  /* 00aa27ca JMP 0x403394 */
}
void fn_00aa27cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27cfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa27cf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa27d2u, 5u, 0xff96114ce9ull, 0x0ull);
    c->eip = 0xaa27d2u; recomp_jump(c, 0x403923u); return;  /* 00aa27d2 JMP 0x403923 */
}
void fn_00aa27d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27d7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa27d7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa27dau, 5u, 0xff960bb5e9ull, 0x0ull);
    c->eip = 0xaa27dau; recomp_jump(c, 0x403394u); return;  /* 00aa27da JMP 0x403394 */
}
void fn_00aa27df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27dfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa27df LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa27e2u, 5u, 0xff96113ce9ull, 0x0ull);
    c->eip = 0xaa27e2u; recomp_jump(c, 0x403923u); return;  /* 00aa27e2 JMP 0x403923 */
}
void fn_00aa27e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa27e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa27eau, 5u, 0xff960ba5e9ull, 0x0ull);
    c->eip = 0xaa27eau; recomp_jump(c, 0x403394u); return;  /* 00aa27ea JMP 0x403394 */
}
void fn_00aa27ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27efu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa27ef LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa27f2u, 5u, 0xff96112ce9ull, 0x0ull);
    c->eip = 0xaa27f2u; recomp_jump(c, 0x403923u); return;  /* 00aa27f2 JMP 0x403923 */
}
void fn_00aa27f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27f7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa27f7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa27fau, 5u, 0xff960b95e9ull, 0x0ull);
    c->eip = 0xaa27fau; recomp_jump(c, 0x403394u); return;  /* 00aa27fa JMP 0x403394 */
}
void fn_00aa27ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa27ffu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa27ff LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2802u, 5u, 0xff96111ce9ull, 0x0ull);
    c->eip = 0xaa2802u; recomp_jump(c, 0x403923u); return;  /* 00aa2802 JMP 0x403923 */
}
void fn_00aa2807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2807u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2807 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa280au, 5u, 0xff960b85e9ull, 0x0ull);
    c->eip = 0xaa280au; recomp_jump(c, 0x403394u); return;  /* 00aa280a JMP 0x403394 */
}
void fn_00aa280f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa280fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa280f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2812u, 5u, 0xff96110ce9ull, 0x0ull);
    c->eip = 0xaa2812u; recomp_jump(c, 0x403923u); return;  /* 00aa2812 JMP 0x403923 */
}
void fn_00aa2817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2817u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2817 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa281au, 5u, 0xff960b75e9ull, 0x0ull);
    c->eip = 0xaa281au; recomp_jump(c, 0x403394u); return;  /* 00aa281a JMP 0x403394 */
}
void fn_00aa281f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa281fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa281f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2822u, 5u, 0xff9610fce9ull, 0x0ull);
    c->eip = 0xaa2822u; recomp_jump(c, 0x403923u); return;  /* 00aa2822 JMP 0x403923 */
}
void fn_00aa2827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2827u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2827 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa282au, 5u, 0xff960b65e9ull, 0x0ull);
    c->eip = 0xaa282au; recomp_jump(c, 0x403394u); return;  /* 00aa282a JMP 0x403394 */
}
void fn_00aa282f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa282fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa282f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2832u, 5u, 0xff9610ece9ull, 0x0ull);
    c->eip = 0xaa2832u; recomp_jump(c, 0x403923u); return;  /* 00aa2832 JMP 0x403923 */
}
void fn_00aa2837(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2837u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2837 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa283au, 5u, 0xff960b55e9ull, 0x0ull);
    c->eip = 0xaa283au; recomp_jump(c, 0x403394u); return;  /* 00aa283a JMP 0x403394 */
}
void fn_00aa283f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa283fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa283f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2842u, 5u, 0xff9610dce9ull, 0x0ull);
    c->eip = 0xaa2842u; recomp_jump(c, 0x403923u); return;  /* 00aa2842 JMP 0x403923 */
}
void fn_00aa2847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2847u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2847 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa284au, 5u, 0xff960b45e9ull, 0x0ull);
    c->eip = 0xaa284au; recomp_jump(c, 0x403394u); return;  /* 00aa284a JMP 0x403394 */
}
void fn_00aa284f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa284fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa284f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2852u, 5u, 0xff9610cce9ull, 0x0ull);
    c->eip = 0xaa2852u; recomp_jump(c, 0x403923u); return;  /* 00aa2852 JMP 0x403923 */
}
void fn_00aa2857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2857u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2857 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa285au, 5u, 0xff960b35e9ull, 0x0ull);
    c->eip = 0xaa285au; recomp_jump(c, 0x403394u); return;  /* 00aa285a JMP 0x403394 */
}
void fn_00aa285f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa285fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa285f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2862u, 5u, 0xff9610bce9ull, 0x0ull);
    c->eip = 0xaa2862u; recomp_jump(c, 0x403923u); return;  /* 00aa2862 JMP 0x403923 */
}
void fn_00aa2867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2867u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2867 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa286au, 5u, 0xff960b25e9ull, 0x0ull);
    c->eip = 0xaa286au; recomp_jump(c, 0x403394u); return;  /* 00aa286a JMP 0x403394 */
}
void fn_00aa286f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa286fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa286f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2872u, 5u, 0xff9610ace9ull, 0x0ull);
    c->eip = 0xaa2872u; recomp_jump(c, 0x403923u); return;  /* 00aa2872 JMP 0x403923 */
}
void fn_00aa2877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2877u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2877 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa287au, 5u, 0xff960b15e9ull, 0x0ull);
    c->eip = 0xaa287au; recomp_jump(c, 0x403394u); return;  /* 00aa287a JMP 0x403394 */
}
void fn_00aa287f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa287fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa287f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2882u, 5u, 0xff96109ce9ull, 0x0ull);
    c->eip = 0xaa2882u; recomp_jump(c, 0x403923u); return;  /* 00aa2882 JMP 0x403923 */
}
void fn_00aa2887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2887u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2887 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa288au, 5u, 0xff960b05e9ull, 0x0ull);
    c->eip = 0xaa288au; recomp_jump(c, 0x403394u); return;  /* 00aa288a JMP 0x403394 */
}
void fn_00aa288f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa288fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa288f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2892u, 5u, 0xff96108ce9ull, 0x0ull);
    c->eip = 0xaa2892u; recomp_jump(c, 0x403923u); return;  /* 00aa2892 JMP 0x403923 */
}
void fn_00aa2897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2897u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2897 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa289au, 5u, 0xff960af5e9ull, 0x0ull);
    c->eip = 0xaa289au; recomp_jump(c, 0x403394u); return;  /* 00aa289a JMP 0x403394 */
}
void fn_00aa289f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa289fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa289f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa28a2u, 5u, 0xff96107ce9ull, 0x0ull);
    c->eip = 0xaa28a2u; recomp_jump(c, 0x403923u); return;  /* 00aa28a2 JMP 0x403923 */
}
void fn_00aa28a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa28a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa28aau, 5u, 0xff960ae5e9ull, 0x0ull);
    c->eip = 0xaa28aau; recomp_jump(c, 0x403394u); return;  /* 00aa28aa JMP 0x403394 */
}
void fn_00aa28af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28afu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa28af LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa28b2u, 5u, 0xff96106ce9ull, 0x0ull);
    c->eip = 0xaa28b2u; recomp_jump(c, 0x403923u); return;  /* 00aa28b2 JMP 0x403923 */
}
void fn_00aa28b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa28b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa28bau, 5u, 0xff960ad5e9ull, 0x0ull);
    c->eip = 0xaa28bau; recomp_jump(c, 0x403394u); return;  /* 00aa28ba JMP 0x403394 */
}
void fn_00aa28bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28bfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa28bf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa28c2u, 5u, 0xff96105ce9ull, 0x0ull);
    c->eip = 0xaa28c2u; recomp_jump(c, 0x403923u); return;  /* 00aa28c2 JMP 0x403923 */
}
void fn_00aa28c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28c7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa28c7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa28cau, 5u, 0xff960ac5e9ull, 0x0ull);
    c->eip = 0xaa28cau; recomp_jump(c, 0x403394u); return;  /* 00aa28ca JMP 0x403394 */
}
void fn_00aa28cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28cfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa28cf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa28d2u, 5u, 0xff96104ce9ull, 0x0ull);
    c->eip = 0xaa28d2u; recomp_jump(c, 0x403923u); return;  /* 00aa28d2 JMP 0x403923 */
}
void fn_00aa28d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28d7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa28d7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa28dau, 5u, 0xff960ab5e9ull, 0x0ull);
    c->eip = 0xaa28dau; recomp_jump(c, 0x403394u); return;  /* 00aa28da JMP 0x403394 */
}
void fn_00aa28df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28dfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa28df LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa28e2u, 5u, 0xff96103ce9ull, 0x0ull);
    c->eip = 0xaa28e2u; recomp_jump(c, 0x403923u); return;  /* 00aa28e2 JMP 0x403923 */
}
void fn_00aa28e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa28e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa28eau, 5u, 0xff960aa5e9ull, 0x0ull);
    c->eip = 0xaa28eau; recomp_jump(c, 0x403394u); return;  /* 00aa28ea JMP 0x403394 */
}
void fn_00aa28ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28efu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa28ef LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa28f2u, 5u, 0xff96102ce9ull, 0x0ull);
    c->eip = 0xaa28f2u; recomp_jump(c, 0x403923u); return;  /* 00aa28f2 JMP 0x403923 */
}
void fn_00aa28f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28f7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa28f7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa28fau, 5u, 0xff960a95e9ull, 0x0ull);
    c->eip = 0xaa28fau; recomp_jump(c, 0x403394u); return;  /* 00aa28fa JMP 0x403394 */
}
void fn_00aa28ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa28ffu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa28ff LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2902u, 5u, 0xff96101ce9ull, 0x0ull);
    c->eip = 0xaa2902u; recomp_jump(c, 0x403923u); return;  /* 00aa2902 JMP 0x403923 */
}
void fn_00aa2907(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2907u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2907 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa290au, 5u, 0xff960a85e9ull, 0x0ull);
    c->eip = 0xaa290au; recomp_jump(c, 0x403394u); return;  /* 00aa290a JMP 0x403394 */
}
void fn_00aa290f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa290fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa290f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2912u, 5u, 0xff96100ce9ull, 0x0ull);
    c->eip = 0xaa2912u; recomp_jump(c, 0x403923u); return;  /* 00aa2912 JMP 0x403923 */
}
void fn_00aa2917(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2917u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2917 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa291au, 5u, 0xff960a75e9ull, 0x0ull);
    c->eip = 0xaa291au; recomp_jump(c, 0x403394u); return;  /* 00aa291a JMP 0x403394 */
}
void fn_00aa291f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa291fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa291f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2922u, 5u, 0xff960ffce9ull, 0x0ull);
    c->eip = 0xaa2922u; recomp_jump(c, 0x403923u); return;  /* 00aa2922 JMP 0x403923 */
}
