#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a8aeab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aeabu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8aeab LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8aeaeu, 5u, 0xff97b42ce9ull, 0x0ull);
    c->eip = 0xa8aeaeu; recomp_jump(c, 0x4062dfu); return;  /* 00a8aeae JMP 0x4062df */
}
void fn_00a8aeb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aeb3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8aeb3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8aeb6u, 5u, 0xff97b424e9ull, 0x0ull);
    c->eip = 0xa8aeb6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8aeb6 JMP 0x4062df */
}
void fn_00a8aebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aebbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8aebb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8aebeu, 5u, 0xff97b41ce9ull, 0x0ull);
    c->eip = 0xa8aebeu; recomp_jump(c, 0x4062dfu); return;  /* 00a8aebe JMP 0x4062df */
}
void fn_00a8aec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aec3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8aec3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8aec6u, 5u, 0xff97b414e9ull, 0x0ull);
    c->eip = 0xa8aec6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8aec6 JMP 0x4062df */
}
void fn_00a8aecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aecbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8aecb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8aeceu, 5u, 0xff97b40ce9ull, 0x0ull);
    c->eip = 0xa8aeceu; recomp_jump(c, 0x4062dfu); return;  /* 00a8aece JMP 0x4062df */
}
void fn_00a8aed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aed3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8aed3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8aed6u, 5u, 0xff97b404e9ull, 0x0ull);
    c->eip = 0xa8aed6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8aed6 JMP 0x4062df */
}
void fn_00a8aedb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aedbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8aedb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8aedeu, 5u, 0xff97b3fce9ull, 0x0ull);
    c->eip = 0xa8aedeu; recomp_jump(c, 0x4062dfu); return;  /* 00a8aede JMP 0x4062df */
}
void fn_00a8aee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aee3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8aee3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8aee6u, 5u, 0xff97b3f4e9ull, 0x0ull);
    c->eip = 0xa8aee6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8aee6 JMP 0x4062df */
}
void fn_00a8aeeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aeebu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8aeeb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8aeeeu, 5u, 0xff97b3ece9ull, 0x0ull);
    c->eip = 0xa8aeeeu; recomp_jump(c, 0x4062dfu); return;  /* 00a8aeee JMP 0x4062df */
}
void fn_00a8aef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aef3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8aef3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8aef6u, 5u, 0xff97b3e4e9ull, 0x0ull);
    c->eip = 0xa8aef6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8aef6 JMP 0x4062df */
}
void fn_00a8aefb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aefbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8aefb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8aefeu, 5u, 0xff97b3dce9ull, 0x0ull);
    c->eip = 0xa8aefeu; recomp_jump(c, 0x4062dfu); return;  /* 00a8aefe JMP 0x4062df */
}
void fn_00a8af03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af03u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af03 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af06u, 5u, 0xff97b3d4e9ull, 0x0ull);
    c->eip = 0xa8af06u; recomp_jump(c, 0x4062dfu); return;  /* 00a8af06 JMP 0x4062df */
}
void fn_00a8af0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af0bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af0b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af0eu, 5u, 0xff97b3cce9ull, 0x0ull);
    c->eip = 0xa8af0eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8af0e JMP 0x4062df */
}
void fn_00a8af13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af13u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af13 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af16u, 5u, 0xff97b3c4e9ull, 0x0ull);
    c->eip = 0xa8af16u; recomp_jump(c, 0x4062dfu); return;  /* 00a8af16 JMP 0x4062df */
}
void fn_00a8af1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af1bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af1b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af1eu, 5u, 0xff97b3bce9ull, 0x0ull);
    c->eip = 0xa8af1eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8af1e JMP 0x4062df */
}
void fn_00a8af23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af23u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af23 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af26u, 5u, 0xff97b3b4e9ull, 0x0ull);
    c->eip = 0xa8af26u; recomp_jump(c, 0x4062dfu); return;  /* 00a8af26 JMP 0x4062df */
}
void fn_00a8af2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af2bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af2b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af2eu, 5u, 0xff97b3ace9ull, 0x0ull);
    c->eip = 0xa8af2eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8af2e JMP 0x4062df */
}
void fn_00a8af33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af33u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af33 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af36u, 5u, 0xff97b3a4e9ull, 0x0ull);
    c->eip = 0xa8af36u; recomp_jump(c, 0x4062dfu); return;  /* 00a8af36 JMP 0x4062df */
}
void fn_00a8af3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af3bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af3b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af3eu, 5u, 0xff97b39ce9ull, 0x0ull);
    c->eip = 0xa8af3eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8af3e JMP 0x4062df */
}
void fn_00a8af43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af43u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af43 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af46u, 5u, 0xff97b394e9ull, 0x0ull);
    c->eip = 0xa8af46u; recomp_jump(c, 0x4062dfu); return;  /* 00a8af46 JMP 0x4062df */
}
void fn_00a8af4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af4bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af4b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af4eu, 5u, 0xff97b38ce9ull, 0x0ull);
    c->eip = 0xa8af4eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8af4e JMP 0x4062df */
}
void fn_00a8af53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af53u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af53 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af56u, 5u, 0xff97b384e9ull, 0x0ull);
    c->eip = 0xa8af56u; recomp_jump(c, 0x4062dfu); return;  /* 00a8af56 JMP 0x4062df */
}
void fn_00a8af5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af5bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8af5b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8af5eu, 5u, 0xff97b37ce9ull, 0x0ull);
    c->eip = 0xa8af5eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8af5e JMP 0x4062df */
}
void fn_00a8af63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af63u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8af63 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8af66u, 5u, 0xff999799e9ull, 0x0ull);
    c->eip = 0xa8af66u; recomp_jump(c, 0x424704u); return;  /* 00a8af66 JMP 0x424704 */
}
void fn_00a8af6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af6bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8af6b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8af6eu, 5u, 0xff999791e9ull, 0x0ull);
    c->eip = 0xa8af6eu; recomp_jump(c, 0x424704u); return;  /* 00a8af6e JMP 0x424704 */
}
void fn_00a8af73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af73u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8af73 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8af76u, 5u, 0xff97b364e9ull, 0x0ull);
    c->eip = 0xa8af76u; recomp_jump(c, 0x4062dfu); return;  /* 00a8af76 JMP 0x4062df */
}
void fn_00a8af7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af7bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8af7b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8af7eu, 5u, 0xff999781e9ull, 0x0ull);
    c->eip = 0xa8af7eu; recomp_jump(c, 0x424704u); return;  /* 00a8af7e JMP 0x424704 */
}
void fn_00a8af83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af83u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8af83 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8af86u, 5u, 0xff999779e9ull, 0x0ull);
    c->eip = 0xa8af86u; recomp_jump(c, 0x424704u); return;  /* 00a8af86 JMP 0x424704 */
}
void fn_00a8af8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af8bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8af8b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8af91u, 5u, 0xff97898de9ull, 0x0ull);
    c->eip = 0xa8af91u; recomp_jump(c, 0x403923u); return;  /* 00a8af91 JMP 0x403923 */
}
void fn_00a8af96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8af96u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8af96 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8af9cu, 5u, 0xff978982e9ull, 0x0ull);
    c->eip = 0xa8af9cu; recomp_jump(c, 0x403923u); return;  /* 00a8af9c JMP 0x403923 */
}
void fn_00a8afa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afa1u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a8afa1 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8afa4u, 5u, 0xff9783ebe9ull, 0x0ull);
    c->eip = 0xa8afa4u; recomp_jump(c, 0x403394u); return;  /* 00a8afa4 JMP 0x403394 */
}
void fn_00a8afa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afa9u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8afa9 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8afafu, 5u, 0xff97896fe9ull, 0x0ull);
    c->eip = 0xa8afafu; recomp_jump(c, 0x403923u); return;  /* 00a8afaf JMP 0x403923 */
}
void fn_00a8afb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afb4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8afb4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8afb7u, 5u, 0xff977672e9ull, 0x0ull);
    c->eip = 0xa8afb7u; recomp_jump(c, 0x40262eu); return;  /* 00a8afb7 JMP 0x40262e */
}
void fn_00a8afbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afbcu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a8afbc MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8afbfu, 5u, 0xff9783d0e9ull, 0x0ull);
    c->eip = 0xa8afbfu; recomp_jump(c, 0x403394u); return;  /* 00a8afbf JMP 0x403394 */
}
void fn_00a8afc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afc4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8afc4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8afc7u, 5u, 0xff978957e9ull, 0x0ull);
    c->eip = 0xa8afc7u; recomp_jump(c, 0x403923u); return;  /* 00a8afc7 JMP 0x403923 */
}
void fn_00a8afcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afccu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8afcc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8afcfu, 5u, 0xff97765ae9ull, 0x0ull);
    c->eip = 0xa8afcfu; recomp_jump(c, 0x40262eu); return;  /* 00a8afcf JMP 0x40262e */
}
void fn_00a8afd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afd4u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00a8afd4 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8afd7u, 5u, 0xff9783b8e9ull, 0x0ull);
    c->eip = 0xa8afd7u; recomp_jump(c, 0x403394u); return;  /* 00a8afd7 JMP 0x403394 */
}
void fn_00a8afdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afdcu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8afdc LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8afdfu, 5u, 0xff97893fe9ull, 0x0ull);
    c->eip = 0xa8afdfu; recomp_jump(c, 0x403923u); return;  /* 00a8afdf JMP 0x403923 */
}
void fn_00a8afe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afe4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8afe4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8afe7u, 5u, 0xff97b2f3e9ull, 0x0ull);
    c->eip = 0xa8afe7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8afe7 JMP 0x4062df */
}
void fn_00a8afec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8afecu, 3u, 0xbc75ffull, 0x0ull);
    {   /* 00a8afec PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8afefu, 5u, 0xff97761ee8ull, 0x0ull);
    {   /* 00a8afef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8aff4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8aff4u);
    s3_instruction(c, 0x00a8aff4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8aff4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8aff5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8aff5 RET */
}
void fn_00a8aff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aff6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8aff6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8aff9u, 5u, 0xffaadcd7e9ull, 0x0ull);
    c->eip = 0xa8aff9u; recomp_jump(c, 0x538cd5u); return;  /* 00a8aff9 JMP 0x538cd5 */
}
void fn_00a8affe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8affeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8affe LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b001u, 5u, 0xff97b2d9e9ull, 0x0ull);
    c->eip = 0xa8b001u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b001 JMP 0x4062df */
}
void fn_00a8b006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b006u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b006 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b009u, 5u, 0xff9996f6e9ull, 0x0ull);
    c->eip = 0xa8b009u; recomp_jump(c, 0x424704u); return;  /* 00a8b009 JMP 0x424704 */
}
void fn_00a8b00e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b00eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b00e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b011u, 5u, 0xff9996eee9ull, 0x0ull);
    c->eip = 0xa8b011u; recomp_jump(c, 0x424704u); return;  /* 00a8b011 JMP 0x424704 */
}
void fn_00a8b016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b016u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b016 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b019u, 5u, 0xff97b2c1e9ull, 0x0ull);
    c->eip = 0xa8b019u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b019 JMP 0x4062df */
}
void fn_00a8b01e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b01eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8b01e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8b021u, 5u, 0xff9e87d3e9ull, 0x0ull);
    c->eip = 0xa8b021u; recomp_jump(c, 0x4737f9u); return;  /* 00a8b021 JMP 0x4737f9 */
}
void fn_00a8b026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b026u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8b026 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8b029u, 5u, 0xff97b2b1e9ull, 0x0ull);
    c->eip = 0xa8b029u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b029 JMP 0x4062df */
}
void fn_00a8b02e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b02eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b02e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b031u, 5u, 0xff9996cee9ull, 0x0ull);
    c->eip = 0xa8b031u; recomp_jump(c, 0x424704u); return;  /* 00a8b031 JMP 0x424704 */
}
void fn_00a8b036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b036u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b036 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b039u, 5u, 0xff9996c6e9ull, 0x0ull);
    c->eip = 0xa8b039u; recomp_jump(c, 0x424704u); return;  /* 00a8b039 JMP 0x424704 */
}
void fn_00a8b03e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b03eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b03e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b041u, 5u, 0xff9996bee9ull, 0x0ull);
    c->eip = 0xa8b041u; recomp_jump(c, 0x424704u); return;  /* 00a8b041 JMP 0x424704 */
}
void fn_00a8b046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b046u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b046 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b049u, 5u, 0xff9996b6e9ull, 0x0ull);
    c->eip = 0xa8b049u; recomp_jump(c, 0x424704u); return;  /* 00a8b049 JMP 0x424704 */
}
void fn_00a8b04e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b04eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b04e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b051u, 5u, 0xff9996aee9ull, 0x0ull);
    c->eip = 0xa8b051u; recomp_jump(c, 0x424704u); return;  /* 00a8b051 JMP 0x424704 */
}
void fn_00a8b056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b056u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b056 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b059u, 5u, 0xff9996a6e9ull, 0x0ull);
    c->eip = 0xa8b059u; recomp_jump(c, 0x424704u); return;  /* 00a8b059 JMP 0x424704 */
}
void fn_00a8b05e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b05eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b05e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b061u, 5u, 0xff99969ee9ull, 0x0ull);
    c->eip = 0xa8b061u; recomp_jump(c, 0x424704u); return;  /* 00a8b061 JMP 0x424704 */
}
void fn_00a8b066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b066u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b066 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b069u, 5u, 0xff999696e9ull, 0x0ull);
    c->eip = 0xa8b069u; recomp_jump(c, 0x424704u); return;  /* 00a8b069 JMP 0x424704 */
}
void fn_00a8b06e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b06eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b06e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b071u, 5u, 0xff99968ee9ull, 0x0ull);
    c->eip = 0xa8b071u; recomp_jump(c, 0x424704u); return;  /* 00a8b071 JMP 0x424704 */
}
void fn_00a8b076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b076u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b076 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b079u, 5u, 0xff999686e9ull, 0x0ull);
    c->eip = 0xa8b079u; recomp_jump(c, 0x424704u); return;  /* 00a8b079 JMP 0x424704 */
}
void fn_00a8b07e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b07eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b07e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b081u, 5u, 0xff99967ee9ull, 0x0ull);
    c->eip = 0xa8b081u; recomp_jump(c, 0x424704u); return;  /* 00a8b081 JMP 0x424704 */
}
void fn_00a8b086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b086u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b086 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b089u, 5u, 0xff999676e9ull, 0x0ull);
    c->eip = 0xa8b089u; recomp_jump(c, 0x424704u); return;  /* 00a8b089 JMP 0x424704 */
}
void fn_00a8b08e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b08eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b08e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b091u, 5u, 0xff99966ee9ull, 0x0ull);
    c->eip = 0xa8b091u; recomp_jump(c, 0x424704u); return;  /* 00a8b091 JMP 0x424704 */
}
void fn_00a8b096(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b096u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8b096 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8b099u, 5u, 0xff999666e9ull, 0x0ull);
    c->eip = 0xa8b099u; recomp_jump(c, 0x424704u); return;  /* 00a8b099 JMP 0x424704 */
}
void fn_00a8b09e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b09eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8b09e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8b0a1u, 5u, 0xff97b239e9ull, 0x0ull);
    c->eip = 0xa8b0a1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0a1 JMP 0x4062df */
}
void fn_00a8b0a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0a6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8b0a6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8b0a9u, 5u, 0xff98948fe9ull, 0x0ull);
    c->eip = 0xa8b0a9u; recomp_jump(c, 0x41453du); return;  /* 00a8b0a9 JMP 0x41453d */
}
void fn_00a8b0ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0aeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b0ae LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0b1u, 5u, 0xff97b229e9ull, 0x0ull);
    c->eip = 0xa8b0b1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0b1 JMP 0x4062df */
}
void fn_00a8b0b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0b6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b0b6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0b9u, 5u, 0xff97b221e9ull, 0x0ull);
    c->eip = 0xa8b0b9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0b9 JMP 0x4062df */
}
void fn_00a8b0be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0beu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b0be LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0c1u, 5u, 0xff97b219e9ull, 0x0ull);
    c->eip = 0xa8b0c1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0c1 JMP 0x4062df */
}
void fn_00a8b0c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0c6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8b0c6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0c9u, 5u, 0xff97b211e9ull, 0x0ull);
    c->eip = 0xa8b0c9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0c9 JMP 0x4062df */
}
void fn_00a8b0ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0ceu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8b0ce MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0d1u, 5u, 0xff97b209e9ull, 0x0ull);
    c->eip = 0xa8b0d1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0d1 JMP 0x4062df */
}
void fn_00a8b0d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0d6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b0d6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0d9u, 5u, 0xff97b201e9ull, 0x0ull);
    c->eip = 0xa8b0d9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0d9 JMP 0x4062df */
}
void fn_00a8b0de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0deu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b0de LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0e1u, 5u, 0xff97b1f9e9ull, 0x0ull);
    c->eip = 0xa8b0e1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0e1 JMP 0x4062df */
}
void fn_00a8b0e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0e6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b0e6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0e9u, 5u, 0xff97b1f1e9ull, 0x0ull);
    c->eip = 0xa8b0e9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0e9 JMP 0x4062df */
}
void fn_00a8b0ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0eeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b0ee LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0f1u, 5u, 0xff97b1e9e9ull, 0x0ull);
    c->eip = 0xa8b0f1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0f1 JMP 0x4062df */
}
void fn_00a8b0f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0f6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b0f6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b0f9u, 5u, 0xff97b1e1e9ull, 0x0ull);
    c->eip = 0xa8b0f9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b0f9 JMP 0x4062df */
}
void fn_00a8b0fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b0feu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b0fe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b101u, 5u, 0xff97b1d9e9ull, 0x0ull);
    c->eip = 0xa8b101u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b101 JMP 0x4062df */
}
void fn_00a8b106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b106u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b106 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b109u, 5u, 0xff97b1d1e9ull, 0x0ull);
    c->eip = 0xa8b109u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b109 JMP 0x4062df */
}
void fn_00a8b10e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b10eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b10e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b111u, 5u, 0xff97b1c9e9ull, 0x0ull);
    c->eip = 0xa8b111u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b111 JMP 0x4062df */
}
void fn_00a8b116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b116u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b116 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b119u, 5u, 0xff97b1c1e9ull, 0x0ull);
    c->eip = 0xa8b119u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b119 JMP 0x4062df */
}
void fn_00a8b11e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b11eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b11e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b121u, 5u, 0xff97b1b9e9ull, 0x0ull);
    c->eip = 0xa8b121u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b121 JMP 0x4062df */
}
void fn_00a8b126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b126u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8b126 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8b129u, 5u, 0xff97b1b1e9ull, 0x0ull);
    c->eip = 0xa8b129u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b129 JMP 0x4062df */
}
void fn_00a8b12e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b12eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b12e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b131u, 5u, 0xff97b1a9e9ull, 0x0ull);
    c->eip = 0xa8b131u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b131 JMP 0x4062df */
}
void fn_00a8b136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b136u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b136 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b139u, 5u, 0xff97b1a1e9ull, 0x0ull);
    c->eip = 0xa8b139u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b139 JMP 0x4062df */
}
void fn_00a8b13e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b13eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b13e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b141u, 5u, 0xff97b199e9ull, 0x0ull);
    c->eip = 0xa8b141u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b141 JMP 0x4062df */
}
void fn_00a8b146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b146u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b146 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b149u, 5u, 0xff97b191e9ull, 0x0ull);
    c->eip = 0xa8b149u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b149 JMP 0x4062df */
}
void fn_00a8b14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b14eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b14e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b151u, 5u, 0xff97b189e9ull, 0x0ull);
    c->eip = 0xa8b151u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b151 JMP 0x4062df */
}
void fn_00a8b156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b156u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b156 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b159u, 5u, 0xff97b181e9ull, 0x0ull);
    c->eip = 0xa8b159u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b159 JMP 0x4062df */
}
void fn_00a8b15e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b15eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b15e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b161u, 5u, 0xff97b179e9ull, 0x0ull);
    c->eip = 0xa8b161u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b161 JMP 0x4062df */
}
void fn_00a8b166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b166u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b166 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b169u, 5u, 0xff97b171e9ull, 0x0ull);
    c->eip = 0xa8b169u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b169 JMP 0x4062df */
}
void fn_00a8b16e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b16eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b16e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b171u, 5u, 0xff97b169e9ull, 0x0ull);
    c->eip = 0xa8b171u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b171 JMP 0x4062df */
}
void fn_00a8b176(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b176u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b176 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b179u, 5u, 0xff97b161e9ull, 0x0ull);
    c->eip = 0xa8b179u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b179 JMP 0x4062df */
}
void fn_00a8b17e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b17eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b17e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b181u, 5u, 0xff97b159e9ull, 0x0ull);
    c->eip = 0xa8b181u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b181 JMP 0x4062df */
}
void fn_00a8b186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b186u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b186 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b189u, 5u, 0xff97b151e9ull, 0x0ull);
    c->eip = 0xa8b189u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b189 JMP 0x4062df */
}
void fn_00a8b18e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b18eu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8b18e LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8b191u, 5u, 0xff99956ee9ull, 0x0ull);
    c->eip = 0xa8b191u; recomp_jump(c, 0x424704u); return;  /* 00a8b191 JMP 0x424704 */
}
void fn_00a8b196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b196u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b196 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b199u, 5u, 0xff97b141e9ull, 0x0ull);
    c->eip = 0xa8b199u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b199 JMP 0x4062df */
}
void fn_00a8b19e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b19eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8b19e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8b1a1u, 5u, 0xff97b139e9ull, 0x0ull);
    c->eip = 0xa8b1a1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b1a1 JMP 0x4062df */
}
void fn_00a8b1a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b1a6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8b1a6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8b1a9u, 5u, 0xff99d475e9ull, 0x0ull);
    c->eip = 0xa8b1a9u; recomp_jump(c, 0x428623u); return;  /* 00a8b1a9 JMP 0x428623 */
}
void fn_00a8b1ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b1aeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8b1ae LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8b1b1u, 5u, 0xff99d078e9ull, 0x0ull);
    c->eip = 0xa8b1b1u; recomp_jump(c, 0x42822eu); return;  /* 00a8b1b1 JMP 0x42822e */
}
void fn_00a8b1b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b1b6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b1b6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b1b9u, 5u, 0xff999546e9ull, 0x0ull);
    c->eip = 0xa8b1b9u; recomp_jump(c, 0x424704u); return;  /* 00a8b1b9 JMP 0x424704 */
}
void fn_00a8b1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b1c8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a8b1c8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b1cbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8b1cb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b1ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8b1ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b1d0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8b1de; }  /* 00a8b1d0 JE 0xa8b1de */
    s3_instruction(c, 0x00a8b1d6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b1d6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b1d9u, 5u, 0xff97b101e9ull, 0x0ull);
    c->eip = 0xa8b1d9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b1d9 JMP 0x4062df */
