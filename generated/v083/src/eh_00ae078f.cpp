#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae078f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae078fu, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 00ae078f LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x00ae0795u, 5u, 0xff947cdce9ull, 0x0ull);
    c->eip = 0xae0795u; recomp_jump(c, 0x428476u); return;  /* 00ae0795 JMP 0x428476 */
}
void fn_00ae079a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae079au, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae079a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae079du, 5u, 0xff921e70e8ull, 0x0ull);
    {   /* 00ae079d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae07a2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae07a2u);
    s3_instruction(c, 0x00ae07a2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae07a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae07a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae07a3 RET */
}
void fn_00ae07a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07a4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae07a4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae07a7u, 5u, 0xff925b33e9ull, 0x0ull);
    c->eip = 0xae07a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae07a7 JMP 0x4062df */
}
void fn_00ae07ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07acu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae07ac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae07afu, 5u, 0xff92316fe9ull, 0x0ull);
    c->eip = 0xae07afu; recomp_jump(c, 0x403923u); return;  /* 00ae07af JMP 0x403923 */
}
void fn_00ae07b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae07b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae07b7u, 5u, 0xff933d81e9ull, 0x0ull);
    c->eip = 0xae07b7u; recomp_jump(c, 0x41453du); return;  /* 00ae07b7 JMP 0x41453d */
}
void fn_00ae07bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07bcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae07bc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae07bfu, 5u, 0xff933da5e9ull, 0x0ull);
    c->eip = 0xae07bfu; recomp_jump(c, 0x414569u); return;  /* 00ae07bf JMP 0x414569 */
}
void fn_00ae07c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07c4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae07c4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae07c7u, 5u, 0xff925b13e9ull, 0x0ull);
    c->eip = 0xae07c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae07c7 JMP 0x4062df */
}
void fn_00ae07cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07ccu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae07cc MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae07cfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae07cf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae07d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae07d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae07d4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae07e2; }  /* 00ae07d4 JE 0xae07e2 */
    s3_instruction(c, 0x00ae07dau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae07da LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae07ddu, 5u, 0xff925afde9ull, 0x0ull);
    c->eip = 0xae07ddu; recomp_jump(c, 0x4062dfu); return;  /* 00ae07dd JMP 0x4062df */
L_00ae07e2: ;
    s3_instruction(c, 0x00ae07e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae07e2 RET */
}
void fn_00ae07e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae07e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae07e6u, 5u, 0xff933d52e9ull, 0x0ull);
    c->eip = 0xae07e6u; recomp_jump(c, 0x41453du); return;  /* 00ae07e6 JMP 0x41453d */
}
void fn_00ae07eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07ebu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae07eb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae07eeu, 5u, 0xff933dd3e9ull, 0x0ull);
    c->eip = 0xae07eeu; recomp_jump(c, 0x4145c6u); return;  /* 00ae07ee JMP 0x4145c6 */
}
void fn_00ae07f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07f3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae07f3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae07f6u, 5u, 0xff933dcbe9ull, 0x0ull);
    c->eip = 0xae07f6u; recomp_jump(c, 0x4145c6u); return;  /* 00ae07f6 JMP 0x4145c6 */
}
void fn_00ae07fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae07fbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae07fb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae07feu, 5u, 0xff933d3ae9ull, 0x0ull);
    c->eip = 0xae07feu; recomp_jump(c, 0x41453du); return;  /* 00ae07fe JMP 0x41453d */
}
void fn_00ae0803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0803u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0803 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0806u, 5u, 0xff922b89e9ull, 0x0ull);
    c->eip = 0xae0806u; recomp_jump(c, 0x403394u); return;  /* 00ae0806 JMP 0x403394 */
}
void fn_00ae080b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae080bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae080b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae080eu, 5u, 0xff923110e9ull, 0x0ull);
    c->eip = 0xae080eu; recomp_jump(c, 0x403923u); return;  /* 00ae080e JMP 0x403923 */
}
void fn_00ae0813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0813u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae0813 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae0816u, 5u, 0xff923108e9ull, 0x0ull);
    c->eip = 0xae0816u; recomp_jump(c, 0x403923u); return;  /* 00ae0816 JMP 0x403923 */
}
void fn_00ae0828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0828u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae0828 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae082bu, 5u, 0xff933d96e9ull, 0x0ull);
    c->eip = 0xae082bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae082b JMP 0x4145c6 */
}
void fn_00ae0830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0830u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae0830 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0833u, 5u, 0xff933d05e9ull, 0x0ull);
    c->eip = 0xae0833u; recomp_jump(c, 0x41453du); return;  /* 00ae0833 JMP 0x41453d */
}
void fn_00ae0838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0838u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0838 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae083bu, 5u, 0xff921e1ee9ull, 0x0ull);
    c->eip = 0xae083bu; recomp_jump(c, 0x40265eu); return;  /* 00ae083b JMP 0x40265e */
}
void fn_00ae0840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0840u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0840 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0843u, 5u, 0xff921e16e9ull, 0x0ull);
    c->eip = 0xae0843u; recomp_jump(c, 0x40265eu); return;  /* 00ae0843 JMP 0x40265e */
}
void fn_00ae0848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0848u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae0848 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae084bu, 5u, 0xff921e0ee9ull, 0x0ull);
    c->eip = 0xae084bu; recomp_jump(c, 0x40265eu); return;  /* 00ae084b JMP 0x40265e */
}
void fn_00ae0850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0850u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0850 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0853u, 5u, 0xff921e06e9ull, 0x0ull);
    c->eip = 0xae0853u; recomp_jump(c, 0x40265eu); return;  /* 00ae0853 JMP 0x40265e */
}
void fn_00ae0858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0858u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae0858 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae085bu, 5u, 0xff921dfee9ull, 0x0ull);
    c->eip = 0xae085bu; recomp_jump(c, 0x40265eu); return;  /* 00ae085b JMP 0x40265e */
}
void fn_00ae0860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0860u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae0860 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0863u, 5u, 0xff933d5ee9ull, 0x0ull);
    c->eip = 0xae0863u; recomp_jump(c, 0x4145c6u); return;  /* 00ae0863 JMP 0x4145c6 */
}
void fn_00ae0868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0868u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae0868 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae086bu, 5u, 0xff933ccde9ull, 0x0ull);
    c->eip = 0xae086bu; recomp_jump(c, 0x41453du); return;  /* 00ae086b JMP 0x41453d */
}
void fn_00ae0870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0870u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae0870 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0873u, 5u, 0xff933d4ee9ull, 0x0ull);
    c->eip = 0xae0873u; recomp_jump(c, 0x4145c6u); return;  /* 00ae0873 JMP 0x4145c6 */
}
void fn_00ae0878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0878u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae0878 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae087bu, 5u, 0xff933cbde9ull, 0x0ull);
    c->eip = 0xae087bu; recomp_jump(c, 0x41453du); return;  /* 00ae087b JMP 0x41453d */
}
void fn_00ae0880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0880u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae0880 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0883u, 5u, 0xff921dd6e9ull, 0x0ull);
    c->eip = 0xae0883u; recomp_jump(c, 0x40265eu); return;  /* 00ae0883 JMP 0x40265e */
}
void fn_00ae0888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0888u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae0888 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae088bu, 5u, 0xff933d36e9ull, 0x0ull);
    c->eip = 0xae088bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae088b JMP 0x4145c6 */
}
void fn_00ae0890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0890u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae0890 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0893u, 5u, 0xff933ca5e9ull, 0x0ull);
    c->eip = 0xae0893u; recomp_jump(c, 0x41453du); return;  /* 00ae0893 JMP 0x41453d */
}
void fn_00ae0898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0898u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae0898 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae089bu, 5u, 0xff921dbee9ull, 0x0ull);
    c->eip = 0xae089bu; recomp_jump(c, 0x40265eu); return;  /* 00ae089b JMP 0x40265e */
}
void fn_00ae08a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08a0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae08a0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae08a3u, 5u, 0xff933d1ee9ull, 0x0ull);
    c->eip = 0xae08a3u; recomp_jump(c, 0x4145c6u); return;  /* 00ae08a3 JMP 0x4145c6 */
}
void fn_00ae08a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08a8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae08a8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae08abu, 5u, 0xff933c8de9ull, 0x0ull);
    c->eip = 0xae08abu; recomp_jump(c, 0x41453du); return;  /* 00ae08ab JMP 0x41453d */
}
void fn_00ae08b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae08b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae08b3u, 5u, 0xff922adce9ull, 0x0ull);
    c->eip = 0xae08b3u; recomp_jump(c, 0x403394u); return;  /* 00ae08b3 JMP 0x403394 */
}
void fn_00ae08b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08b8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae08b8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae08bbu, 5u, 0xff933d06e9ull, 0x0ull);
    c->eip = 0xae08bbu; recomp_jump(c, 0x4145c6u); return;  /* 00ae08bb JMP 0x4145c6 */
}
void fn_00ae08c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08c0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae08c0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae08c3u, 5u, 0xff933c75e9ull, 0x0ull);
    c->eip = 0xae08c3u; recomp_jump(c, 0x41453du); return;  /* 00ae08c3 JMP 0x41453d */
}
void fn_00ae08c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae08c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae08cbu, 5u, 0xff921d8ee9ull, 0x0ull);
    c->eip = 0xae08cbu; recomp_jump(c, 0x40265eu); return;  /* 00ae08cb JMP 0x40265e */
}
void fn_00ae08d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08d0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae08d0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae08d3u, 5u, 0xff933ceee9ull, 0x0ull);
    c->eip = 0xae08d3u; recomp_jump(c, 0x4145c6u); return;  /* 00ae08d3 JMP 0x4145c6 */
}
void fn_00ae08d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08d8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae08d8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae08dbu, 5u, 0xff933c5de9ull, 0x0ull);
    c->eip = 0xae08dbu; recomp_jump(c, 0x41453du); return;  /* 00ae08db JMP 0x41453d */
}
void fn_00ae08e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae08e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae08e3u, 5u, 0xff921d76e9ull, 0x0ull);
    c->eip = 0xae08e3u; recomp_jump(c, 0x40265eu); return;  /* 00ae08e3 JMP 0x40265e */
}
void fn_00ae08e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae08e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae08ebu, 5u, 0xff947d4de9ull, 0x0ull);
    c->eip = 0xae08ebu; recomp_jump(c, 0x42863du); return;  /* 00ae08eb JMP 0x42863d */
}
void fn_00ae08fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae08fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae08fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae08ffu, 5u, 0xffcc8cf0e9ull, 0x0ull);
    c->eip = 0xae08ffu; recomp_jump(c, 0x7a95f4u); return;  /* 00ae08ff JMP 0x7a95f4 */
}
void fn_00ae0910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0910u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae0910 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0913u, 5u, 0xff947d25e9ull, 0x0ull);
    c->eip = 0xae0913u; recomp_jump(c, 0x42863du); return;  /* 00ae0913 JMP 0x42863d */
}
void fn_00ae0924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0924u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae0924 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae0927u, 5u, 0xff922a68e9ull, 0x0ull);
    c->eip = 0xae0927u; recomp_jump(c, 0x403394u); return;  /* 00ae0927 JMP 0x403394 */
}
void fn_00ae092c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae092cu, 6u, 0xfffffd908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd90u);  /* 00ae092c LEA ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x00ae0932u, 5u, 0xffc8a7cae9ull, 0x0ull);
    c->eip = 0xae0932u; recomp_jump(c, 0x76b101u); return;  /* 00ae0932 JMP 0x76b101 */
}
void fn_00ae0937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0937u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ae0937 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ae093au, 5u, 0xff922a55e9ull, 0x0ull);
    c->eip = 0xae093au; recomp_jump(c, 0x403394u); return;  /* 00ae093a JMP 0x403394 */
}
void fn_00ae093f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae093fu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae093f LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae0945u, 5u, 0xffc79ca4e9ull, 0x0ull);
    c->eip = 0xae0945u; recomp_jump(c, 0x75a5eeu); return;  /* 00ae0945 JMP 0x75a5ee */
}
void fn_00ae094a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae094au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae094a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae094du, 5u, 0xff922a42e9ull, 0x0ull);
    c->eip = 0xae094du; recomp_jump(c, 0x403394u); return;  /* 00ae094d JMP 0x403394 */
}
void fn_00ae0952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0952u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae0952 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0955u, 5u, 0xff922a3ae9ull, 0x0ull);
    c->eip = 0xae0955u; recomp_jump(c, 0x403394u); return;  /* 00ae0955 JMP 0x403394 */
}
void fn_00ae095a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae095au, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae095a LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae0960u, 5u, 0xff9232e5e9ull, 0x0ull);
    c->eip = 0xae0960u; recomp_jump(c, 0x403c4au); return;  /* 00ae0960 JMP 0x403c4a */
}
void fn_00ae0970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0970u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0970 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0973u, 5u, 0xff922a1ce9ull, 0x0ull);
    c->eip = 0xae0973u; recomp_jump(c, 0x403394u); return;  /* 00ae0973 JMP 0x403394 */
}
void fn_00ae0978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0978u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ae0978 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ae097eu, 5u, 0xffc79c6be9ull, 0x0ull);
    c->eip = 0xae097eu; recomp_jump(c, 0x75a5eeu); return;  /* 00ae097e JMP 0x75a5ee */
}
void fn_00ae0983(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0983u, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 00ae0983 MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae0986u, 5u, 0xff922a09e9ull, 0x0ull);
    c->eip = 0xae0986u; recomp_jump(c, 0x403394u); return;  /* 00ae0986 JMP 0x403394 */
}
void fn_00ae098b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae098bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae098b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae098eu, 5u, 0xff933baae9ull, 0x0ull);
    c->eip = 0xae098eu; recomp_jump(c, 0x41453du); return;  /* 00ae098e JMP 0x41453d */
}
void fn_00ae0993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0993u, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 00ae0993 MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae0996u, 5u, 0xff9229f9e9ull, 0x0ull);
    c->eip = 0xae0996u; recomp_jump(c, 0x403394u); return;  /* 00ae0996 JMP 0x403394 */
}
void fn_00ae099b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae099bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae099b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae099eu, 5u, 0xff933b9ae9ull, 0x0ull);
    c->eip = 0xae099eu; recomp_jump(c, 0x41453du); return;  /* 00ae099e JMP 0x41453d */
}
void fn_00ae09a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09a3u, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 00ae09a3 MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae09a6u, 5u, 0xff9229e9e9ull, 0x0ull);
    c->eip = 0xae09a6u; recomp_jump(c, 0x403394u); return;  /* 00ae09a6 JMP 0x403394 */
}
void fn_00ae09ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09abu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae09ab MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae09aeu, 5u, 0xff933b8ae9ull, 0x0ull);
    c->eip = 0xae09aeu; recomp_jump(c, 0x41453du); return;  /* 00ae09ae JMP 0x41453d */
}
void fn_00ae09b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09b3u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ae09b3 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ae09b9u, 5u, 0xff92328ce9ull, 0x0ull);
    c->eip = 0xae09b9u; recomp_jump(c, 0x403c4au); return;  /* 00ae09b9 JMP 0x403c4a */
}
void fn_00ae09be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09beu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae09be MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae09c1u, 5u, 0xff9229cee9ull, 0x0ull);
    c->eip = 0xae09c1u; recomp_jump(c, 0x403394u); return;  /* 00ae09c1 JMP 0x403394 */
}
void fn_00ae09c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09c6u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae09c6 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae09c9u, 5u, 0xff933b6fe9ull, 0x0ull);
    c->eip = 0xae09c9u; recomp_jump(c, 0x41453du); return;  /* 00ae09c9 JMP 0x41453d */
}
void fn_00ae09ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09ceu, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 00ae09ce MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae09d1u, 5u, 0xff9229bee9ull, 0x0ull);
    c->eip = 0xae09d1u; recomp_jump(c, 0x403394u); return;  /* 00ae09d1 JMP 0x403394 */
}
void fn_00ae09d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09d6u, 6u, 0xffffff5c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff5cu));  /* 00ae09d6 MOV ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae09dcu, 5u, 0xff933b5ce9ull, 0x0ull);
    c->eip = 0xae09dcu; recomp_jump(c, 0x41453du); return;  /* 00ae09dc JMP 0x41453d */
}
void fn_00ae09e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09e1u, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 00ae09e1 MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae09e4u, 5u, 0xff9229abe9ull, 0x0ull);
    c->eip = 0xae09e4u; recomp_jump(c, 0x403394u); return;  /* 00ae09e4 JMP 0x403394 */
}
void fn_00ae09e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09e9u, 6u, 0xffffff5c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff5cu));  /* 00ae09e9 MOV ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae09efu, 5u, 0xff933b49e9ull, 0x0ull);
    c->eip = 0xae09efu; recomp_jump(c, 0x41453du); return;  /* 00ae09ef JMP 0x41453d */
}
void fn_00ae09f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09f4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae09f4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae09f7u, 5u, 0xff922998e9ull, 0x0ull);
    c->eip = 0xae09f7u; recomp_jump(c, 0x403394u); return;  /* 00ae09f7 JMP 0x403394 */
}
void fn_00ae09fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae09fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae09fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae09ffu, 5u, 0xff922990e9ull, 0x0ull);
    c->eip = 0xae09ffu; recomp_jump(c, 0x403394u); return;  /* 00ae09ff JMP 0x403394 */
}
void fn_00ae0a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a04u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ae0a04 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ae0a07u, 5u, 0xff922988e9ull, 0x0ull);
    c->eip = 0xae0a07u; recomp_jump(c, 0x403394u); return;  /* 00ae0a07 JMP 0x403394 */
}
void fn_00ae0a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a0cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae0a0c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae0a0fu, 5u, 0xff922980e9ull, 0x0ull);
    c->eip = 0xae0a0fu; recomp_jump(c, 0x403394u); return;  /* 00ae0a0f JMP 0x403394 */
}
void fn_00ae0a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a14u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ae0a14 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ae0a1au, 5u, 0xff92322be9ull, 0x0ull);
    c->eip = 0xae0a1au; recomp_jump(c, 0x403c4au); return;  /* 00ae0a1a JMP 0x403c4a */
}
void fn_00ae0a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a2cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0a2c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0a2fu, 5u, 0xff922960e9ull, 0x0ull);
    c->eip = 0xae0a2fu; recomp_jump(c, 0x403394u); return;  /* 00ae0a2f JMP 0x403394 */
}
void fn_00ae0a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a34u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae0a34 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0a37u, 5u, 0xff922958e9ull, 0x0ull);
    c->eip = 0xae0a37u; recomp_jump(c, 0x403394u); return;  /* 00ae0a37 JMP 0x403394 */
}
void fn_00ae0a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a3cu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ae0a3c LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ae0a42u, 5u, 0xffc79ba7e9ull, 0x0ull);
    c->eip = 0xae0a42u; recomp_jump(c, 0x75a5eeu); return;  /* 00ae0a42 JMP 0x75a5ee */
}
void fn_00ae0a47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a47u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00ae0a47 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae0a4au, 5u, 0xff922945e9ull, 0x0ull);
    c->eip = 0xae0a4au; recomp_jump(c, 0x403394u); return;  /* 00ae0a4a JMP 0x403394 */
}
void fn_00ae0a4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a4fu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ae0a4f MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae0a52u, 5u, 0xff933ae6e9ull, 0x0ull);
    c->eip = 0xae0a52u; recomp_jump(c, 0x41453du); return;  /* 00ae0a52 JMP 0x41453d */
}
void fn_00ae0a57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a57u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00ae0a57 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae0a5au, 5u, 0xff922935e9ull, 0x0ull);
    c->eip = 0xae0a5au; recomp_jump(c, 0x403394u); return;  /* 00ae0a5a JMP 0x403394 */
}
void fn_00ae0a5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a5fu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae0a5f LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0a62u, 5u, 0xff92292de9ull, 0x0ull);
    c->eip = 0xae0a62u; recomp_jump(c, 0x403394u); return;  /* 00ae0a62 JMP 0x403394 */
}
void fn_00ae0a67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a67u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae0a67 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae0a6au, 5u, 0xff922925e9ull, 0x0ull);
    c->eip = 0xae0a6au; recomp_jump(c, 0x403394u); return;  /* 00ae0a6a JMP 0x403394 */
}
void fn_00ae0a6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a6fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae0a6f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae0a72u, 5u, 0xff92291de9ull, 0x0ull);
    c->eip = 0xae0a72u; recomp_jump(c, 0x403394u); return;  /* 00ae0a72 JMP 0x403394 */
}
void fn_00ae0a77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a77u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ae0a77 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ae0a7du, 5u, 0xff9231c8e9ull, 0x0ull);
    c->eip = 0xae0a7du; recomp_jump(c, 0x403c4au); return;  /* 00ae0a7d JMP 0x403c4a */
}
void fn_00ae0a82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a82u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae0a82 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0a85u, 5u, 0xff92290ae9ull, 0x0ull);
    c->eip = 0xae0a85u; recomp_jump(c, 0x403394u); return;  /* 00ae0a85 JMP 0x403394 */
}
void fn_00ae0a8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a8au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae0a8a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0a8du, 5u, 0xff933aabe9ull, 0x0ull);
    c->eip = 0xae0a8du; recomp_jump(c, 0x41453du); return;  /* 00ae0a8d JMP 0x41453d */
}
void fn_00ae0a92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a92u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ae0a92 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ae0a95u, 5u, 0xff9228fae9ull, 0x0ull);
    c->eip = 0xae0a95u; recomp_jump(c, 0x403394u); return;  /* 00ae0a95 JMP 0x403394 */
}
void fn_00ae0a9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0a9au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae0a9a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0a9du, 5u, 0xff933a9be9ull, 0x0ull);
    c->eip = 0xae0a9du; recomp_jump(c, 0x41453du); return;  /* 00ae0a9d JMP 0x41453d */
}
void fn_00ae0aa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0aa2u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ae0aa2 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ae0aa8u, 5u, 0xff92319de9ull, 0x0ull);
    c->eip = 0xae0aa8u; recomp_jump(c, 0x403c4au); return;  /* 00ae0aa8 JMP 0x403c4a */
}
void fn_00ae0ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ab8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0ab8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0abbu, 5u, 0xff9228d4e9ull, 0x0ull);
    c->eip = 0xae0abbu; recomp_jump(c, 0x403394u); return;  /* 00ae0abb JMP 0x403394 */
}
void fn_00ae0ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ac0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae0ac0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae0ac3u, 5u, 0xffc79b26e9ull, 0x0ull);
    c->eip = 0xae0ac3u; recomp_jump(c, 0x75a5eeu); return;  /* 00ae0ac3 JMP 0x75a5ee */
}
void fn_00ae0ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ac8u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae0ac8 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae0acbu, 5u, 0xff92317ae9ull, 0x0ull);
    c->eip = 0xae0acbu; recomp_jump(c, 0x403c4au); return;  /* 00ae0acb JMP 0x403c4a */
}
void fn_00ae0adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0adcu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae0adc MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae0adfu, 5u, 0xff933ae2e9ull, 0x0ull);
    c->eip = 0xae0adfu; recomp_jump(c, 0x4145c6u); return;  /* 00ae0adf JMP 0x4145c6 */
}
void fn_00ae0ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ae4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae0ae4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0ae7u, 5u, 0xff933a51e9ull, 0x0ull);
    c->eip = 0xae0ae7u; recomp_jump(c, 0x41453du); return;  /* 00ae0ae7 JMP 0x41453d */
}
void fn_00ae0aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0aecu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae0aec MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0aefu, 5u, 0xff933ad2e9ull, 0x0ull);
    c->eip = 0xae0aefu; recomp_jump(c, 0x4145c6u); return;  /* 00ae0aef JMP 0x4145c6 */
}
void fn_00ae0af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0af4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae0af4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae0af7u, 5u, 0xff933a41e9ull, 0x0ull);
    c->eip = 0xae0af7u; recomp_jump(c, 0x41453du); return;  /* 00ae0af7 JMP 0x41453d */
}
void fn_00ae0afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0afcu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae0afc MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae0affu, 5u, 0xff922890e9ull, 0x0ull);
    c->eip = 0xae0affu; recomp_jump(c, 0x403394u); return;  /* 00ae0aff JMP 0x403394 */
}
void fn_00ae0b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae0b10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0b13u, 5u, 0xff9257c7e9ull, 0x0ull);
    c->eip = 0xae0b13u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0b13 JMP 0x4062df */
}
void fn_00ae0b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b24u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae0b24 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae0b27u, 5u, 0xff921ae6e8ull, 0x0ull);
    {   /* 00ae0b27 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae0b2cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae0b2cu);
    s3_instruction(c, 0x00ae0b2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae0b2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae0b2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae0b2d RET */
}
void fn_00ae0b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0b38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0b3bu, 5u, 0xff9339fde9ull, 0x0ull);
    c->eip = 0xae0b3bu; recomp_jump(c, 0x41453du); return;  /* 00ae0b3b JMP 0x41453d */
}
void fn_00ae0b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae0b40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae0b43u, 5u, 0xff922ddbe9ull, 0x0ull);
    c->eip = 0xae0b43u; recomp_jump(c, 0x403923u); return;  /* 00ae0b43 JMP 0x403923 */
}
void fn_00ae0b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae0b48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0b4bu, 5u, 0xff9339ede9ull, 0x0ull);
    c->eip = 0xae0b4bu; recomp_jump(c, 0x41453du); return;  /* 00ae0b4b JMP 0x41453d */
}
void fn_00ae0b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0b50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0b53u, 5u, 0xff933a11e9ull, 0x0ull);
    c->eip = 0xae0b53u; recomp_jump(c, 0x414569u); return;  /* 00ae0b53 JMP 0x414569 */
}
void fn_00ae0b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b58u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae0b58 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0b5bu, 5u, 0xff9339dde9ull, 0x0ull);
    c->eip = 0xae0b5bu; recomp_jump(c, 0x41453du); return;  /* 00ae0b5b JMP 0x41453d */
}
void fn_00ae0b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae0b60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0b63u, 5u, 0xff933a5ee9ull, 0x0ull);
    c->eip = 0xae0b63u; recomp_jump(c, 0x4145c6u); return;  /* 00ae0b63 JMP 0x4145c6 */
}
void fn_00ae0b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae0b80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0b83u, 5u, 0xff925757e9ull, 0x0ull);
    c->eip = 0xae0b83u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0b83 JMP 0x4062df */
}
void fn_00ae0b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0b88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0b8bu, 5u, 0xff92574fe9ull, 0x0ull);
    c->eip = 0xae0b8bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0b8b JMP 0x4062df */
}
void fn_00ae0b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b90u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0b90 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0b93u, 5u, 0xff96355ae9ull, 0x0ull);
    c->eip = 0xae0b93u; recomp_jump(c, 0x4440f2u); return;  /* 00ae0b93 JMP 0x4440f2 */
}
void fn_00ae0b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0b98u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0b98 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0b9bu, 5u, 0xffeae019e9ull, 0x0ull);
    c->eip = 0xae0b9bu; recomp_jump(c, 0x98ebb9u); return;  /* 00ae0b9b JMP 0x98ebb9 */
}
void fn_00ae0ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ba0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0ba0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0ba3u, 5u, 0xff925737e9ull, 0x0ull);
    c->eip = 0xae0ba3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0ba3 JMP 0x4062df */
}
void fn_00ae0ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ba8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0ba8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0babu, 5u, 0xff92572fe9ull, 0x0ull);
    c->eip = 0xae0babu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0bab JMP 0x4062df */
}
void fn_00ae0bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0bb0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0bb0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0bb3u, 5u, 0xff925727e9ull, 0x0ull);
    c->eip = 0xae0bb3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0bb3 JMP 0x4062df */
}
void fn_00ae0bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0bb8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae0bb8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0bbbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae0bbb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0bbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae0bbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0bc0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae0bce; }  /* 00ae0bc0 JE 0xae0bce */
    s3_instruction(c, 0x00ae0bc6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae0bc6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0bc9u, 5u, 0xff925711e9ull, 0x0ull);
    c->eip = 0xae0bc9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0bc9 JMP 0x4062df */
L_00ae0bce: ;
    s3_instruction(c, 0x00ae0bceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae0bce RET */
}
void fn_00ae0bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0bdcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae0bdc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0bdfu, 5u, 0xff9256fbe9ull, 0x0ull);
    c->eip = 0xae0bdfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0bdf JMP 0x4062df */
}
void fn_00ae0be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0be4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae0be4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0be7u, 5u, 0xff9256f3e9ull, 0x0ull);
    c->eip = 0xae0be7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0be7 JMP 0x4062df */
}
void fn_00ae0bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0bf8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0bf8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0bfbu, 5u, 0xff922cfde9ull, 0x0ull);
    c->eip = 0xae0bfbu; recomp_jump(c, 0x4038fdu); return;  /* 00ae0bfb JMP 0x4038fd */
}
void fn_00ae0c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0c0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0c0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0c0fu, 5u, 0xff9256cbe9ull, 0x0ull);
    c->eip = 0xae0c0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0c0f JMP 0x4062df */
}
void fn_00ae0c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0c14u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0c14 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0c17u, 5u, 0xff9634d6e9ull, 0x0ull);
    c->eip = 0xae0c17u; recomp_jump(c, 0x4440f2u); return;  /* 00ae0c17 JMP 0x4440f2 */
}
void fn_00ae0c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0c1cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0c1c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0c1fu, 5u, 0xffeadf95e9ull, 0x0ull);
    c->eip = 0xae0c1fu; recomp_jump(c, 0x98ebb9u); return;  /* 00ae0c1f JMP 0x98ebb9 */
}
void fn_00ae0c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0c24u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae0c24 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0c27u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae0c27 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0c2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae0c2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0c2cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae0c3a; }  /* 00ae0c2c JE 0xae0c3a */
    s3_instruction(c, 0x00ae0c32u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae0c32 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0c35u, 5u, 0xff9256a5e9ull, 0x0ull);
    c->eip = 0xae0c35u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0c35 JMP 0x4062df */
L_00ae0c3a: ;
    s3_instruction(c, 0x00ae0c3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae0c3a RET */
}
void fn_00ae0c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0c48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0c48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0c4bu, 5u, 0xff92568fe9ull, 0x0ull);
    c->eip = 0xae0c4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0c4b JMP 0x4062df */
}
void fn_00ae0c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0c50u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae0c50 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0c53u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae0c53 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0c56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae0c56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0c58u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae0c66; }  /* 00ae0c58 JE 0xae0c66 */
    s3_instruction(c, 0x00ae0c5eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae0c5e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0c61u, 5u, 0xff925679e9ull, 0x0ull);
    c->eip = 0xae0c61u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0c61 JMP 0x4062df */
L_00ae0c66: ;
    s3_instruction(c, 0x00ae0c66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae0c66 RET */
}
void fn_00ae0c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0c74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0c74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0c77u, 5u, 0xff925663e9ull, 0x0ull);
    c->eip = 0xae0c77u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0c77 JMP 0x4062df */
}
void fn_00ae0c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0c88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0c88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0c8bu, 5u, 0xff92564fe9ull, 0x0ull);
    c->eip = 0xae0c8bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0c8b JMP 0x4062df */
}
void fn_00ae0c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0c9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0c9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0c9fu, 5u, 0xff92563be9ull, 0x0ull);
    c->eip = 0xae0c9fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0c9f JMP 0x4062df */
}
void fn_00ae0ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ca4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae0ca4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0ca7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae0ca7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0caau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae0caa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0cacu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae0cba; }  /* 00ae0cac JE 0xae0cba */
    s3_instruction(c, 0x00ae0cb2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae0cb2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0cb5u, 5u, 0xff925625e9ull, 0x0ull);
    c->eip = 0xae0cb5u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0cb5 JMP 0x4062df */
