#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ab1efa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1efau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1efa LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1efdu, 5u, 0xff951a21e9ull, 0x0ull);
    c->eip = 0xab1efdu; recomp_jump(c, 0x403923u); return;  /* 00ab1efd JMP 0x403923 */
}
void fn_00ab1f02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f02u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1f02 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1f05u, 5u, 0xff951a19e9ull, 0x0ull);
    c->eip = 0xab1f05u; recomp_jump(c, 0x403923u); return;  /* 00ab1f05 JMP 0x403923 */
}
void fn_00ab1f0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f0au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1f0a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1f0du, 5u, 0xff951a11e9ull, 0x0ull);
    c->eip = 0xab1f0du; recomp_jump(c, 0x403923u); return;  /* 00ab1f0d JMP 0x403923 */
}
void fn_00ab1f12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f12u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab1f12 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1f15u, 5u, 0xff95147ae9ull, 0x0ull);
    c->eip = 0xab1f15u; recomp_jump(c, 0x403394u); return;  /* 00ab1f15 JMP 0x403394 */
}
void fn_00ab1f1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f1au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab1f1a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab1f1du, 5u, 0xff951a01e9ull, 0x0ull);
    c->eip = 0xab1f1du; recomp_jump(c, 0x403923u); return;  /* 00ab1f1d JMP 0x403923 */
}
void fn_00ab1f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f22u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1f22 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1f25u, 5u, 0xff9519f9e9ull, 0x0ull);
    c->eip = 0xab1f25u; recomp_jump(c, 0x403923u); return;  /* 00ab1f25 JMP 0x403923 */
}
void fn_00ab1f2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f2au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1f2a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1f2du, 5u, 0xff9519f1e9ull, 0x0ull);
    c->eip = 0xab1f2du; recomp_jump(c, 0x403923u); return;  /* 00ab1f2d JMP 0x403923 */
}
void fn_00ab1f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f32u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab1f32 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1f35u, 5u, 0xff95145ae9ull, 0x0ull);
    c->eip = 0xab1f35u; recomp_jump(c, 0x403394u); return;  /* 00ab1f35 JMP 0x403394 */
}
void fn_00ab1f3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f3au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab1f3a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab1f3du, 5u, 0xff9519e1e9ull, 0x0ull);
    c->eip = 0xab1f3du; recomp_jump(c, 0x403923u); return;  /* 00ab1f3d JMP 0x403923 */
}
void fn_00ab1f42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f42u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1f42 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1f45u, 5u, 0xff9519d9e9ull, 0x0ull);
    c->eip = 0xab1f45u; recomp_jump(c, 0x403923u); return;  /* 00ab1f45 JMP 0x403923 */
}
void fn_00ab1f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f4au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1f4a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1f4du, 5u, 0xff9519d1e9ull, 0x0ull);
    c->eip = 0xab1f4du; recomp_jump(c, 0x403923u); return;  /* 00ab1f4d JMP 0x403923 */
}
void fn_00ab1f52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f52u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab1f52 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1f55u, 5u, 0xff95143ae9ull, 0x0ull);
    c->eip = 0xab1f55u; recomp_jump(c, 0x403394u); return;  /* 00ab1f55 JMP 0x403394 */
}
void fn_00ab1f5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f5au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab1f5a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab1f5du, 5u, 0xff9519c1e9ull, 0x0ull);
    c->eip = 0xab1f5du; recomp_jump(c, 0x403923u); return;  /* 00ab1f5d JMP 0x403923 */
}
void fn_00ab1f62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f62u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1f62 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1f65u, 5u, 0xff9519b9e9ull, 0x0ull);
    c->eip = 0xab1f65u; recomp_jump(c, 0x403923u); return;  /* 00ab1f65 JMP 0x403923 */
}
void fn_00ab1f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f6au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1f6a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1f6du, 5u, 0xff9519b1e9ull, 0x0ull);
    c->eip = 0xab1f6du; recomp_jump(c, 0x403923u); return;  /* 00ab1f6d JMP 0x403923 */
}
void fn_00ab1f72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f72u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab1f72 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1f75u, 5u, 0xff95141ae9ull, 0x0ull);
    c->eip = 0xab1f75u; recomp_jump(c, 0x403394u); return;  /* 00ab1f75 JMP 0x403394 */
}
void fn_00ab1f7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f7au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab1f7a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab1f7du, 5u, 0xff9519a1e9ull, 0x0ull);
    c->eip = 0xab1f7du; recomp_jump(c, 0x403923u); return;  /* 00ab1f7d JMP 0x403923 */
}
void fn_00ab1f82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f82u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1f82 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1f85u, 5u, 0xff951999e9ull, 0x0ull);
    c->eip = 0xab1f85u; recomp_jump(c, 0x403923u); return;  /* 00ab1f85 JMP 0x403923 */
}
void fn_00ab1f8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f8au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1f8a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1f8du, 5u, 0xff951991e9ull, 0x0ull);
    c->eip = 0xab1f8du; recomp_jump(c, 0x403923u); return;  /* 00ab1f8d JMP 0x403923 */
}
void fn_00ab1f92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f92u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab1f92 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1f95u, 5u, 0xff9513fae9ull, 0x0ull);
    c->eip = 0xab1f95u; recomp_jump(c, 0x403394u); return;  /* 00ab1f95 JMP 0x403394 */
}
void fn_00ab1f9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1f9au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab1f9a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab1f9du, 5u, 0xff951981e9ull, 0x0ull);
    c->eip = 0xab1f9du; recomp_jump(c, 0x403923u); return;  /* 00ab1f9d JMP 0x403923 */
}
void fn_00ab1fa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1fa2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1fa2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1fa5u, 5u, 0xff951979e9ull, 0x0ull);
    c->eip = 0xab1fa5u; recomp_jump(c, 0x403923u); return;  /* 00ab1fa5 JMP 0x403923 */
}
void fn_00ab1faa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1faau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1faa LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1fadu, 5u, 0xff951971e9ull, 0x0ull);
    c->eip = 0xab1fadu; recomp_jump(c, 0x403923u); return;  /* 00ab1fad JMP 0x403923 */
}
void fn_00ab1fb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1fb2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab1fb2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1fb5u, 5u, 0xff9513dae9ull, 0x0ull);
    c->eip = 0xab1fb5u; recomp_jump(c, 0x403394u); return;  /* 00ab1fb5 JMP 0x403394 */
}
void fn_00ab1fba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1fbau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab1fba LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab1fbdu, 5u, 0xff951961e9ull, 0x0ull);
    c->eip = 0xab1fbdu; recomp_jump(c, 0x403923u); return;  /* 00ab1fbd JMP 0x403923 */
}
void fn_00ab1fc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1fc2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1fc2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1fc5u, 5u, 0xff951959e9ull, 0x0ull);
    c->eip = 0xab1fc5u; recomp_jump(c, 0x403923u); return;  /* 00ab1fc5 JMP 0x403923 */
}
void fn_00ab1fca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1fcau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1fca LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1fcdu, 5u, 0xff951951e9ull, 0x0ull);
    c->eip = 0xab1fcdu; recomp_jump(c, 0x403923u); return;  /* 00ab1fcd JMP 0x403923 */
}
void fn_00ab1fd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1fd2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab1fd2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1fd5u, 5u, 0xff9513bae9ull, 0x0ull);
    c->eip = 0xab1fd5u; recomp_jump(c, 0x403394u); return;  /* 00ab1fd5 JMP 0x403394 */
}
void fn_00ab1fda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1fdau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab1fda LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab1fddu, 5u, 0xff951941e9ull, 0x0ull);
    c->eip = 0xab1fddu; recomp_jump(c, 0x403923u); return;  /* 00ab1fdd JMP 0x403923 */
}
void fn_00ab1fe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1fe2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1fe2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1fe5u, 5u, 0xff951939e9ull, 0x0ull);
    c->eip = 0xab1fe5u; recomp_jump(c, 0x403923u); return;  /* 00ab1fe5 JMP 0x403923 */
}
void fn_00ab1fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1feau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1fea LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1fedu, 5u, 0xff951931e9ull, 0x0ull);
    c->eip = 0xab1fedu; recomp_jump(c, 0x403923u); return;  /* 00ab1fed JMP 0x403923 */
}
void fn_00ab1ff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ff2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab1ff2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1ff5u, 5u, 0xff95139ae9ull, 0x0ull);
    c->eip = 0xab1ff5u; recomp_jump(c, 0x403394u); return;  /* 00ab1ff5 JMP 0x403394 */
}
void fn_00ab1ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ffau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab1ffa LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab1ffdu, 5u, 0xff951921e9ull, 0x0ull);
    c->eip = 0xab1ffdu; recomp_jump(c, 0x403923u); return;  /* 00ab1ffd JMP 0x403923 */
}
void fn_00ab2002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2002u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab2002 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab2005u, 5u, 0xff951919e9ull, 0x0ull);
    c->eip = 0xab2005u; recomp_jump(c, 0x403923u); return;  /* 00ab2005 JMP 0x403923 */
}
void fn_00ab200a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab200au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab200a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab200du, 5u, 0xff951911e9ull, 0x0ull);
    c->eip = 0xab200du; recomp_jump(c, 0x403923u); return;  /* 00ab200d JMP 0x403923 */
}
void fn_00ab2012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2012u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab2012 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab2015u, 5u, 0xff95137ae9ull, 0x0ull);
    c->eip = 0xab2015u; recomp_jump(c, 0x403394u); return;  /* 00ab2015 JMP 0x403394 */
}
void fn_00ab201a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab201au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab201a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab201du, 5u, 0xff951901e9ull, 0x0ull);
    c->eip = 0xab201du; recomp_jump(c, 0x403923u); return;  /* 00ab201d JMP 0x403923 */
}
void fn_00ab2022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2022u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab2022 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab2025u, 5u, 0xff9518f9e9ull, 0x0ull);
    c->eip = 0xab2025u; recomp_jump(c, 0x403923u); return;  /* 00ab2025 JMP 0x403923 */
}
void fn_00ab202a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab202au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab202a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab202du, 5u, 0xff9518f1e9ull, 0x0ull);
    c->eip = 0xab202du; recomp_jump(c, 0x403923u); return;  /* 00ab202d JMP 0x403923 */
}
void fn_00ab2032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2032u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab2032 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab2035u, 5u, 0xff95135ae9ull, 0x0ull);
    c->eip = 0xab2035u; recomp_jump(c, 0x403394u); return;  /* 00ab2035 JMP 0x403394 */
}
void fn_00ab203a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab203au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab203a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab203du, 5u, 0xff9518e1e9ull, 0x0ull);
    c->eip = 0xab203du; recomp_jump(c, 0x403923u); return;  /* 00ab203d JMP 0x403923 */
}
void fn_00ab204c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab204cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab204c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab204fu, 5u, 0xff962572e9ull, 0x0ull);
    c->eip = 0xab204fu; recomp_jump(c, 0x4145c6u); return;  /* 00ab204f JMP 0x4145c6 */
}
void fn_00ab2054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2054u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2054 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2057u, 5u, 0xff96256ae9ull, 0x0ull);
    c->eip = 0xab2057u; recomp_jump(c, 0x4145c6u); return;  /* 00ab2057 JMP 0x4145c6 */
}
void fn_00ab205c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab205cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab205c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab205fu, 5u, 0xff9624d9e9ull, 0x0ull);
    c->eip = 0xab205fu; recomp_jump(c, 0x41453du); return;  /* 00ab205f JMP 0x41453d */
}
void fn_00ab2070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2070u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab2070 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab2073u, 5u, 0xff9518abe9ull, 0x0ull);
    c->eip = 0xab2073u; recomp_jump(c, 0x403923u); return;  /* 00ab2073 JMP 0x403923 */
}
void fn_00ab2078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2078u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab2078 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab207bu, 5u, 0xff9518a3e9ull, 0x0ull);
    c->eip = 0xab207bu; recomp_jump(c, 0x403923u); return;  /* 00ab207b JMP 0x403923 */
}
void fn_00ab2080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2080u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab2080 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2083u, 5u, 0xff96253ee9ull, 0x0ull);
    c->eip = 0xab2083u; recomp_jump(c, 0x4145c6u); return;  /* 00ab2083 JMP 0x4145c6 */
}
void fn_00ab2088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2088u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab2088 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab208bu, 5u, 0xff951893e9ull, 0x0ull);
    c->eip = 0xab208bu; recomp_jump(c, 0x403923u); return;  /* 00ab208b JMP 0x403923 */
}
void fn_00ab2090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2090u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab2090 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab2093u, 5u, 0xff96252ee9ull, 0x0ull);
    c->eip = 0xab2093u; recomp_jump(c, 0x4145c6u); return;  /* 00ab2093 JMP 0x4145c6 */
}
void fn_00ab2098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2098u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab2098 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab209bu, 5u, 0xff951883e9ull, 0x0ull);
    c->eip = 0xab209bu; recomp_jump(c, 0x403923u); return;  /* 00ab209b JMP 0x403923 */
}
void fn_00ab20a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20a0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab20a0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab20a3u, 5u, 0xff95187be9ull, 0x0ull);
    c->eip = 0xab20a3u; recomp_jump(c, 0x403923u); return;  /* 00ab20a3 JMP 0x403923 */
}
void fn_00ab20a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20a8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab20a8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab20abu, 5u, 0xff951873e9ull, 0x0ull);
    c->eip = 0xab20abu; recomp_jump(c, 0x403923u); return;  /* 00ab20ab JMP 0x403923 */
}
void fn_00ab20b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20b0u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ab20b0 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ab20b6u, 5u, 0xff976557e9ull, 0x0ull);
    c->eip = 0xab20b6u; recomp_jump(c, 0x428612u); return;  /* 00ab20b6 JMP 0x428612 */
}
void fn_00ab20bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20bbu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab20bb LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab20beu, 5u, 0xff951860e9ull, 0x0ull);
    c->eip = 0xab20beu; recomp_jump(c, 0x403923u); return;  /* 00ab20be JMP 0x403923 */
}
void fn_00ab20c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20c3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab20c3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab20c6u, 5u, 0xff951858e9ull, 0x0ull);
    c->eip = 0xab20c6u; recomp_jump(c, 0x403923u); return;  /* 00ab20c6 JMP 0x403923 */
}
void fn_00ab20cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20cbu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab20cb LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab20ceu, 5u, 0xff951850e9ull, 0x0ull);
    c->eip = 0xab20ceu; recomp_jump(c, 0x403923u); return;  /* 00ab20ce JMP 0x403923 */
}
void fn_00ab20d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20d3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab20d3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab20d6u, 5u, 0xff951848e9ull, 0x0ull);
    c->eip = 0xab20d6u; recomp_jump(c, 0x403923u); return;  /* 00ab20d6 JMP 0x403923 */
}
void fn_00ab20db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20dbu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab20db LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab20deu, 5u, 0xff951840e9ull, 0x0ull);
    c->eip = 0xab20deu; recomp_jump(c, 0x403923u); return;  /* 00ab20de JMP 0x403923 */
}
void fn_00ab20e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20e3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab20e3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab20e6u, 5u, 0xff951838e9ull, 0x0ull);
    c->eip = 0xab20e6u; recomp_jump(c, 0x403923u); return;  /* 00ab20e6 JMP 0x403923 */
}
void fn_00ab20eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20ebu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab20eb LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab20eeu, 5u, 0xff951830e9ull, 0x0ull);
    c->eip = 0xab20eeu; recomp_jump(c, 0x403923u); return;  /* 00ab20ee JMP 0x403923 */
}
void fn_00ab20f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab20f3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab20f3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab20f6u, 5u, 0xff951828e9ull, 0x0ull);
    c->eip = 0xab20f6u; recomp_jump(c, 0x403923u); return;  /* 00ab20f6 JMP 0x403923 */
}
void fn_00ab2108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2108u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab2108 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab210bu, 5u, 0xff962459e9ull, 0x0ull);
    c->eip = 0xab210bu; recomp_jump(c, 0x414569u); return;  /* 00ab210b JMP 0x414569 */
}
void fn_00ab2110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2110u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab2110 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab2113u, 5u, 0xff95180be9ull, 0x0ull);
    c->eip = 0xab2113u; recomp_jump(c, 0x403923u); return;  /* 00ab2113 JMP 0x403923 */
}
void fn_00ab2118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2118u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab2118 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab211bu, 5u, 0xff951803e9ull, 0x0ull);
    c->eip = 0xab211bu; recomp_jump(c, 0x403923u); return;  /* 00ab211b JMP 0x403923 */
}
void fn_00ab212c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab212cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab212c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab212fu, 5u, 0xff9517efe9ull, 0x0ull);
    c->eip = 0xab212fu; recomp_jump(c, 0x403923u); return;  /* 00ab212f JMP 0x403923 */
}
void fn_00ab2134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2134u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab2134 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab2137u, 5u, 0xff9517e7e9ull, 0x0ull);
    c->eip = 0xab2137u; recomp_jump(c, 0x403923u); return;  /* 00ab2137 JMP 0x403923 */
}
void fn_00ab213c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab213cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab213c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab213fu, 5u, 0xff9517dfe9ull, 0x0ull);
    c->eip = 0xab213fu; recomp_jump(c, 0x403923u); return;  /* 00ab213f JMP 0x403923 */
}
void fn_00ab2144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2144u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2144 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2147u, 5u, 0xff9517d7e9ull, 0x0ull);
    c->eip = 0xab2147u; recomp_jump(c, 0x403923u); return;  /* 00ab2147 JMP 0x403923 */
}
void fn_00ab214c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab214cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab214c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab214fu, 5u, 0xff9517cfe9ull, 0x0ull);
    c->eip = 0xab214fu; recomp_jump(c, 0x403923u); return;  /* 00ab214f JMP 0x403923 */
}
void fn_00ab2154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2154u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab2154 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab2157u, 5u, 0xff9517c7e9ull, 0x0ull);
    c->eip = 0xab2157u; recomp_jump(c, 0x403923u); return;  /* 00ab2157 JMP 0x403923 */
}
void fn_00ab215c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab215cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab215c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab215fu, 5u, 0xff9517bfe9ull, 0x0ull);
    c->eip = 0xab215fu; recomp_jump(c, 0x403923u); return;  /* 00ab215f JMP 0x403923 */
}
void fn_00ab2164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2164u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab2164 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab2167u, 5u, 0xff9517b7e9ull, 0x0ull);
    c->eip = 0xab2167u; recomp_jump(c, 0x403923u); return;  /* 00ab2167 JMP 0x403923 */
}
void fn_00ab216c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab216cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab216c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab216fu, 5u, 0xff9517afe9ull, 0x0ull);
    c->eip = 0xab216fu; recomp_jump(c, 0x403923u); return;  /* 00ab216f JMP 0x403923 */
}
void fn_00ab2174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2174u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab2174 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab2177u, 5u, 0xff9517a7e9ull, 0x0ull);
    c->eip = 0xab2177u; recomp_jump(c, 0x403923u); return;  /* 00ab2177 JMP 0x403923 */
}
void fn_00ab217c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab217cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab217c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab217fu, 5u, 0xff95179fe9ull, 0x0ull);
    c->eip = 0xab217fu; recomp_jump(c, 0x403923u); return;  /* 00ab217f JMP 0x403923 */
}
void fn_00ab2184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2184u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2184 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2187u, 5u, 0xff951797e9ull, 0x0ull);
    c->eip = 0xab2187u; recomp_jump(c, 0x403923u); return;  /* 00ab2187 JMP 0x403923 */
}
void fn_00ab218c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab218cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab218c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab218fu, 5u, 0xff95178fe9ull, 0x0ull);
    c->eip = 0xab218fu; recomp_jump(c, 0x403923u); return;  /* 00ab218f JMP 0x403923 */
}
void fn_00ab2194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2194u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab2194 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab2197u, 5u, 0xff951787e9ull, 0x0ull);
    c->eip = 0xab2197u; recomp_jump(c, 0x403923u); return;  /* 00ab2197 JMP 0x403923 */
}
void fn_00ab219c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab219cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab219c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab219fu, 5u, 0xff95177fe9ull, 0x0ull);
    c->eip = 0xab219fu; recomp_jump(c, 0x403923u); return;  /* 00ab219f JMP 0x403923 */
}
void fn_00ab21a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21a4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab21a4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab21a7u, 5u, 0xff951777e9ull, 0x0ull);
    c->eip = 0xab21a7u; recomp_jump(c, 0x403923u); return;  /* 00ab21a7 JMP 0x403923 */
}
void fn_00ab21ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab21ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab21afu, 5u, 0xff95176fe9ull, 0x0ull);
    c->eip = 0xab21afu; recomp_jump(c, 0x403923u); return;  /* 00ab21af JMP 0x403923 */
}
void fn_00ab21b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab21b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab21b7u, 5u, 0xff951767e9ull, 0x0ull);
    c->eip = 0xab21b7u; recomp_jump(c, 0x403923u); return;  /* 00ab21b7 JMP 0x403923 */
}
void fn_00ab21bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21bcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab21bc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab21bfu, 5u, 0xff95175fe9ull, 0x0ull);
    c->eip = 0xab21bfu; recomp_jump(c, 0x403923u); return;  /* 00ab21bf JMP 0x403923 */
}
void fn_00ab21c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21c4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab21c4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab21c7u, 5u, 0xff951757e9ull, 0x0ull);
    c->eip = 0xab21c7u; recomp_jump(c, 0x403923u); return;  /* 00ab21c7 JMP 0x403923 */
}
void fn_00ab21cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21ccu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab21cc LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab21d2u, 5u, 0xff95174ce9ull, 0x0ull);
    c->eip = 0xab21d2u; recomp_jump(c, 0x403923u); return;  /* 00ab21d2 JMP 0x403923 */
}
void fn_00ab21d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21d7u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab21d7 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab21ddu, 5u, 0xff951741e9ull, 0x0ull);
    c->eip = 0xab21ddu; recomp_jump(c, 0x403923u); return;  /* 00ab21dd JMP 0x403923 */
}
void fn_00ab21e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21e2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab21e2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab21e5u, 5u, 0xff962353e9ull, 0x0ull);
    c->eip = 0xab21e5u; recomp_jump(c, 0x41453du); return;  /* 00ab21e5 JMP 0x41453d */
}
void fn_00ab21f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab21f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab21f7u, 5u, 0xff950462e9ull, 0x0ull);
    c->eip = 0xab21f7u; recomp_jump(c, 0x40265eu); return;  /* 00ab21f7 JMP 0x40265e */
}
void fn_00ab21fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab21fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab21fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab21ffu, 5u, 0xff972500e9ull, 0x0ull);
    c->eip = 0xab21ffu; recomp_jump(c, 0x424704u); return;  /* 00ab21ff JMP 0x424704 */
}
void fn_00ab2204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2204u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab2204 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2207u, 5u, 0xff950452e9ull, 0x0ull);
    c->eip = 0xab2207u; recomp_jump(c, 0x40265eu); return;  /* 00ab2207 JMP 0x40265e */
}
void fn_00ab220c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab220cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab220c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab220fu, 5u, 0xff95170fe9ull, 0x0ull);
    c->eip = 0xab220fu; recomp_jump(c, 0x403923u); return;  /* 00ab220f JMP 0x403923 */
}
void fn_00ab2214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2214u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab2214 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab2217u, 5u, 0xff951707e9ull, 0x0ull);
    c->eip = 0xab2217u; recomp_jump(c, 0x403923u); return;  /* 00ab2217 JMP 0x403923 */
}
void fn_00ab221c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab221cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab221c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab221fu, 5u, 0xff962319e9ull, 0x0ull);
    c->eip = 0xab221fu; recomp_jump(c, 0x41453du); return;  /* 00ab221f JMP 0x41453d */
}
void fn_00ab2224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2224u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab2224 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab2227u, 5u, 0xff950432e9ull, 0x0ull);
    c->eip = 0xab2227u; recomp_jump(c, 0x40265eu); return;  /* 00ab2227 JMP 0x40265e */
}
void fn_00ab222c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab222cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab222c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab222fu, 5u, 0xff95042ae9ull, 0x0ull);
    c->eip = 0xab222fu; recomp_jump(c, 0x40265eu); return;  /* 00ab222f JMP 0x40265e */
}
void fn_00ab2234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2234u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2234 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2237u, 5u, 0xff950422e9ull, 0x0ull);
    c->eip = 0xab2237u; recomp_jump(c, 0x40265eu); return;  /* 00ab2237 JMP 0x40265e */
}
void fn_00ab223c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab223cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab223c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab223fu, 5u, 0xff95041ae9ull, 0x0ull);
    c->eip = 0xab223fu; recomp_jump(c, 0x40265eu); return;  /* 00ab223f JMP 0x40265e */
}
void fn_00ab2244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2244u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab2244 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab2247u, 5u, 0xff9516d7e9ull, 0x0ull);
    c->eip = 0xab2247u; recomp_jump(c, 0x403923u); return;  /* 00ab2247 JMP 0x403923 */
}
void fn_00ab224c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab224cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab224c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab224fu, 5u, 0xff95408be9ull, 0x0ull);
    c->eip = 0xab224fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab224f JMP 0x4062df */
}
void fn_00ab2254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2254u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2254 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2257u, 5u, 0xff954083e9ull, 0x0ull);
    c->eip = 0xab2257u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2257 JMP 0x4062df */
}
void fn_00ab225c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab225cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab225c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab225fu, 5u, 0xff95407be9ull, 0x0ull);
    c->eip = 0xab225fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab225f JMP 0x4062df */
}
void fn_00ab2264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2264u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2264 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2267u, 5u, 0xff954073e9ull, 0x0ull);
    c->eip = 0xab2267u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2267 JMP 0x4062df */
}
void fn_00ab226c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab226cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab226c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab226fu, 5u, 0xff95406be9ull, 0x0ull);
    c->eip = 0xab226fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab226f JMP 0x4062df */
}
void fn_00ab2274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2274u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2274 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2277u, 5u, 0xff954063e9ull, 0x0ull);
    c->eip = 0xab2277u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2277 JMP 0x4062df */
}
void fn_00ab227c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab227cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab227c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab227fu, 5u, 0xff95405be9ull, 0x0ull);
    c->eip = 0xab227fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab227f JMP 0x4062df */
}
void fn_00ab2284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2284u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2284 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2287u, 5u, 0xff954053e9ull, 0x0ull);
    c->eip = 0xab2287u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2287 JMP 0x4062df */
}
void fn_00ab228c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab228cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab228c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab228fu, 5u, 0xff95404be9ull, 0x0ull);
    c->eip = 0xab228fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab228f JMP 0x4062df */
}
void fn_00ab2294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2294u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2294 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2297u, 5u, 0xff954043e9ull, 0x0ull);
    c->eip = 0xab2297u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2297 JMP 0x4062df */
}
void fn_00ab229c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab229cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab229c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab229fu, 5u, 0xff95403be9ull, 0x0ull);
    c->eip = 0xab229fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab229f JMP 0x4062df */
}
void fn_00ab22a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab22a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab22a7u, 5u, 0xff951677e9ull, 0x0ull);
    c->eip = 0xab22a7u; recomp_jump(c, 0x403923u); return;  /* 00ab22a7 JMP 0x403923 */
}
void fn_00ab22ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab22ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab22afu, 5u, 0xff9510e0e9ull, 0x0ull);
    c->eip = 0xab22afu; recomp_jump(c, 0x403394u); return;  /* 00ab22af JMP 0x403394 */
}
void fn_00ab22b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab22b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab22b7u, 5u, 0xff9761dce9ull, 0x0ull);
    c->eip = 0xab22b7u; recomp_jump(c, 0x428498u); return;  /* 00ab22b7 JMP 0x428498 */
}
void fn_00ab22bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22bcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab22bc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab22bfu, 5u, 0xff95165fe9ull, 0x0ull);
    c->eip = 0xab22bfu; recomp_jump(c, 0x403923u); return;  /* 00ab22bf JMP 0x403923 */
}
void fn_00ab22c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab22c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab22c7u, 5u, 0xff96229de9ull, 0x0ull);
    c->eip = 0xab22c7u; recomp_jump(c, 0x414569u); return;  /* 00ab22c7 JMP 0x414569 */
}
void fn_00ab22cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab22cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab22cfu, 5u, 0xff95038ae9ull, 0x0ull);
    c->eip = 0xab22cfu; recomp_jump(c, 0x40265eu); return;  /* 00ab22cf JMP 0x40265e */
}
void fn_00ab22d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22d4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab22d4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab22d7u, 5u, 0xff951647e9ull, 0x0ull);
    c->eip = 0xab22d7u; recomp_jump(c, 0x403923u); return;  /* 00ab22d7 JMP 0x403923 */
}
void fn_00ab22dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab22dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab22dfu, 5u, 0xff95163fe9ull, 0x0ull);
    c->eip = 0xab22dfu; recomp_jump(c, 0x403923u); return;  /* 00ab22df JMP 0x403923 */
}
void fn_00ab22e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22e4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab22e4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab22e7u, 5u, 0xff951637e9ull, 0x0ull);
    c->eip = 0xab22e7u; recomp_jump(c, 0x403923u); return;  /* 00ab22e7 JMP 0x403923 */
}
void fn_00ab22ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22ecu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab22ec LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab22efu, 5u, 0xff95162fe9ull, 0x0ull);
    c->eip = 0xab22efu; recomp_jump(c, 0x403923u); return;  /* 00ab22ef JMP 0x403923 */
}
void fn_00ab22f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab22f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab22f7u, 5u, 0xff97619ce9ull, 0x0ull);
    c->eip = 0xab22f7u; recomp_jump(c, 0x428498u); return;  /* 00ab22f7 JMP 0x428498 */
}
void fn_00ab22fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab22fcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab22fc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab22ffu, 5u, 0xff951090e9ull, 0x0ull);
    c->eip = 0xab22ffu; recomp_jump(c, 0x403394u); return;  /* 00ab22ff JMP 0x403394 */
}
void fn_00ab2304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2304u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab2304 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab2307u, 5u, 0xff951617e9ull, 0x0ull);
    c->eip = 0xab2307u; recomp_jump(c, 0x403923u); return;  /* 00ab2307 JMP 0x403923 */
}
void fn_00ab230c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab230cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab230c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab230fu, 5u, 0xff95160fe9ull, 0x0ull);
    c->eip = 0xab230fu; recomp_jump(c, 0x403923u); return;  /* 00ab230f JMP 0x403923 */
}
void fn_00ab2314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2314u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab2314 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab2317u, 5u, 0xff951607e9ull, 0x0ull);
    c->eip = 0xab2317u; recomp_jump(c, 0x403923u); return;  /* 00ab2317 JMP 0x403923 */
}
void fn_00ab231c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab231cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab231c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab231fu, 5u, 0xff9515ffe9ull, 0x0ull);
    c->eip = 0xab231fu; recomp_jump(c, 0x403923u); return;  /* 00ab231f JMP 0x403923 */
}
void fn_00ab2324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2324u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab2324 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab2327u, 5u, 0xff9515f7e9ull, 0x0ull);
    c->eip = 0xab2327u; recomp_jump(c, 0x403923u); return;  /* 00ab2327 JMP 0x403923 */
}
void fn_00ab232c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab232cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab232c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab232fu, 5u, 0xff9515efe9ull, 0x0ull);
    c->eip = 0xab232fu; recomp_jump(c, 0x403923u); return;  /* 00ab232f JMP 0x403923 */
}
void fn_00ab2334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2334u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab2334 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab2337u, 5u, 0xff9515e7e9ull, 0x0ull);
    c->eip = 0xab2337u; recomp_jump(c, 0x403923u); return;  /* 00ab2337 JMP 0x403923 */
}
void fn_00ab2348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2348u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab2348 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab234bu, 5u, 0xff9737ede9ull, 0x0ull);
    c->eip = 0xab234bu; recomp_jump(c, 0x425b3du); return;  /* 00ab234b JMP 0x425b3d */
}
void fn_00ab2350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2350u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2350 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2353u, 5u, 0xff950306e9ull, 0x0ull);
    c->eip = 0xab2353u; recomp_jump(c, 0x40265eu); return;  /* 00ab2353 JMP 0x40265e */
}
void fn_00ab2358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2358u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab2358 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab235bu, 5u, 0xff9502fee9ull, 0x0ull);
    c->eip = 0xab235bu; recomp_jump(c, 0x40265eu); return;  /* 00ab235b JMP 0x40265e */
}
void fn_00ab2360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2360u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab2360 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2363u, 5u, 0xff9502f6e9ull, 0x0ull);
    c->eip = 0xab2363u; recomp_jump(c, 0x40265eu); return;  /* 00ab2363 JMP 0x40265e */
}
void fn_00ab2368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2368u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ab2368 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab236bu, 5u, 0xff9502a2e8ull, 0x0ull);
    {   /* 00ab236b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2370u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2370u);
    s3_instruction(c, 0x00ab2370u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2370 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2371u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2371 RET */
}
void fn_00ab237c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab237cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab237c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab237fu, 5u, 0xff9762b9e9ull, 0x0ull);
    c->eip = 0xab237fu; recomp_jump(c, 0x42863du); return;  /* 00ab237f JMP 0x42863d */
}
void fn_00ab2384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2384u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab2384 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab2387u, 5u, 0xff9762b1e9ull, 0x0ull);
    c->eip = 0xab2387u; recomp_jump(c, 0x42863du); return;  /* 00ab2387 JMP 0x42863d */
}
void fn_00ab238c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab238cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab238c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab238fu, 5u, 0xff953f4be9ull, 0x0ull);
    c->eip = 0xab238fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab238f JMP 0x4062df */
}
void fn_00ab2394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2394u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2394 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2397u, 5u, 0xff950276e8ull, 0x0ull);
    {   /* 00ab2397 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab239cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab239cu);
    s3_instruction(c, 0x00ab239cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab239c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab239du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab239d RET */
}
void fn_00ab239e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab239eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab239e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab23a1u, 5u, 0xff9762dde9ull, 0x0ull);
    c->eip = 0xab23a1u; recomp_jump(c, 0x428683u); return;  /* 00ab23a1 JMP 0x428683 */
}
void fn_00ab23a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab23a6u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab23a6 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab23a9u, 5u, 0xff953f31e9ull, 0x0ull);
    c->eip = 0xab23a9u; recomp_jump(c, 0x4062dfu); return;  /* 00ab23a9 JMP 0x4062df */
}
void fn_00ab23ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab23aeu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab23ae PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab23b1u, 5u, 0xff95025ce8ull, 0x0ull);
    {   /* 00ab23b1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab23b6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab23b6u);
    s3_instruction(c, 0x00ab23b6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab23b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab23b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab23b7 RET */
}
void fn_00ab23b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab23b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab23b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab23bbu, 5u, 0xff97627de9ull, 0x0ull);
    c->eip = 0xab23bbu; recomp_jump(c, 0x42863du); return;  /* 00ab23bb JMP 0x42863d */
}
void fn_00ab23c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab23c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab23c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab23c3u, 5u, 0xff976275e9ull, 0x0ull);
    c->eip = 0xab23c3u; recomp_jump(c, 0x42863du); return;  /* 00ab23c3 JMP 0x42863d */
}
void fn_00ab23d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab23d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab23d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab23d7u, 5u, 0xff972328e9ull, 0x0ull);
    c->eip = 0xab23d7u; recomp_jump(c, 0x424704u); return;  /* 00ab23d7 JMP 0x424704 */
}
void fn_00ab23e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab23e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab23e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab23ebu, 5u, 0xff972314e9ull, 0x0ull);
    c->eip = 0xab23ebu; recomp_jump(c, 0x424704u); return;  /* 00ab23eb JMP 0x424704 */
}
void fn_00ab23fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab23fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab23fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab23ffu, 5u, 0xff972300e9ull, 0x0ull);
    c->eip = 0xab23ffu; recomp_jump(c, 0x424704u); return;  /* 00ab23ff JMP 0x424704 */
}
void fn_00ab2410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2410u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2410 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2413u, 5u, 0xff9722ece9ull, 0x0ull);
    c->eip = 0xab2413u; recomp_jump(c, 0x424704u); return;  /* 00ab2413 JMP 0x424704 */
}
void fn_00ab2424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2424u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2424 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2427u, 5u, 0xff9722d8e9ull, 0x0ull);
    c->eip = 0xab2427u; recomp_jump(c, 0x424704u); return;  /* 00ab2427 JMP 0x424704 */
}
void fn_00ab2438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2438u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab2438 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab243bu, 5u, 0xff9514e3e9ull, 0x0ull);
    c->eip = 0xab243bu; recomp_jump(c, 0x403923u); return;  /* 00ab243b JMP 0x403923 */
}
void fn_00ab2440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2440u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab2440 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2443u, 5u, 0xff9514dbe9ull, 0x0ull);
    c->eip = 0xab2443u; recomp_jump(c, 0x403923u); return;  /* 00ab2443 JMP 0x403923 */
}
void fn_00ab2448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2448u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab2448 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab244bu, 5u, 0xff950f44e9ull, 0x0ull);
    c->eip = 0xab244bu; recomp_jump(c, 0x403394u); return;  /* 00ab244b JMP 0x403394 */
}
void fn_00ab2450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2450u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab2450 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab2453u, 5u, 0xff9514cbe9ull, 0x0ull);
    c->eip = 0xab2453u; recomp_jump(c, 0x403923u); return;  /* 00ab2453 JMP 0x403923 */
}
void fn_00ab2458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2458u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab2458 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab245bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ab245b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab245eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab245e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab2460u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab246e; }  /* 00ab2460 JE 0xab246e */
    s3_instruction(c, 0x00ab2466u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2466 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2469u, 5u, 0xff9501c0e9ull, 0x0ull);
    c->eip = 0xab2469u; recomp_jump(c, 0x40262eu); return;  /* 00ab2469 JMP 0x40262e */
