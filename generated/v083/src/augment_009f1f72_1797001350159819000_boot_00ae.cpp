#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae7ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ba4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae7ba4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7ba7u, 5u, 0xff91e733e9ull, 0x0ull);
    c->eip = 0xae7ba7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7ba7 JMP 0x4062df */
}
void fn_00ae7bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7bacu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae7bac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae7bafu, 5u, 0xff91e72be9ull, 0x0ull);
    c->eip = 0xae7bafu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7baf JMP 0x4062df */
}
void fn_00ae7bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7bb4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae7bb4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7bb7u, 5u, 0xff91e723e9ull, 0x0ull);
    c->eip = 0xae7bb7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7bb7 JMP 0x4062df */
}
void fn_00ae7bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7bbcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae7bbc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae7bbfu, 5u, 0xff91e71be9ull, 0x0ull);
    c->eip = 0xae7bbfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7bbf JMP 0x4062df */
}
void fn_00ae7bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7bc4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae7bc4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7bc7u, 5u, 0xff91e713e9ull, 0x0ull);
    c->eip = 0xae7bc7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7bc7 JMP 0x4062df */
}
void fn_00ae7bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7bccu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae7bcc MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae7bcfu, 5u, 0xff91e70be9ull, 0x0ull);
    c->eip = 0xae7bcfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7bcf JMP 0x4062df */
}
void fn_00ae7bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7bd4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae7bd4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7bd7u, 5u, 0xff91aa36e8ull, 0x0ull);
    {   /* 00ae7bd7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7bdcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae7bdcu);
    s3_instruction(c, 0x00ae7bdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae7bdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae7bddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7bdd RET */
}
void fn_00ae7bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7bdeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7bde LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7be1u, 5u, 0xfff0a8fae9ull, 0x0ull);
    c->eip = 0xae7be1u; recomp_jump(c, 0x9f24e0u); return;  /* 00ae7be1 JMP 0x9f24e0 */
}
void fn_00ae7be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7be6u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ae7be6 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ae7becu, 5u, 0xfff0d605e9ull, 0x0ull);
    c->eip = 0xae7becu; recomp_jump(c, 0x9f51f6u); return;  /* 00ae7bec JMP 0x9f51f6 */
}
void fn_00ae7bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7bf1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7bf1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7bf4u, 5u, 0xff940a44e9ull, 0x0ull);
    c->eip = 0xae7bf4u; recomp_jump(c, 0x42863du); return;  /* 00ae7bf4 JMP 0x42863d */
}
void fn_00ae7bf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7bf9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7bf9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7bfcu, 5u, 0xff91e6dee9ull, 0x0ull);
    c->eip = 0xae7bfcu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7bfc JMP 0x4062df */
}
void fn_00ae7c01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c01u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae7c01 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae7c04u, 5u, 0xff91e6d6e9ull, 0x0ull);
    c->eip = 0xae7c04u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c04 JMP 0x4062df */
}
void fn_00ae7c09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c09u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7c09 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7c0cu, 5u, 0xff91e6cee9ull, 0x0ull);
    c->eip = 0xae7c0cu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c0c JMP 0x4062df */
}
void fn_00ae7c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c11u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7c11 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7c14u, 5u, 0xff91e6c6e9ull, 0x0ull);
    c->eip = 0xae7c14u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c14 JMP 0x4062df */
}
void fn_00ae7c19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c19u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae7c19 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae7c1cu, 5u, 0xff9ada23e9ull, 0x0ull);
    c->eip = 0xae7c1cu; recomp_jump(c, 0x495644u); return;  /* 00ae7c1c JMP 0x495644 */
}
void fn_00ae7c21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c21u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ae7c21 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae7c24u, 5u, 0xff91e6b6e9ull, 0x0ull);
    c->eip = 0xae7c24u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c24 JMP 0x4062df */
}
void fn_00ae7c29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c29u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae7c29 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7c2cu, 5u, 0xff91e6aee9ull, 0x0ull);
    c->eip = 0xae7c2cu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c2c JMP 0x4062df */
}
void fn_00ae7c31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c31u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae7c31 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae7c34u, 5u, 0xff9ad88ee9ull, 0x0ull);
    c->eip = 0xae7c34u; recomp_jump(c, 0x4954c7u); return;  /* 00ae7c34 JMP 0x4954c7 */
}
void fn_00ae7c39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c39u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae7c39 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae7c3cu, 5u, 0xff9aedcee9ull, 0x0ull);
    c->eip = 0xae7c3cu; recomp_jump(c, 0x496a0fu); return;  /* 00ae7c3c JMP 0x496a0f */
}
void fn_00ae7c41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c41u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae7c41 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae7c44u, 5u, 0xff9ad87ee9ull, 0x0ull);
    c->eip = 0xae7c44u; recomp_jump(c, 0x4954c7u); return;  /* 00ae7c44 JMP 0x4954c7 */
}
void fn_00ae7c49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c49u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae7c49 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae7c4cu, 5u, 0xff9aedbee9ull, 0x0ull);
    c->eip = 0xae7c4cu; recomp_jump(c, 0x496a0fu); return;  /* 00ae7c4c JMP 0x496a0f */
}
void fn_00ae7c51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c51u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae7c51 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7c54u, 5u, 0xff91e686e9ull, 0x0ull);
    c->eip = 0xae7c54u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c54 JMP 0x4062df */
}
void fn_00ae7c59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c59u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae7c59 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7c5cu, 5u, 0xff91e67ee9ull, 0x0ull);
    c->eip = 0xae7c5cu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c5c JMP 0x4062df */
}
void fn_00ae7c61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c61u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae7c61 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae7c64u, 5u, 0xff91e676e9ull, 0x0ull);
    c->eip = 0xae7c64u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c64 JMP 0x4062df */
}
void fn_00ae7c69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c69u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae7c69 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae7c6cu, 5u, 0xff91e66ee9ull, 0x0ull);
    c->eip = 0xae7c6cu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c6c JMP 0x4062df */
}
void fn_00ae7c71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c71u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ae7c71 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae7c74u, 5u, 0xff91e666e9ull, 0x0ull);
    c->eip = 0xae7c74u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c74 JMP 0x4062df */
}
void fn_00ae7c79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c79u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae7c79 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae7c7cu, 5u, 0xff91e65ee9ull, 0x0ull);
    c->eip = 0xae7c7cu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c7c JMP 0x4062df */
}
void fn_00ae7c81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c81u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7c81 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7c84u, 5u, 0xff91e656e9ull, 0x0ull);
    c->eip = 0xae7c84u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c84 JMP 0x4062df */
}
void fn_00ae7c89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c89u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7c89 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7c8cu, 5u, 0xff91e64ee9ull, 0x0ull);
    c->eip = 0xae7c8cu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c8c JMP 0x4062df */
}
void fn_00ae7c91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c91u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae7c91 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7c94u, 5u, 0xff91e646e9ull, 0x0ull);
    c->eip = 0xae7c94u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c94 JMP 0x4062df */
}
void fn_00ae7c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7c99u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae7c99 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae7c9cu, 5u, 0xff91e63ee9ull, 0x0ull);
    c->eip = 0xae7c9cu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7c9c JMP 0x4062df */
}
void fn_00ae7ca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ca1u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae7ca1 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae7ca4u, 5u, 0xff91e636e9ull, 0x0ull);
    c->eip = 0xae7ca4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7ca4 JMP 0x4062df */
}
void fn_00ae7ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ca9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7ca9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7cacu, 5u, 0xff91e62ee9ull, 0x0ull);
    c->eip = 0xae7cacu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7cac JMP 0x4062df */
}
void fn_00ae7cb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7cb1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7cb1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7cb4u, 5u, 0xff91e626e9ull, 0x0ull);
    c->eip = 0xae7cb4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7cb4 JMP 0x4062df */
}
void fn_00ae7cb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7cb9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae7cb9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae7cbcu, 5u, 0xff91e61ee9ull, 0x0ull);
    c->eip = 0xae7cbcu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7cbc JMP 0x4062df */
}
void fn_00ae7cc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7cc1u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae7cc1 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7cc4u, 5u, 0xff91e616e9ull, 0x0ull);
    c->eip = 0xae7cc4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7cc4 JMP 0x4062df */
}
void fn_00ae7cc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7cc9u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae7cc9 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae7cccu, 5u, 0xff91e60ee9ull, 0x0ull);
    c->eip = 0xae7cccu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7ccc JMP 0x4062df */
}
void fn_00ae7cd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7cd1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7cd1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7cd4u, 5u, 0xff91e606e9ull, 0x0ull);
    c->eip = 0xae7cd4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7cd4 JMP 0x4062df */
}
void fn_00ae7cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7cd9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7cd9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7cdcu, 5u, 0xff91e5fee9ull, 0x0ull);
    c->eip = 0xae7cdcu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7cdc JMP 0x4062df */
}
void fn_00ae7ce1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ce1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7ce1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7ce4u, 5u, 0xff91e5f6e9ull, 0x0ull);
    c->eip = 0xae7ce4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7ce4 JMP 0x4062df */
}
void fn_00ae7ce9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ce9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7ce9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7cecu, 5u, 0xff91e5eee9ull, 0x0ull);
    c->eip = 0xae7cecu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7cec JMP 0x4062df */
}
void fn_00ae7cf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7cf1u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae7cf1 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae7cf4u, 5u, 0xff91e5e6e9ull, 0x0ull);
    c->eip = 0xae7cf4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7cf4 JMP 0x4062df */
}
void fn_00ae7cf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7cf9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7cf9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7cfcu, 5u, 0xff91e5dee9ull, 0x0ull);
    c->eip = 0xae7cfcu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7cfc JMP 0x4062df */
}
void fn_00ae7d01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d01u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae7d01 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae7d07u, 5u, 0xff91bbf1e9ull, 0x0ull);
    c->eip = 0xae7d07u; recomp_jump(c, 0x4038fdu); return;  /* 00ae7d07 JMP 0x4038fd */
}
void fn_00ae7d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d0cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7d0c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7d0fu, 5u, 0xff91e5cbe9ull, 0x0ull);
    c->eip = 0xae7d0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7d0f JMP 0x4062df */
}
void fn_00ae7d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d14u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ae7d14 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ae7d1au, 5u, 0xff91bbdee9ull, 0x0ull);
    c->eip = 0xae7d1au; recomp_jump(c, 0x4038fdu); return;  /* 00ae7d1a JMP 0x4038fd */
}
void fn_00ae7d1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d1fu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae7d1f LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae7d22u, 5u, 0xff91e5b8e9ull, 0x0ull);
    c->eip = 0xae7d22u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7d22 JMP 0x4062df */
}
void fn_00ae7d27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d27u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae7d27 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7d2au, 5u, 0xff91e5b0e9ull, 0x0ull);
    c->eip = 0xae7d2au; recomp_jump(c, 0x4062dfu); return;  /* 00ae7d2a JMP 0x4062df */
}
void fn_00ae7d2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d2fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae7d2f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae7d32u, 5u, 0xff91e5a8e9ull, 0x0ull);
    c->eip = 0xae7d32u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7d32 JMP 0x4062df */
}
void fn_00ae7d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d37u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7d37 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7d3au, 5u, 0xff91e5a0e9ull, 0x0ull);
    c->eip = 0xae7d3au; recomp_jump(c, 0x4062dfu); return;  /* 00ae7d3a JMP 0x4062df */
}