L_00ae0cba: ;
    s3_instruction(c, 0x00ae0cbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae0cba RET */
}
void fn_00ae0cbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0cbbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0cbb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0cbeu, 5u, 0xff92561ce9ull, 0x0ull);
    c->eip = 0xae0cbeu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0cbe JMP 0x4062df */
}
void fn_00ae0cc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0cc3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0cc3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0cc6u, 5u, 0xff925614e9ull, 0x0ull);
    c->eip = 0xae0cc6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0cc6 JMP 0x4062df */
}
void fn_00ae0ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ccbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae0ccb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0cceu, 5u, 0xff92560ce9ull, 0x0ull);
    c->eip = 0xae0cceu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0cce JMP 0x4062df */
}
void fn_00ae0cd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0cd3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0cd3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0cd6u, 5u, 0xff925604e9ull, 0x0ull);
    c->eip = 0xae0cd6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0cd6 JMP 0x4062df */
}
void fn_00ae0ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ce8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0ce8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0cebu, 5u, 0xff9255efe9ull, 0x0ull);
    c->eip = 0xae0cebu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0ceb JMP 0x4062df */
}
void fn_00ae0cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0cf0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0cf0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0cf3u, 5u, 0xff9255e7e9ull, 0x0ull);
    c->eip = 0xae0cf3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0cf3 JMP 0x4062df */
}
void fn_00ae0cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0cf8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0cf8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0cfbu, 5u, 0xff9255dfe9ull, 0x0ull);
    c->eip = 0xae0cfbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0cfb JMP 0x4062df */
}
void fn_00ae0d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0d00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0d03u, 5u, 0xff9255d7e9ull, 0x0ull);
    c->eip = 0xae0d03u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0d03 JMP 0x4062df */
}
void fn_00ae0d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0d14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0d17u, 5u, 0xff9255c3e9ull, 0x0ull);
    c->eip = 0xae0d17u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0d17 JMP 0x4062df */
}
void fn_00ae0d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d1cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0d1c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0d1fu, 5u, 0xff9255bbe9ull, 0x0ull);
    c->eip = 0xae0d1fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0d1f JMP 0x4062df */
}
void fn_00ae0d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d30u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0d30 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0d33u, 5u, 0xff9255a7e9ull, 0x0ull);
    c->eip = 0xae0d33u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0d33 JMP 0x4062df */
}
void fn_00ae0d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d44u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae0d44 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae0d47u, 5u, 0xff94774ce9ull, 0x0ull);
    c->eip = 0xae0d47u; recomp_jump(c, 0x428498u); return;  /* 00ae0d47 JMP 0x428498 */
}
void fn_00ae0d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d4cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0d4c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0d4fu, 5u, 0xff92558be9ull, 0x0ull);
    c->eip = 0xae0d4fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0d4f JMP 0x4062df */
}
void fn_00ae0d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d54u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae0d54 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae0d57u, 5u, 0xff922bc7e9ull, 0x0ull);
    c->eip = 0xae0d57u; recomp_jump(c, 0x403923u); return;  /* 00ae0d57 JMP 0x403923 */
}
void fn_00ae0d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d5cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae0d5c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0d5fu, 5u, 0xff922630e9ull, 0x0ull);
    c->eip = 0xae0d5fu; recomp_jump(c, 0x403394u); return;  /* 00ae0d5f JMP 0x403394 */
}
void fn_00ae0d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d64u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae0d64 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae0d67u, 5u, 0xff922bb7e9ull, 0x0ull);
    c->eip = 0xae0d67u; recomp_jump(c, 0x403923u); return;  /* 00ae0d67 JMP 0x403923 */
}
void fn_00ae0d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d6cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae0d6c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae0d6fu, 5u, 0xff922620e9ull, 0x0ull);
    c->eip = 0xae0d6fu; recomp_jump(c, 0x403394u); return;  /* 00ae0d6f JMP 0x403394 */
}
void fn_00ae0d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d74u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae0d74 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae0d77u, 5u, 0xff922ba7e9ull, 0x0ull);
    c->eip = 0xae0d77u; recomp_jump(c, 0x403923u); return;  /* 00ae0d77 JMP 0x403923 */
}
void fn_00ae0d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d7cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae0d7c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0d7fu, 5u, 0xff922610e9ull, 0x0ull);
    c->eip = 0xae0d7fu; recomp_jump(c, 0x403394u); return;  /* 00ae0d7f JMP 0x403394 */
}
void fn_00ae0d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d90u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ae0d90 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ae0d93u, 5u, 0xff921896e9ull, 0x0ull);
    c->eip = 0xae0d93u; recomp_jump(c, 0x40262eu); return;  /* 00ae0d93 JMP 0x40262e */
}
void fn_00ae0d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0d98u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae0d98 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae0d9bu, 5u, 0xff92553fe9ull, 0x0ull);
    c->eip = 0xae0d9bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0d9b JMP 0x4062df */
}
void fn_00ae0da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0da0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae0da0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0da3u, 5u, 0xff9337c1e9ull, 0x0ull);
    c->eip = 0xae0da3u; recomp_jump(c, 0x414569u); return;  /* 00ae0da3 JMP 0x414569 */
}
void fn_00ae0da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0da8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0da8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0dabu, 5u, 0xff92552fe9ull, 0x0ull);
    c->eip = 0xae0dabu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0dab JMP 0x4062df */
}
void fn_00ae0db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0db0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae0db0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0db3u, 5u, 0xff9225dce9ull, 0x0ull);
    c->eip = 0xae0db3u; recomp_jump(c, 0x403394u); return;  /* 00ae0db3 JMP 0x403394 */
}
void fn_00ae0db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0db8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae0db8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae0dbbu, 5u, 0xff922b63e9ull, 0x0ull);
    c->eip = 0xae0dbbu; recomp_jump(c, 0x403923u); return;  /* 00ae0dbb JMP 0x403923 */
}
void fn_00ae0dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0dc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae0dc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0dc3u, 5u, 0xff921859e9ull, 0x0ull);
    c->eip = 0xae0dc3u; recomp_jump(c, 0x402621u); return;  /* 00ae0dc3 JMP 0x402621 */
}
void fn_00ae0dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0dc8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0dc8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0dcbu, 5u, 0xff933799e9ull, 0x0ull);
    c->eip = 0xae0dcbu; recomp_jump(c, 0x414569u); return;  /* 00ae0dcb JMP 0x414569 */
}
void fn_00ae0dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0dd0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae0dd0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0dd3u, 5u, 0xff9225bce9ull, 0x0ull);
    c->eip = 0xae0dd3u; recomp_jump(c, 0x403394u); return;  /* 00ae0dd3 JMP 0x403394 */
}
void fn_00ae0dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0dd8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae0dd8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae0ddbu, 5u, 0xff922b43e9ull, 0x0ull);
    c->eip = 0xae0ddbu; recomp_jump(c, 0x403923u); return;  /* 00ae0ddb JMP 0x403923 */
}
void fn_00ae0de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0de0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae0de0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae0de3u, 5u, 0xff922b3be9ull, 0x0ull);
    c->eip = 0xae0de3u; recomp_jump(c, 0x403923u); return;  /* 00ae0de3 JMP 0x403923 */
}
void fn_00ae0df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0df4u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ae0df4 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ae0df7u, 5u, 0xff921832e9ull, 0x0ull);
    c->eip = 0xae0df7u; recomp_jump(c, 0x40262eu); return;  /* 00ae0df7 JMP 0x40262e */
}
void fn_00ae0dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0dfcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae0dfc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0dffu, 5u, 0xff933765e9ull, 0x0ull);
    c->eip = 0xae0dffu; recomp_jump(c, 0x414569u); return;  /* 00ae0dff JMP 0x414569 */
}
void fn_00ae0e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0e04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0e07u, 5u, 0xff9254d3e9ull, 0x0ull);
    c->eip = 0xae0e07u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e07 JMP 0x4062df */
}
void fn_00ae0e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e0cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0e0c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0e0fu, 5u, 0xff9254cbe9ull, 0x0ull);
    c->eip = 0xae0e0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e0f JMP 0x4062df */
}
void fn_00ae0e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e14u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae0e14 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae0e17u, 5u, 0xff921812e9ull, 0x0ull);
    c->eip = 0xae0e17u; recomp_jump(c, 0x40262eu); return;  /* 00ae0e17 JMP 0x40262e */
}
void fn_00ae0e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e28u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae0e28 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0e2bu, 5u, 0xff933739e9ull, 0x0ull);
    c->eip = 0xae0e2bu; recomp_jump(c, 0x414569u); return;  /* 00ae0e2b JMP 0x414569 */
}
void fn_00ae0e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae0e3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0e3fu, 5u, 0xff92549be9ull, 0x0ull);
    c->eip = 0xae0e3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e3f JMP 0x4062df */
}
void fn_00ae0e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0e44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0e47u, 5u, 0xff925493e9ull, 0x0ull);
    c->eip = 0xae0e47u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e47 JMP 0x4062df */
}
void fn_00ae0e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e4cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae0e4c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae0e4fu, 5u, 0xff92548be9ull, 0x0ull);
    c->eip = 0xae0e4fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e4f JMP 0x4062df */
}
void fn_00ae0e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0e54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0e57u, 5u, 0xff925483e9ull, 0x0ull);
    c->eip = 0xae0e57u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e57 JMP 0x4062df */
}
void fn_00ae0e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e5cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae0e5c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae0e5fu, 5u, 0xff92547be9ull, 0x0ull);
    c->eip = 0xae0e5fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e5f JMP 0x4062df */
}
void fn_00ae0e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e64u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae0e64 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae0e67u, 5u, 0xff925473e9ull, 0x0ull);
    c->eip = 0xae0e67u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e67 JMP 0x4062df */
}
void fn_00ae0e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0e78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0e7bu, 5u, 0xff92545fe9ull, 0x0ull);
    c->eip = 0xae0e7bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e7b JMP 0x4062df */
}
void fn_00ae0e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae0e80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0e83u, 5u, 0xff925457e9ull, 0x0ull);
    c->eip = 0xae0e83u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e83 JMP 0x4062df */
}
void fn_00ae0e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e88u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae0e88 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0e8bu, 5u, 0xff92544fe9ull, 0x0ull);
    c->eip = 0xae0e8bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e8b JMP 0x4062df */
}
void fn_00ae0e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e90u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0e90 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0e93u, 5u, 0xff925447e9ull, 0x0ull);
    c->eip = 0xae0e93u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e93 JMP 0x4062df */
}
void fn_00ae0e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0e98u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0e98 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0e9bu, 5u, 0xff92543fe9ull, 0x0ull);
    c->eip = 0xae0e9bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0e9b JMP 0x4062df */
}
void fn_00ae0ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ea0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae0ea0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0ea3u, 5u, 0xff925437e9ull, 0x0ull);
    c->eip = 0xae0ea3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0ea3 JMP 0x4062df */
}
void fn_00ae0eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0eb4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae0eb4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0eb7u, 5u, 0xff925423e9ull, 0x0ull);
    c->eip = 0xae0eb7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0eb7 JMP 0x4062df */
}
void fn_00ae0ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ebcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae0ebc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae0ebfu, 5u, 0xff92541be9ull, 0x0ull);
    c->eip = 0xae0ebfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0ebf JMP 0x4062df */
}
void fn_00ae0ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ec4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0ec4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0ec7u, 5u, 0xff925413e9ull, 0x0ull);
    c->eip = 0xae0ec7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0ec7 JMP 0x4062df */
}
void fn_00ae0ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0eccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0ecc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0ecfu, 5u, 0xff92540be9ull, 0x0ull);
    c->eip = 0xae0ecfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0ecf JMP 0x4062df */
}
void fn_00ae0ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ed4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae0ed4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0ed7u, 5u, 0xff925403e9ull, 0x0ull);
    c->eip = 0xae0ed7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0ed7 JMP 0x4062df */
}
void fn_00ae0edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0edcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae0edc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0edfu, 5u, 0xff9253fbe9ull, 0x0ull);
    c->eip = 0xae0edfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0edf JMP 0x4062df */
}
void fn_00ae0ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ee4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae0ee4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae0ee7u, 5u, 0xff9253f3e9ull, 0x0ull);
    c->eip = 0xae0ee7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0ee7 JMP 0x4062df */
}
void fn_00ae0eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0eecu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00ae0eec MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae0eefu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae0eef AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0ef2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae0ef2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0ef4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae0f02; }  /* 00ae0ef4 JE 0xae0f02 */
    s3_instruction(c, 0x00ae0efau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae0efa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0efdu, 5u, 0xff9253dde9ull, 0x0ull);
    c->eip = 0xae0efdu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0efd JMP 0x4062df */