L_00ab246e: ;
    s3_instruction(c, 0x00ab246eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab246e RET */
}
void fn_00ab247c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab247cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab247c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab247fu, 5u, 0xffa79d23e9ull, 0x0ull);
    c->eip = 0xab247fu; recomp_jump(c, 0x52c1a7u); return;  /* 00ab247f JMP 0x52c1a7 */
}
void fn_00ab2484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2484u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2484 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2487u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ab2487 ADD ECX,0xc0 */
        uint32_t a_ = c->r[1], b_ = 0xc0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab248du, 5u, 0xff9620d7e9ull, 0x0ull);
    c->eip = 0xab248du; recomp_jump(c, 0x414569u); return;  /* 00ab248d JMP 0x414569 */
}
void fn_00ab2492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2492u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2492 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2495u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ab2495 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ab249bu, 5u, 0xff95018ee9ull, 0x0ull);
    c->eip = 0xab249bu; recomp_jump(c, 0x40262eu); return;  /* 00ab249b JMP 0x40262e */
}
void fn_00ab24a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab24a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab24a3u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ab24a3 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab24a9u, 5u, 0xff950180e9ull, 0x0ull);
    c->eip = 0xab24a9u; recomp_jump(c, 0x40262eu); return;  /* 00ab24a9 JMP 0x40262e */
}
void fn_00ab24b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24b8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab24b8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab24bbu, 5u, 0xffa79d62e9ull, 0x0ull);
    c->eip = 0xab24bbu; recomp_jump(c, 0x52c222u); return;  /* 00ab24bb JMP 0x52c222 */
}
void fn_00ab24c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24c0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab24c0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab24c3u, 5u, 0xff953e17e9ull, 0x0ull);
    c->eip = 0xab24c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab24c3 JMP 0x4062df */
}
void fn_00ab24c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24c8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab24c8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab24cbu, 5u, 0xff951453e9ull, 0x0ull);
    c->eip = 0xab24cbu; recomp_jump(c, 0x403923u); return;  /* 00ab24cb JMP 0x403923 */
}
void fn_00ab24d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24d0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab24d0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab24d3u, 5u, 0xff95144be9ull, 0x0ull);
    c->eip = 0xab24d3u; recomp_jump(c, 0x403923u); return;  /* 00ab24d3 JMP 0x403923 */
}
void fn_00ab24d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24d8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab24d8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab24dbu, 5u, 0xff950eb4e9ull, 0x0ull);
    c->eip = 0xab24dbu; recomp_jump(c, 0x403394u); return;  /* 00ab24db JMP 0x403394 */
}
void fn_00ab24e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24e0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab24e0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab24e3u, 5u, 0xff95143be9ull, 0x0ull);
    c->eip = 0xab24e3u; recomp_jump(c, 0x403923u); return;  /* 00ab24e3 JMP 0x403923 */
}
void fn_00ab24e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab24e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab24ebu, 5u, 0xff951433e9ull, 0x0ull);
    c->eip = 0xab24ebu; recomp_jump(c, 0x403923u); return;  /* 00ab24eb JMP 0x403923 */
}
void fn_00ab24f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24f0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab24f0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab24f3u, 5u, 0xff95142be9ull, 0x0ull);
    c->eip = 0xab24f3u; recomp_jump(c, 0x403923u); return;  /* 00ab24f3 JMP 0x403923 */
}
void fn_00ab24f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab24f8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab24f8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab24fbu, 5u, 0xff950e94e9ull, 0x0ull);
    c->eip = 0xab24fbu; recomp_jump(c, 0x403394u); return;  /* 00ab24fb JMP 0x403394 */
}
void fn_00ab2500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2500u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab2500 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab2503u, 5u, 0xff95141be9ull, 0x0ull);
    c->eip = 0xab2503u; recomp_jump(c, 0x403923u); return;  /* 00ab2503 JMP 0x403923 */
}
void fn_00ab2508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2508u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2508 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab250bu, 5u, 0xff950111e9ull, 0x0ull);
    c->eip = 0xab250bu; recomp_jump(c, 0x402621u); return;  /* 00ab250b JMP 0x402621 */
}
void fn_00ab2510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2510u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab2510 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab2513u, 5u, 0xff95140be9ull, 0x0ull);
    c->eip = 0xab2513u; recomp_jump(c, 0x403923u); return;  /* 00ab2513 JMP 0x403923 */
}
void fn_00ab2518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2518u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab2518 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab251bu, 5u, 0xff951403e9ull, 0x0ull);
    c->eip = 0xab251bu; recomp_jump(c, 0x403923u); return;  /* 00ab251b JMP 0x403923 */
}
void fn_00ab2520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2520u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab2520 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab2523u, 5u, 0xff950e6ce9ull, 0x0ull);
    c->eip = 0xab2523u; recomp_jump(c, 0x403394u); return;  /* 00ab2523 JMP 0x403394 */
}
void fn_00ab2528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2528u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab2528 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab252bu, 5u, 0xff9513f3e9ull, 0x0ull);
    c->eip = 0xab252bu; recomp_jump(c, 0x403923u); return;  /* 00ab252b JMP 0x403923 */
}
void fn_00ab2530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2530u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2530 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2533u, 5u, 0xff9500e9e9ull, 0x0ull);
    c->eip = 0xab2533u; recomp_jump(c, 0x402621u); return;  /* 00ab2533 JMP 0x402621 */
}
void fn_00ab2544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2544u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab2544 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab2547u, 5u, 0xff953d93e9ull, 0x0ull);
    c->eip = 0xab2547u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2547 JMP 0x4062df */
}
void fn_00ab254c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab254cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab254c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab254fu, 5u, 0xff962015e9ull, 0x0ull);
    c->eip = 0xab254fu; recomp_jump(c, 0x414569u); return;  /* 00ab254f JMP 0x414569 */
}
void fn_00ab2554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2554u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab2554 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab2557u, 5u, 0xff9513c7e9ull, 0x0ull);
    c->eip = 0xab2557u; recomp_jump(c, 0x403923u); return;  /* 00ab2557 JMP 0x403923 */
}
void fn_00ab255c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab255cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab255c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab255fu, 5u, 0xff9500cae9ull, 0x0ull);
    c->eip = 0xab255fu; recomp_jump(c, 0x40262eu); return;  /* 00ab255f JMP 0x40262e */
}
void fn_00ab2564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2564u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab2564 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab2567u, 5u, 0xff9513b7e9ull, 0x0ull);
    c->eip = 0xab2567u; recomp_jump(c, 0x403923u); return;  /* 00ab2567 JMP 0x403923 */
}
void fn_00ab256c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab256cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab256c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab256fu, 5u, 0xff9500bae9ull, 0x0ull);
    c->eip = 0xab256fu; recomp_jump(c, 0x40262eu); return;  /* 00ab256f JMP 0x40262e */
}
void fn_00ab2574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2574u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab2574 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab2577u, 5u, 0xff9513a7e9ull, 0x0ull);
    c->eip = 0xab2577u; recomp_jump(c, 0x403923u); return;  /* 00ab2577 JMP 0x403923 */
}
void fn_00ab257c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab257cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab257c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab257fu, 5u, 0xff9500aae9ull, 0x0ull);
    c->eip = 0xab257fu; recomp_jump(c, 0x40262eu); return;  /* 00ab257f JMP 0x40262e */
}
void fn_00ab2584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2584u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab2584 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab2587u, 5u, 0xff9500a2e9ull, 0x0ull);
    c->eip = 0xab2587u; recomp_jump(c, 0x40262eu); return;  /* 00ab2587 JMP 0x40262e */
}
void fn_00ab258c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab258cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab258c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab258fu, 5u, 0xff95009ae9ull, 0x0ull);
    c->eip = 0xab258fu; recomp_jump(c, 0x40262eu); return;  /* 00ab258f JMP 0x40262e */
}
void fn_00ab25a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab25a0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab25a0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab25a3u, 5u, 0xff950086e9ull, 0x0ull);
    c->eip = 0xab25a3u; recomp_jump(c, 0x40262eu); return;  /* 00ab25a3 JMP 0x40262e */
}
void fn_00ab25a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab25a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab25a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab25abu, 5u, 0xff950de4e9ull, 0x0ull);
    c->eip = 0xab25abu; recomp_jump(c, 0x403394u); return;  /* 00ab25ab JMP 0x403394 */
}
void fn_00ab25b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab25b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab25b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab25b3u, 5u, 0xff95136be9ull, 0x0ull);
    c->eip = 0xab25b3u; recomp_jump(c, 0x403923u); return;  /* 00ab25b3 JMP 0x403923 */
}
void fn_00ab25b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab25b8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab25b8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab25bbu, 5u, 0xff950dd4e9ull, 0x0ull);
    c->eip = 0xab25bbu; recomp_jump(c, 0x403394u); return;  /* 00ab25bb JMP 0x403394 */
}
void fn_00ab25c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab25c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab25c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab25c3u, 5u, 0xff95135be9ull, 0x0ull);
    c->eip = 0xab25c3u; recomp_jump(c, 0x403923u); return;  /* 00ab25c3 JMP 0x403923 */
}
void fn_00ab25d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab25d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab25d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab25d7u, 5u, 0xff953d03e9ull, 0x0ull);
    c->eip = 0xab25d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab25d7 JMP 0x4062df */
}
void fn_00ab25e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab25e8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab25e8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab25ebu, 5u, 0xff953cefe9ull, 0x0ull);
    c->eip = 0xab25ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ab25eb JMP 0x4062df */
}
void fn_00ab25f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab25f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab25f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab25f3u, 5u, 0xff9e4424e9ull, 0x0ull);
    c->eip = 0xab25f3u; recomp_jump(c, 0x496a1cu); return;  /* 00ab25f3 JMP 0x496a1c */
}
void fn_00ab2604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2604u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2604 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2607u, 5u, 0xff953cd3e9ull, 0x0ull);
    c->eip = 0xab2607u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2607 JMP 0x4062df */
}
void fn_00ab260c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab260cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab260c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab260fu, 5u, 0xff953ccbe9ull, 0x0ull);
    c->eip = 0xab260fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab260f JMP 0x4062df */
}
void fn_00ab2614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2614u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab2614 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2617u, 5u, 0xff953cc3e9ull, 0x0ull);
    c->eip = 0xab2617u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2617 JMP 0x4062df */
}
void fn_00ab2628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2628u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2628 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab262bu, 5u, 0xff953cafe9ull, 0x0ull);
    c->eip = 0xab262bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab262b JMP 0x4062df */
}
void fn_00ab263c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab263cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab263c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab263fu, 5u, 0xff9e3000e9ull, 0x0ull);
    c->eip = 0xab263fu; recomp_jump(c, 0x495644u); return;  /* 00ab263f JMP 0x495644 */
}
void fn_00ab2644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2644u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab2644 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab2647u, 5u, 0xff9e2e7be9ull, 0x0ull);
    c->eip = 0xab2647u; recomp_jump(c, 0x4954c7u); return;  /* 00ab2647 JMP 0x4954c7 */
}
void fn_00ab264c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab264cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab264c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab264fu, 5u, 0xff9e43bbe9ull, 0x0ull);
    c->eip = 0xab264fu; recomp_jump(c, 0x496a0fu); return;  /* 00ab264f JMP 0x496a0f */
}
void fn_00ab2654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2654u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab2654 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab2657u, 5u, 0xff9e2e6be9ull, 0x0ull);
    c->eip = 0xab2657u; recomp_jump(c, 0x4954c7u); return;  /* 00ab2657 JMP 0x4954c7 */
}
void fn_00ab265c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab265cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab265c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab265fu, 5u, 0xff9e43abe9ull, 0x0ull);
    c->eip = 0xab265fu; recomp_jump(c, 0x496a0fu); return;  /* 00ab265f JMP 0x496a0f */
}
void fn_00ab2670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2670u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2670 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2673u, 5u, 0xff953c67e9ull, 0x0ull);
    c->eip = 0xab2673u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2673 JMP 0x4062df */
}
void fn_00ab2678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2678u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab2678 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab267bu, 5u, 0xff953c5fe9ull, 0x0ull);
    c->eip = 0xab267bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab267b JMP 0x4062df */
}
void fn_00ab2680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2680u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab2680 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab2683u, 5u, 0xff953c57e9ull, 0x0ull);
    c->eip = 0xab2683u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2683 JMP 0x4062df */
}
void fn_00ab2694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2694u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2694 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2697u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2697 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab269au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ab269a ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ab269du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab269d NEG ECX */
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
    s3_instruction(c, 0x00ab269fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab269f SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab26a1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab26a1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab26a3u, 5u, 0xffc95491e9ull, 0x0ull);
    c->eip = 0xab26a3u; recomp_jump(c, 0x747b39u); return;  /* 00ab26a3 JMP 0x747b39 */
}
void fn_00ab26a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab26a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab26a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab26abu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab26ab ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab26aeu, 5u, 0xff975fd0e9ull, 0x0ull);
    c->eip = 0xab26aeu; recomp_jump(c, 0x428683u); return;  /* 00ab26ae JMP 0x428683 */
}
void fn_00ab26c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab26c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab26c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab26c3u, 5u, 0xff975f75e9ull, 0x0ull);
    c->eip = 0xab26c3u; recomp_jump(c, 0x42863du); return;  /* 00ab26c3 JMP 0x42863d */
}
void fn_00ab26d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab26d4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab26d4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab26d7u, 5u, 0xff953c03e9ull, 0x0ull);
    c->eip = 0xab26d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab26d7 JMP 0x4062df */
}
void fn_00ab26dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab26dcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab26dc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab26dfu, 5u, 0xff94ff2ee8ull, 0x0ull);
    {   /* 00ab26df CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab26e4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab26e4u);
    s3_instruction(c, 0x00ab26e4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab26e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab26e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab26e5 RET */
}
void fn_00ab26e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab26e6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab26e6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab26e9u, 5u, 0xff975f95e9ull, 0x0ull);
    c->eip = 0xab26e9u; recomp_jump(c, 0x428683u); return;  /* 00ab26e9 JMP 0x428683 */
}
void fn_00ab26ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab26eeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab26ee MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab26f1u, 5u, 0xff953be9e9ull, 0x0ull);
    c->eip = 0xab26f1u; recomp_jump(c, 0x4062dfu); return;  /* 00ab26f1 JMP 0x4062df */
}
void fn_00ab26f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab26f6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab26f6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab26f9u, 5u, 0xff972006e9ull, 0x0ull);
    c->eip = 0xab26f9u; recomp_jump(c, 0x424704u); return;  /* 00ab26f9 JMP 0x424704 */
}
void fn_00ab2708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2708u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab2708 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab270bu, 5u, 0xff953bcfe9ull, 0x0ull);
    c->eip = 0xab270bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab270b JMP 0x4062df */
}
void fn_00ab2710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2710u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab2710 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2713u, 5u, 0xff94fefae8ull, 0x0ull);
    {   /* 00ab2713 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2718u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2718u);
    s3_instruction(c, 0x00ab2718u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2718 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2719u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2719 RET */
}
void fn_00ab271a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab271au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab271a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab271du, 5u, 0xff975f61e9ull, 0x0ull);
    c->eip = 0xab271du; recomp_jump(c, 0x428683u); return;  /* 00ab271d JMP 0x428683 */
}
void fn_00ab2722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2722u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ab2722 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ab2725u, 5u, 0xff953bb5e9ull, 0x0ull);
    c->eip = 0xab2725u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2725 JMP 0x4062df */
}
void fn_00ab272a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab272au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab272a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab272du, 5u, 0xff971fd2e9ull, 0x0ull);
    c->eip = 0xab272du; recomp_jump(c, 0x424704u); return;  /* 00ab272d JMP 0x424704 */
}
void fn_00ab273c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab273cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab273c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab273fu, 5u, 0xff953b9be9ull, 0x0ull);
    c->eip = 0xab273fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab273f JMP 0x4062df */
}
void fn_00ab2744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2744u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab2744 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab2747u, 5u, 0xff953b93e9ull, 0x0ull);
    c->eip = 0xab2747u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2747 JMP 0x4062df */
}
void fn_00ab274c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab274cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab274c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab274fu, 5u, 0xff94febee8ull, 0x0ull);
    {   /* 00ab274f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2754u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2754u);
    s3_instruction(c, 0x00ab2754u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2754 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2755u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2755 RET */
}
void fn_00ab2756(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2756u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab2756 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab2759u, 5u, 0xff975f25e9ull, 0x0ull);
    c->eip = 0xab2759u; recomp_jump(c, 0x428683u); return;  /* 00ab2759 JMP 0x428683 */
}
void fn_00ab275e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab275eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab275e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2761u, 5u, 0xff953b79e9ull, 0x0ull);
    c->eip = 0xab2761u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2761 JMP 0x4062df */
}
void fn_00ab2766(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2766u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2766 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2769u, 5u, 0xff971f96e9ull, 0x0ull);
    c->eip = 0xab2769u; recomp_jump(c, 0x424704u); return;  /* 00ab2769 JMP 0x424704 */
}
void fn_00ab2778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2778u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2778 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab277bu, 5u, 0xff953b5fe9ull, 0x0ull);
    c->eip = 0xab277bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab277b JMP 0x4062df */
}
void fn_00ab2780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2780u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab2780 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab2783u, 5u, 0xff953b57e9ull, 0x0ull);
    c->eip = 0xab2783u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2783 JMP 0x4062df */
}
void fn_00ab2788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2788u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab2788 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab278bu, 5u, 0xff94fe82e8ull, 0x0ull);
    {   /* 00ab278b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2790u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2790u);
    s3_instruction(c, 0x00ab2790u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2790 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2791u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2791 RET */
}
void fn_00ab2792(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2792u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab2792 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab2795u, 5u, 0xff975ee9e9ull, 0x0ull);
    c->eip = 0xab2795u; recomp_jump(c, 0x428683u); return;  /* 00ab2795 JMP 0x428683 */
}
void fn_00ab279a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab279au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab279a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab279du, 5u, 0xff953b3de9ull, 0x0ull);
    c->eip = 0xab279du; recomp_jump(c, 0x4062dfu); return;  /* 00ab279d JMP 0x4062df */
}
void fn_00ab27a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab27a2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab27a2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab27a5u, 5u, 0xff971f5ae9ull, 0x0ull);
    c->eip = 0xab27a5u; recomp_jump(c, 0x424704u); return;  /* 00ab27a5 JMP 0x424704 */
}
void fn_00ab27b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab27b4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab27b4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab27b7u, 5u, 0xff953b23e9ull, 0x0ull);
    c->eip = 0xab27b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab27b7 JMP 0x4062df */
}
void fn_00ab27bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab27bcu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab27bc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab27bfu, 5u, 0xff94fe4ee8ull, 0x0ull);
    {   /* 00ab27bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab27c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab27c4u);
    s3_instruction(c, 0x00ab27c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab27c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab27c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab27c5 RET */
}
void fn_00ab27c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab27c6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab27c6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab27c9u, 5u, 0xff975eb5e9ull, 0x0ull);
    c->eip = 0xab27c9u; recomp_jump(c, 0x428683u); return;  /* 00ab27c9 JMP 0x428683 */
}
void fn_00ab27ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab27ceu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab27ce MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab27d1u, 5u, 0xff953b09e9ull, 0x0ull);
    c->eip = 0xab27d1u; recomp_jump(c, 0x4062dfu); return;  /* 00ab27d1 JMP 0x4062df */
}
void fn_00ab27d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab27d6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab27d6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab27d9u, 5u, 0xff971f26e9ull, 0x0ull);
    c->eip = 0xab27d9u; recomp_jump(c, 0x424704u); return;  /* 00ab27d9 JMP 0x424704 */
}
void fn_00ab27e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab27e8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab27e8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab27ebu, 5u, 0xff953aefe9ull, 0x0ull);
    c->eip = 0xab27ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ab27eb JMP 0x4062df */
}
void fn_00ab27f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab27f0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab27f0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab27f3u, 5u, 0xff94fe1ae8ull, 0x0ull);
    {   /* 00ab27f3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab27f8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab27f8u);
    s3_instruction(c, 0x00ab27f8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab27f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab27f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab27f9 RET */
}
void fn_00ab27fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab27fau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab27fa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab27fdu, 5u, 0xff975e81e9ull, 0x0ull);
    c->eip = 0xab27fdu; recomp_jump(c, 0x428683u); return;  /* 00ab27fd JMP 0x428683 */
}
void fn_00ab2802(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2802u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2802 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2805u, 5u, 0xff953ad5e9ull, 0x0ull);
    c->eip = 0xab2805u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2805 JMP 0x4062df */
}
void fn_00ab280a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab280au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab280a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab280du, 5u, 0xff971ef2e9ull, 0x0ull);
    c->eip = 0xab280du; recomp_jump(c, 0x424704u); return;  /* 00ab280d JMP 0x424704 */
}
void fn_00ab281c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab281cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab281c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab281fu, 5u, 0xff953abbe9ull, 0x0ull);
    c->eip = 0xab281fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab281f JMP 0x4062df */
}
void fn_00ab2824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2824u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2824 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2827u, 5u, 0xff9a49e8e9ull, 0x0ull);
    c->eip = 0xab2827u; recomp_jump(c, 0x457214u); return;  /* 00ab2827 JMP 0x457214 */
}
void fn_00ab282c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab282cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ab282c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab282fu, 5u, 0xff94fddee8ull, 0x0ull);
    {   /* 00ab282f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2834u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2834u);
    s3_instruction(c, 0x00ab2834u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2834 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2835u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2835 RET */
}
void fn_00ab2836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2836u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab2836 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab2839u, 5u, 0xff975e45e9ull, 0x0ull);
    c->eip = 0xab2839u; recomp_jump(c, 0x428683u); return;  /* 00ab2839 JMP 0x428683 */
}
void fn_00ab283e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab283eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab283e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab2841u, 5u, 0xff953a99e9ull, 0x0ull);
    c->eip = 0xab2841u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2841 JMP 0x4062df */
}
void fn_00ab2846(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2846u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab2846 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab2849u, 5u, 0xff975dd5e9ull, 0x0ull);
    c->eip = 0xab2849u; recomp_jump(c, 0x428623u); return;  /* 00ab2849 JMP 0x428623 */
}
void fn_00ab284e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab284eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab284e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab2851u, 5u, 0xff971eaee9ull, 0x0ull);
    c->eip = 0xab2851u; recomp_jump(c, 0x424704u); return;  /* 00ab2851 JMP 0x424704 */
}
void fn_00ab2860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2860u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab2860 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2863u, 5u, 0xff953a77e9ull, 0x0ull);
    c->eip = 0xab2863u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2863 JMP 0x4062df */
}
void fn_00ab2868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2868u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2868 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab286bu, 5u, 0xff9a49a4e9ull, 0x0ull);
    c->eip = 0xab286bu; recomp_jump(c, 0x457214u); return;  /* 00ab286b JMP 0x457214 */
}
void fn_00ab2870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2870u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ab2870 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2873u, 5u, 0xff94fd9ae8ull, 0x0ull);
    {   /* 00ab2873 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2878u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2878u);
    s3_instruction(c, 0x00ab2878u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2878 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2879u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2879 RET */
}
void fn_00ab287a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab287au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab287a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab287du, 5u, 0xff975e01e9ull, 0x0ull);
    c->eip = 0xab287du; recomp_jump(c, 0x428683u); return;  /* 00ab287d JMP 0x428683 */
}
void fn_00ab2882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2882u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab2882 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab2885u, 5u, 0xff953a55e9ull, 0x0ull);
    c->eip = 0xab2885u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2885 JMP 0x4062df */
}
void fn_00ab288a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab288au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab288a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab288du, 5u, 0xff975d91e9ull, 0x0ull);
    c->eip = 0xab288du; recomp_jump(c, 0x428623u); return;  /* 00ab288d JMP 0x428623 */
}
void fn_00ab2892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2892u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab2892 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab2895u, 5u, 0xff971e6ae9ull, 0x0ull);
    c->eip = 0xab2895u; recomp_jump(c, 0x424704u); return;  /* 00ab2895 JMP 0x424704 */
}
void fn_00ab28a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab28a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab28a7u, 5u, 0xff953a33e9ull, 0x0ull);
    c->eip = 0xab28a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab28a7 JMP 0x4062df */
}
void fn_00ab28ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28acu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab28ac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab28afu, 5u, 0xff971e50e9ull, 0x0ull);
    c->eip = 0xab28afu; recomp_jump(c, 0x424704u); return;  /* 00ab28af JMP 0x424704 */
}
void fn_00ab28b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab28b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab28b7u, 5u, 0xffa42f0ee9ull, 0x0ull);
    c->eip = 0xab28b7u; recomp_jump(c, 0x4f57cau); return;  /* 00ab28b7 JMP 0x4f57ca */
}
void fn_00ab28bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab28bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab28bfu, 5u, 0xffa42e5ee9ull, 0x0ull);
    c->eip = 0xab28bfu; recomp_jump(c, 0x4f5722u); return;  /* 00ab28bf JMP 0x4f5722 */
}
void fn_00ab28c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28c4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ab28c4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab28c7u, 5u, 0xff94fd46e8ull, 0x0ull);
    {   /* 00ab28c7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab28ccu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab28ccu);
    s3_instruction(c, 0x00ab28ccu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab28cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab28cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab28cd RET */
}
void fn_00ab28ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28ceu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab28ce LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab28d1u, 5u, 0xff975dade9ull, 0x0ull);
    c->eip = 0xab28d1u; recomp_jump(c, 0x428683u); return;  /* 00ab28d1 JMP 0x428683 */
}
void fn_00ab28d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28d6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab28d6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab28d9u, 5u, 0xff953a01e9ull, 0x0ull);
    c->eip = 0xab28d9u; recomp_jump(c, 0x4062dfu); return;  /* 00ab28d9 JMP 0x4062df */
}
void fn_00ab28de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28deu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab28de LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab28e1u, 5u, 0xffa42e3ce9ull, 0x0ull);
    c->eip = 0xab28e1u; recomp_jump(c, 0x4f5722u); return;  /* 00ab28e1 JMP 0x4f5722 */
}
void fn_00ab28f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab28f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab28f3u, 5u, 0xff9539e7e9ull, 0x0ull);
    c->eip = 0xab28f3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab28f3 JMP 0x4062df */
}
void fn_00ab28f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab28f8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab28f8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab28fbu, 5u, 0xff971e04e9ull, 0x0ull);
    c->eip = 0xab28fbu; recomp_jump(c, 0x424704u); return;  /* 00ab28fb JMP 0x424704 */
}
void fn_00ab2900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2900u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab2900 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2903u, 5u, 0xffa42ec2e9ull, 0x0ull);
    c->eip = 0xab2903u; recomp_jump(c, 0x4f57cau); return;  /* 00ab2903 JMP 0x4f57ca */
}
void fn_00ab2908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2908u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab2908 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab290bu, 5u, 0xffa42e12e9ull, 0x0ull);
    c->eip = 0xab290bu; recomp_jump(c, 0x4f5722u); return;  /* 00ab290b JMP 0x4f5722 */
}
void fn_00ab2910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2910u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ab2910 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2913u, 5u, 0xff94fcfae8ull, 0x0ull);
    {   /* 00ab2913 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2918u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2918u);
    s3_instruction(c, 0x00ab2918u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2918 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2919u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2919 RET */
}
void fn_00ab291a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab291au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab291a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab291du, 5u, 0xff975d61e9ull, 0x0ull);
    c->eip = 0xab291du; recomp_jump(c, 0x428683u); return;  /* 00ab291d JMP 0x428683 */
}
void fn_00ab2922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2922u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab2922 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab2925u, 5u, 0xff9539b5e9ull, 0x0ull);
    c->eip = 0xab2925u; recomp_jump(c, 0x4062dfu); return;  /* 00ab2925 JMP 0x4062df */
}
void fn_00ab292a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab292au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab292a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab292du, 5u, 0xffa42df0e9ull, 0x0ull);
    c->eip = 0xab292du; recomp_jump(c, 0x4f5722u); return;  /* 00ab292d JMP 0x4f5722 */
}
void fn_00ab293c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab293cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab293c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab293fu, 5u, 0xff94fccee8ull, 0x0ull);
    {   /* 00ab293f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2944u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2944u);
    s3_instruction(c, 0x00ab2944u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2944 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2945u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2945 RET */
}
void fn_00ab2946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2946u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab2946 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2949u, 5u, 0xffc951f3e9ull, 0x0ull);
    c->eip = 0xab2949u; recomp_jump(c, 0x747b41u); return;  /* 00ab2949 JMP 0x747b41 */
}
void fn_00ab294e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab294eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab294e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2951u, 5u, 0xff971daee9ull, 0x0ull);
    c->eip = 0xab2951u; recomp_jump(c, 0x424704u); return;  /* 00ab2951 JMP 0x424704 */
}
void fn_00ab2960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2963u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2963 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2966u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ab2966 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ab2969u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab2969 NEG ECX */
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
    s3_instruction(c, 0x00ab296bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab296b SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab296du, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab296d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab296fu, 5u, 0xffc9b5c7e9ull, 0x0ull);
    c->eip = 0xab296fu; recomp_jump(c, 0x74df3bu); return;  /* 00ab296f JMP 0x74df3b */
}
void fn_00ab2974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2974u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2974 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2977u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab2977 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab297au, 5u, 0xffc9b63ee9ull, 0x0ull);
    c->eip = 0xab297au; recomp_jump(c, 0x74dfbdu); return;  /* 00ab297a JMP 0x74dfbd */
}
void fn_00ab297f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab297fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab297f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2982u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ab2982 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ab2985u, 5u, 0xff9a488ae9ull, 0x0ull);
    c->eip = 0xab2985u; recomp_jump(c, 0x457214u); return;  /* 00ab2985 JMP 0x457214 */
}
void fn_00ab298a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab298au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab298a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab298du, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ab298d ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab2990u, 5u, 0xffc9b633e9ull, 0x0ull);
    c->eip = 0xab2990u; recomp_jump(c, 0x74dfc8u); return;  /* 00ab2990 JMP 0x74dfc8 */
}
void fn_00ab29a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29a0u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab29a0 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab29a3u, 5u, 0xff94fc6ae8ull, 0x0ull);
    {   /* 00ab29a3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab29a8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab29a8u);
    s3_instruction(c, 0x00ab29a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab29a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab29a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab29a9 RET */
}
void fn_00ab29aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29aau, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab29aa MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab29adu, 5u, 0xff951298e9ull, 0x0ull);
    c->eip = 0xab29adu; recomp_jump(c, 0x403c4au); return;  /* 00ab29ad JMP 0x403c4a */
}
void fn_00ab29b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29b2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab29b2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab29b5u, 5u, 0xffc9b58fe9ull, 0x0ull);
    c->eip = 0xab29b5u; recomp_jump(c, 0x74df49u); return;  /* 00ab29b5 JMP 0x74df49 */
}
void fn_00ab29ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29bau, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab29ba PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab29bdu, 5u, 0xff94fc50e8ull, 0x0ull);
    {   /* 00ab29bd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab29c2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab29c2u);
    s3_instruction(c, 0x00ab29c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab29c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab29c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab29c3 RET */
}
void fn_00ab29c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29c4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab29c4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab29c7u, 5u, 0xff95127ee9ull, 0x0ull);
    c->eip = 0xab29c7u; recomp_jump(c, 0x403c4au); return;  /* 00ab29c7 JMP 0x403c4a */
}
void fn_00ab29cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29ccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab29cc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab29cfu, 5u, 0xffc9b575e9ull, 0x0ull);
    c->eip = 0xab29cfu; recomp_jump(c, 0x74df49u); return;  /* 00ab29cf JMP 0x74df49 */
}
void fn_00ab29d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29d4u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab29d4 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab29d7u, 5u, 0xff94fc36e8ull, 0x0ull);
    {   /* 00ab29d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab29dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab29dcu);
    s3_instruction(c, 0x00ab29dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab29dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab29ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab29dd RET */
}
void fn_00ab29de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29deu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab29de LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab29e1u, 5u, 0xffc9b563e9ull, 0x0ull);
    c->eip = 0xab29e1u; recomp_jump(c, 0x74df49u); return;  /* 00ab29e1 JMP 0x74df49 */
}
void fn_00ab29e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29e6u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab29e6 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab29e9u, 5u, 0xff94fc24e8ull, 0x0ull);
    {   /* 00ab29e9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab29eeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab29eeu);
    s3_instruction(c, 0x00ab29eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab29ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab29efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab29ef RET */
}
void fn_00ab29f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29f0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab29f0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab29f3u, 5u, 0xff951252e9ull, 0x0ull);
    c->eip = 0xab29f3u; recomp_jump(c, 0x403c4au); return;  /* 00ab29f3 JMP 0x403c4a */
}
void fn_00ab29f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab29f8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab29f8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab29fbu, 5u, 0xffc9b549e9ull, 0x0ull);
    c->eip = 0xab29fbu; recomp_jump(c, 0x74df49u); return;  /* 00ab29fb JMP 0x74df49 */
}
void fn_00ab2a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a00u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2a00 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2a03u, 5u, 0xff94fc0ae8ull, 0x0ull);
    {   /* 00ab2a03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2a08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2a08u);
    s3_instruction(c, 0x00ab2a08u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2a08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2a09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2a09 RET */
}
void fn_00ab2a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a0au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2a0a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2a0du, 5u, 0xff951238e9ull, 0x0ull);
    c->eip = 0xab2a0du; recomp_jump(c, 0x403c4au); return;  /* 00ab2a0d JMP 0x403c4a */
}
void fn_00ab2a12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a12u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2a12 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2a15u, 5u, 0xffc9b52fe9ull, 0x0ull);
    c->eip = 0xab2a15u; recomp_jump(c, 0x74df49u); return;  /* 00ab2a15 JMP 0x74df49 */
}
void fn_00ab2a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a1au, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2a1a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2a1du, 5u, 0xff94fbf0e8ull, 0x0ull);
    {   /* 00ab2a1d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2a22u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2a22u);
    s3_instruction(c, 0x00ab2a22u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2a22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2a23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2a23 RET */
}
void fn_00ab2a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a24u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2a24 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2a27u, 5u, 0xff95121ee9ull, 0x0ull);
    c->eip = 0xab2a27u; recomp_jump(c, 0x403c4au); return;  /* 00ab2a27 JMP 0x403c4a */
}
void fn_00ab2a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a2cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2a2c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2a2fu, 5u, 0xffc9b515e9ull, 0x0ull);
    c->eip = 0xab2a2fu; recomp_jump(c, 0x74df49u); return;  /* 00ab2a2f JMP 0x74df49 */
}
void fn_00ab2a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a34u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2a34 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2a37u, 5u, 0xff94fbd6e8ull, 0x0ull);
    {   /* 00ab2a37 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2a3cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2a3cu);
    s3_instruction(c, 0x00ab2a3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2a3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2a3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2a3d RET */
}
void fn_00ab2a3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a3eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2a3e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2a41u, 5u, 0xffc9b503e9ull, 0x0ull);
    c->eip = 0xab2a41u; recomp_jump(c, 0x74df49u); return;  /* 00ab2a41 JMP 0x74df49 */
}
void fn_00ab2a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a46u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2a46 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2a49u, 5u, 0xff94fbc4e8ull, 0x0ull);
    {   /* 00ab2a49 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2a4eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2a4eu);
    s3_instruction(c, 0x00ab2a4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2a4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2a4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2a4f RET */
}
void fn_00ab2a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a50u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2a50 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2a53u, 5u, 0xff9511f2e9ull, 0x0ull);
    c->eip = 0xab2a53u; recomp_jump(c, 0x403c4au); return;  /* 00ab2a53 JMP 0x403c4a */
}
void fn_00ab2a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a58u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2a58 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2a5bu, 5u, 0xffc9b4e9e9ull, 0x0ull);
    c->eip = 0xab2a5bu; recomp_jump(c, 0x74df49u); return;  /* 00ab2a5b JMP 0x74df49 */
}
void fn_00ab2a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a60u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2a60 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2a63u, 5u, 0xff94fbaae8ull, 0x0ull);
    {   /* 00ab2a63 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2a68u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2a68u);
    s3_instruction(c, 0x00ab2a68u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2a68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2a69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2a69 RET */
}
void fn_00ab2a6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a6au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2a6a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2a6du, 5u, 0xff9511d8e9ull, 0x0ull);
    c->eip = 0xab2a6du; recomp_jump(c, 0x403c4au); return;  /* 00ab2a6d JMP 0x403c4a */
}
void fn_00ab2a72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a72u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2a72 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2a75u, 5u, 0xffc9b4cfe9ull, 0x0ull);
    c->eip = 0xab2a75u; recomp_jump(c, 0x74df49u); return;  /* 00ab2a75 JMP 0x74df49 */
}
void fn_00ab2a7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a7au, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2a7a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2a7du, 5u, 0xff94fb90e8ull, 0x0ull);
    {   /* 00ab2a7d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2a82u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2a82u);
    s3_instruction(c, 0x00ab2a82u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2a82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2a83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2a83 RET */
}
void fn_00ab2a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a84u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2a84 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2a87u, 5u, 0xff9511bee9ull, 0x0ull);
    c->eip = 0xab2a87u; recomp_jump(c, 0x403c4au); return;  /* 00ab2a87 JMP 0x403c4a */
}
void fn_00ab2a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a8cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2a8c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2a8fu, 5u, 0xffc9b4b5e9ull, 0x0ull);
    c->eip = 0xab2a8fu; recomp_jump(c, 0x74df49u); return;  /* 00ab2a8f JMP 0x74df49 */
}
void fn_00ab2a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a94u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2a94 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2a97u, 5u, 0xff94fb76e8ull, 0x0ull);
    {   /* 00ab2a97 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2a9cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2a9cu);
    s3_instruction(c, 0x00ab2a9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2a9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2a9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2a9d RET */
}
void fn_00ab2a9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2a9eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2a9e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2aa1u, 5u, 0xffc9b4a3e9ull, 0x0ull);
    c->eip = 0xab2aa1u; recomp_jump(c, 0x74df49u); return;  /* 00ab2aa1 JMP 0x74df49 */
}
void fn_00ab2aa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2aa6u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2aa6 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2aa9u, 5u, 0xff94fb64e8ull, 0x0ull);
    {   /* 00ab2aa9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2aaeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2aaeu);
    s3_instruction(c, 0x00ab2aaeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2aae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2aafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2aaf RET */
}
void fn_00ab2ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ab0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2ab0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2ab3u, 5u, 0xff951192e9ull, 0x0ull);
    c->eip = 0xab2ab3u; recomp_jump(c, 0x403c4au); return;  /* 00ab2ab3 JMP 0x403c4a */
}
void fn_00ab2ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ab8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2ab8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2abbu, 5u, 0xffc9b489e9ull, 0x0ull);
    c->eip = 0xab2abbu; recomp_jump(c, 0x74df49u); return;  /* 00ab2abb JMP 0x74df49 */
}
void fn_00ab2ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ac0u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2ac0 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2ac3u, 5u, 0xff94fb4ae8ull, 0x0ull);
    {   /* 00ab2ac3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2ac8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2ac8u);
    s3_instruction(c, 0x00ab2ac8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2ac8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2ac9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2ac9 RET */
}
void fn_00ab2aca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2acau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2aca LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2acdu, 5u, 0xffc9b477e9ull, 0x0ull);
    c->eip = 0xab2acdu; recomp_jump(c, 0x74df49u); return;  /* 00ab2acd JMP 0x74df49 */
}
void fn_00ab2ad2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ad2u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2ad2 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2ad5u, 5u, 0xff94fb38e8ull, 0x0ull);
    {   /* 00ab2ad5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2adau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2adau);
    s3_instruction(c, 0x00ab2adau, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2ada POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2adbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2adb RET */
}
void fn_00ab2adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2adcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2adc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2adfu, 5u, 0xff951166e9ull, 0x0ull);
    c->eip = 0xab2adfu; recomp_jump(c, 0x403c4au); return;  /* 00ab2adf JMP 0x403c4a */
}
void fn_00ab2ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ae4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2ae4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2ae7u, 5u, 0xffc9b45de9ull, 0x0ull);
    c->eip = 0xab2ae7u; recomp_jump(c, 0x74df49u); return;  /* 00ab2ae7 JMP 0x74df49 */
}
void fn_00ab2aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2aecu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2aec PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2aefu, 5u, 0xff94fb1ee8ull, 0x0ull);
    {   /* 00ab2aef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2af4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2af4u);
    s3_instruction(c, 0x00ab2af4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2af4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2af5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2af5 RET */
}
void fn_00ab2af6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2af6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2af6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2af9u, 5u, 0xffc9b44be9ull, 0x0ull);
    c->eip = 0xab2af9u; recomp_jump(c, 0x74df49u); return;  /* 00ab2af9 JMP 0x74df49 */
}
void fn_00ab2afe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2afeu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2afe PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2b01u, 5u, 0xff94fb0ce8ull, 0x0ull);
    {   /* 00ab2b01 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2b06u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2b06u);
    s3_instruction(c, 0x00ab2b06u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2b06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2b07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2b07 RET */
}
void fn_00ab2b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b08u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2b08 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2b0bu, 5u, 0xffc9b439e9ull, 0x0ull);
    c->eip = 0xab2b0bu; recomp_jump(c, 0x74df49u); return;  /* 00ab2b0b JMP 0x74df49 */
}
void fn_00ab2b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b10u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2b10 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2b13u, 5u, 0xff94fafae8ull, 0x0ull);
    {   /* 00ab2b13 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2b18u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2b18u);
    s3_instruction(c, 0x00ab2b18u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2b18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2b19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2b19 RET */
}
void fn_00ab2b1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b1au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2b1a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2b1du, 5u, 0xffc9b427e9ull, 0x0ull);
    c->eip = 0xab2b1du; recomp_jump(c, 0x74df49u); return;  /* 00ab2b1d JMP 0x74df49 */
}
void fn_00ab2b22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b22u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2b22 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2b25u, 5u, 0xff94fae8e8ull, 0x0ull);
    {   /* 00ab2b25 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2b2au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2b2au);
    s3_instruction(c, 0x00ab2b2au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2b2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2b2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2b2b RET */
}
void fn_00ab2b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b2cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2b2c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2b2fu, 5u, 0xffc9b415e9ull, 0x0ull);
    c->eip = 0xab2b2fu; recomp_jump(c, 0x74df49u); return;  /* 00ab2b2f JMP 0x74df49 */
}
void fn_00ab2b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b34u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2b34 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2b37u, 5u, 0xff94fad6e8ull, 0x0ull);
    {   /* 00ab2b37 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2b3cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2b3cu);
    s3_instruction(c, 0x00ab2b3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2b3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2b3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2b3d RET */
}
void fn_00ab2b3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b3eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2b3e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2b41u, 5u, 0xffc9b403e9ull, 0x0ull);
    c->eip = 0xab2b41u; recomp_jump(c, 0x74df49u); return;  /* 00ab2b41 JMP 0x74df49 */
}
void fn_00ab2b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b46u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2b46 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2b49u, 5u, 0xff94fac4e8ull, 0x0ull);
    {   /* 00ab2b49 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2b4eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2b4eu);
    s3_instruction(c, 0x00ab2b4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2b4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2b4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2b4f RET */
}
void fn_00ab2b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b50u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2b50 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2b53u, 5u, 0xffc9b3f1e9ull, 0x0ull);
    c->eip = 0xab2b53u; recomp_jump(c, 0x74df49u); return;  /* 00ab2b53 JMP 0x74df49 */
}
void fn_00ab2b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b58u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2b58 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2b5bu, 5u, 0xff94fab2e8ull, 0x0ull);
    {   /* 00ab2b5b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2b60u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2b60u);
    s3_instruction(c, 0x00ab2b60u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2b60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2b61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2b61 RET */
}
void fn_00ab2b62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b62u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2b62 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2b65u, 5u, 0xffc9b3dfe9ull, 0x0ull);
    c->eip = 0xab2b65u; recomp_jump(c, 0x74df49u); return;  /* 00ab2b65 JMP 0x74df49 */
}
void fn_00ab2b6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b6au, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2b6a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2b6du, 5u, 0xff94faa0e8ull, 0x0ull);
    {   /* 00ab2b6d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2b72u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2b72u);
    s3_instruction(c, 0x00ab2b72u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2b72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2b73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2b73 RET */
}
void fn_00ab2b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b74u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2b74 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2b77u, 5u, 0xffc9b3cde9ull, 0x0ull);
    c->eip = 0xab2b77u; recomp_jump(c, 0x74df49u); return;  /* 00ab2b77 JMP 0x74df49 */
}
void fn_00ab2b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b7cu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2b7c PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2b7fu, 5u, 0xff94fa8ee8ull, 0x0ull);
    {   /* 00ab2b7f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2b84u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2b84u);
    s3_instruction(c, 0x00ab2b84u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2b84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2b85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2b85 RET */
}
void fn_00ab2b86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b86u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2b86 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2b89u, 5u, 0xff9510bce9ull, 0x0ull);
    c->eip = 0xab2b89u; recomp_jump(c, 0x403c4au); return;  /* 00ab2b89 JMP 0x403c4a */
}
void fn_00ab2b8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b8eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2b8e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2b91u, 5u, 0xffc9b3b3e9ull, 0x0ull);
    c->eip = 0xab2b91u; recomp_jump(c, 0x74df49u); return;  /* 00ab2b91 JMP 0x74df49 */
}
void fn_00ab2b96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2b96u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2b96 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2b99u, 5u, 0xff94fa74e8ull, 0x0ull);
    {   /* 00ab2b99 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2b9eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2b9eu);
    s3_instruction(c, 0x00ab2b9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2b9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2b9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2b9f RET */
}
void fn_00ab2ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ba0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2ba0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2ba3u, 5u, 0xff9510a2e9ull, 0x0ull);
    c->eip = 0xab2ba3u; recomp_jump(c, 0x403c4au); return;  /* 00ab2ba3 JMP 0x403c4a */
}
void fn_00ab2ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ba8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2ba8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2babu, 5u, 0xffc9b399e9ull, 0x0ull);
    c->eip = 0xab2babu; recomp_jump(c, 0x74df49u); return;  /* 00ab2bab JMP 0x74df49 */
}
void fn_00ab2bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2bb0u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2bb0 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2bb3u, 5u, 0xff94fa5ae8ull, 0x0ull);
    {   /* 00ab2bb3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2bb8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2bb8u);
    s3_instruction(c, 0x00ab2bb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2bb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2bb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2bb9 RET */
}
void fn_00ab2bba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2bbau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2bba LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2bbdu, 5u, 0xffc9b387e9ull, 0x0ull);
    c->eip = 0xab2bbdu; recomp_jump(c, 0x74df49u); return;  /* 00ab2bbd JMP 0x74df49 */
}
void fn_00ab2bc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2bc2u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2bc2 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2bc5u, 5u, 0xff94fa48e8ull, 0x0ull);
    {   /* 00ab2bc5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2bcau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2bcau);
    s3_instruction(c, 0x00ab2bcau, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2bca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2bcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2bcb RET */
}
void fn_00ab2bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2bccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2bcc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2bcfu, 5u, 0xffc9b375e9ull, 0x0ull);
    c->eip = 0xab2bcfu; recomp_jump(c, 0x74df49u); return;  /* 00ab2bcf JMP 0x74df49 */
}
void fn_00ab2bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2bd4u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2bd4 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2bd7u, 5u, 0xff94fa36e8ull, 0x0ull);
    {   /* 00ab2bd7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2bdcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2bdcu);
    s3_instruction(c, 0x00ab2bdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2bdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2bddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2bdd RET */
}
void fn_00ab2bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2bdeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2bde LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2be1u, 5u, 0xffc9b363e9ull, 0x0ull);
    c->eip = 0xab2be1u; recomp_jump(c, 0x74df49u); return;  /* 00ab2be1 JMP 0x74df49 */
}
void fn_00ab2be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2be6u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2be6 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2be9u, 5u, 0xff94fa24e8ull, 0x0ull);
    {   /* 00ab2be9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2beeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2beeu);
    s3_instruction(c, 0x00ab2beeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2bee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2befu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2bef RET */
}
void fn_00ab2bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2bf0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2bf0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2bf3u, 5u, 0xffc9b351e9ull, 0x0ull);
    c->eip = 0xab2bf3u; recomp_jump(c, 0x74df49u); return;  /* 00ab2bf3 JMP 0x74df49 */
}
void fn_00ab2bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2bf8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2bf8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2bfbu, 5u, 0xff94fa12e8ull, 0x0ull);
    {   /* 00ab2bfb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2c00u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2c00u);
    s3_instruction(c, 0x00ab2c00u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2c00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2c01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2c01 RET */
}
void fn_00ab2c02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c02u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2c02 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2c05u, 5u, 0xffc9b33fe9ull, 0x0ull);
    c->eip = 0xab2c05u; recomp_jump(c, 0x74df49u); return;  /* 00ab2c05 JMP 0x74df49 */
}
void fn_00ab2c0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c0au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2c0a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2c0du, 5u, 0xff94fa00e8ull, 0x0ull);
    {   /* 00ab2c0d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2c12u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2c12u);
    s3_instruction(c, 0x00ab2c12u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2c12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2c13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2c13 RET */
}
void fn_00ab2c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c14u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2c14 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2c17u, 5u, 0xffc9b32de9ull, 0x0ull);
    c->eip = 0xab2c17u; recomp_jump(c, 0x74df49u); return;  /* 00ab2c17 JMP 0x74df49 */
}
void fn_00ab2c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c1cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2c1c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2c1fu, 5u, 0xff94f9eee8ull, 0x0ull);
    {   /* 00ab2c1f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2c24u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2c24u);
    s3_instruction(c, 0x00ab2c24u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2c24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2c25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2c25 RET */
}
void fn_00ab2c26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c26u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2c26 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2c29u, 5u, 0xffc9b31be9ull, 0x0ull);
    c->eip = 0xab2c29u; recomp_jump(c, 0x74df49u); return;  /* 00ab2c29 JMP 0x74df49 */
}
void fn_00ab2c2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c2eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2c2e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2c31u, 5u, 0xff94f9dce8ull, 0x0ull);
    {   /* 00ab2c31 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2c36u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2c36u);
    s3_instruction(c, 0x00ab2c36u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2c36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2c37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2c37 RET */
}
void fn_00ab2c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c38u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2c38 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2c3bu, 5u, 0xffc9b309e9ull, 0x0ull);
    c->eip = 0xab2c3bu; recomp_jump(c, 0x74df49u); return;  /* 00ab2c3b JMP 0x74df49 */
}
void fn_00ab2c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c40u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2c40 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2c43u, 5u, 0xff94f9cae8ull, 0x0ull);
    {   /* 00ab2c43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2c48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2c48u);
    s3_instruction(c, 0x00ab2c48u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2c48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2c49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2c49 RET */
}
void fn_00ab2c4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c4au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2c4a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2c4du, 5u, 0xff950ff8e9ull, 0x0ull);
    c->eip = 0xab2c4du; recomp_jump(c, 0x403c4au); return;  /* 00ab2c4d JMP 0x403c4a */
}
void fn_00ab2c52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c52u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2c52 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2c55u, 5u, 0xffc9b2efe9ull, 0x0ull);
    c->eip = 0xab2c55u; recomp_jump(c, 0x74df49u); return;  /* 00ab2c55 JMP 0x74df49 */
}
void fn_00ab2c5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c5au, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2c5a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2c5du, 5u, 0xff94f9b0e8ull, 0x0ull);
    {   /* 00ab2c5d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2c62u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2c62u);
    s3_instruction(c, 0x00ab2c62u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2c62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2c63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2c63 RET */
}
void fn_00ab2c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c64u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2c64 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2c67u, 5u, 0xff950fdee9ull, 0x0ull);
    c->eip = 0xab2c67u; recomp_jump(c, 0x403c4au); return;  /* 00ab2c67 JMP 0x403c4a */
}
void fn_00ab2c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c6cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2c6c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2c6fu, 5u, 0xffc9b2d5e9ull, 0x0ull);
    c->eip = 0xab2c6fu; recomp_jump(c, 0x74df49u); return;  /* 00ab2c6f JMP 0x74df49 */
}
void fn_00ab2c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c74u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2c74 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2c77u, 5u, 0xff94f996e8ull, 0x0ull);
    {   /* 00ab2c77 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2c7cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2c7cu);
    s3_instruction(c, 0x00ab2c7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2c7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2c7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2c7d RET */
}
void fn_00ab2c7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c7eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2c7e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2c81u, 5u, 0xffc9b2c3e9ull, 0x0ull);
    c->eip = 0xab2c81u; recomp_jump(c, 0x74df49u); return;  /* 00ab2c81 JMP 0x74df49 */
}
void fn_00ab2c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c86u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2c86 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2c89u, 5u, 0xff94f984e8ull, 0x0ull);
    {   /* 00ab2c89 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2c8eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2c8eu);
    s3_instruction(c, 0x00ab2c8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2c8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2c8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2c8f RET */
}
void fn_00ab2c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c90u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2c90 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2c93u, 5u, 0xffc9b2b1e9ull, 0x0ull);
    c->eip = 0xab2c93u; recomp_jump(c, 0x74df49u); return;  /* 00ab2c93 JMP 0x74df49 */
}
void fn_00ab2c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2c98u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2c98 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2c9bu, 5u, 0xff94f972e8ull, 0x0ull);
    {   /* 00ab2c9b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2ca0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2ca0u);
    s3_instruction(c, 0x00ab2ca0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2ca0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2ca1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2ca1 RET */
}
void fn_00ab2ca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ca2u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2ca2 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2ca5u, 5u, 0xff950fa0e9ull, 0x0ull);
    c->eip = 0xab2ca5u; recomp_jump(c, 0x403c4au); return;  /* 00ab2ca5 JMP 0x403c4a */
}
void fn_00ab2caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2caau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2caa LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2cadu, 5u, 0xffc9b297e9ull, 0x0ull);
    c->eip = 0xab2cadu; recomp_jump(c, 0x74df49u); return;  /* 00ab2cad JMP 0x74df49 */
}
void fn_00ab2cb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2cb2u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2cb2 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2cb5u, 5u, 0xff94f958e8ull, 0x0ull);
    {   /* 00ab2cb5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2cbau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2cbau);
    s3_instruction(c, 0x00ab2cbau, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2cba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2cbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2cbb RET */
}
void fn_00ab2cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2cbcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2cbc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2cbfu, 5u, 0xff950f86e9ull, 0x0ull);
    c->eip = 0xab2cbfu; recomp_jump(c, 0x403c4au); return;  /* 00ab2cbf JMP 0x403c4a */
}
void fn_00ab2cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2cc4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2cc4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2cc7u, 5u, 0xffc9b27de9ull, 0x0ull);
    c->eip = 0xab2cc7u; recomp_jump(c, 0x74df49u); return;  /* 00ab2cc7 JMP 0x74df49 */
}
void fn_00ab2ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2cccu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2ccc PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2ccfu, 5u, 0xff94f93ee8ull, 0x0ull);
    {   /* 00ab2ccf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2cd4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2cd4u);
    s3_instruction(c, 0x00ab2cd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2cd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2cd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2cd5 RET */
}
void fn_00ab2cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2cd6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2cd6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2cd9u, 5u, 0xffc9b26be9ull, 0x0ull);
    c->eip = 0xab2cd9u; recomp_jump(c, 0x74df49u); return;  /* 00ab2cd9 JMP 0x74df49 */
}
void fn_00ab2cde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2cdeu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2cde PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2ce1u, 5u, 0xff94f92ce8ull, 0x0ull);
    {   /* 00ab2ce1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2ce6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2ce6u);
    s3_instruction(c, 0x00ab2ce6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2ce6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2ce7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2ce7 RET */
}
void fn_00ab2ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ce8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2ce8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2cebu, 5u, 0xff950f5ae9ull, 0x0ull);
    c->eip = 0xab2cebu; recomp_jump(c, 0x403c4au); return;  /* 00ab2ceb JMP 0x403c4a */
}
void fn_00ab2cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2cf0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2cf0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2cf3u, 5u, 0xffc9b251e9ull, 0x0ull);
    c->eip = 0xab2cf3u; recomp_jump(c, 0x74df49u); return;  /* 00ab2cf3 JMP 0x74df49 */
}
void fn_00ab2cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2cf8u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2cf8 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2cfbu, 5u, 0xff94f912e8ull, 0x0ull);
    {   /* 00ab2cfb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2d00u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2d00u);
    s3_instruction(c, 0x00ab2d00u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2d00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2d01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2d01 RET */
}
void fn_00ab2d02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d02u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2d02 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2d05u, 5u, 0xff950f40e9ull, 0x0ull);
    c->eip = 0xab2d05u; recomp_jump(c, 0x403c4au); return;  /* 00ab2d05 JMP 0x403c4a */
}
void fn_00ab2d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d0au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2d0a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2d0du, 5u, 0xffc9b237e9ull, 0x0ull);
    c->eip = 0xab2d0du; recomp_jump(c, 0x74df49u); return;  /* 00ab2d0d JMP 0x74df49 */
}
void fn_00ab2d12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d12u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2d12 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2d15u, 5u, 0xff94f8f8e8ull, 0x0ull);
    {   /* 00ab2d15 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2d1au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2d1au);
    s3_instruction(c, 0x00ab2d1au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2d1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2d1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2d1b RET */
}
void fn_00ab2d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d1cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2d1c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2d1fu, 5u, 0xff950f26e9ull, 0x0ull);
    c->eip = 0xab2d1fu; recomp_jump(c, 0x403c4au); return;  /* 00ab2d1f JMP 0x403c4a */
}
void fn_00ab2d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d24u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2d24 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2d27u, 5u, 0xffc9b21de9ull, 0x0ull);
    c->eip = 0xab2d27u; recomp_jump(c, 0x74df49u); return;  /* 00ab2d27 JMP 0x74df49 */
}
void fn_00ab2d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d2cu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2d2c PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2d2fu, 5u, 0xff94f8dee8ull, 0x0ull);
    {   /* 00ab2d2f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2d34u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2d34u);
    s3_instruction(c, 0x00ab2d34u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2d34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2d35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2d35 RET */
}
void fn_00ab2d36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d36u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2d36 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2d39u, 5u, 0xffc9b20be9ull, 0x0ull);
    c->eip = 0xab2d39u; recomp_jump(c, 0x74df49u); return;  /* 00ab2d39 JMP 0x74df49 */
}
void fn_00ab2d3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d3eu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab2d3e PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2d41u, 5u, 0xff94f8cce8ull, 0x0ull);
    {   /* 00ab2d41 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2d46u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2d46u);
    s3_instruction(c, 0x00ab2d46u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2d46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2d47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2d47 RET */
}
void fn_00ab2d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d48u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab2d48 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab2d4bu, 5u, 0xff950efae9ull, 0x0ull);
    c->eip = 0xab2d4bu; recomp_jump(c, 0x403c4au); return;  /* 00ab2d4b JMP 0x403c4a */
}
void fn_00ab2d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d50u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2d50 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2d53u, 5u, 0xffc9b1f1e9ull, 0x0ull);
    c->eip = 0xab2d53u; recomp_jump(c, 0x74df49u); return;  /* 00ab2d53 JMP 0x74df49 */
}
void fn_00ab2d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d58u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2d58 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2d5bu, 5u, 0xff94f8b2e8ull, 0x0ull);
    {   /* 00ab2d5b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2d60u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2d60u);
    s3_instruction(c, 0x00ab2d60u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2d60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2d61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2d61 RET */
}
void fn_00ab2d62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d62u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2d62 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2d65u, 5u, 0xffc9b1dfe9ull, 0x0ull);
    c->eip = 0xab2d65u; recomp_jump(c, 0x74df49u); return;  /* 00ab2d65 JMP 0x74df49 */
}
void fn_00ab2d6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d6au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2d6a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2d6du, 5u, 0xff94f8a0e8ull, 0x0ull);
    {   /* 00ab2d6d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2d72u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2d72u);
    s3_instruction(c, 0x00ab2d72u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2d72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2d73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2d73 RET */
}
void fn_00ab2d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d74u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab2d74 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab2d77u, 5u, 0xffc9b1cde9ull, 0x0ull);
    c->eip = 0xab2d77u; recomp_jump(c, 0x74df49u); return;  /* 00ab2d77 JMP 0x74df49 */
}
void fn_00ab2d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d7cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab2d7c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2d7fu, 5u, 0xff94f88ee8ull, 0x0ull);
    {   /* 00ab2d7f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2d84u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2d84u);
    s3_instruction(c, 0x00ab2d84u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2d84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2d85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2d85 RET */
}
void fn_00ab2d86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d86u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab2d86 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab2d89u, 5u, 0xffc9b1bbe9ull, 0x0ull);
    c->eip = 0xab2d89u; recomp_jump(c, 0x74df49u); return;  /* 00ab2d89 JMP 0x74df49 */
}
void fn_00ab2d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2d98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2d98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2d9bu, 5u, 0xff950eaae9ull, 0x0ull);
    c->eip = 0xab2d9bu; recomp_jump(c, 0x403c4au); return;  /* 00ab2d9b JMP 0x403c4a */
}
void fn_00ab2dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2dacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2dac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2dafu, 5u, 0xff950e96e9ull, 0x0ull);
    c->eip = 0xab2dafu; recomp_jump(c, 0x403c4au); return;  /* 00ab2daf JMP 0x403c4a */
}
void fn_00ab2dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2dc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab2dc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2dc3u, 5u, 0xff97585be9ull, 0x0ull);
    c->eip = 0xab2dc3u; recomp_jump(c, 0x428623u); return;  /* 00ab2dc3 JMP 0x428623 */
}
void fn_00ab2dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2dc8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2dc8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2dcbu, 5u, 0xff94f842e8ull, 0x0ull);
    {   /* 00ab2dcb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2dd0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2dd0u);
    s3_instruction(c, 0x00ab2dd0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2dd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2dd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2dd1 RET */
}
void fn_00ab2dd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2dd2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2dd2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2dd5u, 5u, 0xffc9b16fe9ull, 0x0ull);
    c->eip = 0xab2dd5u; recomp_jump(c, 0x74df49u); return;  /* 00ab2dd5 JMP 0x74df49 */
}
void fn_00ab2de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2de4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2de4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2de7u, 5u, 0xff950e5ee9ull, 0x0ull);
    c->eip = 0xab2de7u; recomp_jump(c, 0x403c4au); return;  /* 00ab2de7 JMP 0x403c4a */
}
void fn_00ab2df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2df8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab2df8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2dfbu, 5u, 0xff975823e9ull, 0x0ull);
    c->eip = 0xab2dfbu; recomp_jump(c, 0x428623u); return;  /* 00ab2dfb JMP 0x428623 */
}
void fn_00ab2e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e00u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2e00 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2e03u, 5u, 0xff94f80ae8ull, 0x0ull);
    {   /* 00ab2e03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2e08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2e08u);
    s3_instruction(c, 0x00ab2e08u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2e08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2e09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2e09 RET */
}
void fn_00ab2e0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e0au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2e0a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2e0du, 5u, 0xffc9b137e9ull, 0x0ull);
    c->eip = 0xab2e0du; recomp_jump(c, 0x74df49u); return;  /* 00ab2e0d JMP 0x74df49 */
}
void fn_00ab2e12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e12u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2e12 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2e15u, 5u, 0xff94f7f8e8ull, 0x0ull);
    {   /* 00ab2e15 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2e1au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2e1au);
    s3_instruction(c, 0x00ab2e1au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2e1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2e1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2e1b RET */
}
void fn_00ab2e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e1cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2e1c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2e1fu, 5u, 0xffc9b125e9ull, 0x0ull);
    c->eip = 0xab2e1fu; recomp_jump(c, 0x74df49u); return;  /* 00ab2e1f JMP 0x74df49 */
}
void fn_00ab2e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2e30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2e33u, 5u, 0xff950e12e9ull, 0x0ull);
    c->eip = 0xab2e33u; recomp_jump(c, 0x403c4au); return;  /* 00ab2e33 JMP 0x403c4a */
}
void fn_00ab2e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab2e44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab2e47u, 5u, 0xff9757d7e9ull, 0x0ull);
    c->eip = 0xab2e47u; recomp_jump(c, 0x428623u); return;  /* 00ab2e47 JMP 0x428623 */
}
void fn_00ab2e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e4cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2e4c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2e4fu, 5u, 0xff94f7bee8ull, 0x0ull);
    {   /* 00ab2e4f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2e54u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2e54u);
    s3_instruction(c, 0x00ab2e54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2e54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2e55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2e55 RET */
}
void fn_00ab2e56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e56u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2e56 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2e59u, 5u, 0xffc9b0ebe9ull, 0x0ull);
    c->eip = 0xab2e59u; recomp_jump(c, 0x74df49u); return;  /* 00ab2e59 JMP 0x74df49 */
}
void fn_00ab2e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e5eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2e5e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2e61u, 5u, 0xff94f7ace8ull, 0x0ull);
    {   /* 00ab2e61 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2e66u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2e66u);
    s3_instruction(c, 0x00ab2e66u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2e66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2e67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2e67 RET */
}
void fn_00ab2e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2e68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2e6bu, 5u, 0xffc9b0d9e9ull, 0x0ull);
    c->eip = 0xab2e6bu; recomp_jump(c, 0x74df49u); return;  /* 00ab2e6b JMP 0x74df49 */
}
void fn_00ab2e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2e7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2e7fu, 5u, 0xff950dc6e9ull, 0x0ull);
    c->eip = 0xab2e7fu; recomp_jump(c, 0x403c4au); return;  /* 00ab2e7f JMP 0x403c4a */
}
void fn_00ab2e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab2e90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2e93u, 5u, 0xff97578be9ull, 0x0ull);
    c->eip = 0xab2e93u; recomp_jump(c, 0x428623u); return;  /* 00ab2e93 JMP 0x428623 */
}
void fn_00ab2e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2e98u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2e98 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2e9bu, 5u, 0xff94f772e8ull, 0x0ull);
    {   /* 00ab2e9b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2ea0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2ea0u);
    s3_instruction(c, 0x00ab2ea0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2ea0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2ea1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2ea1 RET */
}
void fn_00ab2ea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ea2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2ea2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2ea5u, 5u, 0xffc9b09fe9ull, 0x0ull);
    c->eip = 0xab2ea5u; recomp_jump(c, 0x74df49u); return;  /* 00ab2ea5 JMP 0x74df49 */
}
void fn_00ab2eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2eaau, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2eaa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2eadu, 5u, 0xff94f760e8ull, 0x0ull);
    {   /* 00ab2ead CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2eb2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2eb2u);
    s3_instruction(c, 0x00ab2eb2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2eb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2eb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2eb3 RET */
}
void fn_00ab2eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2eb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2eb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2eb7u, 5u, 0xffc9b08de9ull, 0x0ull);
    c->eip = 0xab2eb7u; recomp_jump(c, 0x74df49u); return;  /* 00ab2eb7 JMP 0x74df49 */
}
void fn_00ab2ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ec8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2ec8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2ecbu, 5u, 0xff950d7ae9ull, 0x0ull);
    c->eip = 0xab2ecbu; recomp_jump(c, 0x403c4au); return;  /* 00ab2ecb JMP 0x403c4a */
}
void fn_00ab2edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2edcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab2edc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab2edfu, 5u, 0xff97573fe9ull, 0x0ull);
    c->eip = 0xab2edfu; recomp_jump(c, 0x428623u); return;  /* 00ab2edf JMP 0x428623 */
}
void fn_00ab2ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ee4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2ee4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2ee7u, 5u, 0xff94f726e8ull, 0x0ull);
    {   /* 00ab2ee7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2eecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2eecu);
    s3_instruction(c, 0x00ab2eecu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2eec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2eedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2eed RET */
}
void fn_00ab2eee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2eeeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2eee MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2ef1u, 5u, 0xffc9b053e9ull, 0x0ull);
    c->eip = 0xab2ef1u; recomp_jump(c, 0x74df49u); return;  /* 00ab2ef1 JMP 0x74df49 */
}
void fn_00ab2ef6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ef6u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2ef6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2ef9u, 5u, 0xff94f714e8ull, 0x0ull);
    {   /* 00ab2ef9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2efeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2efeu);
    s3_instruction(c, 0x00ab2efeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2efe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2effu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2eff RET */
}
void fn_00ab2f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f00u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2f00 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2f03u, 5u, 0xffc9b041e9ull, 0x0ull);
    c->eip = 0xab2f03u; recomp_jump(c, 0x74df49u); return;  /* 00ab2f03 JMP 0x74df49 */
}
void fn_00ab2f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2f14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2f17u, 5u, 0xff950d2ee9ull, 0x0ull);
    c->eip = 0xab2f17u; recomp_jump(c, 0x403c4au); return;  /* 00ab2f17 JMP 0x403c4a */
}
void fn_00ab2f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f28u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab2f28 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab2f2bu, 5u, 0xff9756f3e9ull, 0x0ull);
    c->eip = 0xab2f2bu; recomp_jump(c, 0x428623u); return;  /* 00ab2f2b JMP 0x428623 */
}
void fn_00ab2f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f30u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2f30 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2f33u, 5u, 0xff94f6dae8ull, 0x0ull);
    {   /* 00ab2f33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2f38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2f38u);
    s3_instruction(c, 0x00ab2f38u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2f38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2f39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2f39 RET */
}
void fn_00ab2f3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f3au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2f3a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2f3du, 5u, 0xffc9b007e9ull, 0x0ull);
    c->eip = 0xab2f3du; recomp_jump(c, 0x74df49u); return;  /* 00ab2f3d JMP 0x74df49 */
}
void fn_00ab2f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2f4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2f4fu, 5u, 0xff950cf6e9ull, 0x0ull);
    c->eip = 0xab2f4fu; recomp_jump(c, 0x403c4au); return;  /* 00ab2f4f JMP 0x403c4a */
}
void fn_00ab2f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f60u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2f60 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2f63u, 5u, 0xff94f6aae8ull, 0x0ull);
    {   /* 00ab2f63 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2f68u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2f68u);
    s3_instruction(c, 0x00ab2f68u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2f68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2f69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2f69 RET */
}
void fn_00ab2f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f6au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2f6a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2f6du, 5u, 0xffc9afd7e9ull, 0x0ull);
    c->eip = 0xab2f6du; recomp_jump(c, 0x74df49u); return;  /* 00ab2f6d JMP 0x74df49 */
}
void fn_00ab2f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2f7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2f7fu, 5u, 0xff950cc6e9ull, 0x0ull);
    c->eip = 0xab2f7fu; recomp_jump(c, 0x403c4au); return;  /* 00ab2f7f JMP 0x403c4a */
}
void fn_00ab2f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f90u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2f90 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2f93u, 5u, 0xff94f67ae8ull, 0x0ull);
    {   /* 00ab2f93 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2f98u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2f98u);
    s3_instruction(c, 0x00ab2f98u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2f98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2f99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2f99 RET */
}
void fn_00ab2f9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2f9au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2f9a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2f9du, 5u, 0xffc9afa7e9ull, 0x0ull);
    c->eip = 0xab2f9du; recomp_jump(c, 0x74df49u); return;  /* 00ab2f9d JMP 0x74df49 */
}
void fn_00ab2fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2facu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2fac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2fafu, 5u, 0xff950c96e9ull, 0x0ull);
    c->eip = 0xab2fafu; recomp_jump(c, 0x403c4au); return;  /* 00ab2faf JMP 0x403c4a */
}
void fn_00ab2fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2fc0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2fc0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2fc3u, 5u, 0xff94f64ae8ull, 0x0ull);
    {   /* 00ab2fc3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2fc8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2fc8u);
    s3_instruction(c, 0x00ab2fc8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2fc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2fc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2fc9 RET */
}
void fn_00ab2fca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2fcau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2fca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2fcdu, 5u, 0xffc9af77e9ull, 0x0ull);
    c->eip = 0xab2fcdu; recomp_jump(c, 0x74df49u); return;  /* 00ab2fcd JMP 0x74df49 */
}
void fn_00ab2fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2fdcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab2fdc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab2fdfu, 5u, 0xff950c66e9ull, 0x0ull);
    c->eip = 0xab2fdfu; recomp_jump(c, 0x403c4au); return;  /* 00ab2fdf JMP 0x403c4a */
}
void fn_00ab2ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ff0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab2ff0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab2ff3u, 5u, 0xff94f61ae8ull, 0x0ull);
    {   /* 00ab2ff3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab2ff8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab2ff8u);
    s3_instruction(c, 0x00ab2ff8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab2ff8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab2ff9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab2ff9 RET */
}
void fn_00ab2ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab2ffau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab2ffa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab2ffdu, 5u, 0xffc9af47e9ull, 0x0ull);
    c->eip = 0xab2ffdu; recomp_jump(c, 0x74df49u); return;  /* 00ab2ffd JMP 0x74df49 */
}
void fn_00ab300c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab300cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab300c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab300fu, 5u, 0xff950c36e9ull, 0x0ull);
    c->eip = 0xab300fu; recomp_jump(c, 0x403c4au); return;  /* 00ab300f JMP 0x403c4a */
}
void fn_00ab3020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3020u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab3020 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab3023u, 5u, 0xffc9afa0e9ull, 0x0ull);
    c->eip = 0xab3023u; recomp_jump(c, 0x74dfc8u); return;  /* 00ab3023 JMP 0x74dfc8 */
}
void fn_00ab3028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3028u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3028 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab302bu, 5u, 0xff9a41e4e9ull, 0x0ull);
    c->eip = 0xab302bu; recomp_jump(c, 0x457214u); return;  /* 00ab302b JMP 0x457214 */
}
void fn_00ab3030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3030u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab3030 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab3033u, 5u, 0xffc9af11e9ull, 0x0ull);
    c->eip = 0xab3033u; recomp_jump(c, 0x74df49u); return;  /* 00ab3033 JMP 0x74df49 */
}
void fn_00ab3038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3038u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab3038 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab303bu, 5u, 0xffc9af09e9ull, 0x0ull);
    c->eip = 0xab303bu; recomp_jump(c, 0x74df49u); return;  /* 00ab303b JMP 0x74df49 */
}
void fn_00ab304c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab304cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab304c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab304fu, 5u, 0xffc9aef5e9ull, 0x0ull);
    c->eip = 0xab304fu; recomp_jump(c, 0x74df49u); return;  /* 00ab304f JMP 0x74df49 */
}
void fn_00ab3054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3054u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab3054 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3057u, 5u, 0xffc9aeede9ull, 0x0ull);
    c->eip = 0xab3057u; recomp_jump(c, 0x74df49u); return;  /* 00ab3057 JMP 0x74df49 */
}
void fn_00ab3068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3068u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3068 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab306bu, 5u, 0xffc9aed9e9ull, 0x0ull);
    c->eip = 0xab306bu; recomp_jump(c, 0x74df49u); return;  /* 00ab306b JMP 0x74df49 */
}
void fn_00ab307c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab307cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab307c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab307fu, 5u, 0xffc9cc4fe9ull, 0x0ull);
    c->eip = 0xab307fu; recomp_jump(c, 0x74fcd3u); return;  /* 00ab307f JMP 0x74fcd3 */
}
void fn_00ab3084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3084u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3084 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3087u, 5u, 0xffc9cc4ee9ull, 0x0ull);
    c->eip = 0xab3087u; recomp_jump(c, 0x74fcdau); return;  /* 00ab3087 JMP 0x74fcda */
}
void fn_00ab3098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3098u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab3098 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab309bu, 5u, 0xff9500ebe9ull, 0x0ull);
    c->eip = 0xab309bu; recomp_jump(c, 0x40318bu); return;  /* 00ab309b JMP 0x40318b */
}
void fn_00ab30ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab30acu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab30ac PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab30afu, 5u, 0xffc9e654e8ull, 0x0ull);
    {   /* 00ab30af CALL 0x751708 */
        c->r[4] -= 4; wr32(c->r[4], 0xab30b4u);
        recomp_call(c, 0x751708u);
    }
    s3_verify_return(c, 0x00ab30b4u);
    s3_instruction(c, 0x00ab30b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab30b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab30b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab30b5 RET */
}
void fn_00ab30c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab30c0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab30c0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab30c3u, 5u, 0xffc9e6ace8ull, 0x0ull);
    {   /* 00ab30c3 CALL 0x751774 */
        c->r[4] -= 4; wr32(c->r[4], 0xab30c8u);
        recomp_call(c, 0x751774u);
    }
    s3_verify_return(c, 0x00ab30c8u);
    s3_instruction(c, 0x00ab30c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab30c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab30c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab30c9 RET */
}
void fn_00ab30d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab30d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab30d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab30d7u, 5u, 0xff950b6ee9ull, 0x0ull);
    c->eip = 0xab30d7u; recomp_jump(c, 0x403c4au); return;  /* 00ab30d7 JMP 0x403c4a */
}
void fn_00ab30dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab30dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab30dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab30dfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab30df MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab30e2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab30e2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab30e5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab30e5 NEG ECX */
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
    s3_instruction(c, 0x00ab30e7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab30e7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab30e9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab30e9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab30ebu, 5u, 0xffc9e80de9ull, 0x0ull);
    c->eip = 0xab30ebu; recomp_jump(c, 0x7518fdu); return;  /* 00ab30eb JMP 0x7518fd */
}
void fn_00ab30fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab30fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab30fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab30ffu, 5u, 0xff950087e9ull, 0x0ull);
    c->eip = 0xab30ffu; recomp_jump(c, 0x40318bu); return;  /* 00ab30ff JMP 0x40318b */
}
void fn_00ab3110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3110u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab3110 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3113u, 5u, 0xff950073e9ull, 0x0ull);
    c->eip = 0xab3113u; recomp_jump(c, 0x40318bu); return;  /* 00ab3113 JMP 0x40318b */
}
void fn_00ab3124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3124u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab3124 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab3127u, 5u, 0xffca0031e9ull, 0x0ull);
    c->eip = 0xab3127u; recomp_jump(c, 0x75315du); return;  /* 00ab3127 JMP 0x75315d */
}
void fn_00ab312c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab312cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ab312c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ab312fu, 5u, 0xff9750fae9ull, 0x0ull);
    c->eip = 0xab312fu; recomp_jump(c, 0x42822eu); return;  /* 00ab312f JMP 0x42822e */
}
void fn_00ab3134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3134u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3134 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab3137u, 5u, 0xff9531a3e9ull, 0x0ull);
    c->eip = 0xab3137u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3137 JMP 0x4062df */
}
void fn_00ab313c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab313cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab313c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab313fu, 5u, 0xff95319be9ull, 0x0ull);
    c->eip = 0xab313fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab313f JMP 0x4062df */
}
void fn_00ab3144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3144u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab3144 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab314au, 5u, 0xff9507d4e9ull, 0x0ull);
    c->eip = 0xab314au; recomp_jump(c, 0x403923u); return;  /* 00ab314a JMP 0x403923 */
}
void fn_00ab314f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab314fu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab314f LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab3155u, 5u, 0xff9507c9e9ull, 0x0ull);
    c->eip = 0xab3155u; recomp_jump(c, 0x403923u); return;  /* 00ab3155 JMP 0x403923 */
}
void fn_00ab315a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab315au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab315a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab315du, 5u, 0xff950232e9ull, 0x0ull);
    c->eip = 0xab315du; recomp_jump(c, 0x403394u); return;  /* 00ab315d JMP 0x403394 */
}
void fn_00ab3162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3162u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ab3162 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ab3168u, 5u, 0xff9507b6e9ull, 0x0ull);
    c->eip = 0xab3168u; recomp_jump(c, 0x403923u); return;  /* 00ab3168 JMP 0x403923 */
}
void fn_00ab316d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab316du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab316d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3170u, 5u, 0xff94f4b9e9ull, 0x0ull);
    c->eip = 0xab3170u; recomp_jump(c, 0x40262eu); return;  /* 00ab3170 JMP 0x40262e */
}
void fn_00ab3175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3175u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab3175 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab317bu, 5u, 0xff9507a3e9ull, 0x0ull);
    c->eip = 0xab317bu; recomp_jump(c, 0x403923u); return;  /* 00ab317b JMP 0x403923 */
}
void fn_00ab3180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3180u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab3180 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab3186u, 5u, 0xff950798e9ull, 0x0ull);
    c->eip = 0xab3186u; recomp_jump(c, 0x403923u); return;  /* 00ab3186 JMP 0x403923 */
}
void fn_00ab318b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab318bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab318b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab318eu, 5u, 0xff950201e9ull, 0x0ull);
    c->eip = 0xab318eu; recomp_jump(c, 0x403394u); return;  /* 00ab318e JMP 0x403394 */
}
void fn_00ab3193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3193u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab3193 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab3199u, 5u, 0xff950785e9ull, 0x0ull);
    c->eip = 0xab3199u; recomp_jump(c, 0x403923u); return;  /* 00ab3199 JMP 0x403923 */
}
void fn_00ab319e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab319eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab319e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab31a1u, 5u, 0xff94f488e9ull, 0x0ull);
    c->eip = 0xab31a1u; recomp_jump(c, 0x40262eu); return;  /* 00ab31a1 JMP 0x40262e */
}
void fn_00ab31a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab31a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab31a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab31a9u, 5u, 0xff9501e6e9ull, 0x0ull);
    c->eip = 0xab31a9u; recomp_jump(c, 0x403394u); return;  /* 00ab31a9 JMP 0x403394 */
}
void fn_00ab31ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab31aeu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ab31ae LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ab31b4u, 5u, 0xff95076ae9ull, 0x0ull);
    c->eip = 0xab31b4u; recomp_jump(c, 0x403923u); return;  /* 00ab31b4 JMP 0x403923 */
}
void fn_00ab31b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab31b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab31b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab31bcu, 5u, 0xff9501d3e9ull, 0x0ull);
    c->eip = 0xab31bcu; recomp_jump(c, 0x403394u); return;  /* 00ab31bc JMP 0x403394 */
}
void fn_00ab31c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab31c1u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ab31c1 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ab31c7u, 5u, 0xff950757e9ull, 0x0ull);
    c->eip = 0xab31c7u; recomp_jump(c, 0x403923u); return;  /* 00ab31c7 JMP 0x403923 */
}
void fn_00ab31cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab31ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab31cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab31cfu, 5u, 0xff961395e9ull, 0x0ull);
    c->eip = 0xab31cfu; recomp_jump(c, 0x414569u); return;  /* 00ab31cf JMP 0x414569 */
}
void fn_00ab31d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab31d4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab31d4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab31d7u, 5u, 0xff96138de9ull, 0x0ull);
    c->eip = 0xab31d7u; recomp_jump(c, 0x414569u); return;  /* 00ab31d7 JMP 0x414569 */
}
void fn_00ab31dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab31dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab31dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab31dfu, 5u, 0xff975459e9ull, 0x0ull);
    c->eip = 0xab31dfu; recomp_jump(c, 0x42863du); return;  /* 00ab31df JMP 0x42863d */
}
void fn_00ab31f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab31f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab31f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab31f3u, 5u, 0xff97734ee9ull, 0x0ull);
    c->eip = 0xab31f3u; recomp_jump(c, 0x42a546u); return;  /* 00ab31f3 JMP 0x42a546 */
}
void fn_00ab31f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab31f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab31f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab31fbu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ab31fb ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ab31feu, 5u, 0xff950191e9ull, 0x0ull);
    c->eip = 0xab31feu; recomp_jump(c, 0x403394u); return;  /* 00ab31fe JMP 0x403394 */
}
void fn_00ab3203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3203u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3203 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3206u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00ab3206 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00ab3209u, 5u, 0xff96135be9ull, 0x0ull);
    c->eip = 0xab3209u; recomp_jump(c, 0x414569u); return;  /* 00ab3209 JMP 0x414569 */
}
void fn_00ab3218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3218u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab3218 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab321bu, 5u, 0xff9714e4e9ull, 0x0ull);
    c->eip = 0xab321bu; recomp_jump(c, 0x424704u); return;  /* 00ab321b JMP 0x424704 */
}
void fn_00ab322c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab322cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab322c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab322fu, 5u, 0xff9506efe9ull, 0x0ull);
    c->eip = 0xab322fu; recomp_jump(c, 0x403923u); return;  /* 00ab322f JMP 0x403923 */
}
void fn_00ab3234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3234u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab3234 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab3237u, 5u, 0xff9506e7e9ull, 0x0ull);
    c->eip = 0xab3237u; recomp_jump(c, 0x403923u); return;  /* 00ab3237 JMP 0x403923 */
}
void fn_00ab323c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab323cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab323c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab323fu, 5u, 0xff950150e9ull, 0x0ull);
    c->eip = 0xab323fu; recomp_jump(c, 0x403394u); return;  /* 00ab323f JMP 0x403394 */
}
void fn_00ab3244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3244u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab3244 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab3247u, 5u, 0xff9506d7e9ull, 0x0ull);
    c->eip = 0xab3247u; recomp_jump(c, 0x403923u); return;  /* 00ab3247 JMP 0x403923 */
}
void fn_00ab324c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab324cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab324c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab324fu, 5u, 0xff9506cfe9ull, 0x0ull);
    c->eip = 0xab324fu; recomp_jump(c, 0x403923u); return;  /* 00ab324f JMP 0x403923 */
}
void fn_00ab3254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3254u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab3254 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab3257u, 5u, 0xff9506c7e9ull, 0x0ull);
    c->eip = 0xab3257u; recomp_jump(c, 0x403923u); return;  /* 00ab3257 JMP 0x403923 */
}
void fn_00ab325c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab325cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab325c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab325fu, 5u, 0xff950130e9ull, 0x0ull);
    c->eip = 0xab325fu; recomp_jump(c, 0x403394u); return;  /* 00ab325f JMP 0x403394 */
}
void fn_00ab3264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3264u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab3264 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab3267u, 5u, 0xff9506b7e9ull, 0x0ull);
    c->eip = 0xab3267u; recomp_jump(c, 0x403923u); return;  /* 00ab3267 JMP 0x403923 */
}
void fn_00ab326c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab326cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab326c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab326fu, 5u, 0xff9506afe9ull, 0x0ull);
    c->eip = 0xab326fu; recomp_jump(c, 0x403923u); return;  /* 00ab326f JMP 0x403923 */
}
void fn_00ab3274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3274u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab3274 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab3277u, 5u, 0xff9506a7e9ull, 0x0ull);
    c->eip = 0xab3277u; recomp_jump(c, 0x403923u); return;  /* 00ab3277 JMP 0x403923 */
}
void fn_00ab327c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab327cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab327c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab327fu, 5u, 0xff950110e9ull, 0x0ull);
    c->eip = 0xab327fu; recomp_jump(c, 0x403394u); return;  /* 00ab327f JMP 0x403394 */
}
void fn_00ab3284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3284u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab3284 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab3287u, 5u, 0xff950697e9ull, 0x0ull);
    c->eip = 0xab3287u; recomp_jump(c, 0x403923u); return;  /* 00ab3287 JMP 0x403923 */
}
void fn_00ab328c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab328cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab328c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab328fu, 5u, 0xff9728a9e9ull, 0x0ull);
    c->eip = 0xab328fu; recomp_jump(c, 0x425b3du); return;  /* 00ab328f JMP 0x425b3d */
}
void fn_00ab3294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3294u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab3294 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3297u, 5u, 0xff94f3c2e9ull, 0x0ull);
    c->eip = 0xab3297u; recomp_jump(c, 0x40265eu); return;  /* 00ab3297 JMP 0x40265e */
}
void fn_00ab329c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab329cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab329c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab329fu, 5u, 0xff94f36ee8ull, 0x0ull);
    {   /* 00ab329f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab32a4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab32a4u);
    s3_instruction(c, 0x00ab32a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab32a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab32a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab32a5 RET */
}
void fn_00ab32a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32a6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab32a6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab32a9u, 5u, 0xff94f3b0e9ull, 0x0ull);
    c->eip = 0xab32a9u; recomp_jump(c, 0x40265eu); return;  /* 00ab32a9 JMP 0x40265e */
}
void fn_00ab32ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32aeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab32ae PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab32b1u, 5u, 0xff94f35ce8ull, 0x0ull);
    {   /* 00ab32b1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab32b6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab32b6u);
    s3_instruction(c, 0x00ab32b6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab32b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab32b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab32b7 RET */
}
void fn_00ab32b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab32b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab32bbu, 5u, 0xff94f39ee9ull, 0x0ull);
    c->eip = 0xab32bbu; recomp_jump(c, 0x40265eu); return;  /* 00ab32bb JMP 0x40265e */
}
void fn_00ab32c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32c0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab32c0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab32c3u, 5u, 0xff94f34ae8ull, 0x0ull);
    {   /* 00ab32c3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab32c8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab32c8u);
    s3_instruction(c, 0x00ab32c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab32c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab32c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab32c9 RET */
}
void fn_00ab32ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32cau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab32ca PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab32cdu, 5u, 0xff94f340e8ull, 0x0ull);
    {   /* 00ab32cd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab32d2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab32d2u);
    s3_instruction(c, 0x00ab32d2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab32d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab32d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab32d3 RET */
}
void fn_00ab32d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32d4u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab32d4 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab32dau, 5u, 0xff950644e9ull, 0x0ull);
    c->eip = 0xab32dau; recomp_jump(c, 0x403923u); return;  /* 00ab32da JMP 0x403923 */
}
void fn_00ab32df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32dfu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab32df LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab32e5u, 5u, 0xff950639e9ull, 0x0ull);
    c->eip = 0xab32e5u; recomp_jump(c, 0x403923u); return;  /* 00ab32e5 JMP 0x403923 */
}
void fn_00ab32ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32eau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab32ea MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab32edu, 5u, 0xff9500a2e9ull, 0x0ull);
    c->eip = 0xab32edu; recomp_jump(c, 0x403394u); return;  /* 00ab32ed JMP 0x403394 */
}
void fn_00ab32f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32f2u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab32f2 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab32f8u, 5u, 0xff950626e9ull, 0x0ull);
    c->eip = 0xab32f8u; recomp_jump(c, 0x403923u); return;  /* 00ab32f8 JMP 0x403923 */
}
void fn_00ab32fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab32fdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab32fd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab3300u, 5u, 0xff94f329e9ull, 0x0ull);
    c->eip = 0xab3300u; recomp_jump(c, 0x40262eu); return;  /* 00ab3300 JMP 0x40262e */
}
void fn_00ab3305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3305u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab3305 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab3308u, 5u, 0xff950616e9ull, 0x0ull);
    c->eip = 0xab3308u; recomp_jump(c, 0x403923u); return;  /* 00ab3308 JMP 0x403923 */
}
void fn_00ab330d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab330du, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab330d LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab3313u, 5u, 0xff95060be9ull, 0x0ull);
    c->eip = 0xab3313u; recomp_jump(c, 0x403923u); return;  /* 00ab3313 JMP 0x403923 */
}
void fn_00ab3318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3318u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3318 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab331bu, 5u, 0xff950074e9ull, 0x0ull);
    c->eip = 0xab331bu; recomp_jump(c, 0x403394u); return;  /* 00ab331b JMP 0x403394 */
}
void fn_00ab3320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3320u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ab3320 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ab3326u, 5u, 0xff9505f8e9ull, 0x0ull);
    c->eip = 0xab3326u; recomp_jump(c, 0x403923u); return;  /* 00ab3326 JMP 0x403923 */
}
void fn_00ab332b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab332bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab332b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab332eu, 5u, 0xff94f2fbe9ull, 0x0ull);
    c->eip = 0xab332eu; recomp_jump(c, 0x40262eu); return;  /* 00ab332e JMP 0x40262e */
}
void fn_00ab3333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3333u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3333 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3336u, 5u, 0xff950059e9ull, 0x0ull);
    c->eip = 0xab3336u; recomp_jump(c, 0x403394u); return;  /* 00ab3336 JMP 0x403394 */
}
void fn_00ab333b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab333bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab333b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab333eu, 5u, 0xff9505e0e9ull, 0x0ull);
    c->eip = 0xab333eu; recomp_jump(c, 0x403923u); return;  /* 00ab333e JMP 0x403923 */
}
void fn_00ab3343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3343u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3343 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3346u, 5u, 0xff950049e9ull, 0x0ull);
    c->eip = 0xab3346u; recomp_jump(c, 0x403394u); return;  /* 00ab3346 JMP 0x403394 */
}
void fn_00ab334b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab334bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab334b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab334eu, 5u, 0xff9505d0e9ull, 0x0ull);
    c->eip = 0xab334eu; recomp_jump(c, 0x403923u); return;  /* 00ab334e JMP 0x403923 */
}
void fn_00ab3353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3353u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3353 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3356u, 5u, 0xff96120ee9ull, 0x0ull);
    c->eip = 0xab3356u; recomp_jump(c, 0x414569u); return;  /* 00ab3356 JMP 0x414569 */
}
void fn_00ab335b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab335bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab335b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab335eu, 5u, 0xff961206e9ull, 0x0ull);
    c->eip = 0xab335eu; recomp_jump(c, 0x414569u); return;  /* 00ab335e JMP 0x414569 */
}
void fn_00ab3363(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3363u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ab3363 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab3366u, 5u, 0xff94f2a7e8ull, 0x0ull);
    {   /* 00ab3366 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab336bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab336bu);
    s3_instruction(c, 0x00ab336bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab336b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab336cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab336c RET */
}
void fn_00ab336d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab336du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab336d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab3370u, 5u, 0xff9505aee9ull, 0x0ull);
    c->eip = 0xab3370u; recomp_jump(c, 0x403923u); return;  /* 00ab3370 JMP 0x403923 */
}
void fn_00ab3375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3375u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab3375 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab3378u, 5u, 0xff9505a6e9ull, 0x0ull);
    c->eip = 0xab3378u; recomp_jump(c, 0x403923u); return;  /* 00ab3378 JMP 0x403923 */
}
void fn_00ab337d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab337du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab337d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab3380u, 5u, 0xff95000fe9ull, 0x0ull);
    c->eip = 0xab3380u; recomp_jump(c, 0x403394u); return;  /* 00ab3380 JMP 0x403394 */
}
void fn_00ab3385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3385u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab3385 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab3388u, 5u, 0xff950596e9ull, 0x0ull);
    c->eip = 0xab3388u; recomp_jump(c, 0x403923u); return;  /* 00ab3388 JMP 0x403923 */
}
void fn_00ab338d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab338du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab338d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab3390u, 5u, 0xff95058ee9ull, 0x0ull);
    c->eip = 0xab3390u; recomp_jump(c, 0x403923u); return;  /* 00ab3390 JMP 0x403923 */
}
void fn_00ab3395(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3395u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab3395 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab3398u, 5u, 0xff950586e9ull, 0x0ull);
    c->eip = 0xab3398u; recomp_jump(c, 0x403923u); return;  /* 00ab3398 JMP 0x403923 */
}
void fn_00ab339d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab339du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab339d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab33a0u, 5u, 0xff94ffefe9ull, 0x0ull);
    c->eip = 0xab33a0u; recomp_jump(c, 0x403394u); return;  /* 00ab33a0 JMP 0x403394 */
}
void fn_00ab33a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33a5u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab33a5 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab33a8u, 5u, 0xff950576e9ull, 0x0ull);
    c->eip = 0xab33a8u; recomp_jump(c, 0x403923u); return;  /* 00ab33a8 JMP 0x403923 */
}
void fn_00ab33ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33adu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab33ad MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab33b0u, 5u, 0xff94ffdfe9ull, 0x0ull);
    c->eip = 0xab33b0u; recomp_jump(c, 0x403394u); return;  /* 00ab33b0 JMP 0x403394 */
}
void fn_00ab33b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33b5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab33b5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab33b8u, 5u, 0xff950566e9ull, 0x0ull);
    c->eip = 0xab33b8u; recomp_jump(c, 0x403923u); return;  /* 00ab33b8 JMP 0x403923 */
}
void fn_00ab33bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33bdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab33bd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab33c0u, 5u, 0xff94ffcfe9ull, 0x0ull);
    c->eip = 0xab33c0u; recomp_jump(c, 0x403394u); return;  /* 00ab33c0 JMP 0x403394 */
}
void fn_00ab33c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33c5u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab33c5 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab33c8u, 5u, 0xff950556e9ull, 0x0ull);
    c->eip = 0xab33c8u; recomp_jump(c, 0x403923u); return;  /* 00ab33c8 JMP 0x403923 */
}
void fn_00ab33cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33cdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab33cd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab33d0u, 5u, 0xff961194e9ull, 0x0ull);
    c->eip = 0xab33d0u; recomp_jump(c, 0x414569u); return;  /* 00ab33d0 JMP 0x414569 */
}
void fn_00ab33d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33d5u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ab33d5 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab33d8u, 5u, 0xff96118ce9ull, 0x0ull);
    c->eip = 0xab33d8u; recomp_jump(c, 0x414569u); return;  /* 00ab33d8 JMP 0x414569 */
}
void fn_00ab33dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33ddu, 3u, 0xb875ffull, 0x0ull);
    {   /* 00ab33dd PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab33e0u, 5u, 0xff94f22de8ull, 0x0ull);
    {   /* 00ab33e0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab33e5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab33e5u);
    s3_instruction(c, 0x00ab33e5u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab33e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab33e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab33e6 RET */
}
void fn_00ab33e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33e7u, 3u, 0xb875ffull, 0x0ull);
    {   /* 00ab33e7 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab33eau, 5u, 0xff94f223e8ull, 0x0ull);
    {   /* 00ab33ea CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab33efu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab33efu);
    s3_instruction(c, 0x00ab33efu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab33ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab33f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab33f0 RET */
}
void fn_00ab33f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33f1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab33f1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab33f4u, 5u, 0xff95052ae9ull, 0x0ull);
    c->eip = 0xab33f4u; recomp_jump(c, 0x403923u); return;  /* 00ab33f4 JMP 0x403923 */
}
void fn_00ab33f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab33f9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab33f9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab33fcu, 5u, 0xff950522e9ull, 0x0ull);
    c->eip = 0xab33fcu; recomp_jump(c, 0x403923u); return;  /* 00ab33fc JMP 0x403923 */
}
void fn_00ab3401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3401u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ab3401 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab3404u, 5u, 0xff94ff8be9ull, 0x0ull);
    c->eip = 0xab3404u; recomp_jump(c, 0x403394u); return;  /* 00ab3404 JMP 0x403394 */
}
void fn_00ab3409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3409u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab3409 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab340cu, 5u, 0xff950512e9ull, 0x0ull);
    c->eip = 0xab340cu; recomp_jump(c, 0x403923u); return;  /* 00ab340c JMP 0x403923 */
}
void fn_00ab341c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab341cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab341c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab341fu, 5u, 0xff974e0ae9ull, 0x0ull);
    c->eip = 0xab341fu; recomp_jump(c, 0x42822eu); return;  /* 00ab341f JMP 0x42822e */
}
void fn_00ab3430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3430u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab3430 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab3433u, 5u, 0xff952ea7e9ull, 0x0ull);
    c->eip = 0xab3433u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3433 JMP 0x4062df */
}
void fn_00ab3438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3438u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab3438 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab343bu, 5u, 0xff952e9fe9ull, 0x0ull);
    c->eip = 0xab343bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab343b JMP 0x4062df */
}
void fn_00ab344c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab344cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab344c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab344fu, 5u, 0xff961172e9ull, 0x0ull);
    c->eip = 0xab344fu; recomp_jump(c, 0x4145c6u); return;  /* 00ab344f JMP 0x4145c6 */
}
void fn_00ab3454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3454u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3454 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab3457u, 5u, 0xff96116ae9ull, 0x0ull);
    c->eip = 0xab3457u; recomp_jump(c, 0x4145c6u); return;  /* 00ab3457 JMP 0x4145c6 */
}
void fn_00ab345c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab345cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab345c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab345fu, 5u, 0xff9610d9e9ull, 0x0ull);
    c->eip = 0xab345fu; recomp_jump(c, 0x41453du); return;  /* 00ab345f JMP 0x41453d */
}
void fn_00ab3464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3464u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab3464 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3467u, 5u, 0xff9751b7e9ull, 0x0ull);
    c->eip = 0xab3467u; recomp_jump(c, 0x428623u); return;  /* 00ab3467 JMP 0x428623 */
}
void fn_00ab346c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab346cu, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00ab346c LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00ab3472u, 5u, 0xff974fffe9ull, 0x0ull);
    c->eip = 0xab3472u; recomp_jump(c, 0x428476u); return;  /* 00ab3472 JMP 0x428476 */
}
void fn_00ab3484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3484u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab3484 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab3487u, 5u, 0xff950497e9ull, 0x0ull);
    c->eip = 0xab3487u; recomp_jump(c, 0x403923u); return;  /* 00ab3487 JMP 0x403923 */
}
void fn_00ab348c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab348cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab348c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab348fu, 5u, 0xff95048fe9ull, 0x0ull);
    c->eip = 0xab348fu; recomp_jump(c, 0x403923u); return;  /* 00ab348f JMP 0x403923 */
}
void fn_00ab3494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3494u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3494 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab3497u, 5u, 0xff96112ae9ull, 0x0ull);
    c->eip = 0xab3497u; recomp_jump(c, 0x4145c6u); return;  /* 00ab3497 JMP 0x4145c6 */
}
void fn_00ab349c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab349cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab349c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab349fu, 5u, 0xff95047fe9ull, 0x0ull);
    c->eip = 0xab349fu; recomp_jump(c, 0x403923u); return;  /* 00ab349f JMP 0x403923 */
}
void fn_00ab34a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34a4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab34a4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab34a7u, 5u, 0xff950477e9ull, 0x0ull);
    c->eip = 0xab34a7u; recomp_jump(c, 0x403923u); return;  /* 00ab34a7 JMP 0x403923 */
}
void fn_00ab34ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34acu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab34ac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab34afu, 5u, 0xff95046fe9ull, 0x0ull);
    c->eip = 0xab34afu; recomp_jump(c, 0x403923u); return;  /* 00ab34af JMP 0x403923 */
}
void fn_00ab34b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab34b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab34b7u, 5u, 0xff96110ae9ull, 0x0ull);
    c->eip = 0xab34b7u; recomp_jump(c, 0x4145c6u); return;  /* 00ab34b7 JMP 0x4145c6 */
}
void fn_00ab34bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34bcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab34bc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab34bfu, 5u, 0xff95045fe9ull, 0x0ull);
    c->eip = 0xab34bfu; recomp_jump(c, 0x403923u); return;  /* 00ab34bf JMP 0x403923 */
}
void fn_00ab34c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34c4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ab34c4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ab34cau, 5u, 0xff975143e9ull, 0x0ull);
    c->eip = 0xab34cau; recomp_jump(c, 0x428612u); return;  /* 00ab34ca JMP 0x428612 */
}
void fn_00ab34cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34cfu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab34cf LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab34d2u, 5u, 0xff95044ce9ull, 0x0ull);
    c->eip = 0xab34d2u; recomp_jump(c, 0x403923u); return;  /* 00ab34d2 JMP 0x403923 */
}
void fn_00ab34d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34d7u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab34d7 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab34dau, 5u, 0xff950444e9ull, 0x0ull);
    c->eip = 0xab34dau; recomp_jump(c, 0x403923u); return;  /* 00ab34da JMP 0x403923 */
}
void fn_00ab34df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34dfu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab34df LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab34e2u, 5u, 0xff95043ce9ull, 0x0ull);
    c->eip = 0xab34e2u; recomp_jump(c, 0x403923u); return;  /* 00ab34e2 JMP 0x403923 */
}
void fn_00ab34e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34e7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab34e7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab34eau, 5u, 0xff950434e9ull, 0x0ull);
    c->eip = 0xab34eau; recomp_jump(c, 0x403923u); return;  /* 00ab34ea JMP 0x403923 */
}
void fn_00ab34ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34efu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab34ef LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab34f2u, 5u, 0xff95042ce9ull, 0x0ull);
    c->eip = 0xab34f2u; recomp_jump(c, 0x403923u); return;  /* 00ab34f2 JMP 0x403923 */
}
void fn_00ab34f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34f7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab34f7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab34fau, 5u, 0xff950424e9ull, 0x0ull);
    c->eip = 0xab34fau; recomp_jump(c, 0x403923u); return;  /* 00ab34fa JMP 0x403923 */
}
void fn_00ab34ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab34ffu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab34ff LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab3502u, 5u, 0xff95041ce9ull, 0x0ull);
    c->eip = 0xab3502u; recomp_jump(c, 0x403923u); return;  /* 00ab3502 JMP 0x403923 */
}
void fn_00ab3507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3507u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab3507 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab350au, 5u, 0xff950414e9ull, 0x0ull);
    c->eip = 0xab350au; recomp_jump(c, 0x403923u); return;  /* 00ab350a JMP 0x403923 */
}
void fn_00ab351c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab351cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab351c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab351fu, 5u, 0xff961045e9ull, 0x0ull);
    c->eip = 0xab351fu; recomp_jump(c, 0x414569u); return;  /* 00ab351f JMP 0x414569 */
}
void fn_00ab3530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3530u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab3530 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab3533u, 5u, 0xff961031e9ull, 0x0ull);
    c->eip = 0xab3533u; recomp_jump(c, 0x414569u); return;  /* 00ab3533 JMP 0x414569 */
}
void fn_00ab3538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3538u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ab3538 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ab353eu, 5u, 0xff9503e0e9ull, 0x0ull);
    c->eip = 0xab353eu; recomp_jump(c, 0x403923u); return;  /* 00ab353e JMP 0x403923 */
}
void fn_00ab3543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3543u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ab3543 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ab3549u, 5u, 0xff9503d5e9ull, 0x0ull);
    c->eip = 0xab3549u; recomp_jump(c, 0x403923u); return;  /* 00ab3549 JMP 0x403923 */
}
void fn_00ab354e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab354eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab354e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab3551u, 5u, 0xff952d89e9ull, 0x0ull);
    c->eip = 0xab3551u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3551 JMP 0x4062df */
}
void fn_00ab3556(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3556u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ab3556 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ab355cu, 5u, 0xff9503c2e9ull, 0x0ull);
    c->eip = 0xab355cu; recomp_jump(c, 0x403923u); return;  /* 00ab355c JMP 0x403923 */
}
void fn_00ab3561(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3561u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ab3561 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ab3567u, 5u, 0xff9503b7e9ull, 0x0ull);
    c->eip = 0xab3567u; recomp_jump(c, 0x403923u); return;  /* 00ab3567 JMP 0x403923 */
}
void fn_00ab356c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab356cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab356c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab356fu, 5u, 0xff94fe20e9ull, 0x0ull);
    c->eip = 0xab356fu; recomp_jump(c, 0x403394u); return;  /* 00ab356f JMP 0x403394 */
}
void fn_00ab3574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3574u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab3574 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3577u, 5u, 0xff952d63e9ull, 0x0ull);
    c->eip = 0xab3577u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3577 JMP 0x4062df */
}
void fn_00ab357c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab357cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab357c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab357fu, 5u, 0xff952d5be9ull, 0x0ull);
    c->eip = 0xab357fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab357f JMP 0x4062df */
}
void fn_00ab3584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3584u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ab3584 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ab358au, 5u, 0xff950394e9ull, 0x0ull);
    c->eip = 0xab358au; recomp_jump(c, 0x403923u); return;  /* 00ab358a JMP 0x403923 */
}
void fn_00ab358f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab358fu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ab358f LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ab3595u, 5u, 0xff950389e9ull, 0x0ull);
    c->eip = 0xab3595u; recomp_jump(c, 0x403923u); return;  /* 00ab3595 JMP 0x403923 */
}
void fn_00ab359a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab359au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ab359a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ab35a0u, 5u, 0xff95037ee9ull, 0x0ull);
    c->eip = 0xab35a0u; recomp_jump(c, 0x403923u); return;  /* 00ab35a0 JMP 0x403923 */
}
void fn_00ab35a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35a5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab35a5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab35a8u, 5u, 0xff94fde7e9ull, 0x0ull);
    c->eip = 0xab35a8u; recomp_jump(c, 0x403394u); return;  /* 00ab35a8 JMP 0x403394 */
}
void fn_00ab35ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35adu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab35ad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab35b0u, 5u, 0xff952d2ae9ull, 0x0ull);
    c->eip = 0xab35b0u; recomp_jump(c, 0x4062dfu); return;  /* 00ab35b0 JMP 0x4062df */
}
void fn_00ab35b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35b5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab35b5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab35b8u, 5u, 0xff952d22e9ull, 0x0ull);
    c->eip = 0xab35b8u; recomp_jump(c, 0x4062dfu); return;  /* 00ab35b8 JMP 0x4062df */
}
void fn_00ab35bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35bdu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ab35bd LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ab35c3u, 5u, 0xff95035be9ull, 0x0ull);
    c->eip = 0xab35c3u; recomp_jump(c, 0x403923u); return;  /* 00ab35c3 JMP 0x403923 */
}
void fn_00ab35c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35c8u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ab35c8 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ab35ceu, 5u, 0xff950350e9ull, 0x0ull);
    c->eip = 0xab35ceu; recomp_jump(c, 0x403923u); return;  /* 00ab35ce JMP 0x403923 */
}
void fn_00ab35d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35d3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab35d3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab35d6u, 5u, 0xff94fdb9e9ull, 0x0ull);
    c->eip = 0xab35d6u; recomp_jump(c, 0x403394u); return;  /* 00ab35d6 JMP 0x403394 */
}
void fn_00ab35db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35dbu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab35db LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab35deu, 5u, 0xff950340e9ull, 0x0ull);
    c->eip = 0xab35deu; recomp_jump(c, 0x403923u); return;  /* 00ab35de JMP 0x403923 */
}
void fn_00ab35e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35e3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab35e3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab35e6u, 5u, 0xff950338e9ull, 0x0ull);
    c->eip = 0xab35e6u; recomp_jump(c, 0x403923u); return;  /* 00ab35e6 JMP 0x403923 */
}
void fn_00ab35eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35ebu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ab35eb LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ab35f1u, 5u, 0xff95032de9ull, 0x0ull);
    c->eip = 0xab35f1u; recomp_jump(c, 0x403923u); return;  /* 00ab35f1 JMP 0x403923 */
}
void fn_00ab35f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35f6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab35f6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab35f9u, 5u, 0xff94fd96e9ull, 0x0ull);
    c->eip = 0xab35f9u; recomp_jump(c, 0x403394u); return;  /* 00ab35f9 JMP 0x403394 */
}
void fn_00ab35fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab35feu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab35fe MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab3601u, 5u, 0xff94fd8ee9ull, 0x0ull);
    c->eip = 0xab3601u; recomp_jump(c, 0x403394u); return;  /* 00ab3601 JMP 0x403394 */
}
void fn_00ab3606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3606u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3606 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3609u, 5u, 0xff974e8ae9ull, 0x0ull);
    c->eip = 0xab3609u; recomp_jump(c, 0x428498u); return;  /* 00ab3609 JMP 0x428498 */
}
void fn_00ab360e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab360eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab360e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab3611u, 5u, 0xff952cc9e9ull, 0x0ull);
    c->eip = 0xab3611u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3611 JMP 0x4062df */
}
void fn_00ab3616(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3616u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ab3616 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ab361cu, 5u, 0xff950302e9ull, 0x0ull);
    c->eip = 0xab361cu; recomp_jump(c, 0x403923u); return;  /* 00ab361c JMP 0x403923 */
}
void fn_00ab3621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3621u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab3621 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab3627u, 5u, 0xff9502f7e9ull, 0x0ull);
    c->eip = 0xab3627u; recomp_jump(c, 0x403923u); return;  /* 00ab3627 JMP 0x403923 */
}
void fn_00ab362c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab362cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab362c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab362fu, 5u, 0xff9502efe9ull, 0x0ull);
    c->eip = 0xab362fu; recomp_jump(c, 0x403923u); return;  /* 00ab362f JMP 0x403923 */
}
void fn_00ab3634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3634u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3634 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3637u, 5u, 0xff94fd58e9ull, 0x0ull);
    c->eip = 0xab3637u; recomp_jump(c, 0x403394u); return;  /* 00ab3637 JMP 0x403394 */
}
void fn_00ab3648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3648u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab3648 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab364bu, 5u, 0xff960f19e9ull, 0x0ull);
    c->eip = 0xab364bu; recomp_jump(c, 0x414569u); return;  /* 00ab364b JMP 0x414569 */
}
void fn_00ab3650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3650u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab3650 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab3653u, 5u, 0xff952c87e9ull, 0x0ull);
    c->eip = 0xab3653u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3653 JMP 0x4062df */
}
void fn_00ab3658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3658u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab3658 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab365eu, 5u, 0xff9502c0e9ull, 0x0ull);
    c->eip = 0xab365eu; recomp_jump(c, 0x403923u); return;  /* 00ab365e JMP 0x403923 */
}
void fn_00ab3663(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3663u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3663 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3666u, 5u, 0xff974bc3e9ull, 0x0ull);
    c->eip = 0xab3666u; recomp_jump(c, 0x42822eu); return;  /* 00ab3666 JMP 0x42822e */
}
void fn_00ab366b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab366bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab366b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab366eu, 5u, 0xff960ef6e9ull, 0x0ull);
    c->eip = 0xab366eu; recomp_jump(c, 0x414569u); return;  /* 00ab366e JMP 0x414569 */
}
void fn_00ab3673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3673u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab3673 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab3676u, 5u, 0xff952c64e9ull, 0x0ull);
    c->eip = 0xab3676u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3676 JMP 0x4062df */
}
void fn_00ab367b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab367bu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab367b LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab3681u, 5u, 0xff95029de9ull, 0x0ull);
    c->eip = 0xab3681u; recomp_jump(c, 0x403923u); return;  /* 00ab3681 JMP 0x403923 */
}
void fn_00ab3686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3686u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab3686 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab368cu, 5u, 0xff950292e9ull, 0x0ull);
    c->eip = 0xab368cu; recomp_jump(c, 0x403923u); return;  /* 00ab368c JMP 0x403923 */
}
void fn_00ab3691(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3691u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3691 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3694u, 5u, 0xff94fcfbe9ull, 0x0ull);
    c->eip = 0xab3694u; recomp_jump(c, 0x403394u); return;  /* 00ab3694 JMP 0x403394 */
}
void fn_00ab3699(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3699u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab3699 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab369cu, 5u, 0xff97249ce9ull, 0x0ull);
    c->eip = 0xab369cu; recomp_jump(c, 0x425b3du); return;  /* 00ab369c JMP 0x425b3d */
}
void fn_00ab36a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36a1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab36a1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab36a4u, 5u, 0xff94efb5e9ull, 0x0ull);
    c->eip = 0xab36a4u; recomp_jump(c, 0x40265eu); return;  /* 00ab36a4 JMP 0x40265e */
}
void fn_00ab36a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36a9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab36a9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab36acu, 5u, 0xff94ef61e8ull, 0x0ull);
    {   /* 00ab36ac CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab36b1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab36b1u);
    s3_instruction(c, 0x00ab36b1u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab36b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab36b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab36b2 RET */
}
void fn_00ab36b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36b3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab36b3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab36b6u, 5u, 0xff952c24e9ull, 0x0ull);
    c->eip = 0xab36b6u; recomp_jump(c, 0x4062dfu); return;  /* 00ab36b6 JMP 0x4062df */
}
void fn_00ab36bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36bbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab36bb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab36beu, 5u, 0xff952c1ce9ull, 0x0ull);
    c->eip = 0xab36beu; recomp_jump(c, 0x4062dfu); return;  /* 00ab36be JMP 0x4062df */
}
void fn_00ab36c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36c3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab36c3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab36c6u, 5u, 0xff950258e9ull, 0x0ull);
    c->eip = 0xab36c6u; recomp_jump(c, 0x403923u); return;  /* 00ab36c6 JMP 0x403923 */
}
void fn_00ab36cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36cbu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab36cb LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab36d1u, 5u, 0xff95024de9ull, 0x0ull);
    c->eip = 0xab36d1u; recomp_jump(c, 0x403923u); return;  /* 00ab36d1 JMP 0x403923 */
}
void fn_00ab36d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab36d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab36d9u, 5u, 0xff94fcb6e9ull, 0x0ull);
    c->eip = 0xab36d9u; recomp_jump(c, 0x403394u); return;  /* 00ab36d9 JMP 0x403394 */
}
void fn_00ab36de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36deu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab36de LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab36e1u, 5u, 0xff952bf9e9ull, 0x0ull);
    c->eip = 0xab36e1u; recomp_jump(c, 0x4062dfu); return;  /* 00ab36e1 JMP 0x4062df */
}
void fn_00ab36e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36e6u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab36e6 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab36e9u, 5u, 0xff950235e9ull, 0x0ull);
    c->eip = 0xab36e9u; recomp_jump(c, 0x403923u); return;  /* 00ab36e9 JMP 0x403923 */
}
void fn_00ab36ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36eeu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab36ee LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab36f4u, 5u, 0xff95022ae9ull, 0x0ull);
    c->eip = 0xab36f4u; recomp_jump(c, 0x403923u); return;  /* 00ab36f4 JMP 0x403923 */
}
void fn_00ab36f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab36f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab36f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab36fcu, 5u, 0xff94fc93e9ull, 0x0ull);
    c->eip = 0xab36fcu; recomp_jump(c, 0x403394u); return;  /* 00ab36fc JMP 0x403394 */
}
void fn_00ab370c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab370cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab370c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab370fu, 5u, 0xff960e55e9ull, 0x0ull);
    c->eip = 0xab370fu; recomp_jump(c, 0x414569u); return;  /* 00ab370f JMP 0x414569 */
}
void fn_00ab3714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3714u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab3714 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3717u, 5u, 0xff952bc3e9ull, 0x0ull);
    c->eip = 0xab3717u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3717 JMP 0x4062df */
}
void fn_00ab371c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab371cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab371c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab371fu, 5u, 0xff9501ffe9ull, 0x0ull);
    c->eip = 0xab371fu; recomp_jump(c, 0x403923u); return;  /* 00ab371f JMP 0x403923 */
}
void fn_00ab3724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3724u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3724 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3727u, 5u, 0xff94fc68e9ull, 0x0ull);
    c->eip = 0xab3727u; recomp_jump(c, 0x403394u); return;  /* 00ab3727 JMP 0x403394 */
}
void fn_00ab372c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab372cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab372c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab372fu, 5u, 0xff974d64e9ull, 0x0ull);
    c->eip = 0xab372fu; recomp_jump(c, 0x428498u); return;  /* 00ab372f JMP 0x428498 */
}
void fn_00ab3734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3734u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab3734 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab3737u, 5u, 0xff9501e7e9ull, 0x0ull);
    c->eip = 0xab3737u; recomp_jump(c, 0x403923u); return;  /* 00ab3737 JMP 0x403923 */
}
void fn_00ab373c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab373cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab373c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab373fu, 5u, 0xff9501dfe9ull, 0x0ull);
    c->eip = 0xab373fu; recomp_jump(c, 0x403923u); return;  /* 00ab373f JMP 0x403923 */
}
void fn_00ab3744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3744u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab3744 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab3747u, 5u, 0xff974d4ce9ull, 0x0ull);
    c->eip = 0xab3747u; recomp_jump(c, 0x428498u); return;  /* 00ab3747 JMP 0x428498 */
}
void fn_00ab374c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab374cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab374c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab374fu, 5u, 0xff94fc40e9ull, 0x0ull);
    c->eip = 0xab374fu; recomp_jump(c, 0x403394u); return;  /* 00ab374f JMP 0x403394 */
}
void fn_00ab3760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3760u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3760 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab3763u, 5u, 0xff952b77e9ull, 0x0ull);
    c->eip = 0xab3763u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3763 JMP 0x4062df */
}
void fn_00ab3768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3768u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab3768 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab376bu, 5u, 0xff952b6fe9ull, 0x0ull);
    c->eip = 0xab376bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab376b JMP 0x4062df */
}
void fn_00ab3770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3770u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab3770 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab3773u, 5u, 0xff952b67e9ull, 0x0ull);
    c->eip = 0xab3773u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3773 JMP 0x4062df */
}
void fn_00ab3778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3778u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab3778 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab377bu, 5u, 0xff952b5fe9ull, 0x0ull);
    c->eip = 0xab377bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab377b JMP 0x4062df */
}
void fn_00ab3780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3780u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab3780 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab3783u, 5u, 0xff952b57e9ull, 0x0ull);
    c->eip = 0xab3783u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3783 JMP 0x4062df */
}
void fn_00ab3788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3788u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3788 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab378bu, 3u, 0x10e083ull, 0x0ull);
    {   /* 00ab378b AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab378eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab378e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3790u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab379e; }  /* 00ab3790 JE 0xab379e */
    s3_instruction(c, 0x00ab3796u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab3796 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab3799u, 5u, 0xff952b41e9ull, 0x0ull);
    c->eip = 0xab3799u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3799 JMP 0x4062df */
L_00ab379e: ;
    s3_instruction(c, 0x00ab379eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab379e RET */
}
void fn_00ab379f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab379fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab379f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab37a2u, 3u, 0x20e083ull, 0x0ull);
    {   /* 00ab37a2 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab37a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab37a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab37a7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab37b5; }  /* 00ab37a7 JE 0xab37b5 */
    s3_instruction(c, 0x00ab37adu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab37ad LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab37b0u, 5u, 0xff952b2ae9ull, 0x0ull);
    c->eip = 0xab37b0u; recomp_jump(c, 0x4062dfu); return;  /* 00ab37b0 JMP 0x4062df */
L_00ab37b5: ;
    s3_instruction(c, 0x00ab37b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab37b5 RET */
}
void fn_00ab37b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab37b6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab37b6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab37b9u, 3u, 0x40e083ull, 0x0ull);
    {   /* 00ab37b9 AND EAX,0x40 */
        uint32_t r_ = (c->r[0] & 0x40u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab37bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab37bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab37beu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab37cc; }  /* 00ab37be JE 0xab37cc */
    s3_instruction(c, 0x00ab37c4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab37c4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab37c7u, 5u, 0xff952b13e9ull, 0x0ull);
    c->eip = 0xab37c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab37c7 JMP 0x4062df */
L_00ab37cc: ;
    s3_instruction(c, 0x00ab37ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab37cc RET */
}
void fn_00ab37cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab37cdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab37cd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab37d0u, 5u, 0x8025ull, 0x0ull);
    {   /* 00ab37d0 AND EAX,0x80 */
        uint32_t r_ = (c->r[0] & 0x80u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab37d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab37d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab37d7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab37e5; }  /* 00ab37d7 JE 0xab37e5 */
    s3_instruction(c, 0x00ab37ddu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab37dd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab37e0u, 5u, 0xff952afae9ull, 0x0ull);
    c->eip = 0xab37e0u; recomp_jump(c, 0x4062dfu); return;  /* 00ab37e0 JMP 0x4062df */
L_00ab37e5: ;
    s3_instruction(c, 0x00ab37e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab37e5 RET */
}
void fn_00ab37e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab37e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab37e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab37e9u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ab37e9 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab37ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab37ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab37eeu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab37fc; }  /* 00ab37ee JE 0xab37fc */
    s3_instruction(c, 0x00ab37f4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab37f4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab37f7u, 5u, 0xff952ae3e9ull, 0x0ull);
    c->eip = 0xab37f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab37f7 JMP 0x4062df */