L_00a8b1de: ;
    s3_instruction(c, 0x00a8b1deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8b1de RET */
}
void fn_00a8b1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b1ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b1ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b1efu, 5u, 0xff97b0ebe9ull, 0x0ull);
    c->eip = 0xa8b1efu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b1ef JMP 0x4062df */
}
void fn_00a8b1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b1f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b1f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b1f7u, 5u, 0xff97b0e3e9ull, 0x0ull);
    c->eip = 0xa8b1f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b1f7 JMP 0x4062df */
}
void fn_00a8b1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b1fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b1fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b1ffu, 5u, 0xff97b0dbe9ull, 0x0ull);
    c->eip = 0xa8b1ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b1ff JMP 0x4062df */
}
void fn_00a8b204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b204u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b204 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b207u, 5u, 0xff97b0d3e9ull, 0x0ull);
    c->eip = 0xa8b207u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b207 JMP 0x4062df */
}
void fn_00a8b20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b20cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b20c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b20fu, 5u, 0xff97b0cbe9ull, 0x0ull);
    c->eip = 0xa8b20fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b20f JMP 0x4062df */
}
void fn_00a8b214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b214u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b214 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b217u, 5u, 0xff97b0c3e9ull, 0x0ull);
    c->eip = 0xa8b217u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b217 JMP 0x4062df */
}
void fn_00a8b21c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b21cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b21c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b21fu, 5u, 0xff97b0bbe9ull, 0x0ull);
    c->eip = 0xa8b21fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b21f JMP 0x4062df */
}
void fn_00a8b224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b224u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b224 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b227u, 5u, 0xff97b0b3e9ull, 0x0ull);
    c->eip = 0xa8b227u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b227 JMP 0x4062df */
}
void fn_00a8b22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b22cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b22c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b22fu, 5u, 0xff97b0abe9ull, 0x0ull);
    c->eip = 0xa8b22fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b22f JMP 0x4062df */
}
void fn_00a8b234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b234u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b234 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b237u, 5u, 0xff97b0a3e9ull, 0x0ull);
    c->eip = 0xa8b237u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b237 JMP 0x4062df */
}
void fn_00a8b23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b23cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b23c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b23fu, 5u, 0xff97b09be9ull, 0x0ull);
    c->eip = 0xa8b23fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b23f JMP 0x4062df */
}
void fn_00a8b244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b244u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b244 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b247u, 5u, 0xff97b093e9ull, 0x0ull);
    c->eip = 0xa8b247u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b247 JMP 0x4062df */
}
void fn_00a8b24c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b24cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b24c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b24fu, 5u, 0xff97b08be9ull, 0x0ull);
    c->eip = 0xa8b24fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b24f JMP 0x4062df */
}
void fn_00a8b254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b254u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b254 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b257u, 5u, 0xff97b083e9ull, 0x0ull);
    c->eip = 0xa8b257u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b257 JMP 0x4062df */
}
void fn_00a8b25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b25cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b25c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b25fu, 5u, 0xff97b07be9ull, 0x0ull);
    c->eip = 0xa8b25fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b25f JMP 0x4062df */
}
void fn_00a8b264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b264u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b264 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b267u, 5u, 0xff97b073e9ull, 0x0ull);
    c->eip = 0xa8b267u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b267 JMP 0x4062df */
}
void fn_00a8b26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b26cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b26c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b26fu, 5u, 0xff97b06be9ull, 0x0ull);
    c->eip = 0xa8b26fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b26f JMP 0x4062df */
}
void fn_00a8b274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b274u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b274 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b277u, 5u, 0xff97b063e9ull, 0x0ull);
    c->eip = 0xa8b277u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b277 JMP 0x4062df */
}
void fn_00a8b27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b27cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b27c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b27fu, 5u, 0xff97b05be9ull, 0x0ull);
    c->eip = 0xa8b27fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b27f JMP 0x4062df */
}
void fn_00a8b284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b284u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b284 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b287u, 5u, 0xff97b053e9ull, 0x0ull);
    c->eip = 0xa8b287u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b287 JMP 0x4062df */
}
void fn_00a8b28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b28cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b28c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b28fu, 5u, 0xff97b04be9ull, 0x0ull);
    c->eip = 0xa8b28fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b28f JMP 0x4062df */
}
void fn_00a8b294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b294u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b294 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b297u, 5u, 0xff97b043e9ull, 0x0ull);
    c->eip = 0xa8b297u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b297 JMP 0x4062df */
}
void fn_00a8b29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b29cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b29c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b29fu, 5u, 0xff97b03be9ull, 0x0ull);
    c->eip = 0xa8b29fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b29f JMP 0x4062df */
}
void fn_00a8b2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b2a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b2a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b2a7u, 5u, 0xff97b033e9ull, 0x0ull);
    c->eip = 0xa8b2a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b2a7 JMP 0x4062df */
}
void fn_00a8b2ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b2acu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8b2ac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8b2afu, 5u, 0xff999450e9ull, 0x0ull);
    c->eip = 0xa8b2afu; recomp_jump(c, 0x424704u); return;  /* 00a8b2af JMP 0x424704 */
}
void fn_00a8b2b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b2b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b2b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b2b7u, 5u, 0xff97b023e9ull, 0x0ull);
    c->eip = 0xa8b2b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b2b7 JMP 0x4062df */
}
void fn_00a8b2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b2bcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8b2bc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8b2bfu, 5u, 0xff999440e9ull, 0x0ull);
    c->eip = 0xa8b2bfu; recomp_jump(c, 0x424704u); return;  /* 00a8b2bf JMP 0x424704 */
}
void fn_00a8b2c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b2c4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8b2c4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8b2c7u, 5u, 0xff97b013e9ull, 0x0ull);
    c->eip = 0xa8b2c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b2c7 JMP 0x4062df */
}
void fn_00a8b2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b2d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b2d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b2dbu, 5u, 0xff97afffe9ull, 0x0ull);
    c->eip = 0xa8b2dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b2db JMP 0x4062df */
}
void fn_00a8b2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b2e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b2e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b2e3u, 5u, 0xff97aff7e9ull, 0x0ull);
    c->eip = 0xa8b2e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b2e3 JMP 0x4062df */
}
void fn_00a8b2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b2e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b2e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b2ebu, 5u, 0xff999414e9ull, 0x0ull);
    c->eip = 0xa8b2ebu; recomp_jump(c, 0x424704u); return;  /* 00a8b2eb JMP 0x424704 */
}
void fn_00a8b2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b2fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b2fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b2ffu, 5u, 0xff97afdbe9ull, 0x0ull);
    c->eip = 0xa8b2ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b2ff JMP 0x4062df */
}
void fn_00a8b304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b304u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b304 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b307u, 5u, 0xff97afd3e9ull, 0x0ull);
    c->eip = 0xa8b307u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b307 JMP 0x4062df */
}
void fn_00a8b30c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b30cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8b30c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8b30fu, 5u, 0xff9993f0e9ull, 0x0ull);
    c->eip = 0xa8b30fu; recomp_jump(c, 0x424704u); return;  /* 00a8b30f JMP 0x424704 */
}
void fn_00a8b314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b314u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b314 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b317u, 5u, 0xff9993e8e9ull, 0x0ull);
    c->eip = 0xa8b317u; recomp_jump(c, 0x424704u); return;  /* 00a8b317 JMP 0x424704 */
}
void fn_00a8b31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b31cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b31c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b31fu, 5u, 0xff97afbbe9ull, 0x0ull);
    c->eip = 0xa8b31fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b31f JMP 0x4062df */
}
void fn_00a8b330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b330u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b330 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b333u, 5u, 0xff97afa7e9ull, 0x0ull);
    c->eip = 0xa8b333u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b333 JMP 0x4062df */
}
void fn_00a8b338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b338u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b338 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b33bu, 5u, 0xff97af9fe9ull, 0x0ull);
    c->eip = 0xa8b33bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b33b JMP 0x4062df */
}
void fn_00a8b340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b340u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8b340 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8b343u, 5u, 0xff9993bce9ull, 0x0ull);
    c->eip = 0xa8b343u; recomp_jump(c, 0x424704u); return;  /* 00a8b343 JMP 0x424704 */
}
void fn_00a8b354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b354u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b354 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b357u, 5u, 0xff97af83e9ull, 0x0ull);
    c->eip = 0xa8b357u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b357 JMP 0x4062df */
}
void fn_00a8b35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b35cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b35c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b35fu, 5u, 0xff97af7be9ull, 0x0ull);
    c->eip = 0xa8b35fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b35f JMP 0x4062df */
}
void fn_00a8b364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b364u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8b364 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8b367u, 5u, 0xff999398e9ull, 0x0ull);
    c->eip = 0xa8b367u; recomp_jump(c, 0x424704u); return;  /* 00a8b367 JMP 0x424704 */
}
void fn_00a8b378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b378u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b378 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b37bu, 5u, 0xff97af5fe9ull, 0x0ull);
    c->eip = 0xa8b37bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b37b JMP 0x4062df */
}
void fn_00a8b380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b380u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b380 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b383u, 5u, 0xff97af57e9ull, 0x0ull);
    c->eip = 0xa8b383u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b383 JMP 0x4062df */
}
void fn_00a8b388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b388u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b388 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b38bu, 5u, 0xff97af4fe9ull, 0x0ull);
    c->eip = 0xa8b38bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b38b JMP 0x4062df */
}
void fn_00a8b390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b390u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b390 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b393u, 5u, 0xff97af47e9ull, 0x0ull);
    c->eip = 0xa8b393u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b393 JMP 0x4062df */
}
void fn_00a8b398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b398u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8b398 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8b39bu, 5u, 0xff999364e9ull, 0x0ull);
    c->eip = 0xa8b39bu; recomp_jump(c, 0x424704u); return;  /* 00a8b39b JMP 0x424704 */
}
void fn_00a8b3ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b3acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b3ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b3afu, 5u, 0xff97af2be9ull, 0x0ull);
    c->eip = 0xa8b3afu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b3af JMP 0x4062df */
}
void fn_00a8b3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b3b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b3b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b3b7u, 5u, 0xff97af23e9ull, 0x0ull);
    c->eip = 0xa8b3b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b3b7 JMP 0x4062df */
}
void fn_00a8b3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b3bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b3bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b3bfu, 5u, 0xff97af1be9ull, 0x0ull);
    c->eip = 0xa8b3bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b3bf JMP 0x4062df */
}
void fn_00a8b3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b3c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8b3c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8b3c7u, 5u, 0xff999338e9ull, 0x0ull);
    c->eip = 0xa8b3c7u; recomp_jump(c, 0x424704u); return;  /* 00a8b3c7 JMP 0x424704 */
}
void fn_00a8b3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b3ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b3cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b3cfu, 5u, 0xff97af0be9ull, 0x0ull);
    c->eip = 0xa8b3cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b3cf JMP 0x4062df */
}
void fn_00a8b3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b3e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b3e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b3e3u, 5u, 0xff97aef7e9ull, 0x0ull);
    c->eip = 0xa8b3e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b3e3 JMP 0x4062df */
}
void fn_00a8b3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b3e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b3e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b3ebu, 5u, 0xff97aeefe9ull, 0x0ull);
    c->eip = 0xa8b3ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b3eb JMP 0x4062df */
}
void fn_00a8b3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b3f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8b3f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8b3f3u, 5u, 0xff99930ce9ull, 0x0ull);
    c->eip = 0xa8b3f3u; recomp_jump(c, 0x424704u); return;  /* 00a8b3f3 JMP 0x424704 */
}
void fn_00a8b3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b3f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b3f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b3fbu, 5u, 0xff97aedfe9ull, 0x0ull);
    c->eip = 0xa8b3fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b3fb JMP 0x4062df */
}
void fn_00a8b40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b40cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b40c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b40fu, 5u, 0xff9992f0e9ull, 0x0ull);
    c->eip = 0xa8b40fu; recomp_jump(c, 0x424704u); return;  /* 00a8b40f JMP 0x424704 */
}
void fn_00a8b420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b420u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b420 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b423u, 5u, 0xff9992dce9ull, 0x0ull);
    c->eip = 0xa8b423u; recomp_jump(c, 0x424704u); return;  /* 00a8b423 JMP 0x424704 */
}
void fn_00a8b434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b434u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b434 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b437u, 5u, 0xff9992c8e9ull, 0x0ull);
    c->eip = 0xa8b437u; recomp_jump(c, 0x424704u); return;  /* 00a8b437 JMP 0x424704 */
}
void fn_00a8b448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b448u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b448 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b44bu, 5u, 0xff9992b4e9ull, 0x0ull);
    c->eip = 0xa8b44bu; recomp_jump(c, 0x424704u); return;  /* 00a8b44b JMP 0x424704 */
}
void fn_00a8b45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b45cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b45c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b45fu, 5u, 0xff97ae7be9ull, 0x0ull);
    c->eip = 0xa8b45fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b45f JMP 0x4062df */
}
void fn_00a8b464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b464u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b464 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b467u, 5u, 0xff97ae73e9ull, 0x0ull);
    c->eip = 0xa8b467u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b467 JMP 0x4062df */
}
void fn_00a8b46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b46cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b46c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b46fu, 5u, 0xff97ae6be9ull, 0x0ull);
    c->eip = 0xa8b46fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b46f JMP 0x4062df */
}
void fn_00a8b474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b474u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b474 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b477u, 5u, 0xff97ae63e9ull, 0x0ull);
    c->eip = 0xa8b477u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b477 JMP 0x4062df */
}
void fn_00a8b47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b47cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b47c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b47fu, 5u, 0xff97ae5be9ull, 0x0ull);
    c->eip = 0xa8b47fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b47f JMP 0x4062df */
}
void fn_00a8b484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b484u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8b484 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8b487u, 5u, 0xff999278e9ull, 0x0ull);
    c->eip = 0xa8b487u; recomp_jump(c, 0x424704u); return;  /* 00a8b487 JMP 0x424704 */
}
void fn_00a8b498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b498u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b498 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b49bu, 5u, 0xff97ae3fe9ull, 0x0ull);
    c->eip = 0xa8b49bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b49b JMP 0x4062df */
}
void fn_00a8b4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b4a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b4a3u, 5u, 0xff97ae37e9ull, 0x0ull);
    c->eip = 0xa8b4a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4a3 JMP 0x4062df */
}
void fn_00a8b4a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b4a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b4abu, 5u, 0xff999254e9ull, 0x0ull);
    c->eip = 0xa8b4abu; recomp_jump(c, 0x424704u); return;  /* 00a8b4ab JMP 0x424704 */
}
void fn_00a8b4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4bcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b4bc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b4bfu, 5u, 0xff97ae1be9ull, 0x0ull);
    c->eip = 0xa8b4bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4bf JMP 0x4062df */
}
void fn_00a8b4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b4c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b4c7u, 5u, 0xff97ae13e9ull, 0x0ull);
    c->eip = 0xa8b4c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4c7 JMP 0x4062df */
}
void fn_00a8b4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b4cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b4cfu, 5u, 0xff97ae0be9ull, 0x0ull);
    c->eip = 0xa8b4cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4cf JMP 0x4062df */
}
void fn_00a8b4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b4d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b4d7u, 5u, 0xff97ae03e9ull, 0x0ull);
    c->eip = 0xa8b4d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4d7 JMP 0x4062df */
}
void fn_00a8b4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b4dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b4dfu, 5u, 0xff97adfbe9ull, 0x0ull);
    c->eip = 0xa8b4dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4df JMP 0x4062df */
}
void fn_00a8b4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b4e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b4e7u, 5u, 0xff97adf3e9ull, 0x0ull);
    c->eip = 0xa8b4e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4e7 JMP 0x4062df */
}
void fn_00a8b4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b4ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b4efu, 5u, 0xff97adebe9ull, 0x0ull);
    c->eip = 0xa8b4efu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4ef JMP 0x4062df */
}
void fn_00a8b4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b4f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b4f7u, 5u, 0xff97ade3e9ull, 0x0ull);
    c->eip = 0xa8b4f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4f7 JMP 0x4062df */
}
void fn_00a8b4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b4fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b4fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b4ffu, 5u, 0xff97addbe9ull, 0x0ull);
    c->eip = 0xa8b4ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b4ff JMP 0x4062df */
}
void fn_00a8b504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b504u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b504 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b507u, 5u, 0xff97add3e9ull, 0x0ull);
    c->eip = 0xa8b507u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b507 JMP 0x4062df */
}
void fn_00a8b50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b50cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8b50c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8b50fu, 5u, 0xff9991f0e9ull, 0x0ull);
    c->eip = 0xa8b50fu; recomp_jump(c, 0x424704u); return;  /* 00a8b50f JMP 0x424704 */
}
void fn_00a8b520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b520u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b520 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b523u, 5u, 0xff97adb7e9ull, 0x0ull);
    c->eip = 0xa8b523u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b523 JMP 0x4062df */
}
void fn_00a8b528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b528u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b528 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b52bu, 5u, 0xff97adafe9ull, 0x0ull);
    c->eip = 0xa8b52bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b52b JMP 0x4062df */
}
void fn_00a8b530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b530u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b530 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b533u, 5u, 0xff9991cce9ull, 0x0ull);
    c->eip = 0xa8b533u; recomp_jump(c, 0x424704u); return;  /* 00a8b533 JMP 0x424704 */
}
void fn_00a8b544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b544u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b544 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b547u, 5u, 0xff9991b8e9ull, 0x0ull);
    c->eip = 0xa8b547u; recomp_jump(c, 0x424704u); return;  /* 00a8b547 JMP 0x424704 */
}
void fn_00a8b558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b558u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a8b558 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a8b55bu, 5u, 0xff97ad7fe9ull, 0x0ull);
    c->eip = 0xa8b55bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b55b JMP 0x4062df */
}
void fn_00a8b560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b560u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a8b560 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a8b563u, 5u, 0xff97ad77e9ull, 0x0ull);
    c->eip = 0xa8b563u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b563 JMP 0x4062df */
}
void fn_00a8b568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b568u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a8b568 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8b56bu, 5u, 0xff97ad6fe9ull, 0x0ull);
    c->eip = 0xa8b56bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b56b JMP 0x4062df */
}
void fn_00a8b570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b570u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8b570 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8b573u, 5u, 0xff97ad67e9ull, 0x0ull);
    c->eip = 0xa8b573u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b573 JMP 0x4062df */
}
void fn_00a8b578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b578u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b578 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b57bu, 5u, 0xff97ad5fe9ull, 0x0ull);
    c->eip = 0xa8b57bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b57b JMP 0x4062df */
}
void fn_00a8b580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b580u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b580 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b583u, 5u, 0xff99917ce9ull, 0x0ull);
    c->eip = 0xa8b583u; recomp_jump(c, 0x424704u); return;  /* 00a8b583 JMP 0x424704 */
}
void fn_00a8b594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b594u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b594 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b597u, 5u, 0xff999168e9ull, 0x0ull);
    c->eip = 0xa8b597u; recomp_jump(c, 0x424704u); return;  /* 00a8b597 JMP 0x424704 */
}
void fn_00a8b5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b5a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b5a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b5abu, 5u, 0xff97ad2fe9ull, 0x0ull);
    c->eip = 0xa8b5abu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b5ab JMP 0x4062df */
}
void fn_00a8b5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b5b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b5b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b5b3u, 5u, 0xff99914ce9ull, 0x0ull);
    c->eip = 0xa8b5b3u; recomp_jump(c, 0x424704u); return;  /* 00a8b5b3 JMP 0x424704 */
}
void fn_00a8b5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b5c4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8b5c4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8b5c7u, 5u, 0xff97ad13e9ull, 0x0ull);
    c->eip = 0xa8b5c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b5c7 JMP 0x4062df */
}
void fn_00a8b5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b5ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b5cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b5cfu, 5u, 0xff97ad0be9ull, 0x0ull);
    c->eip = 0xa8b5cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b5cf JMP 0x4062df */
}
void fn_00a8b5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b5d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b5d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b5d7u, 5u, 0xff999128e9ull, 0x0ull);
    c->eip = 0xa8b5d7u; recomp_jump(c, 0x424704u); return;  /* 00a8b5d7 JMP 0x424704 */
}
void fn_00a8b5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b5e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b5e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b5ebu, 5u, 0xff999114e9ull, 0x0ull);
    c->eip = 0xa8b5ebu; recomp_jump(c, 0x424704u); return;  /* 00a8b5eb JMP 0x424704 */
}
void fn_00a8b5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b5fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b5fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b5ffu, 5u, 0xff999100e9ull, 0x0ull);
    c->eip = 0xa8b5ffu; recomp_jump(c, 0x424704u); return;  /* 00a8b5ff JMP 0x424704 */
}
void fn_00a8b610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b610u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b610 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b613u, 5u, 0xff97acc7e9ull, 0x0ull);
    c->eip = 0xa8b613u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b613 JMP 0x4062df */
}
void fn_00a8b618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b618u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b618 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b61bu, 5u, 0xff97acbfe9ull, 0x0ull);
    c->eip = 0xa8b61bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b61b JMP 0x4062df */
}
void fn_00a8b620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b620u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b620 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b623u, 5u, 0xff97acb7e9ull, 0x0ull);
    c->eip = 0xa8b623u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b623 JMP 0x4062df */
}
void fn_00a8b628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b628u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b628 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b62bu, 5u, 0xff97acafe9ull, 0x0ull);
    c->eip = 0xa8b62bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b62b JMP 0x4062df */
}
void fn_00a8b630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b630u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b630 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b633u, 5u, 0xff97aca7e9ull, 0x0ull);
    c->eip = 0xa8b633u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b633 JMP 0x4062df */
}
void fn_00a8b644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b644u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b644 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b647u, 5u, 0xff97ac93e9ull, 0x0ull);
    c->eip = 0xa8b647u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b647 JMP 0x4062df */
}
void fn_00a8b64c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b64cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b64c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b64fu, 5u, 0xff97ac8be9ull, 0x0ull);
    c->eip = 0xa8b64fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b64f JMP 0x4062df */
}
void fn_00a8b654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b654u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b654 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b657u, 5u, 0xff97ac83e9ull, 0x0ull);
    c->eip = 0xa8b657u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b657 JMP 0x4062df */
}
void fn_00a8b65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b65cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b65c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b65fu, 5u, 0xff97ac7be9ull, 0x0ull);
    c->eip = 0xa8b65fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b65f JMP 0x4062df */
}
void fn_00a8b664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b664u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b664 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b667u, 5u, 0xff97ac73e9ull, 0x0ull);
    c->eip = 0xa8b667u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b667 JMP 0x4062df */
}
void fn_00a8b678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b678u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b678 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b67bu, 5u, 0xffaa05eae9ull, 0x0ull);
    c->eip = 0xa8b67bu; recomp_jump(c, 0x52bc6au); return;  /* 00a8b67b JMP 0x52bc6a */
}
void fn_00a8b68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b68cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b68c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b68fu, 5u, 0xff97ac4be9ull, 0x0ull);
    c->eip = 0xa8b68fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b68f JMP 0x4062df */
}
void fn_00a8b694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b694u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8b694 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8b697u, 5u, 0xff97ac43e9ull, 0x0ull);
    c->eip = 0xa8b697u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b697 JMP 0x4062df */
}
void fn_00a8b69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b69cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b69c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b69fu, 5u, 0xff97ac3be9ull, 0x0ull);
    c->eip = 0xa8b69fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b69f JMP 0x4062df */
}
void fn_00a8b6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b6a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b6a7u, 5u, 0xff97ac33e9ull, 0x0ull);
    c->eip = 0xa8b6a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b6a7 JMP 0x4062df */
}
void fn_00a8b6ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b6ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b6afu, 5u, 0xff97ac2be9ull, 0x0ull);
    c->eip = 0xa8b6afu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b6af JMP 0x4062df */
}
void fn_00a8b6b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6b4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8b6b4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8b6b7u, 5u, 0xff97ac23e9ull, 0x0ull);
    c->eip = 0xa8b6b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b6b7 JMP 0x4062df */
}
void fn_00a8b6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b6bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b6bfu, 5u, 0xff97ac1be9ull, 0x0ull);
    c->eip = 0xa8b6bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b6bf JMP 0x4062df */
}
void fn_00a8b6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b6d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b6d3u, 5u, 0xff97ac07e9ull, 0x0ull);
    c->eip = 0xa8b6d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b6d3 JMP 0x4062df */
}
void fn_00a8b6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b6d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b6dbu, 5u, 0xff97abffe9ull, 0x0ull);
    c->eip = 0xa8b6dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b6db JMP 0x4062df */
}
void fn_00a8b6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b6e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b6e3u, 5u, 0xff97abf7e9ull, 0x0ull);
    c->eip = 0xa8b6e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b6e3 JMP 0x4062df */
}
void fn_00a8b6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b6e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b6ebu, 5u, 0xff97abefe9ull, 0x0ull);
    c->eip = 0xa8b6ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b6eb JMP 0x4062df */
}
void fn_00a8b6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8b6f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b6f3u, 5u, 0xff99cb36e9ull, 0x0ull);
    c->eip = 0xa8b6f3u; recomp_jump(c, 0x42822eu); return;  /* 00a8b6f3 JMP 0x42822e */
}
void fn_00a8b6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b6f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8b6f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8b6fbu, 5u, 0xff97abdfe9ull, 0x0ull);
    c->eip = 0xa8b6fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b6fb JMP 0x4062df */
}
void fn_00a8b700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b700u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b700 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b703u, 5u, 0xff97abd7e9ull, 0x0ull);
    c->eip = 0xa8b703u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b703 JMP 0x4062df */
}
void fn_00a8b708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b708u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b708 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b70bu, 5u, 0xff97abcfe9ull, 0x0ull);
    c->eip = 0xa8b70bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b70b JMP 0x4062df */
}
void fn_00a8b710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b710u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8b710 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8b713u, 5u, 0xff97abc7e9ull, 0x0ull);
    c->eip = 0xa8b713u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b713 JMP 0x4062df */
}
void fn_00a8b724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b724u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8b724 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8b727u, 5u, 0xff97abb3e9ull, 0x0ull);
    c->eip = 0xa8b727u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b727 JMP 0x4062df */
}
void fn_00a8b72c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b72cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b72c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b72fu, 5u, 0xff97ababe9ull, 0x0ull);
    c->eip = 0xa8b72fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b72f JMP 0x4062df */
}
void fn_00a8b734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b734u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b734 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b737u, 5u, 0xff97aba3e9ull, 0x0ull);
    c->eip = 0xa8b737u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b737 JMP 0x4062df */
}
void fn_00a8b73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b73cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b73c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b73fu, 5u, 0xff97ab9be9ull, 0x0ull);
    c->eip = 0xa8b73fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b73f JMP 0x4062df */
}
void fn_00a8b744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b744u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8b744 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8b747u, 5u, 0xff97ab93e9ull, 0x0ull);
    c->eip = 0xa8b747u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b747 JMP 0x4062df */
}
void fn_00a8b74c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b74cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8b74c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8b74fu, 5u, 0xff97ab8be9ull, 0x0ull);
    c->eip = 0xa8b74fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b74f JMP 0x4062df */
}
void fn_00a8b754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b754u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b754 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b757u, 5u, 0xff97ab83e9ull, 0x0ull);
    c->eip = 0xa8b757u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b757 JMP 0x4062df */
}
void fn_00a8b75c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b75cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b75c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b75fu, 5u, 0xff97ab7be9ull, 0x0ull);
    c->eip = 0xa8b75fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b75f JMP 0x4062df */
}
void fn_00a8b764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b764u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b764 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b767u, 5u, 0xff97ab73e9ull, 0x0ull);
    c->eip = 0xa8b767u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b767 JMP 0x4062df */
}
void fn_00a8b76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b76cu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a8b76c LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a8b772u, 5u, 0xff97ab68e9ull, 0x0ull);
    c->eip = 0xa8b772u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b772 JMP 0x4062df */
}
void fn_00a8b777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b777u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8b777 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8b77au, 5u, 0xff97ab60e9ull, 0x0ull);
    c->eip = 0xa8b77au; recomp_jump(c, 0x4062dfu); return;  /* 00a8b77a JMP 0x4062df */
}
void fn_00a8b77f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b77fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8b77f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8b782u, 5u, 0xff97ab58e9ull, 0x0ull);
    c->eip = 0xa8b782u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b782 JMP 0x4062df */
}
void fn_00a8b787(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b787u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8b787 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8b78au, 5u, 0xff998f75e9ull, 0x0ull);
    c->eip = 0xa8b78au; recomp_jump(c, 0x424704u); return;  /* 00a8b78a JMP 0x424704 */
}
void fn_00a8b78f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b78fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b78f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b792u, 5u, 0xff97ab48e9ull, 0x0ull);
    c->eip = 0xa8b792u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b792 JMP 0x4062df */
}
void fn_00a8b797(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b797u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8b797 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8b79au, 5u, 0xff97ab40e9ull, 0x0ull);
    c->eip = 0xa8b79au; recomp_jump(c, 0x4062dfu); return;  /* 00a8b79a JMP 0x4062df */
}
void fn_00a8b79f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b79fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b79f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b7a2u, 5u, 0xff97ab38e9ull, 0x0ull);
    c->eip = 0xa8b7a2u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7a2 JMP 0x4062df */
}
void fn_00a8b7a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7a7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b7a7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b7aau, 5u, 0xff97ab30e9ull, 0x0ull);
    c->eip = 0xa8b7aau; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7aa JMP 0x4062df */
}
void fn_00a8b7af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7afu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8b7af LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8b7b5u, 5u, 0xff97ab25e9ull, 0x0ull);
    c->eip = 0xa8b7b5u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7b5 JMP 0x4062df */
}
void fn_00a8b7ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7bau, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8b7ba LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8b7bdu, 5u, 0xff97ab1de9ull, 0x0ull);
    c->eip = 0xa8b7bdu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7bd JMP 0x4062df */
}
void fn_00a8b7c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7c2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b7c2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b7c5u, 5u, 0xff97ab15e9ull, 0x0ull);
    c->eip = 0xa8b7c5u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7c5 JMP 0x4062df */
}
void fn_00a8b7ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7cau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b7ca LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b7cdu, 5u, 0xff97ab0de9ull, 0x0ull);
    c->eip = 0xa8b7cdu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7cd JMP 0x4062df */
}
void fn_00a8b7d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7d2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b7d2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b7d5u, 5u, 0xff97ab05e9ull, 0x0ull);
    c->eip = 0xa8b7d5u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7d5 JMP 0x4062df */
}
void fn_00a8b7da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7dau, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a8b7da LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a8b7e0u, 5u, 0xff97aafae9ull, 0x0ull);
    c->eip = 0xa8b7e0u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7e0 JMP 0x4062df */
}
void fn_00a8b7e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7e5u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8b7e5 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8b7e8u, 5u, 0xff97aaf2e9ull, 0x0ull);
    c->eip = 0xa8b7e8u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7e8 JMP 0x4062df */
}
void fn_00a8b7ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7edu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b7ed LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b7f0u, 5u, 0xff97aaeae9ull, 0x0ull);
    c->eip = 0xa8b7f0u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7f0 JMP 0x4062df */
}
void fn_00a8b7f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7f5u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8b7f5 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8b7f8u, 5u, 0xff97aae2e9ull, 0x0ull);
    c->eip = 0xa8b7f8u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b7f8 JMP 0x4062df */
}
void fn_00a8b7fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b7fdu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8b7fd LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8b803u, 5u, 0xff97aad7e9ull, 0x0ull);
    c->eip = 0xa8b803u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b803 JMP 0x4062df */
}
void fn_00a8b808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b808u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8b808 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8b80bu, 5u, 0xff97aacfe9ull, 0x0ull);
    c->eip = 0xa8b80bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b80b JMP 0x4062df */
}
void fn_00a8b810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b810u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b810 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b813u, 5u, 0xffa9d565e9ull, 0x0ull);
    c->eip = 0xa8b813u; recomp_jump(c, 0x528d7du); return;  /* 00a8b813 JMP 0x528d7d */
}
void fn_00a8b818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b818u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8b818 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8b81eu, 5u, 0xff97aabce9ull, 0x0ull);
    c->eip = 0xa8b81eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b81e JMP 0x4062df */
}
void fn_00a8b823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b823u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b823 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b826u, 5u, 0xff97aab4e9ull, 0x0ull);
    c->eip = 0xa8b826u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b826 JMP 0x4062df */
}
void fn_00a8b82b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b82bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8b82b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8b82eu, 5u, 0xff97aaace9ull, 0x0ull);
    c->eip = 0xa8b82eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b82e JMP 0x4062df */
}
void fn_00a8b833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b833u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b833 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b836u, 5u, 0xff97aaa4e9ull, 0x0ull);
    c->eip = 0xa8b836u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b836 JMP 0x4062df */
}
void fn_00a8b83b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b83bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8b83b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8b841u, 5u, 0xff97aa99e9ull, 0x0ull);
    c->eip = 0xa8b841u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b841 JMP 0x4062df */
}
void fn_00a8b846(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b846u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8b846 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8b849u, 5u, 0xff97aa91e9ull, 0x0ull);
    c->eip = 0xa8b849u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b849 JMP 0x4062df */
}
void fn_00a8b84e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b84eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8b84e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8b851u, 5u, 0xff97aa89e9ull, 0x0ull);
    c->eip = 0xa8b851u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b851 JMP 0x4062df */
}
void fn_00a8b856(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b856u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8b856 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8b859u, 5u, 0xff97aa81e9ull, 0x0ull);
    c->eip = 0xa8b859u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b859 JMP 0x4062df */
}
void fn_00a8b85e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b85eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8b85e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8b861u, 5u, 0xffa9d517e9ull, 0x0ull);
    c->eip = 0xa8b861u; recomp_jump(c, 0x528d7du); return;  /* 00a8b861 JMP 0x528d7d */
}
void fn_00a8b866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b866u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8b866 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8b869u, 5u, 0xff97aa71e9ull, 0x0ull);
    c->eip = 0xa8b869u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b869 JMP 0x4062df */
}
void fn_00a8b86e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b86eu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8b86e LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8b871u, 5u, 0xff97aa69e9ull, 0x0ull);
    c->eip = 0xa8b871u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b871 JMP 0x4062df */
}
void fn_00a8b876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b876u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8b876 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8b879u, 5u, 0xff97aa61e9ull, 0x0ull);
    c->eip = 0xa8b879u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b879 JMP 0x4062df */
}
void fn_00a8b87e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b87eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b87e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b881u, 5u, 0xff97aa59e9ull, 0x0ull);
    c->eip = 0xa8b881u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b881 JMP 0x4062df */
}
void fn_00a8b886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b886u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8b886 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8b889u, 5u, 0xff97aa51e9ull, 0x0ull);
    c->eip = 0xa8b889u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b889 JMP 0x4062df */
}
void fn_00a8b88e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b88eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8b88e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8b891u, 5u, 0xffa9d4e7e9ull, 0x0ull);
    c->eip = 0xa8b891u; recomp_jump(c, 0x528d7du); return;  /* 00a8b891 JMP 0x528d7d */
}
void fn_00a8b896(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b896u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8b896 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8b899u, 5u, 0xff97aa41e9ull, 0x0ull);
    c->eip = 0xa8b899u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b899 JMP 0x4062df */
}
void fn_00a8b89e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b89eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b89e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b8a1u, 5u, 0xff97aa39e9ull, 0x0ull);
    c->eip = 0xa8b8a1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b8a1 JMP 0x4062df */
}
void fn_00a8b8a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b8a6u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8b8a6 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8b8a9u, 5u, 0xff97aa31e9ull, 0x0ull);
    c->eip = 0xa8b8a9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b8a9 JMP 0x4062df */
}
void fn_00a8b8ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b8aeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b8ae LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b8b1u, 5u, 0xff97aa29e9ull, 0x0ull);
    c->eip = 0xa8b8b1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b8b1 JMP 0x4062df */
}
void fn_00a8b8b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b8b6u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a8b8b6 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a8b8bcu, 5u, 0xff97aa1ee9ull, 0x0ull);
    c->eip = 0xa8b8bcu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b8bc JMP 0x4062df */
}
void fn_00a8b8c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b8c1u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a8b8c1 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a8b8c7u, 5u, 0xff97aa13e9ull, 0x0ull);
    c->eip = 0xa8b8c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b8c7 JMP 0x4062df */
}
void fn_00a8b8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b8d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b8d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b8dbu, 5u, 0xff97a9ffe9ull, 0x0ull);
    c->eip = 0xa8b8dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b8db JMP 0x4062df */
}
void fn_00a8b8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b8ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b8ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b8efu, 5u, 0xff97a9ebe9ull, 0x0ull);
    c->eip = 0xa8b8efu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b8ef JMP 0x4062df */
}
void fn_00a8b900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b900u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b900 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b903u, 5u, 0xff976d56e9ull, 0x0ull);
    c->eip = 0xa8b903u; recomp_jump(c, 0x40265eu); return;  /* 00a8b903 JMP 0x40265e */
}
void fn_00a8b908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b908u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b908 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b90bu, 5u, 0xff976d4ee9ull, 0x0ull);
    c->eip = 0xa8b90bu; recomp_jump(c, 0x40265eu); return;  /* 00a8b90b JMP 0x40265e */
}
void fn_00a8b910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b910u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8b910 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b913u, 5u, 0xff988caee9ull, 0x0ull);
    c->eip = 0xa8b913u; recomp_jump(c, 0x4145c6u); return;  /* 00a8b913 JMP 0x4145c6 */
}
void fn_00a8b918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b918u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8b918 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8b91bu, 5u, 0xff988c1de9ull, 0x0ull);
    c->eip = 0xa8b91bu; recomp_jump(c, 0x41453du); return;  /* 00a8b91b JMP 0x41453d */
}
void fn_00a8b920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b920u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b920 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b923u, 5u, 0xff97a9b7e9ull, 0x0ull);
    c->eip = 0xa8b923u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b923 JMP 0x4062df */
}
void fn_00a8b928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b928u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8b928 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8b92bu, 5u, 0xff97a9afe9ull, 0x0ull);
    c->eip = 0xa8b92bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b92b JMP 0x4062df */
}
void fn_00a8b930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b930u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b930 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b933u, 5u, 0xff976d26e9ull, 0x0ull);
    c->eip = 0xa8b933u; recomp_jump(c, 0x40265eu); return;  /* 00a8b933 JMP 0x40265e */
}
void fn_00a8b938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b938u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8b938 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8b93bu, 5u, 0xff97a99fe9ull, 0x0ull);
    c->eip = 0xa8b93bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b93b JMP 0x4062df */
}
void fn_00a8b940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b940u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8b940 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b943u, 5u, 0xff976d16e9ull, 0x0ull);
    c->eip = 0xa8b943u; recomp_jump(c, 0x40265eu); return;  /* 00a8b943 JMP 0x40265e */
}
void fn_00a8b948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b948u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b948 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b94bu, 5u, 0xff97a98fe9ull, 0x0ull);
    c->eip = 0xa8b94bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b94b JMP 0x4062df */
}
void fn_00a8b950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b950u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b950 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b953u, 5u, 0xff976d06e9ull, 0x0ull);
    c->eip = 0xa8b953u; recomp_jump(c, 0x40265eu); return;  /* 00a8b953 JMP 0x40265e */
}
void fn_00a8b958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b958u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8b958 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8b95bu, 5u, 0xff988bdde9ull, 0x0ull);
    c->eip = 0xa8b95bu; recomp_jump(c, 0x41453du); return;  /* 00a8b95b JMP 0x41453d */
}
void fn_00a8b96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b96cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b96c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b96fu, 5u, 0xff97a96be9ull, 0x0ull);
    c->eip = 0xa8b96fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b96f JMP 0x4062df */
}
void fn_00a8b974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b974u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8b974 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b977u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8b977 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b97au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8b97a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b97cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8b98a; }  /* 00a8b97c JE 0xa8b98a */
    s3_instruction(c, 0x00a8b982u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b982 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b985u, 5u, 0xff97a955e9ull, 0x0ull);
    c->eip = 0xa8b985u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b985 JMP 0x4062df */
L_00a8b98a: ;
    s3_instruction(c, 0x00a8b98au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8b98a RET */
}
void fn_00a8b98b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b98bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8b98b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b98eu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8b98e AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b991u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8b991 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b993u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8b9a1; }  /* 00a8b993 JE 0xa8b9a1 */
    s3_instruction(c, 0x00a8b999u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b999 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b99cu, 5u, 0xff97a93ee9ull, 0x0ull);
    c->eip = 0xa8b99cu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b99c JMP 0x4062df */
L_00a8b9a1: ;
    s3_instruction(c, 0x00a8b9a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8b9a1 RET */
}
void fn_00a8b9a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b9a2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8b9a2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b9a5u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a8b9a5 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b9a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8b9a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b9aau, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8b9b8; }  /* 00a8b9aa JE 0xa8b9b8 */
    s3_instruction(c, 0x00a8b9b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8b9b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8b9b3u, 5u, 0xff97a927e9ull, 0x0ull);
    c->eip = 0xa8b9b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b9b3 JMP 0x4062df */