L_00ae0f02: ;
    s3_instruction(c, 0x00ae0f02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae0f02 RET */
}
void fn_00ae0f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0f10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0f13u, 5u, 0xff9253c7e9ull, 0x0ull);
    c->eip = 0xae0f13u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0f13 JMP 0x4062df */
}
void fn_00ae0f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae0f18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0f1bu, 5u, 0xff9253bfe9ull, 0x0ull);
    c->eip = 0xae0f1bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0f1b JMP 0x4062df */
}
void fn_00ae0f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f20u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae0f20 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0f23u, 5u, 0xff9253b7e9ull, 0x0ull);
    c->eip = 0xae0f23u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0f23 JMP 0x4062df */
}
void fn_00ae0f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f28u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0f28 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0f2bu, 5u, 0xff9253afe9ull, 0x0ull);
    c->eip = 0xae0f2bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0f2b JMP 0x4062df */
}
void fn_00ae0f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f30u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0f30 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0f33u, 5u, 0xff9253a7e9ull, 0x0ull);
    c->eip = 0xae0f33u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0f33 JMP 0x4062df */
}
void fn_00ae0f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f38u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae0f38 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0f3bu, 5u, 0xff92539fe9ull, 0x0ull);
    c->eip = 0xae0f3bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae0f3b JMP 0x4062df */
}
void fn_00ae0f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f4cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0f4c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0f4fu, 5u, 0xff947544e9ull, 0x0ull);
    c->eip = 0xae0f4fu; recomp_jump(c, 0x428498u); return;  /* 00ae0f4f JMP 0x428498 */
}
void fn_00ae0f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f54u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae0f54 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae0f57u, 5u, 0xff9229c7e9ull, 0x0ull);
    c->eip = 0xae0f57u; recomp_jump(c, 0x403923u); return;  /* 00ae0f57 JMP 0x403923 */
}
void fn_00ae0f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f5cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae0f5c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0f5fu, 5u, 0xff922430e9ull, 0x0ull);
    c->eip = 0xae0f5fu; recomp_jump(c, 0x403394u); return;  /* 00ae0f5f JMP 0x403394 */
}
void fn_00ae0f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f64u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae0f64 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae0f67u, 5u, 0xff9229b7e9ull, 0x0ull);
    c->eip = 0xae0f67u; recomp_jump(c, 0x403923u); return;  /* 00ae0f67 JMP 0x403923 */
}
void fn_00ae0f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f6cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae0f6c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0f6fu, 5u, 0xff922420e9ull, 0x0ull);
    c->eip = 0xae0f6fu; recomp_jump(c, 0x403394u); return;  /* 00ae0f6f JMP 0x403394 */
}
void fn_00ae0f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f74u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae0f74 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae0f77u, 5u, 0xff9229a7e9ull, 0x0ull);
    c->eip = 0xae0f77u; recomp_jump(c, 0x403923u); return;  /* 00ae0f77 JMP 0x403923 */
}
void fn_00ae0f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f7cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae0f7c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0f7fu, 5u, 0xff922410e9ull, 0x0ull);
    c->eip = 0xae0f7fu; recomp_jump(c, 0x403394u); return;  /* 00ae0f7f JMP 0x403394 */
}
void fn_00ae0f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f84u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae0f84 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0f87u, 5u, 0xff9216d2e9ull, 0x0ull);
    c->eip = 0xae0f87u; recomp_jump(c, 0x40265eu); return;  /* 00ae0f87 JMP 0x40265e */
}
void fn_00ae0f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0f8cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae0f8c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0f8fu, 5u, 0xff9216cae9ull, 0x0ull);
    c->eip = 0xae0f8fu; recomp_jump(c, 0x40265eu); return;  /* 00ae0f8f JMP 0x40265e */
}
void fn_00ae0fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fa0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0fa0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0fa3u, 5u, 0xff9474f0e9ull, 0x0ull);
    c->eip = 0xae0fa3u; recomp_jump(c, 0x428498u); return;  /* 00ae0fa3 JMP 0x428498 */
}
void fn_00ae0fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fa8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0fa8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0fabu, 5u, 0xff9216aee9ull, 0x0ull);
    c->eip = 0xae0fabu; recomp_jump(c, 0x40265eu); return;  /* 00ae0fab JMP 0x40265e */
}
void fn_00ae0fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fb0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae0fb0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0fb3u, 5u, 0xff92296be9ull, 0x0ull);
    c->eip = 0xae0fb3u; recomp_jump(c, 0x403923u); return;  /* 00ae0fb3 JMP 0x403923 */
}
void fn_00ae0fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fb8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae0fb8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0fbbu, 5u, 0xff9223d4e9ull, 0x0ull);
    c->eip = 0xae0fbbu; recomp_jump(c, 0x403394u); return;  /* 00ae0fbb JMP 0x403394 */
}
void fn_00ae0fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fc0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae0fc0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0fc3u, 5u, 0xff92295be9ull, 0x0ull);
    c->eip = 0xae0fc3u; recomp_jump(c, 0x403923u); return;  /* 00ae0fc3 JMP 0x403923 */
}
void fn_00ae0fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fc8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae0fc8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0fcbu, 5u, 0xff9223c4e9ull, 0x0ull);
    c->eip = 0xae0fcbu; recomp_jump(c, 0x403394u); return;  /* 00ae0fcb JMP 0x403394 */
}
void fn_00ae0fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fd0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae0fd0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0fd3u, 5u, 0xff92294be9ull, 0x0ull);
    c->eip = 0xae0fd3u; recomp_jump(c, 0x403923u); return;  /* 00ae0fd3 JMP 0x403923 */
}
void fn_00ae0fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fd8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae0fd8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0fdbu, 5u, 0xff9223b4e9ull, 0x0ull);
    c->eip = 0xae0fdbu; recomp_jump(c, 0x403394u); return;  /* 00ae0fdb JMP 0x403394 */
}
void fn_00ae0fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fe0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae0fe0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0fe3u, 5u, 0xff921676e9ull, 0x0ull);
    c->eip = 0xae0fe3u; recomp_jump(c, 0x40265eu); return;  /* 00ae0fe3 JMP 0x40265e */
}
void fn_00ae0fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0fe8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae0fe8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0febu, 5u, 0xff92166ee9ull, 0x0ull);
    c->eip = 0xae0febu; recomp_jump(c, 0x40265eu); return;  /* 00ae0feb JMP 0x40265e */
}
void fn_00ae0ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0ffcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae0ffc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0fffu, 5u, 0xff947494e9ull, 0x0ull);
    c->eip = 0xae0fffu; recomp_jump(c, 0x428498u); return;  /* 00ae0fff JMP 0x428498 */
}
void fn_00ae1004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1004u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1004 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1007u, 5u, 0xff921652e9ull, 0x0ull);
    c->eip = 0xae1007u; recomp_jump(c, 0x40265eu); return;  /* 00ae1007 JMP 0x40265e */
}
void fn_00ae100c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae100cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae100c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae100fu, 5u, 0xff92164ae9ull, 0x0ull);
    c->eip = 0xae100fu; recomp_jump(c, 0x40265eu); return;  /* 00ae100f JMP 0x40265e */
}
void fn_00ae1014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1014u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1014 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1017u, 5u, 0xff921642e9ull, 0x0ull);
    c->eip = 0xae1017u; recomp_jump(c, 0x40265eu); return;  /* 00ae1017 JMP 0x40265e */
}
void fn_00ae101c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae101cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae101c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae101fu, 5u, 0xff9228ffe9ull, 0x0ull);
    c->eip = 0xae101fu; recomp_jump(c, 0x403923u); return;  /* 00ae101f JMP 0x403923 */
}
void fn_00ae1024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1024u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae1024 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1027u, 5u, 0xff922368e9ull, 0x0ull);
    c->eip = 0xae1027u; recomp_jump(c, 0x403394u); return;  /* 00ae1027 JMP 0x403394 */
}
void fn_00ae102c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae102cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae102c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae102fu, 5u, 0xff92162ae9ull, 0x0ull);
    c->eip = 0xae102fu; recomp_jump(c, 0x40265eu); return;  /* 00ae102f JMP 0x40265e */
}
void fn_00ae1034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1034u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1034 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1037u, 5u, 0xff921622e9ull, 0x0ull);
    c->eip = 0xae1037u; recomp_jump(c, 0x40265eu); return;  /* 00ae1037 JMP 0x40265e */
}
void fn_00ae1048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1048u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae1048 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae104bu, 5u, 0xff947448e9ull, 0x0ull);
    c->eip = 0xae104bu; recomp_jump(c, 0x428498u); return;  /* 00ae104b JMP 0x428498 */
}
void fn_00ae1050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1050u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1050 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1053u, 5u, 0xff921606e9ull, 0x0ull);
    c->eip = 0xae1053u; recomp_jump(c, 0x40265eu); return;  /* 00ae1053 JMP 0x40265e */
}
void fn_00ae1058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1058u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1058 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae105bu, 5u, 0xff9215fee9ull, 0x0ull);
    c->eip = 0xae105bu; recomp_jump(c, 0x40265eu); return;  /* 00ae105b JMP 0x40265e */
}
void fn_00ae1060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1060u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1060 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1063u, 5u, 0xff9215f6e9ull, 0x0ull);
    c->eip = 0xae1063u; recomp_jump(c, 0x40265eu); return;  /* 00ae1063 JMP 0x40265e */
}
void fn_00ae1068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1068u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae1068 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae106bu, 5u, 0xff9228b3e9ull, 0x0ull);
    c->eip = 0xae106bu; recomp_jump(c, 0x403923u); return;  /* 00ae106b JMP 0x403923 */
}
void fn_00ae1070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1070u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae1070 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1073u, 5u, 0xff92231ce9ull, 0x0ull);
    c->eip = 0xae1073u; recomp_jump(c, 0x403394u); return;  /* 00ae1073 JMP 0x403394 */
}
void fn_00ae1078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1078u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1078 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae107bu, 5u, 0xff9215dee9ull, 0x0ull);
    c->eip = 0xae107bu; recomp_jump(c, 0x40265eu); return;  /* 00ae107b JMP 0x40265e */
}
void fn_00ae1080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1080u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1080 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1083u, 5u, 0xff9215d6e9ull, 0x0ull);
    c->eip = 0xae1083u; recomp_jump(c, 0x40265eu); return;  /* 00ae1083 JMP 0x40265e */
}
void fn_00ae1094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1094u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1094 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1097u, 5u, 0xff9215c2e9ull, 0x0ull);
    c->eip = 0xae1097u; recomp_jump(c, 0x40265eu); return;  /* 00ae1097 JMP 0x40265e */
}
void fn_00ae10a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae10a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae10a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae10abu, 5u, 0xff9215aee9ull, 0x0ull);
    c->eip = 0xae10abu; recomp_jump(c, 0x40265eu); return;  /* 00ae10ab JMP 0x40265e */
}
void fn_00ae10bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae10bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae10bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae10bfu, 5u, 0xff92159ae9ull, 0x0ull);
    c->eip = 0xae10bfu; recomp_jump(c, 0x40265eu); return;  /* 00ae10bf JMP 0x40265e */
}
void fn_00ae10c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae10c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae10c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae10c7u, 5u, 0xff921592e9ull, 0x0ull);
    c->eip = 0xae10c7u; recomp_jump(c, 0x40265eu); return;  /* 00ae10c7 JMP 0x40265e */
}
void fn_00ae10cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae10ccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae10cc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae10cfu, 5u, 0xff92158ae9ull, 0x0ull);
    c->eip = 0xae10cfu; recomp_jump(c, 0x40265eu); return;  /* 00ae10cf JMP 0x40265e */
}
void fn_00ae10d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae10d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae10d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae10d7u, 5u, 0xff921582e9ull, 0x0ull);
    c->eip = 0xae10d7u; recomp_jump(c, 0x40265eu); return;  /* 00ae10d7 JMP 0x40265e */
}
void fn_00ae10e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae10e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae10e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae10ebu, 5u, 0xff92156ee9ull, 0x0ull);
    c->eip = 0xae10ebu; recomp_jump(c, 0x40265eu); return;  /* 00ae10eb JMP 0x40265e */
}
void fn_00ae10f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae10f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae10f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae10f3u, 5u, 0xff921566e9ull, 0x0ull);
    c->eip = 0xae10f3u; recomp_jump(c, 0x40265eu); return;  /* 00ae10f3 JMP 0x40265e */
}
void fn_00ae10f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae10f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae10f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae10fbu, 5u, 0xff92155ee9ull, 0x0ull);
    c->eip = 0xae10fbu; recomp_jump(c, 0x40265eu); return;  /* 00ae10fb JMP 0x40265e */
}
void fn_00ae1100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1100u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae1100 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae1103u, 5u, 0xff921556e9ull, 0x0ull);
    c->eip = 0xae1103u; recomp_jump(c, 0x40265eu); return;  /* 00ae1103 JMP 0x40265e */
}
void fn_00ae1108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1108u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae1108 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae110bu, 5u, 0xff92154ee9ull, 0x0ull);
    c->eip = 0xae110bu; recomp_jump(c, 0x40265eu); return;  /* 00ae110b JMP 0x40265e */
}
void fn_00ae1110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1110u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae1110 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae1113u, 5u, 0xff921546e9ull, 0x0ull);
    c->eip = 0xae1113u; recomp_jump(c, 0x40265eu); return;  /* 00ae1113 JMP 0x40265e */
}
void fn_00ae1118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1118u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae1118 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae111bu, 5u, 0xff92153ee9ull, 0x0ull);
    c->eip = 0xae111bu; recomp_jump(c, 0x40265eu); return;  /* 00ae111b JMP 0x40265e */
}
void fn_00ae1120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1120u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae1120 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae1123u, 5u, 0xff921536e9ull, 0x0ull);
    c->eip = 0xae1123u; recomp_jump(c, 0x40265eu); return;  /* 00ae1123 JMP 0x40265e */
}
void fn_00ae1128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1128u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae1128 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae112bu, 5u, 0xff92152ee9ull, 0x0ull);
    c->eip = 0xae112bu; recomp_jump(c, 0x40265eu); return;  /* 00ae112b JMP 0x40265e */
}
void fn_00ae1130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1130u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae1130 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae1133u, 5u, 0xff921526e9ull, 0x0ull);
    c->eip = 0xae1133u; recomp_jump(c, 0x40265eu); return;  /* 00ae1133 JMP 0x40265e */
}
void fn_00ae1138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1138u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae1138 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae113bu, 5u, 0xff92151ee9ull, 0x0ull);
    c->eip = 0xae113bu; recomp_jump(c, 0x40265eu); return;  /* 00ae113b JMP 0x40265e */
}
void fn_00ae1140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1140u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae1140 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae1143u, 5u, 0xff921516e9ull, 0x0ull);
    c->eip = 0xae1143u; recomp_jump(c, 0x40265eu); return;  /* 00ae1143 JMP 0x40265e */
}
void fn_00ae1154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1154u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1154 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1157u, 5u, 0xff921502e9ull, 0x0ull);
    c->eip = 0xae1157u; recomp_jump(c, 0x40265eu); return;  /* 00ae1157 JMP 0x40265e */
}
void fn_00ae1168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1168u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1168 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae116bu, 5u, 0xff9214eee9ull, 0x0ull);
    c->eip = 0xae116bu; recomp_jump(c, 0x40265eu); return;  /* 00ae116b JMP 0x40265e */
}
void fn_00ae117c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae117cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae117c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae117fu, 5u, 0xff9214dae9ull, 0x0ull);
    c->eip = 0xae117fu; recomp_jump(c, 0x40265eu); return;  /* 00ae117f JMP 0x40265e */
}
void fn_00ae1190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1190u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1190 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1193u, 5u, 0xff9214c6e9ull, 0x0ull);
    c->eip = 0xae1193u; recomp_jump(c, 0x40265eu); return;  /* 00ae1193 JMP 0x40265e */
}
void fn_00ae1198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1198u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1198 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae119bu, 5u, 0xff9214bee9ull, 0x0ull);
    c->eip = 0xae119bu; recomp_jump(c, 0x40265eu); return;  /* 00ae119b JMP 0x40265e */
}
void fn_00ae11a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11a0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae11a0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae11a3u, 5u, 0xff9214b6e9ull, 0x0ull);
    c->eip = 0xae11a3u; recomp_jump(c, 0x40265eu); return;  /* 00ae11a3 JMP 0x40265e */
}
void fn_00ae11a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae11a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae11abu, 5u, 0xff9214aee9ull, 0x0ull);
    c->eip = 0xae11abu; recomp_jump(c, 0x40265eu); return;  /* 00ae11ab JMP 0x40265e */
}
void fn_00ae11bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae11bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae11bfu, 5u, 0xff92149ae9ull, 0x0ull);
    c->eip = 0xae11bfu; recomp_jump(c, 0x40265eu); return;  /* 00ae11bf JMP 0x40265e */
}
void fn_00ae11c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11c4u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae11c4 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae11cau, 5u, 0xff92148fe9ull, 0x0ull);
    c->eip = 0xae11cau; recomp_jump(c, 0x40265eu); return;  /* 00ae11ca JMP 0x40265e */
}
void fn_00ae11cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11cfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae11cf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae11d2u, 5u, 0xff921487e9ull, 0x0ull);
    c->eip = 0xae11d2u; recomp_jump(c, 0x40265eu); return;  /* 00ae11d2 JMP 0x40265e */
}
void fn_00ae11d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11d7u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae11d7 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae11dau, 5u, 0xff92147fe9ull, 0x0ull);
    c->eip = 0xae11dau; recomp_jump(c, 0x40265eu); return;  /* 00ae11da JMP 0x40265e */
}
void fn_00ae11df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11dfu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae11df LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae11e2u, 5u, 0xff921477e9ull, 0x0ull);
    c->eip = 0xae11e2u; recomp_jump(c, 0x40265eu); return;  /* 00ae11e2 JMP 0x40265e */
}
void fn_00ae11e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11e7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae11e7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae11eau, 5u, 0xff92146fe9ull, 0x0ull);
    c->eip = 0xae11eau; recomp_jump(c, 0x40265eu); return;  /* 00ae11ea JMP 0x40265e */
}
void fn_00ae11ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11efu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae11ef LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae11f2u, 5u, 0xff921467e9ull, 0x0ull);
    c->eip = 0xae11f2u; recomp_jump(c, 0x40265eu); return;  /* 00ae11f2 JMP 0x40265e */
}
void fn_00ae11f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11f7u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae11f7 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae11fau, 5u, 0xff92145fe9ull, 0x0ull);
    c->eip = 0xae11fau; recomp_jump(c, 0x40265eu); return;  /* 00ae11fa JMP 0x40265e */
}
void fn_00ae11ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae11ffu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae11ff LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae1202u, 5u, 0xff921457e9ull, 0x0ull);
    c->eip = 0xae1202u; recomp_jump(c, 0x40265eu); return;  /* 00ae1202 JMP 0x40265e */
}
void fn_00ae1207(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1207u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae1207 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae120du, 5u, 0xff92144ce9ull, 0x0ull);
    c->eip = 0xae120du; recomp_jump(c, 0x40265eu); return;  /* 00ae120d JMP 0x40265e */
}
void fn_00ae1212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1212u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae1212 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae1215u, 5u, 0xff921444e9ull, 0x0ull);
    c->eip = 0xae1215u; recomp_jump(c, 0x40265eu); return;  /* 00ae1215 JMP 0x40265e */
}
void fn_00ae121a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae121au, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae121a LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae121du, 5u, 0xff92143ce9ull, 0x0ull);
    c->eip = 0xae121du; recomp_jump(c, 0x40265eu); return;  /* 00ae121d JMP 0x40265e */
}
void fn_00ae1222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1222u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae1222 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae1225u, 5u, 0xff921434e9ull, 0x0ull);
    c->eip = 0xae1225u; recomp_jump(c, 0x40265eu); return;  /* 00ae1225 JMP 0x40265e */
}
void fn_00ae122a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae122au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae122a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae1230u, 5u, 0xff921429e9ull, 0x0ull);
    c->eip = 0xae1230u; recomp_jump(c, 0x40265eu); return;  /* 00ae1230 JMP 0x40265e */
}
void fn_00ae1235(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1235u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae1235 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae1238u, 5u, 0xff921421e9ull, 0x0ull);
    c->eip = 0xae1238u; recomp_jump(c, 0x40265eu); return;  /* 00ae1238 JMP 0x40265e */
}
void fn_00ae123d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae123du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae123d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae1240u, 5u, 0xff921419e9ull, 0x0ull);
    c->eip = 0xae1240u; recomp_jump(c, 0x40265eu); return;  /* 00ae1240 JMP 0x40265e */
}
void fn_00ae1245(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1245u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae1245 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae1248u, 5u, 0xff921411e9ull, 0x0ull);
    c->eip = 0xae1248u; recomp_jump(c, 0x40265eu); return;  /* 00ae1248 JMP 0x40265e */
}
void fn_00ae124d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae124du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae124d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1250u, 5u, 0xff921409e9ull, 0x0ull);
    c->eip = 0xae1250u; recomp_jump(c, 0x40265eu); return;  /* 00ae1250 JMP 0x40265e */
}
void fn_00ae1255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1255u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae1255 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae1258u, 5u, 0xff921401e9ull, 0x0ull);
    c->eip = 0xae1258u; recomp_jump(c, 0x40265eu); return;  /* 00ae1258 JMP 0x40265e */
}
void fn_00ae125d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae125du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae125d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae1260u, 5u, 0xff9213f9e9ull, 0x0ull);
    c->eip = 0xae1260u; recomp_jump(c, 0x40265eu); return;  /* 00ae1260 JMP 0x40265e */
}
void fn_00ae1265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1265u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae1265 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1268u, 5u, 0xff9213f1e9ull, 0x0ull);
    c->eip = 0xae1268u; recomp_jump(c, 0x40265eu); return;  /* 00ae1268 JMP 0x40265e */
}
void fn_00ae126d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae126du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae126d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae1270u, 5u, 0xff9213e9e9ull, 0x0ull);
    c->eip = 0xae1270u; recomp_jump(c, 0x40265eu); return;  /* 00ae1270 JMP 0x40265e */
}
void fn_00ae1275(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1275u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae1275 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae1278u, 5u, 0xff9213e1e9ull, 0x0ull);
    c->eip = 0xae1278u; recomp_jump(c, 0x40265eu); return;  /* 00ae1278 JMP 0x40265e */
}
void fn_00ae127d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae127du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae127d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae1280u, 5u, 0xff9213d9e9ull, 0x0ull);
    c->eip = 0xae1280u; recomp_jump(c, 0x40265eu); return;  /* 00ae1280 JMP 0x40265e */
}
void fn_00ae1285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1285u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1285 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1288u, 5u, 0xff9213d1e9ull, 0x0ull);
    c->eip = 0xae1288u; recomp_jump(c, 0x40265eu); return;  /* 00ae1288 JMP 0x40265e */
}
void fn_00ae128d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae128du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae128d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae1290u, 5u, 0xff9213c9e9ull, 0x0ull);
    c->eip = 0xae1290u; recomp_jump(c, 0x40265eu); return;  /* 00ae1290 JMP 0x40265e */
}
void fn_00ae1295(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1295u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae1295 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae1298u, 5u, 0xff9213c1e9ull, 0x0ull);
    c->eip = 0xae1298u; recomp_jump(c, 0x40265eu); return;  /* 00ae1298 JMP 0x40265e */
}
void fn_00ae129d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae129du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae129d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae12a0u, 5u, 0xff9213b9e9ull, 0x0ull);
    c->eip = 0xae12a0u; recomp_jump(c, 0x40265eu); return;  /* 00ae12a0 JMP 0x40265e */
}
void fn_00ae12a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae12a5u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae12a5 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae12a8u, 5u, 0xff9213b1e9ull, 0x0ull);
    c->eip = 0xae12a8u; recomp_jump(c, 0x40265eu); return;  /* 00ae12a8 JMP 0x40265e */
}
void fn_00ae12ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae12adu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae12ad LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae12b0u, 5u, 0xff9213a9e9ull, 0x0ull);
    c->eip = 0xae12b0u; recomp_jump(c, 0x40265eu); return;  /* 00ae12b0 JMP 0x40265e */
}
void fn_00ae12b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae12b5u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae12b5 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae12b8u, 5u, 0xff9213a1e9ull, 0x0ull);
    c->eip = 0xae12b8u; recomp_jump(c, 0x40265eu); return;  /* 00ae12b8 JMP 0x40265e */
}
void fn_00ae12bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae12bdu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae12bd LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae12c0u, 5u, 0xff921399e9ull, 0x0ull);
    c->eip = 0xae12c0u; recomp_jump(c, 0x40265eu); return;  /* 00ae12c0 JMP 0x40265e */
}
void fn_00ae12c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae12c5u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae12c5 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae12cbu, 5u, 0xff92138ee9ull, 0x0ull);
    c->eip = 0xae12cbu; recomp_jump(c, 0x40265eu); return;  /* 00ae12cb JMP 0x40265e */
}
void fn_00ae12d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae12d0u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae12d0 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae12d6u, 5u, 0xff921383e9ull, 0x0ull);
    c->eip = 0xae12d6u; recomp_jump(c, 0x40265eu); return;  /* 00ae12d6 JMP 0x40265e */
}
void fn_00ae12db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae12dbu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae12db LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae12deu, 5u, 0xff92137be9ull, 0x0ull);
    c->eip = 0xae12deu; recomp_jump(c, 0x40265eu); return;  /* 00ae12de JMP 0x40265e */
}
void fn_00ae12e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae12e3u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ae12e3 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ae12e9u, 5u, 0xff921370e9ull, 0x0ull);
    c->eip = 0xae12e9u; recomp_jump(c, 0x40265eu); return;  /* 00ae12e9 JMP 0x40265e */
}
void fn_00ae12f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae12f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae12f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae12fbu, 5u, 0xff92135ee9ull, 0x0ull);
    c->eip = 0xae12fbu; recomp_jump(c, 0x40265eu); return;  /* 00ae12fb JMP 0x40265e */
}
void fn_00ae1300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1300u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1300 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1303u, 5u, 0xff921356e9ull, 0x0ull);
    c->eip = 0xae1303u; recomp_jump(c, 0x40265eu); return;  /* 00ae1303 JMP 0x40265e */
}
void fn_00ae1314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1314u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1314 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1317u, 5u, 0xff921342e9ull, 0x0ull);
    c->eip = 0xae1317u; recomp_jump(c, 0x40265eu); return;  /* 00ae1317 JMP 0x40265e */
}
void fn_00ae131c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae131cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae131c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae131fu, 5u, 0xff92133ae9ull, 0x0ull);
    c->eip = 0xae131fu; recomp_jump(c, 0x40265eu); return;  /* 00ae131f JMP 0x40265e */
}
void fn_00ae1324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1324u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae1324 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae1327u, 5u, 0xff921332e9ull, 0x0ull);
    c->eip = 0xae1327u; recomp_jump(c, 0x40265eu); return;  /* 00ae1327 JMP 0x40265e */
}
void fn_00ae132c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae132cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae132c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae132fu, 5u, 0xff92132ae9ull, 0x0ull);
    c->eip = 0xae132fu; recomp_jump(c, 0x40265eu); return;  /* 00ae132f JMP 0x40265e */
}
void fn_00ae1334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1334u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae1334 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae1337u, 5u, 0xff921322e9ull, 0x0ull);
    c->eip = 0xae1337u; recomp_jump(c, 0x40265eu); return;  /* 00ae1337 JMP 0x40265e */
}
void fn_00ae1348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1348u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1348 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae134bu, 5u, 0xff92130ee9ull, 0x0ull);
    c->eip = 0xae134bu; recomp_jump(c, 0x40265eu); return;  /* 00ae134b JMP 0x40265e */
}
void fn_00ae1350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1350u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1350 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1353u, 5u, 0xff921306e9ull, 0x0ull);
    c->eip = 0xae1353u; recomp_jump(c, 0x40265eu); return;  /* 00ae1353 JMP 0x40265e */
}
void fn_00ae1364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1364u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1364 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1367u, 5u, 0xff9212f2e9ull, 0x0ull);
    c->eip = 0xae1367u; recomp_jump(c, 0x40265eu); return;  /* 00ae1367 JMP 0x40265e */
}
void fn_00ae136c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae136cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae136c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae136fu, 5u, 0xff9212eae9ull, 0x0ull);
    c->eip = 0xae136fu; recomp_jump(c, 0x40265eu); return;  /* 00ae136f JMP 0x40265e */
}
void fn_00ae1374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1374u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1374 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1377u, 5u, 0xff9212e2e9ull, 0x0ull);
    c->eip = 0xae1377u; recomp_jump(c, 0x40265eu); return;  /* 00ae1377 JMP 0x40265e */
}
void fn_00ae1388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1388u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1388 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae138bu, 5u, 0xff9212cee9ull, 0x0ull);
    c->eip = 0xae138bu; recomp_jump(c, 0x40265eu); return;  /* 00ae138b JMP 0x40265e */
}
void fn_00ae1390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1390u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1390 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1393u, 5u, 0xff9212c6e9ull, 0x0ull);
    c->eip = 0xae1393u; recomp_jump(c, 0x40265eu); return;  /* 00ae1393 JMP 0x40265e */
}
void fn_00ae13a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae13a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae13a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae13a7u, 5u, 0xff9212b2e9ull, 0x0ull);
    c->eip = 0xae13a7u; recomp_jump(c, 0x40265eu); return;  /* 00ae13a7 JMP 0x40265e */
}
void fn_00ae13ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae13acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae13ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae13afu, 5u, 0xff9212aae9ull, 0x0ull);
    c->eip = 0xae13afu; recomp_jump(c, 0x40265eu); return;  /* 00ae13af JMP 0x40265e */
}
void fn_00ae13c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae13c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae13c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae13c3u, 5u, 0xff921296e9ull, 0x0ull);
    c->eip = 0xae13c3u; recomp_jump(c, 0x40265eu); return;  /* 00ae13c3 JMP 0x40265e */
}
void fn_00ae13c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae13c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae13c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae13cbu, 5u, 0xff92128ee9ull, 0x0ull);
    c->eip = 0xae13cbu; recomp_jump(c, 0x40265eu); return;  /* 00ae13cb JMP 0x40265e */
}
void fn_00ae13dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae13dcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae13dc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae13dfu, 5u, 0xff92127ae9ull, 0x0ull);
    c->eip = 0xae13dfu; recomp_jump(c, 0x40265eu); return;  /* 00ae13df JMP 0x40265e */
}
void fn_00ae13e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae13e4u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ae13e4 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ae13eau, 5u, 0xff922534e9ull, 0x0ull);
    c->eip = 0xae13eau; recomp_jump(c, 0x403923u); return;  /* 00ae13ea JMP 0x403923 */
}
void fn_00ae13ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae13efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae13ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae13f2u, 5u, 0xff921f9de9ull, 0x0ull);
    c->eip = 0xae13f2u; recomp_jump(c, 0x403394u); return;  /* 00ae13f2 JMP 0x403394 */
}
void fn_00ae13f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae13f7u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ae13f7 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ae13fdu, 5u, 0xff92125ce9ull, 0x0ull);
    c->eip = 0xae13fdu; recomp_jump(c, 0x40265eu); return;  /* 00ae13fd JMP 0x40265e */
}
void fn_00ae1402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1402u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ae1402 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ae1408u, 5u, 0xff922516e9ull, 0x0ull);
    c->eip = 0xae1408u; recomp_jump(c, 0x403923u); return;  /* 00ae1408 JMP 0x403923 */
}
void fn_00ae140d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae140du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae140d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1410u, 5u, 0xff921f7fe9ull, 0x0ull);
    c->eip = 0xae1410u; recomp_jump(c, 0x403394u); return;  /* 00ae1410 JMP 0x403394 */
}
void fn_00ae1415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1415u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae1415 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae1418u, 5u, 0xff921241e9ull, 0x0ull);
    c->eip = 0xae1418u; recomp_jump(c, 0x40265eu); return;  /* 00ae1418 JMP 0x40265e */
}
void fn_00ae141d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae141du, 6u, 0xfffffc388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc38u);  /* 00ae141d LEA ECX,dword ptr [EBP + -0x3c8] */
    s3_instruction(c, 0x00ae1423u, 5u, 0xff9224fbe9ull, 0x0ull);
    c->eip = 0xae1423u; recomp_jump(c, 0x403923u); return;  /* 00ae1423 JMP 0x403923 */
}
void fn_00ae1428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1428u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1428 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae142bu, 5u, 0xff921f64e9ull, 0x0ull);
    c->eip = 0xae142bu; recomp_jump(c, 0x403394u); return;  /* 00ae142b JMP 0x403394 */
}
void fn_00ae1430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1430u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae1430 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae1433u, 5u, 0xff921226e9ull, 0x0ull);
    c->eip = 0xae1433u; recomp_jump(c, 0x40265eu); return;  /* 00ae1433 JMP 0x40265e */
}
void fn_00ae1438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1438u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ae1438 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ae143eu, 5u, 0xff9224e0e9ull, 0x0ull);
    c->eip = 0xae143eu; recomp_jump(c, 0x403923u); return;  /* 00ae143e JMP 0x403923 */
}
void fn_00ae1443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1443u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1443 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1446u, 5u, 0xff921f49e9ull, 0x0ull);
    c->eip = 0xae1446u; recomp_jump(c, 0x403394u); return;  /* 00ae1446 JMP 0x403394 */
}
void fn_00ae144b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae144bu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ae144b LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ae1451u, 5u, 0xff921208e9ull, 0x0ull);
    c->eip = 0xae1451u; recomp_jump(c, 0x40265eu); return;  /* 00ae1451 JMP 0x40265e */
}
void fn_00ae1456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1456u, 6u, 0xfffffcf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf8u);  /* 00ae1456 LEA ECX,dword ptr [EBP + -0x308] */
    s3_instruction(c, 0x00ae145cu, 5u, 0xff9224c2e9ull, 0x0ull);
    c->eip = 0xae145cu; recomp_jump(c, 0x403923u); return;  /* 00ae145c JMP 0x403923 */
}
void fn_00ae1461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1461u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1461 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1464u, 5u, 0xff921f2be9ull, 0x0ull);
    c->eip = 0xae1464u; recomp_jump(c, 0x403394u); return;  /* 00ae1464 JMP 0x403394 */
}
void fn_00ae1469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1469u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae1469 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae146cu, 5u, 0xff9211ede9ull, 0x0ull);
    c->eip = 0xae146cu; recomp_jump(c, 0x40265eu); return;  /* 00ae146c JMP 0x40265e */
}
void fn_00ae1471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1471u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00ae1471 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00ae1477u, 5u, 0xff9224a7e9ull, 0x0ull);
    c->eip = 0xae1477u; recomp_jump(c, 0x403923u); return;  /* 00ae1477 JMP 0x403923 */
}
void fn_00ae147c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae147cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae147c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae147fu, 5u, 0xff921f10e9ull, 0x0ull);
    c->eip = 0xae147fu; recomp_jump(c, 0x403394u); return;  /* 00ae147f JMP 0x403394 */
}
void fn_00ae1484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1484u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ae1484 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ae148au, 5u, 0xff9211cfe9ull, 0x0ull);
    c->eip = 0xae148au; recomp_jump(c, 0x40265eu); return;  /* 00ae148a JMP 0x40265e */
}
void fn_00ae148f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae148fu, 6u, 0xfffffb988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb98u);  /* 00ae148f LEA ECX,dword ptr [EBP + -0x468] */
    s3_instruction(c, 0x00ae1495u, 5u, 0xff922489e9ull, 0x0ull);
    c->eip = 0xae1495u; recomp_jump(c, 0x403923u); return;  /* 00ae1495 JMP 0x403923 */
}
void fn_00ae149a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae149au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae149a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae149du, 5u, 0xff921ef2e9ull, 0x0ull);
    c->eip = 0xae149du; recomp_jump(c, 0x403394u); return;  /* 00ae149d JMP 0x403394 */
}
void fn_00ae14a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14a2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae14a2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae14a5u, 5u, 0xff9211b4e9ull, 0x0ull);
    c->eip = 0xae14a5u; recomp_jump(c, 0x40265eu); return;  /* 00ae14a5 JMP 0x40265e */
}
void fn_00ae14aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14aau, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00ae14aa LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00ae14b0u, 5u, 0xff92246ee9ull, 0x0ull);
    c->eip = 0xae14b0u; recomp_jump(c, 0x403923u); return;  /* 00ae14b0 JMP 0x403923 */
}
void fn_00ae14b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae14b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae14b8u, 5u, 0xff921ed7e9ull, 0x0ull);
    c->eip = 0xae14b8u; recomp_jump(c, 0x403394u); return;  /* 00ae14b8 JMP 0x403394 */
}
void fn_00ae14bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14bdu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ae14bd LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ae14c3u, 5u, 0xff921196e9ull, 0x0ull);
    c->eip = 0xae14c3u; recomp_jump(c, 0x40265eu); return;  /* 00ae14c3 JMP 0x40265e */
}
void fn_00ae14c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14c8u, 6u, 0xfffffcd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd8u);  /* 00ae14c8 LEA ECX,dword ptr [EBP + -0x328] */
    s3_instruction(c, 0x00ae14ceu, 5u, 0xff922450e9ull, 0x0ull);
    c->eip = 0xae14ceu; recomp_jump(c, 0x403923u); return;  /* 00ae14ce JMP 0x403923 */
}
void fn_00ae14d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae14d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae14d6u, 5u, 0xff921eb9e9ull, 0x0ull);
    c->eip = 0xae14d6u; recomp_jump(c, 0x403394u); return;  /* 00ae14d6 JMP 0x403394 */
}
void fn_00ae14db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14dbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae14db LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae14deu, 5u, 0xff92117be9ull, 0x0ull);
    c->eip = 0xae14deu; recomp_jump(c, 0x40265eu); return;  /* 00ae14de JMP 0x40265e */
}
void fn_00ae14e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14e3u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00ae14e3 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00ae14e9u, 5u, 0xff922435e9ull, 0x0ull);
    c->eip = 0xae14e9u; recomp_jump(c, 0x403923u); return;  /* 00ae14e9 JMP 0x403923 */
}
void fn_00ae14ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae14ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae14f1u, 5u, 0xff921e9ee9ull, 0x0ull);
    c->eip = 0xae14f1u; recomp_jump(c, 0x403394u); return;  /* 00ae14f1 JMP 0x403394 */
}
void fn_00ae14f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae14f6u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ae14f6 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ae14fcu, 5u, 0xff92115de9ull, 0x0ull);
    c->eip = 0xae14fcu; recomp_jump(c, 0x40265eu); return;  /* 00ae14fc JMP 0x40265e */
}
void fn_00ae1501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1501u, 6u, 0xfffffc188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc18u);  /* 00ae1501 LEA ECX,dword ptr [EBP + -0x3e8] */
    s3_instruction(c, 0x00ae1507u, 5u, 0xff922417e9ull, 0x0ull);
    c->eip = 0xae1507u; recomp_jump(c, 0x403923u); return;  /* 00ae1507 JMP 0x403923 */
}
void fn_00ae150c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae150cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae150c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae150fu, 5u, 0xff921e80e9ull, 0x0ull);
    c->eip = 0xae150fu; recomp_jump(c, 0x403394u); return;  /* 00ae150f JMP 0x403394 */
}
void fn_00ae1514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1514u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae1514 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae1517u, 5u, 0xff921142e9ull, 0x0ull);
    c->eip = 0xae1517u; recomp_jump(c, 0x40265eu); return;  /* 00ae1517 JMP 0x40265e */
}
void fn_00ae151c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae151cu, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00ae151c LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00ae1522u, 5u, 0xff9223fce9ull, 0x0ull);
    c->eip = 0xae1522u; recomp_jump(c, 0x403923u); return;  /* 00ae1522 JMP 0x403923 */
}
void fn_00ae1527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1527u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1527 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae152au, 5u, 0xff921e65e9ull, 0x0ull);
    c->eip = 0xae152au; recomp_jump(c, 0x403394u); return;  /* 00ae152a JMP 0x403394 */
}
void fn_00ae152f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae152fu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ae152f LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ae1535u, 5u, 0xff921124e9ull, 0x0ull);
    c->eip = 0xae1535u; recomp_jump(c, 0x40265eu); return;  /* 00ae1535 JMP 0x40265e */
}
void fn_00ae153a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae153au, 6u, 0xfffffcb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb8u);  /* 00ae153a LEA ECX,dword ptr [EBP + -0x348] */
    s3_instruction(c, 0x00ae1540u, 5u, 0xff9223dee9ull, 0x0ull);
    c->eip = 0xae1540u; recomp_jump(c, 0x403923u); return;  /* 00ae1540 JMP 0x403923 */
}
void fn_00ae1545(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1545u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1545 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1548u, 5u, 0xff921e47e9ull, 0x0ull);
    c->eip = 0xae1548u; recomp_jump(c, 0x403394u); return;  /* 00ae1548 JMP 0x403394 */
}
void fn_00ae154d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae154du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae154d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae1550u, 5u, 0xff921109e9ull, 0x0ull);
    c->eip = 0xae1550u; recomp_jump(c, 0x40265eu); return;  /* 00ae1550 JMP 0x40265e */
}
void fn_00ae1555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1555u, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00ae1555 LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00ae155bu, 5u, 0xff9223c3e9ull, 0x0ull);
    c->eip = 0xae155bu; recomp_jump(c, 0x403923u); return;  /* 00ae155b JMP 0x403923 */
}
void fn_00ae1560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1560u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1560 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1563u, 5u, 0xff921e2ce9ull, 0x0ull);
    c->eip = 0xae1563u; recomp_jump(c, 0x403394u); return;  /* 00ae1563 JMP 0x403394 */
}
void fn_00ae1568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1568u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ae1568 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ae156eu, 5u, 0xff9210ebe9ull, 0x0ull);
    c->eip = 0xae156eu; recomp_jump(c, 0x40265eu); return;  /* 00ae156e JMP 0x40265e */
}
void fn_00ae1573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1573u, 6u, 0xfffffbb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbb8u);  /* 00ae1573 LEA ECX,dword ptr [EBP + -0x448] */
    s3_instruction(c, 0x00ae1579u, 5u, 0xff9223a5e9ull, 0x0ull);
    c->eip = 0xae1579u; recomp_jump(c, 0x403923u); return;  /* 00ae1579 JMP 0x403923 */
}
void fn_00ae157e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae157eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae157e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1581u, 5u, 0xff921e0ee9ull, 0x0ull);
    c->eip = 0xae1581u; recomp_jump(c, 0x403394u); return;  /* 00ae1581 JMP 0x403394 */
}
void fn_00ae1586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1586u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae1586 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae1589u, 5u, 0xff9210d0e9ull, 0x0ull);
    c->eip = 0xae1589u; recomp_jump(c, 0x40265eu); return;  /* 00ae1589 JMP 0x40265e */
}
void fn_00ae158e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae158eu, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00ae158e LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00ae1594u, 5u, 0xff92238ae9ull, 0x0ull);
    c->eip = 0xae1594u; recomp_jump(c, 0x403923u); return;  /* 00ae1594 JMP 0x403923 */
}
void fn_00ae1599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1599u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1599 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae159cu, 5u, 0xff921df3e9ull, 0x0ull);
    c->eip = 0xae159cu; recomp_jump(c, 0x403394u); return;  /* 00ae159c JMP 0x403394 */
}
void fn_00ae15a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15a1u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ae15a1 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ae15a7u, 5u, 0xff9210b2e9ull, 0x0ull);
    c->eip = 0xae15a7u; recomp_jump(c, 0x40265eu); return;  /* 00ae15a7 JMP 0x40265e */
}
void fn_00ae15ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15acu, 6u, 0xfffffc988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc98u);  /* 00ae15ac LEA ECX,dword ptr [EBP + -0x368] */
    s3_instruction(c, 0x00ae15b2u, 5u, 0xff92236ce9ull, 0x0ull);
    c->eip = 0xae15b2u; recomp_jump(c, 0x403923u); return;  /* 00ae15b2 JMP 0x403923 */
}
void fn_00ae15b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae15b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae15bau, 5u, 0xff921dd5e9ull, 0x0ull);
    c->eip = 0xae15bau; recomp_jump(c, 0x403394u); return;  /* 00ae15ba JMP 0x403394 */
}
void fn_00ae15bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15bfu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae15bf LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae15c2u, 5u, 0xff921097e9ull, 0x0ull);
    c->eip = 0xae15c2u; recomp_jump(c, 0x40265eu); return;  /* 00ae15c2 JMP 0x40265e */
}
void fn_00ae15c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15c7u, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00ae15c7 LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00ae15cdu, 5u, 0xff922351e9ull, 0x0ull);
    c->eip = 0xae15cdu; recomp_jump(c, 0x403923u); return;  /* 00ae15cd JMP 0x403923 */
}
void fn_00ae15d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae15d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae15d5u, 5u, 0xff921dbae9ull, 0x0ull);
    c->eip = 0xae15d5u; recomp_jump(c, 0x403394u); return;  /* 00ae15d5 JMP 0x403394 */
}
void fn_00ae15da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15dau, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ae15da LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ae15e0u, 5u, 0xff921079e9ull, 0x0ull);
    c->eip = 0xae15e0u; recomp_jump(c, 0x40265eu); return;  /* 00ae15e0 JMP 0x40265e */
}
void fn_00ae15e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15e5u, 6u, 0xfffffbf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf8u);  /* 00ae15e5 LEA ECX,dword ptr [EBP + -0x408] */
    s3_instruction(c, 0x00ae15ebu, 5u, 0xff922333e9ull, 0x0ull);
    c->eip = 0xae15ebu; recomp_jump(c, 0x403923u); return;  /* 00ae15eb JMP 0x403923 */
}
void fn_00ae15f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae15f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae15f3u, 5u, 0xff921d9ce9ull, 0x0ull);
    c->eip = 0xae15f3u; recomp_jump(c, 0x403394u); return;  /* 00ae15f3 JMP 0x403394 */
}
void fn_00ae15f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae15f8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae15f8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae15fbu, 5u, 0xff92105ee9ull, 0x0ull);
    c->eip = 0xae15fbu; recomp_jump(c, 0x40265eu); return;  /* 00ae15fb JMP 0x40265e */
}
void fn_00ae1600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1600u, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00ae1600 LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00ae1606u, 5u, 0xff922318e9ull, 0x0ull);
    c->eip = 0xae1606u; recomp_jump(c, 0x403923u); return;  /* 00ae1606 JMP 0x403923 */
}
void fn_00ae160b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae160bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae160b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae160eu, 5u, 0xff921d81e9ull, 0x0ull);
    c->eip = 0xae160eu; recomp_jump(c, 0x403394u); return;  /* 00ae160e JMP 0x403394 */
}
void fn_00ae1613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1613u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ae1613 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ae1619u, 5u, 0xff921040e9ull, 0x0ull);
    c->eip = 0xae1619u; recomp_jump(c, 0x40265eu); return;  /* 00ae1619 JMP 0x40265e */
}
void fn_00ae161e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae161eu, 6u, 0xfffffc788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc78u);  /* 00ae161e LEA ECX,dword ptr [EBP + -0x388] */
    s3_instruction(c, 0x00ae1624u, 5u, 0xff9222fae9ull, 0x0ull);
    c->eip = 0xae1624u; recomp_jump(c, 0x403923u); return;  /* 00ae1624 JMP 0x403923 */
}
void fn_00ae1629(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1629u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1629 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae162cu, 5u, 0xff921d63e9ull, 0x0ull);
    c->eip = 0xae162cu; recomp_jump(c, 0x403394u); return;  /* 00ae162c JMP 0x403394 */
}
void fn_00ae1631(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1631u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae1631 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae1634u, 5u, 0xff921025e9ull, 0x0ull);
    c->eip = 0xae1634u; recomp_jump(c, 0x40265eu); return;  /* 00ae1634 JMP 0x40265e */
}
void fn_00ae1639(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1639u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00ae1639 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00ae163fu, 5u, 0xff9222dfe9ull, 0x0ull);
    c->eip = 0xae163fu; recomp_jump(c, 0x403923u); return;  /* 00ae163f JMP 0x403923 */
}
void fn_00ae1644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1644u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1644 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1647u, 5u, 0xff921d48e9ull, 0x0ull);
    c->eip = 0xae1647u; recomp_jump(c, 0x403394u); return;  /* 00ae1647 JMP 0x403394 */
}
void fn_00ae164c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae164cu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ae164c LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ae1652u, 5u, 0xff921007e9ull, 0x0ull);
    c->eip = 0xae1652u; recomp_jump(c, 0x40265eu); return;  /* 00ae1652 JMP 0x40265e */
}
void fn_00ae1657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1657u, 6u, 0xfffffb788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb78u);  /* 00ae1657 LEA ECX,dword ptr [EBP + -0x488] */
    s3_instruction(c, 0x00ae165du, 5u, 0xff9222c1e9ull, 0x0ull);
    c->eip = 0xae165du; recomp_jump(c, 0x403923u); return;  /* 00ae165d JMP 0x403923 */
}
void fn_00ae1662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1662u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1662 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1665u, 5u, 0xff921d2ae9ull, 0x0ull);
    c->eip = 0xae1665u; recomp_jump(c, 0x403394u); return;  /* 00ae1665 JMP 0x403394 */
}
void fn_00ae166a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae166au, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae166a LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae166du, 5u, 0xff920fece9ull, 0x0ull);
    c->eip = 0xae166du; recomp_jump(c, 0x40265eu); return;  /* 00ae166d JMP 0x40265e */
}
void fn_00ae1672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1672u, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 00ae1672 LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00ae1678u, 5u, 0xff9222a6e9ull, 0x0ull);
    c->eip = 0xae1678u; recomp_jump(c, 0x403923u); return;  /* 00ae1678 JMP 0x403923 */
}
void fn_00ae167d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae167du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae167d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1680u, 5u, 0xff921d0fe9ull, 0x0ull);
    c->eip = 0xae1680u; recomp_jump(c, 0x403394u); return;  /* 00ae1680 JMP 0x403394 */
}
void fn_00ae1685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1685u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ae1685 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ae168bu, 5u, 0xff920fcee9ull, 0x0ull);
    c->eip = 0xae168bu; recomp_jump(c, 0x40265eu); return;  /* 00ae168b JMP 0x40265e */
}
void fn_00ae1690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1690u, 6u, 0xfffffc588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc58u);  /* 00ae1690 LEA ECX,dword ptr [EBP + -0x3a8] */
    s3_instruction(c, 0x00ae1696u, 5u, 0xff922288e9ull, 0x0ull);
    c->eip = 0xae1696u; recomp_jump(c, 0x403923u); return;  /* 00ae1696 JMP 0x403923 */
}
void fn_00ae169b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae169bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae169b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae169eu, 5u, 0xff921cf1e9ull, 0x0ull);
    c->eip = 0xae169eu; recomp_jump(c, 0x403394u); return;  /* 00ae169e JMP 0x403394 */
}
void fn_00ae16a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16a3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae16a3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae16a6u, 5u, 0xff920fb3e9ull, 0x0ull);
    c->eip = 0xae16a6u; recomp_jump(c, 0x40265eu); return;  /* 00ae16a6 JMP 0x40265e */
}
void fn_00ae16ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16abu, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 00ae16ab LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00ae16b1u, 5u, 0xff92226de9ull, 0x0ull);
    c->eip = 0xae16b1u; recomp_jump(c, 0x403923u); return;  /* 00ae16b1 JMP 0x403923 */
}
void fn_00ae16b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae16b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae16b9u, 5u, 0xff921cd6e9ull, 0x0ull);
    c->eip = 0xae16b9u; recomp_jump(c, 0x403394u); return;  /* 00ae16b9 JMP 0x403394 */
}
void fn_00ae16be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16beu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ae16be LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ae16c4u, 5u, 0xff920f95e9ull, 0x0ull);
    c->eip = 0xae16c4u; recomp_jump(c, 0x40265eu); return;  /* 00ae16c4 JMP 0x40265e */
}
void fn_00ae16c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16c9u, 6u, 0xfffffbd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbd8u);  /* 00ae16c9 LEA ECX,dword ptr [EBP + -0x428] */
    s3_instruction(c, 0x00ae16cfu, 5u, 0xff92224fe9ull, 0x0ull);
    c->eip = 0xae16cfu; recomp_jump(c, 0x403923u); return;  /* 00ae16cf JMP 0x403923 */
}
void fn_00ae16d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae16d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae16d7u, 5u, 0xff921cb8e9ull, 0x0ull);
    c->eip = 0xae16d7u; recomp_jump(c, 0x403394u); return;  /* 00ae16d7 JMP 0x403394 */
}
void fn_00ae16dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16dcu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae16dc LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae16dfu, 5u, 0xff920f7ae9ull, 0x0ull);
    c->eip = 0xae16dfu; recomp_jump(c, 0x40265eu); return;  /* 00ae16df JMP 0x40265e */
}
void fn_00ae16e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16e4u, 6u, 0xfffffd188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 00ae16e4 LEA ECX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x00ae16eau, 5u, 0xff922234e9ull, 0x0ull);
    c->eip = 0xae16eau; recomp_jump(c, 0x403923u); return;  /* 00ae16ea JMP 0x403923 */
}
void fn_00ae16ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae16ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae16f2u, 5u, 0xff921c9de9ull, 0x0ull);
    c->eip = 0xae16f2u; recomp_jump(c, 0x403394u); return;  /* 00ae16f2 JMP 0x403394 */
}
void fn_00ae16f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae16f7u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ae16f7 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ae16fdu, 5u, 0xff920f5ce9ull, 0x0ull);
    c->eip = 0xae16fdu; recomp_jump(c, 0x40265eu); return;  /* 00ae16fd JMP 0x40265e */
}
void fn_00ae1702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1702u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae1702 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae1708u, 5u, 0xff921c87e9ull, 0x0ull);
    c->eip = 0xae1708u; recomp_jump(c, 0x403394u); return;  /* 00ae1708 JMP 0x403394 */
}
void fn_00ae170d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae170du, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ae170d LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ae1713u, 5u, 0xff92220be9ull, 0x0ull);
    c->eip = 0xae1713u; recomp_jump(c, 0x403923u); return;  /* 00ae1713 JMP 0x403923 */
}
void fn_00ae1718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1718u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1718 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae171bu, 5u, 0xff921c74e9ull, 0x0ull);
    c->eip = 0xae171bu; recomp_jump(c, 0x403394u); return;  /* 00ae171b JMP 0x403394 */
}
void fn_00ae1720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1720u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ae1720 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ae1726u, 5u, 0xff920f33e9ull, 0x0ull);
    c->eip = 0xae1726u; recomp_jump(c, 0x40265eu); return;  /* 00ae1726 JMP 0x40265e */
}
void fn_00ae172b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae172bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae172b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae1731u, 5u, 0xff921c5ee9ull, 0x0ull);
    c->eip = 0xae1731u; recomp_jump(c, 0x403394u); return;  /* 00ae1731 JMP 0x403394 */
}
void fn_00ae1736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1736u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ae1736 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ae173cu, 5u, 0xff9221e2e9ull, 0x0ull);
    c->eip = 0xae173cu; recomp_jump(c, 0x403923u); return;  /* 00ae173c JMP 0x403923 */
}
void fn_00ae1741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1741u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1741 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1744u, 5u, 0xff921c4be9ull, 0x0ull);
    c->eip = 0xae1744u; recomp_jump(c, 0x403394u); return;  /* 00ae1744 JMP 0x403394 */
}
void fn_00ae1749(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1749u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ae1749 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ae174fu, 5u, 0xff920f0ae9ull, 0x0ull);
    c->eip = 0xae174fu; recomp_jump(c, 0x40265eu); return;  /* 00ae174f JMP 0x40265e */
}
void fn_00ae1754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1754u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ae1754 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ae175au, 5u, 0xff9221c4e9ull, 0x0ull);
    c->eip = 0xae175au; recomp_jump(c, 0x403923u); return;  /* 00ae175a JMP 0x403923 */
}
void fn_00ae175f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae175fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae175f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1762u, 5u, 0xff921c2de9ull, 0x0ull);
    c->eip = 0xae1762u; recomp_jump(c, 0x403394u); return;  /* 00ae1762 JMP 0x403394 */
}
void fn_00ae1767(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1767u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae1767 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae176du, 5u, 0xff920eece9ull, 0x0ull);
    c->eip = 0xae176du; recomp_jump(c, 0x40265eu); return;  /* 00ae176d JMP 0x40265e */
}
void fn_00ae1772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1772u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00ae1772 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00ae1778u, 5u, 0xff9221a6e9ull, 0x0ull);
    c->eip = 0xae1778u; recomp_jump(c, 0x403923u); return;  /* 00ae1778 JMP 0x403923 */
}
void fn_00ae177d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae177du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae177d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1780u, 5u, 0xff921c0fe9ull, 0x0ull);
    c->eip = 0xae1780u; recomp_jump(c, 0x403394u); return;  /* 00ae1780 JMP 0x403394 */
}
void fn_00ae1785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1785u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ae1785 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ae178bu, 5u, 0xff920ecee9ull, 0x0ull);
    c->eip = 0xae178bu; recomp_jump(c, 0x40265eu); return;  /* 00ae178b JMP 0x40265e */
}
void fn_00ae1790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1790u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ae1790 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ae1796u, 5u, 0xff921bf9e9ull, 0x0ull);
    c->eip = 0xae1796u; recomp_jump(c, 0x403394u); return;  /* 00ae1796 JMP 0x403394 */
}
void fn_00ae179b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae179bu, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00ae179b LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00ae17a1u, 5u, 0xff92217de9ull, 0x0ull);
    c->eip = 0xae17a1u; recomp_jump(c, 0x403923u); return;  /* 00ae17a1 JMP 0x403923 */
}
void fn_00ae17a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae17a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae17a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae17a9u, 5u, 0xff921be6e9ull, 0x0ull);
    c->eip = 0xae17a9u; recomp_jump(c, 0x403394u); return;  /* 00ae17a9 JMP 0x403394 */
}
void fn_00ae17ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae17aeu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ae17ae LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ae17b4u, 5u, 0xff920ea5e9ull, 0x0ull);
    c->eip = 0xae17b4u; recomp_jump(c, 0x40265eu); return;  /* 00ae17b4 JMP 0x40265e */
}
void fn_00ae17b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae17b9u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae17b9 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae17bfu, 5u, 0xff921bd0e9ull, 0x0ull);
    c->eip = 0xae17bfu; recomp_jump(c, 0x403394u); return;  /* 00ae17bf JMP 0x403394 */
}
void fn_00ae17c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae17c4u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00ae17c4 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00ae17cau, 5u, 0xff922154e9ull, 0x0ull);
    c->eip = 0xae17cau; recomp_jump(c, 0x403923u); return;  /* 00ae17ca JMP 0x403923 */
}
void fn_00ae17cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae17cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae17cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae17d2u, 5u, 0xff921bbde9ull, 0x0ull);
    c->eip = 0xae17d2u; recomp_jump(c, 0x403394u); return;  /* 00ae17d2 JMP 0x403394 */
}
void fn_00ae17d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae17d7u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ae17d7 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ae17ddu, 5u, 0xff920e7ce9ull, 0x0ull);
    c->eip = 0xae17ddu; recomp_jump(c, 0x40265eu); return;  /* 00ae17dd JMP 0x40265e */
}
void fn_00ae17e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae17e2u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00ae17e2 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00ae17e8u, 5u, 0xff922136e9ull, 0x0ull);
    c->eip = 0xae17e8u; recomp_jump(c, 0x403923u); return;  /* 00ae17e8 JMP 0x403923 */
}
void fn_00ae17ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae17edu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae17ed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae17f0u, 5u, 0xff921b9fe9ull, 0x0ull);
    c->eip = 0xae17f0u; recomp_jump(c, 0x403394u); return;  /* 00ae17f0 JMP 0x403394 */
}
void fn_00ae17f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae17f5u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ae17f5 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ae17fbu, 5u, 0xff920e5ee9ull, 0x0ull);
    c->eip = 0xae17fbu; recomp_jump(c, 0x40265eu); return;  /* 00ae17fb JMP 0x40265e */
}
void fn_00ae1800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1800u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae1800 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae1803u, 5u, 0xff921b8ce9ull, 0x0ull);
    c->eip = 0xae1803u; recomp_jump(c, 0x403394u); return;  /* 00ae1803 JMP 0x403394 */
}
void fn_00ae1808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1808u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00ae1808 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00ae180eu, 5u, 0xff922110e9ull, 0x0ull);
    c->eip = 0xae180eu; recomp_jump(c, 0x403923u); return;  /* 00ae180e JMP 0x403923 */
}
void fn_00ae1813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1813u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1813 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1816u, 5u, 0xff921b79e9ull, 0x0ull);
    c->eip = 0xae1816u; recomp_jump(c, 0x403394u); return;  /* 00ae1816 JMP 0x403394 */
}
void fn_00ae181b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae181bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae181b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae181eu, 5u, 0xff920e3be9ull, 0x0ull);
    c->eip = 0xae181eu; recomp_jump(c, 0x40265eu); return;  /* 00ae181e JMP 0x40265e */
}
void fn_00ae1823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1823u, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00ae1823 LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00ae1829u, 5u, 0xff9220f5e9ull, 0x0ull);
    c->eip = 0xae1829u; recomp_jump(c, 0x403923u); return;  /* 00ae1829 JMP 0x403923 */
}
void fn_00ae182e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae182eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae182e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1831u, 5u, 0xff921b5ee9ull, 0x0ull);
    c->eip = 0xae1831u; recomp_jump(c, 0x403394u); return;  /* 00ae1831 JMP 0x403394 */
}
void fn_00ae1836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1836u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae1836 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae1839u, 5u, 0xff920e20e9ull, 0x0ull);
    c->eip = 0xae1839u; recomp_jump(c, 0x40265eu); return;  /* 00ae1839 JMP 0x40265e */
}
void fn_00ae183e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae183eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae183e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae1841u, 5u, 0xff921b4ee9ull, 0x0ull);
    c->eip = 0xae1841u; recomp_jump(c, 0x403394u); return;  /* 00ae1841 JMP 0x403394 */
}
void fn_00ae1846(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1846u, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00ae1846 LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00ae184cu, 5u, 0xff9220d2e9ull, 0x0ull);
    c->eip = 0xae184cu; recomp_jump(c, 0x403923u); return;  /* 00ae184c JMP 0x403923 */
}
void fn_00ae1851(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1851u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1851 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1854u, 5u, 0xff921b3be9ull, 0x0ull);
    c->eip = 0xae1854u; recomp_jump(c, 0x403394u); return;  /* 00ae1854 JMP 0x403394 */
}
void fn_00ae1859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1859u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae1859 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae185cu, 5u, 0xff920dfde9ull, 0x0ull);
    c->eip = 0xae185cu; recomp_jump(c, 0x40265eu); return;  /* 00ae185c JMP 0x40265e */
}
void fn_00ae1861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1861u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae1861 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae1864u, 5u, 0xff921b2be9ull, 0x0ull);
    c->eip = 0xae1864u; recomp_jump(c, 0x403394u); return;  /* 00ae1864 JMP 0x403394 */
}
void fn_00ae1869(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1869u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00ae1869 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00ae186fu, 5u, 0xff9220afe9ull, 0x0ull);
    c->eip = 0xae186fu; recomp_jump(c, 0x403923u); return;  /* 00ae186f JMP 0x403923 */
}
void fn_00ae1874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1874u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1874 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1877u, 5u, 0xff921b18e9ull, 0x0ull);
    c->eip = 0xae1877u; recomp_jump(c, 0x403394u); return;  /* 00ae1877 JMP 0x403394 */
}
void fn_00ae187c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae187cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae187c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae187fu, 5u, 0xff920ddae9ull, 0x0ull);
    c->eip = 0xae187fu; recomp_jump(c, 0x40265eu); return;  /* 00ae187f JMP 0x40265e */
}
void fn_00ae1884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1884u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae1884 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae1887u, 5u, 0xff921b08e9ull, 0x0ull);
    c->eip = 0xae1887u; recomp_jump(c, 0x403394u); return;  /* 00ae1887 JMP 0x403394 */
}
void fn_00ae188c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae188cu, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 00ae188c LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00ae1892u, 5u, 0xff92208ce9ull, 0x0ull);
    c->eip = 0xae1892u; recomp_jump(c, 0x403923u); return;  /* 00ae1892 JMP 0x403923 */
}
void fn_00ae1897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1897u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1897 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae189au, 5u, 0xff921af5e9ull, 0x0ull);
    c->eip = 0xae189au; recomp_jump(c, 0x403394u); return;  /* 00ae189a JMP 0x403394 */
}
void fn_00ae189f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae189fu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae189f LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae18a2u, 5u, 0xff920db7e9ull, 0x0ull);
    c->eip = 0xae18a2u; recomp_jump(c, 0x40265eu); return;  /* 00ae18a2 JMP 0x40265e */
}
void fn_00ae18a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae18a7u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae18a7 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae18adu, 5u, 0xff921ae2e9ull, 0x0ull);
    c->eip = 0xae18adu; recomp_jump(c, 0x403394u); return;  /* 00ae18ad JMP 0x403394 */
}
void fn_00ae18b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae18b2u, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 00ae18b2 LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x00ae18b8u, 5u, 0xff922066e9ull, 0x0ull);
    c->eip = 0xae18b8u; recomp_jump(c, 0x403923u); return;  /* 00ae18b8 JMP 0x403923 */
}
void fn_00ae18bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae18bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae18bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae18c0u, 5u, 0xff921acfe9ull, 0x0ull);
    c->eip = 0xae18c0u; recomp_jump(c, 0x403394u); return;  /* 00ae18c0 JMP 0x403394 */
}
void fn_00ae18c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae18c5u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae18c5 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae18cbu, 5u, 0xff920d8ee9ull, 0x0ull);
    c->eip = 0xae18cbu; recomp_jump(c, 0x40265eu); return;  /* 00ae18cb JMP 0x40265e */
}
void fn_00ae18d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae18d0u, 6u, 0xfffffd288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 00ae18d0 LEA ECX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x00ae18d6u, 5u, 0xff922048e9ull, 0x0ull);
    c->eip = 0xae18d6u; recomp_jump(c, 0x403923u); return;  /* 00ae18d6 JMP 0x403923 */
}
void fn_00ae18db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae18dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae18db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae18deu, 5u, 0xff921ab1e9ull, 0x0ull);
    c->eip = 0xae18deu; recomp_jump(c, 0x403394u); return;  /* 00ae18de JMP 0x403394 */
}
void fn_00ae18e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae18e3u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ae18e3 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ae18e9u, 5u, 0xff920d70e9ull, 0x0ull);
    c->eip = 0xae18e9u; recomp_jump(c, 0x40265eu); return;  /* 00ae18e9 JMP 0x40265e */
}
void fn_00ae18ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae18eeu, 6u, 0xfffffd088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 00ae18ee LEA ECX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x00ae18f4u, 5u, 0xff92202ae9ull, 0x0ull);
    c->eip = 0xae18f4u; recomp_jump(c, 0x403923u); return;  /* 00ae18f4 JMP 0x403923 */
}
void fn_00ae18f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae18f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae18f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae18fcu, 5u, 0xff921a93e9ull, 0x0ull);
    c->eip = 0xae18fcu; recomp_jump(c, 0x403394u); return;  /* 00ae18fc JMP 0x403394 */
}
void fn_00ae1901(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1901u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ae1901 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ae1907u, 5u, 0xff920d52e9ull, 0x0ull);
    c->eip = 0xae1907u; recomp_jump(c, 0x40265eu); return;  /* 00ae1907 JMP 0x40265e */
}
void fn_00ae190c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae190cu, 6u, 0xfffffce88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce8u);  /* 00ae190c LEA ECX,dword ptr [EBP + -0x318] */
    s3_instruction(c, 0x00ae1912u, 5u, 0xff92200ce9ull, 0x0ull);
    c->eip = 0xae1912u; recomp_jump(c, 0x403923u); return;  /* 00ae1912 JMP 0x403923 */
}
void fn_00ae1917(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1917u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1917 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae191au, 5u, 0xff921a75e9ull, 0x0ull);
    c->eip = 0xae191au; recomp_jump(c, 0x403394u); return;  /* 00ae191a JMP 0x403394 */
}
void fn_00ae191f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae191fu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae191f LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae1925u, 5u, 0xff920d34e9ull, 0x0ull);
    c->eip = 0xae1925u; recomp_jump(c, 0x40265eu); return;  /* 00ae1925 JMP 0x40265e */
}
void fn_00ae192a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae192au, 6u, 0xfffffcc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc8u);  /* 00ae192a LEA ECX,dword ptr [EBP + -0x338] */
    s3_instruction(c, 0x00ae1930u, 5u, 0xff921feee9ull, 0x0ull);
    c->eip = 0xae1930u; recomp_jump(c, 0x403923u); return;  /* 00ae1930 JMP 0x403923 */
}
void fn_00ae1935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1935u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1935 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1938u, 5u, 0xff921a57e9ull, 0x0ull);
    c->eip = 0xae1938u; recomp_jump(c, 0x403394u); return;  /* 00ae1938 JMP 0x403394 */
}
void fn_00ae193d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae193du, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ae193d LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ae1943u, 5u, 0xff920d16e9ull, 0x0ull);
    c->eip = 0xae1943u; recomp_jump(c, 0x40265eu); return;  /* 00ae1943 JMP 0x40265e */
}
void fn_00ae1948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1948u, 6u, 0xfffffca88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca8u);  /* 00ae1948 LEA ECX,dword ptr [EBP + -0x358] */
    s3_instruction(c, 0x00ae194eu, 5u, 0xff921fd0e9ull, 0x0ull);
    c->eip = 0xae194eu; recomp_jump(c, 0x403923u); return;  /* 00ae194e JMP 0x403923 */
}
void fn_00ae1953(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1953u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1953 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1956u, 5u, 0xff921a39e9ull, 0x0ull);
    c->eip = 0xae1956u; recomp_jump(c, 0x403394u); return;  /* 00ae1956 JMP 0x403394 */
}
void fn_00ae195b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae195bu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ae195b LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ae1961u, 5u, 0xff920cf8e9ull, 0x0ull);
    c->eip = 0xae1961u; recomp_jump(c, 0x40265eu); return;  /* 00ae1961 JMP 0x40265e */
}
void fn_00ae1966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1966u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ae1966 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ae196cu, 5u, 0xff921a23e9ull, 0x0ull);
    c->eip = 0xae196cu; recomp_jump(c, 0x403394u); return;  /* 00ae196c JMP 0x403394 */
}
void fn_00ae1971(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1971u, 6u, 0xfffffc888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc88u);  /* 00ae1971 LEA ECX,dword ptr [EBP + -0x378] */
    s3_instruction(c, 0x00ae1977u, 5u, 0xff921fa7e9ull, 0x0ull);
    c->eip = 0xae1977u; recomp_jump(c, 0x403923u); return;  /* 00ae1977 JMP 0x403923 */
}
void fn_00ae197c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae197cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae197c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae197fu, 5u, 0xff921a10e9ull, 0x0ull);
    c->eip = 0xae197fu; recomp_jump(c, 0x403394u); return;  /* 00ae197f JMP 0x403394 */
}
void fn_00ae1984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1984u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ae1984 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ae198au, 5u, 0xff920ccfe9ull, 0x0ull);
    c->eip = 0xae198au; recomp_jump(c, 0x40265eu); return;  /* 00ae198a JMP 0x40265e */
}
void fn_00ae198f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae198fu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ae198f LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ae1995u, 5u, 0xff9219fae9ull, 0x0ull);
    c->eip = 0xae1995u; recomp_jump(c, 0x403394u); return;  /* 00ae1995 JMP 0x403394 */
}
void fn_00ae199a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae199au, 6u, 0xfffffc688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc68u);  /* 00ae199a LEA ECX,dword ptr [EBP + -0x398] */
    s3_instruction(c, 0x00ae19a0u, 5u, 0xff921f7ee9ull, 0x0ull);
    c->eip = 0xae19a0u; recomp_jump(c, 0x403923u); return;  /* 00ae19a0 JMP 0x403923 */
}
void fn_00ae19a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae19a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae19a8u, 5u, 0xff9219e7e9ull, 0x0ull);
    c->eip = 0xae19a8u; recomp_jump(c, 0x403394u); return;  /* 00ae19a8 JMP 0x403394 */
}
void fn_00ae19ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19adu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ae19ad LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ae19b3u, 5u, 0xff920ca6e9ull, 0x0ull);
    c->eip = 0xae19b3u; recomp_jump(c, 0x40265eu); return;  /* 00ae19b3 JMP 0x40265e */
}
void fn_00ae19b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19b8u, 6u, 0xfffffc488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc48u);  /* 00ae19b8 LEA ECX,dword ptr [EBP + -0x3b8] */
    s3_instruction(c, 0x00ae19beu, 5u, 0xff921f60e9ull, 0x0ull);
    c->eip = 0xae19beu; recomp_jump(c, 0x403923u); return;  /* 00ae19be JMP 0x403923 */
}
void fn_00ae19c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae19c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae19c6u, 5u, 0xff9219c9e9ull, 0x0ull);
    c->eip = 0xae19c6u; recomp_jump(c, 0x403394u); return;  /* 00ae19c6 JMP 0x403394 */
}
void fn_00ae19cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19cbu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ae19cb LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ae19d1u, 5u, 0xff920c88e9ull, 0x0ull);
    c->eip = 0xae19d1u; recomp_jump(c, 0x40265eu); return;  /* 00ae19d1 JMP 0x40265e */
}
void fn_00ae19d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19d6u, 6u, 0xfffffc288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc28u);  /* 00ae19d6 LEA ECX,dword ptr [EBP + -0x3d8] */
    s3_instruction(c, 0x00ae19dcu, 5u, 0xff921f42e9ull, 0x0ull);
    c->eip = 0xae19dcu; recomp_jump(c, 0x403923u); return;  /* 00ae19dc JMP 0x403923 */
}
void fn_00ae19e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae19e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae19e4u, 5u, 0xff9219abe9ull, 0x0ull);
    c->eip = 0xae19e4u; recomp_jump(c, 0x403394u); return;  /* 00ae19e4 JMP 0x403394 */
}
void fn_00ae19e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19e9u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ae19e9 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ae19efu, 5u, 0xff920c6ae9ull, 0x0ull);
    c->eip = 0xae19efu; recomp_jump(c, 0x40265eu); return;  /* 00ae19ef JMP 0x40265e */
}
void fn_00ae19f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19f4u, 6u, 0xfffffc088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc08u);  /* 00ae19f4 LEA ECX,dword ptr [EBP + -0x3f8] */
    s3_instruction(c, 0x00ae19fau, 5u, 0xff921f24e9ull, 0x0ull);
    c->eip = 0xae19fau; recomp_jump(c, 0x403923u); return;  /* 00ae19fa JMP 0x403923 */
}
void fn_00ae19ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae19ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae19ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1a02u, 5u, 0xff92198de9ull, 0x0ull);
    c->eip = 0xae1a02u; recomp_jump(c, 0x403394u); return;  /* 00ae1a02 JMP 0x403394 */
}
void fn_00ae1a07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a07u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae1a07 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae1a0au, 5u, 0xff920c4fe9ull, 0x0ull);
    c->eip = 0xae1a0au; recomp_jump(c, 0x40265eu); return;  /* 00ae1a0a JMP 0x40265e */
}
void fn_00ae1a0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a0fu, 6u, 0xfffffbe88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe8u);  /* 00ae1a0f LEA ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x00ae1a15u, 5u, 0xff921f09e9ull, 0x0ull);
    c->eip = 0xae1a15u; recomp_jump(c, 0x403923u); return;  /* 00ae1a15 JMP 0x403923 */
}
void fn_00ae1a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1a1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1a1du, 5u, 0xff921972e9ull, 0x0ull);
    c->eip = 0xae1a1du; recomp_jump(c, 0x403394u); return;  /* 00ae1a1d JMP 0x403394 */
}
void fn_00ae1a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a22u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae1a22 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae1a25u, 5u, 0xff920c34e9ull, 0x0ull);
    c->eip = 0xae1a25u; recomp_jump(c, 0x40265eu); return;  /* 00ae1a25 JMP 0x40265e */
}
void fn_00ae1a2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a2au, 6u, 0xfffffbc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc8u);  /* 00ae1a2a LEA ECX,dword ptr [EBP + -0x438] */
    s3_instruction(c, 0x00ae1a30u, 5u, 0xff921eeee9ull, 0x0ull);
    c->eip = 0xae1a30u; recomp_jump(c, 0x403923u); return;  /* 00ae1a30 JMP 0x403923 */
}
void fn_00ae1a35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a35u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1a35 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1a38u, 5u, 0xff921957e9ull, 0x0ull);
    c->eip = 0xae1a38u; recomp_jump(c, 0x403394u); return;  /* 00ae1a38 JMP 0x403394 */
}
void fn_00ae1a3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a3du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae1a3d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae1a40u, 5u, 0xff920c19e9ull, 0x0ull);
    c->eip = 0xae1a40u; recomp_jump(c, 0x40265eu); return;  /* 00ae1a40 JMP 0x40265e */
}
void fn_00ae1a45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a45u, 6u, 0xfffffba88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba8u);  /* 00ae1a45 LEA ECX,dword ptr [EBP + -0x458] */
    s3_instruction(c, 0x00ae1a4bu, 5u, 0xff921ed3e9ull, 0x0ull);
    c->eip = 0xae1a4bu; recomp_jump(c, 0x403923u); return;  /* 00ae1a4b JMP 0x403923 */
}
void fn_00ae1a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1a50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1a53u, 5u, 0xff92193ce9ull, 0x0ull);
    c->eip = 0xae1a53u; recomp_jump(c, 0x403394u); return;  /* 00ae1a53 JMP 0x403394 */
}
void fn_00ae1a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a58u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae1a58 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1a5bu, 5u, 0xff920bfee9ull, 0x0ull);
    c->eip = 0xae1a5bu; recomp_jump(c, 0x40265eu); return;  /* 00ae1a5b JMP 0x40265e */
}
void fn_00ae1a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a60u, 6u, 0xfffffb888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb88u);  /* 00ae1a60 LEA ECX,dword ptr [EBP + -0x478] */
    s3_instruction(c, 0x00ae1a66u, 5u, 0xff921eb8e9ull, 0x0ull);
    c->eip = 0xae1a66u; recomp_jump(c, 0x403923u); return;  /* 00ae1a66 JMP 0x403923 */
}
void fn_00ae1a6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a6bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1a6b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1a6eu, 5u, 0xff921921e9ull, 0x0ull);
    c->eip = 0xae1a6eu; recomp_jump(c, 0x403394u); return;  /* 00ae1a6e JMP 0x403394 */
}
void fn_00ae1a73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a73u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1a73 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1a76u, 5u, 0xff920be3e9ull, 0x0ull);
    c->eip = 0xae1a76u; recomp_jump(c, 0x40265eu); return;  /* 00ae1a76 JMP 0x40265e */
}
void fn_00ae1a7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a7bu, 6u, 0xfffffb688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb68u);  /* 00ae1a7b LEA ECX,dword ptr [EBP + -0x498] */
    s3_instruction(c, 0x00ae1a81u, 5u, 0xff921e9de9ull, 0x0ull);
    c->eip = 0xae1a81u; recomp_jump(c, 0x403923u); return;  /* 00ae1a81 JMP 0x403923 */
}
void fn_00ae1a86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a86u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1a86 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1a89u, 5u, 0xff921906e9ull, 0x0ull);
    c->eip = 0xae1a89u; recomp_jump(c, 0x403394u); return;  /* 00ae1a89 JMP 0x403394 */
}
void fn_00ae1a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1a98u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae1a98 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae1a9bu, 5u, 0xff920b8ee9ull, 0x0ull);
    c->eip = 0xae1a9bu; recomp_jump(c, 0x40262eu); return;  /* 00ae1a9b JMP 0x40262e */
}
void fn_00ae1aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1aa0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae1aa0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1aa3u, 5u, 0xff9218ece9ull, 0x0ull);
    c->eip = 0xae1aa3u; recomp_jump(c, 0x403394u); return;  /* 00ae1aa3 JMP 0x403394 */
}
void fn_00ae1aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1aa8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae1aa8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae1aabu, 5u, 0xff921e73e9ull, 0x0ull);
    c->eip = 0xae1aabu; recomp_jump(c, 0x403923u); return;  /* 00ae1aab JMP 0x403923 */
}
void fn_00ae1ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ab0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1ab0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1ab3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae1ab3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1ab6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae1ab6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1ab8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae1ac6; }  /* 00ae1ab8 JE 0xae1ac6 */
    s3_instruction(c, 0x00ae1abeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae1abe MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1ac1u, 5u, 0xff920b68e9ull, 0x0ull);
    c->eip = 0xae1ac1u; recomp_jump(c, 0x40262eu); return;  /* 00ae1ac1 JMP 0x40262e */
