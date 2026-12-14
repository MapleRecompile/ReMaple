#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a7a6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7a6c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a6c7u, 5u, 0xff9ca971e9ull, 0x0ull);
    c->eip = 0xa7a6c7u; recomp_jump(c, 0x44503du); return;  /* 00a7a6c7 JMP 0x44503d */
}
void fn_00a7a6cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7a6cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a6cfu, 5u, 0xff987f8ae9ull, 0x0ull);
    c->eip = 0xa7a6cfu; recomp_jump(c, 0x40265eu); return;  /* 00a7a6cf JMP 0x40265e */
}
void fn_00a7a6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7a6d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7a6d7u, 5u, 0xff987f82e9ull, 0x0ull);
    c->eip = 0xa7a6d7u; recomp_jump(c, 0x40265eu); return;  /* 00a7a6d7 JMP 0x40265e */
}
void fn_00a7a6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6dcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7a6dc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a6dfu, 5u, 0xff999ee2e9ull, 0x0ull);
    c->eip = 0xa7a6dfu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a6df JMP 0x4145c6 */
}
void fn_00a7a6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6e4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7a6e4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a6e7u, 5u, 0xff999e51e9ull, 0x0ull);
    c->eip = 0xa7a6e7u; recomp_jump(c, 0x41453du); return;  /* 00a7a6e7 JMP 0x41453d */
}
void fn_00a7a6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a6ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a6efu, 5u, 0xff999ed2e9ull, 0x0ull);
    c->eip = 0xa7a6efu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a6ef JMP 0x4145c6 */
}
void fn_00a7a6f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a6f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a6f7u, 5u, 0xff989227e9ull, 0x0ull);
    c->eip = 0xa7a6f7u; recomp_jump(c, 0x403923u); return;  /* 00a7a6f7 JMP 0x403923 */
}
void fn_00a7a6fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a6fcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7a6fc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7a6ffu, 5u, 0xff98921fe9ull, 0x0ull);
    c->eip = 0xa7a6ffu; recomp_jump(c, 0x403923u); return;  /* 00a7a6ff JMP 0x403923 */
}
void fn_00a7a710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a710u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a710 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a713u, 5u, 0xff98920be9ull, 0x0ull);
    c->eip = 0xa7a713u; recomp_jump(c, 0x403923u); return;  /* 00a7a713 JMP 0x403923 */
}
void fn_00a7a718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a718u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a718 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a71bu, 5u, 0xff989203e9ull, 0x0ull);
    c->eip = 0xa7a71bu; recomp_jump(c, 0x403923u); return;  /* 00a7a71b JMP 0x403923 */
}
void fn_00a7a720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a720u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a720 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a723u, 5u, 0xff988c6ce9ull, 0x0ull);
    c->eip = 0xa7a723u; recomp_jump(c, 0x403394u); return;  /* 00a7a723 JMP 0x403394 */
}
void fn_00a7a728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a728u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7a728 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7a72bu, 5u, 0xff9891f3e9ull, 0x0ull);
    c->eip = 0xa7a72bu; recomp_jump(c, 0x403923u); return;  /* 00a7a72b JMP 0x403923 */
}
void fn_00a7a730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a730u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a730 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a733u, 5u, 0xff999e31e9ull, 0x0ull);
    c->eip = 0xa7a733u; recomp_jump(c, 0x414569u); return;  /* 00a7a733 JMP 0x414569 */
}
void fn_00a7a744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a744u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a744 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a747u, 5u, 0xff999e1de9ull, 0x0ull);
    c->eip = 0xa7a747u; recomp_jump(c, 0x414569u); return;  /* 00a7a747 JMP 0x414569 */
}
void fn_00a7a74c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a74cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a7a74c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a7a752u, 5u, 0xff9891cce9ull, 0x0ull);
    c->eip = 0xa7a752u; recomp_jump(c, 0x403923u); return;  /* 00a7a752 JMP 0x403923 */
}
void fn_00a7a757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a757u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a7a757 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a7a75du, 5u, 0xff9891c1e9ull, 0x0ull);
    c->eip = 0xa7a75du; recomp_jump(c, 0x403923u); return;  /* 00a7a75d JMP 0x403923 */
}
void fn_00a7a762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a762u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a762 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a765u, 5u, 0xff999e5ce9ull, 0x0ull);
    c->eip = 0xa7a765u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a765 JMP 0x4145c6 */
}
void fn_00a7a76a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a76au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7a76a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a76du, 5u, 0xff9891b1e9ull, 0x0ull);
    c->eip = 0xa7a76du; recomp_jump(c, 0x403923u); return;  /* 00a7a76d JMP 0x403923 */
}
void fn_00a7a772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a772u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7a772 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7a775u, 5u, 0xff9891a9e9ull, 0x0ull);
    c->eip = 0xa7a775u; recomp_jump(c, 0x403923u); return;  /* 00a7a775 JMP 0x403923 */
}
void fn_00a7a77a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a77au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7a77a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7a77du, 5u, 0xff9891a1e9ull, 0x0ull);
    c->eip = 0xa7a77du; recomp_jump(c, 0x403923u); return;  /* 00a7a77d JMP 0x403923 */
}
void fn_00a7a782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a782u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7a782 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7a785u, 5u, 0xff989199e9ull, 0x0ull);
    c->eip = 0xa7a785u; recomp_jump(c, 0x403923u); return;  /* 00a7a785 JMP 0x403923 */
}
void fn_00a7a78a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a78au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7a78a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7a78du, 5u, 0xff989191e9ull, 0x0ull);
    c->eip = 0xa7a78du; recomp_jump(c, 0x403923u); return;  /* 00a7a78d JMP 0x403923 */
}
void fn_00a7a792(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a792u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7a792 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7a795u, 5u, 0xff989189e9ull, 0x0ull);
    c->eip = 0xa7a795u; recomp_jump(c, 0x403923u); return;  /* 00a7a795 JMP 0x403923 */
}
void fn_00a7a79a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a79au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7a79a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7a79du, 5u, 0xff989181e9ull, 0x0ull);
    c->eip = 0xa7a79du; recomp_jump(c, 0x403923u); return;  /* 00a7a79d JMP 0x403923 */
}
void fn_00a7a7a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7a2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7a7a2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7a7a5u, 5u, 0xff989179e9ull, 0x0ull);
    c->eip = 0xa7a7a5u; recomp_jump(c, 0x403923u); return;  /* 00a7a7a5 JMP 0x403923 */
}
void fn_00a7a7aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7aau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7a7aa LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7a7adu, 5u, 0xff989171e9ull, 0x0ull);
    c->eip = 0xa7a7adu; recomp_jump(c, 0x403923u); return;  /* 00a7a7ad JMP 0x403923 */
}
void fn_00a7a7b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7b2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7a7b2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a7b5u, 5u, 0xff989169e9ull, 0x0ull);
    c->eip = 0xa7a7b5u; recomp_jump(c, 0x403923u); return;  /* 00a7a7b5 JMP 0x403923 */
}
void fn_00a7a7ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7bau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7a7ba LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7a7bdu, 5u, 0xff989161e9ull, 0x0ull);
    c->eip = 0xa7a7bdu; recomp_jump(c, 0x403923u); return;  /* 00a7a7bd JMP 0x403923 */
}
void fn_00a7a7c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7c2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7a7c2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a7c5u, 5u, 0xff989159e9ull, 0x0ull);
    c->eip = 0xa7a7c5u; recomp_jump(c, 0x403923u); return;  /* 00a7a7c5 JMP 0x403923 */
}
void fn_00a7a7ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7cau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7a7ca LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7a7cdu, 5u, 0xff989151e9ull, 0x0ull);
    c->eip = 0xa7a7cdu; recomp_jump(c, 0x403923u); return;  /* 00a7a7cd JMP 0x403923 */
}
void fn_00a7a7d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7d2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7a7d2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a7d5u, 5u, 0xff989149e9ull, 0x0ull);
    c->eip = 0xa7a7d5u; recomp_jump(c, 0x403923u); return;  /* 00a7a7d5 JMP 0x403923 */
}
void fn_00a7a7da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7dau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7a7da LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7a7ddu, 5u, 0xff989141e9ull, 0x0ull);
    c->eip = 0xa7a7ddu; recomp_jump(c, 0x403923u); return;  /* 00a7a7dd JMP 0x403923 */
}
void fn_00a7a7e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7e2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7a7e2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7a7e5u, 5u, 0xff989139e9ull, 0x0ull);
    c->eip = 0xa7a7e5u; recomp_jump(c, 0x403923u); return;  /* 00a7a7e5 JMP 0x403923 */
}
void fn_00a7a7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7f4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7a7f4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7a7f7u, 5u, 0xff989127e9ull, 0x0ull);
    c->eip = 0xa7a7f7u; recomp_jump(c, 0x403923u); return;  /* 00a7a7f7 JMP 0x403923 */
}
void fn_00a7a7fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a7fcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7a7fc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7a7ffu, 5u, 0xff98911fe9ull, 0x0ull);
    c->eip = 0xa7a7ffu; recomp_jump(c, 0x403923u); return;  /* 00a7a7ff JMP 0x403923 */
}
void fn_00a7a804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a804u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7a804 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a807u, 5u, 0xff988b88e9ull, 0x0ull);
    c->eip = 0xa7a807u; recomp_jump(c, 0x403394u); return;  /* 00a7a807 JMP 0x403394 */
}
void fn_00a7a80c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a80cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7a80c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7a80fu, 5u, 0xff98910fe9ull, 0x0ull);
    c->eip = 0xa7a80fu; recomp_jump(c, 0x403923u); return;  /* 00a7a80f JMP 0x403923 */
}
void fn_00a7a814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a814u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a814 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a817u, 5u, 0xff987e12e9ull, 0x0ull);
    c->eip = 0xa7a817u; recomp_jump(c, 0x40262eu); return;  /* 00a7a817 JMP 0x40262e */
}
void fn_00a7a81c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a81cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7a81c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a81fu, 5u, 0xff988b70e9ull, 0x0ull);
    c->eip = 0xa7a81fu; recomp_jump(c, 0x403394u); return;  /* 00a7a81f JMP 0x403394 */
}
void fn_00a7a824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a824u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7a824 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7a827u, 5u, 0xff9890f7e9ull, 0x0ull);
    c->eip = 0xa7a827u; recomp_jump(c, 0x403923u); return;  /* 00a7a827 JMP 0x403923 */
}
void fn_00a7a82c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a82cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7a82c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a82fu, 5u, 0xff987dfae9ull, 0x0ull);
    c->eip = 0xa7a82fu; recomp_jump(c, 0x40262eu); return;  /* 00a7a82f JMP 0x40262e */
}
void fn_00a7a834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a834u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a7a834 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a7a83au, 5u, 0xff9ca750e9ull, 0x0ull);
    c->eip = 0xa7a83au; recomp_jump(c, 0x444f8fu); return;  /* 00a7a83a JMP 0x444f8f */
}
void fn_00a7a83f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a83fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7a83f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a842u, 5u, 0xff988b4de9ull, 0x0ull);
    c->eip = 0xa7a842u; recomp_jump(c, 0x403394u); return;  /* 00a7a842 JMP 0x403394 */
}
void fn_00a7a847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a847u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7a847 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7a84au, 5u, 0xff9890d4e9ull, 0x0ull);
    c->eip = 0xa7a84au; recomp_jump(c, 0x403923u); return;  /* 00a7a84a JMP 0x403923 */
}
void fn_00a7a8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a8f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a8f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a8fbu, 5u, 0xff999cc6e9ull, 0x0ull);
    c->eip = 0xa7a8fbu; recomp_jump(c, 0x4145c6u); return;  /* 00a7a8fb JMP 0x4145c6 */
}
void fn_00a7a900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a900u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7a900 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a903u, 5u, 0xff98901be9ull, 0x0ull);
    c->eip = 0xa7a903u; recomp_jump(c, 0x403923u); return;  /* 00a7a903 JMP 0x403923 */
}
void fn_00a7a908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a908u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7a908 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a90bu, 5u, 0xff989013e9ull, 0x0ull);
    c->eip = 0xa7a90bu; recomp_jump(c, 0x403923u); return;  /* 00a7a90b JMP 0x403923 */
}
void fn_00a7a910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a910u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7a910 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a913u, 5u, 0xff988a7ce9ull, 0x0ull);
    c->eip = 0xa7a913u; recomp_jump(c, 0x403394u); return;  /* 00a7a913 JMP 0x403394 */
}
void fn_00a7a918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a918u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7a918 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7a91bu, 5u, 0xff989003e9ull, 0x0ull);
    c->eip = 0xa7a91bu; recomp_jump(c, 0x403923u); return;  /* 00a7a91b JMP 0x403923 */
}
void fn_00a7a920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a920u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a7a920 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a923u, 5u, 0xff988a6ce9ull, 0x0ull);
    c->eip = 0xa7a923u; recomp_jump(c, 0x403394u); return;  /* 00a7a923 JMP 0x403394 */
}
void fn_00a7a928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a928u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7a928 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7a92bu, 5u, 0xff988ff3e9ull, 0x0ull);
    c->eip = 0xa7a92bu; recomp_jump(c, 0x403923u); return;  /* 00a7a92b JMP 0x403923 */
}
void fn_00a7a930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a930u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7a930 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7a933u, 5u, 0xff988febe9ull, 0x0ull);
    c->eip = 0xa7a933u; recomp_jump(c, 0x403923u); return;  /* 00a7a933 JMP 0x403923 */
}
void fn_00a7a938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a938u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7a938 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a93bu, 5u, 0xff988fe3e9ull, 0x0ull);
    c->eip = 0xa7a93bu; recomp_jump(c, 0x403923u); return;  /* 00a7a93b JMP 0x403923 */
}
void fn_00a7a940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a940u, 3u, 0x284d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x28u));  /* 00a7a940 MOV ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00a7a943u, 5u, 0xff988a4ce9ull, 0x0ull);
    c->eip = 0xa7a943u; recomp_jump(c, 0x403394u); return;  /* 00a7a943 JMP 0x403394 */
}
void fn_00a7a948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a948u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7a948 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7a94bu, 5u, 0xff988fd3e9ull, 0x0ull);
    c->eip = 0xa7a94bu; recomp_jump(c, 0x403923u); return;  /* 00a7a94b JMP 0x403923 */
}
void fn_00a7a950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a950u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00a7a950 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a7a953u, 5u, 0xff987cc9e9ull, 0x0ull);
    c->eip = 0xa7a953u; recomp_jump(c, 0x402621u); return;  /* 00a7a953 JMP 0x402621 */
}
void fn_00a7a958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a958u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7a958 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7a95bu, 5u, 0xff999c09e9ull, 0x0ull);
    c->eip = 0xa7a95bu; recomp_jump(c, 0x414569u); return;  /* 00a7a95b JMP 0x414569 */
}
void fn_00a7a984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a984u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a7a984 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a7a987u, 5u, 0xff999c3ae9ull, 0x0ull);
    c->eip = 0xa7a987u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a987 JMP 0x4145c6 */
}
void fn_00a7a98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a98cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7a98c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7a98fu, 5u, 0xff999ba9e9ull, 0x0ull);
    c->eip = 0xa7a98fu; recomp_jump(c, 0x41453du); return;  /* 00a7a98f JMP 0x41453d */
}
void fn_00a7a994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a994u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a994 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a997u, 5u, 0xff988f87e9ull, 0x0ull);
    c->eip = 0xa7a997u; recomp_jump(c, 0x403923u); return;  /* 00a7a997 JMP 0x403923 */
}
void fn_00a7a99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a99cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a99c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a99fu, 5u, 0xff988f7fe9ull, 0x0ull);
    c->eip = 0xa7a99fu; recomp_jump(c, 0x403923u); return;  /* 00a7a99f JMP 0x403923 */
}
void fn_00a7a9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9a4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7a9a4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7a9a7u, 5u, 0xff9889e8e9ull, 0x0ull);
    c->eip = 0xa7a9a7u; recomp_jump(c, 0x403394u); return;  /* 00a7a9a7 JMP 0x403394 */
}
void fn_00a7a9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9acu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a7a9ac LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a7a9afu, 5u, 0xff988f6fe9ull, 0x0ull);
    c->eip = 0xa7a9afu; recomp_jump(c, 0x403923u); return;  /* 00a7a9af JMP 0x403923 */
}
void fn_00a7a9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9b4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7a9b4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7a9b7u, 5u, 0xff987c65e9ull, 0x0ull);
    c->eip = 0xa7a9b7u; recomp_jump(c, 0x402621u); return;  /* 00a7a9b7 JMP 0x402621 */
}
void fn_00a7a9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7a9bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7a9bfu, 5u, 0xff999ba5e9ull, 0x0ull);
    c->eip = 0xa7a9bfu; recomp_jump(c, 0x414569u); return;  /* 00a7a9bf JMP 0x414569 */
}
void fn_00a7a9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9c4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7a9c4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7a9c7u, 5u, 0xff988f57e9ull, 0x0ull);
    c->eip = 0xa7a9c7u; recomp_jump(c, 0x403923u); return;  /* 00a7a9c7 JMP 0x403923 */
}
void fn_00a7a9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9ccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7a9cc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7a9cfu, 5u, 0xff988f4fe9ull, 0x0ull);
    c->eip = 0xa7a9cfu; recomp_jump(c, 0x403923u); return;  /* 00a7a9cf JMP 0x403923 */
}
void fn_00a7a9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7a9d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7a9d7u, 5u, 0xff999beae9ull, 0x0ull);
    c->eip = 0xa7a9d7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7a9d7 JMP 0x4145c6 */
}
void fn_00a7a9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9dcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a9dc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a9dfu, 5u, 0xff988f3fe9ull, 0x0ull);
    c->eip = 0xa7a9dfu; recomp_jump(c, 0x403923u); return;  /* 00a7a9df JMP 0x403923 */
}
void fn_00a7a9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9e4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a9e4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a9e7u, 5u, 0xff988f37e9ull, 0x0ull);
    c->eip = 0xa7a9e7u; recomp_jump(c, 0x403923u); return;  /* 00a7a9e7 JMP 0x403923 */
}
void fn_00a7a9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7a9ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7a9efu, 5u, 0xff988f2fe9ull, 0x0ull);
    c->eip = 0xa7a9efu; recomp_jump(c, 0x403923u); return;  /* 00a7a9ef JMP 0x403923 */
}
void fn_00a7a9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7a9f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7a9f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7a9f7u, 5u, 0xff988f27e9ull, 0x0ull);
    c->eip = 0xa7a9f7u; recomp_jump(c, 0x403923u); return;  /* 00a7a9f7 JMP 0x403923 */
}
void fn_00a7aa08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7aa08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7aa0bu, 5u, 0xff988984e9ull, 0x0ull);
    c->eip = 0xa7aa0bu; recomp_jump(c, 0x403394u); return;  /* 00a7aa0b JMP 0x403394 */
}
void fn_00a7aa10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7aa10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7aa13u, 5u, 0xff9ca51ce9ull, 0x0ull);
    c->eip = 0xa7aa13u; recomp_jump(c, 0x444f34u); return;  /* 00a7aa13 JMP 0x444f34 */
}
void fn_00a7aa18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa18u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7aa18 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7aa1bu, 5u, 0xff988f03e9ull, 0x0ull);
    c->eip = 0xa7aa1bu; recomp_jump(c, 0x403923u); return;  /* 00a7aa1b JMP 0x403923 */
}
void fn_00a7aa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa20u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7aa20 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7aa23u, 5u, 0xff988efbe9ull, 0x0ull);
    c->eip = 0xa7aa23u; recomp_jump(c, 0x403923u); return;  /* 00a7aa23 JMP 0x403923 */
}
void fn_00a7aa28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa28u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7aa28 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7aa2bu, 5u, 0xff988964e9ull, 0x0ull);
    c->eip = 0xa7aa2bu; recomp_jump(c, 0x403394u); return;  /* 00a7aa2b JMP 0x403394 */
}
void fn_00a7aa30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa30u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7aa30 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7aa33u, 5u, 0xff988eebe9ull, 0x0ull);
    c->eip = 0xa7aa33u; recomp_jump(c, 0x403923u); return;  /* 00a7aa33 JMP 0x403923 */
}
void fn_00a7aa38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa38u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a7aa38 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a7aa3bu, 5u, 0xff9ca501e9ull, 0x0ull);
    c->eip = 0xa7aa3bu; recomp_jump(c, 0x444f41u); return;  /* 00a7aa3b JMP 0x444f41 */
}
void fn_00a7aa40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa40u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7aa40 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7aa43u, 5u, 0xff988edbe9ull, 0x0ull);
    c->eip = 0xa7aa43u; recomp_jump(c, 0x403923u); return;  /* 00a7aa43 JMP 0x403923 */
}
void fn_00a7aa48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa48u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7aa48 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7aa4bu, 5u, 0xff988ed3e9ull, 0x0ull);
    c->eip = 0xa7aa4bu; recomp_jump(c, 0x403923u); return;  /* 00a7aa4b JMP 0x403923 */
}
void fn_00a7aa50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa50u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7aa50 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7aa53u, 5u, 0xff988ecbe9ull, 0x0ull);
    c->eip = 0xa7aa53u; recomp_jump(c, 0x403923u); return;  /* 00a7aa53 JMP 0x403923 */
}
void fn_00a7aa64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa64u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7aa64 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7aa67u, 5u, 0xff999afde9ull, 0x0ull);
    c->eip = 0xa7aa67u; recomp_jump(c, 0x414569u); return;  /* 00a7aa67 JMP 0x414569 */
}
void fn_00a7aa6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7aa6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7aa6fu, 5u, 0xff999b52e9ull, 0x0ull);
    c->eip = 0xa7aa6fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7aa6f JMP 0x4145c6 */
}
void fn_00a7aa74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa74u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7aa74 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7aa77u, 5u, 0xff988918e9ull, 0x0ull);
    c->eip = 0xa7aa77u; recomp_jump(c, 0x403394u); return;  /* 00a7aa77 JMP 0x403394 */
}
void fn_00a7aa7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7aa7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7aa7fu, 5u, 0xff987baae9ull, 0x0ull);
    c->eip = 0xa7aa7fu; recomp_jump(c, 0x40262eu); return;  /* 00a7aa7f JMP 0x40262e */
}
void fn_00a7aa84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa84u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7aa84 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7aa87u, 5u, 0xff988e97e9ull, 0x0ull);
    c->eip = 0xa7aa87u; recomp_jump(c, 0x403923u); return;  /* 00a7aa87 JMP 0x403923 */
}
void fn_00a7aa8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa8cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7aa8c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7aa8fu, 5u, 0xff988900e9ull, 0x0ull);
    c->eip = 0xa7aa8fu; recomp_jump(c, 0x403394u); return;  /* 00a7aa8f JMP 0x403394 */
}
void fn_00a7aa94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7aa94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7aa97u, 5u, 0xff987b92e9ull, 0x0ull);
    c->eip = 0xa7aa97u; recomp_jump(c, 0x40262eu); return;  /* 00a7aa97 JMP 0x40262e */
}
void fn_00a7aa9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aa9cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7aa9c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7aa9fu, 5u, 0xff988e7fe9ull, 0x0ull);
    c->eip = 0xa7aa9fu; recomp_jump(c, 0x403923u); return;  /* 00a7aa9f JMP 0x403923 */
}
void fn_00a7aaa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aaa4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7aaa4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7aaa7u, 5u, 0xff9888e8e9ull, 0x0ull);
    c->eip = 0xa7aaa7u; recomp_jump(c, 0x403394u); return;  /* 00a7aaa7 JMP 0x403394 */
}
void fn_00a7aaac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aaacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7aaac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7aaafu, 5u, 0xff987b7ae9ull, 0x0ull);
    c->eip = 0xa7aaafu; recomp_jump(c, 0x40262eu); return;  /* 00a7aaaf JMP 0x40262e */
}
void fn_00a7aab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aab4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7aab4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7aab7u, 5u, 0xff988e67e9ull, 0x0ull);
    c->eip = 0xa7aab7u; recomp_jump(c, 0x403923u); return;  /* 00a7aab7 JMP 0x403923 */
}
void fn_00a7aabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aabcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7aabc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7aabfu, 5u, 0xff9888d0e9ull, 0x0ull);
    c->eip = 0xa7aabfu; recomp_jump(c, 0x403394u); return;  /* 00a7aabf JMP 0x403394 */
}
void fn_00a7aac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aac4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7aac4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7aac7u, 5u, 0xff987b62e9ull, 0x0ull);
    c->eip = 0xa7aac7u; recomp_jump(c, 0x40262eu); return;  /* 00a7aac7 JMP 0x40262e */
}
void fn_00a7aacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aaccu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7aacc LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7aacfu, 5u, 0xff988e4fe9ull, 0x0ull);
    c->eip = 0xa7aacfu; recomp_jump(c, 0x403923u); return;  /* 00a7aacf JMP 0x403923 */
}
void fn_00a7aad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aad4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7aad4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7aad7u, 5u, 0xff9888b8e9ull, 0x0ull);
    c->eip = 0xa7aad7u; recomp_jump(c, 0x403394u); return;  /* 00a7aad7 JMP 0x403394 */
}
void fn_00a7aadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aadcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7aadc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7aadfu, 5u, 0xff987b4ae9ull, 0x0ull);
    c->eip = 0xa7aadfu; recomp_jump(c, 0x40262eu); return;  /* 00a7aadf JMP 0x40262e */
}
void fn_00a7aae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aae4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7aae4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7aae7u, 5u, 0xff988e37e9ull, 0x0ull);
    c->eip = 0xa7aae7u; recomp_jump(c, 0x403923u); return;  /* 00a7aae7 JMP 0x403923 */
}
void fn_00a7aaec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aaecu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7aaec LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7aaefu, 5u, 0xff988e2fe9ull, 0x0ull);
    c->eip = 0xa7aaefu; recomp_jump(c, 0x403923u); return;  /* 00a7aaef JMP 0x403923 */
}
void fn_00a7aaf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aaf4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7aaf4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7aaf7u, 5u, 0xff988e27e9ull, 0x0ull);
    c->eip = 0xa7aaf7u; recomp_jump(c, 0x403923u); return;  /* 00a7aaf7 JMP 0x403923 */
}
void fn_00a7aafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aafcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7aafc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7aaffu, 5u, 0xff988e1fe9ull, 0x0ull);
    c->eip = 0xa7aaffu; recomp_jump(c, 0x403923u); return;  /* 00a7aaff JMP 0x403923 */
}
void fn_00a7ab04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab04u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7ab04 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7ab07u, 5u, 0xff988e17e9ull, 0x0ull);
    c->eip = 0xa7ab07u; recomp_jump(c, 0x403923u); return;  /* 00a7ab07 JMP 0x403923 */
}
void fn_00a7ab0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ab0cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7ab0c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7ab0fu, 5u, 0xff988e0fe9ull, 0x0ull);
    c->eip = 0xa7ab0fu; recomp_jump(c, 0x403923u); return;  /* 00a7ab0f JMP 0x403923 */
}
void fn_00a7abbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abbcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7abbc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7abbfu, 5u, 0xff988d5fe9ull, 0x0ull);
    c->eip = 0xa7abbfu; recomp_jump(c, 0x403923u); return;  /* 00a7abbf JMP 0x403923 */
}
void fn_00a7abc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abc4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7abc4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7abc7u, 5u, 0xff988d57e9ull, 0x0ull);
    c->eip = 0xa7abc7u; recomp_jump(c, 0x403923u); return;  /* 00a7abc7 JMP 0x403923 */
}
void fn_00a7abcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abccu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7abcc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7abcfu, 5u, 0xff988d4fe9ull, 0x0ull);
    c->eip = 0xa7abcfu; recomp_jump(c, 0x403923u); return;  /* 00a7abcf JMP 0x403923 */
}
void fn_00a7abd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abd4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7abd4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7abd7u, 5u, 0xff988d47e9ull, 0x0ull);
    c->eip = 0xa7abd7u; recomp_jump(c, 0x403923u); return;  /* 00a7abd7 JMP 0x403923 */
}
void fn_00a7abdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abdcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7abdc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7abdfu, 5u, 0xff999959e9ull, 0x0ull);
    c->eip = 0xa7abdfu; recomp_jump(c, 0x41453du); return;  /* 00a7abdf JMP 0x41453d */
}
void fn_00a7abe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abe4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7abe4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7abe7u, 5u, 0xff999951e9ull, 0x0ull);
    c->eip = 0xa7abe7u; recomp_jump(c, 0x41453du); return;  /* 00a7abe7 JMP 0x41453d */
}
void fn_00a7abec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abecu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7abec LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7abefu, 5u, 0xff988d2fe9ull, 0x0ull);
    c->eip = 0xa7abefu; recomp_jump(c, 0x403923u); return;  /* 00a7abef JMP 0x403923 */
}
void fn_00a7abf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abf4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7abf4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7abf7u, 5u, 0xff988d27e9ull, 0x0ull);
    c->eip = 0xa7abf7u; recomp_jump(c, 0x403923u); return;  /* 00a7abf7 JMP 0x403923 */
}
void fn_00a7abfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7abfcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7abfc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7abffu, 5u, 0xff999939e9ull, 0x0ull);
    c->eip = 0xa7abffu; recomp_jump(c, 0x41453du); return;  /* 00a7abff JMP 0x41453d */
}
void fn_00a7ac04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac04u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ac04 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ac07u, 5u, 0xff988d17e9ull, 0x0ull);
    c->eip = 0xa7ac07u; recomp_jump(c, 0x403923u); return;  /* 00a7ac07 JMP 0x403923 */
}
void fn_00a7ac0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac0cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ac0c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ac0fu, 5u, 0xff988d0fe9ull, 0x0ull);
    c->eip = 0xa7ac0fu; recomp_jump(c, 0x403923u); return;  /* 00a7ac0f JMP 0x403923 */
}
void fn_00a7ac14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac14u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7ac14 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ac17u, 5u, 0xff999921e9ull, 0x0ull);
    c->eip = 0xa7ac17u; recomp_jump(c, 0x41453du); return;  /* 00a7ac17 JMP 0x41453d */
}
void fn_00a7ac1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac1cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ac1c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ac1fu, 5u, 0xff988cffe9ull, 0x0ull);
    c->eip = 0xa7ac1fu; recomp_jump(c, 0x403923u); return;  /* 00a7ac1f JMP 0x403923 */
}
void fn_00a7ac24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac24u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ac24 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ac27u, 5u, 0xff988cf7e9ull, 0x0ull);
    c->eip = 0xa7ac27u; recomp_jump(c, 0x403923u); return;  /* 00a7ac27 JMP 0x403923 */
}
void fn_00a7ac2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7ac2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ac2fu, 5u, 0xff9879fae9ull, 0x0ull);
    c->eip = 0xa7ac2fu; recomp_jump(c, 0x40262eu); return;  /* 00a7ac2f JMP 0x40262e */
}
void fn_00a7ac34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac34u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ac34 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ac37u, 5u, 0xff988ce7e9ull, 0x0ull);
    c->eip = 0xa7ac37u; recomp_jump(c, 0x403923u); return;  /* 00a7ac37 JMP 0x403923 */
}
void fn_00a7ac3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac3cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ac3c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ac3fu, 5u, 0xff988cdfe9ull, 0x0ull);
    c->eip = 0xa7ac3fu; recomp_jump(c, 0x403923u); return;  /* 00a7ac3f JMP 0x403923 */
}
void fn_00a7ac44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac44u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7ac44 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7ac47u, 5u, 0xff988748e9ull, 0x0ull);
    c->eip = 0xa7ac47u; recomp_jump(c, 0x403394u); return;  /* 00a7ac47 JMP 0x403394 */
}
void fn_00a7ac4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac4cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7ac4c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7ac4fu, 5u, 0xff988ccfe9ull, 0x0ull);
    c->eip = 0xa7ac4fu; recomp_jump(c, 0x403923u); return;  /* 00a7ac4f JMP 0x403923 */
}
void fn_00a7ac54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac54u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7ac54 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7ac57u, 5u, 0xff9998e1e9ull, 0x0ull);
    c->eip = 0xa7ac57u; recomp_jump(c, 0x41453du); return;  /* 00a7ac57 JMP 0x41453d */
}
void fn_00a7ac5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7ac5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7ac5fu, 5u, 0xff9998d9e9ull, 0x0ull);
    c->eip = 0xa7ac5fu; recomp_jump(c, 0x41453du); return;  /* 00a7ac5f JMP 0x41453d */
}
void fn_00a7ac64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac64u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ac64 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ac67u, 5u, 0xff988cb7e9ull, 0x0ull);
    c->eip = 0xa7ac67u; recomp_jump(c, 0x403923u); return;  /* 00a7ac67 JMP 0x403923 */
}
void fn_00a7ac6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac6cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ac6c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ac6fu, 5u, 0xff988cafe9ull, 0x0ull);
    c->eip = 0xa7ac6fu; recomp_jump(c, 0x403923u); return;  /* 00a7ac6f JMP 0x403923 */
}
void fn_00a7ac74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac74u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7ac74 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ac77u, 5u, 0xff9998c1e9ull, 0x0ull);
    c->eip = 0xa7ac77u; recomp_jump(c, 0x41453du); return;  /* 00a7ac77 JMP 0x41453d */
}
void fn_00a7ac7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac7cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ac7c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ac7fu, 5u, 0xff988c9fe9ull, 0x0ull);
    c->eip = 0xa7ac7fu; recomp_jump(c, 0x403923u); return;  /* 00a7ac7f JMP 0x403923 */
}
void fn_00a7ac84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac84u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ac84 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ac87u, 5u, 0xff988c97e9ull, 0x0ull);
    c->eip = 0xa7ac87u; recomp_jump(c, 0x403923u); return;  /* 00a7ac87 JMP 0x403923 */
}
void fn_00a7ac8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ac8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ac8fu, 5u, 0xff9998a9e9ull, 0x0ull);
    c->eip = 0xa7ac8fu; recomp_jump(c, 0x41453du); return;  /* 00a7ac8f JMP 0x41453d */
}
void fn_00a7ac94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac94u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7ac94 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ac97u, 5u, 0xff9886f8e9ull, 0x0ull);
    c->eip = 0xa7ac97u; recomp_jump(c, 0x403394u); return;  /* 00a7ac97 JMP 0x403394 */
}
void fn_00a7ac9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ac9cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7ac9c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7ac9fu, 5u, 0xff988c7fe9ull, 0x0ull);
    c->eip = 0xa7ac9fu; recomp_jump(c, 0x403923u); return;  /* 00a7ac9f JMP 0x403923 */
}
void fn_00a7aca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aca4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7aca4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7aca7u, 5u, 0xff988c77e9ull, 0x0ull);
    c->eip = 0xa7aca7u; recomp_jump(c, 0x403923u); return;  /* 00a7aca7 JMP 0x403923 */
}
void fn_00a7acac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7acacu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7acac LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7acafu, 5u, 0xff988c6fe9ull, 0x0ull);
    c->eip = 0xa7acafu; recomp_jump(c, 0x403923u); return;  /* 00a7acaf JMP 0x403923 */
}
void fn_00a7acc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7acc0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7acc0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7acc3u, 5u, 0xff988c5be9ull, 0x0ull);
    c->eip = 0xa7acc3u; recomp_jump(c, 0x403923u); return;  /* 00a7acc3 JMP 0x403923 */
}
void fn_00a7acd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7acd4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7acd4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7acd7u, 5u, 0xff9998eae9ull, 0x0ull);
    c->eip = 0xa7acd7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7acd7 JMP 0x4145c6 */
}
void fn_00a7acdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7acdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7acdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7acdfu, 5u, 0xff98794ae9ull, 0x0ull);
    c->eip = 0xa7acdfu; recomp_jump(c, 0x40262eu); return;  /* 00a7acdf JMP 0x40262e */
}
void fn_00a7ace4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ace4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7ace4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ace7u, 5u, 0xff9886a8e9ull, 0x0ull);
    c->eip = 0xa7ace7u; recomp_jump(c, 0x403394u); return;  /* 00a7ace7 JMP 0x403394 */
}
void fn_00a7acec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7acecu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a7acec LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a7acf2u, 5u, 0xff988c2ce9ull, 0x0ull);
    c->eip = 0xa7acf2u; recomp_jump(c, 0x403923u); return;  /* 00a7acf2 JMP 0x403923 */
}
void fn_00a7acf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7acf7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7acf7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7acfau, 5u, 0xff98792fe9ull, 0x0ull);
    c->eip = 0xa7acfau; recomp_jump(c, 0x40262eu); return;  /* 00a7acfa JMP 0x40262e */
}
void fn_00a7acff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7acffu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7acff MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ad02u, 5u, 0xff98868de9ull, 0x0ull);
    c->eip = 0xa7ad02u; recomp_jump(c, 0x403394u); return;  /* 00a7ad02 JMP 0x403394 */
}
void fn_00a7ad07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad07u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a7ad07 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a7ad0du, 5u, 0xff988c11e9ull, 0x0ull);
    c->eip = 0xa7ad0du; recomp_jump(c, 0x403923u); return;  /* 00a7ad0d JMP 0x403923 */
}
void fn_00a7ad12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad12u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7ad12 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ad15u, 5u, 0xff987907e9ull, 0x0ull);
    c->eip = 0xa7ad15u; recomp_jump(c, 0x402621u); return;  /* 00a7ad15 JMP 0x402621 */
}
void fn_00a7ad1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad1au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ad1a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ad1du, 5u, 0xff999847e9ull, 0x0ull);
    c->eip = 0xa7ad1du; recomp_jump(c, 0x414569u); return;  /* 00a7ad1d JMP 0x414569 */
}
void fn_00a7ad22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad22u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ad22 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ad25u, 5u, 0xff988bf9e9ull, 0x0ull);
    c->eip = 0xa7ad25u; recomp_jump(c, 0x403923u); return;  /* 00a7ad25 JMP 0x403923 */
}
void fn_00a7ad2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad2au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7ad2a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7ad2du, 5u, 0xff988bf1e9ull, 0x0ull);
    c->eip = 0xa7ad2du; recomp_jump(c, 0x403923u); return;  /* 00a7ad2d JMP 0x403923 */
}
void fn_00a7ad32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad32u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7ad32 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7ad35u, 5u, 0xff988be9e9ull, 0x0ull);
    c->eip = 0xa7ad35u; recomp_jump(c, 0x403923u); return;  /* 00a7ad35 JMP 0x403923 */
}
void fn_00a7ad3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad3au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ad3a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ad3du, 5u, 0xff988be1e9ull, 0x0ull);
    c->eip = 0xa7ad3du; recomp_jump(c, 0x403923u); return;  /* 00a7ad3d JMP 0x403923 */
}
void fn_00a7ad42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad42u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7ad42 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7ad45u, 5u, 0xff988bd9e9ull, 0x0ull);
    c->eip = 0xa7ad45u; recomp_jump(c, 0x403923u); return;  /* 00a7ad45 JMP 0x403923 */
}
void fn_00a7ad54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ad54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ad57u, 5u, 0xff9997e1e9ull, 0x0ull);
    c->eip = 0xa7ad57u; recomp_jump(c, 0x41453du); return;  /* 00a7ad57 JMP 0x41453d */
}
void fn_00a7ad5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad5cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ad5c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ad5fu, 5u, 0xff988630e9ull, 0x0ull);
    c->eip = 0xa7ad5fu; recomp_jump(c, 0x403394u); return;  /* 00a7ad5f JMP 0x403394 */
}
void fn_00a7ad64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad64u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7ad64 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7ad67u, 5u, 0xff988bb7e9ull, 0x0ull);
    c->eip = 0xa7ad67u; recomp_jump(c, 0x403923u); return;  /* 00a7ad67 JMP 0x403923 */
}
void fn_00a7ad6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad6cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7ad6c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7ad6fu, 5u, 0xff988bafe9ull, 0x0ull);
    c->eip = 0xa7ad6fu; recomp_jump(c, 0x403923u); return;  /* 00a7ad6f JMP 0x403923 */
}
void fn_00a7ad74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad74u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7ad74 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7ad77u, 5u, 0xff988ba7e9ull, 0x0ull);
    c->eip = 0xa7ad77u; recomp_jump(c, 0x403923u); return;  /* 00a7ad77 JMP 0x403923 */
}
void fn_00a7ad7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad7cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7ad7c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7ad7fu, 5u, 0xff988b9fe9ull, 0x0ull);
    c->eip = 0xa7ad7fu; recomp_jump(c, 0x403923u); return;  /* 00a7ad7f JMP 0x403923 */
}
void fn_00a7ad84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad84u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7ad84 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7ad87u, 5u, 0xff988b97e9ull, 0x0ull);
    c->eip = 0xa7ad87u; recomp_jump(c, 0x403923u); return;  /* 00a7ad87 JMP 0x403923 */
}
void fn_00a7ad8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad8cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ad8c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ad8fu, 5u, 0xff9997a9e9ull, 0x0ull);
    c->eip = 0xa7ad8fu; recomp_jump(c, 0x41453du); return;  /* 00a7ad8f JMP 0x41453d */
}
void fn_00a7ad94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad94u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ad94 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ad97u, 5u, 0xff9997a1e9ull, 0x0ull);
    c->eip = 0xa7ad97u; recomp_jump(c, 0x41453du); return;  /* 00a7ad97 JMP 0x41453d */
}
void fn_00a7ad9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ad9cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7ad9c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7ad9fu, 5u, 0xff988b7fe9ull, 0x0ull);
    c->eip = 0xa7ad9fu; recomp_jump(c, 0x403923u); return;  /* 00a7ad9f JMP 0x403923 */
}
void fn_00a7ada4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ada4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7ada4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7ada7u, 5u, 0xff988b77e9ull, 0x0ull);
    c->eip = 0xa7ada7u; recomp_jump(c, 0x403923u); return;  /* 00a7ada7 JMP 0x403923 */
}
void fn_00a7adac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7adacu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7adac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7adafu, 5u, 0xff999789e9ull, 0x0ull);
    c->eip = 0xa7adafu; recomp_jump(c, 0x41453du); return;  /* 00a7adaf JMP 0x41453d */
}
void fn_00a7adb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7adb4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7adb4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7adb7u, 5u, 0xff988b67e9ull, 0x0ull);
    c->eip = 0xa7adb7u; recomp_jump(c, 0x403923u); return;  /* 00a7adb7 JMP 0x403923 */
}
void fn_00a7adbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7adbcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7adbc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7adbfu, 5u, 0xff988b5fe9ull, 0x0ull);
    c->eip = 0xa7adbfu; recomp_jump(c, 0x403923u); return;  /* 00a7adbf JMP 0x403923 */
}
void fn_00a7adc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7adc4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7adc4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7adc7u, 5u, 0xff999771e9ull, 0x0ull);
    c->eip = 0xa7adc7u; recomp_jump(c, 0x41453du); return;  /* 00a7adc7 JMP 0x41453d */
}
void fn_00a7adcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7adccu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7adcc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7adcfu, 5u, 0xff988b4fe9ull, 0x0ull);
    c->eip = 0xa7adcfu; recomp_jump(c, 0x403923u); return;  /* 00a7adcf JMP 0x403923 */
}
void fn_00a7add4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7add4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7add4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7add7u, 5u, 0xff988b47e9ull, 0x0ull);
    c->eip = 0xa7add7u; recomp_jump(c, 0x403923u); return;  /* 00a7add7 JMP 0x403923 */
}
void fn_00a7ade8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ade8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7ade8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7adebu, 5u, 0xff988b33e9ull, 0x0ull);
    c->eip = 0xa7adebu; recomp_jump(c, 0x403923u); return;  /* 00a7adeb JMP 0x403923 */
}
void fn_00a7adf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7adf0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7adf0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7adf3u, 5u, 0xff988b2be9ull, 0x0ull);
    c->eip = 0xa7adf3u; recomp_jump(c, 0x403923u); return;  /* 00a7adf3 JMP 0x403923 */
}
void fn_00a7adf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7adf8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7adf8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7adfbu, 5u, 0xff99973de9ull, 0x0ull);
    c->eip = 0xa7adfbu; recomp_jump(c, 0x41453du); return;  /* 00a7adfb JMP 0x41453d */
}
void fn_00a7ae00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae00u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7ae00 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7ae03u, 5u, 0xff988b1be9ull, 0x0ull);
    c->eip = 0xa7ae03u; recomp_jump(c, 0x403923u); return;  /* 00a7ae03 JMP 0x403923 */
}
void fn_00a7ae08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ae08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ae0bu, 5u, 0xff99972de9ull, 0x0ull);
    c->eip = 0xa7ae0bu; recomp_jump(c, 0x41453du); return;  /* 00a7ae0b JMP 0x41453d */
}
void fn_00a7ae10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae10u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a7ae10 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a7ae13u, 5u, 0xff988b0be9ull, 0x0ull);
    c->eip = 0xa7ae13u; recomp_jump(c, 0x403923u); return;  /* 00a7ae13 JMP 0x403923 */
}
void fn_00a7ae18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae18u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7ae18 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7ae1bu, 5u, 0xff988b03e9ull, 0x0ull);
    c->eip = 0xa7ae1bu; recomp_jump(c, 0x403923u); return;  /* 00a7ae1b JMP 0x403923 */
}
void fn_00a7ae2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae2cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7ae2c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ae2fu, 5u, 0xff999792e9ull, 0x0ull);
    c->eip = 0xa7ae2fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7ae2f JMP 0x4145c6 */
}
void fn_00a7ae34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae34u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7ae34 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ae37u, 5u, 0xff999701e9ull, 0x0ull);
    c->eip = 0xa7ae37u; recomp_jump(c, 0x41453du); return;  /* 00a7ae37 JMP 0x41453d */
}
void fn_00a7ae3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ae3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ae3fu, 5u, 0xff999782e9ull, 0x0ull);
    c->eip = 0xa7ae3fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7ae3f JMP 0x4145c6 */
}
void fn_00a7ae44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae44u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7ae44 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7ae47u, 5u, 0xff988ad7e9ull, 0x0ull);
    c->eip = 0xa7ae47u; recomp_jump(c, 0x403923u); return;  /* 00a7ae47 JMP 0x403923 */
}
void fn_00a7ae4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae4cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ae4c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ae4fu, 5u, 0xff988acfe9ull, 0x0ull);
    c->eip = 0xa7ae4fu; recomp_jump(c, 0x403923u); return;  /* 00a7ae4f JMP 0x403923 */
}
void fn_00a7ae54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae54u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7ae54 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7ae57u, 5u, 0xff988ac7e9ull, 0x0ull);
    c->eip = 0xa7ae57u; recomp_jump(c, 0x403923u); return;  /* 00a7ae57 JMP 0x403923 */
}
void fn_00a7ae5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae5cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7ae5c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7ae5fu, 5u, 0xff988abfe9ull, 0x0ull);
    c->eip = 0xa7ae5fu; recomp_jump(c, 0x403923u); return;  /* 00a7ae5f JMP 0x403923 */
}
void fn_00a7ae64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae64u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7ae64 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ae67u, 5u, 0xff9996d1e9ull, 0x0ull);
    c->eip = 0xa7ae67u; recomp_jump(c, 0x41453du); return;  /* 00a7ae67 JMP 0x41453d */
}
void fn_00a7ae6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae6cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ae6c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ae6fu, 5u, 0xff988aafe9ull, 0x0ull);
    c->eip = 0xa7ae6fu; recomp_jump(c, 0x403923u); return;  /* 00a7ae6f JMP 0x403923 */
}
void fn_00a7ae74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae74u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a7ae74 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a7ae7au, 5u, 0xff988aa4e9ull, 0x0ull);
    c->eip = 0xa7ae7au; recomp_jump(c, 0x403923u); return;  /* 00a7ae7a JMP 0x403923 */
}
void fn_00a7ae7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae7fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7ae7f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ae82u, 5u, 0xff99973fe9ull, 0x0ull);
    c->eip = 0xa7ae82u; recomp_jump(c, 0x4145c6u); return;  /* 00a7ae82 JMP 0x4145c6 */
}
void fn_00a7ae94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae94u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7ae94 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ae97u, 5u, 0xff99972ae9ull, 0x0ull);
    c->eip = 0xa7ae97u; recomp_jump(c, 0x4145c6u); return;  /* 00a7ae97 JMP 0x4145c6 */
}
void fn_00a7ae9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ae9cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7ae9c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7ae9fu, 5u, 0xff999699e9ull, 0x0ull);
    c->eip = 0xa7ae9fu; recomp_jump(c, 0x41453du); return;  /* 00a7ae9f JMP 0x41453d */
}
void fn_00a7aea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aea4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7aea4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7aea7u, 5u, 0xff99971ae9ull, 0x0ull);
    c->eip = 0xa7aea7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7aea7 JMP 0x4145c6 */
}
void fn_00a7aeac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aeacu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7aeac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7aeafu, 5u, 0xff988a6fe9ull, 0x0ull);
    c->eip = 0xa7aeafu; recomp_jump(c, 0x403923u); return;  /* 00a7aeaf JMP 0x403923 */
}
void fn_00a7aeb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aeb4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7aeb4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7aeb7u, 5u, 0xff988a67e9ull, 0x0ull);
    c->eip = 0xa7aeb7u; recomp_jump(c, 0x403923u); return;  /* 00a7aeb7 JMP 0x403923 */
}
void fn_00a7aebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aebcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7aebc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7aebfu, 5u, 0xff999702e9ull, 0x0ull);
    c->eip = 0xa7aebfu; recomp_jump(c, 0x4145c6u); return;  /* 00a7aebf JMP 0x4145c6 */
}
void fn_00a7aed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aed0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7aed0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7aed3u, 5u, 0xff9996eee9ull, 0x0ull);
    c->eip = 0xa7aed3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7aed3 JMP 0x4145c6 */
}
void fn_00a7aed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aed8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7aed8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7aedbu, 5u, 0xff99965de9ull, 0x0ull);
    c->eip = 0xa7aedbu; recomp_jump(c, 0x41453du); return;  /* 00a7aedb JMP 0x41453d */
}
void fn_00a7aee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aee0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7aee0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7aee3u, 5u, 0xff9996dee9ull, 0x0ull);
    c->eip = 0xa7aee3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7aee3 JMP 0x4145c6 */
}
void fn_00a7aee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aee8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7aee8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7aeebu, 5u, 0xff99964de9ull, 0x0ull);
    c->eip = 0xa7aeebu; recomp_jump(c, 0x41453du); return;  /* 00a7aeeb JMP 0x41453d */
}
void fn_00a7aef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aef0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7aef0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7aef3u, 5u, 0xff988a2be9ull, 0x0ull);
    c->eip = 0xa7aef3u; recomp_jump(c, 0x403923u); return;  /* 00a7aef3 JMP 0x403923 */
}
void fn_00a7aef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aef8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7aef8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7aefbu, 5u, 0xff99963de9ull, 0x0ull);
    c->eip = 0xa7aefbu; recomp_jump(c, 0x41453du); return;  /* 00a7aefb JMP 0x41453d */
}
void fn_00a7af00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af00u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7af00 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7af03u, 5u, 0xff988a1be9ull, 0x0ull);
    c->eip = 0xa7af03u; recomp_jump(c, 0x403923u); return;  /* 00a7af03 JMP 0x403923 */
}
void fn_00a7af08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af08u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7af08 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7af0bu, 5u, 0xff988a13e9ull, 0x0ull);
    c->eip = 0xa7af0bu; recomp_jump(c, 0x403923u); return;  /* 00a7af0b JMP 0x403923 */
}
void fn_00a7af10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af10u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7af10 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7af13u, 5u, 0xff9996aee9ull, 0x0ull);
    c->eip = 0xa7af13u; recomp_jump(c, 0x4145c6u); return;  /* 00a7af13 JMP 0x4145c6 */
}
void fn_00a7af24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af24u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7af24 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7af27u, 5u, 0xff99969ae9ull, 0x0ull);
    c->eip = 0xa7af27u; recomp_jump(c, 0x4145c6u); return;  /* 00a7af27 JMP 0x4145c6 */
}
void fn_00a7af2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af2cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7af2c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7af2fu, 5u, 0xff999692e9ull, 0x0ull);
    c->eip = 0xa7af2fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7af2f JMP 0x4145c6 */
}
void fn_00a7af34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af34u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7af34 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7af37u, 5u, 0xff99968ae9ull, 0x0ull);
    c->eip = 0xa7af37u; recomp_jump(c, 0x4145c6u); return;  /* 00a7af37 JMP 0x4145c6 */
}
void fn_00a7af3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af3cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7af3c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7af3fu, 5u, 0xff999682e9ull, 0x0ull);
    c->eip = 0xa7af3fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7af3f JMP 0x4145c6 */
}
void fn_00a7af44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7af44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7af47u, 5u, 0xff9995f1e9ull, 0x0ull);
    c->eip = 0xa7af47u; recomp_jump(c, 0x41453du); return;  /* 00a7af47 JMP 0x41453d */
}
void fn_00a7af4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af4cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7af4c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7af4fu, 5u, 0xff9889cfe9ull, 0x0ull);
    c->eip = 0xa7af4fu; recomp_jump(c, 0x403923u); return;  /* 00a7af4f JMP 0x403923 */
}
void fn_00a7af54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af54u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7af54 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7af57u, 5u, 0xff9995e1e9ull, 0x0ull);
    c->eip = 0xa7af57u; recomp_jump(c, 0x41453du); return;  /* 00a7af57 JMP 0x41453d */
}
void fn_00a7af5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af5cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7af5c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7af5fu, 5u, 0xff9889bfe9ull, 0x0ull);
    c->eip = 0xa7af5fu; recomp_jump(c, 0x403923u); return;  /* 00a7af5f JMP 0x403923 */
}
void fn_00a7af64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af64u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7af64 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7af67u, 5u, 0xff9889b7e9ull, 0x0ull);
    c->eip = 0xa7af67u; recomp_jump(c, 0x403923u); return;  /* 00a7af67 JMP 0x403923 */
}
void fn_00a7af6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af6cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7af6c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7af6fu, 5u, 0xff999652e9ull, 0x0ull);
    c->eip = 0xa7af6fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7af6f JMP 0x4145c6 */
}
void fn_00a7af80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7af80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7af83u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00a7af83 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7af86u, 5u, 0xff9876d3e9ull, 0x0ull);
    c->eip = 0xa7af86u; recomp_jump(c, 0x40265eu); return;  /* 00a7af86 JMP 0x40265e */
}
void fn_00a7af8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7af8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7af8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7af8eu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a7af8e ADD ECX,0x30 */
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
    s3_instruction(c, 0x00a7af91u, 5u, 0xff987698e9ull, 0x0ull);
    c->eip = 0xa7af91u; recomp_jump(c, 0x40262eu); return;  /* 00a7af91 JMP 0x40262e */
}
void fn_00a7afa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7afa0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7afa0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7afa3u, 5u, 0xff98897be9ull, 0x0ull);
    c->eip = 0xa7afa3u; recomp_jump(c, 0x403923u); return;  /* 00a7afa3 JMP 0x403923 */
}
void fn_00a7afa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7afa8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7afa8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7afabu, 5u, 0xff988973e9ull, 0x0ull);
    c->eip = 0xa7afabu; recomp_jump(c, 0x403923u); return;  /* 00a7afab JMP 0x403923 */
}
void fn_00a7afb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7afb0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7afb0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7afb3u, 5u, 0xff999585e9ull, 0x0ull);
    c->eip = 0xa7afb3u; recomp_jump(c, 0x41453du); return;  /* 00a7afb3 JMP 0x41453d */
}
void fn_00a7afb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7afb8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7afb8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7afbbu, 5u, 0xff999606e9ull, 0x0ull);
    c->eip = 0xa7afbbu; recomp_jump(c, 0x4145c6u); return;  /* 00a7afbb JMP 0x4145c6 */
}
void fn_00a7afc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7afc0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7afc0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7afc3u, 5u, 0xff98895be9ull, 0x0ull);
    c->eip = 0xa7afc3u; recomp_jump(c, 0x403923u); return;  /* 00a7afc3 JMP 0x403923 */
}
void fn_00a7afc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7afc8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7afc8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7afcbu, 5u, 0xff988953e9ull, 0x0ull);
    c->eip = 0xa7afcbu; recomp_jump(c, 0x403923u); return;  /* 00a7afcb JMP 0x403923 */
}
void fn_00a7afd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7afd0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7afd0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7afd3u, 5u, 0xff999565e9ull, 0x0ull);
    c->eip = 0xa7afd3u; recomp_jump(c, 0x41453du); return;  /* 00a7afd3 JMP 0x41453d */
}
void fn_00a7afd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7afd8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7afd8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7afdbu, 5u, 0xff988943e9ull, 0x0ull);
    c->eip = 0xa7afdbu; recomp_jump(c, 0x403923u); return;  /* 00a7afdb JMP 0x403923 */
}
void fn_00a7afe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7afe0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7afe0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7afe3u, 5u, 0xff98893be9ull, 0x0ull);
    c->eip = 0xa7afe3u; recomp_jump(c, 0x403923u); return;  /* 00a7afe3 JMP 0x403923 */
}
void fn_00a7aff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7aff4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a7aff4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7aff7u, 5u, 0xff9995cae9ull, 0x0ull);
    c->eip = 0xa7aff7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7aff7 JMP 0x4145c6 */
}
void fn_00a7affc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7affcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7affc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7afffu, 5u, 0xff999539e9ull, 0x0ull);
    c->eip = 0xa7afffu; recomp_jump(c, 0x41453du); return;  /* 00a7afff JMP 0x41453d */
}
void fn_00a7b004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b004u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b004 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b007u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7b007 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b00au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7b00a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b00cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7b01a; }  /* 00a7b00c JE 0xa7b01a */
    s3_instruction(c, 0x00a7b012u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7b012 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7b015u, 5u, 0xff9995ace9ull, 0x0ull);
    c->eip = 0xa7b015u; recomp_jump(c, 0x4145c6u); return;  /* 00a7b015 JMP 0x4145c6 */