L_00a8b9b8: ;
    s3_instruction(c, 0x00a8b9b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8b9b8 RET */
}
void fn_00a8b9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b9c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8b9c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8b9c7u, 5u, 0xff97a913e9ull, 0x0ull);
    c->eip = 0xa8b9c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b9c7 JMP 0x4062df */
}
void fn_00a8b9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b9ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8b9cc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b9cfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8b9cf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b9d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8b9d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b9d4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8b9e2; }  /* 00a8b9d4 JE 0xa8b9e2 */
    s3_instruction(c, 0x00a8b9dau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8b9da LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8b9ddu, 5u, 0xff97a8fde9ull, 0x0ull);
    c->eip = 0xa8b9ddu; recomp_jump(c, 0x4062dfu); return;  /* 00a8b9dd JMP 0x4062df */
L_00a8b9e2: ;
    s3_instruction(c, 0x00a8b9e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8b9e2 RET */
}
void fn_00a8b9e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b9e3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8b9e3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b9e6u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8b9e6 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b9e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8b9e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8b9ebu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8b9f9; }  /* 00a8b9eb JE 0xa8b9f9 */
    s3_instruction(c, 0x00a8b9f1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8b9f1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8b9f4u, 5u, 0xff97a8e6e9ull, 0x0ull);
    c->eip = 0xa8b9f4u; recomp_jump(c, 0x4062dfu); return;  /* 00a8b9f4 JMP 0x4062df */
L_00a8b9f9: ;
    s3_instruction(c, 0x00a8b9f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8b9f9 RET */
}
void fn_00a8b9fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8b9fau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8b9fa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8b9fdu, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a8b9fd AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ba00u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8ba00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ba02u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8ba10; }  /* 00a8ba02 JE 0xa8ba10 */
    s3_instruction(c, 0x00a8ba08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ba08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ba0bu, 5u, 0xff97a8cfe9ull, 0x0ull);
    c->eip = 0xa8ba0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ba0b JMP 0x4062df */
L_00a8ba10: ;
    s3_instruction(c, 0x00a8ba10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8ba10 RET */
}
void fn_00a8ba1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba1cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8ba1c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8ba22u, 5u, 0xff977efce9ull, 0x0ull);
    c->eip = 0xa8ba22u; recomp_jump(c, 0x403923u); return;  /* 00a8ba22 JMP 0x403923 */
}
void fn_00a8ba27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba27u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8ba27 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8ba2au, 5u, 0xff977ef4e9ull, 0x0ull);
    c->eip = 0xa8ba2au; recomp_jump(c, 0x403923u); return;  /* 00a8ba2a JMP 0x403923 */
}
void fn_00a8ba2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba2fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8ba2f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ba32u, 5u, 0xff97795de9ull, 0x0ull);
    c->eip = 0xa8ba32u; recomp_jump(c, 0x403394u); return;  /* 00a8ba32 JMP 0x403394 */
}
void fn_00a8ba37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba37u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a8ba37 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a8ba3du, 5u, 0xff977ee1e9ull, 0x0ull);
    c->eip = 0xa8ba3du; recomp_jump(c, 0x403923u); return;  /* 00a8ba3d JMP 0x403923 */
}
void fn_00a8ba42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba42u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ba42 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ba45u, 5u, 0xff988b1fe9ull, 0x0ull);
    c->eip = 0xa8ba45u; recomp_jump(c, 0x414569u); return;  /* 00a8ba45 JMP 0x414569 */
}
void fn_00a8ba4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba4au, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8ba4a LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8ba50u, 5u, 0xff977ecee9ull, 0x0ull);
    c->eip = 0xa8ba50u; recomp_jump(c, 0x403923u); return;  /* 00a8ba50 JMP 0x403923 */
}
void fn_00a8ba55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba55u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8ba55 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8ba5bu, 5u, 0xff977ec3e9ull, 0x0ull);
    c->eip = 0xa8ba5bu; recomp_jump(c, 0x403923u); return;  /* 00a8ba5b JMP 0x403923 */
}
void fn_00a8ba60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba60u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8ba60 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ba63u, 5u, 0xff97792ce9ull, 0x0ull);
    c->eip = 0xa8ba63u; recomp_jump(c, 0x403394u); return;  /* 00a8ba63 JMP 0x403394 */
}
void fn_00a8ba68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba68u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a8ba68 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a8ba6eu, 5u, 0xff977eb0e9ull, 0x0ull);
    c->eip = 0xa8ba6eu; recomp_jump(c, 0x403923u); return;  /* 00a8ba6e JMP 0x403923 */
}
void fn_00a8ba73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba73u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8ba73 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ba76u, 5u, 0xff988aeee9ull, 0x0ull);
    c->eip = 0xa8ba76u; recomp_jump(c, 0x414569u); return;  /* 00a8ba76 JMP 0x414569 */
}
void fn_00a8ba7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba7bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8ba7b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8ba7eu, 5u, 0xff977ea0e9ull, 0x0ull);
    c->eip = 0xa8ba7eu; recomp_jump(c, 0x403923u); return;  /* 00a8ba7e JMP 0x403923 */
}
void fn_00a8ba83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba83u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8ba83 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8ba89u, 5u, 0xff977e95e9ull, 0x0ull);
    c->eip = 0xa8ba89u; recomp_jump(c, 0x403923u); return;  /* 00a8ba89 JMP 0x403923 */
}
void fn_00a8ba8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba8eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8ba8e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ba91u, 5u, 0xff9778fee9ull, 0x0ull);
    c->eip = 0xa8ba91u; recomp_jump(c, 0x403394u); return;  /* 00a8ba91 JMP 0x403394 */
}
void fn_00a8ba96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ba96u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a8ba96 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a8ba9cu, 5u, 0xff977e82e9ull, 0x0ull);
    c->eip = 0xa8ba9cu; recomp_jump(c, 0x403923u); return;  /* 00a8ba9c JMP 0x403923 */
}
void fn_00a8baa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8baa1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8baa1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8baa4u, 5u, 0xff988ac0e9ull, 0x0ull);
    c->eip = 0xa8baa4u; recomp_jump(c, 0x414569u); return;  /* 00a8baa4 JMP 0x414569 */
}
void fn_00a8baa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8baa9u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8baa9 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8baafu, 5u, 0xff977e6fe9ull, 0x0ull);
    c->eip = 0xa8baafu; recomp_jump(c, 0x403923u); return;  /* 00a8baaf JMP 0x403923 */
}
void fn_00a8bab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bab4u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8bab4 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8babau, 5u, 0xff977e64e9ull, 0x0ull);
    c->eip = 0xa8babau; recomp_jump(c, 0x403923u); return;  /* 00a8baba JMP 0x403923 */
}
void fn_00a8babf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8babfu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8babf MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8bac2u, 5u, 0xff9778cde9ull, 0x0ull);
    c->eip = 0xa8bac2u; recomp_jump(c, 0x403394u); return;  /* 00a8bac2 JMP 0x403394 */
}
void fn_00a8bac7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bac7u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a8bac7 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a8bacdu, 5u, 0xff977e51e9ull, 0x0ull);
    c->eip = 0xa8bacdu; recomp_jump(c, 0x403923u); return;  /* 00a8bacd JMP 0x403923 */
}
void fn_00a8bad2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bad2u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8bad2 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8bad5u, 5u, 0xff988a8fe9ull, 0x0ull);
    c->eip = 0xa8bad5u; recomp_jump(c, 0x414569u); return;  /* 00a8bad5 JMP 0x414569 */
}
void fn_00a8bada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8badau, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8bada LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8baddu, 5u, 0xff977e41e9ull, 0x0ull);
    c->eip = 0xa8baddu; recomp_jump(c, 0x403923u); return;  /* 00a8badd JMP 0x403923 */
}
void fn_00a8bae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bae2u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8bae2 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8bae8u, 5u, 0xff977e36e9ull, 0x0ull);
    c->eip = 0xa8bae8u; recomp_jump(c, 0x403923u); return;  /* 00a8bae8 JMP 0x403923 */
}
void fn_00a8baed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8baedu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8baed LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8baf0u, 5u, 0xff988a48e9ull, 0x0ull);
    c->eip = 0xa8baf0u; recomp_jump(c, 0x41453du); return;  /* 00a8baf0 JMP 0x41453d */
}
void fn_00a8baf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8baf5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8baf5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8bafbu, 5u, 0xff977e23e9ull, 0x0ull);
    c->eip = 0xa8bafbu; recomp_jump(c, 0x403923u); return;  /* 00a8bafb JMP 0x403923 */
}
void fn_00a8bb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb00u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8bb00 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8bb06u, 5u, 0xff977e18e9ull, 0x0ull);
    c->eip = 0xa8bb06u; recomp_jump(c, 0x403923u); return;  /* 00a8bb06 JMP 0x403923 */
}
void fn_00a8bb0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb0bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8bb0b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bb0eu, 5u, 0xff988a56e9ull, 0x0ull);
    c->eip = 0xa8bb0eu; recomp_jump(c, 0x414569u); return;  /* 00a8bb0e JMP 0x414569 */
}
void fn_00a8bb13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb13u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8bb13 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8bb16u, 5u, 0xff97a7c4e9ull, 0x0ull);
    c->eip = 0xa8bb16u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bb16 JMP 0x4062df */
}
void fn_00a8bb1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb1bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8bb1b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8bb1eu, 5u, 0xff97a7bce9ull, 0x0ull);
    c->eip = 0xa8bb1eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bb1e JMP 0x4062df */
}
void fn_00a8bb23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb23u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8bb23 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8bb29u, 5u, 0xff977df5e9ull, 0x0ull);
    c->eip = 0xa8bb29u; recomp_jump(c, 0x403923u); return;  /* 00a8bb29 JMP 0x403923 */
}
void fn_00a8bb2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb2eu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8bb2e LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8bb34u, 5u, 0xff977deae9ull, 0x0ull);
    c->eip = 0xa8bb34u; recomp_jump(c, 0x403923u); return;  /* 00a8bb34 JMP 0x403923 */
}
void fn_00a8bb39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb39u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a8bb39 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8bb3cu, 5u, 0xff977853e9ull, 0x0ull);
    c->eip = 0xa8bb3cu; recomp_jump(c, 0x403394u); return;  /* 00a8bb3c JMP 0x403394 */
}
void fn_00a8bb41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb41u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00a8bb41 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00a8bb47u, 5u, 0xff977dd7e9ull, 0x0ull);
    c->eip = 0xa8bb47u; recomp_jump(c, 0x403923u); return;  /* 00a8bb47 JMP 0x403923 */
}
void fn_00a8bb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb4cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8bb4c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8bb4fu, 5u, 0xff988a15e9ull, 0x0ull);
    c->eip = 0xa8bb4fu; recomp_jump(c, 0x414569u); return;  /* 00a8bb4f JMP 0x414569 */
}
void fn_00a8bb54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb54u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8bb54 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8bb57u, 5u, 0xff97a783e9ull, 0x0ull);
    c->eip = 0xa8bb57u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bb57 JMP 0x4062df */
}
void fn_00a8bb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb5cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8bb5c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8bb5fu, 5u, 0xff97a77be9ull, 0x0ull);
    c->eip = 0xa8bb5fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bb5f JMP 0x4062df */
}
void fn_00a8bb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb64u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bb64 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bb67u, 5u, 0xff97a773e9ull, 0x0ull);
    c->eip = 0xa8bb67u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bb67 JMP 0x4062df */
}
void fn_00a8bb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bb6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bb6fu, 5u, 0xff97a76be9ull, 0x0ull);
    c->eip = 0xa8bb6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bb6f JMP 0x4062df */
}
void fn_00a8bb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb74u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bb74 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bb77u, 5u, 0xff977da7e9ull, 0x0ull);
    c->eip = 0xa8bb77u; recomp_jump(c, 0x403923u); return;  /* 00a8bb77 JMP 0x403923 */
}
void fn_00a8bb7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb7cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8bb7c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8bb7fu, 5u, 0xff977d9fe9ull, 0x0ull);
    c->eip = 0xa8bb7fu; recomp_jump(c, 0x403923u); return;  /* 00a8bb7f JMP 0x403923 */
}
void fn_00a8bb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb84u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a8bb84 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8bb87u, 5u, 0xff977808e9ull, 0x0ull);
    c->eip = 0xa8bb87u; recomp_jump(c, 0x403394u); return;  /* 00a8bb87 JMP 0x403394 */
}
void fn_00a8bb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb8cu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a8bb8c LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a8bb92u, 5u, 0xff977d8ce9ull, 0x0ull);
    c->eip = 0xa8bb92u; recomp_jump(c, 0x403923u); return;  /* 00a8bb92 JMP 0x403923 */
}
void fn_00a8bb97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb97u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8bb97 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8bb9au, 5u, 0xff9889cae9ull, 0x0ull);
    c->eip = 0xa8bb9au; recomp_jump(c, 0x414569u); return;  /* 00a8bb9a JMP 0x414569 */
}
void fn_00a8bb9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bb9fu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a8bb9f LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a8bba5u, 5u, 0xff977d79e9ull, 0x0ull);
    c->eip = 0xa8bba5u; recomp_jump(c, 0x403923u); return;  /* 00a8bba5 JMP 0x403923 */
}
void fn_00a8bbaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbaau, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a8bbaa LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a8bbb0u, 5u, 0xff977d6ee9ull, 0x0ull);
    c->eip = 0xa8bbb0u; recomp_jump(c, 0x403923u); return;  /* 00a8bbb0 JMP 0x403923 */
}
void fn_00a8bbb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbb5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8bbb5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bbb8u, 5u, 0xff9777d7e9ull, 0x0ull);
    c->eip = 0xa8bbb8u; recomp_jump(c, 0x403394u); return;  /* 00a8bbb8 JMP 0x403394 */
}
void fn_00a8bbbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbbdu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00a8bbbd LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00a8bbc3u, 5u, 0xff977d5be9ull, 0x0ull);
    c->eip = 0xa8bbc3u; recomp_jump(c, 0x403923u); return;  /* 00a8bbc3 JMP 0x403923 */
}
void fn_00a8bbc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbc8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8bbc8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8bbcbu, 5u, 0xff988999e9ull, 0x0ull);
    c->eip = 0xa8bbcbu; recomp_jump(c, 0x414569u); return;  /* 00a8bbcb JMP 0x414569 */
}
void fn_00a8bbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbd0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8bbd0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8bbd3u, 5u, 0xff97a707e9ull, 0x0ull);
    c->eip = 0xa8bbd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bbd3 JMP 0x4062df */
}
void fn_00a8bbd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbd8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8bbd8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8bbdbu, 5u, 0xff97a6ffe9ull, 0x0ull);
    c->eip = 0xa8bbdbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bbdb JMP 0x4062df */
}
void fn_00a8bbe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbe0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bbe0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bbe3u, 5u, 0xff97a6f7e9ull, 0x0ull);
    c->eip = 0xa8bbe3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bbe3 JMP 0x4062df */
}
void fn_00a8bbe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbe8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bbe8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bbebu, 5u, 0xff97a6efe9ull, 0x0ull);
    c->eip = 0xa8bbebu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bbeb JMP 0x4062df */
}
void fn_00a8bbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbf0u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8bbf0 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8bbf3u, 5u, 0xff977d2be9ull, 0x0ull);
    c->eip = 0xa8bbf3u; recomp_jump(c, 0x403923u); return;  /* 00a8bbf3 JMP 0x403923 */
}
void fn_00a8bbf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bbf8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bbf8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bbfbu, 5u, 0xff977d23e9ull, 0x0ull);
    c->eip = 0xa8bbfbu; recomp_jump(c, 0x403923u); return;  /* 00a8bbfb JMP 0x403923 */
}
void fn_00a8bc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc00u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a8bc00 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8bc03u, 5u, 0xff97778ce9ull, 0x0ull);
    c->eip = 0xa8bc03u; recomp_jump(c, 0x403394u); return;  /* 00a8bc03 JMP 0x403394 */
}
void fn_00a8bc08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc08u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00a8bc08 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00a8bc0eu, 5u, 0xff977d10e9ull, 0x0ull);
    c->eip = 0xa8bc0eu; recomp_jump(c, 0x403923u); return;  /* 00a8bc0e JMP 0x403923 */
}
void fn_00a8bc13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc13u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8bc13 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8bc16u, 5u, 0xff98894ee9ull, 0x0ull);
    c->eip = 0xa8bc16u; recomp_jump(c, 0x414569u); return;  /* 00a8bc16 JMP 0x414569 */
}
void fn_00a8bc1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc1bu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a8bc1b LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a8bc21u, 5u, 0xff977cfde9ull, 0x0ull);
    c->eip = 0xa8bc21u; recomp_jump(c, 0x403923u); return;  /* 00a8bc21 JMP 0x403923 */
}
void fn_00a8bc26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc26u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a8bc26 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a8bc2cu, 5u, 0xff977cf2e9ull, 0x0ull);
    c->eip = 0xa8bc2cu; recomp_jump(c, 0x403923u); return;  /* 00a8bc2c JMP 0x403923 */
}
void fn_00a8bc31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc31u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8bc31 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bc34u, 5u, 0xff97775be9ull, 0x0ull);
    c->eip = 0xa8bc34u; recomp_jump(c, 0x403394u); return;  /* 00a8bc34 JMP 0x403394 */
}
void fn_00a8bc39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc39u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00a8bc39 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00a8bc3fu, 5u, 0xff977cdfe9ull, 0x0ull);
    c->eip = 0xa8bc3fu; recomp_jump(c, 0x403923u); return;  /* 00a8bc3f JMP 0x403923 */
}
void fn_00a8bc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc44u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8bc44 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8bc47u, 5u, 0xff98891de9ull, 0x0ull);
    c->eip = 0xa8bc47u; recomp_jump(c, 0x414569u); return;  /* 00a8bc47 JMP 0x414569 */
}
void fn_00a8bc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc4cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc4c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc4fu, 5u, 0xff977ccfe9ull, 0x0ull);
    c->eip = 0xa8bc4fu; recomp_jump(c, 0x403923u); return;  /* 00a8bc4f JMP 0x403923 */
}
void fn_00a8bc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc54u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc54 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc57u, 5u, 0xff977cc7e9ull, 0x0ull);
    c->eip = 0xa8bc57u; recomp_jump(c, 0x403923u); return;  /* 00a8bc57 JMP 0x403923 */
}
void fn_00a8bc5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc5cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc5c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc5fu, 5u, 0xff977cbfe9ull, 0x0ull);
    c->eip = 0xa8bc5fu; recomp_jump(c, 0x403923u); return;  /* 00a8bc5f JMP 0x403923 */
}
void fn_00a8bc64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc64u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc64 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc67u, 5u, 0xff977cb7e9ull, 0x0ull);
    c->eip = 0xa8bc67u; recomp_jump(c, 0x403923u); return;  /* 00a8bc67 JMP 0x403923 */
}
void fn_00a8bc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc6cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc6c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc6fu, 5u, 0xff977cafe9ull, 0x0ull);
    c->eip = 0xa8bc6fu; recomp_jump(c, 0x403923u); return;  /* 00a8bc6f JMP 0x403923 */
}
void fn_00a8bc74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc74u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc74 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc77u, 5u, 0xff977ca7e9ull, 0x0ull);
    c->eip = 0xa8bc77u; recomp_jump(c, 0x403923u); return;  /* 00a8bc77 JMP 0x403923 */
}
void fn_00a8bc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc7cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc7c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc7fu, 5u, 0xff977c9fe9ull, 0x0ull);
    c->eip = 0xa8bc7fu; recomp_jump(c, 0x403923u); return;  /* 00a8bc7f JMP 0x403923 */
}
void fn_00a8bc84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc84u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc84 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc87u, 5u, 0xff977c97e9ull, 0x0ull);
    c->eip = 0xa8bc87u; recomp_jump(c, 0x403923u); return;  /* 00a8bc87 JMP 0x403923 */
}
void fn_00a8bc8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc8cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc8c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc8fu, 5u, 0xff977c8fe9ull, 0x0ull);
    c->eip = 0xa8bc8fu; recomp_jump(c, 0x403923u); return;  /* 00a8bc8f JMP 0x403923 */
}
void fn_00a8bc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bc94u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bc94 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8bc97u, 5u, 0xff977c87e9ull, 0x0ull);
    c->eip = 0xa8bc97u; recomp_jump(c, 0x403923u); return;  /* 00a8bc97 JMP 0x403923 */
}
void fn_00a8bca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bca8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8bca8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8bcabu, 5u, 0xff97a62fe9ull, 0x0ull);
    c->eip = 0xa8bcabu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bcab JMP 0x4062df */
}
void fn_00a8bcbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bcbcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8bcbc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8bcbfu, 5u, 0xff97a61be9ull, 0x0ull);
    c->eip = 0xa8bcbfu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bcbf JMP 0x4062df */
}
void fn_00a8bcd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bcd0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8bcd0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8bcd3u, 5u, 0xff97a607e9ull, 0x0ull);
    c->eip = 0xa8bcd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bcd3 JMP 0x4062df */
}
void fn_00a8bcd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bcd8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a8bcd8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8bcdbu, 5u, 0xff97694ee9ull, 0x0ull);
    c->eip = 0xa8bcdbu; recomp_jump(c, 0x40262eu); return;  /* 00a8bcdb JMP 0x40262e */
}
void fn_00a8bce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bce0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8bce0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bce3u, 5u, 0xff9776ace9ull, 0x0ull);
    c->eip = 0xa8bce3u; recomp_jump(c, 0x403394u); return;  /* 00a8bce3 JMP 0x403394 */
}
void fn_00a8bce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bce8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8bce8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8bcebu, 5u, 0xff977c33e9ull, 0x0ull);
    c->eip = 0xa8bcebu; recomp_jump(c, 0x403923u); return;  /* 00a8bceb JMP 0x403923 */
}
void fn_00a8bcf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bcf0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8bcf0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8bcf3u, 5u, 0xff97769ce9ull, 0x0ull);
    c->eip = 0xa8bcf3u; recomp_jump(c, 0x403394u); return;  /* 00a8bcf3 JMP 0x403394 */
}
void fn_00a8bcf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bcf8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8bcf8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8bcfbu, 5u, 0xff977c23e9ull, 0x0ull);
    c->eip = 0xa8bcfbu; recomp_jump(c, 0x403923u); return;  /* 00a8bcfb JMP 0x403923 */
}
void fn_00a8bd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd00u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8bd00 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8bd03u, 5u, 0xff97768ce9ull, 0x0ull);
    c->eip = 0xa8bd03u; recomp_jump(c, 0x403394u); return;  /* 00a8bd03 JMP 0x403394 */
}
void fn_00a8bd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd08u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8bd08 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8bd0bu, 5u, 0xff977c13e9ull, 0x0ull);
    c->eip = 0xa8bd0bu; recomp_jump(c, 0x403923u); return;  /* 00a8bd0b JMP 0x403923 */
}
void fn_00a8bd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd10u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8bd10 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8bd13u, 5u, 0xff97767ce9ull, 0x0ull);
    c->eip = 0xa8bd13u; recomp_jump(c, 0x403394u); return;  /* 00a8bd13 JMP 0x403394 */
}
void fn_00a8bd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd18u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8bd18 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8bd1bu, 5u, 0xff977c03e9ull, 0x0ull);
    c->eip = 0xa8bd1bu; recomp_jump(c, 0x403923u); return;  /* 00a8bd1b JMP 0x403923 */
}
void fn_00a8bd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd20u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8bd20 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8bd23u, 5u, 0xff97766ce9ull, 0x0ull);
    c->eip = 0xa8bd23u; recomp_jump(c, 0x403394u); return;  /* 00a8bd23 JMP 0x403394 */
}
void fn_00a8bd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd28u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8bd28 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8bd2bu, 5u, 0xff977bf3e9ull, 0x0ull);
    c->eip = 0xa8bd2bu; recomp_jump(c, 0x403923u); return;  /* 00a8bd2b JMP 0x403923 */
}
void fn_00a8bd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8bd30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8bd33u, 5u, 0xff976926e9ull, 0x0ull);
    c->eip = 0xa8bd33u; recomp_jump(c, 0x40265eu); return;  /* 00a8bd33 JMP 0x40265e */
}
void fn_00a8bd38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd38u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8bd38 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8bd3bu, 5u, 0xff977654e9ull, 0x0ull);
    c->eip = 0xa8bd3bu; recomp_jump(c, 0x403394u); return;  /* 00a8bd3b JMP 0x403394 */
}
void fn_00a8bd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd40u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8bd40 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8bd43u, 5u, 0xff977bdbe9ull, 0x0ull);
    c->eip = 0xa8bd43u; recomp_jump(c, 0x403923u); return;  /* 00a8bd43 JMP 0x403923 */
}
void fn_00a8bd48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8bd48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bd4bu, 5u, 0xff97690ee9ull, 0x0ull);
    c->eip = 0xa8bd4bu; recomp_jump(c, 0x40265eu); return;  /* 00a8bd4b JMP 0x40265e */
}
void fn_00a8bd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd50u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8bd50 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8bd53u, 5u, 0xff97763ce9ull, 0x0ull);
    c->eip = 0xa8bd53u; recomp_jump(c, 0x403394u); return;  /* 00a8bd53 JMP 0x403394 */
}
void fn_00a8bd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd58u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8bd58 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8bd5bu, 5u, 0xff977bc3e9ull, 0x0ull);
    c->eip = 0xa8bd5bu; recomp_jump(c, 0x403923u); return;  /* 00a8bd5b JMP 0x403923 */
}
void fn_00a8bd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd60u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8bd60 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8bd63u, 5u, 0xff97762ce9ull, 0x0ull);
    c->eip = 0xa8bd63u; recomp_jump(c, 0x403394u); return;  /* 00a8bd63 JMP 0x403394 */
}
void fn_00a8bd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd68u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8bd68 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8bd6bu, 5u, 0xff977bb3e9ull, 0x0ull);
    c->eip = 0xa8bd6bu; recomp_jump(c, 0x403923u); return;  /* 00a8bd6b JMP 0x403923 */
}
void fn_00a8bd7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd7cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bd7c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bd7fu, 5u, 0xff9768dae9ull, 0x0ull);
    c->eip = 0xa8bd7fu; recomp_jump(c, 0x40265eu); return;  /* 00a8bd7f JMP 0x40265e */
}
void fn_00a8bd84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd84u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8bd84 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bd87u, 5u, 0xff9768d2e9ull, 0x0ull);
    c->eip = 0xa8bd87u; recomp_jump(c, 0x40265eu); return;  /* 00a8bd87 JMP 0x40265e */
}
void fn_00a8bd8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8bd8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8bd8fu, 5u, 0xff977600e9ull, 0x0ull);
    c->eip = 0xa8bd8fu; recomp_jump(c, 0x403394u); return;  /* 00a8bd8f JMP 0x403394 */
}
void fn_00a8bd94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd94u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8bd94 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8bd97u, 5u, 0xff98882ae9ull, 0x0ull);
    c->eip = 0xa8bd97u; recomp_jump(c, 0x4145c6u); return;  /* 00a8bd97 JMP 0x4145c6 */
}
void fn_00a8bd9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bd9cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8bd9c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8bd9fu, 5u, 0xff988799e9ull, 0x0ull);
    c->eip = 0xa8bd9fu; recomp_jump(c, 0x41453du); return;  /* 00a8bd9f JMP 0x41453d */
}
void fn_00a8bda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bda4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8bda4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8bda7u, 5u, 0xff98881ae9ull, 0x0ull);
    c->eip = 0xa8bda7u; recomp_jump(c, 0x4145c6u); return;  /* 00a8bda7 JMP 0x4145c6 */
}
void fn_00a8bdac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bdacu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8bdac LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8bdafu, 5u, 0xff977b6fe9ull, 0x0ull);
    c->eip = 0xa8bdafu; recomp_jump(c, 0x403923u); return;  /* 00a8bdaf JMP 0x403923 */
}
void fn_00a8bdb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bdb4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8bdb4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8bdb7u, 5u, 0xff977b67e9ull, 0x0ull);
    c->eip = 0xa8bdb7u; recomp_jump(c, 0x403923u); return;  /* 00a8bdb7 JMP 0x403923 */
}
void fn_00a8bdbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bdbcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8bdbc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8bdbfu, 5u, 0xff988802e9ull, 0x0ull);
    c->eip = 0xa8bdbfu; recomp_jump(c, 0x4145c6u); return;  /* 00a8bdbf JMP 0x4145c6 */
}
void fn_00a8bdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bdd0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8bdd0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8bdd3u, 5u, 0xff97a507e9ull, 0x0ull);
    c->eip = 0xa8bdd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bdd3 JMP 0x4062df */
}
void fn_00a8bdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bdd8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bdd8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bddbu, 5u, 0xff97a4ffe9ull, 0x0ull);
    c->eip = 0xa8bddbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bddb JMP 0x4062df */
}
void fn_00a8bdec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bdecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8bdec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bdefu, 5u, 0xff97a4ebe9ull, 0x0ull);
    c->eip = 0xa8bdefu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bdef JMP 0x4062df */
}
void fn_00a8bdf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bdf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8bdf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8bdf7u, 5u, 0xff97a4e3e9ull, 0x0ull);
    c->eip = 0xa8bdf7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bdf7 JMP 0x4062df */
}
void fn_00a8bdfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bdfcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bdfc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bdffu, 5u, 0xff97a4dbe9ull, 0x0ull);
    c->eip = 0xa8bdffu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bdff JMP 0x4062df */
}
void fn_00a8be10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8be10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8be13u, 5u, 0xff97a4c7e9ull, 0x0ull);
    c->eip = 0xa8be13u; recomp_jump(c, 0x4062dfu); return;  /* 00a8be13 JMP 0x4062df */
}
void fn_00a8be18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be18u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8be18 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8be1bu, 5u, 0xff97a4bfe9ull, 0x0ull);
    c->eip = 0xa8be1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8be1b JMP 0x4062df */
}
void fn_00a8be20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8be20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8be23u, 5u, 0xff97a4b7e9ull, 0x0ull);
    c->eip = 0xa8be23u; recomp_jump(c, 0x4062dfu); return;  /* 00a8be23 JMP 0x4062df */
}
void fn_00a8be28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8be28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8be2bu, 5u, 0xff97a4afe9ull, 0x0ull);
    c->eip = 0xa8be2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8be2b JMP 0x4062df */
}
void fn_00a8be30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be30u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8be30 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8be33u, 5u, 0xff97a4a7e9ull, 0x0ull);
    c->eip = 0xa8be33u; recomp_jump(c, 0x4062dfu); return;  /* 00a8be33 JMP 0x4062df */
}
void fn_00a8be38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be38u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8be38 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8be3bu, 5u, 0xff97a49fe9ull, 0x0ull);
    c->eip = 0xa8be3bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8be3b JMP 0x4062df */
}
void fn_00a8be40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be40u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8be40 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8be43u, 5u, 0xff97a497e9ull, 0x0ull);
    c->eip = 0xa8be43u; recomp_jump(c, 0x4062dfu); return;  /* 00a8be43 JMP 0x4062df */
}
void fn_00a8be48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be48u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8be48 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8be4bu, 5u, 0xff97a48fe9ull, 0x0ull);
    c->eip = 0xa8be4bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8be4b JMP 0x4062df */
}
void fn_00a8be50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be50u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8be50 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8be53u, 5u, 0xff97a487e9ull, 0x0ull);
    c->eip = 0xa8be53u; recomp_jump(c, 0x4062dfu); return;  /* 00a8be53 JMP 0x4062df */
}
void fn_00a8be58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be58u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8be58 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8be5bu, 5u, 0xff97a47fe9ull, 0x0ull);
    c->eip = 0xa8be5bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8be5b JMP 0x4062df */
}
void fn_00a8be60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be60u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8be60 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8be63u, 5u, 0xff97a477e9ull, 0x0ull);
    c->eip = 0xa8be63u; recomp_jump(c, 0x4062dfu); return;  /* 00a8be63 JMP 0x4062df */
}
void fn_00a8be68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be68u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8be68 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8be6bu, 5u, 0xff97a46fe9ull, 0x0ull);
    c->eip = 0xa8be6bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8be6b JMP 0x4062df */
}
void fn_00a8be70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be70u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8be70 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8be73u, 5u, 0xff97a467e9ull, 0x0ull);
    c->eip = 0xa8be73u; recomp_jump(c, 0x4062dfu); return;  /* 00a8be73 JMP 0x4062df */
}
void fn_00a8be78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8be78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8be7bu, 5u, 0xff97a45fe9ull, 0x0ull);
    c->eip = 0xa8be7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8be7b JMP 0x4062df */
}
void fn_00a8be80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be80u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8be80 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8be83u, 5u, 0xff97a457e9ull, 0x0ull);
    c->eip = 0xa8be83u; recomp_jump(c, 0x4062dfu); return;  /* 00a8be83 JMP 0x4062df */
}
void fn_00a8be88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be88u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8be88 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8be8bu, 5u, 0xff97a44fe9ull, 0x0ull);
    c->eip = 0xa8be8bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8be8b JMP 0x4062df */
}
void fn_00a8be90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be90u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8be90 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8be93u, 5u, 0xff97a447e9ull, 0x0ull);
    c->eip = 0xa8be93u; recomp_jump(c, 0x4062dfu); return;  /* 00a8be93 JMP 0x4062df */
}
void fn_00a8be98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8be98u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8be98 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8be9bu, 5u, 0xff97a43fe9ull, 0x0ull);
    c->eip = 0xa8be9bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8be9b JMP 0x4062df */
}
void fn_00a8bea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bea0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8bea0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8bea3u, 5u, 0xff97a437e9ull, 0x0ull);
    c->eip = 0xa8bea3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bea3 JMP 0x4062df */
}
void fn_00a8bea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bea8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8bea8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8beabu, 5u, 0xff97a42fe9ull, 0x0ull);
    c->eip = 0xa8beabu; recomp_jump(c, 0x4062dfu); return;  /* 00a8beab JMP 0x4062df */
}
void fn_00a8beb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8beb0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8beb0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8beb3u, 5u, 0xff97a427e9ull, 0x0ull);
    c->eip = 0xa8beb3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8beb3 JMP 0x4062df */
}
void fn_00a8beb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8beb8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8beb8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8bebbu, 5u, 0xff97a41fe9ull, 0x0ull);
    c->eip = 0xa8bebbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bebb JMP 0x4062df */
}
void fn_00a8bec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bec0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8bec0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8bec3u, 5u, 0xff97a417e9ull, 0x0ull);
    c->eip = 0xa8bec3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bec3 JMP 0x4062df */
}
void fn_00a8bec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bec8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8bec8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8becbu, 5u, 0xff97a40fe9ull, 0x0ull);
    c->eip = 0xa8becbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8becb JMP 0x4062df */
}
void fn_00a8bed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bed0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bed0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bed3u, 5u, 0xff97a407e9ull, 0x0ull);
    c->eip = 0xa8bed3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bed3 JMP 0x4062df */
}
void fn_00a8bed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bed8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8bed8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8bedbu, 5u, 0xff97a3ffe9ull, 0x0ull);
    c->eip = 0xa8bedbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bedb JMP 0x4062df */
}
void fn_00a8bee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bee0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8bee0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8bee3u, 5u, 0xff97a3f7e9ull, 0x0ull);
    c->eip = 0xa8bee3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bee3 JMP 0x4062df */
}
void fn_00a8bee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bee8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8bee8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8beebu, 5u, 0xff97a3efe9ull, 0x0ull);
    c->eip = 0xa8beebu; recomp_jump(c, 0x4062dfu); return;  /* 00a8beeb JMP 0x4062df */
}
void fn_00a8bef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bef0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8bef0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8bef3u, 5u, 0xff97a3e7e9ull, 0x0ull);
    c->eip = 0xa8bef3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bef3 JMP 0x4062df */
}
void fn_00a8bef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bef8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8bef8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8befbu, 5u, 0xff97a3dfe9ull, 0x0ull);
    c->eip = 0xa8befbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8befb JMP 0x4062df */
}
void fn_00a8bf00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf00u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8bf00 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8bf03u, 5u, 0xff97a3d7e9ull, 0x0ull);
    c->eip = 0xa8bf03u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bf03 JMP 0x4062df */
}
void fn_00a8bf08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf08u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8bf08 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bf0bu, 5u, 0xff97a3cfe9ull, 0x0ull);
    c->eip = 0xa8bf0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bf0b JMP 0x4062df */
}
void fn_00a8bf10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf10u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8bf10 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8bf13u, 5u, 0xff97a3c7e9ull, 0x0ull);
    c->eip = 0xa8bf13u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bf13 JMP 0x4062df */
}
void fn_00a8bf18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bf18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bf1bu, 5u, 0xff97a3bfe9ull, 0x0ull);
    c->eip = 0xa8bf1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bf1b JMP 0x4062df */
}
void fn_00a8bf20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf20u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8bf20 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8bf23u, 5u, 0xff97a3b7e9ull, 0x0ull);
    c->eip = 0xa8bf23u; recomp_jump(c, 0x4062dfu); return;  /* 00a8bf23 JMP 0x4062df */
}
void fn_00a8bf28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf28u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8bf28 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8bf2bu, 5u, 0xff97a3afe9ull, 0x0ull);
    c->eip = 0xa8bf2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8bf2b JMP 0x4062df */
}
void fn_00a8bf3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf3cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8bf3c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8bf3fu, 5u, 0xff9779dfe9ull, 0x0ull);
    c->eip = 0xa8bf3fu; recomp_jump(c, 0x403923u); return;  /* 00a8bf3f JMP 0x403923 */
}
void fn_00a8bf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf44u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8bf44 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8bf47u, 5u, 0xff9779d7e9ull, 0x0ull);
    c->eip = 0xa8bf47u; recomp_jump(c, 0x403923u); return;  /* 00a8bf47 JMP 0x403923 */
}
void fn_00a8bf4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf4cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8bf4c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bf4fu, 5u, 0xff977440e9ull, 0x0ull);
    c->eip = 0xa8bf4fu; recomp_jump(c, 0x403394u); return;  /* 00a8bf4f JMP 0x403394 */
}
void fn_00a8bf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf54u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a8bf54 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a8bf5au, 5u, 0xff9779c4e9ull, 0x0ull);
    c->eip = 0xa8bf5au; recomp_jump(c, 0x403923u); return;  /* 00a8bf5a JMP 0x403923 */
}
void fn_00a8bf5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf5fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8bf5f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8bf62u, 5u, 0xff9766c7e9ull, 0x0ull);
    c->eip = 0xa8bf62u; recomp_jump(c, 0x40262eu); return;  /* 00a8bf62 JMP 0x40262e */
}
void fn_00a8bf67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf67u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8bf67 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bf6au, 5u, 0xff977425e9ull, 0x0ull);
    c->eip = 0xa8bf6au; recomp_jump(c, 0x403394u); return;  /* 00a8bf6a JMP 0x403394 */
}
void fn_00a8bf6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf6fu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a8bf6f LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a8bf75u, 5u, 0xff9779a9e9ull, 0x0ull);
    c->eip = 0xa8bf75u; recomp_jump(c, 0x403923u); return;  /* 00a8bf75 JMP 0x403923 */
}
void fn_00a8bf7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf7au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8bf7a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8bf7du, 5u, 0xff9766ace9ull, 0x0ull);
    c->eip = 0xa8bf7du; recomp_jump(c, 0x40262eu); return;  /* 00a8bf7d JMP 0x40262e */
}
void fn_00a8bf82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf82u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8bf82 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bf85u, 5u, 0xff97740ae9ull, 0x0ull);
    c->eip = 0xa8bf85u; recomp_jump(c, 0x403394u); return;  /* 00a8bf85 JMP 0x403394 */
}
void fn_00a8bf8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf8au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8bf8a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8bf8du, 5u, 0xff977991e9ull, 0x0ull);
    c->eip = 0xa8bf8du; recomp_jump(c, 0x403923u); return;  /* 00a8bf8d JMP 0x403923 */
}
void fn_00a8bf92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf92u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8bf92 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8bf95u, 5u, 0xff976694e9ull, 0x0ull);
    c->eip = 0xa8bf95u; recomp_jump(c, 0x40262eu); return;  /* 00a8bf95 JMP 0x40262e */
}
void fn_00a8bf9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bf9au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8bf9a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8bf9du, 5u, 0xff9773f2e9ull, 0x0ull);
    c->eip = 0xa8bf9du; recomp_jump(c, 0x403394u); return;  /* 00a8bf9d JMP 0x403394 */
}
void fn_00a8bfa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bfa2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8bfa2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bfa5u, 5u, 0xff9773eae9ull, 0x0ull);
    c->eip = 0xa8bfa5u; recomp_jump(c, 0x403394u); return;  /* 00a8bfa5 JMP 0x403394 */
}
void fn_00a8bfaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bfaau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8bfaa LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8bfadu, 5u, 0xff977971e9ull, 0x0ull);
    c->eip = 0xa8bfadu; recomp_jump(c, 0x403923u); return;  /* 00a8bfad JMP 0x403923 */
}
void fn_00a8bfb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bfb2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8bfb2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bfb5u, 5u, 0xff9773dae9ull, 0x0ull);
    c->eip = 0xa8bfb5u; recomp_jump(c, 0x403394u); return;  /* 00a8bfb5 JMP 0x403394 */
}
void fn_00a8bfba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bfbau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8bfba LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8bfbdu, 5u, 0xff977961e9ull, 0x0ull);
    c->eip = 0xa8bfbdu; recomp_jump(c, 0x403923u); return;  /* 00a8bfbd JMP 0x403923 */
}
void fn_00a8bfc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bfc2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8bfc2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8bfc5u, 5u, 0xff9773cae9ull, 0x0ull);
    c->eip = 0xa8bfc5u; recomp_jump(c, 0x403394u); return;  /* 00a8bfc5 JMP 0x403394 */
}
void fn_00a8bfca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bfcau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8bfca LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8bfcdu, 5u, 0xff977951e9ull, 0x0ull);
    c->eip = 0xa8bfcdu; recomp_jump(c, 0x403923u); return;  /* 00a8bfcd JMP 0x403923 */
}
void fn_00a8bfd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bfd2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8bfd2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8bfd5u, 5u, 0xff9b8118e9ull, 0x0ull);
    c->eip = 0xa8bfd5u; recomp_jump(c, 0x4440f2u); return;  /* 00a8bfd5 JMP 0x4440f2 */
}
void fn_00a8bfda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bfdau, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8bfda MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8bfddu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8bfdd AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8bfe0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8bfe0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8bfe2u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8bff0; }  /* 00a8bfe2 JE 0xa8bff0 */
    s3_instruction(c, 0x00a8bfe8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8bfe8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8bfebu, 5u, 0xff9773a4e9ull, 0x0ull);
    c->eip = 0xa8bfebu; recomp_jump(c, 0x403394u); return;  /* 00a8bfeb JMP 0x403394 */