L_00ae1ac6: ;
    s3_instruction(c, 0x00ae1ac6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1ac6 RET */
}
void fn_00ae1ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ad4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae1ad4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae1ad7u, 5u, 0xff924803e9ull, 0x0ull);
    c->eip = 0xae1ad7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae1ad7 JMP 0x4062df */
}
void fn_00ae1adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1adcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae1adc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae1adfu, 5u, 0xff920b4ae9ull, 0x0ull);
    c->eip = 0xae1adfu; recomp_jump(c, 0x40262eu); return;  /* 00ae1adf JMP 0x40262e */
}
void fn_00ae1ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ae4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae1ae4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae1ae7u, 5u, 0xff9218a8e9ull, 0x0ull);
    c->eip = 0xae1ae7u; recomp_jump(c, 0x403394u); return;  /* 00ae1ae7 JMP 0x403394 */
}
void fn_00ae1aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1aecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae1aec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1aefu, 5u, 0xff921e2fe9ull, 0x0ull);
    c->eip = 0xae1aefu; recomp_jump(c, 0x403923u); return;  /* 00ae1aef JMP 0x403923 */
}
void fn_00ae1af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1af4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ae1af4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1af7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae1af7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1afau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae1afa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1afcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae1b0a; }  /* 00ae1afc JE 0xae1b0a */
    s3_instruction(c, 0x00ae1b02u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae1b02 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1b05u, 5u, 0xff920b24e9ull, 0x0ull);
    c->eip = 0xae1b05u; recomp_jump(c, 0x40262eu); return;  /* 00ae1b05 JMP 0x40262e */
L_00ae1b0a: ;
    s3_instruction(c, 0x00ae1b0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1b0a RET */
}
void fn_00ae1b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b18u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae1b18 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae1b1bu, 5u, 0xff921874e9ull, 0x0ull);
    c->eip = 0xae1b1bu; recomp_jump(c, 0x403394u); return;  /* 00ae1b1b JMP 0x403394 */
}
void fn_00ae1b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b20u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae1b20 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae1b23u, 5u, 0xff920b06e9ull, 0x0ull);
    c->eip = 0xae1b23u; recomp_jump(c, 0x40262eu); return;  /* 00ae1b23 JMP 0x40262e */
}
void fn_00ae1b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b28u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae1b28 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1b2bu, 5u, 0xff921864e9ull, 0x0ull);
    c->eip = 0xae1b2bu; recomp_jump(c, 0x403394u); return;  /* 00ae1b2b JMP 0x403394 */
}
void fn_00ae1b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b30u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae1b30 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae1b33u, 5u, 0xff921debe9ull, 0x0ull);
    c->eip = 0xae1b33u; recomp_jump(c, 0x403923u); return;  /* 00ae1b33 JMP 0x403923 */
}
void fn_00ae1b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b38u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1b38 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1b3bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae1b3b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1b3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae1b3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1b40u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae1b4e; }  /* 00ae1b40 JE 0xae1b4e */
    s3_instruction(c, 0x00ae1b46u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae1b46 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1b49u, 5u, 0xff924791e9ull, 0x0ull);
    c->eip = 0xae1b49u; recomp_jump(c, 0x4062dfu); return;  /* 00ae1b49 JMP 0x4062df */
L_00ae1b4e: ;
    s3_instruction(c, 0x00ae1b4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1b4e RET */
}
void fn_00ae1b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b5cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae1b5c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae1b5fu, 5u, 0xff921830e9ull, 0x0ull);
    c->eip = 0xae1b5fu; recomp_jump(c, 0x403394u); return;  /* 00ae1b5f JMP 0x403394 */
}
void fn_00ae1b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b64u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae1b64 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae1b67u, 5u, 0xff920ac2e9ull, 0x0ull);
    c->eip = 0xae1b67u; recomp_jump(c, 0x40262eu); return;  /* 00ae1b67 JMP 0x40262e */
}
void fn_00ae1b6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1b6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1b6fu, 5u, 0xff92476be9ull, 0x0ull);
    c->eip = 0xae1b6fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae1b6f JMP 0x4062df */
}
void fn_00ae1b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b74u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae1b74 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae1b77u, 5u, 0xff921818e9ull, 0x0ull);
    c->eip = 0xae1b77u; recomp_jump(c, 0x403394u); return;  /* 00ae1b77 JMP 0x403394 */
}
void fn_00ae1b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b7cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae1b7c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae1b7fu, 5u, 0xff921d9fe9ull, 0x0ull);
    c->eip = 0xae1b7fu; recomp_jump(c, 0x403923u); return;  /* 00ae1b7f JMP 0x403923 */
}
void fn_00ae1b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b84u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae1b84 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae1b87u, 5u, 0xff920aa2e9ull, 0x0ull);
    c->eip = 0xae1b87u; recomp_jump(c, 0x40262eu); return;  /* 00ae1b87 JMP 0x40262e */
}
void fn_00ae1b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1b8cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ae1b8c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1b8fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae1b8f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1b92u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae1b92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1b94u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae1ba2; }  /* 00ae1b94 JE 0xae1ba2 */
    s3_instruction(c, 0x00ae1b9au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae1b9a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1b9du, 5u, 0xff92473de9ull, 0x0ull);
    c->eip = 0xae1b9du; recomp_jump(c, 0x4062dfu); return;  /* 00ae1b9d JMP 0x4062df */
L_00ae1ba2: ;
    s3_instruction(c, 0x00ae1ba2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1ba2 RET */
}
void fn_00ae1ba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ba3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae1ba3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae1ba6u, 5u, 0xff9217e9e9ull, 0x0ull);
    c->eip = 0xae1ba6u; recomp_jump(c, 0x403394u); return;  /* 00ae1ba6 JMP 0x403394 */
}
void fn_00ae1bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1babu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae1bab LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae1baeu, 5u, 0xff921d70e9ull, 0x0ull);
    c->eip = 0xae1baeu; recomp_jump(c, 0x403923u); return;  /* 00ae1bae JMP 0x403923 */
}
void fn_00ae1bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1bc0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae1bc0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae1bc3u, 5u, 0xff9217cce9ull, 0x0ull);
    c->eip = 0xae1bc3u; recomp_jump(c, 0x403394u); return;  /* 00ae1bc3 JMP 0x403394 */
}
void fn_00ae1bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1bc8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae1bc8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae1bcbu, 5u, 0xff92470fe9ull, 0x0ull);
    c->eip = 0xae1bcbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae1bcb JMP 0x4062df */
}
void fn_00ae1bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1bd0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae1bd0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae1bd3u, 5u, 0xff920a56e9ull, 0x0ull);
    c->eip = 0xae1bd3u; recomp_jump(c, 0x40262eu); return;  /* 00ae1bd3 JMP 0x40262e */
}
void fn_00ae1bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1bd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1bd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1bdbu, 5u, 0xff9246ffe9ull, 0x0ull);
    c->eip = 0xae1bdbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae1bdb JMP 0x4062df */
}
void fn_00ae1be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1be0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae1be0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae1be3u, 5u, 0xff9217ace9ull, 0x0ull);
    c->eip = 0xae1be3u; recomp_jump(c, 0x403394u); return;  /* 00ae1be3 JMP 0x403394 */
}
void fn_00ae1be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1be8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae1be8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae1bebu, 5u, 0xff921d33e9ull, 0x0ull);
    c->eip = 0xae1bebu; recomp_jump(c, 0x403923u); return;  /* 00ae1beb JMP 0x403923 */
}
void fn_00ae1bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1bf0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1bf0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1bf3u, 5u, 0xff920a36e9ull, 0x0ull);
    c->eip = 0xae1bf3u; recomp_jump(c, 0x40262eu); return;  /* 00ae1bf3 JMP 0x40262e */
}
void fn_00ae1bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1bf8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae1bf8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae1bfbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae1bfb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1bfeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae1bfe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1c00u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae1c0e; }  /* 00ae1c00 JE 0xae1c0e */
    s3_instruction(c, 0x00ae1c06u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae1c06 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1c09u, 5u, 0xff9246d1e9ull, 0x0ull);
    c->eip = 0xae1c09u; recomp_jump(c, 0x4062dfu); return;  /* 00ae1c09 JMP 0x4062df */