L_00a7b01a: ;
    s3_instruction(c, 0x00a7b01au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b01a RET */
}
void fn_00a7b01b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b01bu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a7b01b MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7b01eu, 5u, 0xff9995a3e9ull, 0x0ull);
    c->eip = 0xa7b01eu; recomp_jump(c, 0x4145c6u); return;  /* 00a7b01e JMP 0x4145c6 */
}
void fn_00a7b023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b023u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7b023 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7b026u, 5u, 0xff999512e9ull, 0x0ull);
    c->eip = 0xa7b026u; recomp_jump(c, 0x41453du); return;  /* 00a7b026 JMP 0x41453d */
}
void fn_00a7b02b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b02bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b02b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b02eu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a7b02e AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b031u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7b031 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b033u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7b041; }  /* 00a7b033 JE 0xa7b041 */
    s3_instruction(c, 0x00a7b039u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7b039 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7b03cu, 5u, 0xff999585e9ull, 0x0ull);
    c->eip = 0xa7b03cu; recomp_jump(c, 0x4145c6u); return;  /* 00a7b03c JMP 0x4145c6 */
L_00a7b041: ;
    s3_instruction(c, 0x00a7b041u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b041 RET */
}
void fn_00a7b042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b042u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7b042 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7b045u, 5u, 0xff99957ce9ull, 0x0ull);
    c->eip = 0xa7b045u; recomp_jump(c, 0x4145c6u); return;  /* 00a7b045 JMP 0x4145c6 */
}
void fn_00a7b04a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b04au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b04a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b04du, 5u, 0xff9888d1e9ull, 0x0ull);
    c->eip = 0xa7b04du; recomp_jump(c, 0x403923u); return;  /* 00a7b04d JMP 0x403923 */
}
void fn_00a7b052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b052u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7b052 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7b055u, 5u, 0xff9888c9e9ull, 0x0ull);
    c->eip = 0xa7b055u; recomp_jump(c, 0x403923u); return;  /* 00a7b055 JMP 0x403923 */
}
void fn_00a7b05a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b05au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b05a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b05du, 5u, 0xff9888c1e9ull, 0x0ull);
    c->eip = 0xa7b05du; recomp_jump(c, 0x403923u); return;  /* 00a7b05d JMP 0x403923 */
}
void fn_00a7b062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b062u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7b062 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7b065u, 5u, 0xff9888b9e9ull, 0x0ull);
    c->eip = 0xa7b065u; recomp_jump(c, 0x403923u); return;  /* 00a7b065 JMP 0x403923 */
}
void fn_00a7b06a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b06au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b06a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b06du, 5u, 0xff9888b1e9ull, 0x0ull);
    c->eip = 0xa7b06du; recomp_jump(c, 0x403923u); return;  /* 00a7b06d JMP 0x403923 */
}
void fn_00a7b072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b072u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7b072 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7b075u, 5u, 0xff9888a9e9ull, 0x0ull);
    c->eip = 0xa7b075u; recomp_jump(c, 0x403923u); return;  /* 00a7b075 JMP 0x403923 */
}
void fn_00a7b07a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b07au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7b07a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7b07du, 5u, 0xff9994bbe9ull, 0x0ull);
    c->eip = 0xa7b07du; recomp_jump(c, 0x41453du); return;  /* 00a7b07d JMP 0x41453d */
}
void fn_00a7b082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b082u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b082 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b085u, 5u, 0xff988899e9ull, 0x0ull);
    c->eip = 0xa7b085u; recomp_jump(c, 0x403923u); return;  /* 00a7b085 JMP 0x403923 */
}
void fn_00a7b08a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b08au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7b08a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7b08du, 5u, 0xff988891e9ull, 0x0ull);
    c->eip = 0xa7b08du; recomp_jump(c, 0x403923u); return;  /* 00a7b08d JMP 0x403923 */
}
void fn_00a7b092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b092u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a7b092 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7b095u, 5u, 0xff99952ce9ull, 0x0ull);
    c->eip = 0xa7b095u; recomp_jump(c, 0x4145c6u); return;  /* 00a7b095 JMP 0x4145c6 */
}
void fn_00a7b0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7b0a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7b0a7u, 5u, 0xff99951ae9ull, 0x0ull);
    c->eip = 0xa7b0a7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7b0a7 JMP 0x4145c6 */
}
void fn_00a7b0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0acu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a7b0ac LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a7b0b2u, 5u, 0xff98886ce9ull, 0x0ull);
    c->eip = 0xa7b0b2u; recomp_jump(c, 0x403923u); return;  /* 00a7b0b2 JMP 0x403923 */
}
void fn_00a7b0b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0b7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7b0b7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7b0bau, 5u, 0xff9994aae9ull, 0x0ull);
    c->eip = 0xa7b0bau; recomp_jump(c, 0x414569u); return;  /* 00a7b0ba JMP 0x414569 */
}
void fn_00a7b0bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0bfu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a7b0bf LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a7b0c5u, 5u, 0xff988859e9ull, 0x0ull);
    c->eip = 0xa7b0c5u; recomp_jump(c, 0x403923u); return;  /* 00a7b0c5 JMP 0x403923 */
}
void fn_00a7b0ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0cau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7b0ca LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7b0cdu, 5u, 0xff988851e9ull, 0x0ull);
    c->eip = 0xa7b0cdu; recomp_jump(c, 0x403923u); return;  /* 00a7b0cd JMP 0x403923 */
}
void fn_00a7b0d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b0d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b0d5u, 5u, 0xff9994ece9ull, 0x0ull);
    c->eip = 0xa7b0d5u; recomp_jump(c, 0x4145c6u); return;  /* 00a7b0d5 JMP 0x4145c6 */
}
void fn_00a7b0da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0dau, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00a7b0da LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00a7b0e0u, 5u, 0xff98883ee9ull, 0x0ull);
    c->eip = 0xa7b0e0u; recomp_jump(c, 0x403923u); return;  /* 00a7b0e0 JMP 0x403923 */
}
void fn_00a7b0e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0e5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7b0e5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7b0e8u, 5u, 0xff999450e9ull, 0x0ull);
    c->eip = 0xa7b0e8u; recomp_jump(c, 0x41453du); return;  /* 00a7b0e8 JMP 0x41453d */
}
void fn_00a7b0ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0edu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7b0ed LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7b0f0u, 5u, 0xff98882ee9ull, 0x0ull);
    c->eip = 0xa7b0f0u; recomp_jump(c, 0x403923u); return;  /* 00a7b0f0 JMP 0x403923 */
}
void fn_00a7b0f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b0f5u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a7b0f5 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a7b0fbu, 5u, 0xff988823e9ull, 0x0ull);
    c->eip = 0xa7b0fbu; recomp_jump(c, 0x403923u); return;  /* 00a7b0fb JMP 0x403923 */
}
void fn_00a7b100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b100u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a7b100 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a7b106u, 5u, 0xff988818e9ull, 0x0ull);
    c->eip = 0xa7b106u; recomp_jump(c, 0x403923u); return;  /* 00a7b106 JMP 0x403923 */
}
void fn_00a7b10b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b10bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7b10b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7b10eu, 5u, 0xff99942ae9ull, 0x0ull);
    c->eip = 0xa7b10eu; recomp_jump(c, 0x41453du); return;  /* 00a7b10e JMP 0x41453d */
}
void fn_00a7b113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b113u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a7b113 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a7b119u, 5u, 0xff988805e9ull, 0x0ull);
    c->eip = 0xa7b119u; recomp_jump(c, 0x403923u); return;  /* 00a7b119 JMP 0x403923 */
}
void fn_00a7b11e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b11eu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a7b11e LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a7b124u, 5u, 0xff9887fae9ull, 0x0ull);
    c->eip = 0xa7b124u; recomp_jump(c, 0x403923u); return;  /* 00a7b124 JMP 0x403923 */
}
void fn_00a7b129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b129u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7b129 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7b12cu, 5u, 0xff99940ce9ull, 0x0ull);
    c->eip = 0xa7b12cu; recomp_jump(c, 0x41453du); return;  /* 00a7b12c JMP 0x41453d */
}
void fn_00a7b131(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b131u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7b131 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7b134u, 5u, 0xff9887eae9ull, 0x0ull);
    c->eip = 0xa7b134u; recomp_jump(c, 0x403923u); return;  /* 00a7b134 JMP 0x403923 */
}
void fn_00a7b139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b139u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a7b139 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a7b13fu, 5u, 0xff9887dfe9ull, 0x0ull);
    c->eip = 0xa7b13fu; recomp_jump(c, 0x403923u); return;  /* 00a7b13f JMP 0x403923 */
}
void fn_00a7b144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b144u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a7b144 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a7b14au, 5u, 0xff9887d4e9ull, 0x0ull);
    c->eip = 0xa7b14au; recomp_jump(c, 0x403923u); return;  /* 00a7b14a JMP 0x403923 */
}
void fn_00a7b14f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b14fu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a7b14f LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a7b155u, 5u, 0xff9887c9e9ull, 0x0ull);
    c->eip = 0xa7b155u; recomp_jump(c, 0x403923u); return;  /* 00a7b155 JMP 0x403923 */
}
void fn_00a7b15a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b15au, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a7b15a LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a7b160u, 5u, 0xff9887bee9ull, 0x0ull);
    c->eip = 0xa7b160u; recomp_jump(c, 0x403923u); return;  /* 00a7b160 JMP 0x403923 */
}
void fn_00a7b165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b165u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a7b165 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a7b16bu, 5u, 0xff9887b3e9ull, 0x0ull);
    c->eip = 0xa7b16bu; recomp_jump(c, 0x403923u); return;  /* 00a7b16b JMP 0x403923 */
}
void fn_00a7b170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b170u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a7b170 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a7b176u, 5u, 0xff9887a8e9ull, 0x0ull);
    c->eip = 0xa7b176u; recomp_jump(c, 0x403923u); return;  /* 00a7b176 JMP 0x403923 */
}
void fn_00a7b17b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b17bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a7b17b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a7b17eu, 5u, 0xff9887a0e9ull, 0x0ull);
    c->eip = 0xa7b17eu; recomp_jump(c, 0x403923u); return;  /* 00a7b17e JMP 0x403923 */
}
void fn_00a7b183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b183u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7b183 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7b186u, 5u, 0xff9993dee9ull, 0x0ull);
    c->eip = 0xa7b186u; recomp_jump(c, 0x414569u); return;  /* 00a7b186 JMP 0x414569 */
}
void fn_00a7b18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b18bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7b18b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7b18eu, 5u, 0xff999433e9ull, 0x0ull);
    c->eip = 0xa7b18eu; recomp_jump(c, 0x4145c6u); return;  /* 00a7b18e JMP 0x4145c6 */
}
void fn_00a7b1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b1a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7b1a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7b1a3u, 5u, 0xff98877be9ull, 0x0ull);
    c->eip = 0xa7b1a3u; recomp_jump(c, 0x403923u); return;  /* 00a7b1a3 JMP 0x403923 */
}
void fn_00a7b1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b1a8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7b1a8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7b1abu, 5u, 0xff988773e9ull, 0x0ull);
    c->eip = 0xa7b1abu; recomp_jump(c, 0x403923u); return;  /* 00a7b1ab JMP 0x403923 */
}
void fn_00a7b1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b1b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7b1b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7b1b3u, 5u, 0xff999385e9ull, 0x0ull);
    c->eip = 0xa7b1b3u; recomp_jump(c, 0x41453du); return;  /* 00a7b1b3 JMP 0x41453d */
}
void fn_00a7b1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b1c4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7b1c4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7b1c7u, 5u, 0xff9993fae9ull, 0x0ull);
    c->eip = 0xa7b1c7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7b1c7 JMP 0x4145c6 */
}
void fn_00a7b1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b1ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7b1cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7b1cfu, 5u, 0xff9c9e79e9ull, 0x0ull);
    c->eip = 0xa7b1cfu; recomp_jump(c, 0x44504du); return;  /* 00a7b1cf JMP 0x44504d */
}
void fn_00a7b1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b1d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7b1d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7b1d7u, 5u, 0xff9c9e71e9ull, 0x0ull);
    c->eip = 0xa7b1d7u; recomp_jump(c, 0x44504du); return;  /* 00a7b1d7 JMP 0x44504d */
}
void fn_00a7b1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b1e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7b1e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7b1ebu, 5u, 0xff9c9e5de9ull, 0x0ull);
    c->eip = 0xa7b1ebu; recomp_jump(c, 0x44504du); return;  /* 00a7b1eb JMP 0x44504d */
}
void fn_00a7b1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b1fcu, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00a7b1fc LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a7b1ffu, 5u, 0xff988190e9ull, 0x0ull);
    c->eip = 0xa7b1ffu; recomp_jump(c, 0x403394u); return;  /* 00a7b1ff JMP 0x403394 */
}
void fn_00a7b204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b204u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7b204 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7b207u, 5u, 0xff9c8ee6e9ull, 0x0ull);
    c->eip = 0xa7b207u; recomp_jump(c, 0x4440f2u); return;  /* 00a7b207 JMP 0x4440f2 */
}
void fn_00a7b20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b20cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7b20c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7b20fu, 5u, 0xff988180e9ull, 0x0ull);
    c->eip = 0xa7b20fu; recomp_jump(c, 0x403394u); return;  /* 00a7b20f JMP 0x403394 */
}
void fn_00a7b214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b214u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7b214 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7b217u, 5u, 0xff9c8ed6e9ull, 0x0ull);
    c->eip = 0xa7b217u; recomp_jump(c, 0x4440f2u); return;  /* 00a7b217 JMP 0x4440f2 */
}
void fn_00a7b228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b228u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b228 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b22bu, 5u, 0xff9c8ec2e9ull, 0x0ull);
    c->eip = 0xa7b22bu; recomp_jump(c, 0x4440f2u); return;  /* 00a7b22b JMP 0x4440f2 */
}
void fn_00a7b23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b23cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b23c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b23fu, 5u, 0xff9873cee8ull, 0x0ull);
    {   /* 00a7b23f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b244u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7b244u);
    s3_instruction(c, 0x00a7b244u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b244 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b245u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b245 RET */
}
void fn_00a7b250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b250u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b250 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b253u, 5u, 0xff9c8e9ae9ull, 0x0ull);
    c->eip = 0xa7b253u; recomp_jump(c, 0x4440f2u); return;  /* 00a7b253 JMP 0x4440f2 */
}
void fn_00a7b264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b264u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7b264 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7b267u, 5u, 0xff9992d1e9ull, 0x0ull);
    c->eip = 0xa7b267u; recomp_jump(c, 0x41453du); return;  /* 00a7b267 JMP 0x41453d */
}
void fn_00a7b26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b26cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b26c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b26fu, 5u, 0xff988120e9ull, 0x0ull);
    c->eip = 0xa7b26fu; recomp_jump(c, 0x403394u); return;  /* 00a7b26f JMP 0x403394 */
}
void fn_00a7b274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b274u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7b274 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7b277u, 5u, 0xff9886a7e9ull, 0x0ull);
    c->eip = 0xa7b277u; recomp_jump(c, 0x403923u); return;  /* 00a7b277 JMP 0x403923 */
}
void fn_00a7b27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b27cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7b27c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7b27fu, 5u, 0xff98869fe9ull, 0x0ull);
    c->eip = 0xa7b27fu; recomp_jump(c, 0x403923u); return;  /* 00a7b27f JMP 0x403923 */
}
void fn_00a7b284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b284u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7b284 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7b287u, 5u, 0xff988697e9ull, 0x0ull);
    c->eip = 0xa7b287u; recomp_jump(c, 0x403923u); return;  /* 00a7b287 JMP 0x403923 */
}
void fn_00a7b28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b28cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7b28c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7b28fu, 5u, 0xff98868fe9ull, 0x0ull);
    c->eip = 0xa7b28fu; recomp_jump(c, 0x403923u); return;  /* 00a7b28f JMP 0x403923 */
}
void fn_00a7b294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b294u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7b294 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7b297u, 5u, 0xff988687e9ull, 0x0ull);
    c->eip = 0xa7b297u; recomp_jump(c, 0x403923u); return;  /* 00a7b297 JMP 0x403923 */
}
void fn_00a7b2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2a8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7b2a8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7b2abu, 5u, 0xff988673e9ull, 0x0ull);
    c->eip = 0xa7b2abu; recomp_jump(c, 0x403923u); return;  /* 00a7b2ab JMP 0x403923 */
}
void fn_00a7b2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2b0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b2b0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b2b3u, 5u, 0xff98866be9ull, 0x0ull);
    c->eip = 0xa7b2b3u; recomp_jump(c, 0x403923u); return;  /* 00a7b2b3 JMP 0x403923 */
}
void fn_00a7b2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b2b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b2bbu, 5u, 0xff999306e9ull, 0x0ull);
    c->eip = 0xa7b2bbu; recomp_jump(c, 0x4145c6u); return;  /* 00a7b2bb JMP 0x4145c6 */
}
void fn_00a7b2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7b2c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7b2c3u, 5u, 0xff999275e9ull, 0x0ull);
    c->eip = 0xa7b2c3u; recomp_jump(c, 0x41453du); return;  /* 00a7b2c3 JMP 0x41453d */
}
void fn_00a7b2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2c8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7b2c8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7b2cbu, 5u, 0xff9880c4e9ull, 0x0ull);
    c->eip = 0xa7b2cbu; recomp_jump(c, 0x403394u); return;  /* 00a7b2cb JMP 0x403394 */
}
void fn_00a7b2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2d0u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a7b2d0 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a7b2d6u, 5u, 0xff988648e9ull, 0x0ull);
    c->eip = 0xa7b2d6u; recomp_jump(c, 0x403923u); return;  /* 00a7b2d6 JMP 0x403923 */
}
void fn_00a7b2db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2dbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7b2db LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7b2deu, 5u, 0xff99925ae9ull, 0x0ull);
    c->eip = 0xa7b2deu; recomp_jump(c, 0x41453du); return;  /* 00a7b2de JMP 0x41453d */
}
void fn_00a7b2e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2e3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7b2e3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7b2e6u, 5u, 0xff988638e9ull, 0x0ull);
    c->eip = 0xa7b2e6u; recomp_jump(c, 0x403923u); return;  /* 00a7b2e6 JMP 0x403923 */
}
void fn_00a7b2eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2ebu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7b2eb LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7b2eeu, 5u, 0xff988630e9ull, 0x0ull);
    c->eip = 0xa7b2eeu; recomp_jump(c, 0x403923u); return;  /* 00a7b2ee JMP 0x403923 */
}
void fn_00a7b2f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2f3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b2f3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b2f6u, 5u, 0xff988628e9ull, 0x0ull);
    c->eip = 0xa7b2f6u; recomp_jump(c, 0x403923u); return;  /* 00a7b2f6 JMP 0x403923 */
}
void fn_00a7b2fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b2fbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7b2fb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7b2feu, 5u, 0xff988620e9ull, 0x0ull);
    c->eip = 0xa7b2feu; recomp_jump(c, 0x403923u); return;  /* 00a7b2fe JMP 0x403923 */
}
void fn_00a7b303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b303u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7b303 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7b306u, 5u, 0xff988618e9ull, 0x0ull);
    c->eip = 0xa7b306u; recomp_jump(c, 0x403923u); return;  /* 00a7b306 JMP 0x403923 */
}
void fn_00a7b30b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b30bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b30b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b30eu, 5u, 0xff988610e9ull, 0x0ull);
    c->eip = 0xa7b30eu; recomp_jump(c, 0x403923u); return;  /* 00a7b30e JMP 0x403923 */
}
void fn_00a7b313(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b313u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7b313 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7b316u, 5u, 0xff988608e9ull, 0x0ull);
    c->eip = 0xa7b316u; recomp_jump(c, 0x403923u); return;  /* 00a7b316 JMP 0x403923 */
}
void fn_00a7b31b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b31bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7b31b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7b31eu, 5u, 0xff99921ae9ull, 0x0ull);
    c->eip = 0xa7b31eu; recomp_jump(c, 0x41453du); return;  /* 00a7b31e JMP 0x41453d */
}
void fn_00a7b323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b323u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7b323 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7b326u, 5u, 0xff999212e9ull, 0x0ull);
    c->eip = 0xa7b326u; recomp_jump(c, 0x41453du); return;  /* 00a7b326 JMP 0x41453d */
}
void fn_00a7b32b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b32bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b32b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b32eu, 5u, 0xff9885f0e9ull, 0x0ull);
    c->eip = 0xa7b32eu; recomp_jump(c, 0x403923u); return;  /* 00a7b32e JMP 0x403923 */
}
void fn_00a7b333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b333u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7b333 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7b336u, 5u, 0xff9885e8e9ull, 0x0ull);
    c->eip = 0xa7b336u; recomp_jump(c, 0x403923u); return;  /* 00a7b336 JMP 0x403923 */
}
void fn_00a7b33b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b33bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7b33b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7b33eu, 5u, 0xff9991fae9ull, 0x0ull);
    c->eip = 0xa7b33eu; recomp_jump(c, 0x41453du); return;  /* 00a7b33e JMP 0x41453d */
}
void fn_00a7b343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b343u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b343 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b346u, 5u, 0xff9885d8e9ull, 0x0ull);
    c->eip = 0xa7b346u; recomp_jump(c, 0x403923u); return;  /* 00a7b346 JMP 0x403923 */
}
void fn_00a7b34b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b34bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7b34b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7b34eu, 5u, 0xff9885d0e9ull, 0x0ull);
    c->eip = 0xa7b34eu; recomp_jump(c, 0x403923u); return;  /* 00a7b34e JMP 0x403923 */
}
void fn_00a7b353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b353u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7b353 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7b356u, 5u, 0xff9885c8e9ull, 0x0ull);
    c->eip = 0xa7b356u; recomp_jump(c, 0x403923u); return;  /* 00a7b356 JMP 0x403923 */
}
void fn_00a7b35b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b35bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a7b35b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a7b35eu, 5u, 0xff9885c0e9ull, 0x0ull);
    c->eip = 0xa7b35eu; recomp_jump(c, 0x403923u); return;  /* 00a7b35e JMP 0x403923 */
}
void fn_00a7b363(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b363u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7b363 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7b366u, 5u, 0xff9885b8e9ull, 0x0ull);
    c->eip = 0xa7b366u; recomp_jump(c, 0x403923u); return;  /* 00a7b366 JMP 0x403923 */
}
void fn_00a7b36b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b36bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a7b36b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a7b371u, 5u, 0xff9885ade9ull, 0x0ull);
    c->eip = 0xa7b371u; recomp_jump(c, 0x403923u); return;  /* 00a7b371 JMP 0x403923 */
}
void fn_00a7b376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b376u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7b376 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7b379u, 5u, 0xff9885a5e9ull, 0x0ull);
    c->eip = 0xa7b379u; recomp_jump(c, 0x403923u); return;  /* 00a7b379 JMP 0x403923 */
}
void fn_00a7b37e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b37eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7b37e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7b381u, 5u, 0xff98859de9ull, 0x0ull);
    c->eip = 0xa7b381u; recomp_jump(c, 0x403923u); return;  /* 00a7b381 JMP 0x403923 */
}
void fn_00a7b386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b386u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7b386 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7b389u, 5u, 0xff9991dbe9ull, 0x0ull);
    c->eip = 0xa7b389u; recomp_jump(c, 0x414569u); return;  /* 00a7b389 JMP 0x414569 */
}
void fn_00a7b38e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b38eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7b38e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7b391u, 5u, 0xff9991a7e9ull, 0x0ull);
    c->eip = 0xa7b391u; recomp_jump(c, 0x41453du); return;  /* 00a7b391 JMP 0x41453d */
}
void fn_00a7b396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b396u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7b396 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7b399u, 5u, 0xff99919fe9ull, 0x0ull);
    c->eip = 0xa7b399u; recomp_jump(c, 0x41453du); return;  /* 00a7b399 JMP 0x41453d */
}
void fn_00a7b39e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b39eu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a7b39e LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a7b3a1u, 5u, 0xff98857de9ull, 0x0ull);
    c->eip = 0xa7b3a1u; recomp_jump(c, 0x403923u); return;  /* 00a7b3a1 JMP 0x403923 */
}
void fn_00a7b3a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b3a6u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7b3a6 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7b3a9u, 5u, 0xff988575e9ull, 0x0ull);
    c->eip = 0xa7b3a9u; recomp_jump(c, 0x403923u); return;  /* 00a7b3a9 JMP 0x403923 */
}
void fn_00a7b3ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b3aeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7b3ae LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7b3b1u, 5u, 0xff999187e9ull, 0x0ull);
    c->eip = 0xa7b3b1u; recomp_jump(c, 0x41453du); return;  /* 00a7b3b1 JMP 0x41453d */
}
void fn_00a7b3b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b3b6u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a7b3b6 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a7b3b9u, 5u, 0xff988565e9ull, 0x0ull);
    c->eip = 0xa7b3b9u; recomp_jump(c, 0x403923u); return;  /* 00a7b3b9 JMP 0x403923 */
}
void fn_00a7b3be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b3beu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7b3be LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7b3c1u, 5u, 0xff98855de9ull, 0x0ull);
    c->eip = 0xa7b3c1u; recomp_jump(c, 0x403923u); return;  /* 00a7b3c1 JMP 0x403923 */
}
void fn_00a7b3c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b3c6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7b3c6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7b3c9u, 5u, 0xff99916fe9ull, 0x0ull);
    c->eip = 0xa7b3c9u; recomp_jump(c, 0x41453du); return;  /* 00a7b3c9 JMP 0x41453d */
}
void fn_00a7b3ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b3ceu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7b3ce MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7b3d1u, 5u, 0xff9991f0e9ull, 0x0ull);
    c->eip = 0xa7b3d1u; recomp_jump(c, 0x4145c6u); return;  /* 00a7b3d1 JMP 0x4145c6 */
}
void fn_00a7b3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b3e0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a7b3e0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b3e3u, 5u, 0xff9ca999e8ull, 0x0ull);
    {   /* 00a7b3e3 CALL 0x445d81 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b3e8u);
        recomp_call(c, 0x445d81u);
    }
    s3_verify_return(c, 0x00a7b3e8u);
    s3_instruction(c, 0x00a7b3e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b3e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b3e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b3e9 RET */
}
void fn_00a7b3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b3f4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b3f4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b3f7u, 5u, 0xff9ccc92e8ull, 0x0ull);
    {   /* 00a7b3f7 CALL 0x44808e */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b3fcu);
        recomp_call(c, 0x44808eu);
    }
    s3_verify_return(c, 0x00a7b3fcu);
    s3_instruction(c, 0x00a7b3fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b3fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b3fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b3fd RET */
}
void fn_00a7b408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b408u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b408 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b40bu, 5u, 0xff9cccc3e8ull, 0x0ull);
    {   /* 00a7b40b CALL 0x4480d3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b410u);
        recomp_call(c, 0x4480d3u);
    }
    s3_verify_return(c, 0x00a7b410u);
    s3_instruction(c, 0x00a7b410u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b411u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b411 RET */
}
void fn_00a7b41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b41cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b41c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b41fu, 5u, 0xff988826e9ull, 0x0ull);
    c->eip = 0xa7b41fu; recomp_jump(c, 0x403c4au); return;  /* 00a7b41f JMP 0x403c4a */
}
void fn_00a7b424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b424u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b424 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b427u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b427 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b42au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b42a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b42du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b42d NEG ECX */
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
    s3_instruction(c, 0x00a7b42fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b42f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b431u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b431 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b433u, 5u, 0xff9ce5efe9ull, 0x0ull);
    c->eip = 0xa7b433u; recomp_jump(c, 0x449a27u); return;  /* 00a7b433 JMP 0x449a27 */
}
void fn_00a7b444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b444u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b444 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b447u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7b447 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7b44au, 5u, 0xff9c9beee9ull, 0x0ull);
    c->eip = 0xa7b44au; recomp_jump(c, 0x44503du); return;  /* 00a7b44a JMP 0x44503d */
}
void fn_00a7b45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b45cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b45c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b45fu, 5u, 0xff9ce778e9ull, 0x0ull);
    c->eip = 0xa7b45fu; recomp_jump(c, 0x449bdcu); return;  /* 00a7b45f JMP 0x449bdc */
}
void fn_00a7b470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b470u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b470 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b473u, 5u, 0xff9ce7abe9ull, 0x0ull);
    c->eip = 0xa7b473u; recomp_jump(c, 0x449c23u); return;  /* 00a7b473 JMP 0x449c23 */
}
void fn_00a7b484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b484u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b484 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b487u, 5u, 0xff98ae53e9ull, 0x0ull);
    c->eip = 0xa7b487u; recomp_jump(c, 0x4062dfu); return;  /* 00a7b487 JMP 0x4062df */
}
void fn_00a7b498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b498u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b498 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b49bu, 5u, 0xff987cebe9ull, 0x0ull);
    c->eip = 0xa7b49bu; recomp_jump(c, 0x40318bu); return;  /* 00a7b49b JMP 0x40318b */
}
void fn_00a7b4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b4acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b4ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b4afu, 5u, 0xff987cd7e9ull, 0x0ull);
    c->eip = 0xa7b4afu; recomp_jump(c, 0x40318bu); return;  /* 00a7b4af JMP 0x40318b */
}
void fn_00a7b4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b4c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b4c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b4c3u, 5u, 0xff987cc3e9ull, 0x0ull);
    c->eip = 0xa7b4c3u; recomp_jump(c, 0x40318bu); return;  /* 00a7b4c3 JMP 0x40318b */
}
void fn_00a7b4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b4d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b4d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b4d7u, 5u, 0xff987cafe9ull, 0x0ull);
    c->eip = 0xa7b4d7u; recomp_jump(c, 0x40318bu); return;  /* 00a7b4d7 JMP 0x40318b */
}
void fn_00a7b4e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b4e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7b4e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b4ebu, 5u, 0xff987c9be9ull, 0x0ull);
    c->eip = 0xa7b4ebu; recomp_jump(c, 0x40318bu); return;  /* 00a7b4eb JMP 0x40318b */
}
void fn_00a7b4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b4fcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b4fc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b4ffu, 5u, 0xff9d10b6e8ull, 0x0ull);
    {   /* 00a7b4ff CALL 0x44c5ba */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b504u);
        recomp_call(c, 0x44c5bau);
    }
    s3_verify_return(c, 0x00a7b504u);
    s3_instruction(c, 0x00a7b504u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b504 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b505u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b505 RET */
}
void fn_00a7b510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b510u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b510 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b513u, 5u, 0xff9d110ee8ull, 0x0ull);
    {   /* 00a7b513 CALL 0x44c626 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b518u);
        recomp_call(c, 0x44c626u);
    }
    s3_verify_return(c, 0x00a7b518u);
    s3_instruction(c, 0x00a7b518u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b518 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b519u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b519 RET */
}
void fn_00a7b524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b524u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b524 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b527u, 5u, 0xff9d1166e8ull, 0x0ull);
    {   /* 00a7b527 CALL 0x44c692 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b52cu);
        recomp_call(c, 0x44c692u);
    }
    s3_verify_return(c, 0x00a7b52cu);
    s3_instruction(c, 0x00a7b52cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b52c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b52du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b52d RET */
}
void fn_00a7b538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b538u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b538 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b53bu, 5u, 0xff9d11bee8ull, 0x0ull);
    {   /* 00a7b53b CALL 0x44c6fe */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b540u);
        recomp_call(c, 0x44c6feu);
    }
    s3_verify_return(c, 0x00a7b540u);
    s3_instruction(c, 0x00a7b540u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b540 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b541u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b541 RET */
}
void fn_00a7b54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b54cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b54c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b54fu, 5u, 0xff9d1216e8ull, 0x0ull);
    {   /* 00a7b54f CALL 0x44c76a */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b554u);
        recomp_call(c, 0x44c76au);
    }
    s3_verify_return(c, 0x00a7b554u);
    s3_instruction(c, 0x00a7b554u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b554 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b555u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b555 RET */
}
void fn_00a7b560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b560u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b560 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b563u, 5u, 0xff9d126ee8ull, 0x0ull);
    {   /* 00a7b563 CALL 0x44c7d6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b568u);
        recomp_call(c, 0x44c7d6u);
    }
    s3_verify_return(c, 0x00a7b568u);
    s3_instruction(c, 0x00a7b568u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b569u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b569 RET */
}
void fn_00a7b574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b574u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b574 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b577u, 5u, 0xff9d12c6e8ull, 0x0ull);
    {   /* 00a7b577 CALL 0x44c842 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b57cu);
        recomp_call(c, 0x44c842u);
    }
    s3_verify_return(c, 0x00a7b57cu);
    s3_instruction(c, 0x00a7b57cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b57c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b57du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b57d RET */
}
void fn_00a7b588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b588u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b588 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b58bu, 5u, 0xff9d131ee8ull, 0x0ull);
    {   /* 00a7b58b CALL 0x44c8ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b590u);
        recomp_call(c, 0x44c8aeu);
    }
    s3_verify_return(c, 0x00a7b590u);
    s3_instruction(c, 0x00a7b590u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b590 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b591u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b591 RET */
}
void fn_00a7b59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b59cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b59c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b59fu, 5u, 0xff9d1376e8ull, 0x0ull);
    {   /* 00a7b59f CALL 0x44c91a */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b5a4u);
        recomp_call(c, 0x44c91au);
    }
    s3_verify_return(c, 0x00a7b5a4u);
    s3_instruction(c, 0x00a7b5a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b5a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b5a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b5a5 RET */
}
void fn_00a7b5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b5b0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b5b0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b5b3u, 5u, 0xff9d13cee8ull, 0x0ull);
    {   /* 00a7b5b3 CALL 0x44c986 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b5b8u);
        recomp_call(c, 0x44c986u);
    }
    s3_verify_return(c, 0x00a7b5b8u);
    s3_instruction(c, 0x00a7b5b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b5b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b5b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b5b9 RET */
}
void fn_00a7b5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b5c4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b5c4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b5c7u, 5u, 0xff9d1426e8ull, 0x0ull);
    {   /* 00a7b5c7 CALL 0x44c9f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b5ccu);
        recomp_call(c, 0x44c9f2u);
    }
    s3_verify_return(c, 0x00a7b5ccu);
    s3_instruction(c, 0x00a7b5ccu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b5cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b5cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b5cd RET */
}
void fn_00a7b5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b5d8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b5d8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b5dbu, 5u, 0xff9d147ee8ull, 0x0ull);
    {   /* 00a7b5db CALL 0x44ca5e */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b5e0u);
        recomp_call(c, 0x44ca5eu);
    }
    s3_verify_return(c, 0x00a7b5e0u);
    s3_instruction(c, 0x00a7b5e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b5e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b5e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b5e1 RET */
}
void fn_00a7b5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b5ecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b5ec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b5efu, 5u, 0xff9d14d6e8ull, 0x0ull);
    {   /* 00a7b5ef CALL 0x44caca */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b5f4u);
        recomp_call(c, 0x44cacau);
    }
    s3_verify_return(c, 0x00a7b5f4u);
    s3_instruction(c, 0x00a7b5f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b5f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b5f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b5f5 RET */
}
void fn_00a7b600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b600u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b600 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b603u, 5u, 0xff9d152ee8ull, 0x0ull);
    {   /* 00a7b603 CALL 0x44cb36 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b608u);
        recomp_call(c, 0x44cb36u);
    }
    s3_verify_return(c, 0x00a7b608u);
    s3_instruction(c, 0x00a7b608u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b608 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b609u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b609 RET */
}
void fn_00a7b614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b614u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b614 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b617u, 5u, 0xff9d1586e8ull, 0x0ull);
    {   /* 00a7b617 CALL 0x44cba2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b61cu);
        recomp_call(c, 0x44cba2u);
    }
    s3_verify_return(c, 0x00a7b61cu);
    s3_instruction(c, 0x00a7b61cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b61c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b61du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b61d RET */
}
void fn_00a7b628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b628u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b628 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b62bu, 5u, 0xff9d15dee8ull, 0x0ull);
    {   /* 00a7b62b CALL 0x44cc0e */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b630u);
        recomp_call(c, 0x44cc0eu);
    }
    s3_verify_return(c, 0x00a7b630u);
    s3_instruction(c, 0x00a7b630u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b630 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b631u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b631 RET */
}
void fn_00a7b63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b63cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b63c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b63fu, 5u, 0xff9d1636e8ull, 0x0ull);
    {   /* 00a7b63f CALL 0x44cc7a */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b644u);
        recomp_call(c, 0x44cc7au);
    }
    s3_verify_return(c, 0x00a7b644u);
    s3_instruction(c, 0x00a7b644u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b645u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b645 RET */
}
void fn_00a7b650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b650u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7b650 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7b653u, 5u, 0xff9d168ee8ull, 0x0ull);
    {   /* 00a7b653 CALL 0x44cce6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7b658u);
        recomp_call(c, 0x44cce6u);
    }
    s3_verify_return(c, 0x00a7b658u);
    s3_instruction(c, 0x00a7b658u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7b658 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7b659u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7b659 RET */
}
void fn_00a7b664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b664u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b664 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b667u, 5u, 0xff9885dee9ull, 0x0ull);
    c->eip = 0xa7b667u; recomp_jump(c, 0x403c4au); return;  /* 00a7b667 JMP 0x403c4a */
}
void fn_00a7b66c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b66cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b66c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b66fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7b66f ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7b672u, 5u, 0xff9d1904e9ull, 0x0ull);
    c->eip = 0xa7b672u; recomp_jump(c, 0x44cf7bu); return;  /* 00a7b672 JMP 0x44cf7b */
}
void fn_00a7b684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b684u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b684 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b687u, 5u, 0xff9885bee9ull, 0x0ull);
    c->eip = 0xa7b687u; recomp_jump(c, 0x403c4au); return;  /* 00a7b687 JMP 0x403c4a */
}
void fn_00a7b68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b68cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b68c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b68fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7b68f ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7b692u, 5u, 0xff9d1964e9ull, 0x0ull);
    c->eip = 0xa7b692u; recomp_jump(c, 0x44cffbu); return;  /* 00a7b692 JMP 0x44cffb */
}
void fn_00a7b6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b6a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b6a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b6a7u, 5u, 0xff98859ee9ull, 0x0ull);
    c->eip = 0xa7b6a7u; recomp_jump(c, 0x403c4au); return;  /* 00a7b6a7 JMP 0x403c4a */
}
void fn_00a7b6ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b6acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b6ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b6afu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7b6af ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7b6b2u, 5u, 0xff9d1bc4e9ull, 0x0ull);
    c->eip = 0xa7b6b2u; recomp_jump(c, 0x44d27bu); return;  /* 00a7b6b2 JMP 0x44d27b */
}
void fn_00a7b6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b6c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b6c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b6c7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7b6c7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a7b6cau, 5u, 0xff986f8fe9ull, 0x0ull);
    c->eip = 0xa7b6cau; recomp_jump(c, 0x40265eu); return;  /* 00a7b6ca JMP 0x40265e */
}
void fn_00a7b6cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b6cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b6cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b6d2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7b6d2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7b6d5u, 5u, 0xff986f84e9ull, 0x0ull);
    c->eip = 0xa7b6d5u; recomp_jump(c, 0x40265eu); return;  /* 00a7b6d5 JMP 0x40265e */
}
void fn_00a7b6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b6e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b6e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b6e7u, 5u, 0xff98855ee9ull, 0x0ull);
    c->eip = 0xa7b6e7u; recomp_jump(c, 0x403c4au); return;  /* 00a7b6e7 JMP 0x403c4a */
}
void fn_00a7b6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b6ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b6ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b6efu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b6ef MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b6f2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b6f2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b6f5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b6f5 NEG ECX */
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
    s3_instruction(c, 0x00a7b6f7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b6f7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b6f9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b6f9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b6fbu, 5u, 0xff9d1fc9e9ull, 0x0ull);
    c->eip = 0xa7b6fbu; recomp_jump(c, 0x44d6c9u); return;  /* 00a7b6fb JMP 0x44d6c9 */
}
void fn_00a7b70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b70cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b70c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b70fu, 5u, 0xff988536e9ull, 0x0ull);
    c->eip = 0xa7b70fu; recomp_jump(c, 0x403c4au); return;  /* 00a7b70f JMP 0x403c4a */
}
void fn_00a7b714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b714u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b714 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b717u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b717 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b71au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b71a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b71du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b71d NEG ECX */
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
    s3_instruction(c, 0x00a7b71fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b71f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b721u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b721 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b723u, 5u, 0xff9d1ffce9ull, 0x0ull);
    c->eip = 0xa7b723u; recomp_jump(c, 0x44d724u); return;  /* 00a7b723 JMP 0x44d724 */
}
void fn_00a7b734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b734u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b734 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b737u, 5u, 0xff98850ee9ull, 0x0ull);
    c->eip = 0xa7b737u; recomp_jump(c, 0x403c4au); return;  /* 00a7b737 JMP 0x403c4a */
}
void fn_00a7b73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b73cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b73c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b73fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b73f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b742u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b742 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b745u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b745 NEG ECX */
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
    s3_instruction(c, 0x00a7b747u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b747 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b749u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b749 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b74bu, 5u, 0xff9d2024e9ull, 0x0ull);
    c->eip = 0xa7b74bu; recomp_jump(c, 0x44d774u); return;  /* 00a7b74b JMP 0x44d774 */
}
void fn_00a7b75c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b75cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b75c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b75fu, 5u, 0xff9884e6e9ull, 0x0ull);
    c->eip = 0xa7b75fu; recomp_jump(c, 0x403c4au); return;  /* 00a7b75f JMP 0x403c4a */
}
void fn_00a7b764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b764u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b764 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b767u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b767 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b76au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b76a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b76du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b76d NEG ECX */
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
    s3_instruction(c, 0x00a7b76fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b76f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b771u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b771 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b773u, 5u, 0xff9d204ce9ull, 0x0ull);
    c->eip = 0xa7b773u; recomp_jump(c, 0x44d7c4u); return;  /* 00a7b773 JMP 0x44d7c4 */
}
void fn_00a7b784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b784u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b784 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b787u, 5u, 0xff9884bee9ull, 0x0ull);
    c->eip = 0xa7b787u; recomp_jump(c, 0x403c4au); return;  /* 00a7b787 JMP 0x403c4a */
}
void fn_00a7b78c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b78cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b78c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b78fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b78f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b792u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b792 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b795u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b795 NEG ECX */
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
    s3_instruction(c, 0x00a7b797u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b797 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b799u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b799 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b79bu, 5u, 0xff9d206fe9ull, 0x0ull);
    c->eip = 0xa7b79bu; recomp_jump(c, 0x44d80fu); return;  /* 00a7b79b JMP 0x44d80f */
}
void fn_00a7b7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b7acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b7ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b7afu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a7b7af ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b7b2u, 5u, 0xff998d86e9ull, 0x0ull);
    c->eip = 0xa7b7b2u; recomp_jump(c, 0x41453du); return;  /* 00a7b7b2 JMP 0x41453d */
}
void fn_00a7b7b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b7b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b7b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b7bau, 3u, 0x20c183ull, 0x0ull);
    {   /* 00a7b7ba ADD ECX,0x20 */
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
    s3_instruction(c, 0x00a7b7bdu, 5u, 0xff987bd2e9ull, 0x0ull);
    c->eip = 0xa7b7bdu; recomp_jump(c, 0x403394u); return;  /* 00a7b7bd JMP 0x403394 */
}
void fn_00a7b7c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b7c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b7c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b7c5u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00a7b7c5 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b7c8u, 5u, 0xff998df9e9ull, 0x0ull);
    c->eip = 0xa7b7c8u; recomp_jump(c, 0x4145c6u); return;  /* 00a7b7c8 JMP 0x4145c6 */
}
void fn_00a7b7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b7d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b7d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b7dbu, 5u, 0xff98846ae9ull, 0x0ull);
    c->eip = 0xa7b7dbu; recomp_jump(c, 0x403c4au); return;  /* 00a7b7db JMP 0x403c4a */
}
void fn_00a7b7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b7e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b7e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b7e3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b7e3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b7e6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b7e6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b7e9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b7e9 NEG ECX */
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
    s3_instruction(c, 0x00a7b7ebu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b7eb SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b7edu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b7ed AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b7efu, 5u, 0xff9d20cae9ull, 0x0ull);
    c->eip = 0xa7b7efu; recomp_jump(c, 0x44d8beu); return;  /* 00a7b7ef JMP 0x44d8be */
}
void fn_00a7b800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b800u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b800 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b803u, 5u, 0xff986e26e9ull, 0x0ull);
    c->eip = 0xa7b803u; recomp_jump(c, 0x40262eu); return;  /* 00a7b803 JMP 0x40262e */
}
void fn_00a7b814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b814u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b814 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b817u, 5u, 0xff98842ee9ull, 0x0ull);
    c->eip = 0xa7b817u; recomp_jump(c, 0x403c4au); return;  /* 00a7b817 JMP 0x403c4a */
}
void fn_00a7b81c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b81cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b81c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b81fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b81f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b822u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b822 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b825u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b825 NEG ECX */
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
    s3_instruction(c, 0x00a7b827u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b827 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b829u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b829 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b82bu, 5u, 0xff9d174be9ull, 0x0ull);
    c->eip = 0xa7b82bu; recomp_jump(c, 0x44cf7bu); return;  /* 00a7b82b JMP 0x44cf7b */
}
void fn_00a7b83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b83cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b83c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b83fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7b83f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a7b842u, 5u, 0xff986e17e9ull, 0x0ull);
    c->eip = 0xa7b842u; recomp_jump(c, 0x40265eu); return;  /* 00a7b842 JMP 0x40265e */
}
void fn_00a7b847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b847u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b847 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b84au, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7b84a ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7b84du, 5u, 0xff986e0ce9ull, 0x0ull);
    c->eip = 0xa7b84du; recomp_jump(c, 0x40265eu); return;  /* 00a7b84d JMP 0x40265e */
}
void fn_00a7b85c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b85cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b85c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b85fu, 5u, 0xff9883e6e9ull, 0x0ull);
    c->eip = 0xa7b85fu; recomp_jump(c, 0x403c4au); return;  /* 00a7b85f JMP 0x403c4a */
}
void fn_00a7b864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b864u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b864 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b867u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b867 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b86au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b86a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b86du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b86d NEG ECX */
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
    s3_instruction(c, 0x00a7b86fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b86f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b871u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b871 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b873u, 5u, 0xff9d1783e9ull, 0x0ull);
    c->eip = 0xa7b873u; recomp_jump(c, 0x44cffbu); return;  /* 00a7b873 JMP 0x44cffb */
}
void fn_00a7b884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b884u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b884 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b887u, 5u, 0xff9d21aee9ull, 0x0ull);
    c->eip = 0xa7b887u; recomp_jump(c, 0x44da3au); return;  /* 00a7b887 JMP 0x44da3a */
}
void fn_00a7b898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b898u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b898 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b89bu, 5u, 0xff9883aae9ull, 0x0ull);
    c->eip = 0xa7b89bu; recomp_jump(c, 0x403c4au); return;  /* 00a7b89b JMP 0x403c4a */
}
void fn_00a7b8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b8a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b8a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b8a3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b8a3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b8a6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b8a6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b8a9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b8a9 NEG ECX */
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
    s3_instruction(c, 0x00a7b8abu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b8ab SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b8adu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b8ad AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b8afu, 5u, 0xff9d2223e9ull, 0x0ull);
    c->eip = 0xa7b8afu; recomp_jump(c, 0x44dad7u); return;  /* 00a7b8af JMP 0x44dad7 */
}
void fn_00a7b8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b8c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b8c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b8c3u, 5u, 0xff988382e9ull, 0x0ull);
    c->eip = 0xa7b8c3u; recomp_jump(c, 0x403c4au); return;  /* 00a7b8c3 JMP 0x403c4a */
}
void fn_00a7b8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b8c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b8c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b8cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b8cb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b8ceu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b8ce ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b8d1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b8d1 NEG ECX */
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
    s3_instruction(c, 0x00a7b8d3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b8d3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b8d5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b8d5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b8d7u, 5u, 0xff9d2246e9ull, 0x0ull);
    c->eip = 0xa7b8d7u; recomp_jump(c, 0x44db22u); return;  /* 00a7b8d7 JMP 0x44db22 */
}
void fn_00a7b8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b8e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b8e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b8ebu, 5u, 0xff98835ae9ull, 0x0ull);
    c->eip = 0xa7b8ebu; recomp_jump(c, 0x403c4au); return;  /* 00a7b8eb JMP 0x403c4a */
}
void fn_00a7b8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b8f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b8f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b8f3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b8f3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b8f6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b8f6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b8f9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b8f9 NEG ECX */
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
    s3_instruction(c, 0x00a7b8fbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b8fb SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b8fdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b8fd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b8ffu, 5u, 0xff9d2269e9ull, 0x0ull);
    c->eip = 0xa7b8ffu; recomp_jump(c, 0x44db6du); return;  /* 00a7b8ff JMP 0x44db6d */
}
void fn_00a7b910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b910u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b910 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b913u, 5u, 0xff988332e9ull, 0x0ull);
    c->eip = 0xa7b913u; recomp_jump(c, 0x403c4au); return;  /* 00a7b913 JMP 0x403c4a */
}
void fn_00a7b918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b918u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b918 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b91bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b91b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b91eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b91e ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b921u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b921 NEG ECX */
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
    s3_instruction(c, 0x00a7b923u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b923 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b925u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b925 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b927u, 5u, 0xff9d228ce9ull, 0x0ull);
    c->eip = 0xa7b927u; recomp_jump(c, 0x44dbb8u); return;  /* 00a7b927 JMP 0x44dbb8 */
}
void fn_00a7b938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b938u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b938 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b93bu, 5u, 0xff98830ae9ull, 0x0ull);
    c->eip = 0xa7b93bu; recomp_jump(c, 0x403c4au); return;  /* 00a7b93b JMP 0x403c4a */
}
void fn_00a7b940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b940u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b940 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b943u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b943 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b946u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b946 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b949u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b949 NEG ECX */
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
    s3_instruction(c, 0x00a7b94bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b94b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b94du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b94d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b94fu, 5u, 0xff9d22d1e9ull, 0x0ull);
    c->eip = 0xa7b94fu; recomp_jump(c, 0x44dc25u); return;  /* 00a7b94f JMP 0x44dc25 */
}
void fn_00a7b960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b963u, 5u, 0xff9882e2e9ull, 0x0ull);
    c->eip = 0xa7b963u; recomp_jump(c, 0x403c4au); return;  /* 00a7b963 JMP 0x403c4a */
}
void fn_00a7b968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b968u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b968 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b96bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b96b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b96eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b96e ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b971u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b971 NEG ECX */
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
    s3_instruction(c, 0x00a7b973u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b973 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b975u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b975 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b977u, 5u, 0xff9d22f4e9ull, 0x0ull);
    c->eip = 0xa7b977u; recomp_jump(c, 0x44dc70u); return;  /* 00a7b977 JMP 0x44dc70 */
}
void fn_00a7b988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b988u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b988 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b98bu, 5u, 0xff9882bae9ull, 0x0ull);
    c->eip = 0xa7b98bu; recomp_jump(c, 0x403c4au); return;  /* 00a7b98b JMP 0x403c4a */
}
void fn_00a7b990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b990u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b990 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b993u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b993 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b996u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b996 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b999u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b999 NEG ECX */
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
    s3_instruction(c, 0x00a7b99bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b99b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b99du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b99d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b99fu, 5u, 0xff9d18d7e9ull, 0x0ull);
    c->eip = 0xa7b99fu; recomp_jump(c, 0x44d27bu); return;  /* 00a7b99f JMP 0x44d27b */
}
void fn_00a7b9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b9b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b9b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b9b3u, 5u, 0xff9d24b9e9ull, 0x0ull);
    c->eip = 0xa7b9b3u; recomp_jump(c, 0x44de71u); return;  /* 00a7b9b3 JMP 0x44de71 */
}
void fn_00a7b9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b9b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b9b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b9bbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7b9bb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a7b9beu, 5u, 0xff998b7ae9ull, 0x0ull);
    c->eip = 0xa7b9beu; recomp_jump(c, 0x41453du); return;  /* 00a7b9be JMP 0x41453d */
}
void fn_00a7b9c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b9c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b9c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b9c6u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7b9c6 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7b9c9u, 5u, 0xff998bf8e9ull, 0x0ull);
    c->eip = 0xa7b9c9u; recomp_jump(c, 0x4145c6u); return;  /* 00a7b9c9 JMP 0x4145c6 */
}
void fn_00a7b9ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b9ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b9ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b9d1u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7b9d1 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7b9d4u, 5u, 0xff9d249de9ull, 0x0ull);
    c->eip = 0xa7b9d4u; recomp_jump(c, 0x44de76u); return;  /* 00a7b9d4 JMP 0x44de76 */
}
void fn_00a7b9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b9e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b9e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b9e7u, 5u, 0xff98825ee9ull, 0x0ull);
    c->eip = 0xa7b9e7u; recomp_jump(c, 0x403c4au); return;  /* 00a7b9e7 JMP 0x403c4a */
}
void fn_00a7b9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7b9ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b9ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b9efu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7b9ef MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7b9f2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7b9f2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7b9f5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7b9f5 NEG ECX */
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
    s3_instruction(c, 0x00a7b9f7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7b9f7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7b9f9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7b9f9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7b9fbu, 5u, 0xff9d2375e9ull, 0x0ull);
    c->eip = 0xa7b9fbu; recomp_jump(c, 0x44dd75u); return;  /* 00a7b9fb JMP 0x44dd75 */
}
void fn_00a7ba0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ba0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ba0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba0fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7ba0f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a7ba12u, 5u, 0xff998bafe9ull, 0x0ull);
    c->eip = 0xa7ba12u; recomp_jump(c, 0x4145c6u); return;  /* 00a7ba12 JMP 0x4145c6 */
}
void fn_00a7ba17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ba17u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ba17 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba1au, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7ba1a ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7ba1du, 5u, 0xff9c961be9ull, 0x0ull);
    c->eip = 0xa7ba1du; recomp_jump(c, 0x44503du); return;  /* 00a7ba1d JMP 0x44503d */
}
void fn_00a7ba2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ba2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ba2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba2fu, 5u, 0xff988216e9ull, 0x0ull);
    c->eip = 0xa7ba2fu; recomp_jump(c, 0x403c4au); return;  /* 00a7ba2f JMP 0x403c4a */
}
void fn_00a7ba34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ba34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ba34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba37u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ba37 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba3au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7ba3a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7ba3du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7ba3d NEG ECX */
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
    s3_instruction(c, 0x00a7ba3fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7ba3f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7ba41u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7ba41 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ba43u, 5u, 0xff9d23d7e9ull, 0x0ull);
    c->eip = 0xa7ba43u; recomp_jump(c, 0x44de1fu); return;  /* 00a7ba43 JMP 0x44de1f */
}
void fn_00a7ba54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ba54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ba54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba57u, 5u, 0xff9881eee9ull, 0x0ull);
    c->eip = 0xa7ba57u; recomp_jump(c, 0x403c4au); return;  /* 00a7ba57 JMP 0x403c4a */
}
void fn_00a7ba5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ba5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ba5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba5fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ba5f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba62u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7ba62 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7ba65u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7ba65 NEG ECX */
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
    s3_instruction(c, 0x00a7ba67u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7ba67 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7ba69u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7ba69 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ba6bu, 5u, 0xff9d23fae9ull, 0x0ull);
    c->eip = 0xa7ba6bu; recomp_jump(c, 0x44de6au); return;  /* 00a7ba6b JMP 0x44de6a */
}
void fn_00a7ba7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ba7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ba7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba7fu, 5u, 0xff987707e9ull, 0x0ull);
    c->eip = 0xa7ba7fu; recomp_jump(c, 0x40318bu); return;  /* 00a7ba7f JMP 0x40318b */
}
void fn_00a7ba90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ba90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ba90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ba93u, 5u, 0xff9876f3e9ull, 0x0ull);
    c->eip = 0xa7ba93u; recomp_jump(c, 0x40318bu); return;  /* 00a7ba93 JMP 0x40318b */
}
void fn_00a7baa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7baa4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7baa4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7baa7u, 5u, 0xff9876dfe9ull, 0x0ull);
    c->eip = 0xa7baa7u; recomp_jump(c, 0x40318bu); return;  /* 00a7baa7 JMP 0x40318b */
}
void fn_00a7bab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bab8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bab8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7babbu, 5u, 0xff9876cbe9ull, 0x0ull);
    c->eip = 0xa7babbu; recomp_jump(c, 0x40318bu); return;  /* 00a7babb JMP 0x40318b */
}
void fn_00a7bacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7baccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bacc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bacfu, 5u, 0xff9876b7e9ull, 0x0ull);
    c->eip = 0xa7bacfu; recomp_jump(c, 0x40318bu); return;  /* 00a7bacf JMP 0x40318b */
}
void fn_00a7bae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bae0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bae0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bae3u, 5u, 0xff9876a3e9ull, 0x0ull);
    c->eip = 0xa7bae3u; recomp_jump(c, 0x40318bu); return;  /* 00a7bae3 JMP 0x40318b */
}
void fn_00a7baf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7baf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7baf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7baf7u, 5u, 0xff98768fe9ull, 0x0ull);
    c->eip = 0xa7baf7u; recomp_jump(c, 0x40318bu); return;  /* 00a7baf7 JMP 0x40318b */
}
void fn_00a7bb08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bb08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bb08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bb0bu, 5u, 0xff98767be9ull, 0x0ull);
    c->eip = 0xa7bb0bu; recomp_jump(c, 0x40318bu); return;  /* 00a7bb0b JMP 0x40318b */
}
void fn_00a7bb1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bb1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bb1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bb1fu, 5u, 0xff987667e9ull, 0x0ull);
    c->eip = 0xa7bb1fu; recomp_jump(c, 0x40318bu); return;  /* 00a7bb1f JMP 0x40318b */
}
void fn_00a7bb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bb30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bb30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bb33u, 5u, 0xff987653e9ull, 0x0ull);
    c->eip = 0xa7bb33u; recomp_jump(c, 0x40318bu); return;  /* 00a7bb33 JMP 0x40318b */
}
void fn_00a7bb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bb44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bb44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bb47u, 5u, 0xff98763fe9ull, 0x0ull);
    c->eip = 0xa7bb47u; recomp_jump(c, 0x40318bu); return;  /* 00a7bb47 JMP 0x40318b */
}
void fn_00a7bb58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bb58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bb58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bb5bu, 5u, 0xff98762be9ull, 0x0ull);
    c->eip = 0xa7bb5bu; recomp_jump(c, 0x40318bu); return;  /* 00a7bb5b JMP 0x40318b */
}
void fn_00a7bb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bb6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bb6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bb6fu, 5u, 0xff987617e9ull, 0x0ull);
    c->eip = 0xa7bb6fu; recomp_jump(c, 0x40318bu); return;  /* 00a7bb6f JMP 0x40318b */
}
void fn_00a7bb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bb80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bb80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bb83u, 5u, 0xff987603e9ull, 0x0ull);
    c->eip = 0xa7bb83u; recomp_jump(c, 0x40318bu); return;  /* 00a7bb83 JMP 0x40318b */
}
void fn_00a7bb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bb94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bb94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bb97u, 5u, 0xff9875efe9ull, 0x0ull);
    c->eip = 0xa7bb97u; recomp_jump(c, 0x40318bu); return;  /* 00a7bb97 JMP 0x40318b */
}
void fn_00a7bba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bba8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bba8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bbabu, 5u, 0xff9875dbe9ull, 0x0ull);
    c->eip = 0xa7bbabu; recomp_jump(c, 0x40318bu); return;  /* 00a7bbab JMP 0x40318b */
}
void fn_00a7bbbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bbbcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bbbc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bbbfu, 5u, 0xff9875c7e9ull, 0x0ull);
    c->eip = 0xa7bbbfu; recomp_jump(c, 0x40318bu); return;  /* 00a7bbbf JMP 0x40318b */
}
void fn_00a7bbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bbd0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7bbd0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bbd3u, 5u, 0xff9875b3e9ull, 0x0ull);
    c->eip = 0xa7bbd3u; recomp_jump(c, 0x40318bu); return;  /* 00a7bbd3 JMP 0x40318b */
}
void fn_00a7bbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bbe4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bbe4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bbe7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7bbe7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a7bbeau, 5u, 0xff9ac887e9ull, 0x0ull);
    c->eip = 0xa7bbeau; recomp_jump(c, 0x428476u); return;  /* 00a7bbea JMP 0x428476 */
}
void fn_00a7bbef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bbefu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bbef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bbf2u, 6u, 0x1c9c181ull, 0x0ull);
    {   /* 00a7bbf2 ADD ECX,0x1c9 */
        uint32_t a_ = c->r[1], b_ = 0x1c9u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bbf8u, 5u, 0xff9ac879e9ull, 0x0ull);
    c->eip = 0xa7bbf8u; recomp_jump(c, 0x428476u); return;  /* 00a7bbf8 JMP 0x428476 */
}
void fn_00a7bbfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bbfdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bbfd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc00u, 6u, 0x480c181ull, 0x0ull);
    {   /* 00a7bc00 ADD ECX,0x480 */
        uint32_t a_ = c->r[1], b_ = 0x480u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc06u, 5u, 0xff987789e9ull, 0x0ull);
    c->eip = 0xa7bc06u; recomp_jump(c, 0x403394u); return;  /* 00a7bc06 JMP 0x403394 */
}
void fn_00a7bc0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc0bu, 5u, 0x45009368ull, 0x0ull);
    {   /* 00a7bc0b PUSH 0x450093 */
        uint32_t v_ = 0x450093u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bc10u, 2u, 0x26aull, 0x0ull);
    {   /* 00a7bc10 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bc12u, 5u, 0x5dc68ull, 0x0ull);
    {   /* 00a7bc12 PUSH 0x5dc */
        uint32_t v_ = 0x5dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bc17u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc17 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc1au, 5u, 0x4f005ull, 0x0ull);
    {   /* 00a7bc1a ADD EAX,0x4f0 */
        uint32_t a_ = c->r[0], b_ = 0x4f0u;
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
    s3_instruction(c, 0x00a7bc1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a7bc1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bc20u, 5u, 0xfffe5473e8ull, 0x0ull);
    {   /* 00a7bc20 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7bc25u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7bc25u);
    s3_instruction(c, 0x00a7bc25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7bc25 RET */
}
void fn_00a7bc26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc26u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc26 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc29u, 6u, 0x10acc181ull, 0x0ull);
    {   /* 00a7bc29 ADD ECX,0x10ac */
        uint32_t a_ = c->r[1], b_ = 0x10acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc2fu, 5u, 0xff998909e9ull, 0x0ull);
    c->eip = 0xa7bc2fu; recomp_jump(c, 0x41453du); return;  /* 00a7bc2f JMP 0x41453d */
}
void fn_00a7bc34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc37u, 6u, 0x10b0c181ull, 0x0ull);
    {   /* 00a7bc37 ADD ECX,0x10b0 */
        uint32_t a_ = c->r[1], b_ = 0x10b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc3du, 5u, 0xff9988fbe9ull, 0x0ull);
    c->eip = 0xa7bc3du; recomp_jump(c, 0x41453du); return;  /* 00a7bc3d JMP 0x41453d */
}
void fn_00a7bc42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc42u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc42 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc45u, 6u, 0x10b4c181ull, 0x0ull);
    {   /* 00a7bc45 ADD ECX,0x10b4 */
        uint32_t a_ = c->r[1], b_ = 0x10b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc4bu, 5u, 0xff9988ede9ull, 0x0ull);
    c->eip = 0xa7bc4bu; recomp_jump(c, 0x41453du); return;  /* 00a7bc4b JMP 0x41453d */
}
void fn_00a7bc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc53u, 6u, 0x10b8c181ull, 0x0ull);
    {   /* 00a7bc53 ADD ECX,0x10b8 */
        uint32_t a_ = c->r[1], b_ = 0x10b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc59u, 5u, 0xff9988dfe9ull, 0x0ull);
    c->eip = 0xa7bc59u; recomp_jump(c, 0x41453du); return;  /* 00a7bc59 JMP 0x41453d */
}
void fn_00a7bc5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc5eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc5e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc61u, 6u, 0x10bcc181ull, 0x0ull);
    {   /* 00a7bc61 ADD ECX,0x10bc */
        uint32_t a_ = c->r[1], b_ = 0x10bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc67u, 5u, 0xff9988d1e9ull, 0x0ull);
    c->eip = 0xa7bc67u; recomp_jump(c, 0x41453du); return;  /* 00a7bc67 JMP 0x41453d */
}
void fn_00a7bc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc6fu, 6u, 0x10c0c181ull, 0x0ull);
    {   /* 00a7bc6f ADD ECX,0x10c0 */
        uint32_t a_ = c->r[1], b_ = 0x10c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc75u, 5u, 0xff99894ce9ull, 0x0ull);
    c->eip = 0xa7bc75u; recomp_jump(c, 0x4145c6u); return;  /* 00a7bc75 JMP 0x4145c6 */
}
void fn_00a7bc7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc7du, 6u, 0x10c4c181ull, 0x0ull);
    {   /* 00a7bc7d ADD ECX,0x10c4 */
        uint32_t a_ = c->r[1], b_ = 0x10c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc83u, 5u, 0xff99893ee9ull, 0x0ull);
    c->eip = 0xa7bc83u; recomp_jump(c, 0x4145c6u); return;  /* 00a7bc83 JMP 0x4145c6 */
}
void fn_00a7bc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc8bu, 6u, 0x10c8c181ull, 0x0ull);
    {   /* 00a7bc8b ADD ECX,0x10c8 */
        uint32_t a_ = c->r[1], b_ = 0x10c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc91u, 5u, 0xff998930e9ull, 0x0ull);
    c->eip = 0xa7bc91u; recomp_jump(c, 0x4145c6u); return;  /* 00a7bc91 JMP 0x4145c6 */
}
void fn_00a7bc96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bc96u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bc96 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bc99u, 6u, 0x10ccc181ull, 0x0ull);
    {   /* 00a7bc99 ADD ECX,0x10cc */
        uint32_t a_ = c->r[1], b_ = 0x10ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bc9fu, 5u, 0xff998922e9ull, 0x0ull);
    c->eip = 0xa7bc9fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7bc9f JMP 0x4145c6 */
}
void fn_00a7bca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bca4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bca4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bca7u, 6u, 0x10d0c181ull, 0x0ull);
    {   /* 00a7bca7 ADD ECX,0x10d0 */
        uint32_t a_ = c->r[1], b_ = 0x10d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bcadu, 5u, 0xff998914e9ull, 0x0ull);
    c->eip = 0xa7bcadu; recomp_jump(c, 0x4145c6u); return;  /* 00a7bcad JMP 0x4145c6 */
}
void fn_00a7bcb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bcb2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bcb2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bcb5u, 6u, 0x10d4c181ull, 0x0ull);
    {   /* 00a7bcb5 ADD ECX,0x10d4 */
        uint32_t a_ = c->r[1], b_ = 0x10d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bcbbu, 5u, 0xff998906e9ull, 0x0ull);
    c->eip = 0xa7bcbbu; recomp_jump(c, 0x4145c6u); return;  /* 00a7bcbb JMP 0x4145c6 */
}
void fn_00a7bcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bcc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bcc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bcc3u, 6u, 0x10d8c181ull, 0x0ull);
    {   /* 00a7bcc3 ADD ECX,0x10d8 */
        uint32_t a_ = c->r[1], b_ = 0x10d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bcc9u, 5u, 0xff9988f8e9ull, 0x0ull);
    c->eip = 0xa7bcc9u; recomp_jump(c, 0x4145c6u); return;  /* 00a7bcc9 JMP 0x4145c6 */
}
void fn_00a7bcce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bcceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bcce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bcd1u, 6u, 0x10dcc181ull, 0x0ull);
    {   /* 00a7bcd1 ADD ECX,0x10dc */
        uint32_t a_ = c->r[1], b_ = 0x10dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bcd7u, 5u, 0xff9988eae9ull, 0x0ull);
    c->eip = 0xa7bcd7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7bcd7 JMP 0x4145c6 */
}
void fn_00a7bcdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bcdcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bcdc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bcdfu, 6u, 0x10e0c181ull, 0x0ull);
    {   /* 00a7bcdf ADD ECX,0x10e0 */
        uint32_t a_ = c->r[1], b_ = 0x10e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bce5u, 5u, 0xff9988dce9ull, 0x0ull);
    c->eip = 0xa7bce5u; recomp_jump(c, 0x4145c6u); return;  /* 00a7bce5 JMP 0x4145c6 */
}
void fn_00a7bcf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bcf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bcf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bcf7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7bcf7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7bcfau, 5u, 0xff9db515e9ull, 0x0ull);
    c->eip = 0xa7bcfau; recomp_jump(c, 0x457214u); return;  /* 00a7bcfa JMP 0x457214 */
}
void fn_00a7bcff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bcffu, 5u, 0x45723568ull, 0x0ull);
    {   /* 00a7bcff PUSH 0x457235 */
        uint32_t v_ = 0x457235u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd04u, 5u, 0xa268ull, 0x0ull);
    {   /* 00a7bd04 PUSH 0xa2 */
        uint32_t v_ = 0xa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd09u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7bd09 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd0bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bd0b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bd0eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a7bd0e ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00a7bd11u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7bd11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd12u, 5u, 0xfffe5381e8ull, 0x0ull);
    {   /* 00a7bd12 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7bd17u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7bd17u);
    s3_instruction(c, 0x00a7bd17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7bd17 RET */
}
void fn_00a7bd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bd18u, 5u, 0x45724068ull, 0x0ull);
    {   /* 00a7bd18 PUSH 0x457240 */
        uint32_t v_ = 0x457240u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd1du, 5u, 0xa268ull, 0x0ull);
    {   /* 00a7bd1d PUSH 0xa2 */
        uint32_t v_ = 0xa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd22u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7bd22 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bd24 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bd27u, 5u, 0x29805ull, 0x0ull);
    {   /* 00a7bd27 ADD EAX,0x298 */
        uint32_t a_ = c->r[0], b_ = 0x298u;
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
    s3_instruction(c, 0x00a7bd2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a7bd2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd2du, 5u, 0xfffe5366e8ull, 0x0ull);
    {   /* 00a7bd2d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7bd32u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7bd32u);
    s3_instruction(c, 0x00a7bd32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7bd32 RET */
}
void fn_00a7bd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bd40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bd40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bd43u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7bd43 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7bd46u, 5u, 0xff9db4c9e9ull, 0x0ull);
    c->eip = 0xa7bd46u; recomp_jump(c, 0x457214u); return;  /* 00a7bd46 JMP 0x457214 */
}
void fn_00a7bd4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bd4bu, 5u, 0x45723568ull, 0x0ull);
    {   /* 00a7bd4b PUSH 0x457235 */
        uint32_t v_ = 0x457235u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd50u, 5u, 0xa268ull, 0x0ull);
    {   /* 00a7bd50 PUSH 0xa2 */
        uint32_t v_ = 0xa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd55u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7bd55 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd57u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bd57 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bd5au, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a7bd5a ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00a7bd5du, 1u, 0x50ull, 0x0ull);
    {   /* 00a7bd5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd5eu, 5u, 0xfffe5335e8ull, 0x0ull);
    {   /* 00a7bd5e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7bd63u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7bd63u);
    s3_instruction(c, 0x00a7bd63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7bd63 RET */
}
void fn_00a7bd64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bd64u, 5u, 0x45724068ull, 0x0ull);
    {   /* 00a7bd64 PUSH 0x457240 */
        uint32_t v_ = 0x457240u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd69u, 5u, 0xa268ull, 0x0ull);
    {   /* 00a7bd69 PUSH 0xa2 */
        uint32_t v_ = 0xa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd6eu, 2u, 0x46aull, 0x0ull);
    {   /* 00a7bd6e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd70u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bd70 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bd73u, 5u, 0x29805ull, 0x0ull);
    {   /* 00a7bd73 ADD EAX,0x298 */
        uint32_t a_ = c->r[0], b_ = 0x298u;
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
    s3_instruction(c, 0x00a7bd78u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7bd78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd79u, 5u, 0xfffe531ae8ull, 0x0ull);
    {   /* 00a7bd79 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7bd7eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7bd7eu);
    s3_instruction(c, 0x00a7bd7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7bd7e RET */
}
void fn_00a7bd7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bd7fu, 5u, 0x45722a68ull, 0x0ull);
    {   /* 00a7bd7f PUSH 0x45722a */
        uint32_t v_ = 0x45722au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd84u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00a7bd84 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd86u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7bd86 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd88u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7bd88 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7bd8bu, 5u, 0x52005ull, 0x0ull);
    {   /* 00a7bd8b ADD EAX,0x520 */
        uint32_t a_ = c->r[0], b_ = 0x520u;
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
    s3_instruction(c, 0x00a7bd90u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7bd90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bd91u, 5u, 0xfffe5302e8ull, 0x0ull);
    {   /* 00a7bd91 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7bd96u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7bd96u);
    s3_instruction(c, 0x00a7bd96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7bd96 RET */
}
void fn_00a7bda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bda4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7bda4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7bda7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7bda7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a7bdaau, 5u, 0xff9ac6c7e9ull, 0x0ull);
    c->eip = 0xa7bdaau; recomp_jump(c, 0x428476u); return;  /* 00a7bdaa JMP 0x428476 */
}
void fn_00a7bdaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bdafu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7bdaf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7bdb2u, 6u, 0x1c9c181ull, 0x0ull);
    {   /* 00a7bdb2 ADD ECX,0x1c9 */
        uint32_t a_ = c->r[1], b_ = 0x1c9u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bdb8u, 5u, 0xff9ac6b9e9ull, 0x0ull);
    c->eip = 0xa7bdb8u; recomp_jump(c, 0x428476u); return;  /* 00a7bdb8 JMP 0x428476 */
}
void fn_00a7bdbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bdbdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7bdbd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7bdc0u, 6u, 0x480c181ull, 0x0ull);
    {   /* 00a7bdc0 ADD ECX,0x480 */
        uint32_t a_ = c->r[1], b_ = 0x480u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bdc6u, 5u, 0xff9875c9e9ull, 0x0ull);
    c->eip = 0xa7bdc6u; recomp_jump(c, 0x403394u); return;  /* 00a7bdc6 JMP 0x403394 */
}
void fn_00a7bdcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bdcbu, 5u, 0x45009368ull, 0x0ull);
    {   /* 00a7bdcb PUSH 0x450093 */
        uint32_t v_ = 0x450093u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bdd0u, 2u, 0x26aull, 0x0ull);
    {   /* 00a7bdd0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bdd2u, 5u, 0x5dc68ull, 0x0ull);
    {   /* 00a7bdd2 PUSH 0x5dc */
        uint32_t v_ = 0x5dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bdd7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a7bdd7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7bddau, 5u, 0x4f005ull, 0x0ull);
    {   /* 00a7bdda ADD EAX,0x4f0 */
        uint32_t a_ = c->r[0], b_ = 0x4f0u;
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
    s3_instruction(c, 0x00a7bddfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a7bddf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7bde0u, 5u, 0xfffe52b3e8ull, 0x0ull);
    {   /* 00a7bde0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7bde5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7bde5u);
    s3_instruction(c, 0x00a7bde5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7bde5 RET */
}
void fn_00a7bde6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bde6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7bde6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7bde9u, 6u, 0x10acc181ull, 0x0ull);
    {   /* 00a7bde9 ADD ECX,0x10ac */
        uint32_t a_ = c->r[1], b_ = 0x10acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bdefu, 5u, 0xff998749e9ull, 0x0ull);
    c->eip = 0xa7bdefu; recomp_jump(c, 0x41453du); return;  /* 00a7bdef JMP 0x41453d */
}
void fn_00a7bdf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bdf4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7bdf4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7bdf7u, 6u, 0x10b0c181ull, 0x0ull);
    {   /* 00a7bdf7 ADD ECX,0x10b0 */
        uint32_t a_ = c->r[1], b_ = 0x10b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bdfdu, 5u, 0xff99873be9ull, 0x0ull);
    c->eip = 0xa7bdfdu; recomp_jump(c, 0x41453du); return;  /* 00a7bdfd JMP 0x41453d */
}
void fn_00a7be02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be02u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be02 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be05u, 6u, 0x10b4c181ull, 0x0ull);
    {   /* 00a7be05 ADD ECX,0x10b4 */
        uint32_t a_ = c->r[1], b_ = 0x10b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be0bu, 5u, 0xff99872de9ull, 0x0ull);
    c->eip = 0xa7be0bu; recomp_jump(c, 0x41453du); return;  /* 00a7be0b JMP 0x41453d */
}
void fn_00a7be10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be10u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be10 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be13u, 6u, 0x10b8c181ull, 0x0ull);
    {   /* 00a7be13 ADD ECX,0x10b8 */
        uint32_t a_ = c->r[1], b_ = 0x10b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be19u, 5u, 0xff99871fe9ull, 0x0ull);
    c->eip = 0xa7be19u; recomp_jump(c, 0x41453du); return;  /* 00a7be19 JMP 0x41453d */
}
void fn_00a7be1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be1eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be1e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be21u, 6u, 0x10bcc181ull, 0x0ull);
    {   /* 00a7be21 ADD ECX,0x10bc */
        uint32_t a_ = c->r[1], b_ = 0x10bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be27u, 5u, 0xff998711e9ull, 0x0ull);
    c->eip = 0xa7be27u; recomp_jump(c, 0x41453du); return;  /* 00a7be27 JMP 0x41453d */
}
void fn_00a7be2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be2cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be2c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be2fu, 6u, 0x10c0c181ull, 0x0ull);
    {   /* 00a7be2f ADD ECX,0x10c0 */
        uint32_t a_ = c->r[1], b_ = 0x10c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be35u, 5u, 0xff99878ce9ull, 0x0ull);
    c->eip = 0xa7be35u; recomp_jump(c, 0x4145c6u); return;  /* 00a7be35 JMP 0x4145c6 */
}
void fn_00a7be3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be3au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be3a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be3du, 6u, 0x10c4c181ull, 0x0ull);
    {   /* 00a7be3d ADD ECX,0x10c4 */
        uint32_t a_ = c->r[1], b_ = 0x10c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be43u, 5u, 0xff99877ee9ull, 0x0ull);
    c->eip = 0xa7be43u; recomp_jump(c, 0x4145c6u); return;  /* 00a7be43 JMP 0x4145c6 */
}
void fn_00a7be48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be48u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be48 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be4bu, 6u, 0x10c8c181ull, 0x0ull);
    {   /* 00a7be4b ADD ECX,0x10c8 */
        uint32_t a_ = c->r[1], b_ = 0x10c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be51u, 5u, 0xff998770e9ull, 0x0ull);
    c->eip = 0xa7be51u; recomp_jump(c, 0x4145c6u); return;  /* 00a7be51 JMP 0x4145c6 */
}
void fn_00a7be56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be56u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be56 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be59u, 6u, 0x10ccc181ull, 0x0ull);
    {   /* 00a7be59 ADD ECX,0x10cc */
        uint32_t a_ = c->r[1], b_ = 0x10ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be5fu, 5u, 0xff998762e9ull, 0x0ull);
    c->eip = 0xa7be5fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7be5f JMP 0x4145c6 */
}
void fn_00a7be64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be64u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be64 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be67u, 6u, 0x10d0c181ull, 0x0ull);
    {   /* 00a7be67 ADD ECX,0x10d0 */
        uint32_t a_ = c->r[1], b_ = 0x10d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be6du, 5u, 0xff998754e9ull, 0x0ull);
    c->eip = 0xa7be6du; recomp_jump(c, 0x4145c6u); return;  /* 00a7be6d JMP 0x4145c6 */
}
void fn_00a7be72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be72u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be72 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be75u, 6u, 0x10d4c181ull, 0x0ull);
    {   /* 00a7be75 ADD ECX,0x10d4 */
        uint32_t a_ = c->r[1], b_ = 0x10d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be7bu, 5u, 0xff998746e9ull, 0x0ull);
    c->eip = 0xa7be7bu; recomp_jump(c, 0x4145c6u); return;  /* 00a7be7b JMP 0x4145c6 */
}
void fn_00a7be80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be80u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be80 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be83u, 6u, 0x10d8c181ull, 0x0ull);
    {   /* 00a7be83 ADD ECX,0x10d8 */
        uint32_t a_ = c->r[1], b_ = 0x10d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be89u, 5u, 0xff998738e9ull, 0x0ull);
    c->eip = 0xa7be89u; recomp_jump(c, 0x4145c6u); return;  /* 00a7be89 JMP 0x4145c6 */
}
void fn_00a7be8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be8eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be8e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be91u, 6u, 0x10dcc181ull, 0x0ull);
    {   /* 00a7be91 ADD ECX,0x10dc */
        uint32_t a_ = c->r[1], b_ = 0x10dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7be97u, 5u, 0xff99872ae9ull, 0x0ull);
    c->eip = 0xa7be97u; recomp_jump(c, 0x4145c6u); return;  /* 00a7be97 JMP 0x4145c6 */
}
void fn_00a7be9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7be9cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7be9c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7be9fu, 6u, 0x10e0c181ull, 0x0ull);
    {   /* 00a7be9f ADD ECX,0x10e0 */
        uint32_t a_ = c->r[1], b_ = 0x10e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7bea5u, 5u, 0xff99871ce9ull, 0x0ull);
    c->eip = 0xa7bea5u; recomp_jump(c, 0x4145c6u); return;  /* 00a7bea5 JMP 0x4145c6 */
}
void fn_00a7beb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7beb4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7beb4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7beb7u, 5u, 0xff99870ae9ull, 0x0ull);
    c->eip = 0xa7beb7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7beb7 JMP 0x4145c6 */
}
void fn_00a7bebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bebcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7bebc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7bebfu, 5u, 0xff998679e9ull, 0x0ull);
    c->eip = 0xa7bebfu; recomp_jump(c, 0x41453du); return;  /* 00a7bebf JMP 0x41453d */
}
void fn_00a7bec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bec4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7bec4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7bec7u, 5u, 0xff998671e9ull, 0x0ull);
    c->eip = 0xa7bec7u; recomp_jump(c, 0x41453du); return;  /* 00a7bec7 JMP 0x41453d */
}
void fn_00a7becc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7beccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7becc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7becfu, 5u, 0xff98678ae9ull, 0x0ull);
    c->eip = 0xa7becfu; recomp_jump(c, 0x40265eu); return;  /* 00a7becf JMP 0x40265e */
}
void fn_00a7bed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bed4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7bed4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7bed7u, 5u, 0xff987a47e9ull, 0x0ull);
    c->eip = 0xa7bed7u; recomp_jump(c, 0x403923u); return;  /* 00a7bed7 JMP 0x403923 */
}
void fn_00a7bedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bedcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bedc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bedfu, 5u, 0xff987a3fe9ull, 0x0ull);
    c->eip = 0xa7bedfu; recomp_jump(c, 0x403923u); return;  /* 00a7bedf JMP 0x403923 */
}
void fn_00a7bee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bee4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7bee4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7bee7u, 5u, 0xff987a37e9ull, 0x0ull);
    c->eip = 0xa7bee7u; recomp_jump(c, 0x403923u); return;  /* 00a7bee7 JMP 0x403923 */
}
void fn_00a7beec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7beecu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7beec LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7beefu, 5u, 0xff98676ae9ull, 0x0ull);
    c->eip = 0xa7beefu; recomp_jump(c, 0x40265eu); return;  /* 00a7beef JMP 0x40265e */
}
void fn_00a7bef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bef4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bef4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bef7u, 5u, 0xff987a27e9ull, 0x0ull);
    c->eip = 0xa7bef7u; recomp_jump(c, 0x403923u); return;  /* 00a7bef7 JMP 0x403923 */
}
void fn_00a7befc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7befcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7befc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7beffu, 5u, 0xff987a1fe9ull, 0x0ull);
    c->eip = 0xa7beffu; recomp_jump(c, 0x403923u); return;  /* 00a7beff JMP 0x403923 */
}
void fn_00a7bf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf04u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf04 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf07u, 5u, 0xff987a17e9ull, 0x0ull);
    c->eip = 0xa7bf07u; recomp_jump(c, 0x403923u); return;  /* 00a7bf07 JMP 0x403923 */
}
void fn_00a7bf0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf0cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7bf0c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7bf0fu, 5u, 0xff98674ae9ull, 0x0ull);
    c->eip = 0xa7bf0fu; recomp_jump(c, 0x40265eu); return;  /* 00a7bf0f JMP 0x40265e */
}
void fn_00a7bf14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf14u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf14 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf17u, 5u, 0xff987a07e9ull, 0x0ull);
    c->eip = 0xa7bf17u; recomp_jump(c, 0x403923u); return;  /* 00a7bf17 JMP 0x403923 */
}
void fn_00a7bf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf1cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7bf1c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7bf1fu, 5u, 0xff9879ffe9ull, 0x0ull);
    c->eip = 0xa7bf1fu; recomp_jump(c, 0x403923u); return;  /* 00a7bf1f JMP 0x403923 */
}
void fn_00a7bf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf24u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf24 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf27u, 5u, 0xff9879f7e9ull, 0x0ull);
    c->eip = 0xa7bf27u; recomp_jump(c, 0x403923u); return;  /* 00a7bf27 JMP 0x403923 */
}
void fn_00a7bf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf2cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7bf2c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7bf2fu, 5u, 0xff98672ae9ull, 0x0ull);
    c->eip = 0xa7bf2fu; recomp_jump(c, 0x40265eu); return;  /* 00a7bf2f JMP 0x40265e */
}
void fn_00a7bf34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf34u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf34 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf37u, 5u, 0xff9879e7e9ull, 0x0ull);
    c->eip = 0xa7bf37u; recomp_jump(c, 0x403923u); return;  /* 00a7bf37 JMP 0x403923 */
}
void fn_00a7bf3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf3cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7bf3c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7bf3fu, 5u, 0xff98671ae9ull, 0x0ull);
    c->eip = 0xa7bf3fu; recomp_jump(c, 0x40265eu); return;  /* 00a7bf3f JMP 0x40265e */
}
void fn_00a7bf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf44u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf44 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf47u, 5u, 0xff9879d7e9ull, 0x0ull);
    c->eip = 0xa7bf47u; recomp_jump(c, 0x403923u); return;  /* 00a7bf47 JMP 0x403923 */
}
void fn_00a7bf4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf4cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7bf4c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7bf4fu, 5u, 0xff9879cfe9ull, 0x0ull);
    c->eip = 0xa7bf4fu; recomp_jump(c, 0x403923u); return;  /* 00a7bf4f JMP 0x403923 */
}
void fn_00a7bf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf54u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf54 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf57u, 5u, 0xff9879c7e9ull, 0x0ull);
    c->eip = 0xa7bf57u; recomp_jump(c, 0x403923u); return;  /* 00a7bf57 JMP 0x403923 */
}
void fn_00a7bf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf5cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf5c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf5fu, 5u, 0xff9879bfe9ull, 0x0ull);
    c->eip = 0xa7bf5fu; recomp_jump(c, 0x403923u); return;  /* 00a7bf5f JMP 0x403923 */
}
void fn_00a7bf64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf64u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf64 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf67u, 5u, 0xff9879b7e9ull, 0x0ull);
    c->eip = 0xa7bf67u; recomp_jump(c, 0x403923u); return;  /* 00a7bf67 JMP 0x403923 */
}
void fn_00a7bf6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf6cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7bf6c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7bf6fu, 5u, 0xff9879afe9ull, 0x0ull);
    c->eip = 0xa7bf6fu; recomp_jump(c, 0x403923u); return;  /* 00a7bf6f JMP 0x403923 */
}
void fn_00a7bf74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf74u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf74 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf77u, 5u, 0xff9879a7e9ull, 0x0ull);
    c->eip = 0xa7bf77u; recomp_jump(c, 0x403923u); return;  /* 00a7bf77 JMP 0x403923 */
}
void fn_00a7bf7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf7cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf7c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf7fu, 5u, 0xff98799fe9ull, 0x0ull);
    c->eip = 0xa7bf7fu; recomp_jump(c, 0x403923u); return;  /* 00a7bf7f JMP 0x403923 */
}
void fn_00a7bf84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf84u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf84 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf87u, 5u, 0xff987997e9ull, 0x0ull);
    c->eip = 0xa7bf87u; recomp_jump(c, 0x403923u); return;  /* 00a7bf87 JMP 0x403923 */
}
void fn_00a7bf8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf8cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7bf8c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7bf8fu, 5u, 0xff98798fe9ull, 0x0ull);
    c->eip = 0xa7bf8fu; recomp_jump(c, 0x403923u); return;  /* 00a7bf8f JMP 0x403923 */
}
void fn_00a7bf94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf94u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf94 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf97u, 5u, 0xff987987e9ull, 0x0ull);
    c->eip = 0xa7bf97u; recomp_jump(c, 0x403923u); return;  /* 00a7bf97 JMP 0x403923 */
}
void fn_00a7bf9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bf9cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bf9c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bf9fu, 5u, 0xff98797fe9ull, 0x0ull);
    c->eip = 0xa7bf9fu; recomp_jump(c, 0x403923u); return;  /* 00a7bf9f JMP 0x403923 */
}
void fn_00a7bfa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfa4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bfa4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bfa7u, 5u, 0xff987977e9ull, 0x0ull);
    c->eip = 0xa7bfa7u; recomp_jump(c, 0x403923u); return;  /* 00a7bfa7 JMP 0x403923 */
}
void fn_00a7bfac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfacu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7bfac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7bfafu, 5u, 0xff98796fe9ull, 0x0ull);
    c->eip = 0xa7bfafu; recomp_jump(c, 0x403923u); return;  /* 00a7bfaf JMP 0x403923 */
}
void fn_00a7bfb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfb4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bfb4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bfb7u, 5u, 0xff987967e9ull, 0x0ull);
    c->eip = 0xa7bfb7u; recomp_jump(c, 0x403923u); return;  /* 00a7bfb7 JMP 0x403923 */
}
void fn_00a7bfbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfbcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bfbc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bfbfu, 5u, 0xff98795fe9ull, 0x0ull);
    c->eip = 0xa7bfbfu; recomp_jump(c, 0x403923u); return;  /* 00a7bfbf JMP 0x403923 */
}
void fn_00a7bfc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfc4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bfc4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bfc7u, 5u, 0xff987957e9ull, 0x0ull);
    c->eip = 0xa7bfc7u; recomp_jump(c, 0x403923u); return;  /* 00a7bfc7 JMP 0x403923 */
}
void fn_00a7bfcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7bfcc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7bfcfu, 5u, 0xff98794fe9ull, 0x0ull);
    c->eip = 0xa7bfcfu; recomp_jump(c, 0x403923u); return;  /* 00a7bfcf JMP 0x403923 */
}
void fn_00a7bfd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfd4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bfd4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bfd7u, 5u, 0xff987947e9ull, 0x0ull);
    c->eip = 0xa7bfd7u; recomp_jump(c, 0x403923u); return;  /* 00a7bfd7 JMP 0x403923 */
}
void fn_00a7bfdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfdcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bfdc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bfdfu, 5u, 0xff98793fe9ull, 0x0ull);
    c->eip = 0xa7bfdfu; recomp_jump(c, 0x403923u); return;  /* 00a7bfdf JMP 0x403923 */
}
void fn_00a7bfe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfe4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bfe4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bfe7u, 5u, 0xff987937e9ull, 0x0ull);
    c->eip = 0xa7bfe7u; recomp_jump(c, 0x403923u); return;  /* 00a7bfe7 JMP 0x403923 */
}
void fn_00a7bfec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bfecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7bfec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7bfefu, 5u, 0xff98792fe9ull, 0x0ull);
    c->eip = 0xa7bfefu; recomp_jump(c, 0x403923u); return;  /* 00a7bfef JMP 0x403923 */
}
void fn_00a7bff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bff4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bff4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bff7u, 5u, 0xff987927e9ull, 0x0ull);
    c->eip = 0xa7bff7u; recomp_jump(c, 0x403923u); return;  /* 00a7bff7 JMP 0x403923 */
}
void fn_00a7bffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7bffcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7bffc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7bfffu, 5u, 0xff98791fe9ull, 0x0ull);
    c->eip = 0xa7bfffu; recomp_jump(c, 0x403923u); return;  /* 00a7bfff JMP 0x403923 */
}
void fn_00a7c004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c004u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7c004 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7c007u, 5u, 0xff987917e9ull, 0x0ull);
    c->eip = 0xa7c007u; recomp_jump(c, 0x403923u); return;  /* 00a7c007 JMP 0x403923 */
}
void fn_00a7c00c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c00cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7c00c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7c00fu, 5u, 0xff98790fe9ull, 0x0ull);
    c->eip = 0xa7c00fu; recomp_jump(c, 0x403923u); return;  /* 00a7c00f JMP 0x403923 */
}
void fn_00a7c014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c014u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7c014 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7c017u, 5u, 0xff987907e9ull, 0x0ull);
    c->eip = 0xa7c017u; recomp_jump(c, 0x403923u); return;  /* 00a7c017 JMP 0x403923 */
}
void fn_00a7c01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c01cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7c01c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7c01fu, 5u, 0xff9878ffe9ull, 0x0ull);
    c->eip = 0xa7c01fu; recomp_jump(c, 0x403923u); return;  /* 00a7c01f JMP 0x403923 */
}
void fn_00a7c024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c024u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7c024 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7c027u, 5u, 0xff9878f7e9ull, 0x0ull);
    c->eip = 0xa7c027u; recomp_jump(c, 0x403923u); return;  /* 00a7c027 JMP 0x403923 */
}
void fn_00a7c038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c038u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7c038 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7c03bu, 5u, 0xff998586e9ull, 0x0ull);
    c->eip = 0xa7c03bu; recomp_jump(c, 0x4145c6u); return;  /* 00a7c03b JMP 0x4145c6 */
}
void fn_00a7c040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c040u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7c040 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7c043u, 5u, 0xff9984f5e9ull, 0x0ull);
    c->eip = 0xa7c043u; recomp_jump(c, 0x41453du); return;  /* 00a7c043 JMP 0x41453d */
}
void fn_00a7c054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c054u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7c054 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7c057u, 5u, 0xff9986e7e9ull, 0x0ull);
    c->eip = 0xa7c057u; recomp_jump(c, 0x414743u); return;  /* 00a7c057 JMP 0x414743 */
}
void fn_00a7c05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c05cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7c05c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7c05fu, 5u, 0xff9986dfe9ull, 0x0ull);
    c->eip = 0xa7c05fu; recomp_jump(c, 0x414743u); return;  /* 00a7c05f JMP 0x414743 */
}
void fn_00a7c064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c064u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7c064 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7c067u, 5u, 0xff9986d7e9ull, 0x0ull);
    c->eip = 0xa7c067u; recomp_jump(c, 0x414743u); return;  /* 00a7c067 JMP 0x414743 */
}
void fn_00a7c078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c078u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7c078 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c07bu, 5u, 0xff9984e9e9ull, 0x0ull);
    c->eip = 0xa7c07bu; recomp_jump(c, 0x414569u); return;  /* 00a7c07b JMP 0x414569 */
}
void fn_00a7c080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c080u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7c080 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7c083u, 5u, 0xff98789be9ull, 0x0ull);
    c->eip = 0xa7c083u; recomp_jump(c, 0x403923u); return;  /* 00a7c083 JMP 0x403923 */
}
void fn_00a7c088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c088u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7c088 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7c08bu, 5u, 0xff987893e9ull, 0x0ull);
    c->eip = 0xa7c08bu; recomp_jump(c, 0x403923u); return;  /* 00a7c08b JMP 0x403923 */
}
void fn_00a7c09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c09cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7c09c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7c09fu, 5u, 0xff9865bae9ull, 0x0ull);
    c->eip = 0xa7c09fu; recomp_jump(c, 0x40265eu); return;  /* 00a7c09f JMP 0x40265e */
}
void fn_00a7c0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0a4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7c0a4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7c0a7u, 5u, 0xff9865b2e9ull, 0x0ull);
    c->eip = 0xa7c0a7u; recomp_jump(c, 0x40265eu); return;  /* 00a7c0a7 JMP 0x40265e */
}
void fn_00a7c0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c0ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c0afu, 5u, 0xff998512e9ull, 0x0ull);
    c->eip = 0xa7c0afu; recomp_jump(c, 0x4145c6u); return;  /* 00a7c0af JMP 0x4145c6 */
}
void fn_00a7c0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7c0b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7c0b7u, 5u, 0xff998481e9ull, 0x0ull);
    c->eip = 0xa7c0b7u; recomp_jump(c, 0x41453du); return;  /* 00a7c0b7 JMP 0x41453d */
}
void fn_00a7c0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0c8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c0c8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c0cbu, 5u, 0xff987853e9ull, 0x0ull);
    c->eip = 0xa7c0cbu; recomp_jump(c, 0x403923u); return;  /* 00a7c0cb JMP 0x403923 */
}
void fn_00a7c0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0d0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c0d0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c0d3u, 5u, 0xff98784be9ull, 0x0ull);
    c->eip = 0xa7c0d3u; recomp_jump(c, 0x403923u); return;  /* 00a7c0d3 JMP 0x403923 */
}
void fn_00a7c0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0d8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c0d8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c0dbu, 5u, 0xff987843e9ull, 0x0ull);
    c->eip = 0xa7c0dbu; recomp_jump(c, 0x403923u); return;  /* 00a7c0db JMP 0x403923 */
}
void fn_00a7c0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0e0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c0e0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c0e3u, 5u, 0xff98783be9ull, 0x0ull);
    c->eip = 0xa7c0e3u; recomp_jump(c, 0x403923u); return;  /* 00a7c0e3 JMP 0x403923 */
}
void fn_00a7c0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0e8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c0e8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c0ebu, 5u, 0xff987833e9ull, 0x0ull);
    c->eip = 0xa7c0ebu; recomp_jump(c, 0x403923u); return;  /* 00a7c0eb JMP 0x403923 */
}
void fn_00a7c0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0f0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c0f0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c0f3u, 5u, 0xff98782be9ull, 0x0ull);
    c->eip = 0xa7c0f3u; recomp_jump(c, 0x403923u); return;  /* 00a7c0f3 JMP 0x403923 */
}
void fn_00a7c0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c0f8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c0f8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c0fbu, 5u, 0xff987823e9ull, 0x0ull);
    c->eip = 0xa7c0fbu; recomp_jump(c, 0x403923u); return;  /* 00a7c0fb JMP 0x403923 */
}
void fn_00a7c100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c100u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c100 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c103u, 5u, 0xff98781be9ull, 0x0ull);
    c->eip = 0xa7c103u; recomp_jump(c, 0x403923u); return;  /* 00a7c103 JMP 0x403923 */
}
void fn_00a7c108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c108u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c108 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c10bu, 5u, 0xff987813e9ull, 0x0ull);
    c->eip = 0xa7c10bu; recomp_jump(c, 0x403923u); return;  /* 00a7c10b JMP 0x403923 */
}
void fn_00a7c110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c110u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c110 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c113u, 5u, 0xff98780be9ull, 0x0ull);
    c->eip = 0xa7c113u; recomp_jump(c, 0x403923u); return;  /* 00a7c113 JMP 0x403923 */
}
void fn_00a7c118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c118u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c118 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c11bu, 5u, 0xff987803e9ull, 0x0ull);
    c->eip = 0xa7c11bu; recomp_jump(c, 0x403923u); return;  /* 00a7c11b JMP 0x403923 */
}
void fn_00a7c120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c120u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c120 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c123u, 5u, 0xff9877fbe9ull, 0x0ull);
    c->eip = 0xa7c123u; recomp_jump(c, 0x403923u); return;  /* 00a7c123 JMP 0x403923 */
}
void fn_00a7c128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c128u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c128 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c12bu, 5u, 0xff9877f3e9ull, 0x0ull);
    c->eip = 0xa7c12bu; recomp_jump(c, 0x403923u); return;  /* 00a7c12b JMP 0x403923 */
}
void fn_00a7c130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c130u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c130 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c133u, 5u, 0xff9877ebe9ull, 0x0ull);
    c->eip = 0xa7c133u; recomp_jump(c, 0x403923u); return;  /* 00a7c133 JMP 0x403923 */
}
void fn_00a7c138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c138u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c138 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c13bu, 5u, 0xff9877e3e9ull, 0x0ull);
    c->eip = 0xa7c13bu; recomp_jump(c, 0x403923u); return;  /* 00a7c13b JMP 0x403923 */
}
void fn_00a7c140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c140u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c140 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c143u, 5u, 0xff9877dbe9ull, 0x0ull);
    c->eip = 0xa7c143u; recomp_jump(c, 0x403923u); return;  /* 00a7c143 JMP 0x403923 */
}
void fn_00a7c148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c148u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c148 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c14bu, 5u, 0xff9877d3e9ull, 0x0ull);
    c->eip = 0xa7c14bu; recomp_jump(c, 0x403923u); return;  /* 00a7c14b JMP 0x403923 */
}
void fn_00a7c150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c150u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7c150 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7c153u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7c153 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c156u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7c156 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c158u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7c166; }  /* 00a7c158 JE 0xa7c166 */
    s3_instruction(c, 0x00a7c15eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7c15e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7c161u, 5u, 0xff9983d7e9ull, 0x0ull);
    c->eip = 0xa7c161u; recomp_jump(c, 0x41453du); return;  /* 00a7c161 JMP 0x41453d */