L_00a8bff0: ;
    s3_instruction(c, 0x00a8bff0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8bff0 RET */
}
void fn_00a8bff1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8bff1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8bff1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8bff4u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8bff4 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8bff7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8bff7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8bff9u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8c007; }  /* 00a8bff9 JE 0xa8c007 */
    s3_instruction(c, 0x00a8bfffu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8bfff LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8c002u, 5u, 0xff97738de9ull, 0x0ull);
    c->eip = 0xa8c002u; recomp_jump(c, 0x403394u); return;  /* 00a8c002 JMP 0x403394 */
L_00a8c007: ;
    s3_instruction(c, 0x00a8c007u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c007 RET */
}
void fn_00a8c008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c008u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c008 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c00bu, 5u, 0xff977384e9ull, 0x0ull);
    c->eip = 0xa8c00bu; recomp_jump(c, 0x403394u); return;  /* 00a8c00b JMP 0x403394 */
}
void fn_00a8c010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c010u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8c010 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8c013u, 5u, 0xff9b80dae9ull, 0x0ull);
    c->eip = 0xa8c013u; recomp_jump(c, 0x4440f2u); return;  /* 00a8c013 JMP 0x4440f2 */
}
void fn_00a8c018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c018u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8c018 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8c01bu, 5u, 0xff9b80d2e9ull, 0x0ull);
    c->eip = 0xa8c01bu; recomp_jump(c, 0x4440f2u); return;  /* 00a8c01b JMP 0x4440f2 */
}
void fn_00a8c02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c02cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c02c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c02fu, 5u, 0xff9b80bee9ull, 0x0ull);
    c->eip = 0xa8c02fu; recomp_jump(c, 0x4440f2u); return;  /* 00a8c02f JMP 0x4440f2 */
}
void fn_00a8c034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c034u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8c034 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8c037u, 5u, 0xff9b80b6e9ull, 0x0ull);
    c->eip = 0xa8c037u; recomp_jump(c, 0x4440f2u); return;  /* 00a8c037 JMP 0x4440f2 */
}
void fn_00a8c048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c048u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8c048 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8c04bu, 5u, 0xff9765c2e8ull, 0x0ull);
    {   /* 00a8c04b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8c050u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8c050u);
    s3_instruction(c, 0x00a8c050u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8c050 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8c051u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c051 RET */
}
void fn_00a8c052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c052u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c052 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c055u, 5u, 0xff99c629e9ull, 0x0ull);
    c->eip = 0xa8c055u; recomp_jump(c, 0x428683u); return;  /* 00a8c055 JMP 0x428683 */
}
void fn_00a8c05a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c05au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8c05a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c05du, 5u, 0xff97a27de9ull, 0x0ull);
    c->eip = 0xa8c05du; recomp_jump(c, 0x4062dfu); return;  /* 00a8c05d JMP 0x4062df */
}
void fn_00a8c06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c06cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8c06c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8c06fu, 5u, 0xffaa01aee9ull, 0x0ull);
    c->eip = 0xa8c06fu; recomp_jump(c, 0x52c222u); return;  /* 00a8c06f JMP 0x52c222 */
}
void fn_00a8c074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c074u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8c074 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8c077u, 5u, 0xff976596e8ull, 0x0ull);
    {   /* 00a8c077 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8c07cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8c07cu);
    s3_instruction(c, 0x00a8c07cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8c07c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8c07du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c07d RET */
}
void fn_00a8c07e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c07eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8c07e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8c081u, 5u, 0xff97a259e9ull, 0x0ull);
    c->eip = 0xa8c081u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c081 JMP 0x4062df */
}
void fn_00a8c086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c086u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8c086 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8c089u, 5u, 0xffaa0194e9ull, 0x0ull);
    c->eip = 0xa8c089u; recomp_jump(c, 0x52c222u); return;  /* 00a8c089 JMP 0x52c222 */
}
void fn_00a8c08e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c08eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a8c08e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8c091u, 5u, 0xff97657ce8ull, 0x0ull);
    {   /* 00a8c091 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8c096u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8c096u);
    s3_instruction(c, 0x00a8c096u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8c096 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8c097u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c097 RET */
}
void fn_00a8c0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c0a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8c0a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c0a7u, 5u, 0xff97a233e9ull, 0x0ull);
    c->eip = 0xa8c0a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c0a7 JMP 0x4062df */
}
void fn_00a8c0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c0acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c0ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c0afu, 5u, 0xff97a22be9ull, 0x0ull);
    c->eip = 0xa8c0afu; recomp_jump(c, 0x4062dfu); return;  /* 00a8c0af JMP 0x4062df */
}
void fn_00a8c0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c0c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8c0c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c0c3u, 5u, 0xff97a217e9ull, 0x0ull);
    c->eip = 0xa8c0c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c0c3 JMP 0x4062df */
}
void fn_00a8c0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c0d4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a8c0d4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a8c0d7u, 5u, 0xff9884eae9ull, 0x0ull);
    c->eip = 0xa8c0d7u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c0d7 JMP 0x4145c6 */
}
void fn_00a8c0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c0dcu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a8c0dc LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a8c0e2u, 5u, 0xff97783ce9ull, 0x0ull);
    c->eip = 0xa8c0e2u; recomp_jump(c, 0x403923u); return;  /* 00a8c0e2 JMP 0x403923 */
}
void fn_00a8c0e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c0e7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8c0e7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c0eau, 5u, 0xff98847ae9ull, 0x0ull);
    c->eip = 0xa8c0eau; recomp_jump(c, 0x414569u); return;  /* 00a8c0ea JMP 0x414569 */
}
void fn_00a8c0ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c0efu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a8c0ef LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a8c0f5u, 5u, 0xff977829e9ull, 0x0ull);
    c->eip = 0xa8c0f5u; recomp_jump(c, 0x403923u); return;  /* 00a8c0f5 JMP 0x403923 */
}
void fn_00a8c0fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c0fau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8c0fa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8c0fdu, 5u, 0xff977821e9ull, 0x0ull);
    c->eip = 0xa8c0fdu; recomp_jump(c, 0x403923u); return;  /* 00a8c0fd JMP 0x403923 */
}
void fn_00a8c102(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c102u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a8c102 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a8c108u, 5u, 0xff977816e9ull, 0x0ull);
    c->eip = 0xa8c108u; recomp_jump(c, 0x403923u); return;  /* 00a8c108 JMP 0x403923 */
}
void fn_00a8c10d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c10du, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8c10d LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8c113u, 5u, 0xff97780be9ull, 0x0ull);
    c->eip = 0xa8c113u; recomp_jump(c, 0x403923u); return;  /* 00a8c113 JMP 0x403923 */
}
void fn_00a8c118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c118u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a8c118 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a8c11eu, 5u, 0xff977800e9ull, 0x0ull);
    c->eip = 0xa8c11eu; recomp_jump(c, 0x403923u); return;  /* 00a8c11e JMP 0x403923 */
}
void fn_00a8c123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c123u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a8c123 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a8c129u, 5u, 0xff9777f5e9ull, 0x0ull);
    c->eip = 0xa8c129u; recomp_jump(c, 0x403923u); return;  /* 00a8c129 JMP 0x403923 */
}
void fn_00a8c12e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c12eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8c12e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8c131u, 5u, 0xff9777ede9ull, 0x0ull);
    c->eip = 0xa8c131u; recomp_jump(c, 0x403923u); return;  /* 00a8c131 JMP 0x403923 */
}
void fn_00a8c136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c136u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8c136 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8c139u, 5u, 0xff9777e5e9ull, 0x0ull);
    c->eip = 0xa8c139u; recomp_jump(c, 0x403923u); return;  /* 00a8c139 JMP 0x403923 */
}
void fn_00a8c13e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c13eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8c13e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c141u, 5u, 0xff988480e9ull, 0x0ull);
    c->eip = 0xa8c141u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c141 JMP 0x4145c6 */
}
void fn_00a8c146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c146u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8c146 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c149u, 5u, 0xff988478e9ull, 0x0ull);
    c->eip = 0xa8c149u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c149 JMP 0x4145c6 */
}
void fn_00a8c14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c14eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a8c14e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8c151u, 5u, 0xff9883e7e9ull, 0x0ull);
    c->eip = 0xa8c151u; recomp_jump(c, 0x41453du); return;  /* 00a8c151 JMP 0x41453d */
}
void fn_00a8c156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c156u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c156 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c159u, 5u, 0xff976500e9ull, 0x0ull);
    c->eip = 0xa8c159u; recomp_jump(c, 0x40265eu); return;  /* 00a8c159 JMP 0x40265e */
}
void fn_00a8c15e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c15eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8c15e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c161u, 5u, 0xff988460e9ull, 0x0ull);
    c->eip = 0xa8c161u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c161 JMP 0x4145c6 */
}
void fn_00a8c166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c166u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a8c166 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8c169u, 5u, 0xff9883cfe9ull, 0x0ull);
    c->eip = 0xa8c169u; recomp_jump(c, 0x41453du); return;  /* 00a8c169 JMP 0x41453d */
}
void fn_00a8c16e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c16eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8c16e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8c171u, 5u, 0xff9764e8e9ull, 0x0ull);
    c->eip = 0xa8c171u; recomp_jump(c, 0x40265eu); return;  /* 00a8c171 JMP 0x40265e */
}
void fn_00a8c176(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c176u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8c176 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8c179u, 5u, 0xff9777a5e9ull, 0x0ull);
    c->eip = 0xa8c179u; recomp_jump(c, 0x403923u); return;  /* 00a8c179 JMP 0x403923 */
}
void fn_00a8c17e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c17eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8c17e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8c181u, 5u, 0xff97779de9ull, 0x0ull);
    c->eip = 0xa8c181u; recomp_jump(c, 0x403923u); return;  /* 00a8c181 JMP 0x403923 */
}
void fn_00a8c186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c186u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8c186 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c189u, 5u, 0xff988438e9ull, 0x0ull);
    c->eip = 0xa8c189u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c189 JMP 0x4145c6 */
}
void fn_00a8c18e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c18eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8c18e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8c191u, 5u, 0xff97778de9ull, 0x0ull);
    c->eip = 0xa8c191u; recomp_jump(c, 0x403923u); return;  /* 00a8c191 JMP 0x403923 */
}
void fn_00a8c196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c196u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8c196 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8c199u, 5u, 0xff9883cbe9ull, 0x0ull);
    c->eip = 0xa8c199u; recomp_jump(c, 0x414569u); return;  /* 00a8c199 JMP 0x414569 */
}
void fn_00a8c19e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c19eu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8c19e LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8c1a1u, 5u, 0xff97777de9ull, 0x0ull);
    c->eip = 0xa8c1a1u; recomp_jump(c, 0x403923u); return;  /* 00a8c1a1 JMP 0x403923 */
}
void fn_00a8c1a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c1a6u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00a8c1a6 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00a8c1acu, 5u, 0xff977772e9ull, 0x0ull);
    c->eip = 0xa8c1acu; recomp_jump(c, 0x403923u); return;  /* 00a8c1ac JMP 0x403923 */
}
void fn_00a8c1b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c1b1u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a8c1b1 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a8c1b7u, 5u, 0xff977767e9ull, 0x0ull);
    c->eip = 0xa8c1b7u; recomp_jump(c, 0x403923u); return;  /* 00a8c1b7 JMP 0x403923 */
}
void fn_00a8c1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c1bcu, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00a8c1bc LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00a8c1c2u, 5u, 0xff97775ce9ull, 0x0ull);
    c->eip = 0xa8c1c2u; recomp_jump(c, 0x403923u); return;  /* 00a8c1c2 JMP 0x403923 */
}
void fn_00a8c1c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c1c7u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a8c1c7 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a8c1cdu, 5u, 0xff977751e9ull, 0x0ull);
    c->eip = 0xa8c1cdu; recomp_jump(c, 0x403923u); return;  /* 00a8c1cd JMP 0x403923 */
}
void fn_00a8c1d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c1d2u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00a8c1d2 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00a8c1d8u, 5u, 0xff977746e9ull, 0x0ull);
    c->eip = 0xa8c1d8u; recomp_jump(c, 0x403923u); return;  /* 00a8c1d8 JMP 0x403923 */
}
void fn_00a8c1dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c1ddu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a8c1dd LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a8c1e3u, 5u, 0xff97773be9ull, 0x0ull);
    c->eip = 0xa8c1e3u; recomp_jump(c, 0x403923u); return;  /* 00a8c1e3 JMP 0x403923 */
}
void fn_00a8c1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c1e8u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a8c1e8 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a8c1eeu, 5u, 0xff977730e9ull, 0x0ull);
    c->eip = 0xa8c1eeu; recomp_jump(c, 0x403923u); return;  /* 00a8c1ee JMP 0x403923 */
}
void fn_00a8c1f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c1f3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8c1f3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8c1f6u, 5u, 0xff9883cbe9ull, 0x0ull);
    c->eip = 0xa8c1f6u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c1f6 JMP 0x4145c6 */
}
void fn_00a8c1fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c1fbu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a8c1fb LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8c1feu, 5u, 0xff988366e9ull, 0x0ull);
    c->eip = 0xa8c1feu; recomp_jump(c, 0x414569u); return;  /* 00a8c1fe JMP 0x414569 */
}
void fn_00a8c203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c203u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8c203 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8c206u, 5u, 0xff976453e9ull, 0x0ull);
    c->eip = 0xa8c206u; recomp_jump(c, 0x40265eu); return;  /* 00a8c206 JMP 0x40265e */
}
void fn_00a8c20b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c20bu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a8c20b LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a8c211u, 5u, 0xff97770de9ull, 0x0ull);
    c->eip = 0xa8c211u; recomp_jump(c, 0x403923u); return;  /* 00a8c211 JMP 0x403923 */
}
void fn_00a8c216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c216u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8c216 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c219u, 5u, 0xff977176e9ull, 0x0ull);
    c->eip = 0xa8c219u; recomp_jump(c, 0x403394u); return;  /* 00a8c219 JMP 0x403394 */
}
void fn_00a8c21e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c21eu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8c21e LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8c221u, 5u, 0xff99c272e9ull, 0x0ull);
    c->eip = 0xa8c221u; recomp_jump(c, 0x428498u); return;  /* 00a8c221 JMP 0x428498 */
}
void fn_00a8c226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c226u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a8c226 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a8c22cu, 5u, 0xff9776f2e9ull, 0x0ull);
    c->eip = 0xa8c22cu; recomp_jump(c, 0x403923u); return;  /* 00a8c22c JMP 0x403923 */
}
void fn_00a8c231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c231u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a8c231 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a8c237u, 5u, 0xff9776e7e9ull, 0x0ull);
    c->eip = 0xa8c237u; recomp_jump(c, 0x403923u); return;  /* 00a8c237 JMP 0x403923 */
}
void fn_00a8c23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c23cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8c23c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8c242u, 5u, 0xff9776dce9ull, 0x0ull);
    c->eip = 0xa8c242u; recomp_jump(c, 0x403923u); return;  /* 00a8c242 JMP 0x403923 */
}
void fn_00a8c247(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c247u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a8c247 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a8c24du, 5u, 0xff9776d1e9ull, 0x0ull);
    c->eip = 0xa8c24du; recomp_jump(c, 0x403923u); return;  /* 00a8c24d JMP 0x403923 */
}
void fn_00a8c252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c252u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8c252 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8c258u, 5u, 0xff99c23be9ull, 0x0ull);
    c->eip = 0xa8c258u; recomp_jump(c, 0x428498u); return;  /* 00a8c258 JMP 0x428498 */
}
void fn_00a8c25d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c25du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8c25d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c260u, 5u, 0xff97712fe9ull, 0x0ull);
    c->eip = 0xa8c260u; recomp_jump(c, 0x403394u); return;  /* 00a8c260 JMP 0x403394 */
}
void fn_00a8c265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c265u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8c265 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8c268u, 5u, 0xff988359e9ull, 0x0ull);
    c->eip = 0xa8c268u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c268 JMP 0x4145c6 */
}
void fn_00a8c26d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c26du, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 00a8c26d MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8c270u, 5u, 0xff9882c8e9ull, 0x0ull);
    c->eip = 0xa8c270u; recomp_jump(c, 0x41453du); return;  /* 00a8c270 JMP 0x41453d */
}
void fn_00a8c275(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c275u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8c275 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8c278u, 5u, 0xff9763e1e9ull, 0x0ull);
    c->eip = 0xa8c278u; recomp_jump(c, 0x40265eu); return;  /* 00a8c278 JMP 0x40265e */
}
void fn_00a8c27d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c27du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8c27d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c280u, 5u, 0xff988341e9ull, 0x0ull);
    c->eip = 0xa8c280u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c280 JMP 0x4145c6 */
}
void fn_00a8c285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c285u, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 00a8c285 MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8c288u, 5u, 0xff9882b0e9ull, 0x0ull);
    c->eip = 0xa8c288u; recomp_jump(c, 0x41453du); return;  /* 00a8c288 JMP 0x41453d */
}
void fn_00a8c28d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c28du, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8c28d LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8c290u, 5u, 0xff9763c9e9ull, 0x0ull);
    c->eip = 0xa8c290u; recomp_jump(c, 0x40265eu); return;  /* 00a8c290 JMP 0x40265e */
}
void fn_00a8c295(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c295u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8c295 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8c298u, 5u, 0xff988329e9ull, 0x0ull);
    c->eip = 0xa8c298u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c298 JMP 0x4145c6 */
}
void fn_00a8c29d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c29du, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a8c29d LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a8c2a3u, 5u, 0xff97767be9ull, 0x0ull);
    c->eip = 0xa8c2a3u; recomp_jump(c, 0x403923u); return;  /* 00a8c2a3 JMP 0x403923 */
}
void fn_00a8c2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c2a8u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a8c2a8 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a8c2aeu, 5u, 0xff977670e9ull, 0x0ull);
    c->eip = 0xa8c2aeu; recomp_jump(c, 0x403923u); return;  /* 00a8c2ae JMP 0x403923 */
}
void fn_00a8c2b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c2b3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8c2b3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c2b6u, 5u, 0xff98830be9ull, 0x0ull);
    c->eip = 0xa8c2b6u; recomp_jump(c, 0x4145c6u); return;  /* 00a8c2b6 JMP 0x4145c6 */
}
void fn_00a8c2bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c2bbu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a8c2bb LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a8c2c1u, 5u, 0xff97765de9ull, 0x0ull);
    c->eip = 0xa8c2c1u; recomp_jump(c, 0x403923u); return;  /* 00a8c2c1 JMP 0x403923 */
}
void fn_00a8c2c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c2c6u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a8c2c6 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a8c2ccu, 5u, 0xff977652e9ull, 0x0ull);
    c->eip = 0xa8c2ccu; recomp_jump(c, 0x403923u); return;  /* 00a8c2cc JMP 0x403923 */
}
void fn_00a8c2dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c2dcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8c2dc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8c2dfu, 5u, 0xff998420e9ull, 0x0ull);
    c->eip = 0xa8c2dfu; recomp_jump(c, 0x424704u); return;  /* 00a8c2df JMP 0x424704 */
}
void fn_00a8c2e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c2e4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8c2e4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8c2e7u, 5u, 0xff998418e9ull, 0x0ull);
    c->eip = 0xa8c2e7u; recomp_jump(c, 0x424704u); return;  /* 00a8c2e7 JMP 0x424704 */
}
void fn_00a8c2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c2f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8c2f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c2fbu, 5u, 0xff979fdfe9ull, 0x0ull);
    c->eip = 0xa8c2fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8c2fb JMP 0x4062df */
}
void fn_00a8c300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c300u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8c300 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8c303u, 5u, 0xff9983fce9ull, 0x0ull);
    c->eip = 0xa8c303u; recomp_jump(c, 0x424704u); return;  /* 00a8c303 JMP 0x424704 */
}
void fn_00a8c314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c314u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8c314 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c317u, 5u, 0xff979fc3e9ull, 0x0ull);
    c->eip = 0xa8c317u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c317 JMP 0x4062df */
}
void fn_00a8c31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c31cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8c31c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8c31fu, 5u, 0xff9983e0e9ull, 0x0ull);
    c->eip = 0xa8c31fu; recomp_jump(c, 0x424704u); return;  /* 00a8c31f JMP 0x424704 */
}
void fn_00a8c330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c330u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c330 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c333u, 5u, 0xff979fa7e9ull, 0x0ull);
    c->eip = 0xa8c333u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c333 JMP 0x4062df */
}
void fn_00a8c344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c344u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8c344 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c347u, 5u, 0xff979f93e9ull, 0x0ull);
    c->eip = 0xa8c347u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c347 JMP 0x4062df */
}
void fn_00a8c358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c358u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c358 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c35bu, 5u, 0xffaac97ae9ull, 0x0ull);
    c->eip = 0xa8c35bu; recomp_jump(c, 0x538cdau); return;  /* 00a8c35b JMP 0x538cda */
}
void fn_00a8c36c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c36cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c36c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c36fu, 5u, 0xffaac93ce9ull, 0x0ull);
    c->eip = 0xa8c36fu; recomp_jump(c, 0x538cb0u); return;  /* 00a8c36f JMP 0x538cb0 */
}
void fn_00a8c380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c380u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8c380 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c383u, 5u, 0xffaac762e9ull, 0x0ull);
    c->eip = 0xa8c383u; recomp_jump(c, 0x538aeau); return;  /* 00a8c383 JMP 0x538aea */
}
void fn_00a8c388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c388u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c388 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c38bu, 5u, 0xff979f4fe9ull, 0x0ull);
    c->eip = 0xa8c38bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8c38b JMP 0x4062df */
}
void fn_00a8c390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c390u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8c390 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8c393u, 5u, 0xff979f47e9ull, 0x0ull);
    c->eip = 0xa8c393u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c393 JMP 0x4062df */
}
void fn_00a8c3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c3a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8c3a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c3a7u, 5u, 0xff979f33e9ull, 0x0ull);
    c->eip = 0xa8c3a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c3a7 JMP 0x4062df */
}
void fn_00a8c3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c3b8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8c3b8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8c3bbu, 5u, 0xff998344e9ull, 0x0ull);
    c->eip = 0xa8c3bbu; recomp_jump(c, 0x424704u); return;  /* 00a8c3bb JMP 0x424704 */
}
void fn_00a8c3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c3ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c3cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c3cfu, 5u, 0xff97628ae9ull, 0x0ull);
    c->eip = 0xa8c3cfu; recomp_jump(c, 0x40265eu); return;  /* 00a8c3cf JMP 0x40265e */
}
void fn_00a8c3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c3d4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8c3d4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8c3d7u, 5u, 0xff977547e9ull, 0x0ull);
    c->eip = 0xa8c3d7u; recomp_jump(c, 0x403923u); return;  /* 00a8c3d7 JMP 0x403923 */
}
void fn_00a8c3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c3dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8c3dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8c3dfu, 5u, 0xff97753fe9ull, 0x0ull);
    c->eip = 0xa8c3dfu; recomp_jump(c, 0x403923u); return;  /* 00a8c3df JMP 0x403923 */
}
void fn_00a8c3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c3e4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8c3e4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8c3e7u, 5u, 0xff977537e9ull, 0x0ull);
    c->eip = 0xa8c3e7u; recomp_jump(c, 0x403923u); return;  /* 00a8c3e7 JMP 0x403923 */
}
void fn_00a8c3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c3ecu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8c3ec LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8c3efu, 5u, 0xff97752fe9ull, 0x0ull);
    c->eip = 0xa8c3efu; recomp_jump(c, 0x403923u); return;  /* 00a8c3ef JMP 0x403923 */
}
void fn_00a8c3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c3f4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8c3f4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c3f7u, 5u, 0xff977527e9ull, 0x0ull);
    c->eip = 0xa8c3f7u; recomp_jump(c, 0x403923u); return;  /* 00a8c3f7 JMP 0x403923 */
}
void fn_00a8c3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c3fcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8c3fc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8c3ffu, 5u, 0xff97751fe9ull, 0x0ull);
    c->eip = 0xa8c3ffu; recomp_jump(c, 0x403923u); return;  /* 00a8c3ff JMP 0x403923 */
}
void fn_00a8c404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c404u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8c404 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8c407u, 5u, 0xff977517e9ull, 0x0ull);
    c->eip = 0xa8c407u; recomp_jump(c, 0x403923u); return;  /* 00a8c407 JMP 0x403923 */
}
void fn_00a8c40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c40cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8c40c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8c40fu, 5u, 0xff97750fe9ull, 0x0ull);
    c->eip = 0xa8c40fu; recomp_jump(c, 0x403923u); return;  /* 00a8c40f JMP 0x403923 */
}
void fn_00a8c414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c414u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8c414 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8c417u, 5u, 0xff977507e9ull, 0x0ull);
    c->eip = 0xa8c417u; recomp_jump(c, 0x403923u); return;  /* 00a8c417 JMP 0x403923 */
}
void fn_00a8c41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c41cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c41c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c41fu, 5u, 0xff988119e9ull, 0x0ull);
    c->eip = 0xa8c41fu; recomp_jump(c, 0x41453du); return;  /* 00a8c41f JMP 0x41453d */
}
void fn_00a8c424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c424u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8c424 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c427u, 5u, 0xff9774f7e9ull, 0x0ull);
    c->eip = 0xa8c427u; recomp_jump(c, 0x403923u); return;  /* 00a8c427 JMP 0x403923 */
}
void fn_00a8c42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c42cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8c42c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8c42fu, 5u, 0xff9774efe9ull, 0x0ull);
    c->eip = 0xa8c42fu; recomp_jump(c, 0x403923u); return;  /* 00a8c42f JMP 0x403923 */
}
void fn_00a8c434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c434u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8c434 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c437u, 5u, 0xff9774e7e9ull, 0x0ull);
    c->eip = 0xa8c437u; recomp_jump(c, 0x403923u); return;  /* 00a8c437 JMP 0x403923 */
}
void fn_00a8c43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c43cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c43c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c43fu, 5u, 0xff97621ae9ull, 0x0ull);
    c->eip = 0xa8c43fu; recomp_jump(c, 0x40265eu); return;  /* 00a8c43f JMP 0x40265e */
}
void fn_00a8c444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c444u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8c444 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8c447u, 5u, 0xff9774d7e9ull, 0x0ull);
    c->eip = 0xa8c447u; recomp_jump(c, 0x403923u); return;  /* 00a8c447 JMP 0x403923 */
}
void fn_00a8c44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c44cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8c44c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c44fu, 5u, 0xff9774cfe9ull, 0x0ull);
    c->eip = 0xa8c44fu; recomp_jump(c, 0x403923u); return;  /* 00a8c44f JMP 0x403923 */
}
void fn_00a8c454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c454u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8c454 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8c457u, 5u, 0xff9774c7e9ull, 0x0ull);
    c->eip = 0xa8c457u; recomp_jump(c, 0x403923u); return;  /* 00a8c457 JMP 0x403923 */
}
void fn_00a8c45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c45cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8c45c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8c462u, 5u, 0xff9774bce9ull, 0x0ull);
    c->eip = 0xa8c462u; recomp_jump(c, 0x403923u); return;  /* 00a8c462 JMP 0x403923 */
}
void fn_00a8c467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c467u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8c467 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c46au, 5u, 0xff976f25e9ull, 0x0ull);
    c->eip = 0xa8c46au; recomp_jump(c, 0x403394u); return;  /* 00a8c46a JMP 0x403394 */
}
void fn_00a8c46f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c46fu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8c46f LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8c475u, 5u, 0xff9774a9e9ull, 0x0ull);
    c->eip = 0xa8c475u; recomp_jump(c, 0x403923u); return;  /* 00a8c475 JMP 0x403923 */
}
void fn_00a8c484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c484u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8c484 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8c487u, 5u, 0xff977497e9ull, 0x0ull);
    c->eip = 0xa8c487u; recomp_jump(c, 0x403923u); return;  /* 00a8c487 JMP 0x403923 */
}
void fn_00a8c498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c498u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8c498 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8c49bu, 5u, 0xff977483e9ull, 0x0ull);
    c->eip = 0xa8c49bu; recomp_jump(c, 0x403923u); return;  /* 00a8c49b JMP 0x403923 */
}
void fn_00a8c4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c4a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8c4a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8c4a3u, 5u, 0xff9880c1e9ull, 0x0ull);
    c->eip = 0xa8c4a3u; recomp_jump(c, 0x414569u); return;  /* 00a8c4a3 JMP 0x414569 */
}
void fn_00a8c4a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c4a8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8c4a8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8c4abu, 5u, 0xff977473e9ull, 0x0ull);
    c->eip = 0xa8c4abu; recomp_jump(c, 0x403923u); return;  /* 00a8c4ab JMP 0x403923 */
}
void fn_00a8c4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c4b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c4b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c4b3u, 5u, 0xff988085e9ull, 0x0ull);
    c->eip = 0xa8c4b3u; recomp_jump(c, 0x41453du); return;  /* 00a8c4b3 JMP 0x41453d */
}
void fn_00a8c4b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c4b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c4b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c4bbu, 5u, 0xff98807de9ull, 0x0ull);
    c->eip = 0xa8c4bbu; recomp_jump(c, 0x41453du); return;  /* 00a8c4bb JMP 0x41453d */
}
void fn_00a8c4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c4c0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8c4c0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8c4c3u, 5u, 0xff97745be9ull, 0x0ull);
    c->eip = 0xa8c4c3u; recomp_jump(c, 0x403923u); return;  /* 00a8c4c3 JMP 0x403923 */
}
void fn_00a8c4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c4d4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8c4d4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8c4d7u, 5u, 0xff976136e8ull, 0x0ull);
    {   /* 00a8c4d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8c4dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8c4dcu);
    s3_instruction(c, 0x00a8c4dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8c4dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8c4ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c4dd RET */
}
void fn_00a8c4e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c4e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c4e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c4ebu, 5u, 0xff97775ae9ull, 0x0ull);
    c->eip = 0xa8c4ebu; recomp_jump(c, 0x403c4au); return;  /* 00a8c4eb JMP 0x403c4a */
}
void fn_00a8c4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c4f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c4f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c4f3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8c4f3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8c4f6u, 5u, 0xffaac74fe9ull, 0x0ull);
    c->eip = 0xa8c4f6u; recomp_jump(c, 0x538c4au); return;  /* 00a8c4f6 JMP 0x538c4a */
}
void fn_00a8c508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c508u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c508 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c50bu, 5u, 0xff97773ae9ull, 0x0ull);
    c->eip = 0xa8c50bu; recomp_jump(c, 0x403c4au); return;  /* 00a8c50b JMP 0x403c4a */
}
void fn_00a8c51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c51cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c51c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c51fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a8c51f ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a8c522u, 5u, 0xff979db8e9ull, 0x0ull);
    c->eip = 0xa8c522u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c522 JMP 0x4062df */
}
void fn_00a8c534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c534u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c534 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c537u, 5u, 0xff979da3e9ull, 0x0ull);
    c->eip = 0xa8c537u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c537 JMP 0x4062df */
}
void fn_00a8c548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c548u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8c548 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8c54bu, 5u, 0xffab1a2de8ull, 0x0ull);
    {   /* 00a8c54b CALL 0x53df7d */
        c->r[4] -= 4; wr32(c->r[4], 0xa8c550u);
        recomp_call(c, 0x53df7du);
    }
    s3_verify_return(c, 0x00a8c550u);
    s3_instruction(c, 0x00a8c550u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8c550 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8c551u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c551 RET */
}
void fn_00a8c55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c55cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8c55c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8c55fu, 5u, 0xffab1a85e8ull, 0x0ull);
    {   /* 00a8c55f CALL 0x53dfe9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8c564u);
        recomp_call(c, 0x53dfe9u);
    }
    s3_verify_return(c, 0x00a8c564u);
    s3_instruction(c, 0x00a8c564u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8c564 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8c565u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c565 RET */
}
void fn_00a8c570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c570u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8c570 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8c573u, 5u, 0xffab1adde8ull, 0x0ull);
    {   /* 00a8c573 CALL 0x53e055 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8c578u);
        recomp_call(c, 0x53e055u);
    }
    s3_verify_return(c, 0x00a8c578u);
    s3_instruction(c, 0x00a8c578u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8c578 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8c579u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c579 RET */
}
void fn_00a8c584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c584u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8c584 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8c587u, 5u, 0xffab1b35e8ull, 0x0ull);
    {   /* 00a8c587 CALL 0x53e0c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8c58cu);
        recomp_call(c, 0x53e0c1u);
    }
    s3_verify_return(c, 0x00a8c58cu);
    s3_instruction(c, 0x00a8c58cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8c58c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8c58du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c58d RET */
}
void fn_00a8c598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c59bu, 5u, 0xff9776aae9ull, 0x0ull);
    c->eip = 0xa8c59bu; recomp_jump(c, 0x403c4au); return;  /* 00a8c59b JMP 0x403c4a */
}
void fn_00a8c5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c5a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c5a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c5a3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c5a3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c5a6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8c5a6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8c5a9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8c5a9 NEG ECX */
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
    s3_instruction(c, 0x00a8c5abu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8c5ab SBB ECX,ECX */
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
    s3_instruction(c, 0x00a8c5adu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a8c5ad AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c5afu, 5u, 0xffab1d70e9ull, 0x0ull);
    c->eip = 0xa8c5afu; recomp_jump(c, 0x53e324u); return;  /* 00a8c5af JMP 0x53e324 */
}
void fn_00a8c5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c5c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c5c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c5c3u, 5u, 0xff977682e9ull, 0x0ull);
    c->eip = 0xa8c5c3u; recomp_jump(c, 0x403c4au); return;  /* 00a8c5c3 JMP 0x403c4a */
}
void fn_00a8c5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c5c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c5c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c5cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c5cb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c5ceu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8c5ce ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8c5d1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8c5d1 NEG ECX */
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
    s3_instruction(c, 0x00a8c5d3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8c5d3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a8c5d5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a8c5d5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c5d7u, 5u, 0xffab1da3e9ull, 0x0ull);
    c->eip = 0xa8c5d7u; recomp_jump(c, 0x53e37fu); return;  /* 00a8c5d7 JMP 0x53e37f */
}
void fn_00a8c5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c5e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c5e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c5ebu, 5u, 0xff97765ae9ull, 0x0ull);
    c->eip = 0xa8c5ebu; recomp_jump(c, 0x403c4au); return;  /* 00a8c5eb JMP 0x403c4a */
}
void fn_00a8c5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c5f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c5f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c5f3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c5f3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c5f6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8c5f6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8c5f9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8c5f9 NEG ECX */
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
    s3_instruction(c, 0x00a8c5fbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8c5fb SBB ECX,ECX */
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
    s3_instruction(c, 0x00a8c5fdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a8c5fd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c5ffu, 5u, 0xffab1dd6e9ull, 0x0ull);
    c->eip = 0xa8c5ffu; recomp_jump(c, 0x53e3dau); return;  /* 00a8c5ff JMP 0x53e3da */
}
void fn_00a8c610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c610u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c610 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c613u, 5u, 0xff976b73e9ull, 0x0ull);
    c->eip = 0xa8c613u; recomp_jump(c, 0x40318bu); return;  /* 00a8c613 JMP 0x40318b */
}
void fn_00a8c624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c624u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c624 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c627u, 5u, 0xff976b5fe9ull, 0x0ull);
    c->eip = 0xa8c627u; recomp_jump(c, 0x40318bu); return;  /* 00a8c627 JMP 0x40318b */
}
void fn_00a8c638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c638u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c638 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c63bu, 5u, 0xff976b4be9ull, 0x0ull);
    c->eip = 0xa8c63bu; recomp_jump(c, 0x40318bu); return;  /* 00a8c63b JMP 0x40318b */
}
void fn_00a8c64c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c64cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c64c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c64fu, 5u, 0xff976b37e9ull, 0x0ull);
    c->eip = 0xa8c64fu; recomp_jump(c, 0x40318bu); return;  /* 00a8c64f JMP 0x40318b */
}
void fn_00a8c660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c660u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c660 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c663u, 5u, 0xff979c77e9ull, 0x0ull);
    c->eip = 0xa8c663u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c663 JMP 0x4062df */
}
void fn_00a8c668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c668u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8c668 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8c66bu, 5u, 0xff99bfb3e9ull, 0x0ull);
    c->eip = 0xa8c66bu; recomp_jump(c, 0x428623u); return;  /* 00a8c66b JMP 0x428623 */
}
void fn_00a8c670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c670u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8c670 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8c673u, 5u, 0xff99bfabe9ull, 0x0ull);
    c->eip = 0xa8c673u; recomp_jump(c, 0x428623u); return;  /* 00a8c673 JMP 0x428623 */
}
void fn_00a8c678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c678u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8c678 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8c67bu, 5u, 0xff975fdee9ull, 0x0ull);
    c->eip = 0xa8c67bu; recomp_jump(c, 0x40265eu); return;  /* 00a8c67b JMP 0x40265e */
}
void fn_00a8c680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c680u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8c680 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8c683u, 5u, 0xff975fd6e9ull, 0x0ull);
    c->eip = 0xa8c683u; recomp_jump(c, 0x40265eu); return;  /* 00a8c683 JMP 0x40265e */
}
void fn_00a8c688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c688u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8c688 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8c68bu, 5u, 0xff977293e9ull, 0x0ull);
    c->eip = 0xa8c68bu; recomp_jump(c, 0x403923u); return;  /* 00a8c68b JMP 0x403923 */
}
void fn_00a8c690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c690u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8c690 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8c693u, 5u, 0xff97728be9ull, 0x0ull);
    c->eip = 0xa8c693u; recomp_jump(c, 0x403923u); return;  /* 00a8c693 JMP 0x403923 */
}
void fn_00a8c698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c698u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8c698 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8c69bu, 5u, 0xff976cf4e9ull, 0x0ull);
    c->eip = 0xa8c69bu; recomp_jump(c, 0x403394u); return;  /* 00a8c69b JMP 0x403394 */
}
void fn_00a8c6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6a0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8c6a0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8c6a3u, 5u, 0xff97727be9ull, 0x0ull);
    c->eip = 0xa8c6a3u; recomp_jump(c, 0x403923u); return;  /* 00a8c6a3 JMP 0x403923 */
}
void fn_00a8c6b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6b4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8c6b4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8c6b7u, 5u, 0xff977267e9ull, 0x0ull);
    c->eip = 0xa8c6b7u; recomp_jump(c, 0x403923u); return;  /* 00a8c6b7 JMP 0x403923 */
}
void fn_00a8c6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6bcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8c6bc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8c6bfu, 5u, 0xff97725fe9ull, 0x0ull);
    c->eip = 0xa8c6bfu; recomp_jump(c, 0x403923u); return;  /* 00a8c6bf JMP 0x403923 */
}
void fn_00a8c6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8c6c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8c6c7u, 5u, 0xff987e71e9ull, 0x0ull);
    c->eip = 0xa8c6c7u; recomp_jump(c, 0x41453du); return;  /* 00a8c6c7 JMP 0x41453d */
}
void fn_00a8c6cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6ccu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8c6cc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8c6cfu, 5u, 0xff97724fe9ull, 0x0ull);
    c->eip = 0xa8c6cfu; recomp_jump(c, 0x403923u); return;  /* 00a8c6cf JMP 0x403923 */
}
void fn_00a8c6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6d4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8c6d4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8c6d7u, 5u, 0xff977247e9ull, 0x0ull);
    c->eip = 0xa8c6d7u; recomp_jump(c, 0x403923u); return;  /* 00a8c6d7 JMP 0x403923 */
}
void fn_00a8c6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c6dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c6dfu, 5u, 0xff987e85e9ull, 0x0ull);
    c->eip = 0xa8c6dfu; recomp_jump(c, 0x414569u); return;  /* 00a8c6df JMP 0x414569 */
}
void fn_00a8c6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6e4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8c6e4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8c6e7u, 5u, 0xff977237e9ull, 0x0ull);
    c->eip = 0xa8c6e7u; recomp_jump(c, 0x403923u); return;  /* 00a8c6e7 JMP 0x403923 */
}
void fn_00a8c6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6ecu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8c6ec LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8c6efu, 5u, 0xff97722fe9ull, 0x0ull);
    c->eip = 0xa8c6efu; recomp_jump(c, 0x403923u); return;  /* 00a8c6ef JMP 0x403923 */
}
void fn_00a8c6f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6f4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8c6f4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8c6f7u, 5u, 0xff977227e9ull, 0x0ull);
    c->eip = 0xa8c6f7u; recomp_jump(c, 0x403923u); return;  /* 00a8c6f7 JMP 0x403923 */
}
void fn_00a8c6fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c6fcu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8c6fc LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8c702u, 5u, 0xff97721ce9ull, 0x0ull);
    c->eip = 0xa8c702u; recomp_jump(c, 0x403923u); return;  /* 00a8c702 JMP 0x403923 */
}
void fn_00a8c707(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c707u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8c707 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8c70au, 5u, 0xff977214e9ull, 0x0ull);
    c->eip = 0xa8c70au; recomp_jump(c, 0x403923u); return;  /* 00a8c70a JMP 0x403923 */
}
void fn_00a8c70f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c70fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8c70f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8c712u, 5u, 0xff99bd81e9ull, 0x0ull);
    c->eip = 0xa8c712u; recomp_jump(c, 0x428498u); return;  /* 00a8c712 JMP 0x428498 */
}
void fn_00a8c717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c717u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8c717 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c71au, 5u, 0xff976c75e9ull, 0x0ull);
    c->eip = 0xa8c71au; recomp_jump(c, 0x403394u); return;  /* 00a8c71a JMP 0x403394 */
}
void fn_00a8c71f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c71fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8c71f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8c722u, 5u, 0xff979bb8e9ull, 0x0ull);
    c->eip = 0xa8c722u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c722 JMP 0x4062df */
}
void fn_00a8c727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c727u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8c727 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8c72au, 5u, 0xff979bb0e9ull, 0x0ull);
    c->eip = 0xa8c72au; recomp_jump(c, 0x4062dfu); return;  /* 00a8c72a JMP 0x4062df */
}
void fn_00a8c72f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c72fu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a8c72f LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a8c735u, 5u, 0xff9771e9e9ull, 0x0ull);
    c->eip = 0xa8c735u; recomp_jump(c, 0x403923u); return;  /* 00a8c735 JMP 0x403923 */
}
void fn_00a8c73a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c73au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8c73a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8c740u, 5u, 0xff9771dee9ull, 0x0ull);
    c->eip = 0xa8c740u; recomp_jump(c, 0x403923u); return;  /* 00a8c740 JMP 0x403923 */
}
void fn_00a8c745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c745u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8c745 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8c748u, 5u, 0xff99bd4be9ull, 0x0ull);
    c->eip = 0xa8c748u; recomp_jump(c, 0x428498u); return;  /* 00a8c748 JMP 0x428498 */
}
void fn_00a8c74d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c74du, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8c74d MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8c750u, 5u, 0xff976c3fe9ull, 0x0ull);
    c->eip = 0xa8c750u; recomp_jump(c, 0x403394u); return;  /* 00a8c750 JMP 0x403394 */
}
void fn_00a8c755(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c755u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8c755 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8c758u, 5u, 0xffab3194e9ull, 0x0ull);
    c->eip = 0xa8c758u; recomp_jump(c, 0x53f8f1u); return;  /* 00a8c758 JMP 0x53f8f1 */
}
void fn_00a8c768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c768u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8c768 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8c76bu, 5u, 0xff987e56e9ull, 0x0ull);
    c->eip = 0xa8c76bu; recomp_jump(c, 0x4145c6u); return;  /* 00a8c76b JMP 0x4145c6 */
}
void fn_00a8c770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c770u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8c770 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8c773u, 5u, 0xff987dc5e9ull, 0x0ull);
    c->eip = 0xa8c773u; recomp_jump(c, 0x41453du); return;  /* 00a8c773 JMP 0x41453d */
}
void fn_00a8c778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c778u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c778 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c77bu, 5u, 0xff975edee9ull, 0x0ull);
    c->eip = 0xa8c77bu; recomp_jump(c, 0x40265eu); return;  /* 00a8c77b JMP 0x40265e */
}
void fn_00a8c780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c780u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8c780 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8c783u, 5u, 0xff97719be9ull, 0x0ull);
    c->eip = 0xa8c783u; recomp_jump(c, 0x403923u); return;  /* 00a8c783 JMP 0x403923 */
}
void fn_00a8c788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c788u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8c788 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8c78bu, 5u, 0xff977193e9ull, 0x0ull);
    c->eip = 0xa8c78bu; recomp_jump(c, 0x403923u); return;  /* 00a8c78b JMP 0x403923 */
}
void fn_00a8c790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c790u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8c790 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8c793u, 5u, 0xff975ec6e9ull, 0x0ull);
    c->eip = 0xa8c793u; recomp_jump(c, 0x40265eu); return;  /* 00a8c793 JMP 0x40265e */
}
void fn_00a8c7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7a4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8c7a4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8c7a7u, 5u, 0xff977177e9ull, 0x0ull);
    c->eip = 0xa8c7a7u; recomp_jump(c, 0x403923u); return;  /* 00a8c7a7 JMP 0x403923 */
}
void fn_00a8c7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7acu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8c7ac LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8c7afu, 5u, 0xff97716fe9ull, 0x0ull);
    c->eip = 0xa8c7afu; recomp_jump(c, 0x403923u); return;  /* 00a8c7af JMP 0x403923 */
}
void fn_00a8c7b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7b4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8c7b4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8c7b7u, 5u, 0xff977167e9ull, 0x0ull);
    c->eip = 0xa8c7b7u; recomp_jump(c, 0x403923u); return;  /* 00a8c7b7 JMP 0x403923 */
}
void fn_00a8c7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7bcu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a8c7bc LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a8c7c2u, 5u, 0xff97715ce9ull, 0x0ull);
    c->eip = 0xa8c7c2u; recomp_jump(c, 0x403923u); return;  /* 00a8c7c2 JMP 0x403923 */
}
void fn_00a8c7c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7c7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8c7c7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8c7cau, 5u, 0xff987d9ae9ull, 0x0ull);
    c->eip = 0xa8c7cau; recomp_jump(c, 0x414569u); return;  /* 00a8c7ca JMP 0x414569 */
}
void fn_00a8c7cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7cfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8c7cf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8c7d2u, 5u, 0xff99bcc1e9ull, 0x0ull);
    c->eip = 0xa8c7d2u; recomp_jump(c, 0x428498u); return;  /* 00a8c7d2 JMP 0x428498 */
}
void fn_00a8c7d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7d7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8c7d7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c7dau, 5u, 0xff975e7fe9ull, 0x0ull);
    c->eip = 0xa8c7dau; recomp_jump(c, 0x40265eu); return;  /* 00a8c7da JMP 0x40265e */
}
void fn_00a8c7df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7dfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8c7df LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8c7e2u, 5u, 0xff97713ce9ull, 0x0ull);
    c->eip = 0xa8c7e2u; recomp_jump(c, 0x403923u); return;  /* 00a8c7e2 JMP 0x403923 */
}
void fn_00a8c7e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7e7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8c7e7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8c7eau, 5u, 0xff977134e9ull, 0x0ull);
    c->eip = 0xa8c7eau; recomp_jump(c, 0x403923u); return;  /* 00a8c7ea JMP 0x403923 */
}
void fn_00a8c7ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c7ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c7f2u, 5u, 0xff976b9de9ull, 0x0ull);
    c->eip = 0xa8c7f2u; recomp_jump(c, 0x403394u); return;  /* 00a8c7f2 JMP 0x403394 */
}
void fn_00a8c7f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7f7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8c7f7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8c7fau, 5u, 0xff977124e9ull, 0x0ull);
    c->eip = 0xa8c7fau; recomp_jump(c, 0x403923u); return;  /* 00a8c7fa JMP 0x403923 */
}
void fn_00a8c7ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c7ffu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a8c7ff LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a8c805u, 5u, 0xff977119e9ull, 0x0ull);
    c->eip = 0xa8c805u; recomp_jump(c, 0x403923u); return;  /* 00a8c805 JMP 0x403923 */
}
void fn_00a8c80a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c80au, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a8c80a LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a8c810u, 5u, 0xff97710ee9ull, 0x0ull);
    c->eip = 0xa8c810u; recomp_jump(c, 0x403923u); return;  /* 00a8c810 JMP 0x403923 */
}
void fn_00a8c815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c815u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c815 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c818u, 5u, 0xff976b77e9ull, 0x0ull);
    c->eip = 0xa8c818u; recomp_jump(c, 0x403394u); return;  /* 00a8c818 JMP 0x403394 */
}
void fn_00a8c81d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c81du, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00a8c81d MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8c820u, 5u, 0xff976b6fe9ull, 0x0ull);
    c->eip = 0xa8c820u; recomp_jump(c, 0x403394u); return;  /* 00a8c820 JMP 0x403394 */
}
void fn_00a8c825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c825u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8c825 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8c828u, 5u, 0xff9770f6e9ull, 0x0ull);
    c->eip = 0xa8c828u; recomp_jump(c, 0x403923u); return;  /* 00a8c828 JMP 0x403923 */
}
void fn_00a8c82d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c82du, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8c82d LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8c830u, 5u, 0xff9770eee9ull, 0x0ull);
    c->eip = 0xa8c830u; recomp_jump(c, 0x403923u); return;  /* 00a8c830 JMP 0x403923 */
}
void fn_00a8c835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c835u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a8c835 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a8c83bu, 5u, 0xff9770e3e9ull, 0x0ull);
    c->eip = 0xa8c83bu; recomp_jump(c, 0x403923u); return;  /* 00a8c83b JMP 0x403923 */
}
void fn_00a8c840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c840u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00a8c840 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8c843u, 5u, 0xff976b4ce9ull, 0x0ull);
    c->eip = 0xa8c843u; recomp_jump(c, 0x403394u); return;  /* 00a8c843 JMP 0x403394 */
}
void fn_00a8c848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c848u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c848 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c84bu, 5u, 0xff976b44e9ull, 0x0ull);
    c->eip = 0xa8c84bu; recomp_jump(c, 0x403394u); return;  /* 00a8c84b JMP 0x403394 */
}
void fn_00a8c850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c850u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8c850 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8c853u, 5u, 0xff9770cbe9ull, 0x0ull);
    c->eip = 0xa8c853u; recomp_jump(c, 0x403923u); return;  /* 00a8c853 JMP 0x403923 */
}
void fn_00a8c858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c858u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8c858 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8c85bu, 5u, 0xff9770c3e9ull, 0x0ull);
    c->eip = 0xa8c85bu; recomp_jump(c, 0x403923u); return;  /* 00a8c85b JMP 0x403923 */
}
void fn_00a8c860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c860u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c860 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c863u, 5u, 0xff987cd5e9ull, 0x0ull);
    c->eip = 0xa8c863u; recomp_jump(c, 0x41453du); return;  /* 00a8c863 JMP 0x41453d */
}
void fn_00a8c868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c868u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8c868 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8c86bu, 5u, 0xff9770b3e9ull, 0x0ull);
    c->eip = 0xa8c86bu; recomp_jump(c, 0x403923u); return;  /* 00a8c86b JMP 0x403923 */
}
void fn_00a8c870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c870u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8c870 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8c873u, 5u, 0xff9770abe9ull, 0x0ull);
    c->eip = 0xa8c873u; recomp_jump(c, 0x403923u); return;  /* 00a8c873 JMP 0x403923 */
}
void fn_00a8c878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c878u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c878 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c87bu, 5u, 0xff987cbde9ull, 0x0ull);
    c->eip = 0xa8c87bu; recomp_jump(c, 0x41453du); return;  /* 00a8c87b JMP 0x41453d */
}
void fn_00a8c88c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c88cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8c88c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8c88fu, 5u, 0xffaaf3abe9ull, 0x0ull);
    c->eip = 0xa8c88fu; recomp_jump(c, 0x53bc3fu); return;  /* 00a8c88f JMP 0x53bc3f */
}
void fn_00a8c8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c8a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8c8a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8c8a3u, 5u, 0xffaaf397e9ull, 0x0ull);
    c->eip = 0xa8c8a3u; recomp_jump(c, 0x53bc3fu); return;  /* 00a8c8a3 JMP 0x53bc3f */
}
void fn_00a8c8b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c8b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c8b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c8b7u, 5u, 0xff979a23e9ull, 0x0ull);
    c->eip = 0xa8c8b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c8b7 JMP 0x4062df */
}
void fn_00a8c8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c8c8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8c8c8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8c8cbu, 5u, 0xffaaf36fe9ull, 0x0ull);
    c->eip = 0xa8c8cbu; recomp_jump(c, 0x53bc3fu); return;  /* 00a8c8cb JMP 0x53bc3f */
}
void fn_00a8c8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c8dcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8c8dc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c8dfu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8c8df ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8c8e2u, 5u, 0xffa9c74ee9ull, 0x0ull);
    c->eip = 0xa8c8e2u; recomp_jump(c, 0x529035u); return;  /* 00a8c8e2 JMP 0x529035 */
}
void fn_00a8c8e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c8e7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8c8e7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c8eau, 6u, 0x7f0c181ull, 0x0ull);
    {   /* 00a8c8ea ADD ECX,0x7f0 */
        uint32_t a_ = c->r[1], b_ = 0x7f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c8f0u, 5u, 0xffab9514e9ull, 0x0ull);
    c->eip = 0xa8c8f0u; recomp_jump(c, 0x545e09u); return;  /* 00a8c8f0 JMP 0x545e09 */
}
void fn_00a8c8f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c8f5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8c8f5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c8f8u, 6u, 0x7f8c181ull, 0x0ull);
    {   /* 00a8c8f8 ADD ECX,0x7f8 */
        uint32_t a_ = c->r[1], b_ = 0x7f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c8feu, 5u, 0xff9e6ef6e9ull, 0x0ull);
    c->eip = 0xa8c8feu; recomp_jump(c, 0x4737f9u); return;  /* 00a8c8fe JMP 0x4737f9 */
}
void fn_00a8c903(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c903u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8c903 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c906u, 6u, 0x7fcc181ull, 0x0ull);
    {   /* 00a8c906 ADD ECX,0x7fc */
        uint32_t a_ = c->r[1], b_ = 0x7fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c90cu, 5u, 0xff9e6ee8e9ull, 0x0ull);
    c->eip = 0xa8c90cu; recomp_jump(c, 0x4737f9u); return;  /* 00a8c90c JMP 0x4737f9 */
}
void fn_00a8c911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c911u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c911 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c914u, 5u, 0xff9799c6e9ull, 0x0ull);
    c->eip = 0xa8c914u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c914 JMP 0x4062df */
}
void fn_00a8c919(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c919u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c919 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c91cu, 5u, 0xff9799bee9ull, 0x0ull);
    c->eip = 0xa8c91cu; recomp_jump(c, 0x4062dfu); return;  /* 00a8c91c JMP 0x4062df */
}
void fn_00a8c921(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c921u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c921 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c924u, 5u, 0xff9799b6e9ull, 0x0ull);
    c->eip = 0xa8c924u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c924 JMP 0x4062df */
}
void fn_00a8c929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c929u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c929 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c92cu, 5u, 0xff9799aee9ull, 0x0ull);
    c->eip = 0xa8c92cu; recomp_jump(c, 0x4062dfu); return;  /* 00a8c92c JMP 0x4062df */
}
void fn_00a8c931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c931u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c931 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c934u, 5u, 0xff9799a6e9ull, 0x0ull);
    c->eip = 0xa8c934u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c934 JMP 0x4062df */
}
void fn_00a8c939(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c939u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c939 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c93cu, 5u, 0xff97999ee9ull, 0x0ull);
    c->eip = 0xa8c93cu; recomp_jump(c, 0x4062dfu); return;  /* 00a8c93c JMP 0x4062df */
}
void fn_00a8c94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c94cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c94c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c94fu, 5u, 0xffa9c6e1e9ull, 0x0ull);
    c->eip = 0xa8c94fu; recomp_jump(c, 0x529035u); return;  /* 00a8c94f JMP 0x529035 */
}
void fn_00a8c954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c954u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c954 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c957u, 6u, 0x7e4c181ull, 0x0ull);
    {   /* 00a8c957 ADD ECX,0x7e4 */
        uint32_t a_ = c->r[1], b_ = 0x7e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c95du, 5u, 0xffab94a7e9ull, 0x0ull);
    c->eip = 0xa8c95du; recomp_jump(c, 0x545e09u); return;  /* 00a8c95d JMP 0x545e09 */
}
void fn_00a8c962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c962u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8c962 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c965u, 6u, 0x7ecc181ull, 0x0ull);
    {   /* 00a8c965 ADD ECX,0x7ec */
        uint32_t a_ = c->r[1], b_ = 0x7ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c96bu, 5u, 0xff9e6e89e9ull, 0x0ull);
    c->eip = 0xa8c96bu; recomp_jump(c, 0x4737f9u); return;  /* 00a8c96b JMP 0x4737f9 */
}
void fn_00a8c97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c97cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8c97c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8c97fu, 5u, 0xff9e6e75e9ull, 0x0ull);
    c->eip = 0xa8c97fu; recomp_jump(c, 0x4737f9u); return;  /* 00a8c97f JMP 0x4737f9 */
}
void fn_00a8c984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c984u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a8c984 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8c987u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8c987 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c98au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8c98a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8c98cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8c99a; }  /* 00a8c98c JE 0xa8c99a */
    s3_instruction(c, 0x00a8c992u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8c992 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c995u, 5u, 0xff979945e9ull, 0x0ull);
    c->eip = 0xa8c995u; recomp_jump(c, 0x4062dfu); return;  /* 00a8c995 JMP 0x4062df */