L_00ae1c0e: ;
    s3_instruction(c, 0x00ae1c0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1c0e RET */
}
void fn_00ae1c0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c0fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae1c0f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae1c12u, 5u, 0xff92177de9ull, 0x0ull);
    c->eip = 0xae1c12u; recomp_jump(c, 0x403394u); return;  /* 00ae1c12 JMP 0x403394 */
}
void fn_00ae1c17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c17u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae1c17 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae1c1au, 5u, 0xff921d04e9ull, 0x0ull);
    c->eip = 0xae1c1au; recomp_jump(c, 0x403923u); return;  /* 00ae1c1a JMP 0x403923 */
}
void fn_00ae1c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1c2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1c2fu, 5u, 0xff932935e9ull, 0x0ull);
    c->eip = 0xae1c2fu; recomp_jump(c, 0x414569u); return;  /* 00ae1c2f JMP 0x414569 */
}
void fn_00ae1c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c34u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae1c34 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae1c37u, 5u, 0xff921ce7e9ull, 0x0ull);
    c->eip = 0xae1c37u; recomp_jump(c, 0x403923u); return;  /* 00ae1c37 JMP 0x403923 */
}
void fn_00ae1c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c3cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae1c3c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae1c3fu, 5u, 0xff921cdfe9ull, 0x0ull);
    c->eip = 0xae1c3fu; recomp_jump(c, 0x403923u); return;  /* 00ae1c3f JMP 0x403923 */
}
void fn_00ae1c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c44u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1c44 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1c47u, 5u, 0xff921748e9ull, 0x0ull);
    c->eip = 0xae1c47u; recomp_jump(c, 0x403394u); return;  /* 00ae1c47 JMP 0x403394 */
}
void fn_00ae1c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c4cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae1c4c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae1c4fu, 5u, 0xff921ccfe9ull, 0x0ull);
    c->eip = 0xae1c4fu; recomp_jump(c, 0x403923u); return;  /* 00ae1c4f JMP 0x403923 */
}
void fn_00ae1c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c54u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1c54 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1c57u, 5u, 0xff9209d2e9ull, 0x0ull);
    c->eip = 0xae1c57u; recomp_jump(c, 0x40262eu); return;  /* 00ae1c57 JMP 0x40262e */
}
void fn_00ae1c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1c5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1c5fu, 5u, 0xff932905e9ull, 0x0ull);
    c->eip = 0xae1c5fu; recomp_jump(c, 0x414569u); return;  /* 00ae1c5f JMP 0x414569 */
}
void fn_00ae1c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c64u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae1c64 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae1c67u, 5u, 0xff9328fde9ull, 0x0ull);
    c->eip = 0xae1c67u; recomp_jump(c, 0x414569u); return;  /* 00ae1c67 JMP 0x414569 */
}
void fn_00ae1c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c6cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1c6c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1c6fu, 5u, 0xff921720e9ull, 0x0ull);
    c->eip = 0xae1c6fu; recomp_jump(c, 0x403394u); return;  /* 00ae1c6f JMP 0x403394 */
}
void fn_00ae1c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c74u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1c74 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1c77u, 5u, 0xff921ca7e9ull, 0x0ull);
    c->eip = 0xae1c77u; recomp_jump(c, 0x403923u); return;  /* 00ae1c77 JMP 0x403923 */
}
void fn_00ae1c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c7cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1c7c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1c7fu, 5u, 0xff921c9fe9ull, 0x0ull);
    c->eip = 0xae1c7fu; recomp_jump(c, 0x403923u); return;  /* 00ae1c7f JMP 0x403923 */
}
void fn_00ae1c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c84u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1c84 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1c87u, 5u, 0xff921708e9ull, 0x0ull);
    c->eip = 0xae1c87u; recomp_jump(c, 0x403394u); return;  /* 00ae1c87 JMP 0x403394 */
}
void fn_00ae1c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c8cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1c8c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1c8fu, 5u, 0xff921c8fe9ull, 0x0ull);
    c->eip = 0xae1c8fu; recomp_jump(c, 0x403923u); return;  /* 00ae1c8f JMP 0x403923 */
}
void fn_00ae1c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c94u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1c94 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1c97u, 5u, 0xff921c87e9ull, 0x0ull);
    c->eip = 0xae1c97u; recomp_jump(c, 0x403923u); return;  /* 00ae1c97 JMP 0x403923 */
}
void fn_00ae1c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1c9cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1c9c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1c9fu, 5u, 0xff9216f0e9ull, 0x0ull);
    c->eip = 0xae1c9fu; recomp_jump(c, 0x403394u); return;  /* 00ae1c9f JMP 0x403394 */
}
void fn_00ae1ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ca4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1ca4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1ca7u, 5u, 0xff921c77e9ull, 0x0ull);
    c->eip = 0xae1ca7u; recomp_jump(c, 0x403923u); return;  /* 00ae1ca7 JMP 0x403923 */
}
void fn_00ae1cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cacu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1cac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1cafu, 5u, 0xff921c6fe9ull, 0x0ull);
    c->eip = 0xae1cafu; recomp_jump(c, 0x403923u); return;  /* 00ae1caf JMP 0x403923 */
}
void fn_00ae1cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cb4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1cb4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1cb7u, 5u, 0xff9216d8e9ull, 0x0ull);
    c->eip = 0xae1cb7u; recomp_jump(c, 0x403394u); return;  /* 00ae1cb7 JMP 0x403394 */
}
void fn_00ae1cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cbcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1cbc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1cbfu, 5u, 0xff921c5fe9ull, 0x0ull);
    c->eip = 0xae1cbfu; recomp_jump(c, 0x403923u); return;  /* 00ae1cbf JMP 0x403923 */
}
void fn_00ae1cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cc4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1cc4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1cc7u, 5u, 0xff921c57e9ull, 0x0ull);
    c->eip = 0xae1cc7u; recomp_jump(c, 0x403923u); return;  /* 00ae1cc7 JMP 0x403923 */
}
void fn_00ae1ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cccu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1ccc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1ccfu, 5u, 0xff9216c0e9ull, 0x0ull);
    c->eip = 0xae1ccfu; recomp_jump(c, 0x403394u); return;  /* 00ae1ccf JMP 0x403394 */
}
void fn_00ae1cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cd4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1cd4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1cd7u, 5u, 0xff921c47e9ull, 0x0ull);
    c->eip = 0xae1cd7u; recomp_jump(c, 0x403923u); return;  /* 00ae1cd7 JMP 0x403923 */
}
void fn_00ae1cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cdcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1cdc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1cdfu, 5u, 0xff9216b0e9ull, 0x0ull);
    c->eip = 0xae1cdfu; recomp_jump(c, 0x403394u); return;  /* 00ae1cdf JMP 0x403394 */
}
void fn_00ae1ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ce4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1ce4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1ce7u, 5u, 0xff921c37e9ull, 0x0ull);
    c->eip = 0xae1ce7u; recomp_jump(c, 0x403923u); return;  /* 00ae1ce7 JMP 0x403923 */
}
void fn_00ae1cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cecu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae1cec LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae1cefu, 5u, 0xff921c2fe9ull, 0x0ull);
    c->eip = 0xae1cefu; recomp_jump(c, 0x403923u); return;  /* 00ae1cef JMP 0x403923 */
}
void fn_00ae1cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cf4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1cf4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1cf7u, 5u, 0xff921c27e9ull, 0x0ull);
    c->eip = 0xae1cf7u; recomp_jump(c, 0x403923u); return;  /* 00ae1cf7 JMP 0x403923 */
}
void fn_00ae1cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1cfcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1cfc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1cffu, 5u, 0xff921690e9ull, 0x0ull);
    c->eip = 0xae1cffu; recomp_jump(c, 0x403394u); return;  /* 00ae1cff JMP 0x403394 */
}
void fn_00ae1d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d04u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1d04 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1d07u, 5u, 0xff921c17e9ull, 0x0ull);
    c->eip = 0xae1d07u; recomp_jump(c, 0x403923u); return;  /* 00ae1d07 JMP 0x403923 */
}
void fn_00ae1d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d0cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1d0c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1d0fu, 5u, 0xff921680e9ull, 0x0ull);
    c->eip = 0xae1d0fu; recomp_jump(c, 0x403394u); return;  /* 00ae1d0f JMP 0x403394 */
}
void fn_00ae1d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d14u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1d14 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1d17u, 5u, 0xff921c07e9ull, 0x0ull);
    c->eip = 0xae1d17u; recomp_jump(c, 0x403923u); return;  /* 00ae1d17 JMP 0x403923 */
}
void fn_00ae1d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d1cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1d1c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1d1fu, 5u, 0xff921bffe9ull, 0x0ull);
    c->eip = 0xae1d1fu; recomp_jump(c, 0x403923u); return;  /* 00ae1d1f JMP 0x403923 */
}
void fn_00ae1d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d24u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae1d24 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae1d27u, 5u, 0xff921bf7e9ull, 0x0ull);
    c->eip = 0xae1d27u; recomp_jump(c, 0x403923u); return;  /* 00ae1d27 JMP 0x403923 */
}
void fn_00ae1d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d2cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae1d2c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae1d2fu, 5u, 0xff921660e9ull, 0x0ull);
    c->eip = 0xae1d2fu; recomp_jump(c, 0x403394u); return;  /* 00ae1d2f JMP 0x403394 */
}
void fn_00ae1d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d34u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1d34 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1d37u, 5u, 0xff921be7e9ull, 0x0ull);
    c->eip = 0xae1d37u; recomp_jump(c, 0x403923u); return;  /* 00ae1d37 JMP 0x403923 */
}
void fn_00ae1d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d3cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae1d3c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae1d3fu, 5u, 0xff921bdfe9ull, 0x0ull);
    c->eip = 0xae1d3fu; recomp_jump(c, 0x403923u); return;  /* 00ae1d3f JMP 0x403923 */
}
void fn_00ae1d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1d50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1d53u, 5u, 0xffaf9c47e9ull, 0x0ull);
    c->eip = 0xae1d53u; recomp_jump(c, 0x5db99fu); return;  /* 00ae1d53 JMP 0x5db99f */
}
void fn_00ae1d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d58u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae1d58 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae1d5bu, 5u, 0xff921bc3e9ull, 0x0ull);
    c->eip = 0xae1d5bu; recomp_jump(c, 0x403923u); return;  /* 00ae1d5b JMP 0x403923 */
}
void fn_00ae1d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1d6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1d6fu, 5u, 0xff9327f5e9ull, 0x0ull);
    c->eip = 0xae1d6fu; recomp_jump(c, 0x414569u); return;  /* 00ae1d6f JMP 0x414569 */
}
void fn_00ae1d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1d74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1d77u, 5u, 0xffaf9c23e9ull, 0x0ull);
    c->eip = 0xae1d77u; recomp_jump(c, 0x5db99fu); return;  /* 00ae1d77 JMP 0x5db99f */
}
void fn_00ae1d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d88u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1d88 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1d8bu, 5u, 0xffaf9c0fe9ull, 0x0ull);
    c->eip = 0xae1d8bu; recomp_jump(c, 0x5db99fu); return;  /* 00ae1d8b JMP 0x5db99f */
}
void fn_00ae1d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1d90u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae1d90 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae1d93u, 5u, 0xff921b8be9ull, 0x0ull);
    c->eip = 0xae1d93u; recomp_jump(c, 0x403923u); return;  /* 00ae1d93 JMP 0x403923 */
}
void fn_00ae1da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1da4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1da4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1da7u, 5u, 0xff9327bde9ull, 0x0ull);
    c->eip = 0xae1da7u; recomp_jump(c, 0x414569u); return;  /* 00ae1da7 JMP 0x414569 */
}
void fn_00ae1dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1dacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1dac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1dafu, 5u, 0xffaf9bebe9ull, 0x0ull);
    c->eip = 0xae1dafu; recomp_jump(c, 0x5db99fu); return;  /* 00ae1daf JMP 0x5db99f */
}
void fn_00ae1dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1dc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae1dc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1dc3u, 5u, 0xff924517e9ull, 0x0ull);
    c->eip = 0xae1dc3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae1dc3 JMP 0x4062df */
}
void fn_00ae1dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1dc8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae1dc8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae1dcbu, 5u, 0xff92450fe9ull, 0x0ull);
    c->eip = 0xae1dcbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae1dcb JMP 0x4062df */
}
void fn_00ae1dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1dd0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ae1dd0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1dd3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae1dd3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1dd6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae1dd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1dd8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae1de6; }  /* 00ae1dd8 JE 0xae1de6 */
    s3_instruction(c, 0x00ae1ddeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae1dde MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1de1u, 5u, 0xff9244f9e9ull, 0x0ull);
    c->eip = 0xae1de1u; recomp_jump(c, 0x4062dfu); return;  /* 00ae1de1 JMP 0x4062df */
L_00ae1de6: ;
    s3_instruction(c, 0x00ae1de6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1de6 RET */
}
void fn_00ae1df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1df4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae1df4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae1df7u, 5u, 0xffaf9ba3e9ull, 0x0ull);
    c->eip = 0xae1df7u; recomp_jump(c, 0x5db99fu); return;  /* 00ae1df7 JMP 0x5db99f */
}
void fn_00ae1dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1dfcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae1dfc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1dffu, 5u, 0xff921b1fe9ull, 0x0ull);
    c->eip = 0xae1dffu; recomp_jump(c, 0x403923u); return;  /* 00ae1dff JMP 0x403923 */
}
void fn_00ae1e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e10u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae1e10 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae1e13u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae1e13 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1e16u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae1e16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1e18u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae1e26; }  /* 00ae1e18 JE 0xae1e26 */
    s3_instruction(c, 0x00ae1e1eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae1e1e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1e21u, 5u, 0xff932743e9ull, 0x0ull);
    c->eip = 0xae1e21u; recomp_jump(c, 0x414569u); return;  /* 00ae1e21 JMP 0x414569 */
L_00ae1e26: ;
    s3_instruction(c, 0x00ae1e26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1e26 RET */
}
void fn_00ae1e27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e27u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae1e27 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae1e2au, 5u, 0xff93273ae9ull, 0x0ull);
    c->eip = 0xae1e2au; recomp_jump(c, 0x414569u); return;  /* 00ae1e2a JMP 0x414569 */
}
void fn_00ae1e2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e2fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae1e2f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae1e32u, 5u, 0xff920827e9ull, 0x0ull);
    c->eip = 0xae1e32u; recomp_jump(c, 0x40265eu); return;  /* 00ae1e32 JMP 0x40265e */
}
void fn_00ae1e37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e37u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae1e37 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae1e3au, 5u, 0xff921ae4e9ull, 0x0ull);
    c->eip = 0xae1e3au; recomp_jump(c, 0x403923u); return;  /* 00ae1e3a JMP 0x403923 */
}
void fn_00ae1e3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e3fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae1e3f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae1e42u, 5u, 0xff921adce9ull, 0x0ull);
    c->eip = 0xae1e42u; recomp_jump(c, 0x403923u); return;  /* 00ae1e42 JMP 0x403923 */
}
void fn_00ae1e47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e47u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae1e47 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae1e4au, 5u, 0xffaf9b50e9ull, 0x0ull);
    c->eip = 0xae1e4au; recomp_jump(c, 0x5db99fu); return;  /* 00ae1e4a JMP 0x5db99f */
}
void fn_00ae1e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e5cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1e5c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1e5fu, 5u, 0xffaf9b3be9ull, 0x0ull);
    c->eip = 0xae1e5fu; recomp_jump(c, 0x5db99fu); return;  /* 00ae1e5f JMP 0x5db99f */
}
void fn_00ae1e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e64u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae1e64 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae1e67u, 5u, 0xff921ab7e9ull, 0x0ull);
    c->eip = 0xae1e67u; recomp_jump(c, 0x403923u); return;  /* 00ae1e67 JMP 0x403923 */
}
void fn_00ae1e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae1e78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae1e7bu, 5u, 0xff9326e9e9ull, 0x0ull);
    c->eip = 0xae1e7bu; recomp_jump(c, 0x414569u); return;  /* 00ae1e7b JMP 0x414569 */
}
void fn_00ae1e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae1e80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae1e83u, 5u, 0xffaf9b17e9ull, 0x0ull);
    c->eip = 0xae1e83u; recomp_jump(c, 0x5db99fu); return;  /* 00ae1e83 JMP 0x5db99f */
}
void fn_00ae1e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1e94u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae1e94 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae1e97u, 5u, 0xff920776e8ull, 0x0ull);
    {   /* 00ae1e97 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae1e9cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae1e9cu);
    s3_instruction(c, 0x00ae1e9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae1e9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae1e9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1e9d RET */
}
void fn_00ae1ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ea8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1ea8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1eabu, 5u, 0xffa0bb9be9ull, 0x0ull);
    c->eip = 0xae1eabu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae1eab JMP 0x4eda4b */
}
void fn_00ae1eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1eb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1eb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1eb3u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ae1eb3 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ae1eb9u, 5u, 0xff924421e9ull, 0x0ull);
    c->eip = 0xae1eb9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae1eb9 JMP 0x4062df */
}
void fn_00ae1ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ebeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1ebe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1ec1u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ae1ec1 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ae1ec7u, 5u, 0xff991a85e9ull, 0x0ull);
    c->eip = 0xae1ec7u; recomp_jump(c, 0x473951u); return;  /* 00ae1ec7 JMP 0x473951 */
}
void fn_00ae1ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1eccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1ecc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1ecfu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ae1ecf ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ae1ed5u, 5u, 0xff946620e9ull, 0x0ull);
    c->eip = 0xae1ed5u; recomp_jump(c, 0x4284fau); return;  /* 00ae1ed5 JMP 0x4284fa */
}
void fn_00ae1eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1edau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1eda MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1eddu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ae1edd ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ae1ee3u, 5u, 0xff946612e9ull, 0x0ull);
    c->eip = 0xae1ee3u; recomp_jump(c, 0x4284fau); return;  /* 00ae1ee3 JMP 0x4284fa */
}
void fn_00ae1ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ee8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1ee8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1eebu, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ae1eeb ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ae1ef1u, 5u, 0xff946604e9ull, 0x0ull);
    c->eip = 0xae1ef1u; recomp_jump(c, 0x4284fau); return;  /* 00ae1ef1 JMP 0x4284fa */
}
void fn_00ae1ef6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ef6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1ef6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1ef9u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ae1ef9 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae1effu, 5u, 0xff991aace9ull, 0x0ull);
    c->eip = 0xae1effu; recomp_jump(c, 0x4739b0u); return;  /* 00ae1eff JMP 0x4739b0 */
}
void fn_00ae1f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1f04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1f07u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ae1f07 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ae1f0du, 5u, 0xff991aa3e9ull, 0x0ull);
    c->eip = 0xae1f0du; recomp_jump(c, 0x4739b5u); return;  /* 00ae1f0d JMP 0x4739b5 */
}
void fn_00ae1f12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f12u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1f12 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1f15u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ae1f15 ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00ae1f1bu, 5u, 0xff9918d9e9ull, 0x0ull);
    c->eip = 0xae1f1bu; recomp_jump(c, 0x4737f9u); return;  /* 00ae1f1b JMP 0x4737f9 */
}
void fn_00ae1f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f2cu, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00ae1f2c LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00ae1f32u, 5u, 0xff9d4477e9ull, 0x0ull);
    c->eip = 0xae1f32u; recomp_jump(c, 0x4b63aeu); return;  /* 00ae1f32 JMP 0x4b63ae */
}
void fn_00ae1f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f37u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae1f37 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae1f3au, 5u, 0xff9206d3e8ull, 0x0ull);
    {   /* 00ae1f3a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae1f3fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae1f3fu);
    s3_instruction(c, 0x00ae1f3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae1f3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae1f40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1f40 RET */
}
void fn_00ae1f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f41u, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00ae1f41 LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00ae1f47u, 5u, 0xff989aece9ull, 0x0ull);
    c->eip = 0xae1f47u; recomp_jump(c, 0x46ba38u); return;  /* 00ae1f47 JMP 0x46ba38 */
}
void fn_00ae1f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f4cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae1f4c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae1f4fu, 5u, 0xff9206bee8ull, 0x0ull);
    {   /* 00ae1f4f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae1f54u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae1f54u);
    s3_instruction(c, 0x00ae1f54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae1f54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae1f55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae1f55 RET */
}
void fn_00ae1f56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f56u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae1f56 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae1f59u, 5u, 0xff920700e9ull, 0x0ull);
    c->eip = 0xae1f59u; recomp_jump(c, 0x40265eu); return;  /* 00ae1f59 JMP 0x40265e */
}
void fn_00ae1f5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f5eu, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00ae1f5e LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00ae1f64u, 5u, 0xff9219bae9ull, 0x0ull);
    c->eip = 0xae1f64u; recomp_jump(c, 0x403923u); return;  /* 00ae1f64 JMP 0x403923 */
}
void fn_00ae1f69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f69u, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00ae1f69 LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00ae1f6fu, 5u, 0xff9219afe9ull, 0x0ull);
    c->eip = 0xae1f6fu; recomp_jump(c, 0x403923u); return;  /* 00ae1f6f JMP 0x403923 */
}
void fn_00ae1f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f74u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00ae1f74 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00ae1f7au, 5u, 0xff9219a4e9ull, 0x0ull);
    c->eip = 0xae1f7au; recomp_jump(c, 0x403923u); return;  /* 00ae1f7a JMP 0x403923 */
}
void fn_00ae1f7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f7fu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ae1f7f LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ae1f85u, 5u, 0xff921999e9ull, 0x0ull);
    c->eip = 0xae1f85u; recomp_jump(c, 0x403923u); return;  /* 00ae1f85 JMP 0x403923 */
}
void fn_00ae1f8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1f8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1f8du, 5u, 0xff921402e9ull, 0x0ull);
    c->eip = 0xae1f8du; recomp_jump(c, 0x403394u); return;  /* 00ae1f8d JMP 0x403394 */
}
void fn_00ae1f92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f92u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00ae1f92 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00ae1f98u, 5u, 0xff921986e9ull, 0x0ull);
    c->eip = 0xae1f98u; recomp_jump(c, 0x403923u); return;  /* 00ae1f98 JMP 0x403923 */
}
void fn_00ae1f9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1f9du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae1f9d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae1fa0u, 5u, 0xff9325c4e9ull, 0x0ull);
    c->eip = 0xae1fa0u; recomp_jump(c, 0x414569u); return;  /* 00ae1fa0 JMP 0x414569 */
}
void fn_00ae1fa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1fa5u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00ae1fa5 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00ae1fabu, 5u, 0xff921973e9ull, 0x0ull);
    c->eip = 0xae1fabu; recomp_jump(c, 0x403923u); return;  /* 00ae1fab JMP 0x403923 */
}
void fn_00ae1fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1fb0u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ae1fb0 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ae1fb6u, 5u, 0xff921968e9ull, 0x0ull);
    c->eip = 0xae1fb6u; recomp_jump(c, 0x403923u); return;  /* 00ae1fb6 JMP 0x403923 */
}
void fn_00ae1fbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1fbbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1fbb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1fbeu, 5u, 0xff9213d1e9ull, 0x0ull);
    c->eip = 0xae1fbeu; recomp_jump(c, 0x403394u); return;  /* 00ae1fbe JMP 0x403394 */
}
void fn_00ae1fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1fc3u, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 00ae1fc3 LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00ae1fc9u, 5u, 0xff921955e9ull, 0x0ull);
    c->eip = 0xae1fc9u; recomp_jump(c, 0x403923u); return;  /* 00ae1fc9 JMP 0x403923 */
}
void fn_00ae1fce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1fceu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae1fce LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae1fd1u, 5u, 0xff932593e9ull, 0x0ull);
    c->eip = 0xae1fd1u; recomp_jump(c, 0x414569u); return;  /* 00ae1fd1 JMP 0x414569 */
}
void fn_00ae1fd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1fd6u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ae1fd6 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ae1fdcu, 5u, 0xff921942e9ull, 0x0ull);
    c->eip = 0xae1fdcu; recomp_jump(c, 0x403923u); return;  /* 00ae1fdc JMP 0x403923 */
}
void fn_00ae1fe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1fe1u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ae1fe1 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ae1fe7u, 5u, 0xff921937e9ull, 0x0ull);
    c->eip = 0xae1fe7u; recomp_jump(c, 0x403923u); return;  /* 00ae1fe7 JMP 0x403923 */
}
void fn_00ae1fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1fecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae1fec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae1fefu, 5u, 0xff9213a0e9ull, 0x0ull);
    c->eip = 0xae1fefu; recomp_jump(c, 0x403394u); return;  /* 00ae1fef JMP 0x403394 */
}
void fn_00ae1ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1ff4u, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 00ae1ff4 LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00ae1ffau, 5u, 0xff921924e9ull, 0x0ull);
    c->eip = 0xae1ffau; recomp_jump(c, 0x403923u); return;  /* 00ae1ffa JMP 0x403923 */
}
void fn_00ae1fff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae1fffu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae1fff LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae2002u, 5u, 0xff932562e9ull, 0x0ull);
    c->eip = 0xae2002u; recomp_jump(c, 0x414569u); return;  /* 00ae2002 JMP 0x414569 */
}
void fn_00ae2007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2007u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ae2007 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ae200du, 5u, 0xff921911e9ull, 0x0ull);
    c->eip = 0xae200du; recomp_jump(c, 0x403923u); return;  /* 00ae200d JMP 0x403923 */
}
void fn_00ae2012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2012u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae2012 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae2018u, 5u, 0xff921906e9ull, 0x0ull);
    c->eip = 0xae2018u; recomp_jump(c, 0x403923u); return;  /* 00ae2018 JMP 0x403923 */
}
void fn_00ae201d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae201du, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ae201d LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ae2023u, 5u, 0xff9218fbe9ull, 0x0ull);
    c->eip = 0xae2023u; recomp_jump(c, 0x403923u); return;  /* 00ae2023 JMP 0x403923 */
}
void fn_00ae2028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2028u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae2028 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae202bu, 5u, 0xff943b0de9ull, 0x0ull);
    c->eip = 0xae202bu; recomp_jump(c, 0x425b3du); return;  /* 00ae202b JMP 0x425b3d */
}
void fn_00ae2030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2030u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae2030 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae2033u, 5u, 0xff920626e9ull, 0x0ull);
    c->eip = 0xae2033u; recomp_jump(c, 0x40265eu); return;  /* 00ae2033 JMP 0x40265e */
}
void fn_00ae2038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2038u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae2038 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae203bu, 5u, 0xff92061ee9ull, 0x0ull);
    c->eip = 0xae203bu; recomp_jump(c, 0x40265eu); return;  /* 00ae203b JMP 0x40265e */
}
void fn_00ae2040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2040u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2040 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2043u, 5u, 0xff9205cae8ull, 0x0ull);
    {   /* 00ae2043 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2048u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2048u);
    s3_instruction(c, 0x00ae2048u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2048 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2049u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2049 RET */
}
void fn_00ae204a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae204au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae204a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae204du, 5u, 0xff92060ce9ull, 0x0ull);
    c->eip = 0xae204du; recomp_jump(c, 0x40265eu); return;  /* 00ae204d JMP 0x40265e */
}
void fn_00ae2052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2052u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae2052 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae2055u, 5u, 0xff920604e9ull, 0x0ull);
    c->eip = 0xae2055u; recomp_jump(c, 0x40265eu); return;  /* 00ae2055 JMP 0x40265e */
}
void fn_00ae205a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae205au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae205a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae205du, 5u, 0xff9205b0e8ull, 0x0ull);
    {   /* 00ae205d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2062u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2062u);
    s3_instruction(c, 0x00ae2062u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2062 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2063u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2063 RET */
}
void fn_00ae2064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2064u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ae2064 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ae206au, 5u, 0xff98fae7e9ull, 0x0ull);
    c->eip = 0xae206au; recomp_jump(c, 0x471b56u); return;  /* 00ae206a JMP 0x471b56 */
}
void fn_00ae206f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae206fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae206f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2072u, 5u, 0xff92059be8ull, 0x0ull);
    {   /* 00ae2072 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2077u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2077u);
    s3_instruction(c, 0x00ae2077u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2077 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2078u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2078 RET */
}
void fn_00ae2079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2079u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae2079 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae207cu, 5u, 0xff9205dde9ull, 0x0ull);
    c->eip = 0xae207cu; recomp_jump(c, 0x40265eu); return;  /* 00ae207c JMP 0x40265e */
}
void fn_00ae2081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2081u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00ae2081 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00ae2087u, 5u, 0xff921897e9ull, 0x0ull);
    c->eip = 0xae2087u; recomp_jump(c, 0x403923u); return;  /* 00ae2087 JMP 0x403923 */
}
void fn_00ae208c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae208cu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ae208c LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ae2092u, 5u, 0xff92188ce9ull, 0x0ull);
    c->eip = 0xae2092u; recomp_jump(c, 0x403923u); return;  /* 00ae2092 JMP 0x403923 */
}
void fn_00ae2097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2097u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00ae2097 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00ae209du, 5u, 0xff921881e9ull, 0x0ull);
    c->eip = 0xae209du; recomp_jump(c, 0x403923u); return;  /* 00ae209d JMP 0x403923 */
}
void fn_00ae20a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20a2u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00ae20a2 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00ae20a8u, 5u, 0xff921876e9ull, 0x0ull);
    c->eip = 0xae20a8u; recomp_jump(c, 0x403923u); return;  /* 00ae20a8 JMP 0x403923 */
}
void fn_00ae20ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20adu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae20ad MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae20b0u, 5u, 0xff9212dfe9ull, 0x0ull);
    c->eip = 0xae20b0u; recomp_jump(c, 0x403394u); return;  /* 00ae20b0 JMP 0x403394 */
}
void fn_00ae20b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20b5u, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 00ae20b5 LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00ae20bbu, 5u, 0xff921863e9ull, 0x0ull);
    c->eip = 0xae20bbu; recomp_jump(c, 0x403923u); return;  /* 00ae20bb JMP 0x403923 */
}
void fn_00ae20c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae20c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae20c3u, 5u, 0xff9324a1e9ull, 0x0ull);
    c->eip = 0xae20c3u; recomp_jump(c, 0x414569u); return;  /* 00ae20c3 JMP 0x414569 */
}
void fn_00ae20c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20c8u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00ae20c8 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00ae20ceu, 5u, 0xff921850e9ull, 0x0ull);
    c->eip = 0xae20ceu; recomp_jump(c, 0x403923u); return;  /* 00ae20ce JMP 0x403923 */
}
void fn_00ae20d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20d3u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ae20d3 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ae20d9u, 5u, 0xff921845e9ull, 0x0ull);
    c->eip = 0xae20d9u; recomp_jump(c, 0x403923u); return;  /* 00ae20d9 JMP 0x403923 */
}
void fn_00ae20de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20deu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae20de MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae20e1u, 5u, 0xff9212aee9ull, 0x0ull);
    c->eip = 0xae20e1u; recomp_jump(c, 0x403394u); return;  /* 00ae20e1 JMP 0x403394 */
}
void fn_00ae20e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20e6u, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 00ae20e6 LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x00ae20ecu, 5u, 0xff921832e9ull, 0x0ull);
    c->eip = 0xae20ecu; recomp_jump(c, 0x403923u); return;  /* 00ae20ec JMP 0x403923 */
}
void fn_00ae20f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20f1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae20f1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae20f4u, 5u, 0xff932470e9ull, 0x0ull);
    c->eip = 0xae20f4u; recomp_jump(c, 0x414569u); return;  /* 00ae20f4 JMP 0x414569 */
}
void fn_00ae20f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae20f9u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ae20f9 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ae20ffu, 5u, 0xff92181fe9ull, 0x0ull);
    c->eip = 0xae20ffu; recomp_jump(c, 0x403923u); return;  /* 00ae20ff JMP 0x403923 */
}
void fn_00ae2104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2104u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00ae2104 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00ae210au, 5u, 0xff921814e9ull, 0x0ull);
    c->eip = 0xae210au; recomp_jump(c, 0x403923u); return;  /* 00ae210a JMP 0x403923 */
}
void fn_00ae210f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae210fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae210f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2112u, 5u, 0xff92127de9ull, 0x0ull);
    c->eip = 0xae2112u; recomp_jump(c, 0x403394u); return;  /* 00ae2112 JMP 0x403394 */
}
void fn_00ae2117(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2117u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00ae2117 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00ae211du, 5u, 0xff921801e9ull, 0x0ull);
    c->eip = 0xae211du; recomp_jump(c, 0x403923u); return;  /* 00ae211d JMP 0x403923 */
}
void fn_00ae2122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2122u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae2122 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae2125u, 5u, 0xff93243fe9ull, 0x0ull);
    c->eip = 0xae2125u; recomp_jump(c, 0x414569u); return;  /* 00ae2125 JMP 0x414569 */
}
void fn_00ae212a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae212au, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ae212a LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ae2130u, 5u, 0xff9217eee9ull, 0x0ull);
    c->eip = 0xae2130u; recomp_jump(c, 0x403923u); return;  /* 00ae2130 JMP 0x403923 */
}
void fn_00ae2135(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2135u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ae2135 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ae213bu, 5u, 0xff9217e3e9ull, 0x0ull);
    c->eip = 0xae213bu; recomp_jump(c, 0x403923u); return;  /* 00ae213b JMP 0x403923 */
}
void fn_00ae2140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2140u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00ae2140 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00ae2146u, 5u, 0xff9217d8e9ull, 0x0ull);
    c->eip = 0xae2146u; recomp_jump(c, 0x403923u); return;  /* 00ae2146 JMP 0x403923 */
}
void fn_00ae214b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae214bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae214b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae214eu, 5u, 0xff9439eae9ull, 0x0ull);
    c->eip = 0xae214eu; recomp_jump(c, 0x425b3du); return;  /* 00ae214e JMP 0x425b3d */
}
void fn_00ae2153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2153u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae2153 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae2156u, 5u, 0xff920503e9ull, 0x0ull);
    c->eip = 0xae2156u; recomp_jump(c, 0x40265eu); return;  /* 00ae2156 JMP 0x40265e */
}
void fn_00ae215b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae215bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae215b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae215eu, 5u, 0xff9204afe8ull, 0x0ull);
    {   /* 00ae215e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2163u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2163u);
    s3_instruction(c, 0x00ae2163u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2163 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2164u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2164 RET */
}
void fn_00ae2170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2170u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae2170 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2173u, 5u, 0xff924167e9ull, 0x0ull);
    c->eip = 0xae2173u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2173 JMP 0x4062df */
}
void fn_00ae2178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2178u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2178 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae217bu, 5u, 0xff920492e8ull, 0x0ull);
    {   /* 00ae217b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2180u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2180u);
    s3_instruction(c, 0x00ae2180u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2181u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2181 RET */
}
void fn_00ae2182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2182u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae2182 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae2185u, 5u, 0xffdfe9cae9ull, 0x0ull);
    c->eip = 0xae2185u; recomp_jump(c, 0x8e0b54u); return;  /* 00ae2185 JMP 0x8e0b54 */
}
void fn_00ae218a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae218au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae218a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae218du, 5u, 0xff92414de9ull, 0x0ull);
    c->eip = 0xae218du; recomp_jump(c, 0x4062dfu); return;  /* 00ae218d JMP 0x4062df */
}
void fn_00ae219c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae219cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae219c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae219fu, 5u, 0xff92413be9ull, 0x0ull);
    c->eip = 0xae219fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae219f JMP 0x4062df */
}
void fn_00ae21a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae21a4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae21a4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae21a7u, 5u, 0xff920466e8ull, 0x0ull);
    {   /* 00ae21a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae21acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae21acu);
    s3_instruction(c, 0x00ae21acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae21ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae21adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae21ad RET */
}
void fn_00ae21ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae21aeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae21ae LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae21b1u, 5u, 0xffdfe99ee9ull, 0x0ull);
    c->eip = 0xae21b1u; recomp_jump(c, 0x8e0b54u); return;  /* 00ae21b1 JMP 0x8e0b54 */
}
void fn_00ae21b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae21b6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae21b6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae21b9u, 5u, 0xff924121e9ull, 0x0ull);
    c->eip = 0xae21b9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae21b9 JMP 0x4062df */
}
void fn_00ae21c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae21c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae21c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae21cbu, 5u, 0xff92410fe9ull, 0x0ull);
    c->eip = 0xae21cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae21cb JMP 0x4062df */
}
void fn_00ae21d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae21d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae21d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae21d3u, 5u, 0xff92043ae8ull, 0x0ull);
    {   /* 00ae21d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae21d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae21d8u);
    s3_instruction(c, 0x00ae21d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae21d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae21d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae21d9 RET */
}
void fn_00ae21da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae21dau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae21da LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae21ddu, 5u, 0xffdfe972e9ull, 0x0ull);
    c->eip = 0xae21ddu; recomp_jump(c, 0x8e0b54u); return;  /* 00ae21dd JMP 0x8e0b54 */
}
void fn_00ae21e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae21e2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae21e2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae21e5u, 5u, 0xff9240f5e9ull, 0x0ull);
    c->eip = 0xae21e5u; recomp_jump(c, 0x4062dfu); return;  /* 00ae21e5 JMP 0x4062df */
}
void fn_00ae21f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae21f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae21f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae21f7u, 5u, 0xff9240e3e9ull, 0x0ull);
    c->eip = 0xae21f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae21f7 JMP 0x4062df */
}
void fn_00ae21fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae21fcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae21fc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae21ffu, 5u, 0xff92040ee8ull, 0x0ull);
    {   /* 00ae21ff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2204u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2204u);
    s3_instruction(c, 0x00ae2204u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2204 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2205u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2205 RET */
}
void fn_00ae2206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2206u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae2206 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae2209u, 5u, 0xffdfe946e9ull, 0x0ull);
    c->eip = 0xae2209u; recomp_jump(c, 0x8e0b54u); return;  /* 00ae2209 JMP 0x8e0b54 */
}
void fn_00ae220e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae220eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae220e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae2211u, 5u, 0xff9240c9e9ull, 0x0ull);
    c->eip = 0xae2211u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2211 JMP 0x4062df */
}
void fn_00ae2220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2220u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae2220 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2223u, 5u, 0xff9240b7e9ull, 0x0ull);
    c->eip = 0xae2223u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2223 JMP 0x4062df */
}
void fn_00ae2228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2228u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2228 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae222bu, 5u, 0xff9203e2e8ull, 0x0ull);
    {   /* 00ae222b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2230u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2230u);
    s3_instruction(c, 0x00ae2230u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2230 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2231u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2231 RET */
}
void fn_00ae2232(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2232u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae2232 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae2235u, 5u, 0xffdfe91ae9ull, 0x0ull);
    c->eip = 0xae2235u; recomp_jump(c, 0x8e0b54u); return;  /* 00ae2235 JMP 0x8e0b54 */
}
void fn_00ae223a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae223au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae223a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae223du, 5u, 0xff92409de9ull, 0x0ull);
    c->eip = 0xae223du; recomp_jump(c, 0x4062dfu); return;  /* 00ae223d JMP 0x4062df */
}
void fn_00ae224c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae224cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae224c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae224fu, 5u, 0xff92408be9ull, 0x0ull);
    c->eip = 0xae224fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae224f JMP 0x4062df */
}
void fn_00ae2254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2254u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae2254 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2257u, 5u, 0xff94623ce9ull, 0x0ull);
    c->eip = 0xae2257u; recomp_jump(c, 0x428498u); return;  /* 00ae2257 JMP 0x428498 */
}
void fn_00ae225c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae225cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae225c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae225fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae225f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2262u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae2262 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2264u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae2272; }  /* 00ae2264 JE 0xae2272 */
    s3_instruction(c, 0x00ae226au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae226a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae226du, 5u, 0xff9203ece9ull, 0x0ull);
    c->eip = 0xae226du; recomp_jump(c, 0x40265eu); return;  /* 00ae226d JMP 0x40265e */