L_00a7c166: ;
    s3_instruction(c, 0x00a7c166u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7c166 RET */
}
void fn_00a7c167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c167u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7c167 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7c16au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a7c16a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c16du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7c16d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c16fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7c17d; }  /* 00a7c16f JE 0xa7c17d */
    s3_instruction(c, 0x00a7c175u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c175 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c178u, 5u, 0xff9877a6e9ull, 0x0ull);
    c->eip = 0xa7c178u; recomp_jump(c, 0x403923u); return;  /* 00a7c178 JMP 0x403923 */
L_00a7c17d: ;
    s3_instruction(c, 0x00a7c17du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7c17d RET */
}
void fn_00a7c17e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c17eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7c17e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7c181u, 5u, 0xff9983b7e9ull, 0x0ull);
    c->eip = 0xa7c181u; recomp_jump(c, 0x41453du); return;  /* 00a7c181 JMP 0x41453d */
}
void fn_00a7c186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c186u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c186 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c189u, 5u, 0xff987795e9ull, 0x0ull);
    c->eip = 0xa7c189u; recomp_jump(c, 0x403923u); return;  /* 00a7c189 JMP 0x403923 */
}
void fn_00a7c18e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c18eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c18e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c191u, 5u, 0xff98778de9ull, 0x0ull);
    c->eip = 0xa7c191u; recomp_jump(c, 0x403923u); return;  /* 00a7c191 JMP 0x403923 */
}
void fn_00a7c196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c196u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c196 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c199u, 5u, 0xff987785e9ull, 0x0ull);
    c->eip = 0xa7c199u; recomp_jump(c, 0x403923u); return;  /* 00a7c199 JMP 0x403923 */
}
void fn_00a7c19e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c19eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c19e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c1a1u, 5u, 0xff98777de9ull, 0x0ull);
    c->eip = 0xa7c1a1u; recomp_jump(c, 0x403923u); return;  /* 00a7c1a1 JMP 0x403923 */
}
void fn_00a7c1a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1a6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c1a6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c1a9u, 5u, 0xff987775e9ull, 0x0ull);
    c->eip = 0xa7c1a9u; recomp_jump(c, 0x403923u); return;  /* 00a7c1a9 JMP 0x403923 */
}
void fn_00a7c1ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1aeu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c1ae LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c1b1u, 5u, 0xff98776de9ull, 0x0ull);
    c->eip = 0xa7c1b1u; recomp_jump(c, 0x403923u); return;  /* 00a7c1b1 JMP 0x403923 */
}
void fn_00a7c1b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1b6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c1b6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c1b9u, 5u, 0xff987765e9ull, 0x0ull);
    c->eip = 0xa7c1b9u; recomp_jump(c, 0x403923u); return;  /* 00a7c1b9 JMP 0x403923 */
}
void fn_00a7c1be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1beu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7c1be LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7c1c1u, 5u, 0xff998377e9ull, 0x0ull);
    c->eip = 0xa7c1c1u; recomp_jump(c, 0x41453du); return;  /* 00a7c1c1 JMP 0x41453d */
}
void fn_00a7c1c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1c6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c1c6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c1c9u, 5u, 0xff987755e9ull, 0x0ull);
    c->eip = 0xa7c1c9u; recomp_jump(c, 0x403923u); return;  /* 00a7c1c9 JMP 0x403923 */
}
void fn_00a7c1ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1ceu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c1ce LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c1d1u, 5u, 0xff98774de9ull, 0x0ull);
    c->eip = 0xa7c1d1u; recomp_jump(c, 0x403923u); return;  /* 00a7c1d1 JMP 0x403923 */
}
void fn_00a7c1d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1d6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c1d6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c1d9u, 5u, 0xff987745e9ull, 0x0ull);
    c->eip = 0xa7c1d9u; recomp_jump(c, 0x403923u); return;  /* 00a7c1d9 JMP 0x403923 */
}
void fn_00a7c1de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1deu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7c1de LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7c1e1u, 5u, 0xff98773de9ull, 0x0ull);
    c->eip = 0xa7c1e1u; recomp_jump(c, 0x403923u); return;  /* 00a7c1e1 JMP 0x403923 */
}
void fn_00a7c1e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1e6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7c1e6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7c1e9u, 5u, 0xff987735e9ull, 0x0ull);
    c->eip = 0xa7c1e9u; recomp_jump(c, 0x403923u); return;  /* 00a7c1e9 JMP 0x403923 */
}
void fn_00a7c1ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c1eeu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c1ee LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c1f1u, 5u, 0xff98772de9ull, 0x0ull);
    c->eip = 0xa7c1f1u; recomp_jump(c, 0x403923u); return;  /* 00a7c1f1 JMP 0x403923 */
}
void fn_00a7c200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c200u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7c200 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7c203u, 5u, 0xff9db011e9ull, 0x0ull);
    c->eip = 0xa7c203u; recomp_jump(c, 0x457219u); return;  /* 00a7c203 JMP 0x457219 */
}
void fn_00a7c208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c208u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7c208 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7c20bu, 5u, 0xff987713e9ull, 0x0ull);
    c->eip = 0xa7c20bu; recomp_jump(c, 0x403923u); return;  /* 00a7c20b JMP 0x403923 */
}
void fn_00a7c210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c210u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7c210 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c213u, 5u, 0xff998351e9ull, 0x0ull);
    c->eip = 0xa7c213u; recomp_jump(c, 0x414569u); return;  /* 00a7c213 JMP 0x414569 */
}
void fn_00a7c218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c218u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7c218 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7c21bu, 5u, 0xff987703e9ull, 0x0ull);
    c->eip = 0xa7c21bu; recomp_jump(c, 0x403923u); return;  /* 00a7c21b JMP 0x403923 */
}
void fn_00a7c220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c220u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7c220 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7c223u, 5u, 0xff9876fbe9ull, 0x0ull);
    c->eip = 0xa7c223u; recomp_jump(c, 0x403923u); return;  /* 00a7c223 JMP 0x403923 */
}
void fn_00a7c228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c228u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7c228 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7c22bu, 5u, 0xff9876f3e9ull, 0x0ull);
    c->eip = 0xa7c22bu; recomp_jump(c, 0x403923u); return;  /* 00a7c22b JMP 0x403923 */
}
void fn_00a7c230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c230u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7c230 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7c233u, 5u, 0xff9876ebe9ull, 0x0ull);
    c->eip = 0xa7c233u; recomp_jump(c, 0x403923u); return;  /* 00a7c233 JMP 0x403923 */
}
void fn_00a7c238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c238u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00a7c238 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7c23bu, 5u, 0xff987154e9ull, 0x0ull);
    c->eip = 0xa7c23bu; recomp_jump(c, 0x403394u); return;  /* 00a7c23b JMP 0x403394 */
}
void fn_00a7c240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c240u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7c240 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7c243u, 5u, 0xff9863e6e9ull, 0x0ull);
    c->eip = 0xa7c243u; recomp_jump(c, 0x40262eu); return;  /* 00a7c243 JMP 0x40262e */
}
void fn_00a7c248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c248u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7c248 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7c24bu, 5u, 0xff9876d3e9ull, 0x0ull);
    c->eip = 0xa7c24bu; recomp_jump(c, 0x403923u); return;  /* 00a7c24b JMP 0x403923 */
}
void fn_00a7c250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c250u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7c250 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7c253u, 5u, 0xff9876cbe9ull, 0x0ull);
    c->eip = 0xa7c253u; recomp_jump(c, 0x403923u); return;  /* 00a7c253 JMP 0x403923 */
}
void fn_00a7c258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c258u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7c258 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7c25bu, 5u, 0xff9876c3e9ull, 0x0ull);
    c->eip = 0xa7c25bu; recomp_jump(c, 0x403923u); return;  /* 00a7c25b JMP 0x403923 */
}
void fn_00a7c26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c26cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c26c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c26fu, 5u, 0xff9876afe9ull, 0x0ull);
    c->eip = 0xa7c26fu; recomp_jump(c, 0x403923u); return;  /* 00a7c26f JMP 0x403923 */
}
void fn_00a7c274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c274u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c274 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c277u, 5u, 0xff9876a7e9ull, 0x0ull);
    c->eip = 0xa7c277u; recomp_jump(c, 0x403923u); return;  /* 00a7c277 JMP 0x403923 */
}
void fn_00a7c27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c27cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c27c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c27fu, 5u, 0xff98769fe9ull, 0x0ull);
    c->eip = 0xa7c27fu; recomp_jump(c, 0x403923u); return;  /* 00a7c27f JMP 0x403923 */
}
void fn_00a7c284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c284u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c284 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c287u, 5u, 0xff987697e9ull, 0x0ull);
    c->eip = 0xa7c287u; recomp_jump(c, 0x403923u); return;  /* 00a7c287 JMP 0x403923 */
}
void fn_00a7c28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c28cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c28c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c28fu, 5u, 0xff98768fe9ull, 0x0ull);
    c->eip = 0xa7c28fu; recomp_jump(c, 0x403923u); return;  /* 00a7c28f JMP 0x403923 */
}
void fn_00a7c294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c294u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a7c294 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a7c29au, 5u, 0xff987684e9ull, 0x0ull);
    c->eip = 0xa7c29au; recomp_jump(c, 0x403923u); return;  /* 00a7c29a JMP 0x403923 */
}
void fn_00a7c29f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c29fu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a7c29f LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a7c2a5u, 5u, 0xff987679e9ull, 0x0ull);
    c->eip = 0xa7c2a5u; recomp_jump(c, 0x403923u); return;  /* 00a7c2a5 JMP 0x403923 */
}
void fn_00a7c2aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c2aau, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a7c2aa LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a7c2b0u, 5u, 0xff98766ee9ull, 0x0ull);
    c->eip = 0xa7c2b0u; recomp_jump(c, 0x403923u); return;  /* 00a7c2b0 JMP 0x403923 */
}
void fn_00a7c2b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c2b5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a7c2b5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a7c2bbu, 5u, 0xff987663e9ull, 0x0ull);
    c->eip = 0xa7c2bbu; recomp_jump(c, 0x403923u); return;  /* 00a7c2bb JMP 0x403923 */
}
void fn_00a7c2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c2c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c2c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c2c3u, 5u, 0xff98765be9ull, 0x0ull);
    c->eip = 0xa7c2c3u; recomp_jump(c, 0x403923u); return;  /* 00a7c2c3 JMP 0x403923 */
}
void fn_00a7c2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c2c8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a7c2c8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a7c2ceu, 5u, 0xff987650e9ull, 0x0ull);
    c->eip = 0xa7c2ceu; recomp_jump(c, 0x403923u); return;  /* 00a7c2ce JMP 0x403923 */
}
void fn_00a7c2d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c2d3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c2d3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c2d6u, 5u, 0xff987648e9ull, 0x0ull);
    c->eip = 0xa7c2d6u; recomp_jump(c, 0x403923u); return;  /* 00a7c2d6 JMP 0x403923 */
}
void fn_00a7c2db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c2dbu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a7c2db LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a7c2e1u, 5u, 0xff98763de9ull, 0x0ull);
    c->eip = 0xa7c2e1u; recomp_jump(c, 0x403923u); return;  /* 00a7c2e1 JMP 0x403923 */
}
void fn_00a7c2e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c2e6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c2e6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c2e9u, 5u, 0xff987635e9ull, 0x0ull);
    c->eip = 0xa7c2e9u; recomp_jump(c, 0x403923u); return;  /* 00a7c2e9 JMP 0x403923 */
}
void fn_00a7c2ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c2eeu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a7c2ee LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a7c2f4u, 5u, 0xff98762ae9ull, 0x0ull);
    c->eip = 0xa7c2f4u; recomp_jump(c, 0x403923u); return;  /* 00a7c2f4 JMP 0x403923 */
}
void fn_00a7c2f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c2f9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c2f9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c2fcu, 5u, 0xff987622e9ull, 0x0ull);
    c->eip = 0xa7c2fcu; recomp_jump(c, 0x403923u); return;  /* 00a7c2fc JMP 0x403923 */
}
void fn_00a7c301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c301u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c301 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c304u, 5u, 0xff98761ae9ull, 0x0ull);
    c->eip = 0xa7c304u; recomp_jump(c, 0x403923u); return;  /* 00a7c304 JMP 0x403923 */
}
void fn_00a7c309(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c309u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c309 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c30cu, 5u, 0xff987612e9ull, 0x0ull);
    c->eip = 0xa7c30cu; recomp_jump(c, 0x403923u); return;  /* 00a7c30c JMP 0x403923 */
}
void fn_00a7c311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c311u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c311 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c314u, 5u, 0xff98760ae9ull, 0x0ull);
    c->eip = 0xa7c314u; recomp_jump(c, 0x403923u); return;  /* 00a7c314 JMP 0x403923 */
}
void fn_00a7c319(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c319u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c319 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c31cu, 5u, 0xff987602e9ull, 0x0ull);
    c->eip = 0xa7c31cu; recomp_jump(c, 0x403923u); return;  /* 00a7c31c JMP 0x403923 */
}
void fn_00a7c321(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c321u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c321 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c324u, 5u, 0xff9875fae9ull, 0x0ull);
    c->eip = 0xa7c324u; recomp_jump(c, 0x403923u); return;  /* 00a7c324 JMP 0x403923 */
}
void fn_00a7c329(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c329u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c329 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c32cu, 5u, 0xff9875f2e9ull, 0x0ull);
    c->eip = 0xa7c32cu; recomp_jump(c, 0x403923u); return;  /* 00a7c32c JMP 0x403923 */
}
void fn_00a7c331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c331u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a7c331 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a7c337u, 5u, 0xff9875e7e9ull, 0x0ull);
    c->eip = 0xa7c337u; recomp_jump(c, 0x403923u); return;  /* 00a7c337 JMP 0x403923 */
}
void fn_00a7c33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c33cu, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a7c33c LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a7c342u, 5u, 0xff9875dce9ull, 0x0ull);
    c->eip = 0xa7c342u; recomp_jump(c, 0x403923u); return;  /* 00a7c342 JMP 0x403923 */
}
void fn_00a7c347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c347u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a7c347 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a7c34du, 5u, 0xff9875d1e9ull, 0x0ull);
    c->eip = 0xa7c34du; recomp_jump(c, 0x403923u); return;  /* 00a7c34d JMP 0x403923 */
}
void fn_00a7c352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c352u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a7c352 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a7c358u, 5u, 0xff9875c6e9ull, 0x0ull);
    c->eip = 0xa7c358u; recomp_jump(c, 0x403923u); return;  /* 00a7c358 JMP 0x403923 */
}
void fn_00a7c35d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c35du, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a7c35d LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a7c363u, 5u, 0xff9875bbe9ull, 0x0ull);
    c->eip = 0xa7c363u; recomp_jump(c, 0x403923u); return;  /* 00a7c363 JMP 0x403923 */
}
void fn_00a7c368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c368u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c368 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c36bu, 5u, 0xff9875b3e9ull, 0x0ull);
    c->eip = 0xa7c36bu; recomp_jump(c, 0x403923u); return;  /* 00a7c36b JMP 0x403923 */
}
void fn_00a7c370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c370u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7c370 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7c373u, 5u, 0xff9875abe9ull, 0x0ull);
    c->eip = 0xa7c373u; recomp_jump(c, 0x403923u); return;  /* 00a7c373 JMP 0x403923 */
}
void fn_00a7c378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c378u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a7c378 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a7c37eu, 5u, 0xff9875a0e9ull, 0x0ull);
    c->eip = 0xa7c37eu; recomp_jump(c, 0x403923u); return;  /* 00a7c37e JMP 0x403923 */
}
void fn_00a7c383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c383u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a7c383 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a7c389u, 5u, 0xff987595e9ull, 0x0ull);
    c->eip = 0xa7c389u; recomp_jump(c, 0x403923u); return;  /* 00a7c389 JMP 0x403923 */
}
void fn_00a7c38e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c38eu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a7c38e LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a7c394u, 5u, 0xff98758ae9ull, 0x0ull);
    c->eip = 0xa7c394u; recomp_jump(c, 0x403923u); return;  /* 00a7c394 JMP 0x403923 */
}
void fn_00a7c399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c399u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a7c399 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a7c39fu, 5u, 0xff98757fe9ull, 0x0ull);
    c->eip = 0xa7c39fu; recomp_jump(c, 0x403923u); return;  /* 00a7c39f JMP 0x403923 */
}
void fn_00a7c3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c3a4u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a7c3a4 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a7c3aau, 5u, 0xff987574e9ull, 0x0ull);
    c->eip = 0xa7c3aau; recomp_jump(c, 0x403923u); return;  /* 00a7c3aa JMP 0x403923 */
}
void fn_00a7c3af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c3afu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a7c3af LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a7c3b5u, 5u, 0xff987569e9ull, 0x0ull);
    c->eip = 0xa7c3b5u; recomp_jump(c, 0x403923u); return;  /* 00a7c3b5 JMP 0x403923 */
}
void fn_00a7c3ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c3bau, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7c3ba LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7c3bdu, 5u, 0xff987561e9ull, 0x0ull);
    c->eip = 0xa7c3bdu; recomp_jump(c, 0x403923u); return;  /* 00a7c3bd JMP 0x403923 */
}
void fn_00a7c3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c3c2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c3c2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c3c5u, 5u, 0xff987559e9ull, 0x0ull);
    c->eip = 0xa7c3c5u; recomp_jump(c, 0x403923u); return;  /* 00a7c3c5 JMP 0x403923 */
}
void fn_00a7c3ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c3cau, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a7c3ca LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a7c3d0u, 5u, 0xff98754ee9ull, 0x0ull);
    c->eip = 0xa7c3d0u; recomp_jump(c, 0x403923u); return;  /* 00a7c3d0 JMP 0x403923 */
}
void fn_00a7c3d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c3d5u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a7c3d5 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a7c3dbu, 5u, 0xff987543e9ull, 0x0ull);
    c->eip = 0xa7c3dbu; recomp_jump(c, 0x403923u); return;  /* 00a7c3db JMP 0x403923 */
}
void fn_00a7c3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c3e0u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a7c3e0 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a7c3e6u, 5u, 0xff987538e9ull, 0x0ull);
    c->eip = 0xa7c3e6u; recomp_jump(c, 0x403923u); return;  /* 00a7c3e6 JMP 0x403923 */
}
void fn_00a7c3eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c3ebu, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a7c3eb LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a7c3f1u, 5u, 0xff98752de9ull, 0x0ull);
    c->eip = 0xa7c3f1u; recomp_jump(c, 0x403923u); return;  /* 00a7c3f1 JMP 0x403923 */
}
void fn_00a7c3f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c3f6u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a7c3f6 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a7c3fcu, 5u, 0xff987522e9ull, 0x0ull);
    c->eip = 0xa7c3fcu; recomp_jump(c, 0x403923u); return;  /* 00a7c3fc JMP 0x403923 */
}
void fn_00a7c401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c401u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a7c401 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a7c407u, 5u, 0xff987517e9ull, 0x0ull);
    c->eip = 0xa7c407u; recomp_jump(c, 0x403923u); return;  /* 00a7c407 JMP 0x403923 */
}
void fn_00a7c40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c40cu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a7c40c LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a7c412u, 5u, 0xff98750ce9ull, 0x0ull);
    c->eip = 0xa7c412u; recomp_jump(c, 0x403923u); return;  /* 00a7c412 JMP 0x403923 */
}
void fn_00a7c417(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c417u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a7c417 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a7c41du, 5u, 0xff987501e9ull, 0x0ull);
    c->eip = 0xa7c41du; recomp_jump(c, 0x403923u); return;  /* 00a7c41d JMP 0x403923 */
}
void fn_00a7c422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c422u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7c422 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7c425u, 5u, 0xff9874f9e9ull, 0x0ull);
    c->eip = 0xa7c425u; recomp_jump(c, 0x403923u); return;  /* 00a7c425 JMP 0x403923 */
}
void fn_00a7c42a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c42au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c42a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c42du, 5u, 0xff9874f1e9ull, 0x0ull);
    c->eip = 0xa7c42du; recomp_jump(c, 0x403923u); return;  /* 00a7c42d JMP 0x403923 */
}
void fn_00a7c432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c432u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a7c432 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a7c438u, 5u, 0xff9874e6e9ull, 0x0ull);
    c->eip = 0xa7c438u; recomp_jump(c, 0x403923u); return;  /* 00a7c438 JMP 0x403923 */
}
void fn_00a7c43d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c43du, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a7c43d LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a7c443u, 5u, 0xff9874dbe9ull, 0x0ull);
    c->eip = 0xa7c443u; recomp_jump(c, 0x403923u); return;  /* 00a7c443 JMP 0x403923 */
}
void fn_00a7c448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c448u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a7c448 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a7c44eu, 5u, 0xff9874d0e9ull, 0x0ull);
    c->eip = 0xa7c44eu; recomp_jump(c, 0x403923u); return;  /* 00a7c44e JMP 0x403923 */
}
void fn_00a7c453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c453u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a7c453 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a7c459u, 5u, 0xff9874c5e9ull, 0x0ull);
    c->eip = 0xa7c459u; recomp_jump(c, 0x403923u); return;  /* 00a7c459 JMP 0x403923 */
}
void fn_00a7c45e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c45eu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a7c45e LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a7c464u, 5u, 0xff9874bae9ull, 0x0ull);
    c->eip = 0xa7c464u; recomp_jump(c, 0x403923u); return;  /* 00a7c464 JMP 0x403923 */
}
void fn_00a7c469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c469u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7c469 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7c46cu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7c46c AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c46fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7c46f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c471u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7c47f; }  /* 00a7c471 JE 0xa7c47f */
    s3_instruction(c, 0x00a7c477u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7c477 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7c47au, 5u, 0xff9980bee9ull, 0x0ull);
    c->eip = 0xa7c47au; recomp_jump(c, 0x41453du); return;  /* 00a7c47a JMP 0x41453d */