L_00a8c99a: ;
    s3_instruction(c, 0x00a8c99au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c99a RET */
}
void fn_00a8c9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9a8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8c9a8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8c9abu, 5u, 0xff975c62e8ull, 0x0ull);
    {   /* 00a8c9ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8c9b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8c9b0u);
    s3_instruction(c, 0x00a8c9b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8c9b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8c9b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8c9b1 RET */
}
void fn_00a8c9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9bcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8c9bc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c9bfu, 5u, 0xff9769d0e9ull, 0x0ull);
    c->eip = 0xa8c9bfu; recomp_jump(c, 0x403394u); return;  /* 00a8c9bf JMP 0x403394 */
}
void fn_00a8c9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9c4u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8c9c4 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8c9cau, 5u, 0xff976f54e9ull, 0x0ull);
    c->eip = 0xa8c9cau; recomp_jump(c, 0x403923u); return;  /* 00a8c9ca JMP 0x403923 */
}
void fn_00a8c9cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9cfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8c9cf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8c9d2u, 5u, 0xff975c57e9ull, 0x0ull);
    c->eip = 0xa8c9d2u; recomp_jump(c, 0x40262eu); return;  /* 00a8c9d2 JMP 0x40262e */
}
void fn_00a8c9d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9d7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8c9d7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c9dau, 5u, 0xff9769b5e9ull, 0x0ull);
    c->eip = 0xa8c9dau; recomp_jump(c, 0x403394u); return;  /* 00a8c9da JMP 0x403394 */
}
void fn_00a8c9df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9dfu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8c9df LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8c9e2u, 5u, 0xff976f3ce9ull, 0x0ull);
    c->eip = 0xa8c9e2u; recomp_jump(c, 0x403923u); return;  /* 00a8c9e2 JMP 0x403923 */
}
void fn_00a8c9e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8c9e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c9eau, 5u, 0xff9769a5e9ull, 0x0ull);
    c->eip = 0xa8c9eau; recomp_jump(c, 0x403394u); return;  /* 00a8c9ea JMP 0x403394 */
}
void fn_00a8c9ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9efu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8c9ef LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8c9f2u, 5u, 0xff976f2ce9ull, 0x0ull);
    c->eip = 0xa8c9f2u; recomp_jump(c, 0x403923u); return;  /* 00a8c9f2 JMP 0x403923 */
}
void fn_00a8c9f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9f7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8c9f7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8c9fau, 5u, 0xff976995e9ull, 0x0ull);
    c->eip = 0xa8c9fau; recomp_jump(c, 0x403394u); return;  /* 00a8c9fa JMP 0x403394 */
}
void fn_00a8c9ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8c9ffu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8c9ff LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8ca02u, 5u, 0xff976f1ce9ull, 0x0ull);
    c->eip = 0xa8ca02u; recomp_jump(c, 0x403923u); return;  /* 00a8ca02 JMP 0x403923 */
}
void fn_00a8ca07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca07u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8ca07 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ca0au, 5u, 0xff976985e9ull, 0x0ull);
    c->eip = 0xa8ca0au; recomp_jump(c, 0x403394u); return;  /* 00a8ca0a JMP 0x403394 */
}
void fn_00a8ca0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca0fu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8ca0f LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8ca15u, 5u, 0xff976f09e9ull, 0x0ull);
    c->eip = 0xa8ca15u; recomp_jump(c, 0x403923u); return;  /* 00a8ca15 JMP 0x403923 */
}
void fn_00a8ca1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca1au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8ca1a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8ca1du, 5u, 0xff975c0ce9ull, 0x0ull);
    c->eip = 0xa8ca1du; recomp_jump(c, 0x40262eu); return;  /* 00a8ca1d JMP 0x40262e */
}
void fn_00a8ca22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca22u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ca22 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ca25u, 5u, 0xff97696ae9ull, 0x0ull);
    c->eip = 0xa8ca25u; recomp_jump(c, 0x403394u); return;  /* 00a8ca25 JMP 0x403394 */
}
void fn_00a8ca2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca2au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8ca2a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8ca2du, 5u, 0xff976ef1e9ull, 0x0ull);
    c->eip = 0xa8ca2du; recomp_jump(c, 0x403923u); return;  /* 00a8ca2d JMP 0x403923 */
}
void fn_00a8ca32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca32u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8ca32 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8ca35u, 5u, 0xff975bf4e9ull, 0x0ull);
    c->eip = 0xa8ca35u; recomp_jump(c, 0x40262eu); return;  /* 00a8ca35 JMP 0x40262e */
}
void fn_00a8ca3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca3au, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a8ca3a MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ca3du, 5u, 0xff976952e9ull, 0x0ull);
    c->eip = 0xa8ca3du; recomp_jump(c, 0x403394u); return;  /* 00a8ca3d JMP 0x403394 */
}
void fn_00a8ca42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca42u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8ca42 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8ca45u, 5u, 0xff976ed9e9ull, 0x0ull);
    c->eip = 0xa8ca45u; recomp_jump(c, 0x403923u); return;  /* 00a8ca45 JMP 0x403923 */
}
void fn_00a8ca4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca4au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ca4a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ca4du, 5u, 0xff975bdce9ull, 0x0ull);
    c->eip = 0xa8ca4du; recomp_jump(c, 0x40262eu); return;  /* 00a8ca4d JMP 0x40262e */
}
void fn_00a8ca52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca52u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a8ca52 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ca55u, 5u, 0xff97693ae9ull, 0x0ull);
    c->eip = 0xa8ca55u; recomp_jump(c, 0x403394u); return;  /* 00a8ca55 JMP 0x403394 */
}
void fn_00a8ca5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca5au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8ca5a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8ca5du, 5u, 0xff976ec1e9ull, 0x0ull);
    c->eip = 0xa8ca5du; recomp_jump(c, 0x403923u); return;  /* 00a8ca5d JMP 0x403923 */
}
void fn_00a8ca62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca62u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a8ca62 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ca65u, 5u, 0xff97692ae9ull, 0x0ull);
    c->eip = 0xa8ca65u; recomp_jump(c, 0x403394u); return;  /* 00a8ca65 JMP 0x403394 */
}
void fn_00a8ca6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca6au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8ca6a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8ca6du, 5u, 0xff976eb1e9ull, 0x0ull);
    c->eip = 0xa8ca6du; recomp_jump(c, 0x403923u); return;  /* 00a8ca6d JMP 0x403923 */
}
void fn_00a8ca72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca72u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a8ca72 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ca75u, 5u, 0xff97691ae9ull, 0x0ull);
    c->eip = 0xa8ca75u; recomp_jump(c, 0x403394u); return;  /* 00a8ca75 JMP 0x403394 */
}
void fn_00a8ca7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca7au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8ca7a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8ca7du, 5u, 0xff976ea1e9ull, 0x0ull);
    c->eip = 0xa8ca7du; recomp_jump(c, 0x403923u); return;  /* 00a8ca7d JMP 0x403923 */
}
void fn_00a8ca82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca82u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8ca82 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8ca85u, 5u, 0xff976e99e9ull, 0x0ull);
    c->eip = 0xa8ca85u; recomp_jump(c, 0x403923u); return;  /* 00a8ca85 JMP 0x403923 */
}
void fn_00a8ca8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca8au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8ca8a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8ca8du, 5u, 0xff976e91e9ull, 0x0ull);
    c->eip = 0xa8ca8du; recomp_jump(c, 0x403923u); return;  /* 00a8ca8d JMP 0x403923 */
}
void fn_00a8ca92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca92u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a8ca92 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ca95u, 5u, 0xff9768fae9ull, 0x0ull);
    c->eip = 0xa8ca95u; recomp_jump(c, 0x403394u); return;  /* 00a8ca95 JMP 0x403394 */
}
void fn_00a8ca9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ca9au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8ca9a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8ca9du, 5u, 0xff976e81e9ull, 0x0ull);
    c->eip = 0xa8ca9du; recomp_jump(c, 0x403923u); return;  /* 00a8ca9d JMP 0x403923 */
}
void fn_00a8caa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8caa2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8caa2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8caa5u, 5u, 0xff987abfe9ull, 0x0ull);
    c->eip = 0xa8caa5u; recomp_jump(c, 0x414569u); return;  /* 00a8caa5 JMP 0x414569 */
}
void fn_00a8caaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8caaau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8caaa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8caadu, 5u, 0xff975bace9ull, 0x0ull);
    c->eip = 0xa8caadu; recomp_jump(c, 0x40265eu); return;  /* 00a8caad JMP 0x40265e */
}
void fn_00a8cab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cab2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8cab2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8cab5u, 5u, 0xff976e69e9ull, 0x0ull);
    c->eip = 0xa8cab5u; recomp_jump(c, 0x403923u); return;  /* 00a8cab5 JMP 0x403923 */
}
void fn_00a8caba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cabau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8caba LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8cabdu, 5u, 0xff976e61e9ull, 0x0ull);
    c->eip = 0xa8cabdu; recomp_jump(c, 0x403923u); return;  /* 00a8cabd JMP 0x403923 */
}
void fn_00a8cac2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cac2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8cac2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8cac5u, 5u, 0xff976e59e9ull, 0x0ull);
    c->eip = 0xa8cac5u; recomp_jump(c, 0x403923u); return;  /* 00a8cac5 JMP 0x403923 */
}
void fn_00a8caca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cacau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8caca LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8cacdu, 5u, 0xff976e51e9ull, 0x0ull);
    c->eip = 0xa8cacdu; recomp_jump(c, 0x403923u); return;  /* 00a8cacd JMP 0x403923 */
}
void fn_00a8cad2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cad2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8cad2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8cad5u, 5u, 0xff976e49e9ull, 0x0ull);
    c->eip = 0xa8cad5u; recomp_jump(c, 0x403923u); return;  /* 00a8cad5 JMP 0x403923 */
}
void fn_00a8cada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cadau, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8cada LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8caddu, 5u, 0xff976e41e9ull, 0x0ull);
    c->eip = 0xa8caddu; recomp_jump(c, 0x403923u); return;  /* 00a8cadd JMP 0x403923 */
}
void fn_00a8cae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cae2u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8cae2 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8cae5u, 5u, 0xff976e39e9ull, 0x0ull);
    c->eip = 0xa8cae5u; recomp_jump(c, 0x403923u); return;  /* 00a8cae5 JMP 0x403923 */
}
void fn_00a8caea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8caeau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8caea LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8caedu, 5u, 0xff976e31e9ull, 0x0ull);
    c->eip = 0xa8caedu; recomp_jump(c, 0x403923u); return;  /* 00a8caed JMP 0x403923 */
}
void fn_00a8caf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8caf2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8caf2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8caf5u, 5u, 0xff976e29e9ull, 0x0ull);
    c->eip = 0xa8caf5u; recomp_jump(c, 0x403923u); return;  /* 00a8caf5 JMP 0x403923 */
}
void fn_00a8cafa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cafau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cafa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cafdu, 5u, 0xff987a3be9ull, 0x0ull);
    c->eip = 0xa8cafdu; recomp_jump(c, 0x41453du); return;  /* 00a8cafd JMP 0x41453d */
}
void fn_00a8cb02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb02u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8cb02 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8cb05u, 5u, 0xff976e19e9ull, 0x0ull);
    c->eip = 0xa8cb05u; recomp_jump(c, 0x403923u); return;  /* 00a8cb05 JMP 0x403923 */
}
void fn_00a8cb0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb0au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8cb0a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8cb0du, 5u, 0xff976e11e9ull, 0x0ull);
    c->eip = 0xa8cb0du; recomp_jump(c, 0x403923u); return;  /* 00a8cb0d JMP 0x403923 */
}
void fn_00a8cb12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb12u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8cb12 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8cb15u, 5u, 0xff976e09e9ull, 0x0ull);
    c->eip = 0xa8cb15u; recomp_jump(c, 0x403923u); return;  /* 00a8cb15 JMP 0x403923 */
}
void fn_00a8cb24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8cb24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cb27u, 5u, 0xff9797b3e9ull, 0x0ull);
    c->eip = 0xa8cb27u; recomp_jump(c, 0x4062dfu); return;  /* 00a8cb27 JMP 0x4062df */
}
void fn_00a8cb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8cb38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cb3bu, 5u, 0xffaabfa5e9ull, 0x0ull);
    c->eip = 0xa8cb3bu; recomp_jump(c, 0x538ae5u); return;  /* 00a8cb3b JMP 0x538ae5 */
}
void fn_00a8cb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb40u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8cb40 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8cb43u, 5u, 0xff979797e9ull, 0x0ull);
    c->eip = 0xa8cb43u; recomp_jump(c, 0x4062dfu); return;  /* 00a8cb43 JMP 0x4062df */
}
void fn_00a8cb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb48u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8cb48 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8cb4bu, 5u, 0xff997bb4e9ull, 0x0ull);
    c->eip = 0xa8cb4bu; recomp_jump(c, 0x424704u); return;  /* 00a8cb4b JMP 0x424704 */
}
void fn_00a8cb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb5cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8cb5c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8cb5fu, 5u, 0xff976dbfe9ull, 0x0ull);
    c->eip = 0xa8cb5fu; recomp_jump(c, 0x403923u); return;  /* 00a8cb5f JMP 0x403923 */
}
void fn_00a8cb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb64u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8cb64 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8cb67u, 5u, 0xff9879fde9ull, 0x0ull);
    c->eip = 0xa8cb67u; recomp_jump(c, 0x414569u); return;  /* 00a8cb67 JMP 0x414569 */
}
void fn_00a8cb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb6cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8cb6c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8cb6fu, 5u, 0xff976dafe9ull, 0x0ull);
    c->eip = 0xa8cb6fu; recomp_jump(c, 0x403923u); return;  /* 00a8cb6f JMP 0x403923 */
}
void fn_00a8cb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb74u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8cb74 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8cb77u, 5u, 0xff979763e9ull, 0x0ull);
    c->eip = 0xa8cb77u; recomp_jump(c, 0x4062dfu); return;  /* 00a8cb77 JMP 0x4062df */
}
void fn_00a8cb7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb7cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8cb7c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8cb7fu, 5u, 0xff976d9fe9ull, 0x0ull);
    c->eip = 0xa8cb7fu; recomp_jump(c, 0x403923u); return;  /* 00a8cb7f JMP 0x403923 */
}
void fn_00a8cb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb84u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8cb84 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8cb87u, 5u, 0xff976d97e9ull, 0x0ull);
    c->eip = 0xa8cb87u; recomp_jump(c, 0x403923u); return;  /* 00a8cb87 JMP 0x403923 */
}
void fn_00a8cb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb8cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8cb8c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cb8fu, 5u, 0xff976800e9ull, 0x0ull);
    c->eip = 0xa8cb8fu; recomp_jump(c, 0x403394u); return;  /* 00a8cb8f JMP 0x403394 */
}
void fn_00a8cb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb94u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a8cb94 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a8cb9au, 5u, 0xff976d84e9ull, 0x0ull);
    c->eip = 0xa8cb9au; recomp_jump(c, 0x403923u); return;  /* 00a8cb9a JMP 0x403923 */
}
void fn_00a8cb9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cb9fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8cb9f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8cba2u, 5u, 0xff975a7ae9ull, 0x0ull);
    c->eip = 0xa8cba2u; recomp_jump(c, 0x402621u); return;  /* 00a8cba2 JMP 0x402621 */
}
void fn_00a8cba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cba7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8cba7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8cbaau, 5u, 0xff975a7fe9ull, 0x0ull);
    c->eip = 0xa8cbaau; recomp_jump(c, 0x40262eu); return;  /* 00a8cbaa JMP 0x40262e */
}
void fn_00a8cbaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbafu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8cbaf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cbb2u, 5u, 0xff975a77e9ull, 0x0ull);
    c->eip = 0xa8cbb2u; recomp_jump(c, 0x40262eu); return;  /* 00a8cbb2 JMP 0x40262e */
}
void fn_00a8cbb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbb7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cbb7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cbbau, 5u, 0xff979720e9ull, 0x0ull);
    c->eip = 0xa8cbbau; recomp_jump(c, 0x4062dfu); return;  /* 00a8cbba JMP 0x4062df */
}
void fn_00a8cbbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbbfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8cbbf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cbc2u, 5u, 0xff975a67e9ull, 0x0ull);
    c->eip = 0xa8cbc2u; recomp_jump(c, 0x40262eu); return;  /* 00a8cbc2 JMP 0x40262e */
}
void fn_00a8cbc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbc7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cbc7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cbcau, 5u, 0xff979710e9ull, 0x0ull);
    c->eip = 0xa8cbcau; recomp_jump(c, 0x4062dfu); return;  /* 00a8cbca JMP 0x4062df */
}
void fn_00a8cbcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbcfu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8cbcf LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8cbd2u, 5u, 0xff976d4ce9ull, 0x0ull);
    c->eip = 0xa8cbd2u; recomp_jump(c, 0x403923u); return;  /* 00a8cbd2 JMP 0x403923 */
}
void fn_00a8cbd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbd7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8cbd7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8cbdau, 5u, 0xff976d44e9ull, 0x0ull);
    c->eip = 0xa8cbdau; recomp_jump(c, 0x403923u); return;  /* 00a8cbda JMP 0x403923 */
}
void fn_00a8cbdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbdfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8cbdf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cbe2u, 5u, 0xff9767ade9ull, 0x0ull);
    c->eip = 0xa8cbe2u; recomp_jump(c, 0x403394u); return;  /* 00a8cbe2 JMP 0x403394 */
}
void fn_00a8cbe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbe7u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a8cbe7 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a8cbedu, 5u, 0xff976d31e9ull, 0x0ull);
    c->eip = 0xa8cbedu; recomp_jump(c, 0x403923u); return;  /* 00a8cbed JMP 0x403923 */
}
void fn_00a8cbf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbf2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8cbf2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8cbf5u, 5u, 0xff975a27e9ull, 0x0ull);
    c->eip = 0xa8cbf5u; recomp_jump(c, 0x402621u); return;  /* 00a8cbf5 JMP 0x402621 */
}
void fn_00a8cbfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cbfau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cbfa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cbfdu, 5u, 0xff975a2ce9ull, 0x0ull);
    c->eip = 0xa8cbfdu; recomp_jump(c, 0x40262eu); return;  /* 00a8cbfd JMP 0x40262e */
}
void fn_00a8cc02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc02u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a8cc02 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8cc05u, 5u, 0xff975a24e9ull, 0x0ull);
    c->eip = 0xa8cc05u; recomp_jump(c, 0x40262eu); return;  /* 00a8cc05 JMP 0x40262e */
}
void fn_00a8cc0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc0au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8cc0a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cc0du, 5u, 0xff9796cde9ull, 0x0ull);
    c->eip = 0xa8cc0du; recomp_jump(c, 0x4062dfu); return;  /* 00a8cc0d JMP 0x4062df */
}
void fn_00a8cc1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cc1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cc1fu, 5u, 0xff9796bbe9ull, 0x0ull);
    c->eip = 0xa8cc1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8cc1f JMP 0x4062df */
}
void fn_00a8cc24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc24u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8cc24 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8cc27u, 5u, 0xff9796b3e9ull, 0x0ull);
    c->eip = 0xa8cc27u; recomp_jump(c, 0x4062dfu); return;  /* 00a8cc27 JMP 0x4062df */
}
void fn_00a8cc2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc2cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a8cc2c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cc2fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8cc2f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8cc32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8cc32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8cc34u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8cc42; }  /* 00a8cc34 JE 0xa8cc42 */
    s3_instruction(c, 0x00a8cc3au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8cc3a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8cc3du, 5u, 0xff97969de9ull, 0x0ull);
    c->eip = 0xa8cc3du; recomp_jump(c, 0x4062dfu); return;  /* 00a8cc3d JMP 0x4062df */