L_00ae2272: ;
    s3_instruction(c, 0x00ae2272u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2272 RET */
}
void fn_00ae2273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2273u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2273 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2276u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ae2276 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2279u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae2279 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae227bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae2289; }  /* 00ae227b JE 0xae2289 */
    s3_instruction(c, 0x00ae2281u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae2281 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2284u, 5u, 0xff9203d5e9ull, 0x0ull);
    c->eip = 0xae2284u; recomp_jump(c, 0x40265eu); return;  /* 00ae2284 JMP 0x40265e */
L_00ae2289: ;
    s3_instruction(c, 0x00ae2289u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2289 RET */
}
void fn_00ae2294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2294u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae2294 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae2297u, 5u, 0xff924043e9ull, 0x0ull);
    c->eip = 0xae2297u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2297 JMP 0x4062df */
}
void fn_00ae22a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae22a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae22a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae22abu, 5u, 0xff92402fe9ull, 0x0ull);
    c->eip = 0xae22abu; recomp_jump(c, 0x4062dfu); return;  /* 00ae22ab JMP 0x4062df */
}
void fn_00ae22bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae22bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae22bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae22bfu, 5u, 0xff9322a5e9ull, 0x0ull);
    c->eip = 0xae22bfu; recomp_jump(c, 0x414569u); return;  /* 00ae22bf JMP 0x414569 */
}
void fn_00ae22c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae22c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae22c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae22c7u, 5u, 0xff924013e9ull, 0x0ull);
    c->eip = 0xae22c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae22c7 JMP 0x4062df */
}
void fn_00ae22cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae22ccu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ae22cc LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ae22d2u, 5u, 0xff92164ce9ull, 0x0ull);
    c->eip = 0xae22d2u; recomp_jump(c, 0x403923u); return;  /* 00ae22d2 JMP 0x403923 */
}
void fn_00ae22d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae22d7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae22d7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae22dau, 5u, 0xff9210b5e9ull, 0x0ull);
    c->eip = 0xae22dau; recomp_jump(c, 0x403394u); return;  /* 00ae22da JMP 0x403394 */
}
void fn_00ae22df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae22dfu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae22df LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae22e2u, 5u, 0xff9461b1e9ull, 0x0ull);
    c->eip = 0xae22e2u; recomp_jump(c, 0x428498u); return;  /* 00ae22e2 JMP 0x428498 */
}
void fn_00ae22e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae22e7u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ae22e7 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ae22edu, 5u, 0xff921631e9ull, 0x0ull);
    c->eip = 0xae22edu; recomp_jump(c, 0x403923u); return;  /* 00ae22ed JMP 0x403923 */
}
void fn_00ae22f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae22f2u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00ae22f2 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00ae22f8u, 5u, 0xff921626e9ull, 0x0ull);
    c->eip = 0xae22f8u; recomp_jump(c, 0x403923u); return;  /* 00ae22f8 JMP 0x403923 */
}
void fn_00ae22fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae22fdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae22fd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae2300u, 5u, 0xff946193e9ull, 0x0ull);
    c->eip = 0xae2300u; recomp_jump(c, 0x428498u); return;  /* 00ae2300 JMP 0x428498 */
}
void fn_00ae2305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2305u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2305 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae2308u, 5u, 0xff921087e9ull, 0x0ull);
    c->eip = 0xae2308u; recomp_jump(c, 0x403394u); return;  /* 00ae2308 JMP 0x403394 */
}
void fn_00ae230d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae230du, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ae230d LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ae2313u, 5u, 0xff92160be9ull, 0x0ull);
    c->eip = 0xae2313u; recomp_jump(c, 0x403923u); return;  /* 00ae2313 JMP 0x403923 */
}
void fn_00ae2318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2318u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00ae2318 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00ae231eu, 5u, 0xff921600e9ull, 0x0ull);
    c->eip = 0xae231eu; recomp_jump(c, 0x403923u); return;  /* 00ae231e JMP 0x403923 */
}
void fn_00ae2323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2323u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae2323 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae2326u, 5u, 0xff94616de9ull, 0x0ull);
    c->eip = 0xae2326u; recomp_jump(c, 0x428498u); return;  /* 00ae2326 JMP 0x428498 */
}
void fn_00ae232b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae232bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae232b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae232eu, 5u, 0xff921061e9ull, 0x0ull);
    c->eip = 0xae232eu; recomp_jump(c, 0x403394u); return;  /* 00ae232e JMP 0x403394 */
}
void fn_00ae2333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2333u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ae2333 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ae2339u, 5u, 0xff9215e5e9ull, 0x0ull);
    c->eip = 0xae2339u; recomp_jump(c, 0x403923u); return;  /* 00ae2339 JMP 0x403923 */
}
void fn_00ae233e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae233eu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ae233e LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ae2344u, 5u, 0xff9215dae9ull, 0x0ull);
    c->eip = 0xae2344u; recomp_jump(c, 0x403923u); return;  /* 00ae2344 JMP 0x403923 */
}
void fn_00ae2349(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2349u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae2349 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae234cu, 5u, 0xff946147e9ull, 0x0ull);
    c->eip = 0xae234cu; recomp_jump(c, 0x428498u); return;  /* 00ae234c JMP 0x428498 */
}
void fn_00ae2351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2351u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2351 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae2354u, 5u, 0xff92103be9ull, 0x0ull);
    c->eip = 0xae2354u; recomp_jump(c, 0x403394u); return;  /* 00ae2354 JMP 0x403394 */
}
void fn_00ae2359(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2359u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00ae2359 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00ae235fu, 5u, 0xff9215bfe9ull, 0x0ull);
    c->eip = 0xae235fu; recomp_jump(c, 0x403923u); return;  /* 00ae235f JMP 0x403923 */
}
void fn_00ae2364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2364u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ae2364 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ae236au, 5u, 0xff9215b4e9ull, 0x0ull);
    c->eip = 0xae236au; recomp_jump(c, 0x403923u); return;  /* 00ae236a JMP 0x403923 */
}
void fn_00ae236f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae236fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae236f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae2372u, 5u, 0xff946121e9ull, 0x0ull);
    c->eip = 0xae2372u; recomp_jump(c, 0x428498u); return;  /* 00ae2372 JMP 0x428498 */
}
void fn_00ae2377(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2377u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2377 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae237au, 5u, 0xff921015e9ull, 0x0ull);
    c->eip = 0xae237au; recomp_jump(c, 0x403394u); return;  /* 00ae237a JMP 0x403394 */
}
void fn_00ae237f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae237fu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ae237f LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ae2385u, 5u, 0xff921599e9ull, 0x0ull);
    c->eip = 0xae2385u; recomp_jump(c, 0x403923u); return;  /* 00ae2385 JMP 0x403923 */
}
void fn_00ae238a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae238au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae238a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae238du, 5u, 0xff921591e9ull, 0x0ull);
    c->eip = 0xae238du; recomp_jump(c, 0x403923u); return;  /* 00ae238d JMP 0x403923 */
}
void fn_00ae2392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2392u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae2392 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae2395u, 5u, 0xff9460fee9ull, 0x0ull);
    c->eip = 0xae2395u; recomp_jump(c, 0x428498u); return;  /* 00ae2395 JMP 0x428498 */
}
void fn_00ae239a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae239au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae239a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae239du, 5u, 0xff920ff2e9ull, 0x0ull);
    c->eip = 0xae239du; recomp_jump(c, 0x403394u); return;  /* 00ae239d JMP 0x403394 */
}
void fn_00ae23a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23a2u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae23a2 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae23a8u, 5u, 0xff921576e9ull, 0x0ull);
    c->eip = 0xae23a8u; recomp_jump(c, 0x403923u); return;  /* 00ae23a8 JMP 0x403923 */
}
void fn_00ae23ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23adu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ae23ad LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ae23b3u, 5u, 0xff92156be9ull, 0x0ull);
    c->eip = 0xae23b3u; recomp_jump(c, 0x403923u); return;  /* 00ae23b3 JMP 0x403923 */
}
void fn_00ae23b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23b8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae23b8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae23bbu, 5u, 0xff9460d8e9ull, 0x0ull);
    c->eip = 0xae23bbu; recomp_jump(c, 0x428498u); return;  /* 00ae23bb JMP 0x428498 */
}
void fn_00ae23c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23c0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae23c0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae23c3u, 5u, 0xff920fcce9ull, 0x0ull);
    c->eip = 0xae23c3u; recomp_jump(c, 0x403394u); return;  /* 00ae23c3 JMP 0x403394 */
}
void fn_00ae23c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23c8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae23c8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae23ceu, 5u, 0xff921550e9ull, 0x0ull);
    c->eip = 0xae23ceu; recomp_jump(c, 0x403923u); return;  /* 00ae23ce JMP 0x403923 */
}
void fn_00ae23d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23d3u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ae23d3 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ae23d9u, 5u, 0xff921545e9ull, 0x0ull);
    c->eip = 0xae23d9u; recomp_jump(c, 0x403923u); return;  /* 00ae23d9 JMP 0x403923 */
}
void fn_00ae23de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23deu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae23de LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae23e1u, 5u, 0xff9460b2e9ull, 0x0ull);
    c->eip = 0xae23e1u; recomp_jump(c, 0x428498u); return;  /* 00ae23e1 JMP 0x428498 */
}
void fn_00ae23e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23e6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae23e6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae23e9u, 5u, 0xff920fa6e9ull, 0x0ull);
    c->eip = 0xae23e9u; recomp_jump(c, 0x403394u); return;  /* 00ae23e9 JMP 0x403394 */
}
void fn_00ae23ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23eeu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ae23ee LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ae23f4u, 5u, 0xff92152ae9ull, 0x0ull);
    c->eip = 0xae23f4u; recomp_jump(c, 0x403923u); return;  /* 00ae23f4 JMP 0x403923 */
}
void fn_00ae23f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae23f9u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae23f9 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae23ffu, 5u, 0xff92151fe9ull, 0x0ull);
    c->eip = 0xae23ffu; recomp_jump(c, 0x403923u); return;  /* 00ae23ff JMP 0x403923 */
}
void fn_00ae2404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2404u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae2404 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae2407u, 5u, 0xff94608ce9ull, 0x0ull);
    c->eip = 0xae2407u; recomp_jump(c, 0x428498u); return;  /* 00ae2407 JMP 0x428498 */
}
void fn_00ae240c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae240cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae240c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae240fu, 5u, 0xff920f80e9ull, 0x0ull);
    c->eip = 0xae240fu; recomp_jump(c, 0x403394u); return;  /* 00ae240f JMP 0x403394 */
}
void fn_00ae2414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2414u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae2414 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae2417u, 5u, 0xff921507e9ull, 0x0ull);
    c->eip = 0xae2417u; recomp_jump(c, 0x403923u); return;  /* 00ae2417 JMP 0x403923 */
}
void fn_00ae241c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae241cu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ae241c LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ae2422u, 5u, 0xff9214fce9ull, 0x0ull);
    c->eip = 0xae2422u; recomp_jump(c, 0x403923u); return;  /* 00ae2422 JMP 0x403923 */
}
void fn_00ae2427(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2427u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae2427 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae242au, 5u, 0xff946069e9ull, 0x0ull);
    c->eip = 0xae242au; recomp_jump(c, 0x428498u); return;  /* 00ae242a JMP 0x428498 */
}
void fn_00ae242f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae242fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae242f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae2432u, 5u, 0xff920f5de9ull, 0x0ull);
    c->eip = 0xae2432u; recomp_jump(c, 0x403394u); return;  /* 00ae2432 JMP 0x403394 */
}
void fn_00ae2444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2444u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae2444 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae2447u, 5u, 0xff9895ece9ull, 0x0ull);
    c->eip = 0xae2447u; recomp_jump(c, 0x46ba38u); return;  /* 00ae2447 JMP 0x46ba38 */
}
void fn_00ae244c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae244cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae244c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae244fu, 5u, 0xff9201bee8ull, 0x0ull);
    {   /* 00ae244f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2454u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2454u);
    s3_instruction(c, 0x00ae2454u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2454 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2455u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2455 RET */
}
void fn_00ae2456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2456u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2456 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2459u, 5u, 0xff9201b4e8ull, 0x0ull);
    {   /* 00ae2459 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae245eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae245eu);
    s3_instruction(c, 0x00ae245eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae245e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae245fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae245f RET */
}
void fn_00ae2460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2460u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2460 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2463u, 5u, 0xff9201aae8ull, 0x0ull);
    {   /* 00ae2463 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2468u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2468u);
    s3_instruction(c, 0x00ae2468u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2468 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2469u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2469 RET */
}
void fn_00ae246a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae246au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae246a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae246du, 5u, 0xff9201a0e8ull, 0x0ull);
    {   /* 00ae246d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2472u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2472u);
    s3_instruction(c, 0x00ae2472u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2472 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2473u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2473 RET */
}
void fn_00ae2474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2474u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2474 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2477u, 5u, 0xff920196e8ull, 0x0ull);
    {   /* 00ae2477 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae247cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae247cu);
    s3_instruction(c, 0x00ae247cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae247c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae247du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae247d RET */
}
void fn_00ae247e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae247eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae247e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2481u, 5u, 0xff92018ce8ull, 0x0ull);
    {   /* 00ae2481 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2486u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2486u);
    s3_instruction(c, 0x00ae2486u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2486 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2487u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2487 RET */
}
void fn_00ae2488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2488u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2488 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae248bu, 5u, 0xff920182e8ull, 0x0ull);
    {   /* 00ae248b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2490u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2490u);
    s3_instruction(c, 0x00ae2490u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2490 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2491u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2491 RET */
}
void fn_00ae2492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2492u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2492 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2495u, 5u, 0xff920178e8ull, 0x0ull);
    {   /* 00ae2495 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae249au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae249au);
    s3_instruction(c, 0x00ae249au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae249a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae249bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae249b RET */
}
void fn_00ae249c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae249cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae249c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae249fu, 5u, 0xff92016ee8ull, 0x0ull);
    {   /* 00ae249f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae24a4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae24a4u);
    s3_instruction(c, 0x00ae24a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae24a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae24a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae24a5 RET */
}
void fn_00ae24a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae24a6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae24a6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae24a9u, 5u, 0xff920164e8ull, 0x0ull);
    {   /* 00ae24a9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae24aeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae24aeu);
    s3_instruction(c, 0x00ae24aeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae24ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae24afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae24af RET */
}
void fn_00ae24b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae24b0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae24b0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae24b3u, 5u, 0xff92015ae8ull, 0x0ull);
    {   /* 00ae24b3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae24b8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae24b8u);
    s3_instruction(c, 0x00ae24b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae24b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae24b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae24b9 RET */
}
void fn_00ae24ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae24bau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae24ba PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae24bdu, 5u, 0xff920150e8ull, 0x0ull);
    {   /* 00ae24bd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae24c2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae24c2u);
    s3_instruction(c, 0x00ae24c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae24c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae24c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae24c3 RET */
}
void fn_00ae24c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae24c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae24c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae24c7u, 5u, 0xff943671e9ull, 0x0ull);
    c->eip = 0xae24c7u; recomp_jump(c, 0x425b3du); return;  /* 00ae24c7 JMP 0x425b3d */
}
void fn_00ae24cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae24ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae24cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae24cfu, 5u, 0xff92018ae9ull, 0x0ull);
    c->eip = 0xae24cfu; recomp_jump(c, 0x40265eu); return;  /* 00ae24cf JMP 0x40265e */
}
void fn_00ae24d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae24d4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae24d4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae24d7u, 5u, 0xff920136e8ull, 0x0ull);
    {   /* 00ae24d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae24dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae24dcu);
    s3_instruction(c, 0x00ae24dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae24dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae24ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae24dd RET */
}
void fn_00ae24de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae24deu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae24de LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae24e1u, 5u, 0xff920178e9ull, 0x0ull);
    c->eip = 0xae24e1u; recomp_jump(c, 0x40265eu); return;  /* 00ae24e1 JMP 0x40265e */
}
void fn_00ae24e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae24e6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae24e6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae24e9u, 5u, 0xff920124e8ull, 0x0ull);
    {   /* 00ae24e9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae24eeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae24eeu);
    s3_instruction(c, 0x00ae24eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae24ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae24efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae24ef RET */
}
void fn_00ae24fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae24fcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae24fc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae24ffu, 5u, 0xff989534e9ull, 0x0ull);
    c->eip = 0xae24ffu; recomp_jump(c, 0x46ba38u); return;  /* 00ae24ff JMP 0x46ba38 */
}
void fn_00ae2504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2504u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2504 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2507u, 5u, 0xff920106e8ull, 0x0ull);
    {   /* 00ae2507 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae250cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae250cu);
    s3_instruction(c, 0x00ae250cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae250c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae250du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae250d RET */
}
void fn_00ae250e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae250eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae250e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2511u, 5u, 0xff9200fce8ull, 0x0ull);
    {   /* 00ae2511 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2516u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2516u);
    s3_instruction(c, 0x00ae2516u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2517u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2517 RET */
}
void fn_00ae2518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2518u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2518 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae251bu, 5u, 0xff9200f2e8ull, 0x0ull);
    {   /* 00ae251b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2520u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2520u);
    s3_instruction(c, 0x00ae2520u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2520 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2521u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2521 RET */
}
void fn_00ae2522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2522u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2522 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2525u, 5u, 0xff9200e8e8ull, 0x0ull);
    {   /* 00ae2525 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae252au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae252au);
    s3_instruction(c, 0x00ae252au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae252a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae252bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae252b RET */
}
void fn_00ae252c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae252cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae252c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae252fu, 5u, 0xff9200dee8ull, 0x0ull);
    {   /* 00ae252f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2534u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2534u);
    s3_instruction(c, 0x00ae2534u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2534 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2535u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2535 RET */
}
void fn_00ae2536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2536u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae2536 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae253cu, 5u, 0xff9d3e6de9ull, 0x0ull);
    c->eip = 0xae253cu; recomp_jump(c, 0x4b63aeu); return;  /* 00ae253c JMP 0x4b63ae */
}
void fn_00ae2541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2541u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2541 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2544u, 5u, 0xff9200c9e8ull, 0x0ull);
    {   /* 00ae2544 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2549u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2549u);
    s3_instruction(c, 0x00ae2549u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2549 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae254au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae254a RET */
}
void fn_00ae254b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae254bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae254b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae254eu, 5u, 0xff9200bfe8ull, 0x0ull);
    {   /* 00ae254e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2553u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2553u);
    s3_instruction(c, 0x00ae2553u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2553 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2554u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2554 RET */
}
void fn_00ae2555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2555u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2555 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2558u, 5u, 0xff9200b5e8ull, 0x0ull);
    {   /* 00ae2558 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae255du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae255du);
    s3_instruction(c, 0x00ae255du, 1u, 0x59ull, 0x0ull);
    {   /* 00ae255d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae255eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae255e RET */
}
void fn_00ae255f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae255fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae255f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2562u, 5u, 0xff9200abe8ull, 0x0ull);
    {   /* 00ae2562 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2567u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2567u);
    s3_instruction(c, 0x00ae2567u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2567 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2568u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2568 RET */
}
void fn_00ae2569(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2569u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2569 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae256cu, 5u, 0xff9200a1e8ull, 0x0ull);
    {   /* 00ae256c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2571u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2571u);
    s3_instruction(c, 0x00ae2571u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2571 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2572u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2572 RET */
}
void fn_00ae2573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2573u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2573 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2576u, 5u, 0xff920097e8ull, 0x0ull);
    {   /* 00ae2576 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae257bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae257bu);
    s3_instruction(c, 0x00ae257bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae257b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae257cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae257c RET */
}
void fn_00ae257d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae257du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae257d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae2580u, 5u, 0xff9435b8e9ull, 0x0ull);
    c->eip = 0xae2580u; recomp_jump(c, 0x425b3du); return;  /* 00ae2580 JMP 0x425b3d */
}
void fn_00ae2585(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2585u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2585 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2588u, 5u, 0xff9200d1e9ull, 0x0ull);
    c->eip = 0xae2588u; recomp_jump(c, 0x40265eu); return;  /* 00ae2588 JMP 0x40265e */
}
void fn_00ae258d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae258du, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae258d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2590u, 5u, 0xff92007de8ull, 0x0ull);
    {   /* 00ae2590 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2595u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2595u);
    s3_instruction(c, 0x00ae2595u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2595 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2596u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2596 RET */
}
void fn_00ae2597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2597u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2597 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae259au, 5u, 0xff9200bfe9ull, 0x0ull);
    c->eip = 0xae259au; recomp_jump(c, 0x40265eu); return;  /* 00ae259a JMP 0x40265e */
}
void fn_00ae259f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae259fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae259f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae25a2u, 5u, 0xff92006be8ull, 0x0ull);
    {   /* 00ae25a2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae25a7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae25a7u);
    s3_instruction(c, 0x00ae25a7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae25a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae25a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae25a8 RET */
}
void fn_00ae25a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae25a9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae25a9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae25acu, 5u, 0xff923d2ee9ull, 0x0ull);
    c->eip = 0xae25acu; recomp_jump(c, 0x4062dfu); return;  /* 00ae25ac JMP 0x4062df */
}
void fn_00ae25b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae25b1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae25b1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae25b4u, 5u, 0xff923d26e9ull, 0x0ull);
    c->eip = 0xae25b4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae25b4 JMP 0x4062df */
}
void fn_00ae25b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae25b9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae25b9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae25bcu, 5u, 0xff923d1ee9ull, 0x0ull);
    c->eip = 0xae25bcu; recomp_jump(c, 0x4062dfu); return;  /* 00ae25bc JMP 0x4062df */
}
void fn_00ae25c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae25c1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae25c1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae25c4u, 5u, 0xff923d16e9ull, 0x0ull);
    c->eip = 0xae25c4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae25c4 JMP 0x4062df */
}
void fn_00ae25c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae25c9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae25c9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae25ccu, 5u, 0xff923d0ee9ull, 0x0ull);
    c->eip = 0xae25ccu; recomp_jump(c, 0x4062dfu); return;  /* 00ae25cc JMP 0x4062df */
}
void fn_00ae25d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae25d1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae25d1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae25d4u, 5u, 0xff923d06e9ull, 0x0ull);
    c->eip = 0xae25d4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae25d4 JMP 0x4062df */
}
void fn_00ae25d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae25d9u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00ae25d9 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae25dcu, 5u, 0xff920031e8ull, 0x0ull);
    {   /* 00ae25dc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae25e1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae25e1u);
    s3_instruction(c, 0x00ae25e1u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae25e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae25e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae25e2 RET */
}
void fn_00ae25e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae25e3u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00ae25e3 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae25e6u, 5u, 0xff920027e8ull, 0x0ull);
    {   /* 00ae25e6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae25ebu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae25ebu);
    s3_instruction(c, 0x00ae25ebu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae25eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae25ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae25ec RET */
}
void fn_00ae25f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae25f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae25f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae25fbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae25fb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae25feu, 5u, 0xffa0b448e9ull, 0x0ull);
    c->eip = 0xae25feu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae25fe JMP 0x4eda4b */
}
void fn_00ae2603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2603u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ae2603 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2608u, 2u, 0x36aull, 0x0ull);
    {   /* 00ae2608 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae260au, 2u, 0x46aull, 0x0ull);
    {   /* 00ae260a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae260cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae260c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae260fu, 5u, 0x9005ull, 0x0ull);
    {   /* 00ae260f ADD EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    s3_instruction(c, 0x00ae2614u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae2614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2615u, 5u, 0xfff7ea7ee8ull, 0x0ull);
    {   /* 00ae2615 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae261au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae261au);
    s3_instruction(c, 0x00ae261au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae261a RET */
}
void fn_00ae261b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae261bu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ae261b PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2620u, 2u, 0x36aull, 0x0ull);
    {   /* 00ae2620 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2622u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae2622 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2624u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2624 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2627u, 5u, 0x9c05ull, 0x0ull);
    {   /* 00ae2627 ADD EAX,0x9c */
        uint32_t a_ = c->r[0], b_ = 0x9cu;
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
    s3_instruction(c, 0x00ae262cu, 1u, 0x50ull, 0x0ull);
    {   /* 00ae262c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae262du, 5u, 0xfff7ea66e8ull, 0x0ull);
    {   /* 00ae262d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2632u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae2632u);
    s3_instruction(c, 0x00ae2632u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2632 RET */
}
void fn_00ae2633(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2633u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2633 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2636u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ae2636 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ae263cu, 5u, 0xff931f85e9ull, 0x0ull);
    c->eip = 0xae263cu; recomp_jump(c, 0x4145c6u); return;  /* 00ae263c JMP 0x4145c6 */
}
void fn_00ae2641(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2641u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2641 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2644u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ae2644 ADD ECX,0xac */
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
    s3_instruction(c, 0x00ae264au, 5u, 0xff931f77e9ull, 0x0ull);
    c->eip = 0xae264au; recomp_jump(c, 0x4145c6u); return;  /* 00ae264a JMP 0x4145c6 */
}
void fn_00ae264f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae264fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae264f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2652u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ae2652 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ae2658u, 5u, 0xff945e9de9ull, 0x0ull);
    c->eip = 0xae2658u; recomp_jump(c, 0x4284fau); return;  /* 00ae2658 JMP 0x4284fa */
}
void fn_00ae265d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae265du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae265d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2660u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ae2660 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2666u, 5u, 0xff945e8fe9ull, 0x0ull);
    c->eip = 0xae2666u; recomp_jump(c, 0x4284fau); return;  /* 00ae2666 JMP 0x4284fa */
}
void fn_00ae2678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2678u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2678 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae267bu, 5u, 0xffa0b3cbe9ull, 0x0ull);
    c->eip = 0xae267bu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae267b JMP 0x4eda4b */
}
void fn_00ae2680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2680u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ae2680 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2685u, 2u, 0x36aull, 0x0ull);
    {   /* 00ae2685 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2687u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae2687 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2689u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2689 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae268cu, 5u, 0x8805ull, 0x0ull);
    {   /* 00ae268c ADD EAX,0x88 */
        uint32_t a_ = c->r[0], b_ = 0x88u;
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
    s3_instruction(c, 0x00ae2691u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae2691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2692u, 5u, 0xfff7ea01e8ull, 0x0ull);
    {   /* 00ae2692 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2697u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae2697u);
    s3_instruction(c, 0x00ae2697u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2697 RET */
}
void fn_00ae2698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2698u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ae2698 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae269du, 2u, 0x36aull, 0x0ull);
    {   /* 00ae269d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae269fu, 2u, 0x46aull, 0x0ull);
    {   /* 00ae269f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae26a1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae26a1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae26a4u, 5u, 0x9405ull, 0x0ull);
    {   /* 00ae26a4 ADD EAX,0x94 */
        uint32_t a_ = c->r[0], b_ = 0x94u;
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
    s3_instruction(c, 0x00ae26a9u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae26a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae26aau, 5u, 0xfff7e9e9e8ull, 0x0ull);
    {   /* 00ae26aa CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae26afu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae26afu);
    s3_instruction(c, 0x00ae26afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae26af RET */
}
void fn_00ae26b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae26b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae26b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae26b3u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ae26b3 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ae26b9u, 5u, 0xff931f08e9ull, 0x0ull);
    c->eip = 0xae26b9u; recomp_jump(c, 0x4145c6u); return;  /* 00ae26b9 JMP 0x4145c6 */
}
void fn_00ae26be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae26beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae26be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae26c1u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ae26c1 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ae26c7u, 5u, 0xff931efae9ull, 0x0ull);
    c->eip = 0xae26c7u; recomp_jump(c, 0x4145c6u); return;  /* 00ae26c7 JMP 0x4145c6 */
}
void fn_00ae26cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae26ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae26cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae26cfu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ae26cf ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ae26d5u, 5u, 0xff945e20e9ull, 0x0ull);
    c->eip = 0xae26d5u; recomp_jump(c, 0x4284fau); return;  /* 00ae26d5 JMP 0x4284fa */
}
void fn_00ae26e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae26e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae26e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae26e7u, 5u, 0xff943451e9ull, 0x0ull);
    c->eip = 0xae26e7u; recomp_jump(c, 0x425b3du); return;  /* 00ae26e7 JMP 0x425b3d */
}
void fn_00ae26ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae26ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae26ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae26efu, 5u, 0xff91ff6ae9ull, 0x0ull);
    c->eip = 0xae26efu; recomp_jump(c, 0x40265eu); return;  /* 00ae26ef JMP 0x40265e */
}
void fn_00ae26f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae26f4u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ae26f4 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae26f7u, 5u, 0xff91ff16e8ull, 0x0ull);
    {   /* 00ae26f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae26fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae26fcu);
    s3_instruction(c, 0x00ae26fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae26fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae26fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae26fd RET */
}
void fn_00ae26fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae26feu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae26fe LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2701u, 5u, 0xff91ff58e9ull, 0x0ull);
    c->eip = 0xae2701u; recomp_jump(c, 0x40265eu); return;  /* 00ae2701 JMP 0x40265e */
}
void fn_00ae2706(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2706u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ae2706 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2709u, 5u, 0xff91ff04e8ull, 0x0ull);
    {   /* 00ae2709 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae270eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae270eu);
    s3_instruction(c, 0x00ae270eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae270e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae270fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae270f RET */
}
void fn_00ae2710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2710u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae2710 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae2713u, 5u, 0xff92120be9ull, 0x0ull);
    c->eip = 0xae2713u; recomp_jump(c, 0x403923u); return;  /* 00ae2713 JMP 0x403923 */
}
void fn_00ae2718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2718u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae2718 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae271bu, 5u, 0xff921203e9ull, 0x0ull);
    c->eip = 0xae271bu; recomp_jump(c, 0x403923u); return;  /* 00ae271b JMP 0x403923 */
}
void fn_00ae2720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2720u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2720 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae2723u, 5u, 0xff920c6ce9ull, 0x0ull);
    c->eip = 0xae2723u; recomp_jump(c, 0x403394u); return;  /* 00ae2723 JMP 0x403394 */
}
void fn_00ae2728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2728u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae2728 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae272bu, 5u, 0xff9211f3e9ull, 0x0ull);
    c->eip = 0xae272bu; recomp_jump(c, 0x403923u); return;  /* 00ae272b JMP 0x403923 */
}
void fn_00ae2730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2730u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2730 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2733u, 5u, 0xff91fef6e9ull, 0x0ull);
    c->eip = 0xae2733u; recomp_jump(c, 0x40262eu); return;  /* 00ae2733 JMP 0x40262e */
}
void fn_00ae2738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2738u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2738 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae273bu, 5u, 0xff920c54e9ull, 0x0ull);
    c->eip = 0xae273bu; recomp_jump(c, 0x403394u); return;  /* 00ae273b JMP 0x403394 */
}
void fn_00ae2740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2740u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae2740 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae2743u, 5u, 0xff9211dbe9ull, 0x0ull);
    c->eip = 0xae2743u; recomp_jump(c, 0x403923u); return;  /* 00ae2743 JMP 0x403923 */
}
void fn_00ae2748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2748u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2748 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae274bu, 5u, 0xff920c44e9ull, 0x0ull);
    c->eip = 0xae274bu; recomp_jump(c, 0x403394u); return;  /* 00ae274b JMP 0x403394 */
}
void fn_00ae2750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2750u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae2750 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae2753u, 5u, 0xff9211cbe9ull, 0x0ull);
    c->eip = 0xae2753u; recomp_jump(c, 0x403923u); return;  /* 00ae2753 JMP 0x403923 */
}
void fn_00ae2758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2758u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2758 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae275bu, 5u, 0xff920c34e9ull, 0x0ull);
    c->eip = 0xae275bu; recomp_jump(c, 0x403394u); return;  /* 00ae275b JMP 0x403394 */
}
void fn_00ae2760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2760u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae2760 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae2763u, 5u, 0xff9211bbe9ull, 0x0ull);
    c->eip = 0xae2763u; recomp_jump(c, 0x403923u); return;  /* 00ae2763 JMP 0x403923 */
}
void fn_00ae2768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2768u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2768 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae276bu, 5u, 0xff920c24e9ull, 0x0ull);
    c->eip = 0xae276bu; recomp_jump(c, 0x403394u); return;  /* 00ae276b JMP 0x403394 */
}
void fn_00ae2770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2770u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae2770 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae2773u, 5u, 0xff9211abe9ull, 0x0ull);
    c->eip = 0xae2773u; recomp_jump(c, 0x403923u); return;  /* 00ae2773 JMP 0x403923 */
}
void fn_00ae2778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2778u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2778 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae277bu, 5u, 0xff920c14e9ull, 0x0ull);
    c->eip = 0xae277bu; recomp_jump(c, 0x403394u); return;  /* 00ae277b JMP 0x403394 */
}
void fn_00ae2780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2780u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae2780 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae2783u, 5u, 0xff92119be9ull, 0x0ull);
    c->eip = 0xae2783u; recomp_jump(c, 0x403923u); return;  /* 00ae2783 JMP 0x403923 */
}
void fn_00ae2788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2788u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2788 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae278bu, 5u, 0xff920c04e9ull, 0x0ull);
    c->eip = 0xae278bu; recomp_jump(c, 0x403394u); return;  /* 00ae278b JMP 0x403394 */
}
void fn_00ae2790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2790u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae2790 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae2793u, 5u, 0xff92118be9ull, 0x0ull);
    c->eip = 0xae2793u; recomp_jump(c, 0x403923u); return;  /* 00ae2793 JMP 0x403923 */
}
void fn_00ae2798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2798u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae2798 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae279bu, 5u, 0xff921183e9ull, 0x0ull);
    c->eip = 0xae279bu; recomp_jump(c, 0x403923u); return;  /* 00ae279b JMP 0x403923 */
}
void fn_00ae27a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27a0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae27a0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae27a3u, 5u, 0xff92117be9ull, 0x0ull);
    c->eip = 0xae27a3u; recomp_jump(c, 0x403923u); return;  /* 00ae27a3 JMP 0x403923 */
}
void fn_00ae27a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae27a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae27abu, 5u, 0xff931e16e9ull, 0x0ull);
    c->eip = 0xae27abu; recomp_jump(c, 0x4145c6u); return;  /* 00ae27ab JMP 0x4145c6 */
}
void fn_00ae27b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27b0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae27b0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae27b3u, 5u, 0xff92116be9ull, 0x0ull);
    c->eip = 0xae27b3u; recomp_jump(c, 0x403923u); return;  /* 00ae27b3 JMP 0x403923 */
}
void fn_00ae27b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae27b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae27bbu, 5u, 0xff931e06e9ull, 0x0ull);
    c->eip = 0xae27bbu; recomp_jump(c, 0x4145c6u); return;  /* 00ae27bb JMP 0x4145c6 */
}
void fn_00ae27c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27c0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae27c0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae27c3u, 5u, 0xff92115be9ull, 0x0ull);
    c->eip = 0xae27c3u; recomp_jump(c, 0x403923u); return;  /* 00ae27c3 JMP 0x403923 */
}
void fn_00ae27c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27c8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae27c8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae27cbu, 5u, 0xff921153e9ull, 0x0ull);
    c->eip = 0xae27cbu; recomp_jump(c, 0x403923u); return;  /* 00ae27cb JMP 0x403923 */
}
void fn_00ae27d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27d0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae27d0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae27d3u, 5u, 0xff92114be9ull, 0x0ull);
    c->eip = 0xae27d3u; recomp_jump(c, 0x403923u); return;  /* 00ae27d3 JMP 0x403923 */
}
void fn_00ae27d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27d8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae27d8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae27dbu, 5u, 0xff921143e9ull, 0x0ull);
    c->eip = 0xae27dbu; recomp_jump(c, 0x403923u); return;  /* 00ae27db JMP 0x403923 */
}
void fn_00ae27e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27e0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae27e0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae27e3u, 5u, 0xff92113be9ull, 0x0ull);
    c->eip = 0xae27e3u; recomp_jump(c, 0x403923u); return;  /* 00ae27e3 JMP 0x403923 */
}
void fn_00ae27e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae27e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae27ebu, 5u, 0xff931dd6e9ull, 0x0ull);
    c->eip = 0xae27ebu; recomp_jump(c, 0x4145c6u); return;  /* 00ae27eb JMP 0x4145c6 */
}
void fn_00ae27f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27f0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae27f0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae27f3u, 5u, 0xff92112be9ull, 0x0ull);
    c->eip = 0xae27f3u; recomp_jump(c, 0x403923u); return;  /* 00ae27f3 JMP 0x403923 */
}
void fn_00ae27f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae27f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae27f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae27fbu, 5u, 0xff931dc6e9ull, 0x0ull);
    c->eip = 0xae27fbu; recomp_jump(c, 0x4145c6u); return;  /* 00ae27fb JMP 0x4145c6 */
}
void fn_00ae2800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2800u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae2800 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae2803u, 5u, 0xff92111be9ull, 0x0ull);
    c->eip = 0xae2803u; recomp_jump(c, 0x403923u); return;  /* 00ae2803 JMP 0x403923 */
}
void fn_00ae2808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2808u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae2808 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae280bu, 5u, 0xff921113e9ull, 0x0ull);
    c->eip = 0xae280bu; recomp_jump(c, 0x403923u); return;  /* 00ae280b JMP 0x403923 */
}
void fn_00ae2810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2810u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae2810 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae2813u, 5u, 0xff92110be9ull, 0x0ull);
    c->eip = 0xae2813u; recomp_jump(c, 0x403923u); return;  /* 00ae2813 JMP 0x403923 */
}
void fn_00ae2824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2824u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae2824 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae2827u, 5u, 0xff931d3de9ull, 0x0ull);
    c->eip = 0xae2827u; recomp_jump(c, 0x414569u); return;  /* 00ae2827 JMP 0x414569 */
}
void fn_00ae282c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae282cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae282c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae282fu, 5u, 0xff9210efe9ull, 0x0ull);
    c->eip = 0xae282fu; recomp_jump(c, 0x403923u); return;  /* 00ae282f JMP 0x403923 */
}
void fn_00ae2834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2834u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae2834 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae2837u, 5u, 0xff931d2de9ull, 0x0ull);
    c->eip = 0xae2837u; recomp_jump(c, 0x414569u); return;  /* 00ae2837 JMP 0x414569 */
}
void fn_00ae283c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae283cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae283c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae283fu, 5u, 0xff9210dfe9ull, 0x0ull);
    c->eip = 0xae283fu; recomp_jump(c, 0x403923u); return;  /* 00ae283f JMP 0x403923 */
}
void fn_00ae2844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2844u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae2844 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae2847u, 5u, 0xff931d1de9ull, 0x0ull);
    c->eip = 0xae2847u; recomp_jump(c, 0x414569u); return;  /* 00ae2847 JMP 0x414569 */
}
void fn_00ae284c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae284cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae284c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae284fu, 5u, 0xff9210cfe9ull, 0x0ull);
    c->eip = 0xae284fu; recomp_jump(c, 0x403923u); return;  /* 00ae284f JMP 0x403923 */
}
void fn_00ae2854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2854u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae2854 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae2857u, 5u, 0xff9210c7e9ull, 0x0ull);
    c->eip = 0xae2857u; recomp_jump(c, 0x403923u); return;  /* 00ae2857 JMP 0x403923 */
}
void fn_00ae285c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae285cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae285c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae285fu, 5u, 0xff9210bfe9ull, 0x0ull);
    c->eip = 0xae285fu; recomp_jump(c, 0x403923u); return;  /* 00ae285f JMP 0x403923 */
}
void fn_00ae2864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2864u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae2864 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae2867u, 5u, 0xff923a73e9ull, 0x0ull);
    c->eip = 0xae2867u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2867 JMP 0x4062df */
}
void fn_00ae286c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae286cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae286c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae286fu, 5u, 0xff923a6be9ull, 0x0ull);
    c->eip = 0xae286fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae286f JMP 0x4062df */
}
void fn_00ae2874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2874u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ae2874 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ae287au, 5u, 0xff9210a4e9ull, 0x0ull);
    c->eip = 0xae287au; recomp_jump(c, 0x403923u); return;  /* 00ae287a JMP 0x403923 */
}
void fn_00ae287f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae287fu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ae287f LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ae2885u, 5u, 0xff921099e9ull, 0x0ull);
    c->eip = 0xae2885u; recomp_jump(c, 0x403923u); return;  /* 00ae2885 JMP 0x403923 */
}
void fn_00ae288a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae288au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae288a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae288du, 5u, 0xff920b02e9ull, 0x0ull);
    c->eip = 0xae288du; recomp_jump(c, 0x403394u); return;  /* 00ae288d JMP 0x403394 */
}
void fn_00ae2892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2892u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00ae2892 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00ae2898u, 5u, 0xff921086e9ull, 0x0ull);
    c->eip = 0xae2898u; recomp_jump(c, 0x403923u); return;  /* 00ae2898 JMP 0x403923 */
}
void fn_00ae289d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae289du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae289d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae28a0u, 5u, 0xff931cc4e9ull, 0x0ull);
    c->eip = 0xae28a0u; recomp_jump(c, 0x414569u); return;  /* 00ae28a0 JMP 0x414569 */
}
void fn_00ae28a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28a5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae28a5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae28a8u, 5u, 0xff921076e9ull, 0x0ull);
    c->eip = 0xae28a8u; recomp_jump(c, 0x403923u); return;  /* 00ae28a8 JMP 0x403923 */
}
void fn_00ae28ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28adu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae28ad LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae28b0u, 5u, 0xff923a2ae9ull, 0x0ull);
    c->eip = 0xae28b0u; recomp_jump(c, 0x4062dfu); return;  /* 00ae28b0 JMP 0x4062df */
}
void fn_00ae28b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28b5u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ae28b5 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ae28bbu, 5u, 0xff921063e9ull, 0x0ull);
    c->eip = 0xae28bbu; recomp_jump(c, 0x403923u); return;  /* 00ae28bb JMP 0x403923 */
}
void fn_00ae28c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28c0u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ae28c0 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ae28c6u, 5u, 0xff921058e9ull, 0x0ull);
    c->eip = 0xae28c6u; recomp_jump(c, 0x403923u); return;  /* 00ae28c6 JMP 0x403923 */
}
void fn_00ae28cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28cbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae28cb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae28ceu, 5u, 0xff920ac1e9ull, 0x0ull);
    c->eip = 0xae28ceu; recomp_jump(c, 0x403394u); return;  /* 00ae28ce JMP 0x403394 */
}
void fn_00ae28d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28d3u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00ae28d3 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00ae28d9u, 5u, 0xff921045e9ull, 0x0ull);
    c->eip = 0xae28d9u; recomp_jump(c, 0x403923u); return;  /* 00ae28d9 JMP 0x403923 */
}
void fn_00ae28de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28deu, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00ae28de LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00ae28e4u, 5u, 0xff92103ae9ull, 0x0ull);
    c->eip = 0xae28e4u; recomp_jump(c, 0x403923u); return;  /* 00ae28e4 JMP 0x403923 */
}
void fn_00ae28e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28e9u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ae28e9 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ae28efu, 5u, 0xff92102fe9ull, 0x0ull);
    c->eip = 0xae28efu; recomp_jump(c, 0x403923u); return;  /* 00ae28ef JMP 0x403923 */
}
void fn_00ae28f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28f4u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ae28f4 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ae28fau, 5u, 0xff921024e9ull, 0x0ull);
    c->eip = 0xae28fau; recomp_jump(c, 0x403923u); return;  /* 00ae28fa JMP 0x403923 */
}
void fn_00ae28ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae28ffu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae28ff LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae2905u, 5u, 0xff921019e9ull, 0x0ull);
    c->eip = 0xae2905u; recomp_jump(c, 0x403923u); return;  /* 00ae2905 JMP 0x403923 */
}
void fn_00ae290a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae290au, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ae290a LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ae2910u, 5u, 0xff92100ee9ull, 0x0ull);
    c->eip = 0xae2910u; recomp_jump(c, 0x403923u); return;  /* 00ae2910 JMP 0x403923 */
}
void fn_00ae2915(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2915u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ae2915 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ae291bu, 5u, 0xff921003e9ull, 0x0ull);
    c->eip = 0xae291bu; recomp_jump(c, 0x403923u); return;  /* 00ae291b JMP 0x403923 */
}
void fn_00ae2920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2920u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae2920 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae2923u, 5u, 0xff920ffbe9ull, 0x0ull);
    c->eip = 0xae2923u; recomp_jump(c, 0x403923u); return;  /* 00ae2923 JMP 0x403923 */
}
void fn_00ae2928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2928u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae2928 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae292bu, 5u, 0xff920ff3e9ull, 0x0ull);
    c->eip = 0xae292bu; recomp_jump(c, 0x403923u); return;  /* 00ae292b JMP 0x403923 */
}
void fn_00ae2930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2930u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae2930 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae2933u, 5u, 0xff920febe9ull, 0x0ull);
    c->eip = 0xae2933u; recomp_jump(c, 0x403923u); return;  /* 00ae2933 JMP 0x403923 */
}
void fn_00ae2944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2944u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae2944 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2947u, 5u, 0xff923993e9ull, 0x0ull);
    c->eip = 0xae2947u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2947 JMP 0x4062df */
}
void fn_00ae294c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae294cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae294c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae294fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae294f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae2952u, 5u, 0xffa0b0f4e9ull, 0x0ull);
    c->eip = 0xae2952u; recomp_jump(c, 0x4eda4bu); return;  /* 00ae2952 JMP 0x4eda4b */
}
void fn_00ae2957(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2957u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2957 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae295au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ae295a ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ae295du, 5u, 0xff945b98e9ull, 0x0ull);
    c->eip = 0xae295du; recomp_jump(c, 0x4284fau); return;  /* 00ae295d JMP 0x4284fa */
}
void fn_00ae2962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2962u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2962 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2965u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ae2965 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ae296bu, 5u, 0xff945b8ae9ull, 0x0ull);
    c->eip = 0xae296bu; recomp_jump(c, 0x4284fau); return;  /* 00ae296b JMP 0x4284fa */
}
void fn_00ae2970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2970u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2970 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2973u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ae2973 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ae2979u, 5u, 0xff945b7ce9ull, 0x0ull);
    c->eip = 0xae2979u; recomp_jump(c, 0x4284fau); return;  /* 00ae2979 JMP 0x4284fa */
}
void fn_00ae297e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae297eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae297e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2981u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ae2981 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ae2987u, 5u, 0xff945b6ee9ull, 0x0ull);
    c->eip = 0xae2987u; recomp_jump(c, 0x4284fau); return;  /* 00ae2987 JMP 0x4284fa */
}
void fn_00ae298c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae298cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae298c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae298fu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ae298f ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ae2995u, 5u, 0xff945b60e9ull, 0x0ull);
    c->eip = 0xae2995u; recomp_jump(c, 0x4284fau); return;  /* 00ae2995 JMP 0x4284fa */
}
void fn_00ae299a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae299au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae299a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae299du, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ae299d ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ae29a3u, 5u, 0xff945b52e9ull, 0x0ull);
    c->eip = 0xae29a3u; recomp_jump(c, 0x4284fau); return;  /* 00ae29a3 JMP 0x4284fa */
}
void fn_00ae29a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae29a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae29a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae29abu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ae29ab ADD ECX,0xac */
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
    s3_instruction(c, 0x00ae29b1u, 5u, 0xff945b44e9ull, 0x0ull);
    c->eip = 0xae29b1u; recomp_jump(c, 0x4284fau); return;  /* 00ae29b1 JMP 0x4284fa */
}
void fn_00ae29b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae29b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae29b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae29b9u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ae29b9 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ae29bfu, 5u, 0xff945b36e9ull, 0x0ull);
    c->eip = 0xae29bfu; recomp_jump(c, 0x4284fau); return;  /* 00ae29bf JMP 0x4284fa */
}
void fn_00ae29c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae29c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae29c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae29c7u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ae29c7 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ae29cdu, 5u, 0xff945b28e9ull, 0x0ull);
    c->eip = 0xae29cdu; recomp_jump(c, 0x4284fau); return;  /* 00ae29cd JMP 0x4284fa */
}
void fn_00ae29d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae29d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae29d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae29d5u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ae29d5 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ae29dbu, 5u, 0xff9238ffe9ull, 0x0ull);
    c->eip = 0xae29dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae29db JMP 0x4062df */
}
void fn_00ae29ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae29ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae29ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae29efu, 5u, 0xffa0b057e9ull, 0x0ull);
    c->eip = 0xae29efu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae29ef JMP 0x4eda4b */
}
void fn_00ae29f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae29f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae29f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae29f7u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ae29f7 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ae29fau, 5u, 0xff945afbe9ull, 0x0ull);
    c->eip = 0xae29fau; recomp_jump(c, 0x4284fau); return;  /* 00ae29fa JMP 0x4284fa */
}
void fn_00ae29ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae29ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae29ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2a02u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ae2a02 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ae2a05u, 5u, 0xff945af0e9ull, 0x0ull);
    c->eip = 0xae2a05u; recomp_jump(c, 0x4284fau); return;  /* 00ae2a05 JMP 0x4284fa */
}
void fn_00ae2a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a0au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2a0a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2a0du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ae2a0d ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ae2a13u, 5u, 0xff945ae2e9ull, 0x0ull);
    c->eip = 0xae2a13u; recomp_jump(c, 0x4284fau); return;  /* 00ae2a13 JMP 0x4284fa */
}
void fn_00ae2a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2a18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2a1bu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ae2a1b ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ae2a21u, 5u, 0xff945ad4e9ull, 0x0ull);
    c->eip = 0xae2a21u; recomp_jump(c, 0x4284fau); return;  /* 00ae2a21 JMP 0x4284fa */
}
void fn_00ae2a26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a26u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2a26 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2a29u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ae2a29 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ae2a2fu, 5u, 0xff945ac6e9ull, 0x0ull);
    c->eip = 0xae2a2fu; recomp_jump(c, 0x4284fau); return;  /* 00ae2a2f JMP 0x4284fa */
}
void fn_00ae2a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2a34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2a37u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ae2a37 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ae2a3du, 5u, 0xff945ab8e9ull, 0x0ull);
    c->eip = 0xae2a3du; recomp_jump(c, 0x4284fau); return;  /* 00ae2a3d JMP 0x4284fa */
}
void fn_00ae2a42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a42u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2a42 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2a45u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ae2a45 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ae2a4bu, 5u, 0xff945aaae9ull, 0x0ull);
    c->eip = 0xae2a4bu; recomp_jump(c, 0x4284fau); return;  /* 00ae2a4b JMP 0x4284fa */
}
void fn_00ae2a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2a50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2a53u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ae2a53 ADD ECX,0xac */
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
    s3_instruction(c, 0x00ae2a59u, 5u, 0xff945a9ce9ull, 0x0ull);
    c->eip = 0xae2a59u; recomp_jump(c, 0x4284fau); return;  /* 00ae2a59 JMP 0x4284fa */
}
void fn_00ae2a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a5eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2a5e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2a61u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ae2a61 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ae2a67u, 5u, 0xff945a8ee9ull, 0x0ull);
    c->eip = 0xae2a67u; recomp_jump(c, 0x4284fau); return;  /* 00ae2a67 JMP 0x4284fa */
}
void fn_00ae2a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae2a78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae2a7bu, 5u, 0xff91fbdee9ull, 0x0ull);
    c->eip = 0xae2a7bu; recomp_jump(c, 0x40265eu); return;  /* 00ae2a7b JMP 0x40265e */
}
void fn_00ae2a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a80u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae2a80 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae2a83u, 5u, 0xff920e9be9ull, 0x0ull);
    c->eip = 0xae2a83u; recomp_jump(c, 0x403923u); return;  /* 00ae2a83 JMP 0x403923 */
}
void fn_00ae2a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a88u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae2a88 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae2a8bu, 5u, 0xff920e93e9ull, 0x0ull);
    c->eip = 0xae2a8bu; recomp_jump(c, 0x403923u); return;  /* 00ae2a8b JMP 0x403923 */
}
void fn_00ae2a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a90u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae2a90 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae2a93u, 5u, 0xff920e8be9ull, 0x0ull);
    c->eip = 0xae2a93u; recomp_jump(c, 0x403923u); return;  /* 00ae2a93 JMP 0x403923 */
}
void fn_00ae2a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2a98u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae2a98 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae2a9bu, 5u, 0xff920e83e9ull, 0x0ull);
    c->eip = 0xae2a9bu; recomp_jump(c, 0x403923u); return;  /* 00ae2a9b JMP 0x403923 */
}
void fn_00ae2aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2aa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2aa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2aa3u, 5u, 0xff9208ece9ull, 0x0ull);
    c->eip = 0xae2aa3u; recomp_jump(c, 0x403394u); return;  /* 00ae2aa3 JMP 0x403394 */
}
void fn_00ae2aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2aa8u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae2aa8 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae2aaeu, 5u, 0xff920e70e9ull, 0x0ull);
    c->eip = 0xae2aaeu; recomp_jump(c, 0x403923u); return;  /* 00ae2aae JMP 0x403923 */
}
void fn_00ae2ab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ab3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae2ab3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae2ab6u, 5u, 0xff931aaee9ull, 0x0ull);
    c->eip = 0xae2ab6u; recomp_jump(c, 0x414569u); return;  /* 00ae2ab6 JMP 0x414569 */
}
void fn_00ae2abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2abbu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae2abb LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae2abeu, 5u, 0xff920e60e9ull, 0x0ull);
    c->eip = 0xae2abeu; recomp_jump(c, 0x403923u); return;  /* 00ae2abe JMP 0x403923 */
}
void fn_00ae2ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ac3u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae2ac3 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae2ac9u, 5u, 0xff920e55e9ull, 0x0ull);
    c->eip = 0xae2ac9u; recomp_jump(c, 0x403923u); return;  /* 00ae2ac9 JMP 0x403923 */
}
void fn_00ae2ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2aceu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae2ace LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae2ad1u, 5u, 0xff920e4de9ull, 0x0ull);
    c->eip = 0xae2ad1u; recomp_jump(c, 0x403923u); return;  /* 00ae2ad1 JMP 0x403923 */
}
void fn_00ae2ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ad6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2ad6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2ad9u, 5u, 0xff9208b6e9ull, 0x0ull);
    c->eip = 0xae2ad9u; recomp_jump(c, 0x403394u); return;  /* 00ae2ad9 JMP 0x403394 */
}
void fn_00ae2ade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2adeu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae2ade LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae2ae4u, 5u, 0xff920e3ae9ull, 0x0ull);
    c->eip = 0xae2ae4u; recomp_jump(c, 0x403923u); return;  /* 00ae2ae4 JMP 0x403923 */
}
void fn_00ae2ae9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ae9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae2ae9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae2aecu, 5u, 0xff920e32e9ull, 0x0ull);
    c->eip = 0xae2aecu; recomp_jump(c, 0x403923u); return;  /* 00ae2aec JMP 0x403923 */
}
void fn_00ae2af1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2af1u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae2af1 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae2af7u, 5u, 0xff920e27e9ull, 0x0ull);
    c->eip = 0xae2af7u; recomp_jump(c, 0x403923u); return;  /* 00ae2af7 JMP 0x403923 */
}
void fn_00ae2afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2afcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae2afc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae2affu, 5u, 0xff920e1fe9ull, 0x0ull);
    c->eip = 0xae2affu; recomp_jump(c, 0x403923u); return;  /* 00ae2aff JMP 0x403923 */
}
void fn_00ae2b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b04u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae2b04 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae2b07u, 5u, 0xff920888e9ull, 0x0ull);
    c->eip = 0xae2b07u; recomp_jump(c, 0x403394u); return;  /* 00ae2b07 JMP 0x403394 */
}
void fn_00ae2b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b0cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae2b0c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae2b12u, 5u, 0xff920e0ce9ull, 0x0ull);
    c->eip = 0xae2b12u; recomp_jump(c, 0x403923u); return;  /* 00ae2b12 JMP 0x403923 */
}
void fn_00ae2b17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b17u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae2b17 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae2b1au, 5u, 0xff920e04e9ull, 0x0ull);
    c->eip = 0xae2b1au; recomp_jump(c, 0x403923u); return;  /* 00ae2b1a JMP 0x403923 */
}
void fn_00ae2b1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b1fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae2b1f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae2b22u, 5u, 0xff943016e9ull, 0x0ull);
    c->eip = 0xae2b22u; recomp_jump(c, 0x425b3du); return;  /* 00ae2b22 JMP 0x425b3d */
}
void fn_00ae2b27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b27u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2b27 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2b2au, 5u, 0xff91fb2fe9ull, 0x0ull);
    c->eip = 0xae2b2au; recomp_jump(c, 0x40265eu); return;  /* 00ae2b2a JMP 0x40265e */
}
void fn_00ae2b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b2fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2b2f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2b32u, 5u, 0xff91fadbe8ull, 0x0ull);
    {   /* 00ae2b32 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2b37u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2b37u);
    s3_instruction(c, 0x00ae2b37u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2b37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2b38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2b38 RET */
}
void fn_00ae2b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b39u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2b39 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2b3cu, 5u, 0xff91fb1de9ull, 0x0ull);
    c->eip = 0xae2b3cu; recomp_jump(c, 0x40265eu); return;  /* 00ae2b3c JMP 0x40265e */
}
void fn_00ae2b41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b41u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2b41 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2b44u, 5u, 0xff91fac9e8ull, 0x0ull);
    {   /* 00ae2b44 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2b49u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2b49u);
    s3_instruction(c, 0x00ae2b49u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2b49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2b4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2b4a RET */
}
void fn_00ae2b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b4bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2b4b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2b4eu, 5u, 0xff91fb0be9ull, 0x0ull);
    c->eip = 0xae2b4eu; recomp_jump(c, 0x40265eu); return;  /* 00ae2b4e JMP 0x40265e */
}
void fn_00ae2b53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b53u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2b53 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2b56u, 5u, 0xff91fab7e8ull, 0x0ull);
    {   /* 00ae2b56 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2b5bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2b5bu);
    s3_instruction(c, 0x00ae2b5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2b5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2b5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2b5c RET */
}
void fn_00ae2b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b5du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2b5d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2b60u, 5u, 0xff91faf9e9ull, 0x0ull);
    c->eip = 0xae2b60u; recomp_jump(c, 0x40265eu); return;  /* 00ae2b60 JMP 0x40265e */
}
void fn_00ae2b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b65u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2b65 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2b68u, 5u, 0xff91faa5e8ull, 0x0ull);
    {   /* 00ae2b68 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2b6du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2b6du);
    s3_instruction(c, 0x00ae2b6du, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2b6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2b6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2b6e RET */
}
void fn_00ae2b6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b6fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2b6f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2b72u, 5u, 0xff91fae7e9ull, 0x0ull);
    c->eip = 0xae2b72u; recomp_jump(c, 0x40265eu); return;  /* 00ae2b72 JMP 0x40265e */
}
void fn_00ae2b77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b77u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2b77 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2b7au, 5u, 0xff91fa93e8ull, 0x0ull);
    {   /* 00ae2b7a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2b7fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2b7fu);
    s3_instruction(c, 0x00ae2b7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2b7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2b80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2b80 RET */
}
void fn_00ae2b81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b81u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2b81 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2b84u, 5u, 0xff91fad5e9ull, 0x0ull);
    c->eip = 0xae2b84u; recomp_jump(c, 0x40265eu); return;  /* 00ae2b84 JMP 0x40265e */
}
void fn_00ae2b89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b89u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2b89 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2b8cu, 5u, 0xff91fa81e8ull, 0x0ull);
    {   /* 00ae2b8c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2b91u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2b91u);
    s3_instruction(c, 0x00ae2b91u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2b91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2b92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2b92 RET */
}
void fn_00ae2b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b93u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2b93 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2b96u, 5u, 0xff91fac3e9ull, 0x0ull);
    c->eip = 0xae2b96u; recomp_jump(c, 0x40265eu); return;  /* 00ae2b96 JMP 0x40265e */
}
void fn_00ae2b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2b9bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2b9b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2b9eu, 5u, 0xff91fa6fe8ull, 0x0ull);
    {   /* 00ae2b9e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2ba3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2ba3u);
    s3_instruction(c, 0x00ae2ba3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2ba3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2ba4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2ba4 RET */
}
void fn_00ae2ba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ba5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2ba5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2ba8u, 5u, 0xff91fab1e9ull, 0x0ull);
    c->eip = 0xae2ba8u; recomp_jump(c, 0x40265eu); return;  /* 00ae2ba8 JMP 0x40265e */
}
void fn_00ae2bad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2badu, 3u, 0xd075ffull, 0x0ull);
    {   /* 00ae2bad PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2bb0u, 5u, 0xff91fa5de8ull, 0x0ull);
    {   /* 00ae2bb0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2bb5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2bb5u);
    s3_instruction(c, 0x00ae2bb5u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2bb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2bb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2bb6 RET */
}
void fn_00ae2bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2bc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2bc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2bc7u, 5u, 0xff93199de9ull, 0x0ull);
    c->eip = 0xae2bc7u; recomp_jump(c, 0x414569u); return;  /* 00ae2bc7 JMP 0x414569 */
}
void fn_00ae2bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2bccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae2bcc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2bcfu, 5u, 0xff92370be9ull, 0x0ull);
    c->eip = 0xae2bcfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae2bcf JMP 0x4062df */
}
void fn_00ae2bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2bd4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae2bd4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae2bd7u, 5u, 0xff920d47e9ull, 0x0ull);
    c->eip = 0xae2bd7u; recomp_jump(c, 0x403923u); return;  /* 00ae2bd7 JMP 0x403923 */
}
void fn_00ae2bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2bdcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae2bdc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae2bdfu, 5u, 0xff920d3fe9ull, 0x0ull);
    c->eip = 0xae2bdfu; recomp_jump(c, 0x403923u); return;  /* 00ae2bdf JMP 0x403923 */
}
void fn_00ae2be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2be4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae2be4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2be7u, 5u, 0xff9458ace9ull, 0x0ull);
    c->eip = 0xae2be7u; recomp_jump(c, 0x428498u); return;  /* 00ae2be7 JMP 0x428498 */
}
void fn_00ae2bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2becu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae2bec MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae2befu, 5u, 0xff9207a0e9ull, 0x0ull);
    c->eip = 0xae2befu; recomp_jump(c, 0x403394u); return;  /* 00ae2bef JMP 0x403394 */
}
void fn_00ae2c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae2c00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2c03u, 5u, 0xff9236d7e9ull, 0x0ull);
    c->eip = 0xae2c03u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2c03 JMP 0x4062df */
}
void fn_00ae2c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c08u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae2c08 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2c0bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae2c0b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae2c0eu, 5u, 0xffa0ae38e9ull, 0x0ull);
    c->eip = 0xae2c0eu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae2c0e JMP 0x4eda4b */
}
void fn_00ae2c13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c13u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae2c13 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2c16u, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00ae2c16 ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2c19u, 5u, 0xffeb7f94e9ull, 0x0ull);
    c->eip = 0xae2c19u; recomp_jump(c, 0x99abb2u); return;  /* 00ae2c19 JMP 0x99abb2 */
}
void fn_00ae2c1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c1eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae2c1e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2c21u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae2c21 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae2c27u, 5u, 0xff9236b3e9ull, 0x0ull);
    c->eip = 0xae2c27u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2c27 JMP 0x4062df */
}
void fn_00ae2c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c2cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae2c2c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2c2fu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae2c2f ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae2c35u, 5u, 0xff9458c0e9ull, 0x0ull);
    c->eip = 0xae2c35u; recomp_jump(c, 0x4284fau); return;  /* 00ae2c35 JMP 0x4284fa */
}
void fn_00ae2c3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c3au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae2c3a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2c3du, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ae2c3d ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ae2c43u, 5u, 0xff9458b2e9ull, 0x0ull);
    c->eip = 0xae2c43u; recomp_jump(c, 0x4284fau); return;  /* 00ae2c43 JMP 0x4284fa */
}
void fn_00ae2c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c48u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae2c48 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2c4bu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ae2c4b ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ae2c51u, 5u, 0xff9458a4e9ull, 0x0ull);
    c->eip = 0xae2c51u; recomp_jump(c, 0x4284fau); return;  /* 00ae2c51 JMP 0x4284fa */
}
void fn_00ae2c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c56u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae2c56 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2c59u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ae2c59 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ae2c5fu, 5u, 0xff990d4ce9ull, 0x0ull);
    c->eip = 0xae2c5fu; recomp_jump(c, 0x4739b0u); return;  /* 00ae2c5f JMP 0x4739b0 */
}
void fn_00ae2c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c64u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae2c64 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2c67u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ae2c67 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ae2c6du, 5u, 0xff990d43e9ull, 0x0ull);
    c->eip = 0xae2c6du; recomp_jump(c, 0x4739b5u); return;  /* 00ae2c6d JMP 0x4739b5 */
}
void fn_00ae2c72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c72u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2c72 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2c75u, 5u, 0xff91f9e4e9ull, 0x0ull);
    c->eip = 0xae2c75u; recomp_jump(c, 0x40265eu); return;  /* 00ae2c75 JMP 0x40265e */
}
void fn_00ae2c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2c84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2c87u, 5u, 0xffa0adbfe9ull, 0x0ull);
    c->eip = 0xae2c87u; recomp_jump(c, 0x4eda4bu); return;  /* 00ae2c87 JMP 0x4eda4b */
}
void fn_00ae2c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2c8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2c8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2c8fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ae2c8f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ae2c92u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2c92 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2c95u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00ae2c95 ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00ae2c98u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae2c98 NEG ECX */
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
    s3_instruction(c, 0x00ae2c9au, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae2c9a SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae2c9cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae2c9c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2c9eu, 5u, 0xffeb7f0fe9ull, 0x0ull);
    c->eip = 0xae2c9eu; recomp_jump(c, 0x99abb2u); return;  /* 00ae2c9e JMP 0x99abb2 */
}
void fn_00ae2ca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ca3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2ca3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2ca6u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ae2ca6 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ae2ca9u, 5u, 0xff923631e9ull, 0x0ull);
    c->eip = 0xae2ca9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2ca9 JMP 0x4062df */
}
void fn_00ae2cae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2caeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2cae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2cb1u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae2cb1 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae2cb7u, 5u, 0xff94583ee9ull, 0x0ull);
    c->eip = 0xae2cb7u; recomp_jump(c, 0x4284fau); return;  /* 00ae2cb7 JMP 0x4284fa */
}
void fn_00ae2cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2cbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2cbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2cbfu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae2cbf ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae2cc5u, 5u, 0xff945830e9ull, 0x0ull);
    c->eip = 0xae2cc5u; recomp_jump(c, 0x4284fau); return;  /* 00ae2cc5 JMP 0x4284fa */
}
void fn_00ae2cca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ccau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2cca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2ccdu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ae2ccd ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ae2cd3u, 5u, 0xff945822e9ull, 0x0ull);
    c->eip = 0xae2cd3u; recomp_jump(c, 0x4284fau); return;  /* 00ae2cd3 JMP 0x4284fa */
}
void fn_00ae2cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2cd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2cd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2cdbu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ae2cdb ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ae2ce1u, 5u, 0xff990ccae9ull, 0x0ull);
    c->eip = 0xae2ce1u; recomp_jump(c, 0x4739b0u); return;  /* 00ae2ce1 JMP 0x4739b0 */
}
void fn_00ae2cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2cf0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae2cf0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae2cf3u, 5u, 0xff942e45e9ull, 0x0ull);
    c->eip = 0xae2cf3u; recomp_jump(c, 0x425b3du); return;  /* 00ae2cf3 JMP 0x425b3d */
}
void fn_00ae2cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2cf8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2cf8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2cfbu, 5u, 0xff91f95ee9ull, 0x0ull);
    c->eip = 0xae2cfbu; recomp_jump(c, 0x40265eu); return;  /* 00ae2cfb JMP 0x40265e */
}
void fn_00ae2d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d00u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2d00 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2d03u, 5u, 0xff91f90ae8ull, 0x0ull);
    {   /* 00ae2d03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2d08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2d08u);
    s3_instruction(c, 0x00ae2d08u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2d08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2d09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2d09 RET */
}
void fn_00ae2d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d0au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2d0a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2d0du, 5u, 0xff91f94ce9ull, 0x0ull);
    c->eip = 0xae2d0du; recomp_jump(c, 0x40265eu); return;  /* 00ae2d0d JMP 0x40265e */
}
void fn_00ae2d12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d12u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2d12 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2d15u, 5u, 0xff91f8f8e8ull, 0x0ull);
    {   /* 00ae2d15 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2d1au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2d1au);
    s3_instruction(c, 0x00ae2d1au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2d1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2d1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2d1b RET */
}
void fn_00ae2d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2d1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2d1fu, 5u, 0xff91f93ae9ull, 0x0ull);
    c->eip = 0xae2d1fu; recomp_jump(c, 0x40265eu); return;  /* 00ae2d1f JMP 0x40265e */
}
void fn_00ae2d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d24u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2d24 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2d27u, 5u, 0xff91f8e6e8ull, 0x0ull);
    {   /* 00ae2d27 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2d2cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2d2cu);
    s3_instruction(c, 0x00ae2d2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2d2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2d2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2d2d RET */
}
void fn_00ae2d2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d2eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae2d2e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae2d31u, 5u, 0xff9d3678e9ull, 0x0ull);
    c->eip = 0xae2d31u; recomp_jump(c, 0x4b63aeu); return;  /* 00ae2d31 JMP 0x4b63ae */
}
void fn_00ae2d36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d36u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae2d36 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2d39u, 5u, 0xff91f8d4e8ull, 0x0ull);
    {   /* 00ae2d39 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2d3eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2d3eu);
    s3_instruction(c, 0x00ae2d3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2d3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2d3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2d3f RET */
}
void fn_00ae2d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2d40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2d43u, 5u, 0xff923597e9ull, 0x0ull);
    c->eip = 0xae2d43u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2d43 JMP 0x4062df */
}
void fn_00ae2d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2d48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2d4bu, 5u, 0xff92358fe9ull, 0x0ull);
    c->eip = 0xae2d4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae2d4b JMP 0x4062df */
}
void fn_00ae2d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2d50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2d53u, 5u, 0xff923587e9ull, 0x0ull);
    c->eip = 0xae2d53u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2d53 JMP 0x4062df */
}
void fn_00ae2d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2d58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2d5bu, 5u, 0xff92357fe9ull, 0x0ull);
    c->eip = 0xae2d5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae2d5b JMP 0x4062df */
}
void fn_00ae2d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2d60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2d63u, 5u, 0xff923577e9ull, 0x0ull);
    c->eip = 0xae2d63u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2d63 JMP 0x4062df */
}
void fn_00ae2d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2d68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2d6bu, 5u, 0xff92356fe9ull, 0x0ull);
    c->eip = 0xae2d6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae2d6b JMP 0x4062df */
}
void fn_00ae2d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d70u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ae2d70 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ae2d76u, 5u, 0xff988cbde9ull, 0x0ull);
    c->eip = 0xae2d76u; recomp_jump(c, 0x46ba38u); return;  /* 00ae2d76 JMP 0x46ba38 */
}
void fn_00ae2d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d7bu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ae2d7b PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2d7eu, 5u, 0xff91f88fe8ull, 0x0ull);
    {   /* 00ae2d7e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2d83u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2d83u);
    s3_instruction(c, 0x00ae2d83u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2d83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2d84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2d84 RET */
}
void fn_00ae2d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d90u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae2d90 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2d93u, 5u, 0xff923547e9ull, 0x0ull);
    c->eip = 0xae2d93u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2d93 JMP 0x4062df */
}
void fn_00ae2d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2d98u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae2d98 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae2d9bu, 5u, 0xff920b83e9ull, 0x0ull);
    c->eip = 0xae2d9bu; recomp_jump(c, 0x403923u); return;  /* 00ae2d9b JMP 0x403923 */
}
void fn_00ae2da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2da0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae2da0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae2da3u, 5u, 0xff920b7be9ull, 0x0ull);
    c->eip = 0xae2da3u; recomp_jump(c, 0x403923u); return;  /* 00ae2da3 JMP 0x403923 */
}
void fn_00ae2da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2da8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae2da8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae2dabu, 5u, 0xff9456e8e9ull, 0x0ull);
    c->eip = 0xae2dabu; recomp_jump(c, 0x428498u); return;  /* 00ae2dab JMP 0x428498 */
}
void fn_00ae2db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2db0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2db0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae2db3u, 5u, 0xff9205dce9ull, 0x0ull);
    c->eip = 0xae2db3u; recomp_jump(c, 0x403394u); return;  /* 00ae2db3 JMP 0x403394 */
}
void fn_00ae2db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2db8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae2db8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2dbbu, 5u, 0xff9317a9e9ull, 0x0ull);
    c->eip = 0xae2dbbu; recomp_jump(c, 0x414569u); return;  /* 00ae2dbb JMP 0x414569 */
}
void fn_00ae2dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2dccu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae2dcc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae2dcfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae2dcf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2dd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae2dd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2dd4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae2de2; }  /* 00ae2dd4 JE 0xae2de2 */
    s3_instruction(c, 0x00ae2ddau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae2dda MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2dddu, 5u, 0xff9234fde9ull, 0x0ull);
    c->eip = 0xae2dddu; recomp_jump(c, 0x4062dfu); return;  /* 00ae2ddd JMP 0x4062df */