L_00a7c47f: ;
    s3_instruction(c, 0x00a7c47fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7c47f RET */
}
void fn_00a7c480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c480u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7c480 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7c483u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a7c483 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c486u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7c486 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c488u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7c496; }  /* 00a7c488 JE 0xa7c496 */
    s3_instruction(c, 0x00a7c48eu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c48e LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c491u, 5u, 0xff98748de9ull, 0x0ull);
    c->eip = 0xa7c491u; recomp_jump(c, 0x403923u); return;  /* 00a7c491 JMP 0x403923 */
L_00a7c496: ;
    s3_instruction(c, 0x00a7c496u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7c496 RET */
}
void fn_00a7c497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c497u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7c497 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7c49au, 5u, 0xff99809ee9ull, 0x0ull);
    c->eip = 0xa7c49au; recomp_jump(c, 0x41453du); return;  /* 00a7c49a JMP 0x41453d */
}
void fn_00a7c49f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c49fu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7c49f LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7c4a2u, 5u, 0xff98747ce9ull, 0x0ull);
    c->eip = 0xa7c4a2u; recomp_jump(c, 0x403923u); return;  /* 00a7c4a2 JMP 0x403923 */
}
void fn_00a7c4a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4a7u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c4a7 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c4aau, 5u, 0xff987474e9ull, 0x0ull);
    c->eip = 0xa7c4aau; recomp_jump(c, 0x403923u); return;  /* 00a7c4aa JMP 0x403923 */
}
void fn_00a7c4af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4afu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7c4af LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7c4b2u, 5u, 0xff998086e9ull, 0x0ull);
    c->eip = 0xa7c4b2u; recomp_jump(c, 0x41453du); return;  /* 00a7c4b2 JMP 0x41453d */
}
void fn_00a7c4b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4b7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7c4b7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7c4bau, 5u, 0xff987464e9ull, 0x0ull);
    c->eip = 0xa7c4bau; recomp_jump(c, 0x403923u); return;  /* 00a7c4ba JMP 0x403923 */
}
void fn_00a7c4bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4bfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c4bf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c4c2u, 5u, 0xff98745ce9ull, 0x0ull);
    c->eip = 0xa7c4c2u; recomp_jump(c, 0x403923u); return;  /* 00a7c4c2 JMP 0x403923 */
}
void fn_00a7c4c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4c7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7c4c7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7c4cau, 5u, 0xff987454e9ull, 0x0ull);
    c->eip = 0xa7c4cau; recomp_jump(c, 0x403923u); return;  /* 00a7c4ca JMP 0x403923 */
}
void fn_00a7c4cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4cfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c4cf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c4d2u, 5u, 0xff98744ce9ull, 0x0ull);
    c->eip = 0xa7c4d2u; recomp_jump(c, 0x403923u); return;  /* 00a7c4d2 JMP 0x403923 */
}
void fn_00a7c4d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4d7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7c4d7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7c4dau, 5u, 0xff987444e9ull, 0x0ull);
    c->eip = 0xa7c4dau; recomp_jump(c, 0x403923u); return;  /* 00a7c4da JMP 0x403923 */
}
void fn_00a7c4df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4dfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c4df LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c4e2u, 5u, 0xff98743ce9ull, 0x0ull);
    c->eip = 0xa7c4e2u; recomp_jump(c, 0x403923u); return;  /* 00a7c4e2 JMP 0x403923 */
}
void fn_00a7c4e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4e7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7c4e7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7c4eau, 5u, 0xff987434e9ull, 0x0ull);
    c->eip = 0xa7c4eau; recomp_jump(c, 0x403923u); return;  /* 00a7c4ea JMP 0x403923 */
}
void fn_00a7c4ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4efu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c4ef LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c4f2u, 5u, 0xff98742ce9ull, 0x0ull);
    c->eip = 0xa7c4f2u; recomp_jump(c, 0x403923u); return;  /* 00a7c4f2 JMP 0x403923 */
}
void fn_00a7c4f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4f7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7c4f7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7c4fau, 5u, 0xff987424e9ull, 0x0ull);
    c->eip = 0xa7c4fau; recomp_jump(c, 0x403923u); return;  /* 00a7c4fa JMP 0x403923 */
}
void fn_00a7c4ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c4ffu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7c4ff LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7c502u, 5u, 0xff98741ce9ull, 0x0ull);
    c->eip = 0xa7c502u; recomp_jump(c, 0x403923u); return;  /* 00a7c502 JMP 0x403923 */
}
void fn_00a7c507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c507u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a7c507 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a7c50du, 5u, 0xff987411e9ull, 0x0ull);
    c->eip = 0xa7c50du; recomp_jump(c, 0x403923u); return;  /* 00a7c50d JMP 0x403923 */
}
void fn_00a7c512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c512u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7c512 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7c515u, 5u, 0xff987409e9ull, 0x0ull);
    c->eip = 0xa7c515u; recomp_jump(c, 0x403923u); return;  /* 00a7c515 JMP 0x403923 */
}
void fn_00a7c524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c524u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7c524 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7c527u, 5u, 0xff9873f7e9ull, 0x0ull);
    c->eip = 0xa7c527u; recomp_jump(c, 0x403923u); return;  /* 00a7c527 JMP 0x403923 */
}
void fn_00a7c52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c52cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7c52c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7c52fu, 5u, 0xff9873efe9ull, 0x0ull);
    c->eip = 0xa7c52fu; recomp_jump(c, 0x403923u); return;  /* 00a7c52f JMP 0x403923 */
}
void fn_00a7c534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c534u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7c534 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7c537u, 5u, 0xff998001e9ull, 0x0ull);
    c->eip = 0xa7c537u; recomp_jump(c, 0x41453du); return;  /* 00a7c537 JMP 0x41453d */
}
void fn_00a7c53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c53cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7c53c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7c53fu, 5u, 0xff9873dfe9ull, 0x0ull);
    c->eip = 0xa7c53fu; recomp_jump(c, 0x403923u); return;  /* 00a7c53f JMP 0x403923 */
}
void fn_00a7c544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c544u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7c544 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7c547u, 5u, 0xff9873d7e9ull, 0x0ull);
    c->eip = 0xa7c547u; recomp_jump(c, 0x403923u); return;  /* 00a7c547 JMP 0x403923 */
}
void fn_00a7c54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c54cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7c54c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7c54fu, 5u, 0xff997fe9e9ull, 0x0ull);
    c->eip = 0xa7c54fu; recomp_jump(c, 0x41453du); return;  /* 00a7c54f JMP 0x41453d */
}
void fn_00a7c554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c554u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7c554 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7c557u, 5u, 0xff9873c7e9ull, 0x0ull);
    c->eip = 0xa7c557u; recomp_jump(c, 0x403923u); return;  /* 00a7c557 JMP 0x403923 */
}
void fn_00a7c55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c55cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7c55c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7c55fu, 5u, 0xff9873bfe9ull, 0x0ull);
    c->eip = 0xa7c55fu; recomp_jump(c, 0x403923u); return;  /* 00a7c55f JMP 0x403923 */
}
void fn_00a7c564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c564u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7c564 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7c567u, 5u, 0xff997fd1e9ull, 0x0ull);
    c->eip = 0xa7c567u; recomp_jump(c, 0x41453du); return;  /* 00a7c567 JMP 0x41453d */
}
void fn_00a7c56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c56cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7c56c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7c56fu, 5u, 0xff9873afe9ull, 0x0ull);
    c->eip = 0xa7c56fu; recomp_jump(c, 0x403923u); return;  /* 00a7c56f JMP 0x403923 */
}
void fn_00a7c574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c574u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7c574 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7c577u, 5u, 0xff9873a7e9ull, 0x0ull);
    c->eip = 0xa7c577u; recomp_jump(c, 0x403923u); return;  /* 00a7c577 JMP 0x403923 */
}
void fn_00a7c57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c57cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7c57c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7c57fu, 5u, 0xff997fb9e9ull, 0x0ull);
    c->eip = 0xa7c57fu; recomp_jump(c, 0x41453du); return;  /* 00a7c57f JMP 0x41453d */
}
void fn_00a7c584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c584u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7c584 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7c587u, 5u, 0xff987397e9ull, 0x0ull);
    c->eip = 0xa7c587u; recomp_jump(c, 0x403923u); return;  /* 00a7c587 JMP 0x403923 */
}
void fn_00a7c58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c58cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7c58c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7c58fu, 5u, 0xff98738fe9ull, 0x0ull);
    c->eip = 0xa7c58fu; recomp_jump(c, 0x403923u); return;  /* 00a7c58f JMP 0x403923 */
}
void fn_00a7c594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c594u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7c594 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7c597u, 5u, 0xff997fa1e9ull, 0x0ull);
    c->eip = 0xa7c597u; recomp_jump(c, 0x41453du); return;  /* 00a7c597 JMP 0x41453d */
}
void fn_00a7c59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c59cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7c59c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7c59fu, 5u, 0xff98737fe9ull, 0x0ull);
    c->eip = 0xa7c59fu; recomp_jump(c, 0x403923u); return;  /* 00a7c59f JMP 0x403923 */
}
void fn_00a7c5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c5a4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7c5a4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7c5a7u, 5u, 0xff987377e9ull, 0x0ull);
    c->eip = 0xa7c5a7u; recomp_jump(c, 0x403923u); return;  /* 00a7c5a7 JMP 0x403923 */
}
void fn_00a7c5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c5acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7c5ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7c5afu, 5u, 0xff997f89e9ull, 0x0ull);
    c->eip = 0xa7c5afu; recomp_jump(c, 0x41453du); return;  /* 00a7c5af JMP 0x41453d */
}
void fn_00a7c5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c5c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7c5c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c5c3u, 5u, 0xff997ffee9ull, 0x0ull);
    c->eip = 0xa7c5c3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c5c3 JMP 0x4145c6 */
}
void fn_00a7c5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c5c8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7c5c8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7c5cbu, 5u, 0xff987353e9ull, 0x0ull);
    c->eip = 0xa7c5cbu; recomp_jump(c, 0x403923u); return;  /* 00a7c5cb JMP 0x403923 */
}
void fn_00a7c5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c5d0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7c5d0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7c5d3u, 5u, 0xff98734be9ull, 0x0ull);
    c->eip = 0xa7c5d3u; recomp_jump(c, 0x403923u); return;  /* 00a7c5d3 JMP 0x403923 */
}
void fn_00a7c5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c5e4u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a7c5e4 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a7c5e7u, 5u, 0xff989cf3e9ull, 0x0ull);
    c->eip = 0xa7c5e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7c5e7 JMP 0x4062df */
}
void fn_00a7c5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c5ecu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a7c5ec LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a7c5efu, 5u, 0xff989cebe9ull, 0x0ull);
    c->eip = 0xa7c5efu; recomp_jump(c, 0x4062dfu); return;  /* 00a7c5ef JMP 0x4062df */
}
void fn_00a7c5f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c5f4u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a7c5f4 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a7c5f7u, 5u, 0xff989ce3e9ull, 0x0ull);
    c->eip = 0xa7c5f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7c5f7 JMP 0x4062df */
}
void fn_00a7c5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c5fcu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7c5fc LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7c5ffu, 5u, 0xff989cdbe9ull, 0x0ull);
    c->eip = 0xa7c5ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a7c5ff JMP 0x4062df */
}
void fn_00a7c604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c604u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7c604 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7c607u, 5u, 0xff989cd3e9ull, 0x0ull);
    c->eip = 0xa7c607u; recomp_jump(c, 0x4062dfu); return;  /* 00a7c607 JMP 0x4062df */
}
void fn_00a7c60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c60cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c60c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c60fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7c60f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7c612u, 5u, 0xfff61e21e9ull, 0x0ull);
    c->eip = 0xa7c612u; recomp_jump(c, 0x9de438u); return;  /* 00a7c612 JMP 0x9de438 */
}
void fn_00a7c617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c617u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c617 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c61au, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7c61a ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7c61du, 5u, 0xff9df4bee9ull, 0x0ull);
    c->eip = 0xa7c61du; recomp_jump(c, 0x45bae0u); return;  /* 00a7c61d JMP 0x45bae0 */
}
void fn_00a7c622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c622u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c622 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c625u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00a7c625 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c628u, 5u, 0xff9abe49e9ull, 0x0ull);
    c->eip = 0xa7c628u; recomp_jump(c, 0x428476u); return;  /* 00a7c628 JMP 0x428476 */
}
void fn_00a7c62d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c62du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c62d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c630u, 6u, 0x238c181ull, 0x0ull);
    {   /* 00a7c630 ADD ECX,0x238 */
        uint32_t a_ = c->r[1], b_ = 0x238u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c636u, 5u, 0xff9abfa1e9ull, 0x0ull);
    c->eip = 0xa7c636u; recomp_jump(c, 0x4285dcu); return;  /* 00a7c636 JMP 0x4285dc */
}
void fn_00a7c63b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c63bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c63b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c63eu, 6u, 0x24cc181ull, 0x0ull);
    {   /* 00a7c63e ADD ECX,0x24c */
        uint32_t a_ = c->r[1], b_ = 0x24cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c644u, 5u, 0xff986015e9ull, 0x0ull);
    c->eip = 0xa7c644u; recomp_jump(c, 0x40265eu); return;  /* 00a7c644 JMP 0x40265e */
}
void fn_00a7c649(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c649u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c649 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c64cu, 6u, 0x250c181ull, 0x0ull);
    {   /* 00a7c64c ADD ECX,0x250 */
        uint32_t a_ = c->r[1], b_ = 0x250u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c652u, 5u, 0xff989c88e9ull, 0x0ull);
    c->eip = 0xa7c652u; recomp_jump(c, 0x4062dfu); return;  /* 00a7c652 JMP 0x4062df */
}
void fn_00a7c657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c657u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c657 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c65au, 6u, 0x254c181ull, 0x0ull);
    {   /* 00a7c65a ADD ECX,0x254 */
        uint32_t a_ = c->r[1], b_ = 0x254u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c660u, 5u, 0xff989c7ae9ull, 0x0ull);
    c->eip = 0xa7c660u; recomp_jump(c, 0x4062dfu); return;  /* 00a7c660 JMP 0x4062df */
}
void fn_00a7c665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c665u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c665 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c668u, 6u, 0x258c181ull, 0x0ull);
    {   /* 00a7c668 ADD ECX,0x258 */
        uint32_t a_ = c->r[1], b_ = 0x258u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c66eu, 5u, 0xff989c6ce9ull, 0x0ull);
    c->eip = 0xa7c66eu; recomp_jump(c, 0x4062dfu); return;  /* 00a7c66e JMP 0x4062df */
}
void fn_00a7c673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c673u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c673 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c676u, 6u, 0x25cc181ull, 0x0ull);
    {   /* 00a7c676 ADD ECX,0x25c */
        uint32_t a_ = c->r[1], b_ = 0x25cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c67cu, 5u, 0xff989c5ee9ull, 0x0ull);
    c->eip = 0xa7c67cu; recomp_jump(c, 0x4062dfu); return;  /* 00a7c67c JMP 0x4062df */
}
void fn_00a7c681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c681u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c681 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c684u, 6u, 0x260c181ull, 0x0ull);
    {   /* 00a7c684 ADD ECX,0x260 */
        uint32_t a_ = c->r[1], b_ = 0x260u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c68au, 5u, 0xff989c50e9ull, 0x0ull);
    c->eip = 0xa7c68au; recomp_jump(c, 0x4062dfu); return;  /* 00a7c68a JMP 0x4062df */
}
void fn_00a7c68f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c68fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c68f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c692u, 6u, 0x264c181ull, 0x0ull);
    {   /* 00a7c692 ADD ECX,0x264 */
        uint32_t a_ = c->r[1], b_ = 0x264u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c698u, 5u, 0xff9abdfbe9ull, 0x0ull);
    c->eip = 0xa7c698u; recomp_jump(c, 0x428498u); return;  /* 00a7c698 JMP 0x428498 */
}
void fn_00a7c69d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c69du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c69d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c6a0u, 6u, 0x268c181ull, 0x0ull);
    {   /* 00a7c6a0 ADD ECX,0x268 */
        uint32_t a_ = c->r[1], b_ = 0x268u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c6a6u, 5u, 0xff9abdede9ull, 0x0ull);
    c->eip = 0xa7c6a6u; recomp_jump(c, 0x428498u); return;  /* 00a7c6a6 JMP 0x428498 */
}
void fn_00a7c6ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c6abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c6ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c6aeu, 6u, 0x26cc181ull, 0x0ull);
    {   /* 00a7c6ae ADD ECX,0x26c */
        uint32_t a_ = c->r[1], b_ = 0x26cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c6b4u, 5u, 0xff997f0de9ull, 0x0ull);
    c->eip = 0xa7c6b4u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c6b4 JMP 0x4145c6 */
}
void fn_00a7c6b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c6b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c6b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c6bcu, 6u, 0x270c181ull, 0x0ull);
    {   /* 00a7c6bc ADD ECX,0x270 */
        uint32_t a_ = c->r[1], b_ = 0x270u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c6c2u, 5u, 0xff997effe9ull, 0x0ull);
    c->eip = 0xa7c6c2u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c6c2 JMP 0x4145c6 */
}
void fn_00a7c6c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c6c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c6c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c6cau, 6u, 0x274c181ull, 0x0ull);
    {   /* 00a7c6ca ADD ECX,0x274 */
        uint32_t a_ = c->r[1], b_ = 0x274u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c6d0u, 5u, 0xff997e94e9ull, 0x0ull);
    c->eip = 0xa7c6d0u; recomp_jump(c, 0x414569u); return;  /* 00a7c6d0 JMP 0x414569 */
}
void fn_00a7c6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c6e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c6e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c6e3u, 5u, 0xfff61d50e9ull, 0x0ull);
    c->eip = 0xa7c6e3u; recomp_jump(c, 0x9de438u); return;  /* 00a7c6e3 JMP 0x9de438 */
}
void fn_00a7c6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c6e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c6e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c6ebu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a7c6eb SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a7c6eeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c6ee MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c6f1u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a7c6f1 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a7c6f4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7c6f4 NEG ECX */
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
    s3_instruction(c, 0x00a7c6f6u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7c6f6 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7c6f8u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7c6f8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c6fau, 5u, 0xff9df3e1e9ull, 0x0ull);
    c->eip = 0xa7c6fau; recomp_jump(c, 0x45bae0u); return;  /* 00a7c6fa JMP 0x45bae0 */
}
void fn_00a7c6ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c6ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c6ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c702u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a7c702 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c705u, 5u, 0xff9abd6ce9ull, 0x0ull);
    c->eip = 0xa7c705u; recomp_jump(c, 0x428476u); return;  /* 00a7c705 JMP 0x428476 */
}
void fn_00a7c70a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c70au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c70a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c70du, 6u, 0x230c181ull, 0x0ull);
    {   /* 00a7c70d ADD ECX,0x230 */
        uint32_t a_ = c->r[1], b_ = 0x230u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c713u, 5u, 0xff9abec4e9ull, 0x0ull);
    c->eip = 0xa7c713u; recomp_jump(c, 0x4285dcu); return;  /* 00a7c713 JMP 0x4285dc */
}
void fn_00a7c718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c718u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c718 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c71bu, 6u, 0x244c181ull, 0x0ull);
    {   /* 00a7c71b ADD ECX,0x244 */
        uint32_t a_ = c->r[1], b_ = 0x244u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c721u, 5u, 0xff985f38e9ull, 0x0ull);
    c->eip = 0xa7c721u; recomp_jump(c, 0x40265eu); return;  /* 00a7c721 JMP 0x40265e */
}
void fn_00a7c726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c726u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c726 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c729u, 6u, 0x248c181ull, 0x0ull);
    {   /* 00a7c729 ADD ECX,0x248 */
        uint32_t a_ = c->r[1], b_ = 0x248u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c72fu, 5u, 0xff989babe9ull, 0x0ull);
    c->eip = 0xa7c72fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7c72f JMP 0x4062df */
}
void fn_00a7c734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c734u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c734 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c737u, 6u, 0x24cc181ull, 0x0ull);
    {   /* 00a7c737 ADD ECX,0x24c */
        uint32_t a_ = c->r[1], b_ = 0x24cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c73du, 5u, 0xff989b9de9ull, 0x0ull);
    c->eip = 0xa7c73du; recomp_jump(c, 0x4062dfu); return;  /* 00a7c73d JMP 0x4062df */
}
void fn_00a7c742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c742u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c742 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c745u, 6u, 0x250c181ull, 0x0ull);
    {   /* 00a7c745 ADD ECX,0x250 */
        uint32_t a_ = c->r[1], b_ = 0x250u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c74bu, 5u, 0xff989b8fe9ull, 0x0ull);
    c->eip = 0xa7c74bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7c74b JMP 0x4062df */
}
void fn_00a7c750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c750u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c750 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c753u, 6u, 0x254c181ull, 0x0ull);
    {   /* 00a7c753 ADD ECX,0x254 */
        uint32_t a_ = c->r[1], b_ = 0x254u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c759u, 5u, 0xff989b81e9ull, 0x0ull);
    c->eip = 0xa7c759u; recomp_jump(c, 0x4062dfu); return;  /* 00a7c759 JMP 0x4062df */
}
void fn_00a7c75e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c75eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c75e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c761u, 6u, 0x258c181ull, 0x0ull);
    {   /* 00a7c761 ADD ECX,0x258 */
        uint32_t a_ = c->r[1], b_ = 0x258u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c767u, 5u, 0xff989b73e9ull, 0x0ull);
    c->eip = 0xa7c767u; recomp_jump(c, 0x4062dfu); return;  /* 00a7c767 JMP 0x4062df */
}
void fn_00a7c76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c76cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c76c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c76fu, 6u, 0x25cc181ull, 0x0ull);
    {   /* 00a7c76f ADD ECX,0x25c */
        uint32_t a_ = c->r[1], b_ = 0x25cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c775u, 5u, 0xff9abd1ee9ull, 0x0ull);
    c->eip = 0xa7c775u; recomp_jump(c, 0x428498u); return;  /* 00a7c775 JMP 0x428498 */
}
void fn_00a7c77a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c77au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c77a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c77du, 6u, 0x260c181ull, 0x0ull);
    {   /* 00a7c77d ADD ECX,0x260 */
        uint32_t a_ = c->r[1], b_ = 0x260u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c783u, 5u, 0xff9abd10e9ull, 0x0ull);
    c->eip = 0xa7c783u; recomp_jump(c, 0x428498u); return;  /* 00a7c783 JMP 0x428498 */
}
void fn_00a7c788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c788u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c788 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c78bu, 6u, 0x264c181ull, 0x0ull);
    {   /* 00a7c78b ADD ECX,0x264 */
        uint32_t a_ = c->r[1], b_ = 0x264u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c791u, 5u, 0xff997e30e9ull, 0x0ull);
    c->eip = 0xa7c791u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c791 JMP 0x4145c6 */
}
void fn_00a7c796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c796u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c796 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c799u, 6u, 0x268c181ull, 0x0ull);
    {   /* 00a7c799 ADD ECX,0x268 */
        uint32_t a_ = c->r[1], b_ = 0x268u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7c79fu, 5u, 0xff997e22e9ull, 0x0ull);
    c->eip = 0xa7c79fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7c79f JMP 0x4145c6 */
}
void fn_00a7c7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7c7b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c7b3u, 5u, 0xff985e76e9ull, 0x0ull);
    c->eip = 0xa7c7b3u; recomp_jump(c, 0x40262eu); return;  /* 00a7c7b3 JMP 0x40262e */
}
void fn_00a7c7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7b8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7c7b8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7c7bbu, 5u, 0xff986bd4e9ull, 0x0ull);
    c->eip = 0xa7c7bbu; recomp_jump(c, 0x403394u); return;  /* 00a7c7bb JMP 0x403394 */
}
void fn_00a7c7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7c0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c7c0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c7c3u, 5u, 0xff98715be9ull, 0x0ull);
    c->eip = 0xa7c7c3u; recomp_jump(c, 0x403923u); return;  /* 00a7c7c3 JMP 0x403923 */
}
void fn_00a7c7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7c8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7c7c8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7c7cbu, 5u, 0xff986bc4e9ull, 0x0ull);
    c->eip = 0xa7c7cbu; recomp_jump(c, 0x403394u); return;  /* 00a7c7cb JMP 0x403394 */
}
void fn_00a7c7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7d0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c7d0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c7d3u, 5u, 0xff98714be9ull, 0x0ull);
    c->eip = 0xa7c7d3u; recomp_jump(c, 0x403923u); return;  /* 00a7c7d3 JMP 0x403923 */
}
void fn_00a7c7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7d8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7c7d8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7c7dbu, 5u, 0xff997de6e9ull, 0x0ull);
    c->eip = 0xa7c7dbu; recomp_jump(c, 0x4145c6u); return;  /* 00a7c7db JMP 0x4145c6 */
}
void fn_00a7c7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7c7e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7c7e3u, 5u, 0xff997ddee9ull, 0x0ull);
    c->eip = 0xa7c7e3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c7e3 JMP 0x4145c6 */
}
void fn_00a7c7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7e8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7c7e8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7c7ebu, 5u, 0xff997d4de9ull, 0x0ull);
    c->eip = 0xa7c7ebu; recomp_jump(c, 0x41453du); return;  /* 00a7c7eb JMP 0x41453d */
}
void fn_00a7c7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7c7f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7c7f3u, 5u, 0xff997dcee9ull, 0x0ull);
    c->eip = 0xa7c7f3u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c7f3 JMP 0x4145c6 */
}
void fn_00a7c7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c7f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7c7f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7c7fbu, 5u, 0xff997dc6e9ull, 0x0ull);
    c->eip = 0xa7c7fbu; recomp_jump(c, 0x4145c6u); return;  /* 00a7c7fb JMP 0x4145c6 */
}
void fn_00a7c800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c800u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7c800 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7c803u, 5u, 0xff997d35e9ull, 0x0ull);
    c->eip = 0xa7c803u; recomp_jump(c, 0x41453du); return;  /* 00a7c803 JMP 0x41453d */
}
void fn_00a7c808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c808u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c808 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c80bu, 5u, 0xff987113e9ull, 0x0ull);
    c->eip = 0xa7c80bu; recomp_jump(c, 0x403923u); return;  /* 00a7c80b JMP 0x403923 */
}
void fn_00a7c810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c810u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c810 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c813u, 5u, 0xff98710be9ull, 0x0ull);
    c->eip = 0xa7c813u; recomp_jump(c, 0x403923u); return;  /* 00a7c813 JMP 0x403923 */
}
void fn_00a7c818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c818u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c818 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c81bu, 5u, 0xff987103e9ull, 0x0ull);
    c->eip = 0xa7c81bu; recomp_jump(c, 0x403923u); return;  /* 00a7c81b JMP 0x403923 */
}
void fn_00a7c820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c820u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7c820 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7c823u, 5u, 0xff986b6ce9ull, 0x0ull);
    c->eip = 0xa7c823u; recomp_jump(c, 0x403394u); return;  /* 00a7c823 JMP 0x403394 */
}
void fn_00a7c828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c828u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c828 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c82bu, 5u, 0xff9870f3e9ull, 0x0ull);
    c->eip = 0xa7c82bu; recomp_jump(c, 0x403923u); return;  /* 00a7c82b JMP 0x403923 */
}
void fn_00a7c830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c830u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c830 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c833u, 5u, 0xff9870ebe9ull, 0x0ull);
    c->eip = 0xa7c833u; recomp_jump(c, 0x403923u); return;  /* 00a7c833 JMP 0x403923 */
}
void fn_00a7c838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c838u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7c838 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7c83bu, 5u, 0xff986b54e9ull, 0x0ull);
    c->eip = 0xa7c83bu; recomp_jump(c, 0x403394u); return;  /* 00a7c83b JMP 0x403394 */
}
void fn_00a7c840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c840u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7c840 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7c843u, 5u, 0xff9870dbe9ull, 0x0ull);
    c->eip = 0xa7c843u; recomp_jump(c, 0x403923u); return;  /* 00a7c843 JMP 0x403923 */
}
void fn_00a7c848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c848u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c848 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c84bu, 5u, 0xff9870d3e9ull, 0x0ull);
    c->eip = 0xa7c84bu; recomp_jump(c, 0x403923u); return;  /* 00a7c84b JMP 0x403923 */
}
void fn_00a7c850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c850u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c850 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c853u, 5u, 0xff9870cbe9ull, 0x0ull);
    c->eip = 0xa7c853u; recomp_jump(c, 0x403923u); return;  /* 00a7c853 JMP 0x403923 */
}
void fn_00a7c858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c858u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c858 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c85bu, 5u, 0xff9870c3e9ull, 0x0ull);
    c->eip = 0xa7c85bu; recomp_jump(c, 0x403923u); return;  /* 00a7c85b JMP 0x403923 */
}
void fn_00a7c860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c860u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c860 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c863u, 5u, 0xff9870bbe9ull, 0x0ull);
    c->eip = 0xa7c863u; recomp_jump(c, 0x403923u); return;  /* 00a7c863 JMP 0x403923 */
}
void fn_00a7c868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c868u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c868 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c86bu, 5u, 0xff9870b3e9ull, 0x0ull);
    c->eip = 0xa7c86bu; recomp_jump(c, 0x403923u); return;  /* 00a7c86b JMP 0x403923 */
}
void fn_00a7c870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c870u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c870 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c873u, 5u, 0xff9870abe9ull, 0x0ull);
    c->eip = 0xa7c873u; recomp_jump(c, 0x403923u); return;  /* 00a7c873 JMP 0x403923 */
}
void fn_00a7c884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c884u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7c884 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7c887u, 5u, 0xff997cdde9ull, 0x0ull);
    c->eip = 0xa7c887u; recomp_jump(c, 0x414569u); return;  /* 00a7c887 JMP 0x414569 */
}
void fn_00a7c88c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c88cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7c88c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7c88fu, 5u, 0xff98708fe9ull, 0x0ull);
    c->eip = 0xa7c88fu; recomp_jump(c, 0x403923u); return;  /* 00a7c88f JMP 0x403923 */
}
void fn_00a7c894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c894u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7c894 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7c897u, 5u, 0xff987087e9ull, 0x0ull);
    c->eip = 0xa7c897u; recomp_jump(c, 0x403923u); return;  /* 00a7c897 JMP 0x403923 */
}
void fn_00a7c89c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c89cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c89c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c89fu, 5u, 0xff986af0e9ull, 0x0ull);
    c->eip = 0xa7c89fu; recomp_jump(c, 0x403394u); return;  /* 00a7c89f JMP 0x403394 */
}
void fn_00a7c8a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8a4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7c8a4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7c8a7u, 5u, 0xff987077e9ull, 0x0ull);
    c->eip = 0xa7c8a7u; recomp_jump(c, 0x403923u); return;  /* 00a7c8a7 JMP 0x403923 */
}
void fn_00a7c8ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8acu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7c8ac LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7c8afu, 5u, 0xff98706fe9ull, 0x0ull);
    c->eip = 0xa7c8afu; recomp_jump(c, 0x403923u); return;  /* 00a7c8af JMP 0x403923 */
}
void fn_00a7c8b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c8b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c8b7u, 5u, 0xff986ad8e9ull, 0x0ull);
    c->eip = 0xa7c8b7u; recomp_jump(c, 0x403394u); return;  /* 00a7c8b7 JMP 0x403394 */
}
void fn_00a7c8bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8bcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7c8bc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7c8bfu, 5u, 0xff98705fe9ull, 0x0ull);
    c->eip = 0xa7c8bfu; recomp_jump(c, 0x403923u); return;  /* 00a7c8bf JMP 0x403923 */
}
void fn_00a7c8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8c4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7c8c4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7c8c7u, 5u, 0xff987057e9ull, 0x0ull);
    c->eip = 0xa7c8c7u; recomp_jump(c, 0x403923u); return;  /* 00a7c8c7 JMP 0x403923 */
}
void fn_00a7c8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c8cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c8cfu, 5u, 0xff986ac0e9ull, 0x0ull);
    c->eip = 0xa7c8cfu; recomp_jump(c, 0x403394u); return;  /* 00a7c8cf JMP 0x403394 */
}
void fn_00a7c8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8d4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7c8d4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7c8d7u, 5u, 0xff987047e9ull, 0x0ull);
    c->eip = 0xa7c8d7u; recomp_jump(c, 0x403923u); return;  /* 00a7c8d7 JMP 0x403923 */
}
void fn_00a7c8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7c8dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7c8dfu, 5u, 0xff98703fe9ull, 0x0ull);
    c->eip = 0xa7c8dfu; recomp_jump(c, 0x403923u); return;  /* 00a7c8df JMP 0x403923 */
}
void fn_00a7c8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c8e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c8e7u, 5u, 0xff986aa8e9ull, 0x0ull);
    c->eip = 0xa7c8e7u; recomp_jump(c, 0x403394u); return;  /* 00a7c8e7 JMP 0x403394 */
}
void fn_00a7c8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8ecu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7c8ec LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7c8efu, 5u, 0xff98702fe9ull, 0x0ull);
    c->eip = 0xa7c8efu; recomp_jump(c, 0x403923u); return;  /* 00a7c8ef JMP 0x403923 */
}
void fn_00a7c8f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7c8f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7c8f7u, 5u, 0xff987027e9ull, 0x0ull);
    c->eip = 0xa7c8f7u; recomp_jump(c, 0x403923u); return;  /* 00a7c8f7 JMP 0x403923 */
}
void fn_00a7c8fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c8fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7c8fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7c8ffu, 5u, 0xff98701fe9ull, 0x0ull);
    c->eip = 0xa7c8ffu; recomp_jump(c, 0x403923u); return;  /* 00a7c8ff JMP 0x403923 */
}
void fn_00a7c904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c904u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7c904 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7c907u, 5u, 0xff986a88e9ull, 0x0ull);
    c->eip = 0xa7c907u; recomp_jump(c, 0x403394u); return;  /* 00a7c907 JMP 0x403394 */
}
void fn_00a7c90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c90cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7c90c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7c90fu, 5u, 0xff986a80e9ull, 0x0ull);
    c->eip = 0xa7c90fu; recomp_jump(c, 0x403394u); return;  /* 00a7c90f JMP 0x403394 */
}
void fn_00a7c920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c920u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7c920 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7c923u, 5u, 0xff986ffbe9ull, 0x0ull);
    c->eip = 0xa7c923u; recomp_jump(c, 0x403923u); return;  /* 00a7c923 JMP 0x403923 */
}
void fn_00a7c928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c928u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7c928 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7c92bu, 5u, 0xff986ff3e9ull, 0x0ull);
    c->eip = 0xa7c92bu; recomp_jump(c, 0x403923u); return;  /* 00a7c92b JMP 0x403923 */
}
void fn_00a7c930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c930u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7c930 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7c933u, 5u, 0xff997c8ee9ull, 0x0ull);
    c->eip = 0xa7c933u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c933 JMP 0x4145c6 */
}
void fn_00a7c938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c938u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7c938 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7c93bu, 5u, 0xff986fe3e9ull, 0x0ull);
    c->eip = 0xa7c93bu; recomp_jump(c, 0x403923u); return;  /* 00a7c93b JMP 0x403923 */
}
void fn_00a7c940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c940u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7c940 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7c943u, 5u, 0xff997c7ee9ull, 0x0ull);
    c->eip = 0xa7c943u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c943 JMP 0x4145c6 */
}
void fn_00a7c948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c948u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7c948 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7c94bu, 5u, 0xff986fd3e9ull, 0x0ull);
    c->eip = 0xa7c94bu; recomp_jump(c, 0x403923u); return;  /* 00a7c94b JMP 0x403923 */
}
void fn_00a7c950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c950u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7c950 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7c953u, 5u, 0xff997c6ee9ull, 0x0ull);
    c->eip = 0xa7c953u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c953 JMP 0x4145c6 */
}
void fn_00a7c958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c958u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7c958 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7c95bu, 5u, 0xff986fc3e9ull, 0x0ull);
    c->eip = 0xa7c95bu; recomp_jump(c, 0x403923u); return;  /* 00a7c95b JMP 0x403923 */
}
void fn_00a7c960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c960u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7c960 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7c963u, 5u, 0xff997c5ee9ull, 0x0ull);
    c->eip = 0xa7c963u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c963 JMP 0x4145c6 */
}
void fn_00a7c968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c968u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7c968 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7c96bu, 5u, 0xff986fb3e9ull, 0x0ull);
    c->eip = 0xa7c96bu; recomp_jump(c, 0x403923u); return;  /* 00a7c96b JMP 0x403923 */
}
void fn_00a7c970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c970u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7c970 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7c973u, 5u, 0xff997c4ee9ull, 0x0ull);
    c->eip = 0xa7c973u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c973 JMP 0x4145c6 */
}
void fn_00a7c978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c978u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7c978 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7c97bu, 5u, 0xff986fa3e9ull, 0x0ull);
    c->eip = 0xa7c97bu; recomp_jump(c, 0x403923u); return;  /* 00a7c97b JMP 0x403923 */
}
void fn_00a7c980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c980u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7c980 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7c983u, 5u, 0xff986f9be9ull, 0x0ull);
    c->eip = 0xa7c983u; recomp_jump(c, 0x403923u); return;  /* 00a7c983 JMP 0x403923 */
}
void fn_00a7c988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c988u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7c988 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7c98bu, 5u, 0xff997bade9ull, 0x0ull);
    c->eip = 0xa7c98bu; recomp_jump(c, 0x41453du); return;  /* 00a7c98b JMP 0x41453d */
}
void fn_00a7c990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c990u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7c990 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7c993u, 5u, 0xff986f8be9ull, 0x0ull);
    c->eip = 0xa7c993u; recomp_jump(c, 0x403923u); return;  /* 00a7c993 JMP 0x403923 */
}
void fn_00a7c998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c998u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7c998 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7c99bu, 5u, 0xff986f83e9ull, 0x0ull);
    c->eip = 0xa7c99bu; recomp_jump(c, 0x403923u); return;  /* 00a7c99b JMP 0x403923 */
}
void fn_00a7c9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9a0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c9a0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c9a3u, 5u, 0xff997b95e9ull, 0x0ull);
    c->eip = 0xa7c9a3u; recomp_jump(c, 0x41453du); return;  /* 00a7c9a3 JMP 0x41453d */
}
void fn_00a7c9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7c9a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7c9abu, 5u, 0xff98992fe9ull, 0x0ull);
    c->eip = 0xa7c9abu; recomp_jump(c, 0x4062dfu); return;  /* 00a7c9ab JMP 0x4062df */
}
void fn_00a7c9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9b0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7c9b0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7c9b3u, 5u, 0xff9ab876e9ull, 0x0ull);
    c->eip = 0xa7c9b3u; recomp_jump(c, 0x42822eu); return;  /* 00a7c9b3 JMP 0x42822e */
}
void fn_00a7c9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9c4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7c9c4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7c9c7u, 5u, 0xff986f57e9ull, 0x0ull);
    c->eip = 0xa7c9c7u; recomp_jump(c, 0x403923u); return;  /* 00a7c9c7 JMP 0x403923 */
}
void fn_00a7c9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9ccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7c9cc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7c9cfu, 5u, 0xff986f4fe9ull, 0x0ull);
    c->eip = 0xa7c9cfu; recomp_jump(c, 0x403923u); return;  /* 00a7c9cf JMP 0x403923 */
}
void fn_00a7c9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7c9d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7c9d7u, 5u, 0xff997beae9ull, 0x0ull);
    c->eip = 0xa7c9d7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c9d7 JMP 0x4145c6 */
}
void fn_00a7c9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9dcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7c9dc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7c9dfu, 5u, 0xff986f3fe9ull, 0x0ull);
    c->eip = 0xa7c9dfu; recomp_jump(c, 0x403923u); return;  /* 00a7c9df JMP 0x403923 */
}
void fn_00a7c9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7c9e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7c9e7u, 5u, 0xff997bdae9ull, 0x0ull);
    c->eip = 0xa7c9e7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c9e7 JMP 0x4145c6 */
}
void fn_00a7c9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9ecu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7c9ec LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7c9efu, 5u, 0xff986f2fe9ull, 0x0ull);
    c->eip = 0xa7c9efu; recomp_jump(c, 0x403923u); return;  /* 00a7c9ef JMP 0x403923 */
}
void fn_00a7c9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7c9f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7c9f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7c9f7u, 5u, 0xff997bcae9ull, 0x0ull);
    c->eip = 0xa7c9f7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7c9f7 JMP 0x4145c6 */
}
void fn_00a7ca08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca0bu, 5u, 0xff985c4ee9ull, 0x0ull);
    c->eip = 0xa7ca0bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca0b JMP 0x40265e */
}
void fn_00a7ca10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca13u, 5u, 0xff985c46e9ull, 0x0ull);
    c->eip = 0xa7ca13u; recomp_jump(c, 0x40265eu); return;  /* 00a7ca13 JMP 0x40265e */
}
void fn_00a7ca18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca1bu, 5u, 0xff985c3ee9ull, 0x0ull);
    c->eip = 0xa7ca1bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca1b JMP 0x40265e */
}
void fn_00a7ca20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca23u, 5u, 0xff985c36e9ull, 0x0ull);
    c->eip = 0xa7ca23u; recomp_jump(c, 0x40265eu); return;  /* 00a7ca23 JMP 0x40265e */
}
void fn_00a7ca28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca2bu, 5u, 0xff985c2ee9ull, 0x0ull);
    c->eip = 0xa7ca2bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca2b JMP 0x40265e */
}
void fn_00a7ca30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca33u, 5u, 0xff985c26e9ull, 0x0ull);
    c->eip = 0xa7ca33u; recomp_jump(c, 0x40265eu); return;  /* 00a7ca33 JMP 0x40265e */
}
void fn_00a7ca38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca3bu, 5u, 0xff985c1ee9ull, 0x0ull);
    c->eip = 0xa7ca3bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca3b JMP 0x40265e */
}
void fn_00a7ca40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca43u, 5u, 0xff985c16e9ull, 0x0ull);
    c->eip = 0xa7ca43u; recomp_jump(c, 0x40265eu); return;  /* 00a7ca43 JMP 0x40265e */
}
void fn_00a7ca48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca4bu, 5u, 0xff985c0ee9ull, 0x0ull);
    c->eip = 0xa7ca4bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca4b JMP 0x40265e */
}
void fn_00a7ca50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca53u, 5u, 0xff985c06e9ull, 0x0ull);
    c->eip = 0xa7ca53u; recomp_jump(c, 0x40265eu); return;  /* 00a7ca53 JMP 0x40265e */
}
void fn_00a7ca58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca5bu, 5u, 0xff985bfee9ull, 0x0ull);
    c->eip = 0xa7ca5bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca5b JMP 0x40265e */
}
void fn_00a7ca60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca63u, 5u, 0xff985bf6e9ull, 0x0ull);
    c->eip = 0xa7ca63u; recomp_jump(c, 0x40265eu); return;  /* 00a7ca63 JMP 0x40265e */
}
void fn_00a7ca68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca6bu, 5u, 0xff985beee9ull, 0x0ull);
    c->eip = 0xa7ca6bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca6b JMP 0x40265e */
}
void fn_00a7ca70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca73u, 5u, 0xff985be6e9ull, 0x0ull);
    c->eip = 0xa7ca73u; recomp_jump(c, 0x40265eu); return;  /* 00a7ca73 JMP 0x40265e */
}
void fn_00a7ca78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca7bu, 5u, 0xff985bdee9ull, 0x0ull);
    c->eip = 0xa7ca7bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca7b JMP 0x40265e */
}
void fn_00a7ca80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca83u, 5u, 0xff985bd6e9ull, 0x0ull);
    c->eip = 0xa7ca83u; recomp_jump(c, 0x40265eu); return;  /* 00a7ca83 JMP 0x40265e */
}
void fn_00a7ca88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca8bu, 5u, 0xff985bcee9ull, 0x0ull);
    c->eip = 0xa7ca8bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca8b JMP 0x40265e */
}
void fn_00a7ca90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca93u, 5u, 0xff985bc6e9ull, 0x0ull);
    c->eip = 0xa7ca93u; recomp_jump(c, 0x40265eu); return;  /* 00a7ca93 JMP 0x40265e */
}
void fn_00a7ca98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ca98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ca98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ca9bu, 5u, 0xff985bbee9ull, 0x0ull);
    c->eip = 0xa7ca9bu; recomp_jump(c, 0x40265eu); return;  /* 00a7ca9b JMP 0x40265e */
}
void fn_00a7caa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7caa0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7caa0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7caa3u, 5u, 0xff985bb6e9ull, 0x0ull);
    c->eip = 0xa7caa3u; recomp_jump(c, 0x40265eu); return;  /* 00a7caa3 JMP 0x40265e */
}
void fn_00a7caa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7caa8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7caa8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7caabu, 5u, 0xff985baee9ull, 0x0ull);
    c->eip = 0xa7caabu; recomp_jump(c, 0x40265eu); return;  /* 00a7caab JMP 0x40265e */
}
void fn_00a7cab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cab0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cab0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cab3u, 5u, 0xff985ba6e9ull, 0x0ull);
    c->eip = 0xa7cab3u; recomp_jump(c, 0x40265eu); return;  /* 00a7cab3 JMP 0x40265e */
}
void fn_00a7cab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cab8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cab8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cabbu, 5u, 0xff985b9ee9ull, 0x0ull);
    c->eip = 0xa7cabbu; recomp_jump(c, 0x40265eu); return;  /* 00a7cabb JMP 0x40265e */
}
void fn_00a7cacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7caccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cacc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cacfu, 5u, 0xff985b8ae9ull, 0x0ull);
    c->eip = 0xa7cacfu; recomp_jump(c, 0x40265eu); return;  /* 00a7cacf JMP 0x40265e */
}
void fn_00a7cad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cad4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cad4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cad7u, 5u, 0xff985b82e9ull, 0x0ull);
    c->eip = 0xa7cad7u; recomp_jump(c, 0x40265eu); return;  /* 00a7cad7 JMP 0x40265e */
}
void fn_00a7cae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cae8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cae8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7caebu, 5u, 0xff985b6ee9ull, 0x0ull);
    c->eip = 0xa7caebu; recomp_jump(c, 0x40265eu); return;  /* 00a7caeb JMP 0x40265e */
}
void fn_00a7caf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7caf0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7caf0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7caf3u, 5u, 0xff985b66e9ull, 0x0ull);
    c->eip = 0xa7caf3u; recomp_jump(c, 0x40265eu); return;  /* 00a7caf3 JMP 0x40265e */
}
void fn_00a7caf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7caf8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7caf8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cafbu, 5u, 0xff985b5ee9ull, 0x0ull);
    c->eip = 0xa7cafbu; recomp_jump(c, 0x40265eu); return;  /* 00a7cafb JMP 0x40265e */
}
void fn_00a7cb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cb00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb03u, 5u, 0xff985b56e9ull, 0x0ull);
    c->eip = 0xa7cb03u; recomp_jump(c, 0x40265eu); return;  /* 00a7cb03 JMP 0x40265e */
}
void fn_00a7cb08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cb08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb0bu, 5u, 0xff985b4ee9ull, 0x0ull);
    c->eip = 0xa7cb0bu; recomp_jump(c, 0x40265eu); return;  /* 00a7cb0b JMP 0x40265e */
}
void fn_00a7cb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cb10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb13u, 5u, 0xff985b46e9ull, 0x0ull);
    c->eip = 0xa7cb13u; recomp_jump(c, 0x40265eu); return;  /* 00a7cb13 JMP 0x40265e */
}
void fn_00a7cb18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cb18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb1bu, 5u, 0xff985b3ee9ull, 0x0ull);
    c->eip = 0xa7cb1bu; recomp_jump(c, 0x40265eu); return;  /* 00a7cb1b JMP 0x40265e */
}
void fn_00a7cb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cb20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb23u, 5u, 0xff985b36e9ull, 0x0ull);
    c->eip = 0xa7cb23u; recomp_jump(c, 0x40265eu); return;  /* 00a7cb23 JMP 0x40265e */
}
void fn_00a7cb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cb28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cb2bu, 5u, 0xff985b2ee9ull, 0x0ull);
    c->eip = 0xa7cb2bu; recomp_jump(c, 0x40265eu); return;  /* 00a7cb2b JMP 0x40265e */
}
void fn_00a7cb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb3cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cb3c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb3fu, 5u, 0xff985b1ae9ull, 0x0ull);
    c->eip = 0xa7cb3fu; recomp_jump(c, 0x40265eu); return;  /* 00a7cb3f JMP 0x40265e */
}
void fn_00a7cb50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cb50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb53u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7cb53 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7cb56u, 5u, 0xfff618dde9ull, 0x0ull);
    c->eip = 0xa7cb56u; recomp_jump(c, 0x9de438u); return;  /* 00a7cb56 JMP 0x9de438 */
}
void fn_00a7cb5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb5bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cb5b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb5eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7cb5e ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7cb61u, 5u, 0xff9e6923e9ull, 0x0ull);
    c->eip = 0xa7cb61u; recomp_jump(c, 0x463489u); return;  /* 00a7cb61 JMP 0x463489 */
}
void fn_00a7cb66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb66u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cb66 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb69u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a7cb69 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a7cb6cu, 5u, 0xffe6a032e9ull, 0x0ull);
    c->eip = 0xa7cb6cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00a7cb6c JMP 0x8e6ba3 */
}
void fn_00a7cb71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb71u, 5u, 0x46349768ull, 0x0ull);
    {   /* 00a7cb71 PUSH 0x463497 */
        uint32_t v_ = 0x463497u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cb76u, 2u, 0x26aull, 0x0ull);
    {   /* 00a7cb76 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cb78u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7cb78 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cb7au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cb7a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb7du, 5u, 0x59005ull, 0x0ull);
    {   /* 00a7cb7d ADD EAX,0x590 */
        uint32_t a_ = c->r[0], b_ = 0x590u;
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
    s3_instruction(c, 0x00a7cb82u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7cb82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cb83u, 5u, 0xfffe4510e8ull, 0x0ull);
    {   /* 00a7cb83 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7cb88u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7cb88u);
    s3_instruction(c, 0x00a7cb88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7cb88 RET */
}
void fn_00a7cb89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb89u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cb89 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb8cu, 6u, 0x598c181ull, 0x0ull);
    {   /* 00a7cb8c ADD ECX,0x598 */
        uint32_t a_ = c->r[1], b_ = 0x598u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7cb92u, 5u, 0xff9e68ede9ull, 0x0ull);
    c->eip = 0xa7cb92u; recomp_jump(c, 0x463484u); return;  /* 00a7cb92 JMP 0x463484 */
}
void fn_00a7cb97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cb97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cb97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cb9au, 6u, 0x59cc181ull, 0x0ull);
    {   /* 00a7cb9a ADD ECX,0x59c */
        uint32_t a_ = c->r[1], b_ = 0x59cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7cba0u, 5u, 0xff985a89e9ull, 0x0ull);
    c->eip = 0xa7cba0u; recomp_jump(c, 0x40262eu); return;  /* 00a7cba0 JMP 0x40262e */
}
void fn_00a7cba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cba5u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a7cba5 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cbaau, 2u, 0x26aull, 0x0ull);
    {   /* 00a7cbaa PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cbacu, 2u, 0x46aull, 0x0ull);
    {   /* 00a7cbac PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cbaeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cbae MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cbb1u, 5u, 0x5a005ull, 0x0ull);
    {   /* 00a7cbb1 ADD EAX,0x5a0 */
        uint32_t a_ = c->r[0], b_ = 0x5a0u;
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
    s3_instruction(c, 0x00a7cbb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7cbb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cbb7u, 5u, 0xfffe44dce8ull, 0x0ull);
    {   /* 00a7cbb7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7cbbcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7cbbcu);
    s3_instruction(c, 0x00a7cbbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7cbbc RET */
}
void fn_00a7cbbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cbbdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cbbd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cbc0u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00a7cbc0 ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00a7cbc6u, 5u, 0xff9ab92fe9ull, 0x0ull);
    c->eip = 0xa7cbc6u; recomp_jump(c, 0x4284fau); return;  /* 00a7cbc6 JMP 0x4284fa */
}
void fn_00a7cbcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cbcbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cbcb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cbceu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00a7cbce ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00a7cbd4u, 5u, 0xff9ab921e9ull, 0x0ull);
    c->eip = 0xa7cbd4u; recomp_jump(c, 0x4284fau); return;  /* 00a7cbd4 JMP 0x4284fa */
}
void fn_00a7cbd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cbd9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cbd9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cbdcu, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00a7cbdc ADD ECX,0x5b8 */
        uint32_t a_ = c->r[1], b_ = 0x5b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7cbe2u, 5u, 0xff9ab913e9ull, 0x0ull);
    c->eip = 0xa7cbe2u; recomp_jump(c, 0x4284fau); return;  /* 00a7cbe2 JMP 0x4284fa */
}
void fn_00a7cbf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cbf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cbf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cbf7u, 5u, 0xfff6183ce9ull, 0x0ull);
    c->eip = 0xa7cbf7u; recomp_jump(c, 0x9de438u); return;  /* 00a7cbf7 JMP 0x9de438 */
}
void fn_00a7cbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cbfcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cbfc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cbffu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a7cbff SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a7cc02u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cc02 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cc05u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a7cc05 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a7cc08u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7cc08 NEG ECX */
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
    s3_instruction(c, 0x00a7cc0au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7cc0a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7cc0cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7cc0c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7cc0eu, 5u, 0xff9e6876e9ull, 0x0ull);
    c->eip = 0xa7cc0eu; recomp_jump(c, 0x463489u); return;  /* 00a7cc0e JMP 0x463489 */
}
void fn_00a7cc13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cc13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cc13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cc16u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7cc16 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7cc19u, 5u, 0xffe69f85e9ull, 0x0ull);
    c->eip = 0xa7cc19u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a7cc19 JMP 0x8e6ba3 */
}
void fn_00a7cc1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cc1eu, 5u, 0x46349768ull, 0x0ull);
    {   /* 00a7cc1e PUSH 0x463497 */
        uint32_t v_ = 0x463497u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cc23u, 2u, 0x26aull, 0x0ull);
    {   /* 00a7cc23 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cc25u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7cc25 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cc27u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cc27 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cc2au, 5u, 0x58805ull, 0x0ull);
    {   /* 00a7cc2a ADD EAX,0x588 */
        uint32_t a_ = c->r[0], b_ = 0x588u;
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
    s3_instruction(c, 0x00a7cc2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a7cc2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cc30u, 5u, 0xfffe4463e8ull, 0x0ull);
    {   /* 00a7cc30 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7cc35u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7cc35u);
    s3_instruction(c, 0x00a7cc35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7cc35 RET */
}
void fn_00a7cc36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cc36u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cc36 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cc39u, 6u, 0x590c181ull, 0x0ull);
    {   /* 00a7cc39 ADD ECX,0x590 */
        uint32_t a_ = c->r[1], b_ = 0x590u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7cc3fu, 5u, 0xff9e6840e9ull, 0x0ull);
    c->eip = 0xa7cc3fu; recomp_jump(c, 0x463484u); return;  /* 00a7cc3f JMP 0x463484 */
}
void fn_00a7cc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cc44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cc44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cc47u, 6u, 0x594c181ull, 0x0ull);
    {   /* 00a7cc47 ADD ECX,0x594 */
        uint32_t a_ = c->r[1], b_ = 0x594u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7cc4du, 5u, 0xff9859dce9ull, 0x0ull);
    c->eip = 0xa7cc4du; recomp_jump(c, 0x40262eu); return;  /* 00a7cc4d JMP 0x40262e */
}
void fn_00a7cc52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cc52u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a7cc52 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cc57u, 2u, 0x26aull, 0x0ull);
    {   /* 00a7cc57 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cc59u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7cc59 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cc5bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cc5b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cc5eu, 5u, 0x59805ull, 0x0ull);
    {   /* 00a7cc5e ADD EAX,0x598 */
        uint32_t a_ = c->r[0], b_ = 0x598u;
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
    s3_instruction(c, 0x00a7cc63u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7cc63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cc64u, 5u, 0xfffe442fe8ull, 0x0ull);
    {   /* 00a7cc64 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7cc69u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7cc69u);
    s3_instruction(c, 0x00a7cc69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7cc69 RET */
}
void fn_00a7cc6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cc6au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cc6a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cc6du, 6u, 0x5a0c181ull, 0x0ull);
    {   /* 00a7cc6d ADD ECX,0x5a0 */
        uint32_t a_ = c->r[1], b_ = 0x5a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7cc73u, 5u, 0xff9ab882e9ull, 0x0ull);
    c->eip = 0xa7cc73u; recomp_jump(c, 0x4284fau); return;  /* 00a7cc73 JMP 0x4284fa */
}
void fn_00a7cc78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cc78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cc78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cc7bu, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00a7cc7b ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00a7cc81u, 5u, 0xff9ab874e9ull, 0x0ull);
    c->eip = 0xa7cc81u; recomp_jump(c, 0x4284fau); return;  /* 00a7cc81 JMP 0x4284fa */
}
void fn_00a7cc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cc90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cc90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cc93u, 5u, 0xff9859c6e9ull, 0x0ull);
    c->eip = 0xa7cc93u; recomp_jump(c, 0x40265eu); return;  /* 00a7cc93 JMP 0x40265e */
}
void fn_00a7cc98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cc98u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7cc98 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7cc9bu, 5u, 0xff986c83e9ull, 0x0ull);
    c->eip = 0xa7cc9bu; recomp_jump(c, 0x403923u); return;  /* 00a7cc9b JMP 0x403923 */
}
void fn_00a7cca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cca0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7cca0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7cca3u, 5u, 0xff9866ece9ull, 0x0ull);
    c->eip = 0xa7cca3u; recomp_jump(c, 0x403394u); return;  /* 00a7cca3 JMP 0x403394 */
}
void fn_00a7cca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cca8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cca8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ccabu, 5u, 0xff9866e4e9ull, 0x0ull);
    c->eip = 0xa7ccabu; recomp_jump(c, 0x403394u); return;  /* 00a7ccab JMP 0x403394 */
}
void fn_00a7ccb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ccb0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7ccb0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7ccb3u, 5u, 0xff986c6be9ull, 0x0ull);
    c->eip = 0xa7ccb3u; recomp_jump(c, 0x403923u); return;  /* 00a7ccb3 JMP 0x403923 */
}
void fn_00a7ccb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ccb8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7ccb8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ccbbu, 5u, 0xff9866d4e9ull, 0x0ull);
    c->eip = 0xa7ccbbu; recomp_jump(c, 0x403394u); return;  /* 00a7ccbb JMP 0x403394 */
}
void fn_00a7ccc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ccc0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7ccc0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7ccc3u, 5u, 0xff986c5be9ull, 0x0ull);
    c->eip = 0xa7ccc3u; recomp_jump(c, 0x403923u); return;  /* 00a7ccc3 JMP 0x403923 */
}
void fn_00a7ccc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ccc8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7ccc8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7cccbu, 5u, 0xff9866c4e9ull, 0x0ull);
    c->eip = 0xa7cccbu; recomp_jump(c, 0x403394u); return;  /* 00a7cccb JMP 0x403394 */
}
void fn_00a7ccd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ccd0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ccd0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ccd3u, 5u, 0xff9866bce9ull, 0x0ull);
    c->eip = 0xa7ccd3u; recomp_jump(c, 0x403394u); return;  /* 00a7ccd3 JMP 0x403394 */
}
void fn_00a7ccd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ccd8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7ccd8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7ccdbu, 5u, 0xff986c43e9ull, 0x0ull);
    c->eip = 0xa7ccdbu; recomp_jump(c, 0x403923u); return;  /* 00a7ccdb JMP 0x403923 */
}
void fn_00a7cce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cce0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7cce0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7cce3u, 5u, 0xff9866ace9ull, 0x0ull);
    c->eip = 0xa7cce3u; recomp_jump(c, 0x403394u); return;  /* 00a7cce3 JMP 0x403394 */
}
void fn_00a7cce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cce8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7cce8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7ccebu, 5u, 0xff986c33e9ull, 0x0ull);
    c->eip = 0xa7ccebu; recomp_jump(c, 0x403923u); return;  /* 00a7cceb JMP 0x403923 */
}
void fn_00a7ccf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ccf0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7ccf0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ccf3u, 5u, 0xff98669ce9ull, 0x0ull);
    c->eip = 0xa7ccf3u; recomp_jump(c, 0x403394u); return;  /* 00a7ccf3 JMP 0x403394 */
}
void fn_00a7ccf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ccf8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ccf8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ccfbu, 5u, 0xff986694e9ull, 0x0ull);
    c->eip = 0xa7ccfbu; recomp_jump(c, 0x403394u); return;  /* 00a7ccfb JMP 0x403394 */
}
void fn_00a7cd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd00u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7cd00 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7cd03u, 5u, 0xff986c1be9ull, 0x0ull);
    c->eip = 0xa7cd03u; recomp_jump(c, 0x403923u); return;  /* 00a7cd03 JMP 0x403923 */
}
void fn_00a7cd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd08u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7cd08 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7cd0bu, 5u, 0xff986684e9ull, 0x0ull);
    c->eip = 0xa7cd0bu; recomp_jump(c, 0x403394u); return;  /* 00a7cd0b JMP 0x403394 */
}
void fn_00a7cd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd10u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7cd10 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7cd13u, 5u, 0xff986c0be9ull, 0x0ull);
    c->eip = 0xa7cd13u; recomp_jump(c, 0x403923u); return;  /* 00a7cd13 JMP 0x403923 */
}
void fn_00a7cd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd18u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7cd18 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7cd1bu, 5u, 0xff986674e9ull, 0x0ull);
    c->eip = 0xa7cd1bu; recomp_jump(c, 0x403394u); return;  /* 00a7cd1b JMP 0x403394 */
}
void fn_00a7cd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cd20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cd23u, 5u, 0xff98666ce9ull, 0x0ull);
    c->eip = 0xa7cd23u; recomp_jump(c, 0x403394u); return;  /* 00a7cd23 JMP 0x403394 */
}
void fn_00a7cd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd28u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7cd28 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7cd2bu, 5u, 0xff986bf3e9ull, 0x0ull);
    c->eip = 0xa7cd2bu; recomp_jump(c, 0x403923u); return;  /* 00a7cd2b JMP 0x403923 */
}
void fn_00a7cd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd30u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7cd30 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7cd33u, 5u, 0xff98665ce9ull, 0x0ull);
    c->eip = 0xa7cd33u; recomp_jump(c, 0x403394u); return;  /* 00a7cd33 JMP 0x403394 */
}
void fn_00a7cd38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd38u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7cd38 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7cd3bu, 5u, 0xff986be3e9ull, 0x0ull);
    c->eip = 0xa7cd3bu; recomp_jump(c, 0x403923u); return;  /* 00a7cd3b JMP 0x403923 */
}
void fn_00a7cd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd40u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7cd40 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7cd43u, 5u, 0xff98664ce9ull, 0x0ull);
    c->eip = 0xa7cd43u; recomp_jump(c, 0x403394u); return;  /* 00a7cd43 JMP 0x403394 */
}
void fn_00a7cd48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cd48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cd4bu, 5u, 0xff986644e9ull, 0x0ull);
    c->eip = 0xa7cd4bu; recomp_jump(c, 0x403394u); return;  /* 00a7cd4b JMP 0x403394 */
}
void fn_00a7cd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd50u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7cd50 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7cd53u, 5u, 0xff986bcbe9ull, 0x0ull);
    c->eip = 0xa7cd53u; recomp_jump(c, 0x403923u); return;  /* 00a7cd53 JMP 0x403923 */
}
void fn_00a7cd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd58u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7cd58 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7cd5bu, 5u, 0xff986634e9ull, 0x0ull);
    c->eip = 0xa7cd5bu; recomp_jump(c, 0x403394u); return;  /* 00a7cd5b JMP 0x403394 */
}
void fn_00a7cd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd60u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7cd60 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7cd63u, 5u, 0xff986bbbe9ull, 0x0ull);
    c->eip = 0xa7cd63u; recomp_jump(c, 0x403923u); return;  /* 00a7cd63 JMP 0x403923 */
}
void fn_00a7cd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd68u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7cd68 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7cd6bu, 5u, 0xff986624e9ull, 0x0ull);
    c->eip = 0xa7cd6bu; recomp_jump(c, 0x403394u); return;  /* 00a7cd6b JMP 0x403394 */
}
void fn_00a7cd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cd70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cd73u, 5u, 0xff98661ce9ull, 0x0ull);
    c->eip = 0xa7cd73u; recomp_jump(c, 0x403394u); return;  /* 00a7cd73 JMP 0x403394 */
}
void fn_00a7cd78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd78u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7cd78 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7cd7bu, 5u, 0xff986ba3e9ull, 0x0ull);
    c->eip = 0xa7cd7bu; recomp_jump(c, 0x403923u); return;  /* 00a7cd7b JMP 0x403923 */
}
void fn_00a7cd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd80u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7cd80 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7cd83u, 5u, 0xff98660ce9ull, 0x0ull);
    c->eip = 0xa7cd83u; recomp_jump(c, 0x403394u); return;  /* 00a7cd83 JMP 0x403394 */
}
void fn_00a7cd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd88u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7cd88 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7cd8bu, 5u, 0xff986b93e9ull, 0x0ull);
    c->eip = 0xa7cd8bu; recomp_jump(c, 0x403923u); return;  /* 00a7cd8b JMP 0x403923 */
}
void fn_00a7cd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd90u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7cd90 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7cd93u, 5u, 0xff986b8be9ull, 0x0ull);
    c->eip = 0xa7cd93u; recomp_jump(c, 0x403923u); return;  /* 00a7cd93 JMP 0x403923 */
}
void fn_00a7cd98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cd98u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7cd98 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7cd9bu, 5u, 0xff9865f4e9ull, 0x0ull);
    c->eip = 0xa7cd9bu; recomp_jump(c, 0x403394u); return;  /* 00a7cd9b JMP 0x403394 */
}
void fn_00a7cda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cda0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7cda0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7cda3u, 5u, 0xff986b7be9ull, 0x0ull);
    c->eip = 0xa7cda3u; recomp_jump(c, 0x403923u); return;  /* 00a7cda3 JMP 0x403923 */
}
void fn_00a7cda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cda8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7cda8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7cdabu, 5u, 0xff986b73e9ull, 0x0ull);
    c->eip = 0xa7cdabu; recomp_jump(c, 0x403923u); return;  /* 00a7cdab JMP 0x403923 */
}
void fn_00a7cdb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cdb0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7cdb0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7cdb3u, 5u, 0xff986b6be9ull, 0x0ull);
    c->eip = 0xa7cdb3u; recomp_jump(c, 0x403923u); return;  /* 00a7cdb3 JMP 0x403923 */
}
void fn_00a7cdb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cdb8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7cdb8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7cdbbu, 5u, 0xff9865d4e9ull, 0x0ull);
    c->eip = 0xa7cdbbu; recomp_jump(c, 0x403394u); return;  /* 00a7cdbb JMP 0x403394 */
}
void fn_00a7cdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cdc0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7cdc0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7cdc3u, 5u, 0xff986b5be9ull, 0x0ull);
    c->eip = 0xa7cdc3u; recomp_jump(c, 0x403923u); return;  /* 00a7cdc3 JMP 0x403923 */
}
void fn_00a7cdc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cdc8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7cdc8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7cdcbu, 5u, 0xff9a8d6de9ull, 0x0ull);
    c->eip = 0xa7cdcbu; recomp_jump(c, 0x425b3du); return;  /* 00a7cdcb JMP 0x425b3d */
}
void fn_00a7cdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cdd0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7cdd0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7cdd3u, 5u, 0xff985886e9ull, 0x0ull);
    c->eip = 0xa7cdd3u; recomp_jump(c, 0x40265eu); return;  /* 00a7cdd3 JMP 0x40265e */
}
void fn_00a7cdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cdd8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a7cdd8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cddbu, 5u, 0xff985832e8ull, 0x0ull);
    {   /* 00a7cddb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7cde0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7cde0u);
    s3_instruction(c, 0x00a7cde0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7cde0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7cde1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7cde1 RET */
}
void fn_00a7cde2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cde2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7cde2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7cde5u, 5u, 0xff985874e9ull, 0x0ull);
    c->eip = 0xa7cde5u; recomp_jump(c, 0x40265eu); return;  /* 00a7cde5 JMP 0x40265e */
}
void fn_00a7cdea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cdeau, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a7cdea PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cdedu, 5u, 0xff985820e8ull, 0x0ull);
    {   /* 00a7cded CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7cdf2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7cdf2u);
    s3_instruction(c, 0x00a7cdf2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7cdf2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7cdf3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7cdf3 RET */
}
void fn_00a7cdf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cdf4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7cdf4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7cdf7u, 5u, 0xff985862e9ull, 0x0ull);
    c->eip = 0xa7cdf7u; recomp_jump(c, 0x40265eu); return;  /* 00a7cdf7 JMP 0x40265e */
}
void fn_00a7cdfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cdfcu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a7cdfc PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7cdffu, 5u, 0xff98580ee8ull, 0x0ull);
    {   /* 00a7cdff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7ce04u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7ce04u);
    s3_instruction(c, 0x00a7ce04u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7ce04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7ce05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ce05 RET */
}
void fn_00a7ce10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ce10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ce13u, 5u, 0xff997751e9ull, 0x0ull);
    c->eip = 0xa7ce13u; recomp_jump(c, 0x414569u); return;  /* 00a7ce13 JMP 0x414569 */
}
void fn_00a7ce18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce18u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a7ce18 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a7ce1bu, 5u, 0xff986b03e9ull, 0x0ull);
    c->eip = 0xa7ce1bu; recomp_jump(c, 0x403923u); return;  /* 00a7ce1b JMP 0x403923 */
}
void fn_00a7ce20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce20u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a7ce20 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a7ce26u, 5u, 0xff986af8e9ull, 0x0ull);
    c->eip = 0xa7ce26u; recomp_jump(c, 0x403923u); return;  /* 00a7ce26 JMP 0x403923 */
}
void fn_00a7ce2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce2bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a7ce2b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a7ce31u, 5u, 0xff986aede9ull, 0x0ull);
    c->eip = 0xa7ce31u; recomp_jump(c, 0x403923u); return;  /* 00a7ce31 JMP 0x403923 */
}
void fn_00a7ce36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce36u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a7ce36 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a7ce39u, 5u, 0xff986ae5e9ull, 0x0ull);
    c->eip = 0xa7ce39u; recomp_jump(c, 0x403923u); return;  /* 00a7ce39 JMP 0x403923 */
}
void fn_00a7ce3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce3eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7ce3e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ce41u, 5u, 0xff98654ee9ull, 0x0ull);
    c->eip = 0xa7ce41u; recomp_jump(c, 0x403394u); return;  /* 00a7ce41 JMP 0x403394 */
}
void fn_00a7ce46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce46u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ce46 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ce49u, 5u, 0xff985810e9ull, 0x0ull);
    c->eip = 0xa7ce49u; recomp_jump(c, 0x40265eu); return;  /* 00a7ce49 JMP 0x40265e */
}
void fn_00a7ce4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce4eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7ce4e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ce51u, 5u, 0xff985808e9ull, 0x0ull);
    c->eip = 0xa7ce51u; recomp_jump(c, 0x40265eu); return;  /* 00a7ce51 JMP 0x40265e */
}
void fn_00a7ce56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce56u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7ce56 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7ce59u, 5u, 0xff986ac5e9ull, 0x0ull);
    c->eip = 0xa7ce59u; recomp_jump(c, 0x403923u); return;  /* 00a7ce59 JMP 0x403923 */
}
void fn_00a7ce5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce5eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7ce5e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ce61u, 5u, 0xff98652ee9ull, 0x0ull);
    c->eip = 0xa7ce61u; recomp_jump(c, 0x403394u); return;  /* 00a7ce61 JMP 0x403394 */
}
void fn_00a7ce66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce66u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7ce66 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7ce69u, 5u, 0xff986ab5e9ull, 0x0ull);
    c->eip = 0xa7ce69u; recomp_jump(c, 0x403923u); return;  /* 00a7ce69 JMP 0x403923 */
}
void fn_00a7ce6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce6eu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a7ce6e LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a7ce74u, 5u, 0xff986aaae9ull, 0x0ull);
    c->eip = 0xa7ce74u; recomp_jump(c, 0x403923u); return;  /* 00a7ce74 JMP 0x403923 */
}
void fn_00a7ce79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce79u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a7ce79 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7ce7cu, 5u, 0xff986513e9ull, 0x0ull);
    c->eip = 0xa7ce7cu; recomp_jump(c, 0x403394u); return;  /* 00a7ce7c JMP 0x403394 */
}
void fn_00a7ce8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ce8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ce8fu, 5u, 0xff98579ae9ull, 0x0ull);
    c->eip = 0xa7ce8fu; recomp_jump(c, 0x40262eu); return;  /* 00a7ce8f JMP 0x40262e */
}
void fn_00a7ce94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce94u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7ce94 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ce97u, 5u, 0xff9864f8e9ull, 0x0ull);
    c->eip = 0xa7ce97u; recomp_jump(c, 0x403394u); return;  /* 00a7ce97 JMP 0x403394 */
}
void fn_00a7ce9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ce9cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7ce9c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ce9fu, 5u, 0xff986a7fe9ull, 0x0ull);
    c->eip = 0xa7ce9fu; recomp_jump(c, 0x403923u); return;  /* 00a7ce9f JMP 0x403923 */
}
void fn_00a7ceb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ceb0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ceb0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ceb3u, 5u, 0xff9e65e4e9ull, 0x0ull);
    c->eip = 0xa7ceb3u; recomp_jump(c, 0x46349cu); return;  /* 00a7ceb3 JMP 0x46349c */
}
void fn_00a7ceb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ceb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ceb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cebbu, 5u, 0xff9864d4e9ull, 0x0ull);
    c->eip = 0xa7cebbu; recomp_jump(c, 0x403394u); return;  /* 00a7cebb JMP 0x403394 */
}
void fn_00a7cec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cec0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7cec0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7cec3u, 5u, 0xff986a5be9ull, 0x0ull);
    c->eip = 0xa7cec3u; recomp_jump(c, 0x403923u); return;  /* 00a7cec3 JMP 0x403923 */
}
void fn_00a7cec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cec8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7cec8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7cecbu, 5u, 0xff98575ee9ull, 0x0ull);
    c->eip = 0xa7cecbu; recomp_jump(c, 0x40262eu); return;  /* 00a7cecb JMP 0x40262e */
}
void fn_00a7ced0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ced0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ced0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ced3u, 5u, 0xff9864bce9ull, 0x0ull);
    c->eip = 0xa7ced3u; recomp_jump(c, 0x403394u); return;  /* 00a7ced3 JMP 0x403394 */
}
void fn_00a7ced8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ced8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a7ced8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a7cedeu, 5u, 0xff986a40e9ull, 0x0ull);
    c->eip = 0xa7cedeu; recomp_jump(c, 0x403923u); return;  /* 00a7cede JMP 0x403923 */
}
void fn_00a7cee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cee3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cee3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cee6u, 5u, 0xff985743e9ull, 0x0ull);
    c->eip = 0xa7cee6u; recomp_jump(c, 0x40262eu); return;  /* 00a7cee6 JMP 0x40262e */
}
void fn_00a7ceeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ceebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ceeb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ceeeu, 5u, 0xff9864a1e9ull, 0x0ull);
    c->eip = 0xa7ceeeu; recomp_jump(c, 0x403394u); return;  /* 00a7ceee JMP 0x403394 */
}
void fn_00a7cef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cef3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7cef3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7cef6u, 5u, 0xff986a28e9ull, 0x0ull);
    c->eip = 0xa7cef6u; recomp_jump(c, 0x403923u); return;  /* 00a7cef6 JMP 0x403923 */
}
void fn_00a7cefb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cefbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cefb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cefeu, 5u, 0xff986491e9ull, 0x0ull);
    c->eip = 0xa7cefeu; recomp_jump(c, 0x403394u); return;  /* 00a7cefe JMP 0x403394 */
}
void fn_00a7cf03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf03u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7cf03 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7cf06u, 5u, 0xff986a18e9ull, 0x0ull);
    c->eip = 0xa7cf06u; recomp_jump(c, 0x403923u); return;  /* 00a7cf06 JMP 0x403923 */
}
void fn_00a7cf0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf0bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7cf0b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7cf0eu, 5u, 0xff9893cce9ull, 0x0ull);
    c->eip = 0xa7cf0eu; recomp_jump(c, 0x4062dfu); return;  /* 00a7cf0e JMP 0x4062df */
}
void fn_00a7cf13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cf13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cf16u, 5u, 0xff986479e9ull, 0x0ull);
    c->eip = 0xa7cf16u; recomp_jump(c, 0x403394u); return;  /* 00a7cf16 JMP 0x403394 */
}
void fn_00a7cf1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf1bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a7cf1b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a7cf21u, 5u, 0xff9869fde9ull, 0x0ull);
    c->eip = 0xa7cf21u; recomp_jump(c, 0x403923u); return;  /* 00a7cf21 JMP 0x403923 */
}
void fn_00a7cf26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf26u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7cf26 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7cf29u, 5u, 0xff9893b1e9ull, 0x0ull);
    c->eip = 0xa7cf29u; recomp_jump(c, 0x4062dfu); return;  /* 00a7cf29 JMP 0x4062df */
}
void fn_00a7cf38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf38u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7cf38 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7cf3bu, 5u, 0xff98939fe9ull, 0x0ull);
    c->eip = 0xa7cf3bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7cf3b JMP 0x4062df */
}
void fn_00a7cf40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf40u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7cf40 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7cf43u, 5u, 0xff9ab2e6e9ull, 0x0ull);
    c->eip = 0xa7cf43u; recomp_jump(c, 0x42822eu); return;  /* 00a7cf43 JMP 0x42822e */
}
void fn_00a7cf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf54u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7cf54 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7cf57u, 5u, 0xff986438e9ull, 0x0ull);
    c->eip = 0xa7cf57u; recomp_jump(c, 0x403394u); return;  /* 00a7cf57 JMP 0x403394 */
}
void fn_00a7cf68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cf68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cf6bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7cf6b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7cf6eu, 5u, 0xff9ab525e9ull, 0x0ull);
    c->eip = 0xa7cf6eu; recomp_jump(c, 0x428498u); return;  /* 00a7cf6e JMP 0x428498 */
}
void fn_00a7cf73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf73u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cf73 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cf76u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a7cf76 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a7cf79u, 5u, 0xff989361e9ull, 0x0ull);
    c->eip = 0xa7cf79u; recomp_jump(c, 0x4062dfu); return;  /* 00a7cf79 JMP 0x4062df */
}
void fn_00a7cf88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf88u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7cf88 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cf8bu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00a7cf8b ADD ECX,0x1c */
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
    s3_instruction(c, 0x00a7cf8eu, 5u, 0xff9ea00fe9ull, 0x0ull);
    c->eip = 0xa7cf8eu; recomp_jump(c, 0x466fa2u); return;  /* 00a7cf8e JMP 0x466fa2 */
}
void fn_00a7cf93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf93u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cf93 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cf96u, 5u, 0xff989344e9ull, 0x0ull);
    c->eip = 0xa7cf96u; recomp_jump(c, 0x4062dfu); return;  /* 00a7cf96 JMP 0x4062df */
}
void fn_00a7cf9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cf9bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7cf9b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7cf9eu, 5u, 0xff9ea039e9ull, 0x0ull);
    c->eip = 0xa7cf9eu; recomp_jump(c, 0x466fdcu); return;  /* 00a7cf9e JMP 0x466fdc */
}
void fn_00a7cfa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cfa3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7cfa3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7cfa6u, 5u, 0xff9ea03ee9ull, 0x0ull);
    c->eip = 0xa7cfa6u; recomp_jump(c, 0x466fe9u); return;  /* 00a7cfa6 JMP 0x466fe9 */
}
void fn_00a7cfb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cfb8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cfb8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cfbbu, 5u, 0xff9e9fc8e9ull, 0x0ull);
    c->eip = 0xa7cfbbu; recomp_jump(c, 0x466f88u); return;  /* 00a7cfbb JMP 0x466f88 */
}
void fn_00a7cfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cfc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cfc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cfc3u, 5u, 0xff9e9fcde9ull, 0x0ull);
    c->eip = 0xa7cfc3u; recomp_jump(c, 0x466f95u); return;  /* 00a7cfc3 JMP 0x466f95 */
}
void fn_00a7cfd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cfd4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7cfd4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7cfd7u, 5u, 0xff9e9face9ull, 0x0ull);
    c->eip = 0xa7cfd7u; recomp_jump(c, 0x466f88u); return;  /* 00a7cfd7 JMP 0x466f88 */
}
void fn_00a7cfdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cfdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7cfdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cfdfu, 5u, 0xff9e9fb1e9ull, 0x0ull);
    c->eip = 0xa7cfdfu; recomp_jump(c, 0x466f95u); return;  /* 00a7cfdf JMP 0x466f95 */
}
void fn_00a7cff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7cff0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7cff0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7cff3u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00a7cff3 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00a7cff6u, 5u, 0xff9e9fa7e9ull, 0x0ull);
    c->eip = 0xa7cff6u; recomp_jump(c, 0x466fa2u); return;  /* 00a7cff6 JMP 0x466fa2 */
}
void fn_00a7d008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d008u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7d008 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7d00bu, 5u, 0xff9e8ce4e9ull, 0x0ull);
    c->eip = 0xa7d00bu; recomp_jump(c, 0x465cf4u); return;  /* 00a7d00b JMP 0x465cf4 */
}
void fn_00a7d010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d010u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7d010 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7d013u, 5u, 0xff9e8cdce9ull, 0x0ull);
    c->eip = 0xa7d013u; recomp_jump(c, 0x465cf4u); return;  /* 00a7d013 JMP 0x465cf4 */
}
void fn_00a7d018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d018u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7d018 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7d01bu, 5u, 0xff9e8cd4e9ull, 0x0ull);
    c->eip = 0xa7d01bu; recomp_jump(c, 0x465cf4u); return;  /* 00a7d01b JMP 0x465cf4 */
}
void fn_00a7d020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d020u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7d020 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7d023u, 5u, 0xff9e8ccce9ull, 0x0ull);
    c->eip = 0xa7d023u; recomp_jump(c, 0x465cf4u); return;  /* 00a7d023 JMP 0x465cf4 */
}
void fn_00a7d034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d034u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d034 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d037u, 5u, 0xff9892a3e9ull, 0x0ull);
    c->eip = 0xa7d037u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d037 JMP 0x4062df */
}
void fn_00a7d048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d048u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d048 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d04bu, 5u, 0xff98928fe9ull, 0x0ull);
    c->eip = 0xa7d04bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d04b JMP 0x4062df */
}
void fn_00a7d05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d05cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d05c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d05fu, 5u, 0xff98927be9ull, 0x0ull);
    c->eip = 0xa7d05fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d05f JMP 0x4062df */
}
void fn_00a7d070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d070u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d070 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d073u, 5u, 0xff989267e9ull, 0x0ull);
    c->eip = 0xa7d073u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d073 JMP 0x4062df */
}
void fn_00a7d084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d084u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d084 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d087u, 5u, 0xff989253e9ull, 0x0ull);
    c->eip = 0xa7d087u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d087 JMP 0x4062df */
}
void fn_00a7d098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d098u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d098 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d09bu, 5u, 0xff98923fe9ull, 0x0ull);
    c->eip = 0xa7d09bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d09b JMP 0x4062df */
}
void fn_00a7d0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d0acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d0ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d0afu, 5u, 0xff98922be9ull, 0x0ull);
    c->eip = 0xa7d0afu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d0af JMP 0x4062df */
}
void fn_00a7d0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d0c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d0c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d0c3u, 5u, 0xff989217e9ull, 0x0ull);
    c->eip = 0xa7d0c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d0c3 JMP 0x4062df */
}
void fn_00a7d0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d0d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d0d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d0d7u, 5u, 0xff989203e9ull, 0x0ull);
    c->eip = 0xa7d0d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d0d7 JMP 0x4062df */
}
void fn_00a7d0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d0e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d0e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d0ebu, 5u, 0xff9891efe9ull, 0x0ull);
    c->eip = 0xa7d0ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d0eb JMP 0x4062df */
}
void fn_00a7d0fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d0fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d0fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d0ffu, 5u, 0xff9891dbe9ull, 0x0ull);
    c->eip = 0xa7d0ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d0ff JMP 0x4062df */
}
void fn_00a7d110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d110u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d110 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d113u, 5u, 0xff9891c7e9ull, 0x0ull);
    c->eip = 0xa7d113u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d113 JMP 0x4062df */
}
void fn_00a7d124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d124u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d124 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d127u, 5u, 0xff9891b3e9ull, 0x0ull);
    c->eip = 0xa7d127u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d127 JMP 0x4062df */
}
void fn_00a7d138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d138u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d138 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d13bu, 5u, 0xff98919fe9ull, 0x0ull);
    c->eip = 0xa7d13bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d13b JMP 0x4062df */
}
void fn_00a7d14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d14cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d14c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d14fu, 5u, 0xff98918be9ull, 0x0ull);
    c->eip = 0xa7d14fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d14f JMP 0x4062df */
}
void fn_00a7d160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d160u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d160 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d163u, 5u, 0xff989177e9ull, 0x0ull);
    c->eip = 0xa7d163u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d163 JMP 0x4062df */
}
void fn_00a7d174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d174u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d174 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d177u, 5u, 0xff989163e9ull, 0x0ull);
    c->eip = 0xa7d177u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d177 JMP 0x4062df */
}
void fn_00a7d188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d188u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d188 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d18bu, 5u, 0xff98914fe9ull, 0x0ull);
    c->eip = 0xa7d18bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d18b JMP 0x4062df */
}
void fn_00a7d19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d19cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d19c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d19fu, 5u, 0xff98913be9ull, 0x0ull);
    c->eip = 0xa7d19fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d19f JMP 0x4062df */
}
void fn_00a7d1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d1b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d1b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d1b3u, 5u, 0xff989127e9ull, 0x0ull);
    c->eip = 0xa7d1b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d1b3 JMP 0x4062df */
}
void fn_00a7d1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d1c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d1c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d1c7u, 5u, 0xff989113e9ull, 0x0ull);
    c->eip = 0xa7d1c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d1c7 JMP 0x4062df */
}
void fn_00a7d1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d1d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d1d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d1dbu, 5u, 0xff9890ffe9ull, 0x0ull);
    c->eip = 0xa7d1dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d1db JMP 0x4062df */
}
void fn_00a7d1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d1e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7d1e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7d1e3u, 5u, 0xff9890f7e9ull, 0x0ull);
    c->eip = 0xa7d1e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d1e3 JMP 0x4062df */
}
void fn_00a7d1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d1e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7d1e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7d1ebu, 5u, 0xff9890efe9ull, 0x0ull);
    c->eip = 0xa7d1ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d1eb JMP 0x4062df */
}
void fn_00a7d1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d1f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7d1f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7d1f3u, 5u, 0xff9890e7e9ull, 0x0ull);
    c->eip = 0xa7d1f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d1f3 JMP 0x4062df */
}
void fn_00a7d1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d1f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7d1f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7d1fbu, 5u, 0xff9890dfe9ull, 0x0ull);
    c->eip = 0xa7d1fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d1fb JMP 0x4062df */
}
void fn_00a7d200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d200u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d200 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d203u, 5u, 0xff9890d7e9ull, 0x0ull);
    c->eip = 0xa7d203u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d203 JMP 0x4062df */
}
void fn_00a7d208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d208u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7d208 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7d20bu, 5u, 0xff9890cfe9ull, 0x0ull);
    c->eip = 0xa7d20bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d20b JMP 0x4062df */
}
void fn_00a7d21c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d21cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d21c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d21fu, 5u, 0xff9890bbe9ull, 0x0ull);
    c->eip = 0xa7d21fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d21f JMP 0x4062df */
}
void fn_00a7d230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d230u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d230 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d233u, 5u, 0xff9890a7e9ull, 0x0ull);
    c->eip = 0xa7d233u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d233 JMP 0x4062df */
}
void fn_00a7d244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d244u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d244 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d247u, 5u, 0xff989093e9ull, 0x0ull);
    c->eip = 0xa7d247u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d247 JMP 0x4062df */
}
void fn_00a7d258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d258u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d258 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d25bu, 5u, 0xff98907fe9ull, 0x0ull);
    c->eip = 0xa7d25bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d25b JMP 0x4062df */
}
void fn_00a7d26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d26cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d26c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d26fu, 5u, 0xff98906be9ull, 0x0ull);
    c->eip = 0xa7d26fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d26f JMP 0x4062df */
}
void fn_00a7d280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d280u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d280 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d283u, 5u, 0xff989057e9ull, 0x0ull);
    c->eip = 0xa7d283u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d283 JMP 0x4062df */
}
void fn_00a7d294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d294u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d294 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d297u, 5u, 0xff989043e9ull, 0x0ull);
    c->eip = 0xa7d297u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d297 JMP 0x4062df */
}
void fn_00a7d2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d2a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d2a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d2abu, 5u, 0xff98902fe9ull, 0x0ull);
    c->eip = 0xa7d2abu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d2ab JMP 0x4062df */
}
void fn_00a7d2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d2bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d2bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d2bfu, 5u, 0xff98901be9ull, 0x0ull);
    c->eip = 0xa7d2bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d2bf JMP 0x4062df */
}
void fn_00a7d2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d2d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d2d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d2d3u, 5u, 0xff989007e9ull, 0x0ull);
    c->eip = 0xa7d2d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d2d3 JMP 0x4062df */
}
void fn_00a7d2e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d2e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d2e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d2e7u, 5u, 0xff988ff3e9ull, 0x0ull);
    c->eip = 0xa7d2e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d2e7 JMP 0x4062df */
}
void fn_00a7d2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d2f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d2f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d2fbu, 5u, 0xff988fdfe9ull, 0x0ull);
    c->eip = 0xa7d2fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d2fb JMP 0x4062df */
}
void fn_00a7d30c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d30cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d30c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d30fu, 5u, 0xff988fcbe9ull, 0x0ull);
    c->eip = 0xa7d30fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d30f JMP 0x4062df */
}
void fn_00a7d320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d320u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d320 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d323u, 5u, 0xff988fb7e9ull, 0x0ull);
    c->eip = 0xa7d323u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d323 JMP 0x4062df */
}
void fn_00a7d334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d334u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d334 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d337u, 5u, 0xff988fa3e9ull, 0x0ull);
    c->eip = 0xa7d337u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d337 JMP 0x4062df */
}
void fn_00a7d348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d348u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d348 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d34bu, 5u, 0xff988f8fe9ull, 0x0ull);
    c->eip = 0xa7d34bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d34b JMP 0x4062df */
}
void fn_00a7d35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d35cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d35c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d35fu, 5u, 0xff988f7be9ull, 0x0ull);
    c->eip = 0xa7d35fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d35f JMP 0x4062df */
}
void fn_00a7d370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d370u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7d370 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d373u, 5u, 0xff9e9c7ee9ull, 0x0ull);
    c->eip = 0xa7d373u; recomp_jump(c, 0x466ff6u); return;  /* 00a7d373 JMP 0x466ff6 */
}
void fn_00a7d378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d378u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7d378 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7d37bu, 5u, 0xff9e9c83e9ull, 0x0ull);
    c->eip = 0xa7d37bu; recomp_jump(c, 0x467003u); return;  /* 00a7d37b JMP 0x467003 */
}
void fn_00a7d38c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d38cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d38c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d38fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7d38f ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7d392u, 5u, 0xffcf8bc8e9ull, 0x0ull);
    c->eip = 0xa7d392u; recomp_jump(c, 0x775f5fu); return;  /* 00a7d392 JMP 0x775f5f */
}
void fn_00a7d397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d397u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d397 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d39au, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a7d39a ADD ECX,0x44 */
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
    s3_instruction(c, 0x00a7d39du, 5u, 0xff9f6667e9ull, 0x0ull);
    c->eip = 0xa7d39du; recomp_jump(c, 0x473a09u); return;  /* 00a7d39d JMP 0x473a09 */
}
void fn_00a7d3a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d3a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d3a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d3a5u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a7d3a5 ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d3a8u, 5u, 0xff9f6661e9ull, 0x0ull);
    c->eip = 0xa7d3a8u; recomp_jump(c, 0x473a0eu); return;  /* 00a7d3a8 JMP 0x473a0e */
}
void fn_00a7d3ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d3adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d3ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d3b0u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00a7d3b0 ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d3b3u, 5u, 0xff9f6571e9ull, 0x0ull);
    c->eip = 0xa7d3b3u; recomp_jump(c, 0x473929u); return;  /* 00a7d3b3 JMP 0x473929 */
}
void fn_00a7d3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d3b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d3b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d3bbu, 6u, 0x488c181ull, 0x0ull);
    {   /* 00a7d3bb ADD ECX,0x488 */
        uint32_t a_ = c->r[1], b_ = 0x488u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d3c1u, 5u, 0xff9f664de9ull, 0x0ull);
    c->eip = 0xa7d3c1u; recomp_jump(c, 0x473a13u); return;  /* 00a7d3c1 JMP 0x473a13 */
}
void fn_00a7d3c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d3c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d3c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d3c9u, 6u, 0x494c181ull, 0x0ull);
    {   /* 00a7d3c9 ADD ECX,0x494 */
        uint32_t a_ = c->r[1], b_ = 0x494u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d3cfu, 5u, 0xff988f0be9ull, 0x0ull);
    c->eip = 0xa7d3cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d3cf JMP 0x4062df */
}
void fn_00a7d3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d3d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d3d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d3d7u, 6u, 0x498c181ull, 0x0ull);
    {   /* 00a7d3d7 ADD ECX,0x498 */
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
    s3_instruction(c, 0x00a7d3ddu, 5u, 0xff988efde9ull, 0x0ull);
    c->eip = 0xa7d3ddu; recomp_jump(c, 0x4062dfu); return;  /* 00a7d3dd JMP 0x4062df */
}
void fn_00a7d3e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d3e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d3e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d3e5u, 6u, 0x4ccc181ull, 0x0ull);
    {   /* 00a7d3e5 ADD ECX,0x4cc */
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
    s3_instruction(c, 0x00a7d3ebu, 5u, 0xff9d9e24e9ull, 0x0ull);
    c->eip = 0xa7d3ebu; recomp_jump(c, 0x457214u); return;  /* 00a7d3eb JMP 0x457214 */
}
void fn_00a7d3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d3f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d3f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d3f3u, 6u, 0x4d0c181ull, 0x0ull);
    {   /* 00a7d3f3 ADD ECX,0x4d0 */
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
    s3_instruction(c, 0x00a7d3f9u, 5u, 0xff9d9e16e9ull, 0x0ull);
    c->eip = 0xa7d3f9u; recomp_jump(c, 0x457214u); return;  /* 00a7d3f9 JMP 0x457214 */
}
void fn_00a7d3fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d3feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d3fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d401u, 6u, 0x4e8c181ull, 0x0ull);
    {   /* 00a7d401 ADD ECX,0x4e8 */
        uint32_t a_ = c->r[1], b_ = 0x4e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d407u, 5u, 0xff988ed3e9ull, 0x0ull);
    c->eip = 0xa7d407u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d407 JMP 0x4062df */
}
void fn_00a7d40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d40cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d40c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d40fu, 6u, 0x4fcc181ull, 0x0ull);
    {   /* 00a7d40f ADD ECX,0x4fc */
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
    s3_instruction(c, 0x00a7d415u, 5u, 0xff9f65fee9ull, 0x0ull);
    c->eip = 0xa7d415u; recomp_jump(c, 0x473a18u); return;  /* 00a7d415 JMP 0x473a18 */
}
void fn_00a7d41a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d41au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d41a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d41du, 6u, 0x500c181ull, 0x0ull);
    {   /* 00a7d41d ADD ECX,0x500 */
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
    s3_instruction(c, 0x00a7d423u, 5u, 0xff9f63d1e9ull, 0x0ull);
    c->eip = 0xa7d423u; recomp_jump(c, 0x4737f9u); return;  /* 00a7d423 JMP 0x4737f9 */
}
void fn_00a7d428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d428u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d428 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d42bu, 6u, 0x510c181ull, 0x0ull);
    {   /* 00a7d42b ADD ECX,0x510 */
        uint32_t a_ = c->r[1], b_ = 0x510u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d431u, 5u, 0xff988ea9e9ull, 0x0ull);
    c->eip = 0xa7d431u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d431 JMP 0x4062df */
}
void fn_00a7d436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d436u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d436 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d439u, 6u, 0x514c181ull, 0x0ull);
    {   /* 00a7d439 ADD ECX,0x514 */
        uint32_t a_ = c->r[1], b_ = 0x514u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d43fu, 5u, 0xff9f63b5e9ull, 0x0ull);
    c->eip = 0xa7d43fu; recomp_jump(c, 0x4737f9u); return;  /* 00a7d43f JMP 0x4737f9 */
}
void fn_00a7d444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d444u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d444 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d447u, 6u, 0x518c181ull, 0x0ull);
    {   /* 00a7d447 ADD ECX,0x518 */
        uint32_t a_ = c->r[1], b_ = 0x518u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d44du, 5u, 0xff9eb906e9ull, 0x0ull);
    c->eip = 0xa7d44du; recomp_jump(c, 0x468d58u); return;  /* 00a7d44d JMP 0x468d58 */
}
void fn_00a7d452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d452u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d452 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d455u, 6u, 0x524c181ull, 0x0ull);
    {   /* 00a7d455 ADD ECX,0x524 */
        uint32_t a_ = c->r[1], b_ = 0x524u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d45bu, 5u, 0xff9f6399e9ull, 0x0ull);
    c->eip = 0xa7d45bu; recomp_jump(c, 0x4737f9u); return;  /* 00a7d45b JMP 0x4737f9 */
}
void fn_00a7d460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d460u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d460 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d463u, 6u, 0x53cc181ull, 0x0ull);
    {   /* 00a7d463 ADD ECX,0x53c */
        uint32_t a_ = c->r[1], b_ = 0x53cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d469u, 5u, 0xff997158e9ull, 0x0ull);
    c->eip = 0xa7d469u; recomp_jump(c, 0x4145c6u); return;  /* 00a7d469 JMP 0x4145c6 */
}
void fn_00a7d46e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d46eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d46e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d471u, 6u, 0x540c181ull, 0x0ull);
    {   /* 00a7d471 ADD ECX,0x540 */
        uint32_t a_ = c->r[1], b_ = 0x540u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d477u, 5u, 0xff9f65a1e9ull, 0x0ull);
    c->eip = 0xa7d477u; recomp_jump(c, 0x473a1du); return;  /* 00a7d477 JMP 0x473a1d */
}
void fn_00a7d47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d47cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d47c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d47fu, 6u, 0x55cc181ull, 0x0ull);
    {   /* 00a7d47f ADD ECX,0x55c */
        uint32_t a_ = c->r[1], b_ = 0x55cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d485u, 5u, 0xff9eb076e9ull, 0x0ull);
    c->eip = 0xa7d485u; recomp_jump(c, 0x468500u); return;  /* 00a7d485 JMP 0x468500 */
}
void fn_00a7d48a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d48au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d48a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d48du, 6u, 0x9acc181ull, 0x0ull);
    {   /* 00a7d48d ADD ECX,0x9ac */
        uint32_t a_ = c->r[1], b_ = 0x9acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d493u, 5u, 0xff9eb232e9ull, 0x0ull);
    c->eip = 0xa7d493u; recomp_jump(c, 0x4686cau); return;  /* 00a7d493 JMP 0x4686ca */
}
void fn_00a7d498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d498u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d498 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d49bu, 6u, 0xf48c181ull, 0x0ull);
    {   /* 00a7d49b ADD ECX,0xf48 */
        uint32_t a_ = c->r[1], b_ = 0xf48u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d4a1u, 5u, 0xff9eb366e9ull, 0x0ull);
    c->eip = 0xa7d4a1u; recomp_jump(c, 0x46880cu); return;  /* 00a7d4a1 JMP 0x46880c */
}
void fn_00a7d4a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d4a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d4a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d4a9u, 6u, 0x1514c181ull, 0x0ull);
    {   /* 00a7d4a9 ADD ECX,0x1514 */
        uint32_t a_ = c->r[1], b_ = 0x1514u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d4afu, 5u, 0xff9eb575e9ull, 0x0ull);
    c->eip = 0xa7d4afu; recomp_jump(c, 0x468a29u); return;  /* 00a7d4af JMP 0x468a29 */
}
void fn_00a7d4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d4b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d4b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d4b7u, 6u, 0x15c4c181ull, 0x0ull);
    {   /* 00a7d4b7 ADD ECX,0x15c4 */
        uint32_t a_ = c->r[1], b_ = 0x15c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d4bdu, 5u, 0xffa396c6e9ull, 0x0ull);
    c->eip = 0xa7d4bdu; recomp_jump(c, 0x4b6b88u); return;  /* 00a7d4bd JMP 0x4b6b88 */
}
void fn_00a7d4c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d4c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d4c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d4c5u, 6u, 0x1d64c181ull, 0x0ull);
    {   /* 00a7d4c5 ADD ECX,0x1d64 */
        uint32_t a_ = c->r[1], b_ = 0x1d64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d4cbu, 5u, 0xff9eb710e9ull, 0x0ull);
    c->eip = 0xa7d4cbu; recomp_jump(c, 0x468be0u); return;  /* 00a7d4cb JMP 0x468be0 */
}
void fn_00a7d4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d4d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d4d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d4d3u, 6u, 0x1de8c181ull, 0x0ull);
    {   /* 00a7d4d3 ADD ECX,0x1de8 */
        uint32_t a_ = c->r[1], b_ = 0x1de8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d4d9u, 5u, 0xff9eb773e9ull, 0x0ull);
    c->eip = 0xa7d4d9u; recomp_jump(c, 0x468c51u); return;  /* 00a7d4d9 JMP 0x468c51 */
}
void fn_00a7d4de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d4deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d4de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d4e1u, 6u, 0x1e78c181ull, 0x0ull);
    {   /* 00a7d4e1 ADD ECX,0x1e78 */
        uint32_t a_ = c->r[1], b_ = 0x1e78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d4e7u, 5u, 0xff9eb441e9ull, 0x0ull);
    c->eip = 0xa7d4e7u; recomp_jump(c, 0x46892du); return;  /* 00a7d4e7 JMP 0x46892d */
}
void fn_00a7d4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d4ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d4ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d4efu, 6u, 0x1ef4c181ull, 0x0ull);
    {   /* 00a7d4ef ADD ECX,0x1ef4 */
        uint32_t a_ = c->r[1], b_ = 0x1ef4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d4f5u, 5u, 0xff9f639ee9ull, 0x0ull);
    c->eip = 0xa7d4f5u; recomp_jump(c, 0x473898u); return;  /* 00a7d4f5 JMP 0x473898 */
}
void fn_00a7d4fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d4fau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7d4fa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7d4fdu, 5u, 0xff988f6fe9ull, 0x0ull);
    c->eip = 0xa7d4fdu; recomp_jump(c, 0x406471u); return;  /* 00a7d4fd JMP 0x406471 */
}
void fn_00a7d50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d50cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d50c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d50fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7d50f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7d512u, 5u, 0xfff60f21e9ull, 0x0ull);
    c->eip = 0xa7d512u; recomp_jump(c, 0x9de438u); return;  /* 00a7d512 JMP 0x9de438 */
}
void fn_00a7d517(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d517u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d517 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d51au, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d51a ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d51du, 5u, 0xff9f6427e9ull, 0x0ull);
    c->eip = 0xa7d51du; recomp_jump(c, 0x473949u); return;  /* 00a7d51d JMP 0x473949 */
}
void fn_00a7d522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d522u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d522 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d525u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d525 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d528u, 5u, 0xff9aafcde9ull, 0x0ull);
    c->eip = 0xa7d528u; recomp_jump(c, 0x4284fau); return;  /* 00a7d528 JMP 0x4284fa */
}
void fn_00a7d52d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d52du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d52d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d530u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7d530 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7d533u, 5u, 0xff9aafc2e9ull, 0x0ull);
    c->eip = 0xa7d533u; recomp_jump(c, 0x4284fau); return;  /* 00a7d533 JMP 0x4284fa */
}
void fn_00a7d538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d538u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d538 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d53bu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a7d53b ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a7d53eu, 5u, 0xff9aafb7e9ull, 0x0ull);
    c->eip = 0xa7d53eu; recomp_jump(c, 0x4284fau); return;  /* 00a7d53e JMP 0x4284fa */
}
void fn_00a7d543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d543u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d543 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d546u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a7d546 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a7d54cu, 5u, 0xff9f6400e9ull, 0x0ull);
    c->eip = 0xa7d54cu; recomp_jump(c, 0x473951u); return;  /* 00a7d54c JMP 0x473951 */
}