L_00a8cc42: ;
    s3_instruction(c, 0x00a8cc42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8cc42 RET */
}
void fn_00a8cc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc50u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8cc50 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8cc53u, 5u, 0xffabff39e8ull, 0x0ull);
    {   /* 00a8cc53 CALL 0x54cb91 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8cc58u);
        recomp_call(c, 0x54cb91u);
    }
    s3_verify_return(c, 0x00a8cc58u);
    s3_instruction(c, 0x00a8cc58u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8cc58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8cc59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8cc59 RET */
}
void fn_00a8cc64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cc64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cc67u, 5u, 0xff97651fe9ull, 0x0ull);
    c->eip = 0xa8cc67u; recomp_jump(c, 0x40318bu); return;  /* 00a8cc67 JMP 0x40318b */
}
void fn_00a8cc78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8cc78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8cc7bu, 5u, 0xff9759aee9ull, 0x0ull);
    c->eip = 0xa8cc7bu; recomp_jump(c, 0x40262eu); return;  /* 00a8cc7b JMP 0x40262e */
}
void fn_00a8cc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc80u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8cc80 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cc83u, 5u, 0xff97670ce9ull, 0x0ull);
    c->eip = 0xa8cc83u; recomp_jump(c, 0x403394u); return;  /* 00a8cc83 JMP 0x403394 */
}
void fn_00a8cc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc88u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8cc88 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8cc8bu, 5u, 0xff976c93e9ull, 0x0ull);
    c->eip = 0xa8cc8bu; recomp_jump(c, 0x403923u); return;  /* 00a8cc8b JMP 0x403923 */
}
void fn_00a8cc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cc90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cc93u, 5u, 0xff975996e9ull, 0x0ull);
    c->eip = 0xa8cc93u; recomp_jump(c, 0x40262eu); return;  /* 00a8cc93 JMP 0x40262e */
}
void fn_00a8cc98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cc98u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8cc98 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cc9bu, 5u, 0xff9766f4e9ull, 0x0ull);
    c->eip = 0xa8cc9bu; recomp_jump(c, 0x403394u); return;  /* 00a8cc9b JMP 0x403394 */
}
void fn_00a8cca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cca0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8cca0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8cca3u, 5u, 0xff976c7be9ull, 0x0ull);
    c->eip = 0xa8cca3u; recomp_jump(c, 0x403923u); return;  /* 00a8cca3 JMP 0x403923 */
}
void fn_00a8cca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cca8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8cca8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ccabu, 5u, 0xff9766e4e9ull, 0x0ull);
    c->eip = 0xa8ccabu; recomp_jump(c, 0x403394u); return;  /* 00a8ccab JMP 0x403394 */
}
void fn_00a8ccb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ccb0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8ccb0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ccb3u, 5u, 0xff976c6be9ull, 0x0ull);
    c->eip = 0xa8ccb3u; recomp_jump(c, 0x403923u); return;  /* 00a8ccb3 JMP 0x403923 */
}
void fn_00a8ccb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ccb8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8ccb8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ccbbu, 5u, 0xff9766d4e9ull, 0x0ull);
    c->eip = 0xa8ccbbu; recomp_jump(c, 0x403394u); return;  /* 00a8ccbb JMP 0x403394 */
}
void fn_00a8ccc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ccc0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8ccc0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ccc3u, 5u, 0xff976c5be9ull, 0x0ull);
    c->eip = 0xa8ccc3u; recomp_jump(c, 0x403923u); return;  /* 00a8ccc3 JMP 0x403923 */
}
void fn_00a8ccc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ccc8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8ccc8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cccbu, 5u, 0xff9766c4e9ull, 0x0ull);
    c->eip = 0xa8cccbu; recomp_jump(c, 0x403394u); return;  /* 00a8cccb JMP 0x403394 */
}
void fn_00a8ccd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ccd0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8ccd0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ccd3u, 5u, 0xff976c4be9ull, 0x0ull);
    c->eip = 0xa8ccd3u; recomp_jump(c, 0x403923u); return;  /* 00a8ccd3 JMP 0x403923 */
}
void fn_00a8ccd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ccd8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8ccd8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ccdbu, 5u, 0xff9766b4e9ull, 0x0ull);
    c->eip = 0xa8ccdbu; recomp_jump(c, 0x403394u); return;  /* 00a8ccdb JMP 0x403394 */
}
void fn_00a8cce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cce0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8cce0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8cce3u, 5u, 0xff976c3be9ull, 0x0ull);
    c->eip = 0xa8cce3u; recomp_jump(c, 0x403923u); return;  /* 00a8cce3 JMP 0x403923 */
}
void fn_00a8cce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cce8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8cce8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ccebu, 5u, 0xff9766a4e9ull, 0x0ull);
    c->eip = 0xa8ccebu; recomp_jump(c, 0x403394u); return;  /* 00a8cceb JMP 0x403394 */
}
void fn_00a8ccf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ccf0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8ccf0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ccf3u, 5u, 0xff976c2be9ull, 0x0ull);
    c->eip = 0xa8ccf3u; recomp_jump(c, 0x403923u); return;  /* 00a8ccf3 JMP 0x403923 */
}
void fn_00a8ccf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ccf8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ccf8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ccfbu, 5u, 0xff97595ee9ull, 0x0ull);
    c->eip = 0xa8ccfbu; recomp_jump(c, 0x40265eu); return;  /* 00a8ccfb JMP 0x40265e */
}
void fn_00a8cd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd00u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8cd00 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8cd03u, 5u, 0xff97668ce9ull, 0x0ull);
    c->eip = 0xa8cd03u; recomp_jump(c, 0x403394u); return;  /* 00a8cd03 JMP 0x403394 */
}
void fn_00a8cd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd08u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8cd08 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8cd0bu, 5u, 0xff976c13e9ull, 0x0ull);
    c->eip = 0xa8cd0bu; recomp_jump(c, 0x403923u); return;  /* 00a8cd0b JMP 0x403923 */
}
void fn_00a8cd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd10u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8cd10 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8cd13u, 5u, 0xff97667ce9ull, 0x0ull);
    c->eip = 0xa8cd13u; recomp_jump(c, 0x403394u); return;  /* 00a8cd13 JMP 0x403394 */
}
void fn_00a8cd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd18u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8cd18 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8cd1bu, 5u, 0xff976c03e9ull, 0x0ull);
    c->eip = 0xa8cd1bu; recomp_jump(c, 0x403923u); return;  /* 00a8cd1b JMP 0x403923 */
}
void fn_00a8cd2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cd2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cd2fu, 5u, 0xff97592ae9ull, 0x0ull);
    c->eip = 0xa8cd2fu; recomp_jump(c, 0x40265eu); return;  /* 00a8cd2f JMP 0x40265e */
}
void fn_00a8cd34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd34u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8cd34 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8cd37u, 5u, 0xff976be7e9ull, 0x0ull);
    c->eip = 0xa8cd37u; recomp_jump(c, 0x403923u); return;  /* 00a8cd37 JMP 0x403923 */
}
void fn_00a8cd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd3cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8cd3c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8cd3fu, 5u, 0xff976bdfe9ull, 0x0ull);
    c->eip = 0xa8cd3fu; recomp_jump(c, 0x403923u); return;  /* 00a8cd3f JMP 0x403923 */
}
void fn_00a8cd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cd50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cd53u, 5u, 0xff975906e9ull, 0x0ull);
    c->eip = 0xa8cd53u; recomp_jump(c, 0x40265eu); return;  /* 00a8cd53 JMP 0x40265e */
}
void fn_00a8cd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd58u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8cd58 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8cd5bu, 5u, 0xff976bc3e9ull, 0x0ull);
    c->eip = 0xa8cd5bu; recomp_jump(c, 0x403923u); return;  /* 00a8cd5b JMP 0x403923 */
}
void fn_00a8cd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd60u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8cd60 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8cd63u, 5u, 0xff976bbbe9ull, 0x0ull);
    c->eip = 0xa8cd63u; recomp_jump(c, 0x403923u); return;  /* 00a8cd63 JMP 0x403923 */
}
void fn_00a8cd74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8cd74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cd77u, 5u, 0xff9877c1e9ull, 0x0ull);
    c->eip = 0xa8cd77u; recomp_jump(c, 0x41453du); return;  /* 00a8cd77 JMP 0x41453d */
}
void fn_00a8cd7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8cd7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cd7fu, 5u, 0xff9758dae9ull, 0x0ull);
    c->eip = 0xa8cd7fu; recomp_jump(c, 0x40265eu); return;  /* 00a8cd7f JMP 0x40265e */
}
void fn_00a8cd84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cd84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cd87u, 5u, 0xff9877b1e9ull, 0x0ull);
    c->eip = 0xa8cd87u; recomp_jump(c, 0x41453du); return;  /* 00a8cd87 JMP 0x41453d */
}
void fn_00a8cd8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd8cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8cd8c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8cd8fu, 5u, 0xff976b8fe9ull, 0x0ull);
    c->eip = 0xa8cd8fu; recomp_jump(c, 0x403923u); return;  /* 00a8cd8f JMP 0x403923 */
}
void fn_00a8cd94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd94u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8cd94 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8cd97u, 5u, 0xff976b87e9ull, 0x0ull);
    c->eip = 0xa8cd97u; recomp_jump(c, 0x403923u); return;  /* 00a8cd97 JMP 0x403923 */
}
void fn_00a8cd9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cd9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cd9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cd9fu, 5u, 0xff987799e9ull, 0x0ull);
    c->eip = 0xa8cd9fu; recomp_jump(c, 0x41453du); return;  /* 00a8cd9f JMP 0x41453d */
}
void fn_00a8cda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cda4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8cda4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8cda7u, 5u, 0xff976b77e9ull, 0x0ull);
    c->eip = 0xa8cda7u; recomp_jump(c, 0x403923u); return;  /* 00a8cda7 JMP 0x403923 */
}
void fn_00a8cdac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cdacu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8cdac LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8cdafu, 5u, 0xff976b6fe9ull, 0x0ull);
    c->eip = 0xa8cdafu; recomp_jump(c, 0x403923u); return;  /* 00a8cdaf JMP 0x403923 */
}
void fn_00a8cdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cdc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cdc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cdc3u, 5u, 0xff987775e9ull, 0x0ull);
    c->eip = 0xa8cdc3u; recomp_jump(c, 0x41453du); return;  /* 00a8cdc3 JMP 0x41453d */
}
void fn_00a8cdc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cdc8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cdc8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cdcbu, 5u, 0xff98776de9ull, 0x0ull);
    c->eip = 0xa8cdcbu; recomp_jump(c, 0x41453du); return;  /* 00a8cdcb JMP 0x41453d */
}
void fn_00a8cdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cdd0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8cdd0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8cdd3u, 5u, 0xff976b4be9ull, 0x0ull);
    c->eip = 0xa8cdd3u; recomp_jump(c, 0x403923u); return;  /* 00a8cdd3 JMP 0x403923 */
}
void fn_00a8cdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cdd8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8cdd8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8cddbu, 5u, 0xff976b43e9ull, 0x0ull);
    c->eip = 0xa8cddbu; recomp_jump(c, 0x403923u); return;  /* 00a8cddb JMP 0x403923 */
}
void fn_00a8cde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cde0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8cde0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cde3u, 5u, 0xff987755e9ull, 0x0ull);
    c->eip = 0xa8cde3u; recomp_jump(c, 0x41453du); return;  /* 00a8cde3 JMP 0x41453d */
}
void fn_00a8cdf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cdf4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8cdf4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8cdf7u, 5u, 0xff976b27e9ull, 0x0ull);
    c->eip = 0xa8cdf7u; recomp_jump(c, 0x403923u); return;  /* 00a8cdf7 JMP 0x403923 */
}
void fn_00a8cdfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cdfcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8cdfc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8cdffu, 5u, 0xff976b1fe9ull, 0x0ull);
    c->eip = 0xa8cdffu; recomp_jump(c, 0x403923u); return;  /* 00a8cdff JMP 0x403923 */
}
void fn_00a8ce10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce10u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ce10 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ce13u, 5u, 0xff9978ece9ull, 0x0ull);
    c->eip = 0xa8ce13u; recomp_jump(c, 0x424704u); return;  /* 00a8ce13 JMP 0x424704 */
}
void fn_00a8ce24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ce24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ce27u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8ce27 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8ce2au, 5u, 0xffa9c206e9ull, 0x0ull);
    c->eip = 0xa8ce2au; recomp_jump(c, 0x529035u); return;  /* 00a8ce2a JMP 0x529035 */
}
void fn_00a8ce3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ce3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ce3fu, 5u, 0xffa9c1f1e9ull, 0x0ull);
    c->eip = 0xa8ce3fu; recomp_jump(c, 0x529035u); return;  /* 00a8ce3f JMP 0x529035 */
}
void fn_00a8ce44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce44u, 5u, 0x55145868ull, 0x0ull);
    {   /* 00a8ce44 PUSH 0x551458 */
        uint32_t v_ = 0x551458u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ce49u, 2u, 0x56aull, 0x0ull);
    {   /* 00a8ce49 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ce4bu, 2u, 0x86aull, 0x0ull);
    {   /* 00a8ce4b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ce4du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ce4d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ce50u, 5u, 0x7dc05ull, 0x0ull);
    {   /* 00a8ce50 ADD EAX,0x7dc */
        uint32_t a_ = c->r[0], b_ = 0x7dcu;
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
    s3_instruction(c, 0x00a8ce55u, 1u, 0x50ull, 0x0ull);
    {   /* 00a8ce55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ce56u, 5u, 0xfffd423de8ull, 0x0ull);
    {   /* 00a8ce56 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8ce5bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8ce5bu);
    s3_instruction(c, 0x00a8ce5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8ce5b RET */
}
void fn_00a8ce5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ce5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ce5fu, 6u, 0x808c181ull, 0x0ull);
    {   /* 00a8ce5f ADD ECX,0x808 */
        uint32_t a_ = c->r[1], b_ = 0x808u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ce65u, 5u, 0xff9876ffe9ull, 0x0ull);
    c->eip = 0xa8ce65u; recomp_jump(c, 0x414569u); return;  /* 00a8ce65 JMP 0x414569 */
}
void fn_00a8ce74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce74u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8ce74 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8ce77u, 5u, 0xff976aa7e9ull, 0x0ull);
    c->eip = 0xa8ce77u; recomp_jump(c, 0x403923u); return;  /* 00a8ce77 JMP 0x403923 */
}
void fn_00a8ce7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce7cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8ce7c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8ce7fu, 5u, 0xff976a9fe9ull, 0x0ull);
    c->eip = 0xa8ce7fu; recomp_jump(c, 0x403923u); return;  /* 00a8ce7f JMP 0x403923 */
}
void fn_00a8ce84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce84u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8ce84 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ce87u, 5u, 0xff976508e9ull, 0x0ull);
    c->eip = 0xa8ce87u; recomp_jump(c, 0x403394u); return;  /* 00a8ce87 JMP 0x403394 */
}
void fn_00a8ce8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce8cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8ce8c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8ce8fu, 5u, 0xff976a8fe9ull, 0x0ull);
    c->eip = 0xa8ce8fu; recomp_jump(c, 0x403923u); return;  /* 00a8ce8f JMP 0x403923 */
}
void fn_00a8ce94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce94u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ce94 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ce97u, 5u, 0xff975792e9ull, 0x0ull);
    c->eip = 0xa8ce97u; recomp_jump(c, 0x40262eu); return;  /* 00a8ce97 JMP 0x40262e */
}
void fn_00a8ce9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ce9cu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a8ce9c PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ce9fu, 5u, 0xff97576ee8ull, 0x0ull);
    {   /* 00a8ce9f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8cea4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8cea4u);
    s3_instruction(c, 0x00a8cea4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8cea4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8cea5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8cea5 RET */
}
void fn_00a8cea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cea6u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8cea6 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8cea9u, 5u, 0xff9764e6e9ull, 0x0ull);
    c->eip = 0xa8cea9u; recomp_jump(c, 0x403394u); return;  /* 00a8cea9 JMP 0x403394 */
}
void fn_00a8ceae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ceaeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ceae MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ceb1u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8ceb1 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ceb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8ceb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ceb6u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8cec4; }  /* 00a8ceb6 JE 0xa8cec4 */
    s3_instruction(c, 0x00a8cebcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8cebc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8cebfu, 5u, 0xff976a5fe9ull, 0x0ull);
    c->eip = 0xa8cebfu; recomp_jump(c, 0x403923u); return;  /* 00a8cebf JMP 0x403923 */