L_00ae2de2: ;
    s3_instruction(c, 0x00ae2de2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2de2 RET */
}
void fn_00ae2de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2de3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2de3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2de6u, 5u, 0xff9234f4e9ull, 0x0ull);
    c->eip = 0xae2de6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2de6 JMP 0x4062df */
}
void fn_00ae2deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2debu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae2deb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2deeu, 5u, 0xff990a06e9ull, 0x0ull);
    c->eip = 0xae2deeu; recomp_jump(c, 0x4737f9u); return;  /* 00ae2dee JMP 0x4737f9 */
}
void fn_00ae2df3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2df3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae2df3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae2df6u, 5u, 0xff9234e4e9ull, 0x0ull);
    c->eip = 0xae2df6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae2df6 JMP 0x4062df */
}
void fn_00ae2e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae2e08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae2e0bu, 5u, 0xff9234cfe9ull, 0x0ull);
    c->eip = 0xae2e0bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae2e0b JMP 0x4062df */
}
void fn_00ae2e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e13u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae2e13 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae2e16u, 5u, 0xffa0ac30e9ull, 0x0ull);
    c->eip = 0xae2e16u; recomp_jump(c, 0x4eda4bu); return;  /* 00ae2e16 JMP 0x4eda4b */
}
void fn_00ae2e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e1eu, 3u, 0x7dc183ull, 0x0ull);
    {   /* 00ae2e1e ADD ECX,0x7d */
        uint32_t a_ = c->r[1], b_ = 0x7du;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2e21u, 5u, 0xffeb7d94e9ull, 0x0ull);
    c->eip = 0xae2e21u; recomp_jump(c, 0x99abbau); return;  /* 00ae2e21 JMP 0x99abba */
}
void fn_00ae2e26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e26u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e26 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e29u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae2e29 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae2e2fu, 5u, 0xff9234abe9ull, 0x0ull);
    c->eip = 0xae2e2fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae2e2f JMP 0x4062df */
}
void fn_00ae2e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e37u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ae2e37 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ae2e3du, 5u, 0xff92349de9ull, 0x0ull);
    c->eip = 0xae2e3du; recomp_jump(c, 0x4062dfu); return;  /* 00ae2e3d JMP 0x4062df */
}
void fn_00ae2e42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e42u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e42 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e45u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ae2e45 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ae2e4bu, 5u, 0xff9456aae9ull, 0x0ull);
    c->eip = 0xae2e4bu; recomp_jump(c, 0x4284fau); return;  /* 00ae2e4b JMP 0x4284fa */
}
void fn_00ae2e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e53u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ae2e53 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ae2e59u, 5u, 0xff94569ce9ull, 0x0ull);
    c->eip = 0xae2e59u; recomp_jump(c, 0x4284fau); return;  /* 00ae2e59 JMP 0x4284fa */
}
void fn_00ae2e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e5eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e5e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e61u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ae2e61 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ae2e67u, 5u, 0xff94568ee9ull, 0x0ull);
    c->eip = 0xae2e67u; recomp_jump(c, 0x4284fau); return;  /* 00ae2e67 JMP 0x4284fa */
}
void fn_00ae2e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e6fu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ae2e6f ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ae2e75u, 5u, 0xff990ad7e9ull, 0x0ull);
    c->eip = 0xae2e75u; recomp_jump(c, 0x473951u); return;  /* 00ae2e75 JMP 0x473951 */
}
void fn_00ae2e7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e7du, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ae2e7d ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ae2e83u, 5u, 0xff990ac9e9ull, 0x0ull);
    c->eip = 0xae2e83u; recomp_jump(c, 0x473951u); return;  /* 00ae2e83 JMP 0x473951 */
}
void fn_00ae2e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2e88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2e8bu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ae2e8b ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2e91u, 5u, 0xff990b1ae9ull, 0x0ull);
    c->eip = 0xae2e91u; recomp_jump(c, 0x4739b0u); return;  /* 00ae2e91 JMP 0x4739b0 */
}
void fn_00ae2e96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2e96u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae2e96 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae2e99u, 5u, 0xff91f7c0e9ull, 0x0ull);
    c->eip = 0xae2e99u; recomp_jump(c, 0x40265eu); return;  /* 00ae2e99 JMP 0x40265e */
}
void fn_00ae2ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ea8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2ea8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2eabu, 5u, 0xffa0ab9be9ull, 0x0ull);
    c->eip = 0xae2eabu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae2eab JMP 0x4eda4b */
}
void fn_00ae2eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2eb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2eb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2eb3u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ae2eb3 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ae2eb6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2eb6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2eb9u, 3u, 0x75c083ull, 0x0ull);
    {   /* 00ae2eb9 ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x00ae2ebcu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae2ebc NEG ECX */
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
    s3_instruction(c, 0x00ae2ebeu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae2ebe SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae2ec0u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae2ec0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae2ec2u, 5u, 0xffeb7cf3e9ull, 0x0ull);
    c->eip = 0xae2ec2u; recomp_jump(c, 0x99abbau); return;  /* 00ae2ec2 JMP 0x99abba */
}
void fn_00ae2ec7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ec7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2ec7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2ecau, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ae2eca ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ae2ecdu, 5u, 0xff92340de9ull, 0x0ull);
    c->eip = 0xae2ecdu; recomp_jump(c, 0x4062dfu); return;  /* 00ae2ecd JMP 0x4062df */
}
void fn_00ae2ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ed2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2ed2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2ed5u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ae2ed5 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ae2edbu, 5u, 0xff9233ffe9ull, 0x0ull);
    c->eip = 0xae2edbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae2edb JMP 0x4062df */
}
void fn_00ae2ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ee0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2ee0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2ee3u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae2ee3 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae2ee9u, 5u, 0xff94560ce9ull, 0x0ull);
    c->eip = 0xae2ee9u; recomp_jump(c, 0x4284fau); return;  /* 00ae2ee9 JMP 0x4284fa */
}
void fn_00ae2eee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2eeeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2eee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2ef1u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ae2ef1 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ae2ef7u, 5u, 0xff9455fee9ull, 0x0ull);
    c->eip = 0xae2ef7u; recomp_jump(c, 0x4284fau); return;  /* 00ae2ef7 JMP 0x4284fa */
}
void fn_00ae2efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2efcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2efc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2effu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ae2eff ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ae2f05u, 5u, 0xff9455f0e9ull, 0x0ull);
    c->eip = 0xae2f05u; recomp_jump(c, 0x4284fau); return;  /* 00ae2f05 JMP 0x4284fa */
}
void fn_00ae2f0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f0au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2f0a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2f0du, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ae2f0d ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ae2f13u, 5u, 0xff990a39e9ull, 0x0ull);
    c->eip = 0xae2f13u; recomp_jump(c, 0x473951u); return;  /* 00ae2f13 JMP 0x473951 */
}
void fn_00ae2f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae2f18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2f1bu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ae2f1b ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ae2f21u, 5u, 0xff990a2be9ull, 0x0ull);
    c->eip = 0xae2f21u; recomp_jump(c, 0x473951u); return;  /* 00ae2f21 JMP 0x473951 */
}
void fn_00ae2f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f30u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae2f30 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae2f33u, 5u, 0xff942c05e9ull, 0x0ull);
    c->eip = 0xae2f33u; recomp_jump(c, 0x425b3du); return;  /* 00ae2f33 JMP 0x425b3d */
}
void fn_00ae2f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2f38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2f3bu, 5u, 0xff91f71ee9ull, 0x0ull);
    c->eip = 0xae2f3bu; recomp_jump(c, 0x40265eu); return;  /* 00ae2f3b JMP 0x40265e */
}
void fn_00ae2f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f40u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae2f40 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2f43u, 5u, 0xff91f6cae8ull, 0x0ull);
    {   /* 00ae2f43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2f48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2f48u);
    s3_instruction(c, 0x00ae2f48u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2f48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2f49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2f49 RET */
}
void fn_00ae2f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f4au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2f4a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2f4du, 5u, 0xff91f70ce9ull, 0x0ull);
    c->eip = 0xae2f4du; recomp_jump(c, 0x40265eu); return;  /* 00ae2f4d JMP 0x40265e */
}
void fn_00ae2f52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f52u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae2f52 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2f55u, 5u, 0xff91f6b8e8ull, 0x0ull);
    {   /* 00ae2f55 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2f5au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2f5au);
    s3_instruction(c, 0x00ae2f5au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2f5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2f5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2f5b RET */
}
void fn_00ae2f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae2f5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae2f5fu, 5u, 0xff91f6fae9ull, 0x0ull);
    c->eip = 0xae2f5fu; recomp_jump(c, 0x40265eu); return;  /* 00ae2f5f JMP 0x40265e */
}
void fn_00ae2f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f64u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae2f64 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2f67u, 5u, 0xff91f6a6e8ull, 0x0ull);
    {   /* 00ae2f67 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2f6cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2f6cu);
    s3_instruction(c, 0x00ae2f6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2f6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2f6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2f6d RET */
}
void fn_00ae2f6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f6eu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ae2f6e LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ae2f74u, 5u, 0xff9d3435e9ull, 0x0ull);
    c->eip = 0xae2f74u; recomp_jump(c, 0x4b63aeu); return;  /* 00ae2f74 JMP 0x4b63ae */
}
void fn_00ae2f79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f79u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae2f79 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae2f7cu, 5u, 0xff91f691e8ull, 0x0ull);
    {   /* 00ae2f7c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae2f81u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae2f81u);
    s3_instruction(c, 0x00ae2f81u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae2f81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae2f82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae2f82 RET */
}
void fn_00ae2f83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f83u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ae2f83 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ae2f89u, 5u, 0xff920995e9ull, 0x0ull);
    c->eip = 0xae2f89u; recomp_jump(c, 0x403923u); return;  /* 00ae2f89 JMP 0x403923 */
}
void fn_00ae2f8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f8eu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ae2f8e LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ae2f94u, 5u, 0xff92098ae9ull, 0x0ull);
    c->eip = 0xae2f94u; recomp_jump(c, 0x403923u); return;  /* 00ae2f94 JMP 0x403923 */
}
void fn_00ae2f99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2f99u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae2f99 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae2f9cu, 5u, 0xff9203f3e9ull, 0x0ull);
    c->eip = 0xae2f9cu; recomp_jump(c, 0x403394u); return;  /* 00ae2f9c JMP 0x403394 */
}
void fn_00ae2fa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2fa1u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00ae2fa1 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00ae2fa7u, 5u, 0xff920977e9ull, 0x0ull);
    c->eip = 0xae2fa7u; recomp_jump(c, 0x403923u); return;  /* 00ae2fa7 JMP 0x403923 */
}
void fn_00ae2fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2facu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae2fac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae2fafu, 5u, 0xff91f67ae9ull, 0x0ull);
    c->eip = 0xae2fafu; recomp_jump(c, 0x40262eu); return;  /* 00ae2faf JMP 0x40262e */
}
void fn_00ae2fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2fb4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae2fb4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae2fbau, 5u, 0xff920964e9ull, 0x0ull);
    c->eip = 0xae2fbau; recomp_jump(c, 0x403923u); return;  /* 00ae2fba JMP 0x403923 */
}
void fn_00ae2fbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2fbfu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae2fbf LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae2fc2u, 5u, 0xff91f65ae9ull, 0x0ull);
    c->eip = 0xae2fc2u; recomp_jump(c, 0x402621u); return;  /* 00ae2fc2 JMP 0x402621 */
}
void fn_00ae2fc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2fc7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae2fc7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae2fcau, 5u, 0xff91f682e9ull, 0x0ull);
    c->eip = 0xae2fcau; recomp_jump(c, 0x402651u); return;  /* 00ae2fca JMP 0x402651 */
}
void fn_00ae2fcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2fcfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae2fcf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae2fd2u, 5u, 0xff9203bde9ull, 0x0ull);
    c->eip = 0xae2fd2u; recomp_jump(c, 0x403394u); return;  /* 00ae2fd2 JMP 0x403394 */
}
void fn_00ae2fd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2fd7u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae2fd7 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae2fdau, 5u, 0xff9203b5e9ull, 0x0ull);
    c->eip = 0xae2fdau; recomp_jump(c, 0x403394u); return;  /* 00ae2fda JMP 0x403394 */
}
void fn_00ae2fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2fdfu, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00ae2fdf LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ae2fe5u, 5u, 0xff920939e9ull, 0x0ull);
    c->eip = 0xae2fe5u; recomp_jump(c, 0x403923u); return;  /* 00ae2fe5 JMP 0x403923 */
}
void fn_00ae2fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2feau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae2fea LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae2fedu, 5u, 0xff91f63ce9ull, 0x0ull);
    c->eip = 0xae2fedu; recomp_jump(c, 0x40262eu); return;  /* 00ae2fed JMP 0x40262e */
}
void fn_00ae2ff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ff2u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae2ff2 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae2ff5u, 5u, 0xff92039ae9ull, 0x0ull);
    c->eip = 0xae2ff5u; recomp_jump(c, 0x403394u); return;  /* 00ae2ff5 JMP 0x403394 */
}
void fn_00ae2ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae2ffau, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ae2ffa LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ae3000u, 5u, 0xff92091ee9ull, 0x0ull);
    c->eip = 0xae3000u; recomp_jump(c, 0x403923u); return;  /* 00ae3000 JMP 0x403923 */
}
void fn_00ae3005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3005u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3005 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3008u, 5u, 0xff9232d2e9ull, 0x0ull);
    c->eip = 0xae3008u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3008 JMP 0x4062df */
}
void fn_00ae300d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae300du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae300d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae3010u, 5u, 0xff98eb41e9ull, 0x0ull);
    c->eip = 0xae3010u; recomp_jump(c, 0x471b56u); return;  /* 00ae3010 JMP 0x471b56 */
}
void fn_00ae3015(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3015u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ae3015 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae3018u, 5u, 0xff91f5f5e8ull, 0x0ull);
    {   /* 00ae3018 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae301du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae301du);
    s3_instruction(c, 0x00ae301du, 1u, 0x59ull, 0x0ull);
    {   /* 00ae301d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae301eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae301e RET */
}
void fn_00ae301f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae301fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ae301f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae3022u, 5u, 0xff91f5ebe8ull, 0x0ull);
    {   /* 00ae3022 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae3027u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae3027u);
    s3_instruction(c, 0x00ae3027u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae3027 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae3028u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae3028 RET */
}
void fn_00ae3034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3034u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae3034 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae3037u, 5u, 0xff9232a3e9ull, 0x0ull);
    c->eip = 0xae3037u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3037 JMP 0x4062df */
}
void fn_00ae303c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae303cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae303c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae303fu, 5u, 0xff9208dfe9ull, 0x0ull);
    c->eip = 0xae303fu; recomp_jump(c, 0x403923u); return;  /* 00ae303f JMP 0x403923 */
}
void fn_00ae3044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3044u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae3044 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae3047u, 5u, 0xff9208d7e9ull, 0x0ull);
    c->eip = 0xae3047u; recomp_jump(c, 0x403923u); return;  /* 00ae3047 JMP 0x403923 */
}
void fn_00ae304c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae304cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae304c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae304fu, 5u, 0xff945444e9ull, 0x0ull);
    c->eip = 0xae304fu; recomp_jump(c, 0x428498u); return;  /* 00ae304f JMP 0x428498 */
}
void fn_00ae3054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3054u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae3054 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae3057u, 5u, 0xff920338e9ull, 0x0ull);
    c->eip = 0xae3057u; recomp_jump(c, 0x403394u); return;  /* 00ae3057 JMP 0x403394 */
}
void fn_00ae305c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae305cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae305c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae305fu, 5u, 0xff931505e9ull, 0x0ull);
    c->eip = 0xae305fu; recomp_jump(c, 0x414569u); return;  /* 00ae305f JMP 0x414569 */
}
void fn_00ae3070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3070u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae3070 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae3073u, 5u, 0xff923267e9ull, 0x0ull);
    c->eip = 0xae3073u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3073 JMP 0x4062df */
}
void fn_00ae3084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3084u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3084 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3087u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae3087 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae308au, 5u, 0xffa0a9bce9ull, 0x0ull);
    c->eip = 0xae308au; recomp_jump(c, 0x4eda4bu); return;  /* 00ae308a JMP 0x4eda4b */
}
void fn_00ae308f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae308fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae308f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3092u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae3092 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae3098u, 5u, 0xff94545de9ull, 0x0ull);
    c->eip = 0xae3098u; recomp_jump(c, 0x4284fau); return;  /* 00ae3098 JMP 0x4284fa */
}
void fn_00ae309d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae309du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae309d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae30a0u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae30a0 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae30a6u, 5u, 0xff94544fe9ull, 0x0ull);
    c->eip = 0xae30a6u; recomp_jump(c, 0x4284fau); return;  /* 00ae30a6 JMP 0x4284fa */
}
void fn_00ae30ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae30abu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae30ab LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae30aeu, 5u, 0xff91f5abe9ull, 0x0ull);
    c->eip = 0xae30aeu; recomp_jump(c, 0x40265eu); return;  /* 00ae30ae JMP 0x40265e */
}
void fn_00ae30b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae30b3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae30b3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae30b6u, 5u, 0xff91f5a3e9ull, 0x0ull);
    c->eip = 0xae30b6u; recomp_jump(c, 0x40265eu); return;  /* 00ae30b6 JMP 0x40265e */
}
void fn_00ae30bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae30bbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae30bb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae30beu, 5u, 0xff91f59be9ull, 0x0ull);
    c->eip = 0xae30beu; recomp_jump(c, 0x40265eu); return;  /* 00ae30be JMP 0x40265e */
}
void fn_00ae30d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae30d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae30d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae30d3u, 5u, 0xffa0a973e9ull, 0x0ull);
    c->eip = 0xae30d3u; recomp_jump(c, 0x4eda4bu); return;  /* 00ae30d3 JMP 0x4eda4b */
}
void fn_00ae30d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae30d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae30d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae30dbu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ae30db ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ae30deu, 5u, 0xff945417e9ull, 0x0ull);
    c->eip = 0xae30deu; recomp_jump(c, 0x4284fau); return;  /* 00ae30de JMP 0x4284fa */
}
void fn_00ae30f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae30f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae30f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae30f3u, 5u, 0xff942a45e9ull, 0x0ull);
    c->eip = 0xae30f3u; recomp_jump(c, 0x425b3du); return;  /* 00ae30f3 JMP 0x425b3d */
}
void fn_00ae30f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae30f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae30f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae30fbu, 5u, 0xff91f55ee9ull, 0x0ull);
    c->eip = 0xae30fbu; recomp_jump(c, 0x40265eu); return;  /* 00ae30fb JMP 0x40265e */
}