L_00ab37fc: ;
    s3_instruction(c, 0x00ab37fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab37fc RET */
}
void fn_00ab37fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab37fdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab37fd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3800u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ab3800 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3803u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab3803 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3805u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab3813; }  /* 00ab3805 JE 0xab3813 */
    s3_instruction(c, 0x00ab380bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab380b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab380eu, 5u, 0xff952acce9ull, 0x0ull);
    c->eip = 0xab380eu; recomp_jump(c, 0x4062dfu); return;  /* 00ab380e JMP 0x4062df */
L_00ab3813: ;
    s3_instruction(c, 0x00ab3813u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab3813 RET */
}
void fn_00ab3814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3814u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3814 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3817u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ab3817 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab381au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab381a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab381cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab382a; }  /* 00ab381c JE 0xab382a */
    s3_instruction(c, 0x00ab3822u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab3822 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab3825u, 5u, 0xff952ab5e9ull, 0x0ull);
    c->eip = 0xab3825u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3825 JMP 0x4062df */
L_00ab382a: ;
    s3_instruction(c, 0x00ab382au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab382a RET */
}
void fn_00ab382b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab382bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab382b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab382eu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00ab382e AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3831u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab3831 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3833u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab3841; }  /* 00ab3833 JE 0xab3841 */
    s3_instruction(c, 0x00ab3839u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab3839 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab383cu, 5u, 0xff952a9ee9ull, 0x0ull);
    c->eip = 0xab383cu; recomp_jump(c, 0x4062dfu); return;  /* 00ab383c JMP 0x4062df */