L_00a8cec4: ;
    s3_instruction(c, 0x00a8cec4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8cec4 RET */
}
void fn_00a8cec5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cec5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8cec5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8cec8u, 5u, 0xff976a56e9ull, 0x0ull);
    c->eip = 0xa8cec8u; recomp_jump(c, 0x403923u); return;  /* 00a8cec8 JMP 0x403923 */
}
void fn_00a8cecd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cecdu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8cecd LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8ced0u, 5u, 0xff976a4ee9ull, 0x0ull);
    c->eip = 0xa8ced0u; recomp_jump(c, 0x403923u); return;  /* 00a8ced0 JMP 0x403923 */
}
void fn_00a8ced5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ced5u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8ced5 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8ced8u, 5u, 0xff9764b7e9ull, 0x0ull);
    c->eip = 0xa8ced8u; recomp_jump(c, 0x403394u); return;  /* 00a8ced8 JMP 0x403394 */
}
void fn_00a8cedd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ceddu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8cedd LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8cee3u, 5u, 0xff976a3be9ull, 0x0ull);
    c->eip = 0xa8cee3u; recomp_jump(c, 0x403923u); return;  /* 00a8cee3 JMP 0x403923 */
}
void fn_00a8cee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cee8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8cee8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8ceebu, 5u, 0xff976a33e9ull, 0x0ull);
    c->eip = 0xa8ceebu; recomp_jump(c, 0x403923u); return;  /* 00a8ceeb JMP 0x403923 */
}
void fn_00a8cef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cef0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8cef0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8cef3u, 5u, 0xff976a2be9ull, 0x0ull);
    c->eip = 0xa8cef3u; recomp_jump(c, 0x403923u); return;  /* 00a8cef3 JMP 0x403923 */
}
void fn_00a8cef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cef8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8cef8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8cefbu, 5u, 0xff98763de9ull, 0x0ull);
    c->eip = 0xa8cefbu; recomp_jump(c, 0x41453du); return;  /* 00a8cefb JMP 0x41453d */
}
void fn_00a8cf00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf00u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8cf00 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8cf03u, 5u, 0xff976a1be9ull, 0x0ull);
    c->eip = 0xa8cf03u; recomp_jump(c, 0x403923u); return;  /* 00a8cf03 JMP 0x403923 */
}
void fn_00a8cf14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf14u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8cf14 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8cf17u, 5u, 0xff975712e9ull, 0x0ull);
    c->eip = 0xa8cf17u; recomp_jump(c, 0x40262eu); return;  /* 00a8cf17 JMP 0x40262e */
}
void fn_00a8cf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf1cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8cf1c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cf1fu, 5u, 0xff976d26e9ull, 0x0ull);
    c->eip = 0xa8cf1fu; recomp_jump(c, 0x403c4au); return;  /* 00a8cf1f JMP 0x403c4a */
}
void fn_00a8cf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf24u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a8cf24 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8cf29u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a8cf29 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8cf2bu, 2u, 0x46aull, 0x0ull);
    {   /* 00a8cf2b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8cf2du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8cf2d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cf30u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8cf30 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8cf33u, 1u, 0x50ull, 0x0ull);
    {   /* 00a8cf33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8cf34u, 5u, 0xfffd415fe8ull, 0x0ull);
    {   /* 00a8cf34 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8cf39u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8cf39u);
    s3_instruction(c, 0x00a8cf39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8cf39 RET */
}
void fn_00a8cf3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf3au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8cf3a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cf3du, 3u, 0x34c183ull, 0x0ull);
    {   /* 00a8cf3d ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8cf40u, 5u, 0xff987624e9ull, 0x0ull);
    c->eip = 0xa8cf40u; recomp_jump(c, 0x414569u); return;  /* 00a8cf40 JMP 0x414569 */
}
void fn_00a8cf45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf45u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8cf45 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cf48u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00a8cf48 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8cf4bu, 5u, 0xff987619e9ull, 0x0ull);
    c->eip = 0xa8cf4bu; recomp_jump(c, 0x414569u); return;  /* 00a8cf4b JMP 0x414569 */
}
void fn_00a8cf50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf50u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8cf50 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8cf53u, 5u, 0xff97643ce9ull, 0x0ull);
    c->eip = 0xa8cf53u; recomp_jump(c, 0x403394u); return;  /* 00a8cf53 JMP 0x403394 */
}
void fn_00a8cf58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf58u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8cf58 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8cf5bu, 5u, 0xff9769c3e9ull, 0x0ull);
    c->eip = 0xa8cf5bu; recomp_jump(c, 0x403923u); return;  /* 00a8cf5b JMP 0x403923 */
}
void fn_00a8cf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf60u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a8cf60 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8cf63u, 5u, 0xff9756b9e9ull, 0x0ull);
    c->eip = 0xa8cf63u; recomp_jump(c, 0x402621u); return;  /* 00a8cf63 JMP 0x402621 */
}
void fn_00a8cf68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf68u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a8cf68 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8cf6bu, 5u, 0xff976424e9ull, 0x0ull);
    c->eip = 0xa8cf6bu; recomp_jump(c, 0x403394u); return;  /* 00a8cf6b JMP 0x403394 */
}
void fn_00a8cf70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf70u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8cf70 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8cf73u, 5u, 0xff9769abe9ull, 0x0ull);
    c->eip = 0xa8cf73u; recomp_jump(c, 0x403923u); return;  /* 00a8cf73 JMP 0x403923 */
}
void fn_00a8cf78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf78u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8cf78 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8cf7bu, 5u, 0xff9756a1e9ull, 0x0ull);
    c->eip = 0xa8cf7bu; recomp_jump(c, 0x402621u); return;  /* 00a8cf7b JMP 0x402621 */
}
void fn_00a8cf80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf80u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a8cf80 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8cf83u, 5u, 0xff97640ce9ull, 0x0ull);
    c->eip = 0xa8cf83u; recomp_jump(c, 0x403394u); return;  /* 00a8cf83 JMP 0x403394 */
}
void fn_00a8cf88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf88u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8cf88 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8cf8bu, 5u, 0xff976993e9ull, 0x0ull);
    c->eip = 0xa8cf8bu; recomp_jump(c, 0x403923u); return;  /* 00a8cf8b JMP 0x403923 */
}
void fn_00a8cf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cf90u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8cf90 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8cf93u, 5u, 0xff975689e9ull, 0x0ull);
    c->eip = 0xa8cf93u; recomp_jump(c, 0x402621u); return;  /* 00a8cf93 JMP 0x402621 */
}
void fn_00a8cfa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cfa4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8cfa4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cfa7u, 5u, 0xff976c9ee9ull, 0x0ull);
    c->eip = 0xa8cfa7u; recomp_jump(c, 0x403c4au); return;  /* 00a8cfa7 JMP 0x403c4a */
}
void fn_00a8cfac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cfacu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a8cfac PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8cfb1u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a8cfb1 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8cfb3u, 2u, 0x46aull, 0x0ull);
    {   /* 00a8cfb3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8cfb5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8cfb5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cfb8u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8cfb8 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8cfbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a8cfbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8cfbcu, 5u, 0xfffd40d7e8ull, 0x0ull);
    {   /* 00a8cfbc CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8cfc1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8cfc1u);
    s3_instruction(c, 0x00a8cfc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8cfc1 RET */
}
void fn_00a8cfc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cfc2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8cfc2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cfc5u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00a8cfc5 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8cfc8u, 5u, 0xff98759ce9ull, 0x0ull);
    c->eip = 0xa8cfc8u; recomp_jump(c, 0x414569u); return;  /* 00a8cfc8 JMP 0x414569 */
}
void fn_00a8cfd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cfd8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8cfd8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8cfdbu, 5u, 0xff976943e9ull, 0x0ull);
    c->eip = 0xa8cfdbu; recomp_jump(c, 0x403923u); return;  /* 00a8cfdb JMP 0x403923 */
}
void fn_00a8cfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cfe0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8cfe0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8cfe3u, 5u, 0xff987581e9ull, 0x0ull);
    c->eip = 0xa8cfe3u; recomp_jump(c, 0x414569u); return;  /* 00a8cfe3 JMP 0x414569 */
}
void fn_00a8cfe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cfe8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8cfe8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8cfebu, 5u, 0xff976933e9ull, 0x0ull);
    c->eip = 0xa8cfebu; recomp_jump(c, 0x403923u); return;  /* 00a8cfeb JMP 0x403923 */
}
void fn_00a8cff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8cff0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8cff0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8cff3u, 5u, 0xff987571e9ull, 0x0ull);
    c->eip = 0xa8cff3u; recomp_jump(c, 0x414569u); return;  /* 00a8cff3 JMP 0x414569 */
}
void fn_00a8d004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d004u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8d004 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8d007u, 5u, 0xff98755de9ull, 0x0ull);
    c->eip = 0xa8d007u; recomp_jump(c, 0x414569u); return;  /* 00a8d007 JMP 0x414569 */
}
void fn_00a8d00c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d00cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d00c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d00fu, 5u, 0xff987555e9ull, 0x0ull);
    c->eip = 0xa8d00fu; recomp_jump(c, 0x414569u); return;  /* 00a8d00f JMP 0x414569 */
}
void fn_00a8d014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d014u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8d014 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d017u, 5u, 0xff98754de9ull, 0x0ull);
    c->eip = 0xa8d017u; recomp_jump(c, 0x414569u); return;  /* 00a8d017 JMP 0x414569 */
}
void fn_00a8d01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d01cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8d01c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8d01fu, 5u, 0xff9768ffe9ull, 0x0ull);
    c->eip = 0xa8d01fu; recomp_jump(c, 0x403923u); return;  /* 00a8d01f JMP 0x403923 */
}
void fn_00a8d024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d024u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8d024 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8d027u, 5u, 0xff9768f7e9ull, 0x0ull);
    c->eip = 0xa8d027u; recomp_jump(c, 0x403923u); return;  /* 00a8d027 JMP 0x403923 */
}
void fn_00a8d038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d038u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d038 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d03bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8d03b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8d03eu, 5u, 0xffa9bff2e9ull, 0x0ull);
    c->eip = 0xa8d03eu; recomp_jump(c, 0x529035u); return;  /* 00a8d03e JMP 0x529035 */
}
void fn_00a8d043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d043u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d043 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d046u, 6u, 0x7e8c181ull, 0x0ull);
    {   /* 00a8d046 ADD ECX,0x7e8 */
        uint32_t a_ = c->r[1], b_ = 0x7e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d04cu, 5u, 0xff987575e9ull, 0x0ull);
    c->eip = 0xa8d04cu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d04c JMP 0x4145c6 */
}
void fn_00a8d051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d051u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d051 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d054u, 6u, 0x7ecc181ull, 0x0ull);
    {   /* 00a8d054 ADD ECX,0x7ec */
        uint32_t a_ = c->r[1], b_ = 0x7ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d05au, 5u, 0xff987567e9ull, 0x0ull);
    c->eip = 0xa8d05au; recomp_jump(c, 0x4145c6u); return;  /* 00a8d05a JMP 0x4145c6 */
}
void fn_00a8d05f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d05fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d05f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d062u, 6u, 0x7f0c181ull, 0x0ull);
    {   /* 00a8d062 ADD ECX,0x7f0 */
        uint32_t a_ = c->r[1], b_ = 0x7f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d068u, 5u, 0xff987559e9ull, 0x0ull);
    c->eip = 0xa8d068u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d068 JMP 0x4145c6 */
}
void fn_00a8d06d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d06du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d06d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d070u, 6u, 0x7f4c181ull, 0x0ull);
    {   /* 00a8d070 ADD ECX,0x7f4 */
        uint32_t a_ = c->r[1], b_ = 0x7f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d076u, 5u, 0xff98754be9ull, 0x0ull);
    c->eip = 0xa8d076u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d076 JMP 0x4145c6 */
}
void fn_00a8d07b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d07bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d07b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d07eu, 6u, 0x7f8c181ull, 0x0ull);
    {   /* 00a8d07e ADD ECX,0x7f8 */
        uint32_t a_ = c->r[1], b_ = 0x7f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d084u, 5u, 0xff98753de9ull, 0x0ull);
    c->eip = 0xa8d084u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d084 JMP 0x4145c6 */
}
void fn_00a8d089(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d089u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d089 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d08cu, 6u, 0x7fcc181ull, 0x0ull);
    {   /* 00a8d08c ADD ECX,0x7fc */
        uint32_t a_ = c->r[1], b_ = 0x7fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d092u, 5u, 0xff98752fe9ull, 0x0ull);
    c->eip = 0xa8d092u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d092 JMP 0x4145c6 */
}
void fn_00a8d097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d097u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d097 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d09au, 6u, 0x800c181ull, 0x0ull);
    {   /* 00a8d09a ADD ECX,0x800 */
        uint32_t a_ = c->r[1], b_ = 0x800u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d0a0u, 5u, 0xff987521e9ull, 0x0ull);
    c->eip = 0xa8d0a0u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d0a0 JMP 0x4145c6 */
}
void fn_00a8d0a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d0a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d0a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d0a8u, 6u, 0x804c181ull, 0x0ull);
    {   /* 00a8d0a8 ADD ECX,0x804 */
        uint32_t a_ = c->r[1], b_ = 0x804u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d0aeu, 5u, 0xff987513e9ull, 0x0ull);
    c->eip = 0xa8d0aeu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d0ae JMP 0x4145c6 */
}
void fn_00a8d0b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d0b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d0b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d0b6u, 6u, 0x818c181ull, 0x0ull);
    {   /* 00a8d0b6 ADD ECX,0x818 */
        uint32_t a_ = c->r[1], b_ = 0x818u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d0bcu, 5u, 0xff987505e9ull, 0x0ull);
    c->eip = 0xa8d0bcu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d0bc JMP 0x4145c6 */
}
void fn_00a8d0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d0ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d0cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d0cfu, 5u, 0xffa9bf61e9ull, 0x0ull);
    c->eip = 0xa8d0cfu; recomp_jump(c, 0x529035u); return;  /* 00a8d0cf JMP 0x529035 */
}
void fn_00a8d0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d0d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d0d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d0d7u, 6u, 0x7dcc181ull, 0x0ull);
    {   /* 00a8d0d7 ADD ECX,0x7dc */
        uint32_t a_ = c->r[1], b_ = 0x7dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d0ddu, 5u, 0xff9874e4e9ull, 0x0ull);
    c->eip = 0xa8d0ddu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d0dd JMP 0x4145c6 */
}
void fn_00a8d0e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d0e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d0e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d0e5u, 6u, 0x7e0c181ull, 0x0ull);
    {   /* 00a8d0e5 ADD ECX,0x7e0 */
        uint32_t a_ = c->r[1], b_ = 0x7e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d0ebu, 5u, 0xff9874d6e9ull, 0x0ull);
    c->eip = 0xa8d0ebu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d0eb JMP 0x4145c6 */
}
void fn_00a8d0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d0f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d0f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d0f3u, 6u, 0x7e4c181ull, 0x0ull);
    {   /* 00a8d0f3 ADD ECX,0x7e4 */
        uint32_t a_ = c->r[1], b_ = 0x7e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d0f9u, 5u, 0xff9874c8e9ull, 0x0ull);
    c->eip = 0xa8d0f9u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d0f9 JMP 0x4145c6 */
}
void fn_00a8d0fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d0feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d0fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d101u, 6u, 0x7e8c181ull, 0x0ull);
    {   /* 00a8d101 ADD ECX,0x7e8 */
        uint32_t a_ = c->r[1], b_ = 0x7e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d107u, 5u, 0xff9874bae9ull, 0x0ull);
    c->eip = 0xa8d107u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d107 JMP 0x4145c6 */
}
void fn_00a8d10c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d10cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d10c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d10fu, 6u, 0x7ecc181ull, 0x0ull);
    {   /* 00a8d10f ADD ECX,0x7ec */
        uint32_t a_ = c->r[1], b_ = 0x7ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d115u, 5u, 0xff9874ace9ull, 0x0ull);
    c->eip = 0xa8d115u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d115 JMP 0x4145c6 */
}
void fn_00a8d11a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d11au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d11a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d11du, 6u, 0x7f0c181ull, 0x0ull);
    {   /* 00a8d11d ADD ECX,0x7f0 */
        uint32_t a_ = c->r[1], b_ = 0x7f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d123u, 5u, 0xff98749ee9ull, 0x0ull);
    c->eip = 0xa8d123u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d123 JMP 0x4145c6 */
}
void fn_00a8d128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d128u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d128 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d12bu, 6u, 0x7f4c181ull, 0x0ull);
    {   /* 00a8d12b ADD ECX,0x7f4 */
        uint32_t a_ = c->r[1], b_ = 0x7f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d131u, 5u, 0xff987490e9ull, 0x0ull);
    c->eip = 0xa8d131u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d131 JMP 0x4145c6 */
}
void fn_00a8d136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d136u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d136 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d139u, 6u, 0x7f8c181ull, 0x0ull);
    {   /* 00a8d139 ADD ECX,0x7f8 */
        uint32_t a_ = c->r[1], b_ = 0x7f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d13fu, 5u, 0xff987482e9ull, 0x0ull);
    c->eip = 0xa8d13fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d13f JMP 0x4145c6 */
}
void fn_00a8d144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d144u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d144 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d147u, 6u, 0x80cc181ull, 0x0ull);
    {   /* 00a8d147 ADD ECX,0x80c */
        uint32_t a_ = c->r[1], b_ = 0x80cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d14du, 5u, 0xff987474e9ull, 0x0ull);
    c->eip = 0xa8d14du; recomp_jump(c, 0x4145c6u); return;  /* 00a8d14d JMP 0x4145c6 */
}
void fn_00a8d15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d15cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d15c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d15fu, 5u, 0xff987462e9ull, 0x0ull);
    c->eip = 0xa8d15fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d15f JMP 0x4145c6 */
}
void fn_00a8d164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d164u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8d164 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d167u, 5u, 0xff9873d1e9ull, 0x0ull);
    c->eip = 0xa8d167u; recomp_jump(c, 0x41453du); return;  /* 00a8d167 JMP 0x41453d */
}
void fn_00a8d16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d16cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d16c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d16fu, 5u, 0xff9754eae9ull, 0x0ull);
    c->eip = 0xa8d16fu; recomp_jump(c, 0x40265eu); return;  /* 00a8d16f JMP 0x40265e */
}
void fn_00a8d174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d174u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d174 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d177u, 5u, 0xff98744ae9ull, 0x0ull);
    c->eip = 0xa8d177u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d177 JMP 0x4145c6 */
}
void fn_00a8d17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d17cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d17c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d17fu, 5u, 0xff9873b9e9ull, 0x0ull);
    c->eip = 0xa8d17fu; recomp_jump(c, 0x41453du); return;  /* 00a8d17f JMP 0x41453d */
}
void fn_00a8d184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d184u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d184 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d187u, 5u, 0xff9754d2e9ull, 0x0ull);
    c->eip = 0xa8d187u; recomp_jump(c, 0x40265eu); return;  /* 00a8d187 JMP 0x40265e */
}
void fn_00a8d18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d18cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d18c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d18fu, 5u, 0xff987432e9ull, 0x0ull);
    c->eip = 0xa8d18fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d18f JMP 0x4145c6 */
}
void fn_00a8d194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d194u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d194 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d197u, 5u, 0xff9873a1e9ull, 0x0ull);
    c->eip = 0xa8d197u; recomp_jump(c, 0x41453du); return;  /* 00a8d197 JMP 0x41453d */
}
void fn_00a8d19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d19cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d19c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d19fu, 5u, 0xff9754bae9ull, 0x0ull);
    c->eip = 0xa8d19fu; recomp_jump(c, 0x40265eu); return;  /* 00a8d19f JMP 0x40265e */
}
void fn_00a8d1a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1a4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d1a4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d1a7u, 5u, 0xff98741ae9ull, 0x0ull);
    c->eip = 0xa8d1a7u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d1a7 JMP 0x4145c6 */
}
void fn_00a8d1ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1acu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d1ac MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d1afu, 5u, 0xff987389e9ull, 0x0ull);
    c->eip = 0xa8d1afu; recomp_jump(c, 0x41453du); return;  /* 00a8d1af JMP 0x41453d */
}
void fn_00a8d1b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d1b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d1b7u, 5u, 0xff9754a2e9ull, 0x0ull);
    c->eip = 0xa8d1b7u; recomp_jump(c, 0x40265eu); return;  /* 00a8d1b7 JMP 0x40265e */
}
void fn_00a8d1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1bcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d1bc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d1bfu, 5u, 0xff987402e9ull, 0x0ull);
    c->eip = 0xa8d1bfu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d1bf JMP 0x4145c6 */
}
void fn_00a8d1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1c4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d1c4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d1c7u, 5u, 0xff987371e9ull, 0x0ull);
    c->eip = 0xa8d1c7u; recomp_jump(c, 0x41453du); return;  /* 00a8d1c7 JMP 0x41453d */
}
void fn_00a8d1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d1cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d1cfu, 5u, 0xff97548ae9ull, 0x0ull);
    c->eip = 0xa8d1cfu; recomp_jump(c, 0x40265eu); return;  /* 00a8d1cf JMP 0x40265e */
}
void fn_00a8d1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1d4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d1d4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d1d7u, 5u, 0xff976747e9ull, 0x0ull);
    c->eip = 0xa8d1d7u; recomp_jump(c, 0x403923u); return;  /* 00a8d1d7 JMP 0x403923 */
}
void fn_00a8d1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1dcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8d1dc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8d1dfu, 5u, 0xff97673fe9ull, 0x0ull);
    c->eip = 0xa8d1dfu; recomp_jump(c, 0x403923u); return;  /* 00a8d1df JMP 0x403923 */
}
void fn_00a8d1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d1e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d1e7u, 5u, 0xff987351e9ull, 0x0ull);
    c->eip = 0xa8d1e7u; recomp_jump(c, 0x41453du); return;  /* 00a8d1e7 JMP 0x41453d */
}
void fn_00a8d1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1ecu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d1ec MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d1efu, 5u, 0xff9873d2e9ull, 0x0ull);
    c->eip = 0xa8d1efu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d1ef JMP 0x4145c6 */
}
void fn_00a8d1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1f4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d1f4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d1f7u, 5u, 0xff987341e9ull, 0x0ull);
    c->eip = 0xa8d1f7u; recomp_jump(c, 0x41453du); return;  /* 00a8d1f7 JMP 0x41453d */
}
void fn_00a8d1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d1fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d1fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d1ffu, 5u, 0xff97545ae9ull, 0x0ull);
    c->eip = 0xa8d1ffu; recomp_jump(c, 0x40265eu); return;  /* 00a8d1ff JMP 0x40265e */
}
void fn_00a8d204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d204u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d204 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d207u, 5u, 0xff9873bae9ull, 0x0ull);
    c->eip = 0xa8d207u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d207 JMP 0x4145c6 */
}
void fn_00a8d20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d20cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d20c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d20fu, 5u, 0xff987329e9ull, 0x0ull);
    c->eip = 0xa8d20fu; recomp_jump(c, 0x41453du); return;  /* 00a8d20f JMP 0x41453d */
}
void fn_00a8d214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d214u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d214 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d217u, 5u, 0xff975442e9ull, 0x0ull);
    c->eip = 0xa8d217u; recomp_jump(c, 0x40265eu); return;  /* 00a8d217 JMP 0x40265e */
}
void fn_00a8d21c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d21cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d21c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d21fu, 5u, 0xff9873a2e9ull, 0x0ull);
    c->eip = 0xa8d21fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d21f JMP 0x4145c6 */
}
void fn_00a8d224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d224u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d224 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d227u, 5u, 0xff987311e9ull, 0x0ull);
    c->eip = 0xa8d227u; recomp_jump(c, 0x41453du); return;  /* 00a8d227 JMP 0x41453d */
}
void fn_00a8d22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d22cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d22c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d22fu, 5u, 0xff97542ae9ull, 0x0ull);
    c->eip = 0xa8d22fu; recomp_jump(c, 0x40265eu); return;  /* 00a8d22f JMP 0x40265e */
}
void fn_00a8d234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d234u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d234 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d237u, 5u, 0xff98738ae9ull, 0x0ull);
    c->eip = 0xa8d237u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d237 JMP 0x4145c6 */
}
void fn_00a8d23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d23cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8d23c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8d23fu, 5u, 0xff9766dfe9ull, 0x0ull);
    c->eip = 0xa8d23fu; recomp_jump(c, 0x403923u); return;  /* 00a8d23f JMP 0x403923 */
}
void fn_00a8d244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d244u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d244 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d247u, 5u, 0xff9766d7e9ull, 0x0ull);
    c->eip = 0xa8d247u; recomp_jump(c, 0x403923u); return;  /* 00a8d247 JMP 0x403923 */
}
void fn_00a8d24c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d24cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d24c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d24fu, 5u, 0xff976140e9ull, 0x0ull);
    c->eip = 0xa8d24fu; recomp_jump(c, 0x403394u); return;  /* 00a8d24f JMP 0x403394 */
}
void fn_00a8d254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d254u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d254 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d257u, 5u, 0xff9766c7e9ull, 0x0ull);
    c->eip = 0xa8d257u; recomp_jump(c, 0x403923u); return;  /* 00a8d257 JMP 0x403923 */
}
void fn_00a8d25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d25cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8d25c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8d25fu, 5u, 0xff9753cae9ull, 0x0ull);
    c->eip = 0xa8d25fu; recomp_jump(c, 0x40262eu); return;  /* 00a8d25f JMP 0x40262e */
}
void fn_00a8d264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d264u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d264 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d267u, 5u, 0xff976128e9ull, 0x0ull);
    c->eip = 0xa8d267u; recomp_jump(c, 0x403394u); return;  /* 00a8d267 JMP 0x403394 */
}
void fn_00a8d26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d26cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8d26c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8d26fu, 5u, 0xff9766afe9ull, 0x0ull);
    c->eip = 0xa8d26fu; recomp_jump(c, 0x403923u); return;  /* 00a8d26f JMP 0x403923 */
}
void fn_00a8d274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d274u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8d274 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d277u, 5u, 0xff9753a5e9ull, 0x0ull);
    c->eip = 0xa8d277u; recomp_jump(c, 0x402621u); return;  /* 00a8d277 JMP 0x402621 */
}
void fn_00a8d288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d288u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8d288 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8d28bu, 5u, 0xff976693e9ull, 0x0ull);
    c->eip = 0xa8d28bu; recomp_jump(c, 0x403923u); return;  /* 00a8d28b JMP 0x403923 */
}
void fn_00a8d290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d290u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8d290 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8d293u, 5u, 0xff97668be9ull, 0x0ull);
    c->eip = 0xa8d293u; recomp_jump(c, 0x403923u); return;  /* 00a8d293 JMP 0x403923 */
}
void fn_00a8d298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d298u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d298 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d29bu, 5u, 0xff98729de9ull, 0x0ull);
    c->eip = 0xa8d29bu; recomp_jump(c, 0x41453du); return;  /* 00a8d29b JMP 0x41453d */
}
void fn_00a8d2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8d2a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8d2a3u, 5u, 0xff97667be9ull, 0x0ull);
    c->eip = 0xa8d2a3u; recomp_jump(c, 0x403923u); return;  /* 00a8d2a3 JMP 0x403923 */
}
void fn_00a8d2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2a8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8d2a8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8d2abu, 5u, 0xff976673e9ull, 0x0ull);
    c->eip = 0xa8d2abu; recomp_jump(c, 0x403923u); return;  /* 00a8d2ab JMP 0x403923 */
}
void fn_00a8d2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d2b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d2b3u, 5u, 0xff987285e9ull, 0x0ull);
    c->eip = 0xa8d2b3u; recomp_jump(c, 0x41453du); return;  /* 00a8d2b3 JMP 0x41453d */
}
void fn_00a8d2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2b8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d2b8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d2bbu, 5u, 0xff976663e9ull, 0x0ull);
    c->eip = 0xa8d2bbu; recomp_jump(c, 0x403923u); return;  /* 00a8d2bb JMP 0x403923 */
}
void fn_00a8d2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2c0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d2c0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d2c3u, 5u, 0xff97665be9ull, 0x0ull);
    c->eip = 0xa8d2c3u; recomp_jump(c, 0x403923u); return;  /* 00a8d2c3 JMP 0x403923 */
}
void fn_00a8d2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8d2c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d2cbu, 5u, 0xff98726de9ull, 0x0ull);
    c->eip = 0xa8d2cbu; recomp_jump(c, 0x41453du); return;  /* 00a8d2cb JMP 0x41453d */
}
void fn_00a8d2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2d0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d2d0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d2d3u, 5u, 0xff97664be9ull, 0x0ull);
    c->eip = 0xa8d2d3u; recomp_jump(c, 0x403923u); return;  /* 00a8d2d3 JMP 0x403923 */
}
void fn_00a8d2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2d8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d2d8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d2dbu, 5u, 0xff976643e9ull, 0x0ull);
    c->eip = 0xa8d2dbu; recomp_jump(c, 0x403923u); return;  /* 00a8d2db JMP 0x403923 */
}
void fn_00a8d2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8d2e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d2e3u, 5u, 0xff987255e9ull, 0x0ull);
    c->eip = 0xa8d2e3u; recomp_jump(c, 0x41453du); return;  /* 00a8d2e3 JMP 0x41453d */
}
void fn_00a8d2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2e8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d2e8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d2ebu, 5u, 0xff976633e9ull, 0x0ull);
    c->eip = 0xa8d2ebu; recomp_jump(c, 0x403923u); return;  /* 00a8d2eb JMP 0x403923 */
}
void fn_00a8d2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2f0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d2f0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d2f3u, 5u, 0xff97662be9ull, 0x0ull);
    c->eip = 0xa8d2f3u; recomp_jump(c, 0x403923u); return;  /* 00a8d2f3 JMP 0x403923 */
}
void fn_00a8d2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d2f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8d2f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d2fbu, 5u, 0xff98723de9ull, 0x0ull);
    c->eip = 0xa8d2fbu; recomp_jump(c, 0x41453du); return;  /* 00a8d2fb JMP 0x41453d */
}
void fn_00a8d300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d300u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d300 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d303u, 5u, 0xff97661be9ull, 0x0ull);
    c->eip = 0xa8d303u; recomp_jump(c, 0x403923u); return;  /* 00a8d303 JMP 0x403923 */
}
void fn_00a8d308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d308u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d308 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d30bu, 5u, 0xff976613e9ull, 0x0ull);
    c->eip = 0xa8d30bu; recomp_jump(c, 0x403923u); return;  /* 00a8d30b JMP 0x403923 */
}
void fn_00a8d310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d310u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8d310 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d313u, 5u, 0xff987225e9ull, 0x0ull);
    c->eip = 0xa8d313u; recomp_jump(c, 0x41453du); return;  /* 00a8d313 JMP 0x41453d */
}
void fn_00a8d318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d318u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d318 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d31bu, 5u, 0xff976603e9ull, 0x0ull);
    c->eip = 0xa8d31bu; recomp_jump(c, 0x403923u); return;  /* 00a8d31b JMP 0x403923 */
}
void fn_00a8d320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d320u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d320 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d323u, 5u, 0xff9765fbe9ull, 0x0ull);
    c->eip = 0xa8d323u; recomp_jump(c, 0x403923u); return;  /* 00a8d323 JMP 0x403923 */
}
void fn_00a8d328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d328u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8d328 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d32bu, 5u, 0xff98720de9ull, 0x0ull);
    c->eip = 0xa8d32bu; recomp_jump(c, 0x41453du); return;  /* 00a8d32b JMP 0x41453d */
}
void fn_00a8d330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d330u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d330 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d333u, 5u, 0xff9765ebe9ull, 0x0ull);
    c->eip = 0xa8d333u; recomp_jump(c, 0x403923u); return;  /* 00a8d333 JMP 0x403923 */
}
void fn_00a8d338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d338u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d338 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d33bu, 5u, 0xff9765e3e9ull, 0x0ull);
    c->eip = 0xa8d33bu; recomp_jump(c, 0x403923u); return;  /* 00a8d33b JMP 0x403923 */
}
void fn_00a8d340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d340u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d340 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d343u, 5u, 0xff9765dbe9ull, 0x0ull);
    c->eip = 0xa8d343u; recomp_jump(c, 0x403923u); return;  /* 00a8d343 JMP 0x403923 */
}
void fn_00a8d348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d348u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d348 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d34bu, 5u, 0xff9765d3e9ull, 0x0ull);
    c->eip = 0xa8d34bu; recomp_jump(c, 0x403923u); return;  /* 00a8d34b JMP 0x403923 */
}
void fn_00a8d350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d350u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8d350 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d353u, 5u, 0xff9871e5e9ull, 0x0ull);
    c->eip = 0xa8d353u; recomp_jump(c, 0x41453du); return;  /* 00a8d353 JMP 0x41453d */
}
void fn_00a8d358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d358u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d358 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d35bu, 5u, 0xff9765c3e9ull, 0x0ull);
    c->eip = 0xa8d35bu; recomp_jump(c, 0x403923u); return;  /* 00a8d35b JMP 0x403923 */
}
void fn_00a8d360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d360u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d360 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d363u, 5u, 0xff9765bbe9ull, 0x0ull);
    c->eip = 0xa8d363u; recomp_jump(c, 0x403923u); return;  /* 00a8d363 JMP 0x403923 */
}
void fn_00a8d368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d368u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8d368 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d36bu, 5u, 0xff9871cde9ull, 0x0ull);
    c->eip = 0xa8d36bu; recomp_jump(c, 0x41453du); return;  /* 00a8d36b JMP 0x41453d */
}
void fn_00a8d370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d370u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d370 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d373u, 5u, 0xff9765abe9ull, 0x0ull);
    c->eip = 0xa8d373u; recomp_jump(c, 0x403923u); return;  /* 00a8d373 JMP 0x403923 */
}
void fn_00a8d378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d378u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d378 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d37bu, 5u, 0xff9765a3e9ull, 0x0ull);
    c->eip = 0xa8d37bu; recomp_jump(c, 0x403923u); return;  /* 00a8d37b JMP 0x403923 */
}
void fn_00a8d380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d380u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8d380 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d383u, 5u, 0xff9871b5e9ull, 0x0ull);
    c->eip = 0xa8d383u; recomp_jump(c, 0x41453du); return;  /* 00a8d383 JMP 0x41453d */
}
void fn_00a8d388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d388u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8d388 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8d38bu, 5u, 0xff976593e9ull, 0x0ull);
    c->eip = 0xa8d38bu; recomp_jump(c, 0x403923u); return;  /* 00a8d38b JMP 0x403923 */
}
void fn_00a8d390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d390u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8d390 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8d393u, 5u, 0xff97658be9ull, 0x0ull);
    c->eip = 0xa8d393u; recomp_jump(c, 0x403923u); return;  /* 00a8d393 JMP 0x403923 */
}
void fn_00a8d3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8d3a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8d3a7u, 5u, 0xff9871bde9ull, 0x0ull);
    c->eip = 0xa8d3a7u; recomp_jump(c, 0x414569u); return;  /* 00a8d3a7 JMP 0x414569 */
}
void fn_00a8d3ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d3ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d3afu, 5u, 0xff9752aae9ull, 0x0ull);
    c->eip = 0xa8d3afu; recomp_jump(c, 0x40265eu); return;  /* 00a8d3af JMP 0x40265e */
}
void fn_00a8d3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3b4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8d3b4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8d3b7u, 5u, 0xff976567e9ull, 0x0ull);
    c->eip = 0xa8d3b7u; recomp_jump(c, 0x403923u); return;  /* 00a8d3b7 JMP 0x403923 */
}
void fn_00a8d3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3bcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8d3bc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8d3bfu, 5u, 0xff97655fe9ull, 0x0ull);
    c->eip = 0xa8d3bfu; recomp_jump(c, 0x403923u); return;  /* 00a8d3bf JMP 0x403923 */
}
void fn_00a8d3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8d3c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8d3c7u, 5u, 0xff976557e9ull, 0x0ull);
    c->eip = 0xa8d3c7u; recomp_jump(c, 0x403923u); return;  /* 00a8d3c7 JMP 0x403923 */
}
void fn_00a8d3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3ccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8d3cc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8d3cfu, 5u, 0xff97654fe9ull, 0x0ull);
    c->eip = 0xa8d3cfu; recomp_jump(c, 0x403923u); return;  /* 00a8d3cf JMP 0x403923 */
}
void fn_00a8d3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3d4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8d3d4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d3d7u, 5u, 0xff975fb8e9ull, 0x0ull);
    c->eip = 0xa8d3d7u; recomp_jump(c, 0x403394u); return;  /* 00a8d3d7 JMP 0x403394 */
}
void fn_00a8d3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3dcu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8d3dc LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8d3dfu, 5u, 0xff97653fe9ull, 0x0ull);
    c->eip = 0xa8d3dfu; recomp_jump(c, 0x403923u); return;  /* 00a8d3df JMP 0x403923 */
}
void fn_00a8d3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8d3e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d3e7u, 5u, 0xff98717de9ull, 0x0ull);
    c->eip = 0xa8d3e7u; recomp_jump(c, 0x414569u); return;  /* 00a8d3e7 JMP 0x414569 */
}
void fn_00a8d3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3ecu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d3ec LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d3efu, 5u, 0xff97652fe9ull, 0x0ull);
    c->eip = 0xa8d3efu; recomp_jump(c, 0x403923u); return;  /* 00a8d3ef JMP 0x403923 */
}
void fn_00a8d3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3f4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d3f4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d3f7u, 5u, 0xff976527e9ull, 0x0ull);
    c->eip = 0xa8d3f7u; recomp_jump(c, 0x403923u); return;  /* 00a8d3f7 JMP 0x403923 */
}
void fn_00a8d3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d3fcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d3fc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d3ffu, 5u, 0xff97651fe9ull, 0x0ull);
    c->eip = 0xa8d3ffu; recomp_jump(c, 0x403923u); return;  /* 00a8d3ff JMP 0x403923 */
}
void fn_00a8d404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d404u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d404 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d407u, 5u, 0xff987131e9ull, 0x0ull);
    c->eip = 0xa8d407u; recomp_jump(c, 0x41453du); return;  /* 00a8d407 JMP 0x41453d */
}
void fn_00a8d40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d40cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d40c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d40fu, 5u, 0xff97650fe9ull, 0x0ull);
    c->eip = 0xa8d40fu; recomp_jump(c, 0x403923u); return;  /* 00a8d40f JMP 0x403923 */
}
void fn_00a8d420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d420u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8d420 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d423u, 5u, 0xff975236e9ull, 0x0ull);
    c->eip = 0xa8d423u; recomp_jump(c, 0x40265eu); return;  /* 00a8d423 JMP 0x40265e */
}
void fn_00a8d434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d434u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8d434 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8d437u, 5u, 0xff9764e7e9ull, 0x0ull);
    c->eip = 0xa8d437u; recomp_jump(c, 0x403923u); return;  /* 00a8d437 JMP 0x403923 */
}
void fn_00a8d43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d43cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8d43c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d43fu, 5u, 0xff987125e9ull, 0x0ull);
    c->eip = 0xa8d43fu; recomp_jump(c, 0x414569u); return;  /* 00a8d43f JMP 0x414569 */
}
void fn_00a8d444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d444u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8d444 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8d447u, 5u, 0xff9764d7e9ull, 0x0ull);
    c->eip = 0xa8d447u; recomp_jump(c, 0x403923u); return;  /* 00a8d447 JMP 0x403923 */
}
void fn_00a8d44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d44cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8d44c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8d44fu, 5u, 0xff9764cfe9ull, 0x0ull);
    c->eip = 0xa8d44fu; recomp_jump(c, 0x403923u); return;  /* 00a8d44f JMP 0x403923 */
}
void fn_00a8d460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d460u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8d460 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d463u, 5u, 0xff9751f6e9ull, 0x0ull);
    c->eip = 0xa8d463u; recomp_jump(c, 0x40265eu); return;  /* 00a8d463 JMP 0x40265e */
}
void fn_00a8d474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d474u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8d474 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8d477u, 5u, 0xff9764a7e9ull, 0x0ull);
    c->eip = 0xa8d477u; recomp_jump(c, 0x403923u); return;  /* 00a8d477 JMP 0x403923 */
}
void fn_00a8d47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d47cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8d47c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d47fu, 5u, 0xff97649fe9ull, 0x0ull);
    c->eip = 0xa8d47fu; recomp_jump(c, 0x403923u); return;  /* 00a8d47f JMP 0x403923 */
}
void fn_00a8d490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d490u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8d490 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8d493u, 5u, 0xff98712ee9ull, 0x0ull);
    c->eip = 0xa8d493u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d493 JMP 0x4145c6 */
}
void fn_00a8d4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8d4a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8d4a7u, 5u, 0xff976477e9ull, 0x0ull);
    c->eip = 0xa8d4a7u; recomp_jump(c, 0x403923u); return;  /* 00a8d4a7 JMP 0x403923 */
}
void fn_00a8d4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8d4ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d4afu, 5u, 0xff97646fe9ull, 0x0ull);
    c->eip = 0xa8d4afu; recomp_jump(c, 0x403923u); return;  /* 00a8d4af JMP 0x403923 */
}
void fn_00a8d4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4c0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d4c0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d4c3u, 5u, 0xff975ecce9ull, 0x0ull);
    c->eip = 0xa8d4c3u; recomp_jump(c, 0x403394u); return;  /* 00a8d4c3 JMP 0x403394 */
}
void fn_00a8d4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4c8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8d4c8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8d4cbu, 5u, 0xff976453e9ull, 0x0ull);
    c->eip = 0xa8d4cbu; recomp_jump(c, 0x403923u); return;  /* 00a8d4cb JMP 0x403923 */
}
void fn_00a8d4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8d4d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d4d3u, 5u, 0xff975156e9ull, 0x0ull);
    c->eip = 0xa8d4d3u; recomp_jump(c, 0x40262eu); return;  /* 00a8d4d3 JMP 0x40262e */
}
void fn_00a8d4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4d8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d4d8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d4dbu, 5u, 0xff975eb4e9ull, 0x0ull);
    c->eip = 0xa8d4dbu; recomp_jump(c, 0x403394u); return;  /* 00a8d4db JMP 0x403394 */
}
void fn_00a8d4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4e0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d4e0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d4e3u, 5u, 0xff97643be9ull, 0x0ull);
    c->eip = 0xa8d4e3u; recomp_jump(c, 0x403923u); return;  /* 00a8d4e3 JMP 0x403923 */
}
void fn_00a8d4e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4e8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d4e8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d4ebu, 5u, 0xff975ea4e9ull, 0x0ull);
    c->eip = 0xa8d4ebu; recomp_jump(c, 0x403394u); return;  /* 00a8d4eb JMP 0x403394 */
}
void fn_00a8d4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4f0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d4f0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d4f3u, 5u, 0xff97642be9ull, 0x0ull);
    c->eip = 0xa8d4f3u; recomp_jump(c, 0x403923u); return;  /* 00a8d4f3 JMP 0x403923 */
}
void fn_00a8d4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d4f8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d4f8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d4fbu, 5u, 0xff975e94e9ull, 0x0ull);
    c->eip = 0xa8d4fbu; recomp_jump(c, 0x403394u); return;  /* 00a8d4fb JMP 0x403394 */
}
void fn_00a8d500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d500u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d500 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d503u, 5u, 0xff97641be9ull, 0x0ull);
    c->eip = 0xa8d503u; recomp_jump(c, 0x403923u); return;  /* 00a8d503 JMP 0x403923 */
}
void fn_00a8d508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d508u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d508 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d50bu, 5u, 0xff975e84e9ull, 0x0ull);
    c->eip = 0xa8d50bu; recomp_jump(c, 0x403394u); return;  /* 00a8d50b JMP 0x403394 */
}
void fn_00a8d510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d510u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d510 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d513u, 5u, 0xff97640be9ull, 0x0ull);
    c->eip = 0xa8d513u; recomp_jump(c, 0x403923u); return;  /* 00a8d513 JMP 0x403923 */
}
void fn_00a8d518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d518u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8d518 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8d51bu, 5u, 0xff97510ee9ull, 0x0ull);
    c->eip = 0xa8d51bu; recomp_jump(c, 0x40262eu); return;  /* 00a8d51b JMP 0x40262e */
}
void fn_00a8d520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d520u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d520 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d523u, 5u, 0xff975e6ce9ull, 0x0ull);
    c->eip = 0xa8d523u; recomp_jump(c, 0x403394u); return;  /* 00a8d523 JMP 0x403394 */
}
void fn_00a8d528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d528u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d528 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d52bu, 5u, 0xff9763f3e9ull, 0x0ull);
    c->eip = 0xa8d52bu; recomp_jump(c, 0x403923u); return;  /* 00a8d52b JMP 0x403923 */
}
void fn_00a8d530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d530u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8d530 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8d533u, 5u, 0xff975e5ce9ull, 0x0ull);
    c->eip = 0xa8d533u; recomp_jump(c, 0x403394u); return;  /* 00a8d533 JMP 0x403394 */
}
void fn_00a8d538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d538u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d538 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d53bu, 5u, 0xff9763e3e9ull, 0x0ull);
    c->eip = 0xa8d53bu; recomp_jump(c, 0x403923u); return;  /* 00a8d53b JMP 0x403923 */
}
void fn_00a8d540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d540u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8d540 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d543u, 5u, 0xff975e4ce9ull, 0x0ull);
    c->eip = 0xa8d543u; recomp_jump(c, 0x403394u); return;  /* 00a8d543 JMP 0x403394 */
}
void fn_00a8d548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d548u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d548 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d54bu, 5u, 0xff9763d3e9ull, 0x0ull);
    c->eip = 0xa8d54bu; recomp_jump(c, 0x403923u); return;  /* 00a8d54b JMP 0x403923 */
}
void fn_00a8d55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d55cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8d55c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d55fu, 5u, 0xffaab581e9ull, 0x0ull);
    c->eip = 0xa8d55fu; recomp_jump(c, 0x538ae5u); return;  /* 00a8d55f JMP 0x538ae5 */
}
void fn_00a8d564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d564u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8d564 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d567u, 5u, 0xff997198e9ull, 0x0ull);
    c->eip = 0xa8d567u; recomp_jump(c, 0x424704u); return;  /* 00a8d567 JMP 0x424704 */
}
void fn_00a8d578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d578u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8d578 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8d57bu, 5u, 0xff9750dee9ull, 0x0ull);
    c->eip = 0xa8d57bu; recomp_jump(c, 0x40265eu); return;  /* 00a8d57b JMP 0x40265e */
}
void fn_00a8d580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d580u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d580 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d583u, 5u, 0xff97639be9ull, 0x0ull);
    c->eip = 0xa8d583u; recomp_jump(c, 0x403923u); return;  /* 00a8d583 JMP 0x403923 */
}
void fn_00a8d588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d588u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8d588 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8d58bu, 5u, 0xff976393e9ull, 0x0ull);
    c->eip = 0xa8d58bu; recomp_jump(c, 0x403923u); return;  /* 00a8d58b JMP 0x403923 */
}
void fn_00a8d590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d590u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8d590 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8d593u, 5u, 0xff97638be9ull, 0x0ull);
    c->eip = 0xa8d593u; recomp_jump(c, 0x403923u); return;  /* 00a8d593 JMP 0x403923 */
}
void fn_00a8d598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d598u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d598 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d59bu, 5u, 0xff976383e9ull, 0x0ull);
    c->eip = 0xa8d59bu; recomp_jump(c, 0x403923u); return;  /* 00a8d59b JMP 0x403923 */
}
void fn_00a8d5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8d5a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d5a3u, 5u, 0xff97637be9ull, 0x0ull);
    c->eip = 0xa8d5a3u; recomp_jump(c, 0x403923u); return;  /* 00a8d5a3 JMP 0x403923 */
}
void fn_00a8d5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5a8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d5a8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d5abu, 5u, 0xff976373e9ull, 0x0ull);
    c->eip = 0xa8d5abu; recomp_jump(c, 0x403923u); return;  /* 00a8d5ab JMP 0x403923 */
}
void fn_00a8d5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5b0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8d5b0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8d5b3u, 5u, 0xff97636be9ull, 0x0ull);
    c->eip = 0xa8d5b3u; recomp_jump(c, 0x403923u); return;  /* 00a8d5b3 JMP 0x403923 */
}
void fn_00a8d5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5b8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8d5b8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8d5bbu, 5u, 0xff976363e9ull, 0x0ull);
    c->eip = 0xa8d5bbu; recomp_jump(c, 0x403923u); return;  /* 00a8d5bb JMP 0x403923 */
}
void fn_00a8d5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5c0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d5c0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d5c3u, 5u, 0xff97635be9ull, 0x0ull);
    c->eip = 0xa8d5c3u; recomp_jump(c, 0x403923u); return;  /* 00a8d5c3 JMP 0x403923 */
}
void fn_00a8d5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d5c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d5cbu, 5u, 0xff986f6de9ull, 0x0ull);
    c->eip = 0xa8d5cbu; recomp_jump(c, 0x41453du); return;  /* 00a8d5cb JMP 0x41453d */
}
void fn_00a8d5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5d0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8d5d0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d5d3u, 5u, 0xff97634be9ull, 0x0ull);
    c->eip = 0xa8d5d3u; recomp_jump(c, 0x403923u); return;  /* 00a8d5d3 JMP 0x403923 */
}
void fn_00a8d5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5d8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d5d8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d5dbu, 5u, 0xff976343e9ull, 0x0ull);
    c->eip = 0xa8d5dbu; recomp_jump(c, 0x403923u); return;  /* 00a8d5db JMP 0x403923 */
}
void fn_00a8d5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8d5e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d5e3u, 5u, 0xff97633be9ull, 0x0ull);
    c->eip = 0xa8d5e3u; recomp_jump(c, 0x403923u); return;  /* 00a8d5e3 JMP 0x403923 */
}
void fn_00a8d5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8d5e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8d5ebu, 5u, 0xff97506ee9ull, 0x0ull);
    c->eip = 0xa8d5ebu; recomp_jump(c, 0x40265eu); return;  /* 00a8d5eb JMP 0x40265e */
}
void fn_00a8d5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5f0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d5f0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d5f3u, 5u, 0xff97632be9ull, 0x0ull);
    c->eip = 0xa8d5f3u; recomp_jump(c, 0x403923u); return;  /* 00a8d5f3 JMP 0x403923 */
}
void fn_00a8d5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d5f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8d5f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8d5fbu, 5u, 0xff976323e9ull, 0x0ull);
    c->eip = 0xa8d5fbu; recomp_jump(c, 0x403923u); return;  /* 00a8d5fb JMP 0x403923 */
}
void fn_00a8d600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d600u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8d600 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8d603u, 5u, 0xff97631be9ull, 0x0ull);
    c->eip = 0xa8d603u; recomp_jump(c, 0x403923u); return;  /* 00a8d603 JMP 0x403923 */
}
void fn_00a8d608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d608u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a8d608 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a8d60eu, 5u, 0xff976310e9ull, 0x0ull);
    c->eip = 0xa8d60eu; recomp_jump(c, 0x403923u); return;  /* 00a8d60e JMP 0x403923 */
}
void fn_00a8d613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d613u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8d613 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8d616u, 5u, 0xff975d79e9ull, 0x0ull);
    c->eip = 0xa8d616u; recomp_jump(c, 0x403394u); return;  /* 00a8d616 JMP 0x403394 */
}
void fn_00a8d61b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d61bu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a8d61b LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a8d621u, 5u, 0xff9762fde9ull, 0x0ull);
    c->eip = 0xa8d621u; recomp_jump(c, 0x403923u); return;  /* 00a8d621 JMP 0x403923 */
}
void fn_00a8d630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d630u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8d630 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8d633u, 5u, 0xff9762ebe9ull, 0x0ull);
    c->eip = 0xa8d633u; recomp_jump(c, 0x403923u); return;  /* 00a8d633 JMP 0x403923 */
}
void fn_00a8d638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d638u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d638 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d63bu, 5u, 0xff986f29e9ull, 0x0ull);
    c->eip = 0xa8d63bu; recomp_jump(c, 0x414569u); return;  /* 00a8d63b JMP 0x414569 */
}
void fn_00a8d640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d640u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d640 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d643u, 5u, 0xff9762dbe9ull, 0x0ull);
    c->eip = 0xa8d643u; recomp_jump(c, 0x403923u); return;  /* 00a8d643 JMP 0x403923 */
}
void fn_00a8d648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d648u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8d648 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d64bu, 5u, 0xff986eede9ull, 0x0ull);
    c->eip = 0xa8d64bu; recomp_jump(c, 0x41453du); return;  /* 00a8d64b JMP 0x41453d */
}
void fn_00a8d650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d650u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8d650 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d653u, 5u, 0xff986ee5e9ull, 0x0ull);
    c->eip = 0xa8d653u; recomp_jump(c, 0x41453du); return;  /* 00a8d653 JMP 0x41453d */
}
void fn_00a8d658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d658u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d658 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d65bu, 5u, 0xff9762c3e9ull, 0x0ull);
    c->eip = 0xa8d65bu; recomp_jump(c, 0x403923u); return;  /* 00a8d65b JMP 0x403923 */
}
void fn_00a8d660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d660u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8d660 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8d663u, 5u, 0xff9762bbe9ull, 0x0ull);
    c->eip = 0xa8d663u; recomp_jump(c, 0x403923u); return;  /* 00a8d663 JMP 0x403923 */
}