L_00ab3841: ;
    s3_instruction(c, 0x00ab3841u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab3841 RET */
}
void fn_00ab3842(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3842u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab3842 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab3845u, 5u, 0xff974dd9e9ull, 0x0ull);
    c->eip = 0xab3845u; recomp_jump(c, 0x428623u); return;  /* 00ab3845 JMP 0x428623 */
}
void fn_00ab384a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab384au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab384a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab384du, 5u, 0xff974dd1e9ull, 0x0ull);
    c->eip = 0xab384du; recomp_jump(c, 0x428623u); return;  /* 00ab384d JMP 0x428623 */
}
void fn_00ab3852(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3852u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab3852 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab3855u, 5u, 0xff9749d4e9ull, 0x0ull);
    c->eip = 0xab3855u; recomp_jump(c, 0x42822eu); return;  /* 00ab3855 JMP 0x42822e */
}
void fn_00ab385a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab385au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab385a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab385du, 5u, 0xff952a7de9ull, 0x0ull);
    c->eip = 0xab385du; recomp_jump(c, 0x4062dfu); return;  /* 00ab385d JMP 0x4062df */
}
void fn_00ab3862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3862u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3862 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3865u, 5u, 0xff952a75e9ull, 0x0ull);
    c->eip = 0xab3865u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3865 JMP 0x4062df */
}
void fn_00ab386a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab386au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab386a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab386du, 5u, 0xff952a6de9ull, 0x0ull);
    c->eip = 0xab386du; recomp_jump(c, 0x4062dfu); return;  /* 00ab386d JMP 0x4062df */
}
void fn_00ab3872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3872u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab3872 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab3875u, 5u, 0xff952a65e9ull, 0x0ull);
    c->eip = 0xab3875u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3875 JMP 0x4062df */
}
void fn_00ab387a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab387au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab387a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab387du, 5u, 0xff952a5de9ull, 0x0ull);
    c->eip = 0xab387du; recomp_jump(c, 0x4062dfu); return;  /* 00ab387d JMP 0x4062df */
}
void fn_00ab3882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3882u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab3882 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab3885u, 5u, 0xff952a55e9ull, 0x0ull);
    c->eip = 0xab3885u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3885 JMP 0x4062df */
}
void fn_00ab388a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab388au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab388a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab388du, 5u, 0xff952a4de9ull, 0x0ull);
    c->eip = 0xab388du; recomp_jump(c, 0x4062dfu); return;  /* 00ab388d JMP 0x4062df */
}
void fn_00ab3892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3892u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab3892 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab3895u, 5u, 0xff952a45e9ull, 0x0ull);
    c->eip = 0xab3895u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3895 JMP 0x4062df */
}
void fn_00ab389a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab389au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab389a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab389du, 5u, 0xff970e62e9ull, 0x0ull);
    c->eip = 0xab389du; recomp_jump(c, 0x424704u); return;  /* 00ab389d JMP 0x424704 */
}
void fn_00ab38ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab38acu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab38ac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab38afu, 5u, 0xff97497ae9ull, 0x0ull);
    c->eip = 0xab38afu; recomp_jump(c, 0x42822eu); return;  /* 00ab38af JMP 0x42822e */
}
void fn_00ab38b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab38b4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab38b4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab38b7u, 5u, 0xff952a23e9ull, 0x0ull);
    c->eip = 0xab38b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab38b7 JMP 0x4062df */
}
void fn_00ab38bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab38bcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab38bc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab38bfu, 5u, 0xff970e40e9ull, 0x0ull);
    c->eip = 0xab38bfu; recomp_jump(c, 0x424704u); return;  /* 00ab38bf JMP 0x424704 */
}
void fn_00ab38d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab38d0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab38d0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab38d3u, 5u, 0xff974956e9ull, 0x0ull);
    c->eip = 0xab38d3u; recomp_jump(c, 0x42822eu); return;  /* 00ab38d3 JMP 0x42822e */
}
void fn_00ab38d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab38d8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab38d8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab38dbu, 5u, 0xff970e24e9ull, 0x0ull);
    c->eip = 0xab38dbu; recomp_jump(c, 0x424704u); return;  /* 00ab38db JMP 0x424704 */
}
void fn_00ab38ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab38ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab38ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab38efu, 5u, 0xff974d49e9ull, 0x0ull);
    c->eip = 0xab38efu; recomp_jump(c, 0x42863du); return;  /* 00ab38ef JMP 0x42863d */
}
void fn_00ab38f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab38f4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab38f4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab38f7u, 5u, 0xff9529e3e9ull, 0x0ull);
    c->eip = 0xab38f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab38f7 JMP 0x4062df */
}
void fn_00ab38fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab38fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab38fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab38ffu, 5u, 0xff9529dbe9ull, 0x0ull);
    c->eip = 0xab38ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ab38ff JMP 0x4062df */
}
void fn_00ab3904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3904u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab3904 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3907u, 5u, 0xff9529d3e9ull, 0x0ull);
    c->eip = 0xab3907u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3907 JMP 0x4062df */
}
void fn_00ab390c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab390cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab390c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab390fu, 5u, 0xff9529cbe9ull, 0x0ull);
    c->eip = 0xab390fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab390f JMP 0x4062df */
}
void fn_00ab3914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3914u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3914 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab3917u, 5u, 0xff9529c3e9ull, 0x0ull);
    c->eip = 0xab3917u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3917 JMP 0x4062df */
}
void fn_00ab391c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab391cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab391c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab391fu, 5u, 0xff974d19e9ull, 0x0ull);
    c->eip = 0xab391fu; recomp_jump(c, 0x42863du); return;  /* 00ab391f JMP 0x42863d */
}
void fn_00ab3924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3924u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ab3924 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab3927u, 5u, 0xff94ece6e8ull, 0x0ull);
    {   /* 00ab3927 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab392cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab392cu);
    s3_instruction(c, 0x00ab392cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab392c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab392du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab392d RET */
}
void fn_00ab3938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3938u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3938 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab393bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab393b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab393eu, 5u, 0xff970ae0e9ull, 0x0ull);
    c->eip = 0xab393eu; recomp_jump(c, 0x424423u); return;  /* 00ab393e JMP 0x424423 */
}
void fn_00ab3943(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3943u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3943 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3946u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab3946 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ab394cu, 5u, 0xff974ba9e9ull, 0x0ull);
    c->eip = 0xab394cu; recomp_jump(c, 0x4284fau); return;  /* 00ab394c JMP 0x4284fa */
}
void fn_00ab3951(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3951u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3951 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3954u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab3954 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ab395au, 5u, 0xff974b9be9ull, 0x0ull);
    c->eip = 0xab395au; recomp_jump(c, 0x4284fau); return;  /* 00ab395a JMP 0x4284fa */
}
void fn_00ab395f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab395fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab395f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3962u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab3962 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab3968u, 5u, 0xff974b8de9ull, 0x0ull);
    c->eip = 0xab3968u; recomp_jump(c, 0x4284fau); return;  /* 00ab3968 JMP 0x4284fa */
}
void fn_00ab396d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab396du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab396d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3970u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ab3970 ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3976u, 5u, 0xff974bc9e9ull, 0x0ull);
    c->eip = 0xab3976u; recomp_jump(c, 0x428544u); return;  /* 00ab3976 JMP 0x428544 */
}
void fn_00ab397b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab397bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab397b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab397eu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ab397e ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3984u, 5u, 0xff974bbbe9ull, 0x0ull);
    c->eip = 0xab3984u; recomp_jump(c, 0x428544u); return;  /* 00ab3984 JMP 0x428544 */
}
void fn_00ab3989(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3989u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3989 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab398cu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ab398c ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ab3992u, 5u, 0xffca3ceae9ull, 0x0ull);
    c->eip = 0xab3992u; recomp_jump(c, 0x757681u); return;  /* 00ab3992 JMP 0x757681 */
}
void fn_00ab3997(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3997u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3997 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab399au, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ab399a ADD ECX,0xac */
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
    s3_instruction(c, 0x00ab39a0u, 5u, 0xff974bede9ull, 0x0ull);
    c->eip = 0xab39a0u; recomp_jump(c, 0x428592u); return;  /* 00ab39a0 JMP 0x428592 */
}
void fn_00ab39a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab39a5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab39a5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab39a8u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ab39a8 ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab39aeu, 5u, 0xff974bdfe9ull, 0x0ull);
    c->eip = 0xab39aeu; recomp_jump(c, 0x428592u); return;  /* 00ab39ae JMP 0x428592 */
}
void fn_00ab39b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab39b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab39b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab39b6u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ab39b6 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ab39bcu, 5u, 0xffca3cc5e9ull, 0x0ull);
    c->eip = 0xab39bcu; recomp_jump(c, 0x757686u); return;  /* 00ab39bc JMP 0x757686 */
}
void fn_00ab39c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab39c1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab39c1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab39c4u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ab39c4 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab39cau, 5u, 0xffca3cb7e9ull, 0x0ull);
    c->eip = 0xab39cau; recomp_jump(c, 0x757686u); return;  /* 00ab39ca JMP 0x757686 */
}
void fn_00ab39cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab39cfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab39cf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab39d2u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ab39d2 ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab39d8u, 5u, 0xff9a3837e9ull, 0x0ull);
    c->eip = 0xab39d8u; recomp_jump(c, 0x457214u); return;  /* 00ab39d8 JMP 0x457214 */
}
void fn_00ab39dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab39ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab39dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab39e0u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00ab39e0 ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00ab39e6u, 5u, 0xffca3c9be9ull, 0x0ull);
    c->eip = 0xab39e6u; recomp_jump(c, 0x757686u); return;  /* 00ab39e6 JMP 0x757686 */
}
void fn_00ab39eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab39ebu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab39eb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab39eeu, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ab39ee ADD ECX,0xd4 */
        uint32_t a_ = c->r[1], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab39f4u, 5u, 0xffca3c8de9ull, 0x0ull);
    c->eip = 0xab39f4u; recomp_jump(c, 0x757686u); return;  /* 00ab39f4 JMP 0x757686 */
}
void fn_00ab39f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab39f9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab39f9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab39fcu, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ab39fc ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00ab3a02u, 5u, 0xffca3c7fe9ull, 0x0ull);
    c->eip = 0xab3a02u; recomp_jump(c, 0x757686u); return;  /* 00ab3a02 JMP 0x757686 */
}
void fn_00ab3a07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a07u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3a07 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3a0au, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ab3a0a ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3a10u, 5u, 0xff974a83e9ull, 0x0ull);
    c->eip = 0xab3a10u; recomp_jump(c, 0x428498u); return;  /* 00ab3a10 JMP 0x428498 */
}
void fn_00ab3a15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a15u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3a15 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3a18u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ab3a18 ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3a1eu, 5u, 0xff94ec0be9ull, 0x0ull);
    c->eip = 0xab3a1eu; recomp_jump(c, 0x40262eu); return;  /* 00ab3a1e JMP 0x40262e */
}
void fn_00ab3a23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a23u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3a23 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3a26u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ab3a26 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ab3a2cu, 5u, 0xff960b38e9ull, 0x0ull);
    c->eip = 0xab3a2cu; recomp_jump(c, 0x414569u); return;  /* 00ab3a2c JMP 0x414569 */
}
void fn_00ab3a31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a31u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3a31 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3a34u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00ab3a34 ADD ECX,0xe8 */
        uint32_t a_ = c->r[1], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3a3au, 5u, 0xff960b2ae9ull, 0x0ull);
    c->eip = 0xab3a3au; recomp_jump(c, 0x414569u); return;  /* 00ab3a3a JMP 0x414569 */
}
void fn_00ab3a3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a3fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3a3f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3a42u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00ab3a42 ADD ECX,0xec */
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
    s3_instruction(c, 0x00ab3a48u, 5u, 0xff960b1ce9ull, 0x0ull);
    c->eip = 0xab3a48u; recomp_jump(c, 0x414569u); return;  /* 00ab3a48 JMP 0x414569 */
}
void fn_00ab3a4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a4du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3a4d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3a50u, 6u, 0x110c181ull, 0x0ull);
    {   /* 00ab3a50 ADD ECX,0x110 */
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
    s3_instruction(c, 0x00ab3a56u, 5u, 0xff974b81e9ull, 0x0ull);
    c->eip = 0xab3a56u; recomp_jump(c, 0x4285dcu); return;  /* 00ab3a56 JMP 0x4285dc */
}
void fn_00ab3a5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a5bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3a5b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3a5eu, 6u, 0x118c181ull, 0x0ull);
    {   /* 00ab3a5e ADD ECX,0x118 */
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
    s3_instruction(c, 0x00ab3a64u, 5u, 0xff960b5de9ull, 0x0ull);
    c->eip = 0xab3a64u; recomp_jump(c, 0x4145c6u); return;  /* 00ab3a64 JMP 0x4145c6 */
}
void fn_00ab3a69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a69u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3a69 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3a6cu, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00ab3a6c ADD ECX,0x11c */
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
    s3_instruction(c, 0x00ab3a72u, 5u, 0xffe3312ce9ull, 0x0ull);
    c->eip = 0xab3a72u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ab3a72 JMP 0x8e6ba3 */
}
void fn_00ab3a77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a77u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab3a77 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3a7au, 5u, 0xff94ebdfe9ull, 0x0ull);
    c->eip = 0xab3a7au; recomp_jump(c, 0x40265eu); return;  /* 00ab3a7a JMP 0x40265e */
}
void fn_00ab3a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3a8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3a8fu, 5u, 0xff97098fe9ull, 0x0ull);
    c->eip = 0xab3a8fu; recomp_jump(c, 0x424423u); return;  /* 00ab3a8f JMP 0x424423 */
}
void fn_00ab3a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3a94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3a97u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ab3a97 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ab3a9au, 5u, 0xff974a5be9ull, 0x0ull);
    c->eip = 0xab3a9au; recomp_jump(c, 0x4284fau); return;  /* 00ab3a9a JMP 0x4284fa */
}
void fn_00ab3a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3a9fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3a9f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3aa2u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab3aa2 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ab3aa8u, 5u, 0xff974a4de9ull, 0x0ull);
    c->eip = 0xab3aa8u; recomp_jump(c, 0x4284fau); return;  /* 00ab3aa8 JMP 0x4284fa */
}
void fn_00ab3aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3aadu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3aad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3ab0u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab3ab0 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ab3ab6u, 5u, 0xff974a3fe9ull, 0x0ull);
    c->eip = 0xab3ab6u; recomp_jump(c, 0x4284fau); return;  /* 00ab3ab6 JMP 0x4284fa */
}
void fn_00ab3abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3abbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3abb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3abeu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab3abe ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab3ac4u, 5u, 0xff974a7be9ull, 0x0ull);
    c->eip = 0xab3ac4u; recomp_jump(c, 0x428544u); return;  /* 00ab3ac4 JMP 0x428544 */
}
void fn_00ab3ac9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ac9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3ac9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3accu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ab3acc ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3ad2u, 5u, 0xff974a6de9ull, 0x0ull);
    c->eip = 0xab3ad2u; recomp_jump(c, 0x428544u); return;  /* 00ab3ad2 JMP 0x428544 */
}
void fn_00ab3ad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ad7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3ad7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3adau, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ab3ada ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3ae0u, 5u, 0xffca3b9ce9ull, 0x0ull);
    c->eip = 0xab3ae0u; recomp_jump(c, 0x757681u); return;  /* 00ab3ae0 JMP 0x757681 */
}
void fn_00ab3ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ae5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3ae5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3ae8u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab3ae8 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab3aeeu, 5u, 0xff974a9fe9ull, 0x0ull);
    c->eip = 0xab3aeeu; recomp_jump(c, 0x428592u); return;  /* 00ab3aee JMP 0x428592 */
}
void fn_00ab3af3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3af3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3af3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3af6u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ab3af6 ADD ECX,0xac */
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
    s3_instruction(c, 0x00ab3afcu, 5u, 0xff974a91e9ull, 0x0ull);
    c->eip = 0xab3afcu; recomp_jump(c, 0x428592u); return;  /* 00ab3afc JMP 0x428592 */
}
void fn_00ab3b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b01u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b01 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b04u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ab3b04 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ab3b0au, 5u, 0xffca3b77e9ull, 0x0ull);
    c->eip = 0xab3b0au; recomp_jump(c, 0x757686u); return;  /* 00ab3b0a JMP 0x757686 */
}
void fn_00ab3b0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b12u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ab3b12 ADD ECX,0xc0 */
        uint32_t a_ = c->r[1], b_ = 0xc0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3b18u, 5u, 0xffca3b69e9ull, 0x0ull);
    c->eip = 0xab3b18u; recomp_jump(c, 0x757686u); return;  /* 00ab3b18 JMP 0x757686 */
}
void fn_00ab3b1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b1du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b1d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b20u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ab3b20 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ab3b26u, 5u, 0xff9a36e9e9ull, 0x0ull);
    c->eip = 0xab3b26u; recomp_jump(c, 0x457214u); return;  /* 00ab3b26 JMP 0x457214 */
}
void fn_00ab3b2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b2eu, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ab3b2e ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3b34u, 5u, 0xffca3b4de9ull, 0x0ull);
    c->eip = 0xab3b34u; recomp_jump(c, 0x757686u); return;  /* 00ab3b34 JMP 0x757686 */
}
void fn_00ab3b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b39u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b39 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b3cu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ab3b3c ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3b42u, 5u, 0xffca3b3fe9ull, 0x0ull);
    c->eip = 0xab3b42u; recomp_jump(c, 0x757686u); return;  /* 00ab3b42 JMP 0x757686 */
}
void fn_00ab3b47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b4au, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00ab3b4a ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00ab3b50u, 5u, 0xffca3b31e9ull, 0x0ull);
    c->eip = 0xab3b50u; recomp_jump(c, 0x757686u); return;  /* 00ab3b50 JMP 0x757686 */
}
void fn_00ab3b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b55u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b55 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b58u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ab3b58 ADD ECX,0xd4 */
        uint32_t a_ = c->r[1], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3b5eu, 5u, 0xff974935e9ull, 0x0ull);
    c->eip = 0xab3b5eu; recomp_jump(c, 0x428498u); return;  /* 00ab3b5e JMP 0x428498 */
}
void fn_00ab3b63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b63u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b63 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b66u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ab3b66 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00ab3b6cu, 5u, 0xff94eabde9ull, 0x0ull);
    c->eip = 0xab3b6cu; recomp_jump(c, 0x40262eu); return;  /* 00ab3b6c JMP 0x40262e */
}
void fn_00ab3b71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b71u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b71 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b74u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ab3b74 ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3b7au, 5u, 0xff9609eae9ull, 0x0ull);
    c->eip = 0xab3b7au; recomp_jump(c, 0x414569u); return;  /* 00ab3b7a JMP 0x414569 */
}
void fn_00ab3b7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b7fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b7f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b82u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ab3b82 ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3b88u, 5u, 0xff9609dce9ull, 0x0ull);
    c->eip = 0xab3b88u; recomp_jump(c, 0x414569u); return;  /* 00ab3b88 JMP 0x414569 */
}
void fn_00ab3b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b8du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b8d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b90u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ab3b90 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ab3b96u, 5u, 0xff9609cee9ull, 0x0ull);
    c->eip = 0xab3b96u; recomp_jump(c, 0x414569u); return;  /* 00ab3b96 JMP 0x414569 */
}
void fn_00ab3b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3b9bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3b9b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3b9eu, 6u, 0x108c181ull, 0x0ull);
    {   /* 00ab3b9e ADD ECX,0x108 */
        uint32_t a_ = c->r[1], b_ = 0x108u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab3ba4u, 5u, 0xff974a33e9ull, 0x0ull);
    c->eip = 0xab3ba4u; recomp_jump(c, 0x4285dcu); return;  /* 00ab3ba4 JMP 0x4285dc */
}
void fn_00ab3ba9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ba9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3ba9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3bacu, 6u, 0x110c181ull, 0x0ull);
    {   /* 00ab3bac ADD ECX,0x110 */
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
    s3_instruction(c, 0x00ab3bb2u, 5u, 0xff960a0fe9ull, 0x0ull);
    c->eip = 0xab3bb2u; recomp_jump(c, 0x4145c6u); return;  /* 00ab3bb2 JMP 0x4145c6 */
}
void fn_00ab3bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3bc4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab3bc4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab3bc7u, 5u, 0xff94ea46e8ull, 0x0ull);
    {   /* 00ab3bc7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab3bccu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab3bccu);
    s3_instruction(c, 0x00ab3bccu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab3bcc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab3bcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab3bcd RET */
}
void fn_00ab3bce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3bceu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3bce LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab3bd1u, 5u, 0xff974aade9ull, 0x0ull);
    c->eip = 0xab3bd1u; recomp_jump(c, 0x428683u); return;  /* 00ab3bd1 JMP 0x428683 */
}
void fn_00ab3bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3bd6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3bd6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3bd9u, 5u, 0xff952701e9ull, 0x0ull);
    c->eip = 0xab3bd9u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3bd9 JMP 0x4062df */
}
void fn_00ab3be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3be8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab3be8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab3bebu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab3beb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab3beeu, 5u, 0xff96aeeee8ull, 0x0ull);
    {   /* 00ab3bee CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xab3bf3u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00ab3bf3u);
    s3_instruction(c, 0x00ab3bf3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab3bf3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab3bf4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab3bf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab3bf5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab3bf5 RET */
}
void fn_00ab3c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3c00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3c03u, 5u, 0xff950042e9ull, 0x0ull);
    c->eip = 0xab3c03u; recomp_jump(c, 0x403c4au); return;  /* 00ab3c03 JMP 0x403c4a */
}
void fn_00ab3c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c08u, 5u, 0x40339468ull, 0x0ull);
    {   /* 00ab3c08 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab3c0du, 2u, 0xf6aull, 0x0ull);
    {   /* 00ab3c0d PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab3c0fu, 2u, 0x46aull, 0x0ull);
    {   /* 00ab3c0f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab3c11u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3c11 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3c14u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab3c14 ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab3c17u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab3c17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab3c18u, 5u, 0xfffad47be8ull, 0x0ull);
    {   /* 00ab3c18 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab3c1du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab3c1du);
    s3_instruction(c, 0x00ab3c1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab3c1d RET */
}
void fn_00ab3c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3c28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3c2bu, 5u, 0xff95001ae9ull, 0x0ull);
    c->eip = 0xab3c2bu; recomp_jump(c, 0x403c4au); return;  /* 00ab3c2b JMP 0x403c4a */
}
void fn_00ab3c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab3c3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3c3fu, 5u, 0xff95269be9ull, 0x0ull);
    c->eip = 0xab3c3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab3c3f JMP 0x4062df */
}
void fn_00ab3c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3c44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab3c47u, 5u, 0xff94f748e9ull, 0x0ull);
    c->eip = 0xab3c47u; recomp_jump(c, 0x403394u); return;  /* 00ab3c47 JMP 0x403394 */
}
void fn_00ab3c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab3c58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3c5bu, 5u, 0xff94e9fee9ull, 0x0ull);
    c->eip = 0xab3c5bu; recomp_jump(c, 0x40265eu); return;  /* 00ab3c5b JMP 0x40265e */
}
void fn_00ab3c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c60u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab3c60 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab3c63u, 5u, 0xff94e9f6e9ull, 0x0ull);
    c->eip = 0xab3c63u; recomp_jump(c, 0x40265eu); return;  /* 00ab3c63 JMP 0x40265e */
}
void fn_00ab3c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c68u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab3c68 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab3c6bu, 5u, 0xff94e9eee9ull, 0x0ull);
    c->eip = 0xab3c6bu; recomp_jump(c, 0x40265eu); return;  /* 00ab3c6b JMP 0x40265e */
}
void fn_00ab3c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c7cu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ab3c7c LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ab3c82u, 5u, 0xff94fc9ce9ull, 0x0ull);
    c->eip = 0xab3c82u; recomp_jump(c, 0x403923u); return;  /* 00ab3c82 JMP 0x403923 */
}
void fn_00ab3c87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c87u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ab3c87 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ab3c8du, 5u, 0xff94fc91e9ull, 0x0ull);
    c->eip = 0xab3c8du; recomp_jump(c, 0x403923u); return;  /* 00ab3c8d JMP 0x403923 */
}
void fn_00ab3c92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c92u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab3c92 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab3c95u, 5u, 0xff94f6fae9ull, 0x0ull);
    c->eip = 0xab3c95u; recomp_jump(c, 0x403394u); return;  /* 00ab3c95 JMP 0x403394 */
}
void fn_00ab3c9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3c9au, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ab3c9a LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ab3ca0u, 5u, 0xff94fc7ee9ull, 0x0ull);
    c->eip = 0xab3ca0u; recomp_jump(c, 0x403923u); return;  /* 00ab3ca0 JMP 0x403923 */
}
void fn_00ab3ca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ca5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab3ca5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab3ca8u, 5u, 0xff94e981e9ull, 0x0ull);
    c->eip = 0xab3ca8u; recomp_jump(c, 0x40262eu); return;  /* 00ab3ca8 JMP 0x40262e */
}
void fn_00ab3cad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3cadu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab3cad MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab3cb0u, 5u, 0xff94f6dfe9ull, 0x0ull);
    c->eip = 0xab3cb0u; recomp_jump(c, 0x403394u); return;  /* 00ab3cb0 JMP 0x403394 */
}
void fn_00ab3cb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3cb5u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ab3cb5 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ab3cbbu, 5u, 0xff94fc63e9ull, 0x0ull);
    c->eip = 0xab3cbbu; recomp_jump(c, 0x403923u); return;  /* 00ab3cbb JMP 0x403923 */
}
void fn_00ab3cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3cc0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab3cc0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab3cc3u, 5u, 0xffb27cece9ull, 0x0ull);
    c->eip = 0xab3cc3u; recomp_jump(c, 0x5db9b4u); return;  /* 00ab3cc3 JMP 0x5db9b4 */
}
void fn_00ab3cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3cc8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab3cc8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab3ccbu, 5u, 0xff94e951e9ull, 0x0ull);
    c->eip = 0xab3ccbu; recomp_jump(c, 0x402621u); return;  /* 00ab3ccb JMP 0x402621 */
}
void fn_00ab3cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3cd0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3cd0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3cd3u, 5u, 0xff94e979e9ull, 0x0ull);
    c->eip = 0xab3cd3u; recomp_jump(c, 0x402651u); return;  /* 00ab3cd3 JMP 0x402651 */
}
void fn_00ab3cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3cd8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab3cd8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab3cdbu, 5u, 0xff94fc43e9ull, 0x0ull);
    c->eip = 0xab3cdbu; recomp_jump(c, 0x403923u); return;  /* 00ab3cdb JMP 0x403923 */
}
void fn_00ab3ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ce0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab3ce0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3ce3u, 5u, 0xff94f6ace9ull, 0x0ull);
    c->eip = 0xab3ce3u; recomp_jump(c, 0x403394u); return;  /* 00ab3ce3 JMP 0x403394 */
}
void fn_00ab3ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ce8u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab3ce8 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab3cebu, 5u, 0xff94f6a4e9ull, 0x0ull);
    c->eip = 0xab3cebu; recomp_jump(c, 0x403394u); return;  /* 00ab3ceb JMP 0x403394 */
}
void fn_00ab3cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3cf0u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ab3cf0 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ab3cf6u, 5u, 0xff94fc28e9ull, 0x0ull);
    c->eip = 0xab3cf6u; recomp_jump(c, 0x403923u); return;  /* 00ab3cf6 JMP 0x403923 */
}
void fn_00ab3cfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3cfbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab3cfb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab3cfeu, 5u, 0xffb28400e9ull, 0x0ull);
    c->eip = 0xab3cfeu; recomp_jump(c, 0x5dc103u); return;  /* 00ab3cfe JMP 0x5dc103 */
}
void fn_00ab3d03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d03u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab3d03 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab3d06u, 5u, 0xff9525d4e9ull, 0x0ull);
    c->eip = 0xab3d06u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3d06 JMP 0x4062df */
}
void fn_00ab3d0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d0bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab3d0b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab3d0eu, 5u, 0xff9525cce9ull, 0x0ull);
    c->eip = 0xab3d0eu; recomp_jump(c, 0x4062dfu); return;  /* 00ab3d0e JMP 0x4062df */
}
void fn_00ab3d13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d13u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab3d13 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab3d19u, 5u, 0xff94fc05e9ull, 0x0ull);
    c->eip = 0xab3d19u; recomp_jump(c, 0x403923u); return;  /* 00ab3d19 JMP 0x403923 */
}
void fn_00ab3d1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d1eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ab3d1e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ab3d24u, 5u, 0xff94fbfae9ull, 0x0ull);
    c->eip = 0xab3d24u; recomp_jump(c, 0x403923u); return;  /* 00ab3d24 JMP 0x403923 */
}
void fn_00ab3d29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d29u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab3d29 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab3d2cu, 5u, 0xff94f663e9ull, 0x0ull);
    c->eip = 0xab3d2cu; recomp_jump(c, 0x403394u); return;  /* 00ab3d2c JMP 0x403394 */
}
void fn_00ab3d31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d31u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ab3d31 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ab3d37u, 5u, 0xff94fbe7e9ull, 0x0ull);
    c->eip = 0xab3d37u; recomp_jump(c, 0x403923u); return;  /* 00ab3d37 JMP 0x403923 */
}
void fn_00ab3d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d3cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab3d3c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab3d3fu, 5u, 0xff94e8eae9ull, 0x0ull);
    c->eip = 0xab3d3fu; recomp_jump(c, 0x40262eu); return;  /* 00ab3d3f JMP 0x40262e */
}
void fn_00ab3d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3d44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab3d47u, 5u, 0xff94e912e9ull, 0x0ull);
    c->eip = 0xab3d47u; recomp_jump(c, 0x40265eu); return;  /* 00ab3d47 JMP 0x40265e */
}
void fn_00ab3d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d4cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab3d4c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab3d4fu, 5u, 0xff94e90ae9ull, 0x0ull);
    c->eip = 0xab3d4fu; recomp_jump(c, 0x40265eu); return;  /* 00ab3d4f JMP 0x40265e */
}
void fn_00ab3d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d60u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab3d60 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3d63u, 5u, 0xffcb2d0fe9ull, 0x0ull);
    c->eip = 0xab3d63u; recomp_jump(c, 0x766a77u); return;  /* 00ab3d63 JMP 0x766a77 */
}
void fn_00ab3d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab3d74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3d77u, 5u, 0xffcb2cc9e9ull, 0x0ull);
    c->eip = 0xab3d77u; recomp_jump(c, 0x766a45u); return;  /* 00ab3d77 JMP 0x766a45 */
}
void fn_00ab3d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d88u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab3d88 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab3d8bu, 5u, 0xff94e89ee9ull, 0x0ull);
    c->eip = 0xab3d8bu; recomp_jump(c, 0x40262eu); return;  /* 00ab3d8b JMP 0x40262e */
}
void fn_00ab3d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d90u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab3d90 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab3d93u, 5u, 0xff94e896e9ull, 0x0ull);
    c->eip = 0xab3d93u; recomp_jump(c, 0x40262eu); return;  /* 00ab3d93 JMP 0x40262e */
}
void fn_00ab3d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3d98u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab3d98 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab3d9bu, 5u, 0xffcb2cd7e9ull, 0x0ull);
    c->eip = 0xab3d9bu; recomp_jump(c, 0x766a77u); return;  /* 00ab3d9b JMP 0x766a77 */
}
void fn_00ab3da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3da0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3da0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3da3u, 5u, 0xff94f5ece9ull, 0x0ull);
    c->eip = 0xab3da3u; recomp_jump(c, 0x403394u); return;  /* 00ab3da3 JMP 0x403394 */
}
void fn_00ab3da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3da8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ab3da8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ab3daeu, 5u, 0xff94fb70e9ull, 0x0ull);
    c->eip = 0xab3daeu; recomp_jump(c, 0x403923u); return;  /* 00ab3dae JMP 0x403923 */
}
void fn_00ab3db3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3db3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab3db3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab3db6u, 5u, 0xff94e873e9ull, 0x0ull);
    c->eip = 0xab3db6u; recomp_jump(c, 0x40262eu); return;  /* 00ab3db6 JMP 0x40262e */
}
void fn_00ab3dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3dbbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab3dbb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab3dbeu, 5u, 0xff95251ce9ull, 0x0ull);
    c->eip = 0xab3dbeu; recomp_jump(c, 0x4062dfu); return;  /* 00ab3dbe JMP 0x4062df */
}
void fn_00ab3dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3dc3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3dc3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3dc6u, 5u, 0xff94f5c9e9ull, 0x0ull);
    c->eip = 0xab3dc6u; recomp_jump(c, 0x403394u); return;  /* 00ab3dc6 JMP 0x403394 */
}
void fn_00ab3dcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3dcbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab3dcb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3dceu, 5u, 0xff95250ce9ull, 0x0ull);
    c->eip = 0xab3dceu; recomp_jump(c, 0x4062dfu); return;  /* 00ab3dce JMP 0x4062df */
}
void fn_00ab3dd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3dd3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3dd3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3dd6u, 5u, 0xff94f5b9e9ull, 0x0ull);
    c->eip = 0xab3dd6u; recomp_jump(c, 0x403394u); return;  /* 00ab3dd6 JMP 0x403394 */
}
void fn_00ab3ddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ddbu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ab3ddb LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ab3ddeu, 5u, 0xff94fb40e9ull, 0x0ull);
    c->eip = 0xab3ddeu; recomp_jump(c, 0x403923u); return;  /* 00ab3dde JMP 0x403923 */
}
void fn_00ab3de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3de3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab3de3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab3de6u, 5u, 0xff94e843e9ull, 0x0ull);
    c->eip = 0xab3de6u; recomp_jump(c, 0x40262eu); return;  /* 00ab3de6 JMP 0x40262e */
}
void fn_00ab3deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3debu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab3deb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3deeu, 5u, 0xff94f5a1e9ull, 0x0ull);
    c->eip = 0xab3deeu; recomp_jump(c, 0x403394u); return;  /* 00ab3dee JMP 0x403394 */
}
void fn_00ab3df3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3df3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab3df3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab3df6u, 5u, 0xff94fb28e9ull, 0x0ull);
    c->eip = 0xab3df6u; recomp_jump(c, 0x403923u); return;  /* 00ab3df6 JMP 0x403923 */
}
void fn_00ab3dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3dfbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab3dfb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab3dfeu, 5u, 0xff94e81ee9ull, 0x0ull);
    c->eip = 0xab3dfeu; recomp_jump(c, 0x402621u); return;  /* 00ab3dfe JMP 0x402621 */
}
void fn_00ab3e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e03u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab3e03 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab3e06u, 5u, 0xff94e846e9ull, 0x0ull);
    c->eip = 0xab3e06u; recomp_jump(c, 0x402651u); return;  /* 00ab3e06 JMP 0x402651 */
}
void fn_00ab3e0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e0bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab3e0b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab3e0eu, 5u, 0xff94fb10e9ull, 0x0ull);
    c->eip = 0xab3e0eu; recomp_jump(c, 0x403923u); return;  /* 00ab3e0e JMP 0x403923 */
}
void fn_00ab3e13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e13u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab3e13 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab3e16u, 5u, 0xff94f579e9ull, 0x0ull);
    c->eip = 0xab3e16u; recomp_jump(c, 0x403394u); return;  /* 00ab3e16 JMP 0x403394 */
}
void fn_00ab3e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e1bu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ab3e1b MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3e1eu, 5u, 0xff94f571e9ull, 0x0ull);
    c->eip = 0xab3e1eu; recomp_jump(c, 0x403394u); return;  /* 00ab3e1e JMP 0x403394 */
}
void fn_00ab3e23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e23u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ab3e23 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ab3e29u, 5u, 0xff94faf5e9ull, 0x0ull);
    c->eip = 0xab3e29u; recomp_jump(c, 0x403923u); return;  /* 00ab3e29 JMP 0x403923 */
}
void fn_00ab3e2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e2eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab3e2e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab3e31u, 5u, 0xff94e7f8e9ull, 0x0ull);
    c->eip = 0xab3e31u; recomp_jump(c, 0x40262eu); return;  /* 00ab3e31 JMP 0x40262e */
}
void fn_00ab3e36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e36u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab3e36 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab3e39u, 5u, 0xffcb2c07e9ull, 0x0ull);
    c->eip = 0xab3e39u; recomp_jump(c, 0x766a45u); return;  /* 00ab3e39 JMP 0x766a45 */
}
void fn_00ab3e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e48u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ab3e48 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ab3e4bu, 5u, 0xff94e7dee9ull, 0x0ull);
    c->eip = 0xab3e4bu; recomp_jump(c, 0x40262eu); return;  /* 00ab3e4b JMP 0x40262e */
}
void fn_00ab3e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e50u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab3e50 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab3e53u, 5u, 0xff94e7d6e9ull, 0x0ull);
    c->eip = 0xab3e53u; recomp_jump(c, 0x40262eu); return;  /* 00ab3e53 JMP 0x40262e */
}
void fn_00ab3e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e58u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ab3e58 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ab3e5eu, 5u, 0xff94fac0e9ull, 0x0ull);
    c->eip = 0xab3e5eu; recomp_jump(c, 0x403923u); return;  /* 00ab3e5e JMP 0x403923 */
}
void fn_00ab3e63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e63u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab3e63 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab3e66u, 5u, 0xff94e7f3e9ull, 0x0ull);
    c->eip = 0xab3e66u; recomp_jump(c, 0x40265eu); return;  /* 00ab3e66 JMP 0x40265e */
}
void fn_00ab3e6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e6bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab3e6b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab3e6eu, 5u, 0xffcb2bd2e9ull, 0x0ull);
    c->eip = 0xab3e6eu; recomp_jump(c, 0x766a45u); return;  /* 00ab3e6e JMP 0x766a45 */
}
void fn_00ab3e73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e73u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab3e73 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab3e76u, 5u, 0xff952464e9ull, 0x0ull);
    c->eip = 0xab3e76u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3e76 JMP 0x4062df */
}
void fn_00ab3e7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e7bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3e7b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3e7eu, 5u, 0xff94f511e9ull, 0x0ull);
    c->eip = 0xab3e7eu; recomp_jump(c, 0x403394u); return;  /* 00ab3e7e JMP 0x403394 */
}
void fn_00ab3e83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e83u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab3e83 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3e86u, 5u, 0xff952454e9ull, 0x0ull);
    c->eip = 0xab3e86u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3e86 JMP 0x4062df */
}
void fn_00ab3e8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e8bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3e8b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3e8eu, 5u, 0xff94f501e9ull, 0x0ull);
    c->eip = 0xab3e8eu; recomp_jump(c, 0x403394u); return;  /* 00ab3e8e JMP 0x403394 */
}
void fn_00ab3e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e93u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab3e93 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab3e96u, 5u, 0xff952444e9ull, 0x0ull);
    c->eip = 0xab3e96u; recomp_jump(c, 0x4062dfu); return;  /* 00ab3e96 JMP 0x4062df */
}
void fn_00ab3e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3e9bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3e9b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3e9eu, 5u, 0xff94f4f1e9ull, 0x0ull);
    c->eip = 0xab3e9eu; recomp_jump(c, 0x403394u); return;  /* 00ab3e9e JMP 0x403394 */
}
void fn_00ab3ea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ea3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3ea3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3ea6u, 5u, 0xff94fa78e9ull, 0x0ull);
    c->eip = 0xab3ea6u; recomp_jump(c, 0x403923u); return;  /* 00ab3ea6 JMP 0x403923 */
}
void fn_00ab3eab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3eabu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3eab MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3eaeu, 5u, 0xff94f4e1e9ull, 0x0ull);
    c->eip = 0xab3eaeu; recomp_jump(c, 0x403394u); return;  /* 00ab3eae JMP 0x403394 */
}
void fn_00ab3eb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3eb3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3eb3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3eb6u, 5u, 0xff94fa68e9ull, 0x0ull);
    c->eip = 0xab3eb6u; recomp_jump(c, 0x403923u); return;  /* 00ab3eb6 JMP 0x403923 */
}
void fn_00ab3ebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ebbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3ebb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3ebeu, 5u, 0xff94f4d1e9ull, 0x0ull);
    c->eip = 0xab3ebeu; recomp_jump(c, 0x403394u); return;  /* 00ab3ebe JMP 0x403394 */
}
void fn_00ab3ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ec3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3ec3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3ec6u, 5u, 0xff94fa58e9ull, 0x0ull);
    c->eip = 0xab3ec6u; recomp_jump(c, 0x403923u); return;  /* 00ab3ec6 JMP 0x403923 */
}
void fn_00ab3ecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ecbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3ecb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3eceu, 5u, 0xff94f4c1e9ull, 0x0ull);
    c->eip = 0xab3eceu; recomp_jump(c, 0x403394u); return;  /* 00ab3ece JMP 0x403394 */
}
void fn_00ab3ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ed3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3ed3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3ed6u, 5u, 0xff94fa48e9ull, 0x0ull);
    c->eip = 0xab3ed6u; recomp_jump(c, 0x403923u); return;  /* 00ab3ed6 JMP 0x403923 */
}
void fn_00ab3edb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3edbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3edb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3edeu, 5u, 0xff94f4b1e9ull, 0x0ull);
    c->eip = 0xab3edeu; recomp_jump(c, 0x403394u); return;  /* 00ab3ede JMP 0x403394 */
}
void fn_00ab3ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ee3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3ee3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3ee6u, 5u, 0xff94fa38e9ull, 0x0ull);
    c->eip = 0xab3ee6u; recomp_jump(c, 0x403923u); return;  /* 00ab3ee6 JMP 0x403923 */
}
void fn_00ab3eeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3eebu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3eeb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3eeeu, 5u, 0xff94f4a1e9ull, 0x0ull);
    c->eip = 0xab3eeeu; recomp_jump(c, 0x403394u); return;  /* 00ab3eee JMP 0x403394 */
}
void fn_00ab3ef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ef3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3ef3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3ef6u, 5u, 0xff94fa28e9ull, 0x0ull);
    c->eip = 0xab3ef6u; recomp_jump(c, 0x403923u); return;  /* 00ab3ef6 JMP 0x403923 */
}
void fn_00ab3efb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3efbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3efb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3efeu, 5u, 0xff94f491e9ull, 0x0ull);
    c->eip = 0xab3efeu; recomp_jump(c, 0x403394u); return;  /* 00ab3efe JMP 0x403394 */
}
void fn_00ab3f03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f03u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3f03 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3f06u, 5u, 0xff94fa18e9ull, 0x0ull);
    c->eip = 0xab3f06u; recomp_jump(c, 0x403923u); return;  /* 00ab3f06 JMP 0x403923 */
}
void fn_00ab3f0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f0bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3f0b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3f0eu, 5u, 0xff94f481e9ull, 0x0ull);
    c->eip = 0xab3f0eu; recomp_jump(c, 0x403394u); return;  /* 00ab3f0e JMP 0x403394 */
}
void fn_00ab3f13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f13u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3f13 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3f16u, 5u, 0xff94fa08e9ull, 0x0ull);
    c->eip = 0xab3f16u; recomp_jump(c, 0x403923u); return;  /* 00ab3f16 JMP 0x403923 */
}
void fn_00ab3f1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f1bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab3f1b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab3f1eu, 5u, 0xff94e70be9ull, 0x0ull);
    c->eip = 0xab3f1eu; recomp_jump(c, 0x40262eu); return;  /* 00ab3f1e JMP 0x40262e */
}
void fn_00ab3f23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f23u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3f23 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3f26u, 5u, 0xff94f469e9ull, 0x0ull);
    c->eip = 0xab3f26u; recomp_jump(c, 0x403394u); return;  /* 00ab3f26 JMP 0x403394 */
}
void fn_00ab3f2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f2bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab3f2b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab3f2eu, 5u, 0xff94f9f0e9ull, 0x0ull);
    c->eip = 0xab3f2eu; recomp_jump(c, 0x403923u); return;  /* 00ab3f2e JMP 0x403923 */
}
void fn_00ab3f33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f33u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3f33 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3f36u, 5u, 0xff94f459e9ull, 0x0ull);
    c->eip = 0xab3f36u; recomp_jump(c, 0x403394u); return;  /* 00ab3f36 JMP 0x403394 */
}
void fn_00ab3f3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f3bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab3f3b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab3f3eu, 5u, 0xff94f9e0e9ull, 0x0ull);
    c->eip = 0xab3f3eu; recomp_jump(c, 0x403923u); return;  /* 00ab3f3e JMP 0x403923 */
}
void fn_00ab3f43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f43u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3f43 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3f46u, 5u, 0xff94f449e9ull, 0x0ull);
    c->eip = 0xab3f46u; recomp_jump(c, 0x403394u); return;  /* 00ab3f46 JMP 0x403394 */
}
void fn_00ab3f4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f4bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab3f4b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab3f4eu, 5u, 0xff94f9d0e9ull, 0x0ull);
    c->eip = 0xab3f4eu; recomp_jump(c, 0x403923u); return;  /* 00ab3f4e JMP 0x403923 */
}
void fn_00ab3f53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f53u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3f53 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3f56u, 5u, 0xff94f439e9ull, 0x0ull);
    c->eip = 0xab3f56u; recomp_jump(c, 0x403394u); return;  /* 00ab3f56 JMP 0x403394 */
}
void fn_00ab3f5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f5bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab3f5b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab3f5eu, 5u, 0xff94e6fbe9ull, 0x0ull);
    c->eip = 0xab3f5eu; recomp_jump(c, 0x40265eu); return;  /* 00ab3f5e JMP 0x40265e */
}
void fn_00ab3f63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f63u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3f63 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3f66u, 5u, 0xff94f429e9ull, 0x0ull);
    c->eip = 0xab3f66u; recomp_jump(c, 0x403394u); return;  /* 00ab3f66 JMP 0x403394 */
}
void fn_00ab3f6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f6bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab3f6b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab3f6eu, 5u, 0xff94e6ebe9ull, 0x0ull);
    c->eip = 0xab3f6eu; recomp_jump(c, 0x40265eu); return;  /* 00ab3f6e JMP 0x40265e */
}
void fn_00ab3f73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f73u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3f73 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3f76u, 5u, 0xff94f419e9ull, 0x0ull);
    c->eip = 0xab3f76u; recomp_jump(c, 0x403394u); return;  /* 00ab3f76 JMP 0x403394 */
}
void fn_00ab3f7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f7bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab3f7b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab3f7eu, 5u, 0xff94e6dbe9ull, 0x0ull);
    c->eip = 0xab3f7eu; recomp_jump(c, 0x40265eu); return;  /* 00ab3f7e JMP 0x40265e */
}
void fn_00ab3f83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f83u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3f83 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3f86u, 5u, 0xff94f409e9ull, 0x0ull);
    c->eip = 0xab3f86u; recomp_jump(c, 0x403394u); return;  /* 00ab3f86 JMP 0x403394 */
}
void fn_00ab3f8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f8bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab3f8b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab3f8eu, 5u, 0xff94f990e9ull, 0x0ull);
    c->eip = 0xab3f8eu; recomp_jump(c, 0x403923u); return;  /* 00ab3f8e JMP 0x403923 */
}
void fn_00ab3f93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f93u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab3f93 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab3f96u, 5u, 0xff94e693e9ull, 0x0ull);
    c->eip = 0xab3f96u; recomp_jump(c, 0x40262eu); return;  /* 00ab3f96 JMP 0x40262e */
}
void fn_00ab3f9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3f9bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab3f9b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab3f9eu, 5u, 0xff94e6bbe9ull, 0x0ull);
    c->eip = 0xab3f9eu; recomp_jump(c, 0x40265eu); return;  /* 00ab3f9e JMP 0x40265e */
}
void fn_00ab3fa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3fa3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3fa3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3fa6u, 5u, 0xff94f3e9e9ull, 0x0ull);
    c->eip = 0xab3fa6u; recomp_jump(c, 0x403394u); return;  /* 00ab3fa6 JMP 0x403394 */
}
void fn_00ab3fab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3fabu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3fab LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3faeu, 5u, 0xff94f970e9ull, 0x0ull);
    c->eip = 0xab3faeu; recomp_jump(c, 0x403923u); return;  /* 00ab3fae JMP 0x403923 */
}
void fn_00ab3fb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3fb3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3fb3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3fb6u, 5u, 0xff94f3d9e9ull, 0x0ull);
    c->eip = 0xab3fb6u; recomp_jump(c, 0x403394u); return;  /* 00ab3fb6 JMP 0x403394 */
}
void fn_00ab3fbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3fbbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3fbb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3fbeu, 5u, 0xff94f960e9ull, 0x0ull);
    c->eip = 0xab3fbeu; recomp_jump(c, 0x403923u); return;  /* 00ab3fbe JMP 0x403923 */
}
void fn_00ab3fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3fc3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3fc3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3fc6u, 5u, 0xff94f3c9e9ull, 0x0ull);
    c->eip = 0xab3fc6u; recomp_jump(c, 0x403394u); return;  /* 00ab3fc6 JMP 0x403394 */
}
void fn_00ab3fcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3fcbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab3fcb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab3fceu, 5u, 0xff94f950e9ull, 0x0ull);
    c->eip = 0xab3fceu; recomp_jump(c, 0x403923u); return;  /* 00ab3fce JMP 0x403923 */
}
void fn_00ab3fd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3fd3u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab3fd3 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab3fd9u, 5u, 0xff94e650e9ull, 0x0ull);
    c->eip = 0xab3fd9u; recomp_jump(c, 0x40262eu); return;  /* 00ab3fd9 JMP 0x40262e */
}
void fn_00ab3fde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3fdeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab3fde LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab3fe1u, 5u, 0xff94e678e9ull, 0x0ull);
    c->eip = 0xab3fe1u; recomp_jump(c, 0x40265eu); return;  /* 00ab3fe1 JMP 0x40265e */
}
void fn_00ab3fe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3fe6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab3fe6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab3fe9u, 5u, 0xff94f3a6e9ull, 0x0ull);
    c->eip = 0xab3fe9u; recomp_jump(c, 0x403394u); return;  /* 00ab3fe9 JMP 0x403394 */
}
void fn_00ab3fee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3feeu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab3fee LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab3ff1u, 5u, 0xff94f92de9ull, 0x0ull);
    c->eip = 0xab3ff1u; recomp_jump(c, 0x403923u); return;  /* 00ab3ff1 JMP 0x403923 */
}
void fn_00ab3ff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ff6u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ab3ff6 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ab3ff9u, 5u, 0xff94e630e9ull, 0x0ull);
    c->eip = 0xab3ff9u; recomp_jump(c, 0x40262eu); return;  /* 00ab3ff9 JMP 0x40262e */
}
void fn_00ab3ffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab3ffeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab3ffe LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4001u, 5u, 0xff94e658e9ull, 0x0ull);
    c->eip = 0xab4001u; recomp_jump(c, 0x40265eu); return;  /* 00ab4001 JMP 0x40265e */
}
void fn_00ab4006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4006u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4006 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4009u, 5u, 0xff94f386e9ull, 0x0ull);
    c->eip = 0xab4009u; recomp_jump(c, 0x403394u); return;  /* 00ab4009 JMP 0x403394 */
}
void fn_00ab400e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab400eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab400e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab4011u, 5u, 0xff94f90de9ull, 0x0ull);
    c->eip = 0xab4011u; recomp_jump(c, 0x403923u); return;  /* 00ab4011 JMP 0x403923 */
}
void fn_00ab4016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4016u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab4016 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab4019u, 5u, 0xff94e610e9ull, 0x0ull);
    c->eip = 0xab4019u; recomp_jump(c, 0x40262eu); return;  /* 00ab4019 JMP 0x40262e */
}
void fn_00ab401e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab401eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab401e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4021u, 5u, 0xff94e638e9ull, 0x0ull);
    c->eip = 0xab4021u; recomp_jump(c, 0x40265eu); return;  /* 00ab4021 JMP 0x40265e */
}
void fn_00ab4026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4026u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4026 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4029u, 5u, 0xff94e630e9ull, 0x0ull);
    c->eip = 0xab4029u; recomp_jump(c, 0x40265eu); return;  /* 00ab4029 JMP 0x40265e */
}
void fn_00ab402e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab402eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab402e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4031u, 5u, 0xff94f35ee9ull, 0x0ull);
    c->eip = 0xab4031u; recomp_jump(c, 0x403394u); return;  /* 00ab4031 JMP 0x403394 */
}
void fn_00ab4036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4036u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4036 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4039u, 5u, 0xff94f356e9ull, 0x0ull);
    c->eip = 0xab4039u; recomp_jump(c, 0x403394u); return;  /* 00ab4039 JMP 0x403394 */
}
void fn_00ab403e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab403eu, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00ab403e LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00ab4044u, 5u, 0xff94f8dae9ull, 0x0ull);
    c->eip = 0xab4044u; recomp_jump(c, 0x403923u); return;  /* 00ab4044 JMP 0x403923 */
}
void fn_00ab4049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4049u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab4049 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab404cu, 5u, 0xff94e5dde9ull, 0x0ull);
    c->eip = 0xab404cu; recomp_jump(c, 0x40262eu); return;  /* 00ab404c JMP 0x40262e */
}
void fn_00ab4051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4051u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab4051 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4054u, 5u, 0xff94e605e9ull, 0x0ull);
    c->eip = 0xab4054u; recomp_jump(c, 0x40265eu); return;  /* 00ab4054 JMP 0x40265e */
}
void fn_00ab4059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4059u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4059 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab405cu, 5u, 0xff94f333e9ull, 0x0ull);
    c->eip = 0xab405cu; recomp_jump(c, 0x403394u); return;  /* 00ab405c JMP 0x403394 */
}
void fn_00ab4061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4061u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab4061 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab4064u, 5u, 0xff94f8bae9ull, 0x0ull);
    c->eip = 0xab4064u; recomp_jump(c, 0x403923u); return;  /* 00ab4064 JMP 0x403923 */
}
void fn_00ab4069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4069u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4069 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab406cu, 5u, 0xff94f323e9ull, 0x0ull);
    c->eip = 0xab406cu; recomp_jump(c, 0x403394u); return;  /* 00ab406c JMP 0x403394 */
}
void fn_00ab4071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4071u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab4071 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4074u, 5u, 0xff94e5e5e9ull, 0x0ull);
    c->eip = 0xab4074u; recomp_jump(c, 0x40265eu); return;  /* 00ab4074 JMP 0x40265e */
}
void fn_00ab4079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4079u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4079 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab407cu, 5u, 0xff94f313e9ull, 0x0ull);
    c->eip = 0xab407cu; recomp_jump(c, 0x403394u); return;  /* 00ab407c JMP 0x403394 */
}
void fn_00ab4081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4081u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab4081 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4084u, 5u, 0xff94e5d5e9ull, 0x0ull);
    c->eip = 0xab4084u; recomp_jump(c, 0x40265eu); return;  /* 00ab4084 JMP 0x40265e */
}
void fn_00ab4089(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4089u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4089 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab408cu, 5u, 0xff94f303e9ull, 0x0ull);
    c->eip = 0xab408cu; recomp_jump(c, 0x403394u); return;  /* 00ab408c JMP 0x403394 */
}
void fn_00ab4091(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4091u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab4091 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4094u, 5u, 0xff94e5c5e9ull, 0x0ull);
    c->eip = 0xab4094u; recomp_jump(c, 0x40265eu); return;  /* 00ab4094 JMP 0x40265e */
}
void fn_00ab4099(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4099u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4099 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab409cu, 5u, 0xff94f2f3e9ull, 0x0ull);
    c->eip = 0xab409cu; recomp_jump(c, 0x403394u); return;  /* 00ab409c JMP 0x403394 */
}
void fn_00ab40a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40a1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab40a1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab40a4u, 5u, 0xff94e5b5e9ull, 0x0ull);
    c->eip = 0xab40a4u; recomp_jump(c, 0x40265eu); return;  /* 00ab40a4 JMP 0x40265e */
}
void fn_00ab40a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40a9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab40a9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab40acu, 5u, 0xff94f2e3e9ull, 0x0ull);
    c->eip = 0xab40acu; recomp_jump(c, 0x403394u); return;  /* 00ab40ac JMP 0x403394 */
}
void fn_00ab40b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40b1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab40b1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab40b4u, 5u, 0xff94e5a5e9ull, 0x0ull);
    c->eip = 0xab40b4u; recomp_jump(c, 0x40265eu); return;  /* 00ab40b4 JMP 0x40265e */
}
void fn_00ab40b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40b9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab40b9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab40bcu, 5u, 0xff94f2d3e9ull, 0x0ull);
    c->eip = 0xab40bcu; recomp_jump(c, 0x403394u); return;  /* 00ab40bc JMP 0x403394 */
}
void fn_00ab40c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40c1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab40c1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab40c4u, 5u, 0xff94e595e9ull, 0x0ull);
    c->eip = 0xab40c4u; recomp_jump(c, 0x40265eu); return;  /* 00ab40c4 JMP 0x40265e */
}
void fn_00ab40c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40c9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab40c9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab40ccu, 5u, 0xff94f2c3e9ull, 0x0ull);
    c->eip = 0xab40ccu; recomp_jump(c, 0x403394u); return;  /* 00ab40cc JMP 0x403394 */
}
void fn_00ab40d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40d1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab40d1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab40d4u, 5u, 0xff94f84ae9ull, 0x0ull);
    c->eip = 0xab40d4u; recomp_jump(c, 0x403923u); return;  /* 00ab40d4 JMP 0x403923 */
}
void fn_00ab40d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab40d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab40dcu, 5u, 0xff94f2b3e9ull, 0x0ull);
    c->eip = 0xab40dcu; recomp_jump(c, 0x403394u); return;  /* 00ab40dc JMP 0x403394 */
}
void fn_00ab40e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40e1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab40e1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab40e4u, 5u, 0xff94f83ae9ull, 0x0ull);
    c->eip = 0xab40e4u; recomp_jump(c, 0x403923u); return;  /* 00ab40e4 JMP 0x403923 */
}
void fn_00ab40e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40e9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab40e9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab40ecu, 5u, 0xff94f2a3e9ull, 0x0ull);
    c->eip = 0xab40ecu; recomp_jump(c, 0x403394u); return;  /* 00ab40ec JMP 0x403394 */
}
void fn_00ab40f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40f1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab40f1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab40f4u, 5u, 0xff94f82ae9ull, 0x0ull);
    c->eip = 0xab40f4u; recomp_jump(c, 0x403923u); return;  /* 00ab40f4 JMP 0x403923 */
}
void fn_00ab40f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab40f9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab40f9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab40fcu, 5u, 0xff94f293e9ull, 0x0ull);
    c->eip = 0xab40fcu; recomp_jump(c, 0x403394u); return;  /* 00ab40fc JMP 0x403394 */
}
void fn_00ab4101(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4101u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab4101 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab4104u, 5u, 0xff94f81ae9ull, 0x0ull);
    c->eip = 0xab4104u; recomp_jump(c, 0x403923u); return;  /* 00ab4104 JMP 0x403923 */
}
void fn_00ab4109(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4109u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4109 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab410cu, 5u, 0xff94e51de9ull, 0x0ull);
    c->eip = 0xab410cu; recomp_jump(c, 0x40262eu); return;  /* 00ab410c JMP 0x40262e */
}
void fn_00ab4111(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4111u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4111 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4114u, 5u, 0xff94f27be9ull, 0x0ull);
    c->eip = 0xab4114u; recomp_jump(c, 0x403394u); return;  /* 00ab4114 JMP 0x403394 */
}
void fn_00ab4119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4119u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab4119 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab411cu, 5u, 0xff94f802e9ull, 0x0ull);
    c->eip = 0xab411cu; recomp_jump(c, 0x403923u); return;  /* 00ab411c JMP 0x403923 */
}
void fn_00ab4121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4121u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4121 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4124u, 5u, 0xff94e505e9ull, 0x0ull);
    c->eip = 0xab4124u; recomp_jump(c, 0x40262eu); return;  /* 00ab4124 JMP 0x40262e */
}
void fn_00ab4129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4129u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4129 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab412cu, 5u, 0xff94f263e9ull, 0x0ull);
    c->eip = 0xab412cu; recomp_jump(c, 0x403394u); return;  /* 00ab412c JMP 0x403394 */
}
void fn_00ab4131(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4131u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab4131 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab4134u, 5u, 0xff94f7eae9ull, 0x0ull);
    c->eip = 0xab4134u; recomp_jump(c, 0x403923u); return;  /* 00ab4134 JMP 0x403923 */
}
void fn_00ab4139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4139u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4139 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab413cu, 5u, 0xff94f253e9ull, 0x0ull);
    c->eip = 0xab413cu; recomp_jump(c, 0x403394u); return;  /* 00ab413c JMP 0x403394 */
}
void fn_00ab4141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4141u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab4141 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab4144u, 5u, 0xff94f7dae9ull, 0x0ull);
    c->eip = 0xab4144u; recomp_jump(c, 0x403923u); return;  /* 00ab4144 JMP 0x403923 */
}
void fn_00ab4149(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4149u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4149 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab414cu, 5u, 0xff94f243e9ull, 0x0ull);
    c->eip = 0xab414cu; recomp_jump(c, 0x403394u); return;  /* 00ab414c JMP 0x403394 */
}
void fn_00ab4151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4151u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab4151 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab4154u, 5u, 0xff94f7cae9ull, 0x0ull);
    c->eip = 0xab4154u; recomp_jump(c, 0x403923u); return;  /* 00ab4154 JMP 0x403923 */
}
void fn_00ab4159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4159u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4159 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab415cu, 5u, 0xff94e4cde9ull, 0x0ull);
    c->eip = 0xab415cu; recomp_jump(c, 0x40262eu); return;  /* 00ab415c JMP 0x40262e */
}
void fn_00ab4161(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4161u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab4161 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab4164u, 5u, 0xff94f7bae9ull, 0x0ull);
    c->eip = 0xab4164u; recomp_jump(c, 0x403923u); return;  /* 00ab4164 JMP 0x403923 */
}
void fn_00ab4169(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4169u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ab4169 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ab416fu, 5u, 0xff94f7afe9ull, 0x0ull);
    c->eip = 0xab416fu; recomp_jump(c, 0x403923u); return;  /* 00ab416f JMP 0x403923 */
}
void fn_00ab4174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4174u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab4174 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab4177u, 5u, 0xff94f218e9ull, 0x0ull);
    c->eip = 0xab4177u; recomp_jump(c, 0x403394u); return;  /* 00ab4177 JMP 0x403394 */
}
void fn_00ab417c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab417cu, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00ab417c LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00ab4182u, 5u, 0xff94f79ce9ull, 0x0ull);
    c->eip = 0xab4182u; recomp_jump(c, 0x403923u); return;  /* 00ab4182 JMP 0x403923 */
}
void fn_00ab4187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4187u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab4187 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab418au, 5u, 0xff94e49fe9ull, 0x0ull);
    c->eip = 0xab418au; recomp_jump(c, 0x40262eu); return;  /* 00ab418a JMP 0x40262e */
}
void fn_00ab418f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab418fu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ab418f LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ab4195u, 5u, 0xff94f789e9ull, 0x0ull);
    c->eip = 0xab4195u; recomp_jump(c, 0x403923u); return;  /* 00ab4195 JMP 0x403923 */
}
void fn_00ab419a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab419au, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ab419a LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ab41a0u, 5u, 0xff94e47ce9ull, 0x0ull);
    c->eip = 0xab41a0u; recomp_jump(c, 0x402621u); return;  /* 00ab41a0 JMP 0x402621 */
}
void fn_00ab41a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41a5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab41a5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab41a8u, 5u, 0xff94e4a4e9ull, 0x0ull);
    c->eip = 0xab41a8u; recomp_jump(c, 0x402651u); return;  /* 00ab41a8 JMP 0x402651 */
}
void fn_00ab41ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41adu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab41ad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab41b0u, 5u, 0xff94f1dfe9ull, 0x0ull);
    c->eip = 0xab41b0u; recomp_jump(c, 0x403394u); return;  /* 00ab41b0 JMP 0x403394 */
}
void fn_00ab41b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41b5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab41b5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab41b8u, 5u, 0xff94f1d7e9ull, 0x0ull);
    c->eip = 0xab41b8u; recomp_jump(c, 0x403394u); return;  /* 00ab41b8 JMP 0x403394 */
}
void fn_00ab41bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41bdu, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00ab41bd LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00ab41c3u, 5u, 0xff94f75be9ull, 0x0ull);
    c->eip = 0xab41c3u; recomp_jump(c, 0x403923u); return;  /* 00ab41c3 JMP 0x403923 */
}
void fn_00ab41c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41c8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab41c8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab41cbu, 5u, 0xff94e45ee9ull, 0x0ull);
    c->eip = 0xab41cbu; recomp_jump(c, 0x40262eu); return;  /* 00ab41cb JMP 0x40262e */
}
void fn_00ab41d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41d0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab41d0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab41d3u, 5u, 0xff94f1bce9ull, 0x0ull);
    c->eip = 0xab41d3u; recomp_jump(c, 0x403394u); return;  /* 00ab41d3 JMP 0x403394 */
}
void fn_00ab41d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41d8u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00ab41d8 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ab41deu, 5u, 0xff94f740e9ull, 0x0ull);
    c->eip = 0xab41deu; recomp_jump(c, 0x403923u); return;  /* 00ab41de JMP 0x403923 */
}
void fn_00ab41e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41e3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab41e3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab41e6u, 5u, 0xff94e443e9ull, 0x0ull);
    c->eip = 0xab41e6u; recomp_jump(c, 0x40262eu); return;  /* 00ab41e6 JMP 0x40262e */
}
void fn_00ab41eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41ebu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab41eb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab41eeu, 5u, 0xff94f1a1e9ull, 0x0ull);
    c->eip = 0xab41eeu; recomp_jump(c, 0x403394u); return;  /* 00ab41ee JMP 0x403394 */
}
void fn_00ab41f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41f3u, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 00ab41f3 LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00ab41f9u, 5u, 0xff94f725e9ull, 0x0ull);
    c->eip = 0xab41f9u; recomp_jump(c, 0x403923u); return;  /* 00ab41f9 JMP 0x403923 */
}
void fn_00ab41fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab41feu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab41fe LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab4201u, 5u, 0xff94e428e9ull, 0x0ull);
    c->eip = 0xab4201u; recomp_jump(c, 0x40262eu); return;  /* 00ab4201 JMP 0x40262e */
}
void fn_00ab4206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4206u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab4206 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab4209u, 5u, 0xff94f186e9ull, 0x0ull);
    c->eip = 0xab4209u; recomp_jump(c, 0x403394u); return;  /* 00ab4209 JMP 0x403394 */
}
void fn_00ab420e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab420eu, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00ab420e LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00ab4214u, 5u, 0xff94f70ae9ull, 0x0ull);
    c->eip = 0xab4214u; recomp_jump(c, 0x403923u); return;  /* 00ab4214 JMP 0x403923 */
}
void fn_00ab4219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4219u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab4219 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab421cu, 5u, 0xff96031ce9ull, 0x0ull);
    c->eip = 0xab421cu; recomp_jump(c, 0x41453du); return;  /* 00ab421c JMP 0x41453d */
}
void fn_00ab4221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4221u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab4221 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab4224u, 5u, 0xff94f6fae9ull, 0x0ull);
    c->eip = 0xab4224u; recomp_jump(c, 0x403923u); return;  /* 00ab4224 JMP 0x403923 */
}
void fn_00ab4229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4229u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab4229 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab422cu, 5u, 0xff94f163e9ull, 0x0ull);
    c->eip = 0xab422cu; recomp_jump(c, 0x403394u); return;  /* 00ab422c JMP 0x403394 */
}
void fn_00ab4231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4231u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00ab4231 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00ab4237u, 5u, 0xff94f6e7e9ull, 0x0ull);
    c->eip = 0xab4237u; recomp_jump(c, 0x403923u); return;  /* 00ab4237 JMP 0x403923 */
}
void fn_00ab423c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab423cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab423c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab423fu, 5u, 0xff94f150e9ull, 0x0ull);
    c->eip = 0xab423fu; recomp_jump(c, 0x403394u); return;  /* 00ab423f JMP 0x403394 */
}
void fn_00ab4244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4244u, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00ab4244 LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00ab424au, 5u, 0xff94f6d4e9ull, 0x0ull);
    c->eip = 0xab424au; recomp_jump(c, 0x403923u); return;  /* 00ab424a JMP 0x403923 */
}
void fn_00ab424f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab424fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab424f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab4252u, 5u, 0xff94f13de9ull, 0x0ull);
    c->eip = 0xab4252u; recomp_jump(c, 0x403394u); return;  /* 00ab4252 JMP 0x403394 */
}
void fn_00ab4257(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4257u, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00ab4257 LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00ab425du, 5u, 0xff94f6c1e9ull, 0x0ull);
    c->eip = 0xab425du; recomp_jump(c, 0x403923u); return;  /* 00ab425d JMP 0x403923 */
}
void fn_00ab4262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4262u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab4262 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab4265u, 5u, 0xff9602d3e9ull, 0x0ull);
    c->eip = 0xab4265u; recomp_jump(c, 0x41453du); return;  /* 00ab4265 JMP 0x41453d */
}
void fn_00ab426a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab426au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab426a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab426du, 5u, 0xff94f122e9ull, 0x0ull);
    c->eip = 0xab426du; recomp_jump(c, 0x403394u); return;  /* 00ab426d JMP 0x403394 */
}
void fn_00ab4272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4272u, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 00ab4272 LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00ab4278u, 5u, 0xff94f6a6e9ull, 0x0ull);
    c->eip = 0xab4278u; recomp_jump(c, 0x403923u); return;  /* 00ab4278 JMP 0x403923 */
}
void fn_00ab427d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab427du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab427d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4280u, 5u, 0xff9602b8e9ull, 0x0ull);
    c->eip = 0xab4280u; recomp_jump(c, 0x41453du); return;  /* 00ab4280 JMP 0x41453d */
}
void fn_00ab4285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4285u, 6u, 0xffffff4c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff4cu));  /* 00ab4285 MOV EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab428bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ab428b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab428eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab428e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab4290u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab429e; }  /* 00ab4290 JE 0xab429e */
    s3_instruction(c, 0x00ab4296u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab4296 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab4299u, 5u, 0xffcb27a7e9ull, 0x0ull);
    c->eip = 0xab4299u; recomp_jump(c, 0x766a45u); return;  /* 00ab4299 JMP 0x766a45 */
L_00ab429e: ;
    s3_instruction(c, 0x00ab429eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab429e RET */
}
void fn_00ab42ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42acu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab42ac LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab42afu, 5u, 0xff94e37ae9ull, 0x0ull);
    c->eip = 0xab42afu; recomp_jump(c, 0x40262eu); return;  /* 00ab42af JMP 0x40262e */
}
void fn_00ab42b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42b4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab42b4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab42b7u, 5u, 0xff94e365e9ull, 0x0ull);
    c->eip = 0xab42b7u; recomp_jump(c, 0x402621u); return;  /* 00ab42b7 JMP 0x402621 */
}
void fn_00ab42bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab42bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab42bfu, 5u, 0xff94e38de9ull, 0x0ull);
    c->eip = 0xab42bfu; recomp_jump(c, 0x402651u); return;  /* 00ab42bf JMP 0x402651 */
}
void fn_00ab42c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42c4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab42c4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab42c7u, 5u, 0xff94f657e9ull, 0x0ull);
    c->eip = 0xab42c7u; recomp_jump(c, 0x403923u); return;  /* 00ab42c7 JMP 0x403923 */
}
void fn_00ab42cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab42cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab42cfu, 5u, 0xff94f0c0e9ull, 0x0ull);
    c->eip = 0xab42cfu; recomp_jump(c, 0x403394u); return;  /* 00ab42cf JMP 0x403394 */
}
void fn_00ab42d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42d4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab42d4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab42d7u, 5u, 0xff94f0b8e9ull, 0x0ull);
    c->eip = 0xab42d7u; recomp_jump(c, 0x403394u); return;  /* 00ab42d7 JMP 0x403394 */
}
void fn_00ab42dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42dcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab42dc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab42dfu, 5u, 0xff94f63fe9ull, 0x0ull);
    c->eip = 0xab42dfu; recomp_jump(c, 0x403923u); return;  /* 00ab42df JMP 0x403923 */
}
void fn_00ab42e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab42e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab42e7u, 5u, 0xff94e342e9ull, 0x0ull);
    c->eip = 0xab42e7u; recomp_jump(c, 0x40262eu); return;  /* 00ab42e7 JMP 0x40262e */
}
void fn_00ab42ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42ecu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab42ec MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab42efu, 5u, 0xff94f0a0e9ull, 0x0ull);
    c->eip = 0xab42efu; recomp_jump(c, 0x403394u); return;  /* 00ab42ef JMP 0x403394 */
}
void fn_00ab42f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab42f4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab42f4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab42f7u, 5u, 0xff94f627e9ull, 0x0ull);
    c->eip = 0xab42f7u; recomp_jump(c, 0x403923u); return;  /* 00ab42f7 JMP 0x403923 */
}
void fn_00ab4308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4308u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab4308 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab430bu, 5u, 0xff94e31ee9ull, 0x0ull);
    c->eip = 0xab430bu; recomp_jump(c, 0x40262eu); return;  /* 00ab430b JMP 0x40262e */
}
void fn_00ab4310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4310u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab4310 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4313u, 5u, 0xff94e309e9ull, 0x0ull);
    c->eip = 0xab4313u; recomp_jump(c, 0x402621u); return;  /* 00ab4313 JMP 0x402621 */
}
void fn_00ab4318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4318u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4318 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab431bu, 5u, 0xff94e331e9ull, 0x0ull);
    c->eip = 0xab431bu; recomp_jump(c, 0x402651u); return;  /* 00ab431b JMP 0x402651 */
}
void fn_00ab4320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4320u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab4320 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab4323u, 5u, 0xff94f5fbe9ull, 0x0ull);
    c->eip = 0xab4323u; recomp_jump(c, 0x403923u); return;  /* 00ab4323 JMP 0x403923 */
}
void fn_00ab4328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4328u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab4328 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab432bu, 5u, 0xff94f064e9ull, 0x0ull);
    c->eip = 0xab432bu; recomp_jump(c, 0x403394u); return;  /* 00ab432b JMP 0x403394 */
}
void fn_00ab4330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4330u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab4330 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab4333u, 5u, 0xff94f05ce9ull, 0x0ull);
    c->eip = 0xab4333u; recomp_jump(c, 0x403394u); return;  /* 00ab4333 JMP 0x403394 */
}
void fn_00ab4338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4338u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab4338 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab433bu, 5u, 0xff94f5e3e9ull, 0x0ull);
    c->eip = 0xab433bu; recomp_jump(c, 0x403923u); return;  /* 00ab433b JMP 0x403923 */
}
void fn_00ab434c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab434cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab434c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab434fu, 5u, 0xff951f8be9ull, 0x0ull);
    c->eip = 0xab434fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab434f JMP 0x4062df */
}
void fn_00ab4360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4360u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ab4360 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ab4363u, 5u, 0xff94e2c6e9ull, 0x0ull);
    c->eip = 0xab4363u; recomp_jump(c, 0x40262eu); return;  /* 00ab4363 JMP 0x40262e */
}
void fn_00ab4368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4368u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab4368 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab436bu, 5u, 0xff94e2bee9ull, 0x0ull);
    c->eip = 0xab436bu; recomp_jump(c, 0x40262eu); return;  /* 00ab436b JMP 0x40262e */
}
void fn_00ab4370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4370u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab4370 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab4373u, 5u, 0xff94e2e6e9ull, 0x0ull);
    c->eip = 0xab4373u; recomp_jump(c, 0x40265eu); return;  /* 00ab4373 JMP 0x40265e */
}
void fn_00ab4378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4378u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab4378 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab437bu, 5u, 0xff951f5fe9ull, 0x0ull);
    c->eip = 0xab437bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab437b JMP 0x4062df */
}
void fn_00ab4380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4380u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4380 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4383u, 5u, 0xff94f59be9ull, 0x0ull);
    c->eip = 0xab4383u; recomp_jump(c, 0x403923u); return;  /* 00ab4383 JMP 0x403923 */
}
void fn_00ab4388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4388u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab4388 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab438bu, 5u, 0xff94f593e9ull, 0x0ull);
    c->eip = 0xab438bu; recomp_jump(c, 0x403923u); return;  /* 00ab438b JMP 0x403923 */
}
void fn_00ab4390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4390u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4390 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4393u, 5u, 0xff94effce9ull, 0x0ull);
    c->eip = 0xab4393u; recomp_jump(c, 0x403394u); return;  /* 00ab4393 JMP 0x403394 */
}
void fn_00ab4398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4398u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab4398 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab439eu, 5u, 0xff94f580e9ull, 0x0ull);
    c->eip = 0xab439eu; recomp_jump(c, 0x403923u); return;  /* 00ab439e JMP 0x403923 */
}
void fn_00ab43a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab43a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab43a6u, 5u, 0xff94efe9e9ull, 0x0ull);
    c->eip = 0xab43a6u; recomp_jump(c, 0x403394u); return;  /* 00ab43a6 JMP 0x403394 */
}
void fn_00ab43ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43abu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab43ab LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab43b1u, 5u, 0xff94f56de9ull, 0x0ull);
    c->eip = 0xab43b1u; recomp_jump(c, 0x403923u); return;  /* 00ab43b1 JMP 0x403923 */
}
void fn_00ab43b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43b6u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ab43b6 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ab43bcu, 5u, 0xff94f562e9ull, 0x0ull);
    c->eip = 0xab43bcu; recomp_jump(c, 0x403923u); return;  /* 00ab43bc JMP 0x403923 */
}
void fn_00ab43c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43c1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab43c1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab43c4u, 5u, 0xff94efcbe9ull, 0x0ull);
    c->eip = 0xab43c4u; recomp_jump(c, 0x403394u); return;  /* 00ab43c4 JMP 0x403394 */
}
void fn_00ab43c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43c9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab43c9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab43ccu, 5u, 0xff951f0ee9ull, 0x0ull);
    c->eip = 0xab43ccu; recomp_jump(c, 0x4062dfu); return;  /* 00ab43cc JMP 0x4062df */
}
void fn_00ab43d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43d1u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ab43d1 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ab43d7u, 5u, 0xff94f547e9ull, 0x0ull);
    c->eip = 0xab43d7u; recomp_jump(c, 0x403923u); return;  /* 00ab43d7 JMP 0x403923 */
}
void fn_00ab43dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab43dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab43dfu, 5u, 0xff94efb0e9ull, 0x0ull);
    c->eip = 0xab43dfu; recomp_jump(c, 0x403394u); return;  /* 00ab43df JMP 0x403394 */
}
void fn_00ab43e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43e4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab43e4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab43e7u, 5u, 0xff94f537e9ull, 0x0ull);
    c->eip = 0xab43e7u; recomp_jump(c, 0x403923u); return;  /* 00ab43e7 JMP 0x403923 */
}
void fn_00ab43ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab43ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab43efu, 5u, 0xff94efa0e9ull, 0x0ull);
    c->eip = 0xab43efu; recomp_jump(c, 0x403394u); return;  /* 00ab43ef JMP 0x403394 */
}
void fn_00ab43f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab43f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab43f7u, 5u, 0xff94f527e9ull, 0x0ull);
    c->eip = 0xab43f7u; recomp_jump(c, 0x403923u); return;  /* 00ab43f7 JMP 0x403923 */
}
void fn_00ab43fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab43fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab43fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab43ffu, 5u, 0xff94ef90e9ull, 0x0ull);
    c->eip = 0xab43ffu; recomp_jump(c, 0x403394u); return;  /* 00ab43ff JMP 0x403394 */
}
void fn_00ab4404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4404u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4404 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4407u, 5u, 0xff94f517e9ull, 0x0ull);
    c->eip = 0xab4407u; recomp_jump(c, 0x403923u); return;  /* 00ab4407 JMP 0x403923 */
}
void fn_00ab440c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab440cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab440c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab440fu, 5u, 0xff94ef80e9ull, 0x0ull);
    c->eip = 0xab440fu; recomp_jump(c, 0x403394u); return;  /* 00ab440f JMP 0x403394 */
}
void fn_00ab4414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4414u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4414 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4417u, 5u, 0xff94f507e9ull, 0x0ull);
    c->eip = 0xab4417u; recomp_jump(c, 0x403923u); return;  /* 00ab4417 JMP 0x403923 */
}
void fn_00ab441c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab441cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab441c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab441fu, 5u, 0xff94ef70e9ull, 0x0ull);
    c->eip = 0xab441fu; recomp_jump(c, 0x403394u); return;  /* 00ab441f JMP 0x403394 */
}
void fn_00ab4424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4424u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4424 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4427u, 5u, 0xff94f4f7e9ull, 0x0ull);
    c->eip = 0xab4427u; recomp_jump(c, 0x403923u); return;  /* 00ab4427 JMP 0x403923 */
}
void fn_00ab442c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab442cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab442c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab442fu, 5u, 0xff94ef60e9ull, 0x0ull);
    c->eip = 0xab442fu; recomp_jump(c, 0x403394u); return;  /* 00ab442f JMP 0x403394 */
}
void fn_00ab4434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4434u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4434 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4437u, 5u, 0xff94f4e7e9ull, 0x0ull);
    c->eip = 0xab4437u; recomp_jump(c, 0x403923u); return;  /* 00ab4437 JMP 0x403923 */
}
void fn_00ab443c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab443cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab443c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab443fu, 5u, 0xff94ef50e9ull, 0x0ull);
    c->eip = 0xab443fu; recomp_jump(c, 0x403394u); return;  /* 00ab443f JMP 0x403394 */
}
void fn_00ab4444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4444u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4444 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4447u, 5u, 0xff94f4d7e9ull, 0x0ull);
    c->eip = 0xab4447u; recomp_jump(c, 0x403923u); return;  /* 00ab4447 JMP 0x403923 */
}
void fn_00ab444c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab444cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab444c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab444fu, 5u, 0xff94ef40e9ull, 0x0ull);
    c->eip = 0xab444fu; recomp_jump(c, 0x403394u); return;  /* 00ab444f JMP 0x403394 */
}
void fn_00ab4454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4454u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4454 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4457u, 5u, 0xff94f4c7e9ull, 0x0ull);
    c->eip = 0xab4457u; recomp_jump(c, 0x403923u); return;  /* 00ab4457 JMP 0x403923 */
}
void fn_00ab445c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab445cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab445c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab445fu, 5u, 0xff94ef30e9ull, 0x0ull);
    c->eip = 0xab445fu; recomp_jump(c, 0x403394u); return;  /* 00ab445f JMP 0x403394 */
}
void fn_00ab4464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4464u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4464 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4467u, 5u, 0xff94f4b7e9ull, 0x0ull);
    c->eip = 0xab4467u; recomp_jump(c, 0x403923u); return;  /* 00ab4467 JMP 0x403923 */
}
void fn_00ab446c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab446cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab446c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab446fu, 5u, 0xff94ef20e9ull, 0x0ull);
    c->eip = 0xab446fu; recomp_jump(c, 0x403394u); return;  /* 00ab446f JMP 0x403394 */
}
void fn_00ab4474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4474u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4474 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4477u, 5u, 0xff94f4a7e9ull, 0x0ull);
    c->eip = 0xab4477u; recomp_jump(c, 0x403923u); return;  /* 00ab4477 JMP 0x403923 */
}
void fn_00ab447c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab447cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab447c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab447fu, 5u, 0xff94ef10e9ull, 0x0ull);
    c->eip = 0xab447fu; recomp_jump(c, 0x403394u); return;  /* 00ab447f JMP 0x403394 */
}
void fn_00ab4484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4484u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4484 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4487u, 5u, 0xff94f497e9ull, 0x0ull);
    c->eip = 0xab4487u; recomp_jump(c, 0x403923u); return;  /* 00ab4487 JMP 0x403923 */
}
void fn_00ab448c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab448cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab448c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab448fu, 5u, 0xff94ef00e9ull, 0x0ull);
    c->eip = 0xab448fu; recomp_jump(c, 0x403394u); return;  /* 00ab448f JMP 0x403394 */
}
void fn_00ab4494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4494u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4494 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4497u, 5u, 0xff94f487e9ull, 0x0ull);
    c->eip = 0xab4497u; recomp_jump(c, 0x403923u); return;  /* 00ab4497 JMP 0x403923 */
}
void fn_00ab449c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab449cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab449c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab449fu, 5u, 0xff94eef0e9ull, 0x0ull);
    c->eip = 0xab449fu; recomp_jump(c, 0x403394u); return;  /* 00ab449f JMP 0x403394 */
}
void fn_00ab44a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44a4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab44a4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab44a7u, 5u, 0xff94f477e9ull, 0x0ull);
    c->eip = 0xab44a7u; recomp_jump(c, 0x403923u); return;  /* 00ab44a7 JMP 0x403923 */
}
void fn_00ab44ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab44ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab44afu, 5u, 0xff94eee0e9ull, 0x0ull);
    c->eip = 0xab44afu; recomp_jump(c, 0x403394u); return;  /* 00ab44af JMP 0x403394 */
}
void fn_00ab44b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44b4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab44b4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab44b7u, 5u, 0xff94f467e9ull, 0x0ull);
    c->eip = 0xab44b7u; recomp_jump(c, 0x403923u); return;  /* 00ab44b7 JMP 0x403923 */
}
void fn_00ab44bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab44bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab44bfu, 5u, 0xff94eed0e9ull, 0x0ull);
    c->eip = 0xab44bfu; recomp_jump(c, 0x403394u); return;  /* 00ab44bf JMP 0x403394 */
}
void fn_00ab44c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab44c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab44c7u, 5u, 0xff94f457e9ull, 0x0ull);
    c->eip = 0xab44c7u; recomp_jump(c, 0x403923u); return;  /* 00ab44c7 JMP 0x403923 */
}
void fn_00ab44cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab44cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab44cfu, 5u, 0xff94eec0e9ull, 0x0ull);
    c->eip = 0xab44cfu; recomp_jump(c, 0x403394u); return;  /* 00ab44cf JMP 0x403394 */
}
void fn_00ab44d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab44d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab44d7u, 5u, 0xff94f447e9ull, 0x0ull);
    c->eip = 0xab44d7u; recomp_jump(c, 0x403923u); return;  /* 00ab44d7 JMP 0x403923 */
}
void fn_00ab44dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab44dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab44dfu, 5u, 0xff94eeb0e9ull, 0x0ull);
    c->eip = 0xab44dfu; recomp_jump(c, 0x403394u); return;  /* 00ab44df JMP 0x403394 */
}
void fn_00ab44e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44e4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab44e4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab44e7u, 5u, 0xff94f437e9ull, 0x0ull);
    c->eip = 0xab44e7u; recomp_jump(c, 0x403923u); return;  /* 00ab44e7 JMP 0x403923 */
}
void fn_00ab44ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab44ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab44efu, 5u, 0xff94eea0e9ull, 0x0ull);
    c->eip = 0xab44efu; recomp_jump(c, 0x403394u); return;  /* 00ab44ef JMP 0x403394 */
}
void fn_00ab44f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab44f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab44f7u, 5u, 0xff94f427e9ull, 0x0ull);
    c->eip = 0xab44f7u; recomp_jump(c, 0x403923u); return;  /* 00ab44f7 JMP 0x403923 */
}
void fn_00ab44fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab44fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab44fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab44ffu, 5u, 0xff94ee90e9ull, 0x0ull);
    c->eip = 0xab44ffu; recomp_jump(c, 0x403394u); return;  /* 00ab44ff JMP 0x403394 */
}
void fn_00ab4504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4504u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4504 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4507u, 5u, 0xff94f417e9ull, 0x0ull);
    c->eip = 0xab4507u; recomp_jump(c, 0x403923u); return;  /* 00ab4507 JMP 0x403923 */
}
void fn_00ab450c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab450cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab450c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab450fu, 5u, 0xff94ee80e9ull, 0x0ull);
    c->eip = 0xab450fu; recomp_jump(c, 0x403394u); return;  /* 00ab450f JMP 0x403394 */
}
void fn_00ab4514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4514u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4514 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4517u, 5u, 0xff94f407e9ull, 0x0ull);
    c->eip = 0xab4517u; recomp_jump(c, 0x403923u); return;  /* 00ab4517 JMP 0x403923 */
}
void fn_00ab451c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab451cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab451c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab451fu, 5u, 0xff94ee70e9ull, 0x0ull);
    c->eip = 0xab451fu; recomp_jump(c, 0x403394u); return;  /* 00ab451f JMP 0x403394 */
}
void fn_00ab4524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4524u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4524 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4527u, 5u, 0xff94f3f7e9ull, 0x0ull);
    c->eip = 0xab4527u; recomp_jump(c, 0x403923u); return;  /* 00ab4527 JMP 0x403923 */
}
void fn_00ab452c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab452cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab452c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab452fu, 5u, 0xff94ee60e9ull, 0x0ull);
    c->eip = 0xab452fu; recomp_jump(c, 0x403394u); return;  /* 00ab452f JMP 0x403394 */
}
void fn_00ab4534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4534u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4534 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4537u, 5u, 0xff94f3e7e9ull, 0x0ull);
    c->eip = 0xab4537u; recomp_jump(c, 0x403923u); return;  /* 00ab4537 JMP 0x403923 */
}
void fn_00ab453c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab453cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab453c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab453fu, 5u, 0xff94ee50e9ull, 0x0ull);
    c->eip = 0xab453fu; recomp_jump(c, 0x403394u); return;  /* 00ab453f JMP 0x403394 */
}
void fn_00ab4544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4544u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4544 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4547u, 5u, 0xff94f3d7e9ull, 0x0ull);
    c->eip = 0xab4547u; recomp_jump(c, 0x403923u); return;  /* 00ab4547 JMP 0x403923 */
}
void fn_00ab454c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab454cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab454c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab454fu, 5u, 0xff94ee40e9ull, 0x0ull);
    c->eip = 0xab454fu; recomp_jump(c, 0x403394u); return;  /* 00ab454f JMP 0x403394 */
}
void fn_00ab4554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4554u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4554 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4557u, 5u, 0xff94f3c7e9ull, 0x0ull);
    c->eip = 0xab4557u; recomp_jump(c, 0x403923u); return;  /* 00ab4557 JMP 0x403923 */
}
void fn_00ab455c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab455cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab455c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab455fu, 5u, 0xff94ee30e9ull, 0x0ull);
    c->eip = 0xab455fu; recomp_jump(c, 0x403394u); return;  /* 00ab455f JMP 0x403394 */
}
void fn_00ab4564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4564u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4564 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4567u, 5u, 0xff94f3b7e9ull, 0x0ull);
    c->eip = 0xab4567u; recomp_jump(c, 0x403923u); return;  /* 00ab4567 JMP 0x403923 */
}
void fn_00ab456c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab456cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab456c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab456fu, 5u, 0xff94ee20e9ull, 0x0ull);
    c->eip = 0xab456fu; recomp_jump(c, 0x403394u); return;  /* 00ab456f JMP 0x403394 */
}
void fn_00ab4574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4574u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4574 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4577u, 5u, 0xff94f3a7e9ull, 0x0ull);
    c->eip = 0xab4577u; recomp_jump(c, 0x403923u); return;  /* 00ab4577 JMP 0x403923 */
}
void fn_00ab457c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab457cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab457c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab457fu, 5u, 0xff94ee10e9ull, 0x0ull);
    c->eip = 0xab457fu; recomp_jump(c, 0x403394u); return;  /* 00ab457f JMP 0x403394 */
}
void fn_00ab4584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4584u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4584 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4587u, 5u, 0xff94f397e9ull, 0x0ull);
    c->eip = 0xab4587u; recomp_jump(c, 0x403923u); return;  /* 00ab4587 JMP 0x403923 */
}
void fn_00ab458c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab458cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab458c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab458fu, 5u, 0xff94ee00e9ull, 0x0ull);
    c->eip = 0xab458fu; recomp_jump(c, 0x403394u); return;  /* 00ab458f JMP 0x403394 */
}
void fn_00ab4594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4594u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4594 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4597u, 5u, 0xff94f387e9ull, 0x0ull);
    c->eip = 0xab4597u; recomp_jump(c, 0x403923u); return;  /* 00ab4597 JMP 0x403923 */
}
void fn_00ab459c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab459cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab459c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab459fu, 5u, 0xff94edf0e9ull, 0x0ull);
    c->eip = 0xab459fu; recomp_jump(c, 0x403394u); return;  /* 00ab459f JMP 0x403394 */
}
void fn_00ab45a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45a4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab45a4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab45a7u, 5u, 0xff94f377e9ull, 0x0ull);
    c->eip = 0xab45a7u; recomp_jump(c, 0x403923u); return;  /* 00ab45a7 JMP 0x403923 */
}
void fn_00ab45ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab45ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab45afu, 5u, 0xff94ede0e9ull, 0x0ull);
    c->eip = 0xab45afu; recomp_jump(c, 0x403394u); return;  /* 00ab45af JMP 0x403394 */
}
void fn_00ab45b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45b4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab45b4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab45b7u, 5u, 0xff94f367e9ull, 0x0ull);
    c->eip = 0xab45b7u; recomp_jump(c, 0x403923u); return;  /* 00ab45b7 JMP 0x403923 */
}
void fn_00ab45bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab45bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab45bfu, 5u, 0xff94edd0e9ull, 0x0ull);
    c->eip = 0xab45bfu; recomp_jump(c, 0x403394u); return;  /* 00ab45bf JMP 0x403394 */
}
void fn_00ab45c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab45c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab45c7u, 5u, 0xff94f357e9ull, 0x0ull);
    c->eip = 0xab45c7u; recomp_jump(c, 0x403923u); return;  /* 00ab45c7 JMP 0x403923 */
}
void fn_00ab45cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab45cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab45cfu, 5u, 0xff94edc0e9ull, 0x0ull);
    c->eip = 0xab45cfu; recomp_jump(c, 0x403394u); return;  /* 00ab45cf JMP 0x403394 */
}
void fn_00ab45d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab45d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab45d7u, 5u, 0xff94f347e9ull, 0x0ull);
    c->eip = 0xab45d7u; recomp_jump(c, 0x403923u); return;  /* 00ab45d7 JMP 0x403923 */
}
void fn_00ab45dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab45dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab45dfu, 5u, 0xff94edb0e9ull, 0x0ull);
    c->eip = 0xab45dfu; recomp_jump(c, 0x403394u); return;  /* 00ab45df JMP 0x403394 */
}
void fn_00ab45e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45e4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab45e4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab45e7u, 5u, 0xff94f337e9ull, 0x0ull);
    c->eip = 0xab45e7u; recomp_jump(c, 0x403923u); return;  /* 00ab45e7 JMP 0x403923 */
}
void fn_00ab45ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab45ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab45efu, 5u, 0xff94eda0e9ull, 0x0ull);
    c->eip = 0xab45efu; recomp_jump(c, 0x403394u); return;  /* 00ab45ef JMP 0x403394 */
}
void fn_00ab45f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab45f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab45f7u, 5u, 0xff94f327e9ull, 0x0ull);
    c->eip = 0xab45f7u; recomp_jump(c, 0x403923u); return;  /* 00ab45f7 JMP 0x403923 */
}
void fn_00ab45fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab45fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab45fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab45ffu, 5u, 0xff95ff39e9ull, 0x0ull);
    c->eip = 0xab45ffu; recomp_jump(c, 0x41453du); return;  /* 00ab45ff JMP 0x41453d */
}
void fn_00ab4604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4604u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4604 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4607u, 5u, 0xff94ed88e9ull, 0x0ull);
    c->eip = 0xab4607u; recomp_jump(c, 0x403394u); return;  /* 00ab4607 JMP 0x403394 */
}
void fn_00ab460c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab460cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab460c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab460fu, 5u, 0xff94f30fe9ull, 0x0ull);
    c->eip = 0xab460fu; recomp_jump(c, 0x403923u); return;  /* 00ab460f JMP 0x403923 */
}
void fn_00ab4614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4614u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab4614 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab4617u, 5u, 0xff95ff21e9ull, 0x0ull);
    c->eip = 0xab4617u; recomp_jump(c, 0x41453du); return;  /* 00ab4617 JMP 0x41453d */
}
void fn_00ab461c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab461cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab461c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab461fu, 5u, 0xff94ed70e9ull, 0x0ull);
    c->eip = 0xab461fu; recomp_jump(c, 0x403394u); return;  /* 00ab461f JMP 0x403394 */
}
void fn_00ab4624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4624u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab4624 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4627u, 5u, 0xff94e032e9ull, 0x0ull);
    c->eip = 0xab4627u; recomp_jump(c, 0x40265eu); return;  /* 00ab4627 JMP 0x40265e */
}
void fn_00ab462c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab462cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab462c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab462fu, 5u, 0xff94ed60e9ull, 0x0ull);
    c->eip = 0xab462fu; recomp_jump(c, 0x403394u); return;  /* 00ab462f JMP 0x403394 */
}
void fn_00ab4634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4634u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab4634 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab4637u, 5u, 0xff94f2e7e9ull, 0x0ull);
    c->eip = 0xab4637u; recomp_jump(c, 0x403923u); return;  /* 00ab4637 JMP 0x403923 */
}
