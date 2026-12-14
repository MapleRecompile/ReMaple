#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_1052e5d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e5d3u, 6u, 0xffffff788d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff78u));  /* 1052e5d3 MOV ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x1052e5d9u, 5u, 0xfff0ee02e9ull, 0x0ull);
    c->eip = 0x1052e5d9u; recomp_jump(c, 0x1043d3e0u); return;  /* 1052e5d9 JMP 0x1043d3e0 */
}
void fn_1052e5de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e5deu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1052e5de LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1052e5e1u, 5u, 0xfff1010ae9ull, 0x0ull);
    c->eip = 0x1052e5e1u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052e5e1 JMP 0x1043e6f0 */
}
void fn_1052e5e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e5e6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1052e5e6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1052e5e9u, 5u, 0xfff0ce12e9ull, 0x0ull);
    c->eip = 0x1052e5e9u; recomp_jump(c, 0x1043b400u); return;  /* 1052e5e9 JMP 0x1043b400 */
}
void fn_1052e5ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e5eeu, 6u, 0xffffff778d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff77u);  /* 1052e5ee LEA ECX,dword ptr [EBP + -0x89] */
    s3_instruction(c, 0x1052e5f4u, 5u, 0xfff10657e9ull, 0x0ull);
    c->eip = 0x1052e5f4u; recomp_jump(c, 0x1043ec50u); return;  /* 1052e5f4 JMP 0x1043ec50 */
}
void fn_1052e5f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e5f9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052e5f9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052e5fcu, 5u, 0xfff1055fe9ull, 0x0ull);
    c->eip = 0x1052e5fcu; recomp_jump(c, 0x1043eb60u); return;  /* 1052e5fc JMP 0x1043eb60 */
}
void fn_1052e601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e601u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 1052e601 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x1052e607u, 5u, 0xfff0f1f4e9ull, 0x0ull);
    c->eip = 0x1052e607u; recomp_jump(c, 0x1043d800u); return;  /* 1052e607 JMP 0x1043d800 */
}
void fn_1052e60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e60cu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 1052e60c LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x1052e612u, 5u, 0xfff0f1e9e9ull, 0x0ull);
    c->eip = 0x1052e612u; recomp_jump(c, 0x1043d800u); return;  /* 1052e612 JMP 0x1043d800 */
}
void fn_1052e617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e617u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 1052e617 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x1052e61du, 5u, 0xfff0f1dee9ull, 0x0ull);
    c->eip = 0x1052e61du; recomp_jump(c, 0x1043d800u); return;  /* 1052e61d JMP 0x1043d800 */
}
void fn_1052e622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e622u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 1052e622 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x1052e628u, 5u, 0xfff0f1d3e9ull, 0x0ull);
    c->eip = 0x1052e628u; recomp_jump(c, 0x1043d800u); return;  /* 1052e628 JMP 0x1043d800 */
}
void fn_1052e62d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e62du, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 1052e62d LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x1052e633u, 5u, 0xfff0f1c8e9ull, 0x0ull);
    c->eip = 0x1052e633u; recomp_jump(c, 0x1043d800u); return;  /* 1052e633 JMP 0x1043d800 */
}
void fn_1052e638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e638u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 1052e638 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x1052e63eu, 5u, 0xfff0f1bde9ull, 0x0ull);
    c->eip = 0x1052e63eu; recomp_jump(c, 0x1043d800u); return;  /* 1052e63e JMP 0x1043d800 */
}
void fn_1052e643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e643u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 1052e643 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x1052e649u, 5u, 0xfff0f1b2e9ull, 0x0ull);
    c->eip = 0x1052e649u; recomp_jump(c, 0x1043d800u); return;  /* 1052e649 JMP 0x1043d800 */
}
void fn_1052e64e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e64eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1052e64e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1052e651u, 5u, 0xfff0f08ae9ull, 0x0ull);
    c->eip = 0x1052e651u; recomp_jump(c, 0x1043d6e0u); return;  /* 1052e651 JMP 0x1043d6e0 */
}
void fn_1052e656(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e656u, 6u, 0xfffffee38d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee3u);  /* 1052e656 LEA ECX,dword ptr [EBP + -0x11d] */
    s3_instruction(c, 0x1052e65cu, 5u, 0xfff06e4fe9ull, 0x0ull);
    c->eip = 0x1052e65cu; recomp_jump(c, 0x104354b0u); return;  /* 1052e65c JMP 0x104354b0 */
}
void fn_1052e661(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e661u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 1052e661 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1052e664u, 5u, 0xfff06d57e9ull, 0x0ull);
    c->eip = 0x1052e664u; recomp_jump(c, 0x104353c0u); return;  /* 1052e664 JMP 0x104353c0 */
}
void fn_1052e669(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e669u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 1052e669 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x1052e66fu, 5u, 0xfff003bce9ull, 0x0ull);
    c->eip = 0x1052e66fu; recomp_jump(c, 0x1042ea30u); return;  /* 1052e66f JMP 0x1042ea30 */
}
void fn_1052e680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e680u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 1052e680 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1052e683u, 5u, 0xfff0ed58e9ull, 0x0ull);
    c->eip = 0x1052e683u; recomp_jump(c, 0x1043d3e0u); return;  /* 1052e683 JMP 0x1043d3e0 */
}
void fn_1052e6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e6a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052e6a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052e6a3u, 5u, 0xfff10048e9ull, 0x0ull);
    c->eip = 0x1052e6a3u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052e6a3 JMP 0x1043e6f0 */
}
void fn_1052e6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e6a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e6a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e6abu, 5u, 0xfff0ed30e9ull, 0x0ull);
    c->eip = 0x1052e6abu; recomp_jump(c, 0x1043d3e0u); return;  /* 1052e6ab JMP 0x1043d3e0 */
}
void fn_1052e6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e6b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e6b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e6b3u, 5u, 0xfff10038e9ull, 0x0ull);
    c->eip = 0x1052e6b3u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052e6b3 JMP 0x1043e6f0 */
}
void fn_1052e6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e6d0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052e6d0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e6d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052e6d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052e6d4u, 5u, 0xfffe8cede8ull, 0x0ull);
    {   /* 1052e6d4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052e6d9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052e6d9u);
    s3_instruction(c, 0x1052e6d9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052e6d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052e6dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052e6da RET */
}
void fn_1052e6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e6f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052e6f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e6f3u, 5u, 0xfff0ef68e9ull, 0x0ull);
    c->eip = 0x1052e6f3u; recomp_jump(c, 0x1043d660u); return;  /* 1052e6f3 JMP 0x1043d660 */
}
void fn_1052e6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e6f8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052e6f8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052e6fbu, 5u, 0xfff10400e9ull, 0x0ull);
    c->eip = 0x1052e6fbu; recomp_jump(c, 0x1043eb00u); return;  /* 1052e6fb JMP 0x1043eb00 */
}
void fn_1052e710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e710u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e710 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e713u, 5u, 0xfff0ef48e9ull, 0x0ull);
    c->eip = 0x1052e713u; recomp_jump(c, 0x1043d660u); return;  /* 1052e713 JMP 0x1043d660 */
}
void fn_1052e730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e730u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052e730 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052e733u, 5u, 0xfff0ffb8e9ull, 0x0ull);
    c->eip = 0x1052e733u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052e733 JMP 0x1043e6f0 */
}
void fn_1052e750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e750u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e750 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e753u, 5u, 0xfff112d8e9ull, 0x0ull);
    c->eip = 0x1052e753u; recomp_jump(c, 0x1043fa30u); return;  /* 1052e753 JMP 0x1043fa30 */
}
void fn_1052e758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e758u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e758 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e75bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052e75b ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052e75eu, 5u, 0xfff0fe1de9ull, 0x0ull);
    c->eip = 0x1052e75eu; recomp_jump(c, 0x1043e580u); return;  /* 1052e75e JMP 0x1043e580 */
}
void fn_1052e763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e763u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e763 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e766u, 3u, 0x10c183ull, 0x0ull);
    {   /* 1052e766 ADD ECX,0x10 */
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
    s3_instruction(c, 0x1052e769u, 5u, 0xfff0cc92e9ull, 0x0ull);
    c->eip = 0x1052e769u; recomp_jump(c, 0x1043b400u); return;  /* 1052e769 JMP 0x1043b400 */
}
void fn_1052e780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e780u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e780 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e783u, 5u, 0xfffa2b08e9ull, 0x0ull);
    c->eip = 0x1052e783u; recomp_jump(c, 0x104d1290u); return;  /* 1052e783 JMP 0x104d1290 */
}
void fn_1052e788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e788u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052e788 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e78bu, 5u, 0xfffa2ab0e9ull, 0x0ull);
    c->eip = 0x1052e78bu; recomp_jump(c, 0x104d1240u); return;  /* 1052e78b JMP 0x104d1240 */
}
void fn_1052e7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e7a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e7a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e7a3u, 5u, 0xfffa2ae8e9ull, 0x0ull);
    c->eip = 0x1052e7a3u; recomp_jump(c, 0x104d1290u); return;  /* 1052e7a3 JMP 0x104d1290 */
}
void fn_1052e7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e7a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052e7a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e7abu, 5u, 0xfffa2a90e9ull, 0x0ull);
    c->eip = 0x1052e7abu; recomp_jump(c, 0x104d1240u); return;  /* 1052e7ab JMP 0x104d1240 */
}
void fn_1052e7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e7c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e7c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e7c3u, 5u, 0xfffa2ac8e9ull, 0x0ull);
    c->eip = 0x1052e7c3u; recomp_jump(c, 0x104d1290u); return;  /* 1052e7c3 JMP 0x104d1290 */
}
void fn_1052e7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e7c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052e7c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e7cbu, 5u, 0xfffa2a70e9ull, 0x0ull);
    c->eip = 0x1052e7cbu; recomp_jump(c, 0x104d1240u); return;  /* 1052e7cb JMP 0x104d1240 */
}
void fn_1052e7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e7e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e7e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e7e3u, 5u, 0xfffa2aa8e9ull, 0x0ull);
    c->eip = 0x1052e7e3u; recomp_jump(c, 0x104d1290u); return;  /* 1052e7e3 JMP 0x104d1290 */
}
void fn_1052e7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e7e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052e7e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e7ebu, 5u, 0xfffa2a50e9ull, 0x0ull);
    c->eip = 0x1052e7ebu; recomp_jump(c, 0x104d1240u); return;  /* 1052e7eb JMP 0x104d1240 */
}
void fn_1052e800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e800u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e800 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e803u, 5u, 0xfffa2a88e9ull, 0x0ull);
    c->eip = 0x1052e803u; recomp_jump(c, 0x104d1290u); return;  /* 1052e803 JMP 0x104d1290 */
}
void fn_1052e808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e808u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052e808 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052e80bu, 5u, 0xfffa2a30e9ull, 0x0ull);
    c->eip = 0x1052e80bu; recomp_jump(c, 0x104d1240u); return;  /* 1052e80b JMP 0x104d1240 */
}
void fn_1052e820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e820u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e820 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e823u, 5u, 0xfffa2a18e9ull, 0x0ull);
    c->eip = 0x1052e823u; recomp_jump(c, 0x104d1240u); return;  /* 1052e823 JMP 0x104d1240 */
}
void fn_1052e840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e840u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e840 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e843u, 5u, 0xfffa29f8e9ull, 0x0ull);
    c->eip = 0x1052e843u; recomp_jump(c, 0x104d1240u); return;  /* 1052e843 JMP 0x104d1240 */
}
void fn_1052e860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e860u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e860 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e863u, 5u, 0xfffa2a28e9ull, 0x0ull);
    c->eip = 0x1052e863u; recomp_jump(c, 0x104d1290u); return;  /* 1052e863 JMP 0x104d1290 */
}
void fn_1052e880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e880u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052e880 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e883u, 5u, 0xfffa2a08e9ull, 0x0ull);
    c->eip = 0x1052e883u; recomp_jump(c, 0x104d1290u); return;  /* 1052e883 JMP 0x104d1290 */
}
void fn_1052e8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e8a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e8a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e8a3u, 5u, 0xfff07318e9ull, 0x0ull);
    c->eip = 0x1052e8a3u; recomp_jump(c, 0x10435bc0u); return;  /* 1052e8a3 JMP 0x10435bc0 */
}
void fn_1052e8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e8c0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052e8c0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052e8c3u, 5u, 0xfff105c8e9ull, 0x0ull);
    c->eip = 0x1052e8c3u; recomp_jump(c, 0x1043ee90u); return;  /* 1052e8c3 JMP 0x1043ee90 */
}
void fn_1052e8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e8e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e8e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e8e3u, 5u, 0xfff10388e9ull, 0x0ull);
    c->eip = 0x1052e8e3u; recomp_jump(c, 0x1043ec70u); return;  /* 1052e8e3 JMP 0x1043ec70 */
}
void fn_1052e900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e900u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052e900 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052e903u, 5u, 0xfff10678e9ull, 0x0ull);
    c->eip = 0x1052e903u; recomp_jump(c, 0x1043ef80u); return;  /* 1052e903 JMP 0x1043ef80 */
}
void fn_1052e920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e920u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052e920 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052e923u, 5u, 0xfff109c8e9ull, 0x0ull);
    c->eip = 0x1052e923u; recomp_jump(c, 0x1043f2f0u); return;  /* 1052e923 JMP 0x1043f2f0 */
}
void fn_1052e940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e940u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052e940 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052e943u, 5u, 0xfff10ae8e9ull, 0x0ull);
    c->eip = 0x1052e943u; recomp_jump(c, 0x1043f430u); return;  /* 1052e943 JMP 0x1043f430 */
}
void fn_1052e960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e963u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052e963 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052e966u, 5u, 0xfff075f5e9ull, 0x0ull);
    c->eip = 0x1052e966u; recomp_jump(c, 0x10435f60u); return;  /* 1052e966 JMP 0x10435f60 */
}
void fn_1052e980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e980u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e980 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e983u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052e983 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052e986u, 5u, 0xfff10b15e9ull, 0x0ull);
    c->eip = 0x1052e986u; recomp_jump(c, 0x1043f4a0u); return;  /* 1052e986 JMP 0x1043f4a0 */
}
void fn_1052e9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e9a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e9a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e9a3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052e9a3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052e9a6u, 5u, 0xfff10b15e9ull, 0x0ull);
    c->eip = 0x1052e9a6u; recomp_jump(c, 0x1043f4c0u); return;  /* 1052e9a6 JMP 0x1043f4c0 */
}
void fn_1052e9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e9c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052e9c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052e9c3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052e9c3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052e9c6u, 5u, 0xfff10b15e9ull, 0x0ull);
    c->eip = 0x1052e9c6u; recomp_jump(c, 0x1043f4e0u); return;  /* 1052e9c6 JMP 0x1043f4e0 */
}
void fn_1052e9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e9e0u, 3u, 0xe34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe3u);  /* 1052e9e0 LEA ECX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x1052e9e3u, 5u, 0xfff104b8e9ull, 0x0ull);
    c->eip = 0x1052e9e3u; recomp_jump(c, 0x1043eea0u); return;  /* 1052e9e3 JMP 0x1043eea0 */
}
void fn_1052e9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052e9e8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 1052e9e8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052e9ebu, 5u, 0xfff102a0e9ull, 0x0ull);
    c->eip = 0x1052e9ebu; recomp_jump(c, 0x1043ec90u); return;  /* 1052e9eb JMP 0x1043ec90 */
}
void fn_1052ea10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ea10u, 5u, 0x1057e908a1ull, 0x0ull);
    c->r[0] = rd32(0x1057e908u);  /* 1052ea10 MOV EAX,dword ptr [0x1057e908] */
    s3_instruction(c, 0x1052ea15u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1052ea15 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052ea18u, 5u, 0x1057e908a3ull, 0x0ull);
    wr32(0x1057e908u, (uint32_t)(c->r[0]));  /* 1052ea18 MOV dword ptr [0x1057e908],EAX */
    s3_instruction(c, 0x1052ea1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ea1d RET */
}
void fn_1052ea30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ea30u, 3u, 0xc74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc7u);  /* 1052ea30 LEA ECX,dword ptr [EBP + -0x39] */
    s3_instruction(c, 0x1052ea33u, 5u, 0xfff06a78e9ull, 0x0ull);
    c->eip = 0x1052ea33u; recomp_jump(c, 0x104354b0u); return;  /* 1052ea33 JMP 0x104354b0 */
}
void fn_1052ea38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ea38u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1052ea38 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1052ea3bu, 5u, 0xfff06980e9ull, 0x0ull);
    c->eip = 0x1052ea3bu; recomp_jump(c, 0x104353c0u); return;  /* 1052ea3b JMP 0x104353c0 */
}
void fn_1052ea40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ea40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052ea40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052ea43u, 5u, 0xfff12a58e9ull, 0x0ull);
    c->eip = 0x1052ea43u; recomp_jump(c, 0x104414a0u); return;  /* 1052ea43 JMP 0x104414a0 */
}
void fn_1052ea70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ea70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052ea70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ea73u, 5u, 0xfff0fc78e9ull, 0x0ull);
    c->eip = 0x1052ea73u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052ea73 JMP 0x1043e6f0 */
}
void fn_1052ea78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ea78u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1052ea78 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052ea7bu, 5u, 0xfff0e960e9ull, 0x0ull);
    c->eip = 0x1052ea7bu; recomp_jump(c, 0x1043d3e0u); return;  /* 1052ea7b JMP 0x1043d3e0 */
}
void fn_1052ea80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ea80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052ea80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ea83u, 5u, 0xfff11c58e9ull, 0x0ull);
    c->eip = 0x1052ea83u; recomp_jump(c, 0x104406e0u); return;  /* 1052ea83 JMP 0x104406e0 */
}
void fn_1052ea88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ea88u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052ea88 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ea8bu, 5u, 0xfff0fc60e9ull, 0x0ull);
    c->eip = 0x1052ea8bu; recomp_jump(c, 0x1043e6f0u); return;  /* 1052ea8b JMP 0x1043e6f0 */
}
void fn_1052ea90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ea90u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052ea90 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052ea93u, 5u, 0xfff11af8e9ull, 0x0ull);
    c->eip = 0x1052ea93u; recomp_jump(c, 0x10440590u); return;  /* 1052ea93 JMP 0x10440590 */
}
void fn_1052eab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eab0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 1052eab0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1052eab3u, 5u, 0xfff0e928e9ull, 0x0ull);
    c->eip = 0x1052eab3u; recomp_jump(c, 0x1043d3e0u); return;  /* 1052eab3 JMP 0x1043d3e0 */
}
void fn_1052ead0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ead0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052ead0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ead3u, 5u, 0xfff0fc18e9ull, 0x0ull);
    c->eip = 0x1052ead3u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052ead3 JMP 0x1043e6f0 */
}
void fn_1052eaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eaf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052eaf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052eaf3u, 5u, 0xfff0eb68e9ull, 0x0ull);
    c->eip = 0x1052eaf3u; recomp_jump(c, 0x1043d660u); return;  /* 1052eaf3 JMP 0x1043d660 */
}
void fn_1052eb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eb10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052eb10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052eb13u, 5u, 0xfff0fbd8e9ull, 0x0ull);
    c->eip = 0x1052eb13u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052eb13 JMP 0x1043e6f0 */
}
void fn_1052eb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eb30u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052eb30 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052eb33u, 5u, 0xfff0fbb8e9ull, 0x0ull);
    c->eip = 0x1052eb33u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052eb33 JMP 0x1043e6f0 */
}
void fn_1052eb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eb38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052eb38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052eb3bu, 5u, 0xffed3250e9ull, 0x0ull);
    c->eip = 0x1052eb3bu; recomp_jump(c, 0x10401d90u); return;  /* 1052eb3b JMP 0x10401d90 */
}
void fn_1052eb50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eb50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052eb50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052eb53u, 5u, 0xfff0fb98e9ull, 0x0ull);
    c->eip = 0x1052eb53u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052eb53 JMP 0x1043e6f0 */
}
void fn_1052eb58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eb58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052eb58 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052eb5bu, 5u, 0xfff0e880e9ull, 0x0ull);
    c->eip = 0x1052eb5bu; recomp_jump(c, 0x1043d3e0u); return;  /* 1052eb5b JMP 0x1043d3e0 */
}
void fn_1052eb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eb60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052eb60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052eb63u, 5u, 0xfff0fb88e9ull, 0x0ull);
    c->eip = 0x1052eb63u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052eb63 JMP 0x1043e6f0 */
}
void fn_1052eb68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eb68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052eb68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052eb6bu, 5u, 0xfff0fb10e9ull, 0x0ull);
    c->eip = 0x1052eb6bu; recomp_jump(c, 0x1043e680u); return;  /* 1052eb6b JMP 0x1043e680 */
}
void fn_1052eb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eb70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052eb70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052eb73u, 5u, 0xfff0e868e9ull, 0x0ull);
    c->eip = 0x1052eb73u; recomp_jump(c, 0x1043d3e0u); return;  /* 1052eb73 JMP 0x1043d3e0 */
}
void fn_1052eb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eb90u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1052eb90 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1052eb93u, 5u, 0xfff0fae8e9ull, 0x0ull);
    c->eip = 0x1052eb93u; recomp_jump(c, 0x1043e680u); return;  /* 1052eb93 JMP 0x1043e680 */
}
void fn_1052ebb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ebb0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052ebb0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ebb3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ebb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ebb4u, 5u, 0xfffe880de8ull, 0x0ull);
    {   /* 1052ebb4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ebb9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052ebb9u);
    s3_instruction(c, 0x1052ebb9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052ebb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052ebbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ebba RET */
}
void fn_1052ebd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ebd0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052ebd0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ebd3u, 5u, 0xfff0fb18e9ull, 0x0ull);
    c->eip = 0x1052ebd3u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052ebd3 JMP 0x1043e6f0 */
}
void fn_1052ebd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ebd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052ebd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ebdbu, 5u, 0xffed31b0e9ull, 0x0ull);
    c->eip = 0x1052ebdbu; recomp_jump(c, 0x10401d90u); return;  /* 1052ebdb JMP 0x10401d90 */
}
void fn_1052ebf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ebf0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052ebf0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ebf3u, 5u, 0xfff0faf8e9ull, 0x0ull);
    c->eip = 0x1052ebf3u; recomp_jump(c, 0x1043e6f0u); return;  /* 1052ebf3 JMP 0x1043e6f0 */
}
void fn_1052ebf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ebf8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052ebf8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ebfbu, 5u, 0xffed3190e9ull, 0x0ull);
    c->eip = 0x1052ebfbu; recomp_jump(c, 0x10401d90u); return;  /* 1052ebfb JMP 0x10401d90 */
}
void fn_1052ec10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ec10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ec10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ec13u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052ec13 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052ec16u, 5u, 0xffed2945e9ull, 0x0ull);
    c->eip = 0x1052ec16u; recomp_jump(c, 0x10401560u); return;  /* 1052ec16 JMP 0x10401560 */
}
void fn_1052ec30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ec30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ec30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ec33u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052ec33 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052ec36u, 5u, 0xffed2925e9ull, 0x0ull);
    c->eip = 0x1052ec36u; recomp_jump(c, 0x10401560u); return;  /* 1052ec36 JMP 0x10401560 */
}
void fn_1052ec50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ec50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ec50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ec53u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052ec53 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052ec56u, 5u, 0xffed2905e9ull, 0x0ull);
    c->eip = 0x1052ec56u; recomp_jump(c, 0x10401560u); return;  /* 1052ec56 JMP 0x10401560 */
}
void fn_1052ec70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ec70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ec70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ec73u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052ec73 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052ec76u, 5u, 0xffed28e5e9ull, 0x0ull);
    c->eip = 0x1052ec76u; recomp_jump(c, 0x10401560u); return;  /* 1052ec76 JMP 0x10401560 */
}
void fn_1052ec90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ec90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ec90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ec93u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052ec93 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052ec96u, 5u, 0xffed28c5e9ull, 0x0ull);
    c->eip = 0x1052ec96u; recomp_jump(c, 0x10401560u); return;  /* 1052ec96 JMP 0x10401560 */
}
void fn_1052ecb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ecb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ecb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ecb3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052ecb3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052ecb6u, 5u, 0xffed28a5e9ull, 0x0ull);
    c->eip = 0x1052ecb6u; recomp_jump(c, 0x10401560u); return;  /* 1052ecb6 JMP 0x10401560 */
}
void fn_1052ecd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ecd0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052ecd0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ecd3u, 5u, 0xfff0ec68e9ull, 0x0ull);
    c->eip = 0x1052ecd3u; recomp_jump(c, 0x1043d940u); return;  /* 1052ecd3 JMP 0x1043d940 */
}
void fn_1052ecf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ecf0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052ecf0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ecf3u, 5u, 0xfff0ec48e9ull, 0x0ull);
    c->eip = 0x1052ecf3u; recomp_jump(c, 0x1043d940u); return;  /* 1052ecf3 JMP 0x1043d940 */
}
void fn_1052ed10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ed10u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052ed10 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ed13u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ed13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ed14u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ed14 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ed17u, 1u, 0x51ull, 0x0ull);
    {   /* 1052ed17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ed18u, 5u, 0xffed61e3e8ull, 0x0ull);
    {   /* 1052ed18 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ed1du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052ed1du);
    s3_instruction(c, 0x1052ed1du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052ed1d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052ed20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ed20 RET */
}
void fn_1052ed30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ed30u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052ed30 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ed33u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ed33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ed34u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ed34 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ed37u, 1u, 0x51ull, 0x0ull);
    {   /* 1052ed37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ed38u, 5u, 0xffed61c3e8ull, 0x0ull);
    {   /* 1052ed38 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ed3du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052ed3du);
    s3_instruction(c, 0x1052ed3du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052ed3d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052ed40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ed40 RET */
}
void fn_1052ed50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ed50u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052ed50 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052ed53u, 5u, 0xfff06758e9ull, 0x0ull);
    c->eip = 0x1052ed53u; recomp_jump(c, 0x104354b0u); return;  /* 1052ed53 JMP 0x104354b0 */
}
void fn_1052ed58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ed58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ed58 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ed5bu, 5u, 0xfff06e60e9ull, 0x0ull);
    c->eip = 0x1052ed5bu; recomp_jump(c, 0x10435bc0u); return;  /* 1052ed5b JMP 0x10435bc0 */
}
void fn_1052edb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052edb0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1052edb0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052edb3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052edb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052edb4u, 5u, 0xfffe860de8ull, 0x0ull);
    {   /* 1052edb4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052edb9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052edb9u);
    s3_instruction(c, 0x1052edb9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052edb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052edbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052edba RET */
}
void fn_1052edd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052edd0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1052edd0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052edd3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052edd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052edd4u, 5u, 0xfffe85ede8ull, 0x0ull);
    {   /* 1052edd4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052edd9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052edd9u);
    s3_instruction(c, 0x1052edd9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052edd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052eddau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052edda RET */
}
void fn_1052edf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052edf0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1052edf0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052edf3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052edf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052edf4u, 5u, 0xfffe85cde8ull, 0x0ull);
    {   /* 1052edf4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052edf9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052edf9u);
    s3_instruction(c, 0x1052edf9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052edf9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052edfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052edfa RET */
}
void fn_1052ee10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ee10u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1052ee10 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ee13u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ee13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ee14u, 5u, 0xfffe85ade8ull, 0x0ull);
    {   /* 1052ee14 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ee19u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052ee19u);
    s3_instruction(c, 0x1052ee19u, 1u, 0x59ull, 0x0ull);
    {   /* 1052ee19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052ee1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ee1a RET */
}
void fn_1052ee30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ee30u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1052ee30 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ee33u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ee33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ee34u, 5u, 0xfffe858de8ull, 0x0ull);
    {   /* 1052ee34 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ee39u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052ee39u);
    s3_instruction(c, 0x1052ee39u, 1u, 0x59ull, 0x0ull);
    {   /* 1052ee39 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052ee3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ee3a RET */
}
void fn_1052ee50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ee50u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1052ee50 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052ee53u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ee53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ee54u, 5u, 0xfffe856de8ull, 0x0ull);
    {   /* 1052ee54 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ee59u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1052ee59u);
    s3_instruction(c, 0x1052ee59u, 1u, 0x59ull, 0x0ull);
    {   /* 1052ee59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052ee5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ee5a RET */
}
void fn_1052ee70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ee70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1052ee70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ee73u, 5u, 0xfff0eac8e9ull, 0x0ull);
    c->eip = 0x1052ee73u; recomp_jump(c, 0x1043d940u); return;  /* 1052ee73 JMP 0x1043d940 */
}
void fn_1052ee90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ee90u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052ee90 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ee93u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ee93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ee94u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ee94 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ee97u, 1u, 0x51ull, 0x0ull);
    {   /* 1052ee97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ee98u, 5u, 0xffed6063e8ull, 0x0ull);
    {   /* 1052ee98 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ee9du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052ee9du);
    s3_instruction(c, 0x1052ee9du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052ee9d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052eea0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052eea0 RET */
}
void fn_1052eeb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eeb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052eeb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052eeb3u, 5u, 0xfff0e7a8e9ull, 0x0ull);
    c->eip = 0x1052eeb3u; recomp_jump(c, 0x1043d660u); return;  /* 1052eeb3 JMP 0x1043d660 */
}
void fn_1052ef10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ef10u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052ef10 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ef13u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ef13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ef14u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ef14 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ef17u, 1u, 0x51ull, 0x0ull);
    {   /* 1052ef17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ef18u, 5u, 0xffed5fe3e8ull, 0x0ull);
    {   /* 1052ef18 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ef1du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052ef1du);
    s3_instruction(c, 0x1052ef1du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052ef1d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052ef20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ef20 RET */
}
void fn_1052ef40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ef40u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052ef40 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ef43u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ef43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ef44u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ef44 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ef47u, 1u, 0x51ull, 0x0ull);
    {   /* 1052ef47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ef48u, 5u, 0xffed5fb3e8ull, 0x0ull);
    {   /* 1052ef48 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ef4du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052ef4du);
    s3_instruction(c, 0x1052ef4du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052ef4d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052ef50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ef50 RET */
}
void fn_1052ef70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ef70u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052ef70 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052ef73u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ef73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ef74u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052ef74 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ef77u, 1u, 0x51ull, 0x0ull);
    {   /* 1052ef77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ef78u, 5u, 0xffed5f83e8ull, 0x0ull);
    {   /* 1052ef78 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ef7du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052ef7du);
    s3_instruction(c, 0x1052ef7du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052ef7d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052ef80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ef80 RET */
}
void fn_1052efb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052efb0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052efb0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052efb3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052efb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052efb4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052efb4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052efb7u, 1u, 0x51ull, 0x0ull);
    {   /* 1052efb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052efb8u, 5u, 0xffed5f43e8ull, 0x0ull);
    {   /* 1052efb8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052efbdu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052efbdu);
    s3_instruction(c, 0x1052efbdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052efbd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052efc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052efc0 RET */
}
void fn_1052efd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052efd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052efd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052efd3u, 5u, 0xffed2db8e9ull, 0x0ull);
    c->eip = 0x1052efd3u; recomp_jump(c, 0x10401d90u); return;  /* 1052efd3 JMP 0x10401d90 */
}
void fn_1052efd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052efd8u, 3u, 0xcb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffcbu);  /* 1052efd8 LEA ECX,dword ptr [EBP + -0x35] */
    s3_instruction(c, 0x1052efdbu, 5u, 0xffed3050e9ull, 0x0ull);
    c->eip = 0x1052efdbu; recomp_jump(c, 0x10402030u); return;  /* 1052efdb JMP 0x10402030 */
}
void fn_1052efe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052efe0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052efe0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052efe3u, 5u, 0xfff17918e9ull, 0x0ull);
    c->eip = 0x1052efe3u; recomp_jump(c, 0x10446900u); return;  /* 1052efe3 JMP 0x10446900 */
}
void fn_1052efe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052efe8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052efe8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052efebu, 5u, 0xffed2da0e9ull, 0x0ull);
    c->eip = 0x1052efebu; recomp_jump(c, 0x10401d90u); return;  /* 1052efeb JMP 0x10401d90 */
}
void fn_1052eff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052eff0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 1052eff0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1052eff3u, 5u, 0xffed2d98e9ull, 0x0ull);
    c->eip = 0x1052eff3u; recomp_jump(c, 0x10401d90u); return;  /* 1052eff3 JMP 0x10401d90 */
}
void fn_1052f010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f010u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052f010 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f013u, 5u, 0xffed2d78e9ull, 0x0ull);
    c->eip = 0x1052f013u; recomp_jump(c, 0x10401d90u); return;  /* 1052f013 JMP 0x10401d90 */
}
void fn_1052f030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f030u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052f030 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f033u, 5u, 0xffed2a88e9ull, 0x0ull);
    c->eip = 0x1052f033u; recomp_jump(c, 0x10401ac0u); return;  /* 1052f033 JMP 0x10401ac0 */
}
void fn_1052f050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f050u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052f050 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f053u, 5u, 0xffed2d38e9ull, 0x0ull);
    c->eip = 0x1052f053u; recomp_jump(c, 0x10401d90u); return;  /* 1052f053 JMP 0x10401d90 */
}
void fn_1052f070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f070u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052f070 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f073u, 5u, 0xffed2a48e9ull, 0x0ull);
    c->eip = 0x1052f073u; recomp_jump(c, 0x10401ac0u); return;  /* 1052f073 JMP 0x10401ac0 */
}
void fn_1052f090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f090u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052f090 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f093u, 5u, 0xffed2a28e9ull, 0x0ull);
    c->eip = 0x1052f093u; recomp_jump(c, 0x10401ac0u); return;  /* 1052f093 JMP 0x10401ac0 */
}
void fn_1052f098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f098u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052f098 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f09bu, 5u, 0xffed2cf0e9ull, 0x0ull);
    c->eip = 0x1052f09bu; recomp_jump(c, 0x10401d90u); return;  /* 1052f09b JMP 0x10401d90 */
}
void fn_1052f0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f0b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1052f0b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1052f0b3u, 5u, 0xffed2cd8e9ull, 0x0ull);
    c->eip = 0x1052f0b3u; recomp_jump(c, 0x10401d90u); return;  /* 1052f0b3 JMP 0x10401d90 */
}
void fn_1052f0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f0b8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1052f0b8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1052f0bbu, 5u, 0xfffa31e0e9ull, 0x0ull);
    c->eip = 0x1052f0bbu; recomp_jump(c, 0x104d22a0u); return;  /* 1052f0bb JMP 0x104d22a0 */
}
void fn_1052f0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f0c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052f0c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052f0c3u, 5u, 0xffed2cc8e9ull, 0x0ull);
    c->eip = 0x1052f0c3u; recomp_jump(c, 0x10401d90u); return;  /* 1052f0c3 JMP 0x10401d90 */
}
void fn_1052f0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f0c8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1052f0c8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1052f0cbu, 5u, 0xffed2cc0e9ull, 0x0ull);
    c->eip = 0x1052f0cbu; recomp_jump(c, 0x10401d90u); return;  /* 1052f0cb JMP 0x10401d90 */
}
void fn_1052f0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f0e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1052f0e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1052f0e3u, 5u, 0xffed29d8e9ull, 0x0ull);
    c->eip = 0x1052f0e3u; recomp_jump(c, 0x10401ac0u); return;  /* 1052f0e3 JMP 0x10401ac0 */
}
void fn_1052f0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f0e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1052f0e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1052f0ebu, 5u, 0xffed29d0e9ull, 0x0ull);
    c->eip = 0x1052f0ebu; recomp_jump(c, 0x10401ac0u); return;  /* 1052f0eb JMP 0x10401ac0 */
}
void fn_1052f0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f0f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052f0f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f0f3u, 5u, 0xffed2c98e9ull, 0x0ull);
    c->eip = 0x1052f0f3u; recomp_jump(c, 0x10401d90u); return;  /* 1052f0f3 JMP 0x10401d90 */
}
void fn_1052f0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f0f8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052f0f8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052f0fbu, 5u, 0xffed2c90e9ull, 0x0ull);
    c->eip = 0x1052f0fbu; recomp_jump(c, 0x10401d90u); return;  /* 1052f0fb JMP 0x10401d90 */
}
void fn_1052f100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f100u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 1052f100 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1052f103u, 5u, 0xffed2c88e9ull, 0x0ull);
    c->eip = 0x1052f103u; recomp_jump(c, 0x10401d90u); return;  /* 1052f103 JMP 0x10401d90 */
}
void fn_1052f120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f120u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1052f120 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052f123u, 5u, 0xffed2c68e9ull, 0x0ull);
    c->eip = 0x1052f123u; recomp_jump(c, 0x10401d90u); return;  /* 1052f123 JMP 0x10401d90 */
}
void fn_1052f140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f140u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1052f140 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1052f143u, 5u, 0xfffa3158e9ull, 0x0ull);
    c->eip = 0x1052f143u; recomp_jump(c, 0x104d22a0u); return;  /* 1052f143 JMP 0x104d22a0 */
}
void fn_1052f148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f148u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1052f148 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1052f14bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 1052f14b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f14eu, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_1052f160; }  /* 1052f14e JE 0x1052f160 */
    s3_instruction(c, 0x1052f154u, 4u, 0xfee06583ull, 0x0ull);
    {   /* 1052f154 AND dword ptr [EBP + -0x20],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f158u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1052f158 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052f15bu, 5u, 0xffed2c30e9ull, 0x0ull);
    c->eip = 0x1052f15bu; recomp_jump(c, 0x10401d90u); return;  /* 1052f15b JMP 0x10401d90 */
L_1052f160: ;
    s3_instruction(c, 0x1052f160u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f160 RET */
}
void fn_1052f170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f170u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1052f170 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1052f173u, 5u, 0xffed2c18e9ull, 0x0ull);
    c->eip = 0x1052f173u; recomp_jump(c, 0x10401d90u); return;  /* 1052f173 JMP 0x10401d90 */
}
void fn_1052f178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f178u, 3u, 0xb34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb3u);  /* 1052f178 LEA ECX,dword ptr [EBP + -0x4d] */
    s3_instruction(c, 0x1052f17bu, 5u, 0xffed2eb0e9ull, 0x0ull);
    c->eip = 0x1052f17bu; recomp_jump(c, 0x10402030u); return;  /* 1052f17b JMP 0x10402030 */
}
void fn_1052f180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f180u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1052f180 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1052f183u, 5u, 0xfff17778e9ull, 0x0ull);
    c->eip = 0x1052f183u; recomp_jump(c, 0x10446900u); return;  /* 1052f183 JMP 0x10446900 */
}
void fn_1052f188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f188u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052f188 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f18bu, 5u, 0xffed2c00e9ull, 0x0ull);
    c->eip = 0x1052f18bu; recomp_jump(c, 0x10401d90u); return;  /* 1052f18b JMP 0x10401d90 */
}
void fn_1052f190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f190u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 1052f190 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1052f193u, 5u, 0xffed2bf8e9ull, 0x0ull);
    c->eip = 0x1052f193u; recomp_jump(c, 0x10401d90u); return;  /* 1052f193 JMP 0x10401d90 */
}
void fn_1052f198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f198u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 1052f198 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1052f19bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 1052f19b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f19eu, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_1052f1b0; }  /* 1052f19e JE 0x1052f1b0 */
    s3_instruction(c, 0x1052f1a4u, 4u, 0xfea86583ull, 0x0ull);
    {   /* 1052f1a4 AND dword ptr [EBP + -0x58],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f1a8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1052f1a8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052f1abu, 5u, 0xffed2be0e9ull, 0x0ull);
    c->eip = 0x1052f1abu; recomp_jump(c, 0x10401d90u); return;  /* 1052f1ab JMP 0x10401d90 */
L_1052f1b0: ;
    s3_instruction(c, 0x1052f1b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f1b0 RET */
}
void fn_1052f1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f1c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052f1c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f1c3u, 5u, 0xffed2bc8e9ull, 0x0ull);
    c->eip = 0x1052f1c3u; recomp_jump(c, 0x10401d90u); return;  /* 1052f1c3 JMP 0x10401d90 */
}
void fn_1052f1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f1e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1052f1e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f1e3u, 5u, 0xffed2ba8e9ull, 0x0ull);
    c->eip = 0x1052f1e3u; recomp_jump(c, 0x10401d90u); return;  /* 1052f1e3 JMP 0x10401d90 */
}
void fn_1052f200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f200u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1052f200 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1052f203u, 5u, 0xfff17ca8e9ull, 0x0ull);
    c->eip = 0x1052f203u; recomp_jump(c, 0x10446eb0u); return;  /* 1052f203 JMP 0x10446eb0 */
}
void fn_1052f220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f220u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1052f220 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f223u, 5u, 0xffed2b68e9ull, 0x0ull);
    c->eip = 0x1052f223u; recomp_jump(c, 0x10401d90u); return;  /* 1052f223 JMP 0x10401d90 */
}
void fn_1052f240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f240u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f240 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f243u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1052f243 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1052f246u, 5u, 0xfff17cd5e9ull, 0x0ull);
    c->eip = 0x1052f246u; recomp_jump(c, 0x10446f20u); return;  /* 1052f246 JMP 0x10446f20 */
}
void fn_1052f290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f290u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052f290 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052f293u, 1u, 0x50ull, 0x0ull);
    {   /* 1052f293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052f294u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052f294 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f297u, 1u, 0x51ull, 0x0ull);
    {   /* 1052f297 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052f298u, 5u, 0xffed5c63e8ull, 0x0ull);
    {   /* 1052f298 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052f29du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052f29du);
    s3_instruction(c, 0x1052f29du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052f29d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f2a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f2a0 RET */
}
void fn_1052f2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f2b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f2b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f2b3u, 5u, 0xfffad388e9ull, 0x0ull);
    c->eip = 0x1052f2b3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f2b3 JMP 0x104dc640 */
}
void fn_1052f2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f2d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f2d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f2d3u, 5u, 0xfffad368e9ull, 0x0ull);
    c->eip = 0x1052f2d3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f2d3 JMP 0x104dc640 */
}
void fn_1052f2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f2f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f2f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f2f3u, 5u, 0xfffad348e9ull, 0x0ull);
    c->eip = 0x1052f2f3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f2f3 JMP 0x104dc640 */
}
void fn_1052f2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f2f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f2f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f2fbu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f2fb ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f2feu, 5u, 0xfff1a53de9ull, 0x0ull);
    c->eip = 0x1052f2feu; recomp_jump(c, 0x10449840u); return;  /* 1052f2fe JMP 0x10449840 */
}
void fn_1052f320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f320u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f320 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f323u, 5u, 0xfffad318e9ull, 0x0ull);
    c->eip = 0x1052f323u; recomp_jump(c, 0x104dc640u); return;  /* 1052f323 JMP 0x104dc640 */
}
void fn_1052f340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f340u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f340 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f343u, 5u, 0xfffad2f8e9ull, 0x0ull);
    c->eip = 0x1052f343u; recomp_jump(c, 0x104dc640u); return;  /* 1052f343 JMP 0x104dc640 */
}
void fn_1052f360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f360u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f360 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f363u, 5u, 0xfffad2d8e9ull, 0x0ull);
    c->eip = 0x1052f363u; recomp_jump(c, 0x104dc640u); return;  /* 1052f363 JMP 0x104dc640 */
}
void fn_1052f368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f368u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f368 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f36bu, 3u, 0x40c183ull, 0x0ull);
    {   /* 1052f36b ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f36eu, 5u, 0xffef407de9ull, 0x0ull);
    c->eip = 0x1052f36eu; recomp_jump(c, 0x104233f0u); return;  /* 1052f36e JMP 0x104233f0 */
}
void fn_1052f380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f380u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f380 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f383u, 5u, 0xfffad2b8e9ull, 0x0ull);
    c->eip = 0x1052f383u; recomp_jump(c, 0x104dc640u); return;  /* 1052f383 JMP 0x104dc640 */
}
void fn_1052f388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f388u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f388 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f38bu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f38b ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f38eu, 5u, 0xfff1ad4de9ull, 0x0ull);
    c->eip = 0x1052f38eu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f38e JMP 0x1044a0e0 */
}
void fn_1052f393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f393u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f393 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f396u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f396 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f399u, 5u, 0xfff1ade2e9ull, 0x0ull);
    c->eip = 0x1052f399u; recomp_jump(c, 0x1044a180u); return;  /* 1052f399 JMP 0x1044a180 */
}
void fn_1052f3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f3b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f3b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f3b3u, 5u, 0xfffad288e9ull, 0x0ull);
    c->eip = 0x1052f3b3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f3b3 JMP 0x104dc640 */
}
void fn_1052f3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f3b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f3b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f3bbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f3bb ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f3beu, 5u, 0xfff1ad1de9ull, 0x0ull);
    c->eip = 0x1052f3beu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f3be JMP 0x1044a0e0 */
}
void fn_1052f3c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f3c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f3c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f3c6u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f3c6 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f3c9u, 5u, 0xfff1adb2e9ull, 0x0ull);
    c->eip = 0x1052f3c9u; recomp_jump(c, 0x1044a180u); return;  /* 1052f3c9 JMP 0x1044a180 */
}
void fn_1052f3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f3e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f3e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f3e3u, 5u, 0xfffad258e9ull, 0x0ull);
    c->eip = 0x1052f3e3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f3e3 JMP 0x104dc640 */
}
void fn_1052f3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f3e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f3e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f3ebu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f3eb ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f3eeu, 5u, 0xfff1acede9ull, 0x0ull);
    c->eip = 0x1052f3eeu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f3ee JMP 0x1044a0e0 */
}
void fn_1052f3f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f3f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f3f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f3f6u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f3f6 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f3f9u, 5u, 0xfff1ad82e9ull, 0x0ull);
    c->eip = 0x1052f3f9u; recomp_jump(c, 0x1044a180u); return;  /* 1052f3f9 JMP 0x1044a180 */
}
void fn_1052f3fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f3feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f3fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f401u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f401 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f404u, 5u, 0xfff1ae17e9ull, 0x0ull);
    c->eip = 0x1052f404u; recomp_jump(c, 0x1044a220u); return;  /* 1052f404 JMP 0x1044a220 */
}
void fn_1052f450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f450u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f450 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f453u, 5u, 0xfffad1e8e9ull, 0x0ull);
    c->eip = 0x1052f453u; recomp_jump(c, 0x104dc640u); return;  /* 1052f453 JMP 0x104dc640 */
}
void fn_1052f458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f458u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f458 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f45bu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f45b ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f45eu, 5u, 0xfff1ac7de9ull, 0x0ull);
    c->eip = 0x1052f45eu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f45e JMP 0x1044a0e0 */
}
void fn_1052f463(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f463u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f463 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f466u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f466 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f469u, 5u, 0xfff1ad12e9ull, 0x0ull);
    c->eip = 0x1052f469u; recomp_jump(c, 0x1044a180u); return;  /* 1052f469 JMP 0x1044a180 */
}
void fn_1052f480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f480u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f480 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f483u, 5u, 0xfffad1b8e9ull, 0x0ull);
    c->eip = 0x1052f483u; recomp_jump(c, 0x104dc640u); return;  /* 1052f483 JMP 0x104dc640 */
}
void fn_1052f488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f488u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f488 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f48bu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f48b ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f48eu, 5u, 0xfff1ac4de9ull, 0x0ull);
    c->eip = 0x1052f48eu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f48e JMP 0x1044a0e0 */
}
void fn_1052f493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f493u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f493 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f496u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f496 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f499u, 5u, 0xfff1ace2e9ull, 0x0ull);
    c->eip = 0x1052f499u; recomp_jump(c, 0x1044a180u); return;  /* 1052f499 JMP 0x1044a180 */
}
void fn_1052f4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f4b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f4b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f4b3u, 5u, 0xfffad188e9ull, 0x0ull);
    c->eip = 0x1052f4b3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f4b3 JMP 0x104dc640 */
}
void fn_1052f4b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f4b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f4b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f4bbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f4bb ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f4beu, 5u, 0xfff1ac1de9ull, 0x0ull);
    c->eip = 0x1052f4beu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f4be JMP 0x1044a0e0 */
}
void fn_1052f4c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f4c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f4c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f4c6u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f4c6 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f4c9u, 5u, 0xfff1acb2e9ull, 0x0ull);
    c->eip = 0x1052f4c9u; recomp_jump(c, 0x1044a180u); return;  /* 1052f4c9 JMP 0x1044a180 */
}
void fn_1052f4ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f4ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f4ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f4d1u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f4d1 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f4d4u, 5u, 0xfff1ad47e9ull, 0x0ull);
    c->eip = 0x1052f4d4u; recomp_jump(c, 0x1044a220u); return;  /* 1052f4d4 JMP 0x1044a220 */
}
void fn_1052f4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f4f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f4f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f4f3u, 5u, 0xfffad148e9ull, 0x0ull);
    c->eip = 0x1052f4f3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f4f3 JMP 0x104dc640 */
}
void fn_1052f4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f4f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f4f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f4fbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f4fb ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f4feu, 5u, 0xfff1abdde9ull, 0x0ull);
    c->eip = 0x1052f4feu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f4fe JMP 0x1044a0e0 */
}
void fn_1052f503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f503u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f503 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f506u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f506 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f509u, 5u, 0xfff1ac72e9ull, 0x0ull);
    c->eip = 0x1052f509u; recomp_jump(c, 0x1044a180u); return;  /* 1052f509 JMP 0x1044a180 */
}
void fn_1052f50e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f50eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f50e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f511u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f511 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f514u, 5u, 0xfff1ad07e9ull, 0x0ull);
    c->eip = 0x1052f514u; recomp_jump(c, 0x1044a220u); return;  /* 1052f514 JMP 0x1044a220 */
}
void fn_1052f530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f530u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f530 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f533u, 5u, 0xfffad108e9ull, 0x0ull);
    c->eip = 0x1052f533u; recomp_jump(c, 0x104dc640u); return;  /* 1052f533 JMP 0x104dc640 */
}
void fn_1052f538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f538u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f538 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f53bu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f53b ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f53eu, 5u, 0xfff1ab9de9ull, 0x0ull);
    c->eip = 0x1052f53eu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f53e JMP 0x1044a0e0 */
}
void fn_1052f543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f543u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f543 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f546u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f546 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f549u, 5u, 0xfff1ac32e9ull, 0x0ull);
    c->eip = 0x1052f549u; recomp_jump(c, 0x1044a180u); return;  /* 1052f549 JMP 0x1044a180 */
}
void fn_1052f54e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f54eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f54e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f551u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f551 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f554u, 5u, 0xfff1acc7e9ull, 0x0ull);
    c->eip = 0x1052f554u; recomp_jump(c, 0x1044a220u); return;  /* 1052f554 JMP 0x1044a220 */
}
void fn_1052f570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f570u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f570 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f573u, 5u, 0xfffad0c8e9ull, 0x0ull);
    c->eip = 0x1052f573u; recomp_jump(c, 0x104dc640u); return;  /* 1052f573 JMP 0x104dc640 */
}
void fn_1052f578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f578u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f578 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f57bu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f57b ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f57eu, 5u, 0xfff1ab5de9ull, 0x0ull);
    c->eip = 0x1052f57eu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f57e JMP 0x1044a0e0 */
}
void fn_1052f583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f583u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f583 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f586u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f586 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f589u, 5u, 0xfff1abf2e9ull, 0x0ull);
    c->eip = 0x1052f589u; recomp_jump(c, 0x1044a180u); return;  /* 1052f589 JMP 0x1044a180 */
}
void fn_1052f58e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f58eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f58e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f591u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f591 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f594u, 5u, 0xfff1ac87e9ull, 0x0ull);
    c->eip = 0x1052f594u; recomp_jump(c, 0x1044a220u); return;  /* 1052f594 JMP 0x1044a220 */
}
void fn_1052f599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f599u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f599 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f59cu, 3u, 0x4cc183ull, 0x0ull);
    {   /* 1052f59c ADD ECX,0x4c */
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
    s3_instruction(c, 0x1052f59fu, 5u, 0xfff1b84ce9ull, 0x0ull);
    c->eip = 0x1052f59fu; recomp_jump(c, 0x1044adf0u); return;  /* 1052f59f JMP 0x1044adf0 */
}
void fn_1052f5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f5c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f5c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f5c3u, 5u, 0xfffad078e9ull, 0x0ull);
    c->eip = 0x1052f5c3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f5c3 JMP 0x104dc640 */
}
void fn_1052f5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f5c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f5c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f5cbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f5cb ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f5ceu, 5u, 0xfff1ab0de9ull, 0x0ull);
    c->eip = 0x1052f5ceu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f5ce JMP 0x1044a0e0 */
}
void fn_1052f5d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f5d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f5d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f5d6u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f5d6 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f5d9u, 5u, 0xfff1aba2e9ull, 0x0ull);
    c->eip = 0x1052f5d9u; recomp_jump(c, 0x1044a180u); return;  /* 1052f5d9 JMP 0x1044a180 */
}
void fn_1052f5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f5f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f5f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f5f3u, 5u, 0xfffad048e9ull, 0x0ull);
    c->eip = 0x1052f5f3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f5f3 JMP 0x104dc640 */
}
void fn_1052f5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f5f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f5f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f5fbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f5fb ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f5feu, 5u, 0xfff1aadde9ull, 0x0ull);
    c->eip = 0x1052f5feu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f5fe JMP 0x1044a0e0 */
}
void fn_1052f603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f603u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f603 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f606u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f606 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f609u, 5u, 0xfff1ab72e9ull, 0x0ull);
    c->eip = 0x1052f609u; recomp_jump(c, 0x1044a180u); return;  /* 1052f609 JMP 0x1044a180 */
}
void fn_1052f620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f620u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f620 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f623u, 5u, 0xfffad018e9ull, 0x0ull);
    c->eip = 0x1052f623u; recomp_jump(c, 0x104dc640u); return;  /* 1052f623 JMP 0x104dc640 */
}
void fn_1052f628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f628u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f628 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f62bu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f62b ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f62eu, 5u, 0xfff1aaade9ull, 0x0ull);
    c->eip = 0x1052f62eu; recomp_jump(c, 0x1044a0e0u); return;  /* 1052f62e JMP 0x1044a0e0 */
}
void fn_1052f633(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f633u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f633 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f636u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f636 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f639u, 5u, 0xfff1ab42e9ull, 0x0ull);
    c->eip = 0x1052f639u; recomp_jump(c, 0x1044a180u); return;  /* 1052f639 JMP 0x1044a180 */
}
void fn_1052f63e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f63eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f63e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f641u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f641 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f644u, 5u, 0xfff1abd7e9ull, 0x0ull);
    c->eip = 0x1052f644u; recomp_jump(c, 0x1044a220u); return;  /* 1052f644 JMP 0x1044a220 */
}
void fn_1052f660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f660u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f660 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f663u, 5u, 0xfffacfd8e9ull, 0x0ull);
    c->eip = 0x1052f663u; recomp_jump(c, 0x104dc640u); return;  /* 1052f663 JMP 0x104dc640 */
}
void fn_1052f668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f668u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f668 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f66bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f66b ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f66eu, 5u, 0xffef3d7de9ull, 0x0ull);
    c->eip = 0x1052f66eu; recomp_jump(c, 0x104233f0u); return;  /* 1052f66e JMP 0x104233f0 */
}
void fn_1052f673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f673u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f673 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f676u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f676 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f679u, 5u, 0xfff1a1c2e9ull, 0x0ull);
    c->eip = 0x1052f679u; recomp_jump(c, 0x10449840u); return;  /* 1052f679 JMP 0x10449840 */
}
void fn_1052f690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f690u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f690 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f693u, 5u, 0xfffacfa8e9ull, 0x0ull);
    c->eip = 0x1052f693u; recomp_jump(c, 0x104dc640u); return;  /* 1052f693 JMP 0x104dc640 */
}
void fn_1052f698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f698u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f698 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f69bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f69b ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f69eu, 5u, 0xffef3d4de9ull, 0x0ull);
    c->eip = 0x1052f69eu; recomp_jump(c, 0x104233f0u); return;  /* 1052f69e JMP 0x104233f0 */
}
void fn_1052f6a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f6a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f6a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f6a6u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f6a6 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f6a9u, 5u, 0xfff1a192e9ull, 0x0ull);
    c->eip = 0x1052f6a9u; recomp_jump(c, 0x10449840u); return;  /* 1052f6a9 JMP 0x10449840 */
}
void fn_1052f6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f6c0u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 1052f6c0 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x1052f6c3u, 5u, 0xfff1b728e9ull, 0x0ull);
    c->eip = 0x1052f6c3u; recomp_jump(c, 0x1044adf0u); return;  /* 1052f6c3 JMP 0x1044adf0 */
}
void fn_1052f6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f6c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f6c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f6cbu, 5u, 0xfffacf70e9ull, 0x0ull);
    c->eip = 0x1052f6cbu; recomp_jump(c, 0x104dc640u); return;  /* 1052f6cb JMP 0x104dc640 */
}
void fn_1052f6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f6d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f6d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f6d3u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f6d3 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f6d6u, 5u, 0xffef3d15e9ull, 0x0ull);
    c->eip = 0x1052f6d6u; recomp_jump(c, 0x104233f0u); return;  /* 1052f6d6 JMP 0x104233f0 */
}
void fn_1052f6db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f6dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f6db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f6deu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f6de ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f6e1u, 5u, 0xfff1a15ae9ull, 0x0ull);
    c->eip = 0x1052f6e1u; recomp_jump(c, 0x10449840u); return;  /* 1052f6e1 JMP 0x10449840 */
}
void fn_1052f6e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f6e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f6e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f6e9u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 1052f6e9 ADD ECX,0x4c */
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
    s3_instruction(c, 0x1052f6ecu, 5u, 0xfff1b6ffe9ull, 0x0ull);
    c->eip = 0x1052f6ecu; recomp_jump(c, 0x1044adf0u); return;  /* 1052f6ec JMP 0x1044adf0 */
}
void fn_1052f700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f700u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f700 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f703u, 5u, 0xfffacf38e9ull, 0x0ull);
    c->eip = 0x1052f703u; recomp_jump(c, 0x104dc640u); return;  /* 1052f703 JMP 0x104dc640 */
}
void fn_1052f708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f708u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f708 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f70bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f70b ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f70eu, 5u, 0xffef3cdde9ull, 0x0ull);
    c->eip = 0x1052f70eu; recomp_jump(c, 0x104233f0u); return;  /* 1052f70e JMP 0x104233f0 */
}
void fn_1052f720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f720u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f720 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f723u, 5u, 0xfffacf18e9ull, 0x0ull);
    c->eip = 0x1052f723u; recomp_jump(c, 0x104dc640u); return;  /* 1052f723 JMP 0x104dc640 */
}
void fn_1052f728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f728u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f728 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f72bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f72b ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f72eu, 5u, 0xffef3cbde9ull, 0x0ull);
    c->eip = 0x1052f72eu; recomp_jump(c, 0x104233f0u); return;  /* 1052f72e JMP 0x104233f0 */
}
void fn_1052f740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f740u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f740 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f743u, 5u, 0xfffacef8e9ull, 0x0ull);
    c->eip = 0x1052f743u; recomp_jump(c, 0x104dc640u); return;  /* 1052f743 JMP 0x104dc640 */
}
void fn_1052f748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f748u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f748 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f74bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f74b ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f74eu, 5u, 0xffef3c9de9ull, 0x0ull);
    c->eip = 0x1052f74eu; recomp_jump(c, 0x104233f0u); return;  /* 1052f74e JMP 0x104233f0 */
}
void fn_1052f753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f753u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f753 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f756u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052f756 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052f759u, 5u, 0xfff1a0e2e9ull, 0x0ull);
    c->eip = 0x1052f759u; recomp_jump(c, 0x10449840u); return;  /* 1052f759 JMP 0x10449840 */
}
void fn_1052f770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f770u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f770 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f773u, 5u, 0xfffacec8e9ull, 0x0ull);
    c->eip = 0x1052f773u; recomp_jump(c, 0x104dc640u); return;  /* 1052f773 JMP 0x104dc640 */
}
void fn_1052f790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f790u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f790 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f793u, 5u, 0xfffacea8e9ull, 0x0ull);
    c->eip = 0x1052f793u; recomp_jump(c, 0x104dc640u); return;  /* 1052f793 JMP 0x104dc640 */
}
void fn_1052f7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f7b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f7b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f7b3u, 5u, 0xffface88e9ull, 0x0ull);
    c->eip = 0x1052f7b3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f7b3 JMP 0x104dc640 */
}
void fn_1052f7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f7b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f7b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f7bbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f7bb ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f7beu, 5u, 0xfff1a07de9ull, 0x0ull);
    c->eip = 0x1052f7beu; recomp_jump(c, 0x10449840u); return;  /* 1052f7be JMP 0x10449840 */
}
void fn_1052f7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f7d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f7d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f7d3u, 5u, 0xffface68e9ull, 0x0ull);
    c->eip = 0x1052f7d3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f7d3 JMP 0x104dc640 */
}
void fn_1052f7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f7f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f7f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f7f3u, 5u, 0xffface48e9ull, 0x0ull);
    c->eip = 0x1052f7f3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f7f3 JMP 0x104dc640 */
}
void fn_1052f810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f810u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f810 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f813u, 5u, 0xffface28e9ull, 0x0ull);
    c->eip = 0x1052f813u; recomp_jump(c, 0x104dc640u); return;  /* 1052f813 JMP 0x104dc640 */
}
void fn_1052f818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f818u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f818 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f81bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f81b ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f81eu, 5u, 0xffef3bcde9ull, 0x0ull);
    c->eip = 0x1052f81eu; recomp_jump(c, 0x104233f0u); return;  /* 1052f81e JMP 0x104233f0 */
}
void fn_1052f830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f830u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f830 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f833u, 5u, 0xffface08e9ull, 0x0ull);
    c->eip = 0x1052f833u; recomp_jump(c, 0x104dc640u); return;  /* 1052f833 JMP 0x104dc640 */
}
void fn_1052f850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f850u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f850 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f853u, 5u, 0xfffacde8e9ull, 0x0ull);
    c->eip = 0x1052f853u; recomp_jump(c, 0x104dc640u); return;  /* 1052f853 JMP 0x104dc640 */
}
void fn_1052f870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f870u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f870 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f873u, 5u, 0xfffacdc8e9ull, 0x0ull);
    c->eip = 0x1052f873u; recomp_jump(c, 0x104dc640u); return;  /* 1052f873 JMP 0x104dc640 */
}
void fn_1052f878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f878u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f878 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f87bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052f87b ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052f87eu, 5u, 0xffef3b6de9ull, 0x0ull);
    c->eip = 0x1052f87eu; recomp_jump(c, 0x104233f0u); return;  /* 1052f87e JMP 0x104233f0 */
}
void fn_1052f890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f893u, 5u, 0xfffacda8e9ull, 0x0ull);
    c->eip = 0x1052f893u; recomp_jump(c, 0x104dc640u); return;  /* 1052f893 JMP 0x104dc640 */
}
void fn_1052f898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f898u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f898 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f89bu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f89b ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f89eu, 5u, 0xfff19f9de9ull, 0x0ull);
    c->eip = 0x1052f89eu; recomp_jump(c, 0x10449840u); return;  /* 1052f89e JMP 0x10449840 */
}
void fn_1052f8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f8b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f8b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f8b3u, 5u, 0xfffacd88e9ull, 0x0ull);
    c->eip = 0x1052f8b3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f8b3 JMP 0x104dc640 */
}
void fn_1052f8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f8b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f8b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f8bbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f8bb ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f8beu, 5u, 0xfff19f7de9ull, 0x0ull);
    c->eip = 0x1052f8beu; recomp_jump(c, 0x10449840u); return;  /* 1052f8be JMP 0x10449840 */
}
void fn_1052f8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f8d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f8d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f8d3u, 5u, 0xfffacd68e9ull, 0x0ull);
    c->eip = 0x1052f8d3u; recomp_jump(c, 0x104dc640u); return;  /* 1052f8d3 JMP 0x104dc640 */
}
void fn_1052f8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f8d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052f8d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052f8dbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052f8db ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052f8deu, 5u, 0xfff19f5de9ull, 0x0ull);
    c->eip = 0x1052f8deu; recomp_jump(c, 0x10449840u); return;  /* 1052f8de JMP 0x10449840 */
}
void fn_1052f8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f8f0u, 6u, 0xfffffe588d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe58u));  /* 1052f8f0 MOV ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x1052f8f6u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1052f8f6 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1052f8f9u, 5u, 0xfff1d5d2e9ull, 0x0ull);
    c->eip = 0x1052f8f9u; recomp_jump(c, 0x1044ced0u); return;  /* 1052f8f9 JMP 0x1044ced0 */
}
void fn_1052f8fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f8feu, 6u, 0xfffffe588d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe58u));  /* 1052f8fe MOV ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x1052f904u, 5u, 0xfff1db87e9ull, 0x0ull);
    c->eip = 0x1052f904u; recomp_jump(c, 0x1044d490u); return;  /* 1052f904 JMP 0x1044d490 */
}
void fn_1052f920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f920u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052f920 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f923u, 1u, 0x50ull, 0x0ull);
    {   /* 1052f923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052f924u, 5u, 0xfffacfa7e8ull, 0x0ull);
    {   /* 1052f924 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052f929u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052f929u);
    s3_instruction(c, 0x1052f929u, 1u, 0x59ull, 0x0ull);
    {   /* 1052f929 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052f92au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f92a RET */
}
void fn_1052f940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f940u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052f940 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f943u, 1u, 0x50ull, 0x0ull);
    {   /* 1052f943 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052f944u, 5u, 0xfffacf87e8ull, 0x0ull);
    {   /* 1052f944 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052f949u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052f949u);
    s3_instruction(c, 0x1052f949u, 1u, 0x59ull, 0x0ull);
    {   /* 1052f949 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052f94au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f94a RET */
}
void fn_1052f960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f960u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052f960 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f963u, 1u, 0x50ull, 0x0ull);
    {   /* 1052f963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052f964u, 5u, 0xfffacf67e8ull, 0x0ull);
    {   /* 1052f964 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052f969u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052f969u);
    s3_instruction(c, 0x1052f969u, 1u, 0x59ull, 0x0ull);
    {   /* 1052f969 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052f96au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f96a RET */
}
void fn_1052f980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f980u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052f980 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f983u, 1u, 0x50ull, 0x0ull);
    {   /* 1052f983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052f984u, 5u, 0xfffacf47e8ull, 0x0ull);
    {   /* 1052f984 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052f989u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052f989u);
    s3_instruction(c, 0x1052f989u, 1u, 0x59ull, 0x0ull);
    {   /* 1052f989 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052f98au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f98a RET */
}
void fn_1052f9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f9a0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052f9a0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f9a3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052f9a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052f9a4u, 5u, 0xfffacf27e8ull, 0x0ull);
    {   /* 1052f9a4 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052f9a9u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052f9a9u);
    s3_instruction(c, 0x1052f9a9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052f9a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052f9aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f9aa RET */
}
void fn_1052f9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f9c0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052f9c0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f9c3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052f9c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052f9c4u, 5u, 0xfffacf07e8ull, 0x0ull);
    {   /* 1052f9c4 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052f9c9u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052f9c9u);
    s3_instruction(c, 0x1052f9c9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052f9c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052f9cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f9ca RET */
}
void fn_1052f9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052f9e0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052f9e0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052f9e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052f9e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052f9e4u, 5u, 0xfffacee7e8ull, 0x0ull);
    {   /* 1052f9e4 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052f9e9u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052f9e9u);
    s3_instruction(c, 0x1052f9e9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052f9e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052f9eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052f9ea RET */
}
void fn_1052fa00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fa00u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fa00 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fa03u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fa03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fa04u, 5u, 0xfffacec7e8ull, 0x0ull);
    {   /* 1052fa04 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fa09u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052fa09u);
    s3_instruction(c, 0x1052fa09u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fa09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fa0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fa0a RET */
}
void fn_1052fa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fa20u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fa20 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fa23u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fa23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fa24u, 5u, 0xfffacea7e8ull, 0x0ull);
    {   /* 1052fa24 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fa29u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052fa29u);
    s3_instruction(c, 0x1052fa29u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fa29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fa2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fa2a RET */
}
void fn_1052fa40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fa40u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fa40 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fa43u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fa43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fa44u, 5u, 0xffface87e8ull, 0x0ull);
    {   /* 1052fa44 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fa49u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052fa49u);
    s3_instruction(c, 0x1052fa49u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fa49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fa4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fa4a RET */
}
void fn_1052fa60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fa60u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fa60 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fa63u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fa63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fa64u, 5u, 0xffface67e8ull, 0x0ull);
    {   /* 1052fa64 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fa69u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052fa69u);
    s3_instruction(c, 0x1052fa69u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fa69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fa6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fa6a RET */
}
void fn_1052fa80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fa80u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fa80 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fa83u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fa83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fa84u, 5u, 0xffface47e8ull, 0x0ull);
    {   /* 1052fa84 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fa89u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052fa89u);
    s3_instruction(c, 0x1052fa89u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fa89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fa8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fa8a RET */
}
void fn_1052faa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052faa0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052faa0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052faa3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052faa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052faa4u, 5u, 0xffface27e8ull, 0x0ull);
    {   /* 1052faa4 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052faa9u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052faa9u);
    s3_instruction(c, 0x1052faa9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052faa9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052faaau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052faaa RET */
}
void fn_1052fac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fac0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fac0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fac3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fac4u, 5u, 0xffface07e8ull, 0x0ull);
    {   /* 1052fac4 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fac9u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052fac9u);
    s3_instruction(c, 0x1052fac9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fac9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052facau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052faca RET */
}
void fn_1052fae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fae0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fae0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fae3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fae4u, 5u, 0xfffacde7e8ull, 0x0ull);
    {   /* 1052fae4 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fae9u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052fae9u);
    s3_instruction(c, 0x1052fae9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fae9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052faeau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052faea RET */
}
void fn_1052fb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fb00u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fb00 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fb03u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fb03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fb04u, 5u, 0xfffacdc7e8ull, 0x0ull);
    {   /* 1052fb04 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fb09u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052fb09u);
    s3_instruction(c, 0x1052fb09u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fb09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fb0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fb0a RET */
}
void fn_1052fb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fb20u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fb20 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fb23u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fb23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fb24u, 5u, 0xfffacda7e8ull, 0x0ull);
    {   /* 1052fb24 CALL 0x104dc8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fb29u);
        recomp_call(c, 0x104dc8d0u);
    }
    s3_verify_return(c, 0x1052fb29u);
    s3_instruction(c, 0x1052fb29u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fb29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fb2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fb2a RET */
}
void fn_1052fb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fb40u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 1052fb40 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052fb44u, 6u, 0xe840full, 0x0ull);
    if (c->eflags_zf) { goto L_1052fb58; }  /* 1052fb44 JE 0x1052fb58 */
    s3_instruction(c, 0x1052fb4au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fb4a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fb4du, 3u, 0x4c083ull, 0x0ull);
    {   /* 1052fb4d ADD EAX,0x4 */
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
    s3_instruction(c, 0x1052fb50u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1052fb50 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1052fb53u, 5u, 0x7e9ull, 0x0ull);
    goto L_1052fb5f;  /* 1052fb53 JMP 0x1052fb5f */
L_1052fb58: ;
    s3_instruction(c, 0x1052fb58u, 7u, 0xec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 1052fb58 MOV dword ptr [EBP + -0x14],0x0 */
L_1052fb5f: ;
    s3_instruction(c, 0x1052fb5fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052fb5f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fb62u, 5u, 0xfff1d369e9ull, 0x0ull);
    c->eip = 0x1052fb62u; recomp_jump(c, 0x1044ced0u); return;  /* 1052fb62 JMP 0x1044ced0 */
}
void fn_1052fb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fb80u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1052fb80 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1052fb83u, 5u, 0xfff1d558e9ull, 0x0ull);
    c->eip = 0x1052fb83u; recomp_jump(c, 0x1044d0e0u); return;  /* 1052fb83 JMP 0x1044d0e0 */
}
void fn_1052fba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fba0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fba0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fba3u, 5u, 0xfff1d448e9ull, 0x0ull);
    c->eip = 0x1052fba3u; recomp_jump(c, 0x1044cff0u); return;  /* 1052fba3 JMP 0x1044cff0 */
}
void fn_1052fbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fbc0u, 3u, 0xe34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe3u);  /* 1052fbc0 LEA ECX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x1052fbc3u, 5u, 0xfff1d528e9ull, 0x0ull);
    c->eip = 0x1052fbc3u; recomp_jump(c, 0x1044d0f0u); return;  /* 1052fbc3 JMP 0x1044d0f0 */
}
void fn_1052fbc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fbc8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 1052fbc8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052fbcbu, 5u, 0xfff1d440e9ull, 0x0ull);
    c->eip = 0x1052fbcbu; recomp_jump(c, 0x1044d010u); return;  /* 1052fbcb JMP 0x1044d010 */
}
void fn_1052fbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fbf0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1052fbf0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1052fbf3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fbf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fbf4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1052fbf4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fbf7u, 1u, 0x51ull, 0x0ull);
    {   /* 1052fbf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fbf8u, 5u, 0xffed5303e8ull, 0x0ull);
    {   /* 1052fbf8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fbfdu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1052fbfdu);
    s3_instruction(c, 0x1052fbfdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1052fbfd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052fc00u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fc00 RET */
}
void fn_1052fc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fc10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fc10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fc13u, 5u, 0xfffaca28e9ull, 0x0ull);
    c->eip = 0x1052fc13u; recomp_jump(c, 0x104dc640u); return;  /* 1052fc13 JMP 0x104dc640 */
}
void fn_1052fc30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fc30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fc30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fc33u, 5u, 0xfffaca08e9ull, 0x0ull);
    c->eip = 0x1052fc33u; recomp_jump(c, 0x104dc640u); return;  /* 1052fc33 JMP 0x104dc640 */
}
void fn_1052fc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fc50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fc50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fc53u, 5u, 0xfffac9e8e9ull, 0x0ull);
    c->eip = 0x1052fc53u; recomp_jump(c, 0x104dc640u); return;  /* 1052fc53 JMP 0x104dc640 */
}
void fn_1052fc58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fc58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fc58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fc5bu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052fc5b ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052fc5eu, 5u, 0xfff19bdde9ull, 0x0ull);
    c->eip = 0x1052fc5eu; recomp_jump(c, 0x10449840u); return;  /* 1052fc5e JMP 0x10449840 */
}
void fn_1052fc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fc70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fc70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fc73u, 5u, 0xfffac9c8e9ull, 0x0ull);
    c->eip = 0x1052fc73u; recomp_jump(c, 0x104dc640u); return;  /* 1052fc73 JMP 0x104dc640 */
}
void fn_1052fc78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fc78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fc78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fc7bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052fc7b ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052fc7eu, 5u, 0xffef376de9ull, 0x0ull);
    c->eip = 0x1052fc7eu; recomp_jump(c, 0x104233f0u); return;  /* 1052fc7e JMP 0x104233f0 */
}
void fn_1052fc83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fc83u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fc83 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fc86u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052fc86 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052fc89u, 5u, 0xffef3762e9ull, 0x0ull);
    c->eip = 0x1052fc89u; recomp_jump(c, 0x104233f0u); return;  /* 1052fc89 JMP 0x104233f0 */
}
void fn_1052fca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fca0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fca0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fca3u, 5u, 0xfffac998e9ull, 0x0ull);
    c->eip = 0x1052fca3u; recomp_jump(c, 0x104dc640u); return;  /* 1052fca3 JMP 0x104dc640 */
}
void fn_1052fca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fca8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fca8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fcabu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052fcab ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052fcaeu, 5u, 0xffef373de9ull, 0x0ull);
    c->eip = 0x1052fcaeu; recomp_jump(c, 0x104233f0u); return;  /* 1052fcae JMP 0x104233f0 */
}
void fn_1052fcb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fcb3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fcb3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fcb6u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052fcb6 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052fcb9u, 5u, 0xffef3732e9ull, 0x0ull);
    c->eip = 0x1052fcb9u; recomp_jump(c, 0x104233f0u); return;  /* 1052fcb9 JMP 0x104233f0 */
}
void fn_1052fcd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fcd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fcd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fcd3u, 5u, 0xfffac968e9ull, 0x0ull);
    c->eip = 0x1052fcd3u; recomp_jump(c, 0x104dc640u); return;  /* 1052fcd3 JMP 0x104dc640 */
}
void fn_1052fcd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fcd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fcd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fcdbu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052fcdb ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052fcdeu, 5u, 0xffef370de9ull, 0x0ull);
    c->eip = 0x1052fcdeu; recomp_jump(c, 0x104233f0u); return;  /* 1052fcde JMP 0x104233f0 */
}
void fn_1052fce3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fce3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fce3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fce6u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052fce6 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052fce9u, 5u, 0xffef3702e9ull, 0x0ull);
    c->eip = 0x1052fce9u; recomp_jump(c, 0x104233f0u); return;  /* 1052fce9 JMP 0x104233f0 */
}
void fn_1052fcee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fceeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fcee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fcf1u, 3u, 0x40c183ull, 0x0ull);
    {   /* 1052fcf1 ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052fcf4u, 5u, 0xfff1a3e7e9ull, 0x0ull);
    c->eip = 0x1052fcf4u; recomp_jump(c, 0x1044a0e0u); return;  /* 1052fcf4 JMP 0x1044a0e0 */
}
void fn_1052fd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fd10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fd10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fd13u, 5u, 0xfffac928e9ull, 0x0ull);
    c->eip = 0x1052fd13u; recomp_jump(c, 0x104dc640u); return;  /* 1052fd13 JMP 0x104dc640 */
}
void fn_1052fd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fd30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fd30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fd33u, 5u, 0xfffac908e9ull, 0x0ull);
    c->eip = 0x1052fd33u; recomp_jump(c, 0x104dc640u); return;  /* 1052fd33 JMP 0x104dc640 */
}
void fn_1052fd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fd50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fd50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fd53u, 5u, 0xfffac8e8e9ull, 0x0ull);
    c->eip = 0x1052fd53u; recomp_jump(c, 0x104dc640u); return;  /* 1052fd53 JMP 0x104dc640 */
}
void fn_1052fd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fd58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fd58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fd5bu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052fd5b ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052fd5eu, 5u, 0xfff19adde9ull, 0x0ull);
    c->eip = 0x1052fd5eu; recomp_jump(c, 0x10449840u); return;  /* 1052fd5e JMP 0x10449840 */
}
void fn_1052fd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fd70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fd70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fd73u, 5u, 0xfffac8c8e9ull, 0x0ull);
    c->eip = 0x1052fd73u; recomp_jump(c, 0x104dc640u); return;  /* 1052fd73 JMP 0x104dc640 */
}
void fn_1052fd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fd90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fd90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fd93u, 5u, 0xfffac8a8e9ull, 0x0ull);
    c->eip = 0x1052fd93u; recomp_jump(c, 0x104dc640u); return;  /* 1052fd93 JMP 0x104dc640 */
}
void fn_1052fdb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fdb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fdb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fdb3u, 5u, 0xfffac888e9ull, 0x0ull);
    c->eip = 0x1052fdb3u; recomp_jump(c, 0x104dc640u); return;  /* 1052fdb3 JMP 0x104dc640 */
}
void fn_1052fdb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fdb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fdb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fdbbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 1052fdbb ADD ECX,0x34 */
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
    s3_instruction(c, 0x1052fdbeu, 5u, 0xfff19a7de9ull, 0x0ull);
    c->eip = 0x1052fdbeu; recomp_jump(c, 0x10449840u); return;  /* 1052fdbe JMP 0x10449840 */
}
void fn_1052fdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fdd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fdd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fdd3u, 5u, 0xfffac868e9ull, 0x0ull);
    c->eip = 0x1052fdd3u; recomp_jump(c, 0x104dc640u); return;  /* 1052fdd3 JMP 0x104dc640 */
}
void fn_1052fdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fdd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fdd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fddbu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052fddb ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052fddeu, 5u, 0xffef360de9ull, 0x0ull);
    c->eip = 0x1052fddeu; recomp_jump(c, 0x104233f0u); return;  /* 1052fdde JMP 0x104233f0 */
}
void fn_1052fdf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fdf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fdf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fdf3u, 5u, 0xfffac848e9ull, 0x0ull);
    c->eip = 0x1052fdf3u; recomp_jump(c, 0x104dc640u); return;  /* 1052fdf3 JMP 0x104dc640 */
}
void fn_1052fdf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fdf8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fdf8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fdfbu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052fdfb ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052fdfeu, 5u, 0xffef35ede9ull, 0x0ull);
    c->eip = 0x1052fdfeu; recomp_jump(c, 0x104233f0u); return;  /* 1052fdfe JMP 0x104233f0 */
}
void fn_1052fe10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fe10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fe10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fe13u, 5u, 0xfffac828e9ull, 0x0ull);
    c->eip = 0x1052fe13u; recomp_jump(c, 0x104dc640u); return;  /* 1052fe13 JMP 0x104dc640 */
}
void fn_1052fe18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fe18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fe18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fe1bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1052fe1b ADD ECX,0x38 */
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
    s3_instruction(c, 0x1052fe1eu, 5u, 0xffef35cde9ull, 0x0ull);
    c->eip = 0x1052fe1eu; recomp_jump(c, 0x104233f0u); return;  /* 1052fe1e JMP 0x104233f0 */
}
void fn_1052fe23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fe23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fe23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fe26u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1052fe26 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1052fe29u, 5u, 0xfff19a12e9ull, 0x0ull);
    c->eip = 0x1052fe29u; recomp_jump(c, 0x10449840u); return;  /* 1052fe29 JMP 0x10449840 */
}
void fn_1052fe40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fe40u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fe40 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fe43u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fe43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fe44u, 5u, 0xfffaed97e8ull, 0x0ull);
    {   /* 1052fe44 CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fe49u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x1052fe49u);
    s3_instruction(c, 0x1052fe49u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fe49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fe4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fe4a RET */
}
void fn_1052fe60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fe60u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fe60 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fe63u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fe63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fe64u, 5u, 0xfffaed77e8ull, 0x0ull);
    {   /* 1052fe64 CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fe69u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x1052fe69u);
    s3_instruction(c, 0x1052fe69u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fe69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fe6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fe6a RET */
}
void fn_1052fe80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fe80u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fe80 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fe83u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fe83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fe84u, 5u, 0xfffaed57e8ull, 0x0ull);
    {   /* 1052fe84 CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fe89u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x1052fe89u);
    s3_instruction(c, 0x1052fe89u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fe89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fe8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052fe8a RET */
}
void fn_1052fea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fea0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fea0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fea3u, 5u, 0xfffaea98e9ull, 0x0ull);
    c->eip = 0x1052fea3u; recomp_jump(c, 0x104de940u); return;  /* 1052fea3 JMP 0x104de940 */
}
void fn_1052fec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fec0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052fec0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052fec3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052fec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052fec4u, 5u, 0xfffaed17e8ull, 0x0ull);
    {   /* 1052fec4 CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052fec9u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x1052fec9u);
    s3_instruction(c, 0x1052fec9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052fec9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052fecau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052feca RET */
}
void fn_1052fee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052fee0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052fee0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052fee3u, 5u, 0xfffaea58e9ull, 0x0ull);
    c->eip = 0x1052fee3u; recomp_jump(c, 0x104de940u); return;  /* 1052fee3 JMP 0x104de940 */
}
void fn_1052ff00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ff00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ff00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ff03u, 5u, 0xfffaea38e9ull, 0x0ull);
    c->eip = 0x1052ff03u; recomp_jump(c, 0x104de940u); return;  /* 1052ff03 JMP 0x104de940 */
}
void fn_1052ff20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ff20u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052ff20 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ff23u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ff23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ff24u, 5u, 0xfffaecb7e8ull, 0x0ull);
    {   /* 1052ff24 CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ff29u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x1052ff29u);
    s3_instruction(c, 0x1052ff29u, 1u, 0x59ull, 0x0ull);
    {   /* 1052ff29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052ff2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ff2a RET */
}
void fn_1052ff40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ff40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ff40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ff43u, 5u, 0xfffae9f8e9ull, 0x0ull);
    c->eip = 0x1052ff43u; recomp_jump(c, 0x104de940u); return;  /* 1052ff43 JMP 0x104de940 */
}
void fn_1052ff60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ff60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ff60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ff63u, 5u, 0xfffae9d8e9ull, 0x0ull);
    c->eip = 0x1052ff63u; recomp_jump(c, 0x104de940u); return;  /* 1052ff63 JMP 0x104de940 */
}
void fn_1052ff80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ff80u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052ff80 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052ff83u, 5u, 0xfff09628e9ull, 0x0ull);
    c->eip = 0x1052ff83u; recomp_jump(c, 0x104395b0u); return;  /* 1052ff83 JMP 0x104395b0 */
}
void fn_1052ffa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ffa0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1052ffa0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1052ffa3u, 5u, 0xfff09608e9ull, 0x0ull);
    c->eip = 0x1052ffa3u; recomp_jump(c, 0x104395b0u); return;  /* 1052ffa3 JMP 0x104395b0 */
}
void fn_1052ffc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ffc0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1052ffc0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1052ffc3u, 1u, 0x50ull, 0x0ull);
    {   /* 1052ffc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1052ffc4u, 5u, 0xfffaec17e8ull, 0x0ull);
    {   /* 1052ffc4 CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1052ffc9u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x1052ffc9u);
    s3_instruction(c, 0x1052ffc9u, 1u, 0x59ull, 0x0ull);
    {   /* 1052ffc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1052ffcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1052ffca RET */
}
void fn_1052ffe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1052ffe0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1052ffe0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1052ffe3u, 5u, 0xfffae958e9ull, 0x0ull);
    c->eip = 0x1052ffe3u; recomp_jump(c, 0x104de940u); return;  /* 1052ffe3 JMP 0x104de940 */
}
void fn_10530000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530000u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530000 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530003u, 5u, 0xfff1fd88e9ull, 0x0ull);
    c->eip = 0x10530003u; recomp_jump(c, 0x1044fd90u); return;  /* 10530003 JMP 0x1044fd90 */
}
void fn_10530020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530020u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10530020 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10530023u, 1u, 0x50ull, 0x0ull);
    {   /* 10530023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10530024u, 5u, 0xfffaebb7e8ull, 0x0ull);
    {   /* 10530024 CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10530029u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x10530029u);
    s3_instruction(c, 0x10530029u, 1u, 0x59ull, 0x0ull);
    {   /* 10530029 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053002au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053002a RET */
}
void fn_10530040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530040u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530040 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530043u, 5u, 0xfffae8f8e9ull, 0x0ull);
    c->eip = 0x10530043u; recomp_jump(c, 0x104de940u); return;  /* 10530043 JMP 0x104de940 */
}
void fn_10530060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530060u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10530060 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10530063u, 1u, 0x50ull, 0x0ull);
    {   /* 10530063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10530064u, 5u, 0xfffaeb77e8ull, 0x0ull);
    {   /* 10530064 CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10530069u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x10530069u);
    s3_instruction(c, 0x10530069u, 1u, 0x59ull, 0x0ull);
    {   /* 10530069 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053006au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053006a RET */
}
void fn_10530080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530080u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530080 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530083u, 5u, 0xfffae8b8e9ull, 0x0ull);
    c->eip = 0x10530083u; recomp_jump(c, 0x104de940u); return;  /* 10530083 JMP 0x104de940 */
}
void fn_105300a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105300a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105300a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105300a3u, 5u, 0xfffae898e9ull, 0x0ull);
    c->eip = 0x105300a3u; recomp_jump(c, 0x104de940u); return;  /* 105300a3 JMP 0x104de940 */
}
void fn_105300c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105300c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 105300c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x105300c3u, 5u, 0xfff094e8e9ull, 0x0ull);
    c->eip = 0x105300c3u; recomp_jump(c, 0x104395b0u); return;  /* 105300c3 JMP 0x104395b0 */
}
void fn_105300e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105300e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 105300e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x105300e3u, 5u, 0xfff094c8e9ull, 0x0ull);
    c->eip = 0x105300e3u; recomp_jump(c, 0x104395b0u); return;  /* 105300e3 JMP 0x104395b0 */
}
void fn_10530100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530100u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530100 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530103u, 5u, 0xfff0a7f8e9ull, 0x0ull);
    c->eip = 0x10530103u; recomp_jump(c, 0x1043a900u); return;  /* 10530103 JMP 0x1043a900 */
}
void fn_10530120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530120u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530120 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530123u, 5u, 0xfff0a958e9ull, 0x0ull);
    c->eip = 0x10530123u; recomp_jump(c, 0x1043aa80u); return;  /* 10530123 JMP 0x1043aa80 */
}
void fn_10530140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530140u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530140 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530143u, 5u, 0xfff0a7b8e9ull, 0x0ull);
    c->eip = 0x10530143u; recomp_jump(c, 0x1043a900u); return;  /* 10530143 JMP 0x1043a900 */
}
void fn_10530160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530160u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530160 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530163u, 5u, 0xfff0a918e9ull, 0x0ull);
    c->eip = 0x10530163u; recomp_jump(c, 0x1043aa80u); return;  /* 10530163 JMP 0x1043aa80 */
}
void fn_10530180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530180u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530180 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530183u, 5u, 0xfff0a778e9ull, 0x0ull);
    c->eip = 0x10530183u; recomp_jump(c, 0x1043a900u); return;  /* 10530183 JMP 0x1043a900 */
}
void fn_105301a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105301a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105301a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105301a3u, 5u, 0xfff0a8d8e9ull, 0x0ull);
    c->eip = 0x105301a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105301a3 JMP 0x1043aa80 */
}
void fn_105301c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105301c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105301c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105301c3u, 5u, 0xfff0a738e9ull, 0x0ull);
    c->eip = 0x105301c3u; recomp_jump(c, 0x1043a900u); return;  /* 105301c3 JMP 0x1043a900 */
}
void fn_105301e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105301e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105301e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105301e3u, 5u, 0xfff0a898e9ull, 0x0ull);
    c->eip = 0x105301e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105301e3 JMP 0x1043aa80 */
}
void fn_10530200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530200u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530200 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530203u, 5u, 0xfff0a6f8e9ull, 0x0ull);
    c->eip = 0x10530203u; recomp_jump(c, 0x1043a900u); return;  /* 10530203 JMP 0x1043a900 */
}
void fn_10530220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530220u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530220 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530223u, 5u, 0xfff0a858e9ull, 0x0ull);
    c->eip = 0x10530223u; recomp_jump(c, 0x1043aa80u); return;  /* 10530223 JMP 0x1043aa80 */
}
void fn_10530240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530240u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530240 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530243u, 5u, 0xfff20108e9ull, 0x0ull);
    c->eip = 0x10530243u; recomp_jump(c, 0x10450350u); return;  /* 10530243 JMP 0x10450350 */
}
void fn_10530260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530260u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530260 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530263u, 5u, 0xfff200e8e9ull, 0x0ull);
    c->eip = 0x10530263u; recomp_jump(c, 0x10450350u); return;  /* 10530263 JMP 0x10450350 */
}
void fn_10530280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530280u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530280 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530283u, 5u, 0xfff200c8e9ull, 0x0ull);
    c->eip = 0x10530283u; recomp_jump(c, 0x10450350u); return;  /* 10530283 JMP 0x10450350 */
}
void fn_10530288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530288u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530288 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053028bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053028b ADD ECX,0x20 */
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
    s3_instruction(c, 0x1053028eu, 5u, 0xffeedbede9ull, 0x0ull);
    c->eip = 0x1053028eu; recomp_jump(c, 0x1041de80u); return;  /* 1053028e JMP 0x1041de80 */
}
void fn_105302a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105302a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105302a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105302a3u, 5u, 0xfff0a658e9ull, 0x0ull);
    c->eip = 0x105302a3u; recomp_jump(c, 0x1043a900u); return;  /* 105302a3 JMP 0x1043a900 */
}
void fn_105302c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105302c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105302c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105302c3u, 5u, 0xfff0a7b8e9ull, 0x0ull);
    c->eip = 0x105302c3u; recomp_jump(c, 0x1043aa80u); return;  /* 105302c3 JMP 0x1043aa80 */
}
void fn_105302e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105302e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105302e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105302e3u, 5u, 0xfff20068e9ull, 0x0ull);
    c->eip = 0x105302e3u; recomp_jump(c, 0x10450350u); return;  /* 105302e3 JMP 0x10450350 */
}
void fn_10530300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530300u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530300 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530303u, 5u, 0xfff20048e9ull, 0x0ull);
    c->eip = 0x10530303u; recomp_jump(c, 0x10450350u); return;  /* 10530303 JMP 0x10450350 */
}
void fn_10530320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530320u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530320 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530323u, 5u, 0xfff20028e9ull, 0x0ull);
    c->eip = 0x10530323u; recomp_jump(c, 0x10450350u); return;  /* 10530323 JMP 0x10450350 */
}
void fn_10530328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530328u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530328 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053032bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053032b ADD ECX,0x20 */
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
    s3_instruction(c, 0x1053032eu, 5u, 0xffeed79de9ull, 0x0ull);
    c->eip = 0x1053032eu; recomp_jump(c, 0x1041dad0u); return;  /* 1053032e JMP 0x1041dad0 */
}
void fn_10530340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530340u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530340 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530343u, 5u, 0xfff0a5b8e9ull, 0x0ull);
    c->eip = 0x10530343u; recomp_jump(c, 0x1043a900u); return;  /* 10530343 JMP 0x1043a900 */
}
void fn_10530360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530360u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530360 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530363u, 5u, 0xfff0a718e9ull, 0x0ull);
    c->eip = 0x10530363u; recomp_jump(c, 0x1043aa80u); return;  /* 10530363 JMP 0x1043aa80 */
}
void fn_10530380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530380u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530380 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530383u, 5u, 0xfff1ffc8e9ull, 0x0ull);
    c->eip = 0x10530383u; recomp_jump(c, 0x10450350u); return;  /* 10530383 JMP 0x10450350 */
}
void fn_105303a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105303a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105303a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105303a3u, 5u, 0xfff1ffa8e9ull, 0x0ull);
    c->eip = 0x105303a3u; recomp_jump(c, 0x10450350u); return;  /* 105303a3 JMP 0x10450350 */
}
void fn_105303c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105303c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105303c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105303c3u, 5u, 0xfff1ff88e9ull, 0x0ull);
    c->eip = 0x105303c3u; recomp_jump(c, 0x10450350u); return;  /* 105303c3 JMP 0x10450350 */
}
void fn_105303c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105303c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105303c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105303cbu, 3u, 0x20c183ull, 0x0ull);
    {   /* 105303cb ADD ECX,0x20 */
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
    s3_instruction(c, 0x105303ceu, 5u, 0xffeed6fde9ull, 0x0ull);
    c->eip = 0x105303ceu; recomp_jump(c, 0x1041dad0u); return;  /* 105303ce JMP 0x1041dad0 */
}
void fn_105303e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105303e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105303e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105303e3u, 5u, 0xfff0a518e9ull, 0x0ull);
    c->eip = 0x105303e3u; recomp_jump(c, 0x1043a900u); return;  /* 105303e3 JMP 0x1043a900 */
}
void fn_10530400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530400u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530400 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530403u, 5u, 0xfff0a678e9ull, 0x0ull);
    c->eip = 0x10530403u; recomp_jump(c, 0x1043aa80u); return;  /* 10530403 JMP 0x1043aa80 */
}
void fn_10530420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530420u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530420 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530423u, 5u, 0xfff1ff28e9ull, 0x0ull);
    c->eip = 0x10530423u; recomp_jump(c, 0x10450350u); return;  /* 10530423 JMP 0x10450350 */
}
void fn_10530440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530440u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530440 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530443u, 5u, 0xfff1ff08e9ull, 0x0ull);
    c->eip = 0x10530443u; recomp_jump(c, 0x10450350u); return;  /* 10530443 JMP 0x10450350 */
}
void fn_10530460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530460u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530460 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530463u, 5u, 0xfff1fee8e9ull, 0x0ull);
    c->eip = 0x10530463u; recomp_jump(c, 0x10450350u); return;  /* 10530463 JMP 0x10450350 */
}
void fn_10530468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530468u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530468 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053046bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053046b ADD ECX,0x20 */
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
    s3_instruction(c, 0x1053046eu, 5u, 0xffee57ede9ull, 0x0ull);
    c->eip = 0x1053046eu; recomp_jump(c, 0x10415c60u); return;  /* 1053046e JMP 0x10415c60 */
}
void fn_10530480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530480u, 6u, 0xffffeb388d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffeb38u));  /* 10530480 MOV ECX,dword ptr [EBP + -0x14c8] */
    s3_instruction(c, 0x10530486u, 5u, 0xfff1fec5e9ull, 0x0ull);
    c->eip = 0x10530486u; recomp_jump(c, 0x10450350u); return;  /* 10530486 JMP 0x10450350 */
}
void fn_1053048b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053048bu, 6u, 0xffffeb388d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffeb38u));  /* 1053048b MOV ECX,dword ptr [EBP + -0x14c8] */
    s3_instruction(c, 0x10530491u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10530491 ADD ECX,0x20 */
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
    s3_instruction(c, 0x10530494u, 5u, 0xffee57c7e9ull, 0x0ull);
    c->eip = 0x10530494u; recomp_jump(c, 0x10415c60u); return;  /* 10530494 JMP 0x10415c60 */
}
void fn_10530499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530499u, 6u, 0xffffeb3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeb3cu);  /* 10530499 LEA ECX,dword ptr [EBP + -0x14c4] */
    s3_instruction(c, 0x1053049fu, 5u, 0xffee57bce9ull, 0x0ull);
    c->eip = 0x1053049fu; recomp_jump(c, 0x10415c60u); return;  /* 1053049f JMP 0x10415c60 */
}
void fn_105304b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105304b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105304b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105304b3u, 5u, 0xfff0a448e9ull, 0x0ull);
    c->eip = 0x105304b3u; recomp_jump(c, 0x1043a900u); return;  /* 105304b3 JMP 0x1043a900 */
}
void fn_105304d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105304d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105304d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105304d3u, 5u, 0xfff0a5a8e9ull, 0x0ull);
    c->eip = 0x105304d3u; recomp_jump(c, 0x1043aa80u); return;  /* 105304d3 JMP 0x1043aa80 */
}
void fn_105304f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105304f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105304f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105304f3u, 5u, 0xfff0a408e9ull, 0x0ull);
    c->eip = 0x105304f3u; recomp_jump(c, 0x1043a900u); return;  /* 105304f3 JMP 0x1043a900 */
}
void fn_10530510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530510u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530510 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530513u, 5u, 0xfff0a568e9ull, 0x0ull);
    c->eip = 0x10530513u; recomp_jump(c, 0x1043aa80u); return;  /* 10530513 JMP 0x1043aa80 */
}
void fn_10530530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530530u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530530 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530533u, 5u, 0xfff0a3c8e9ull, 0x0ull);
    c->eip = 0x10530533u; recomp_jump(c, 0x1043a900u); return;  /* 10530533 JMP 0x1043a900 */
}
void fn_10530550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530550u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530550 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530553u, 5u, 0xfff0a528e9ull, 0x0ull);
    c->eip = 0x10530553u; recomp_jump(c, 0x1043aa80u); return;  /* 10530553 JMP 0x1043aa80 */
}
void fn_10530570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530570u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530570 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530573u, 5u, 0xfff0a388e9ull, 0x0ull);
    c->eip = 0x10530573u; recomp_jump(c, 0x1043a900u); return;  /* 10530573 JMP 0x1043a900 */
}
void fn_10530590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530590u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530590 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530593u, 5u, 0xfff0a4e8e9ull, 0x0ull);
    c->eip = 0x10530593u; recomp_jump(c, 0x1043aa80u); return;  /* 10530593 JMP 0x1043aa80 */
}
void fn_105305b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105305b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105305b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105305b3u, 5u, 0xfff1fd98e9ull, 0x0ull);
    c->eip = 0x105305b3u; recomp_jump(c, 0x10450350u); return;  /* 105305b3 JMP 0x10450350 */
}
void fn_105305d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105305d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105305d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105305d3u, 5u, 0xfff1fd78e9ull, 0x0ull);
    c->eip = 0x105305d3u; recomp_jump(c, 0x10450350u); return;  /* 105305d3 JMP 0x10450350 */
}
void fn_105305f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105305f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105305f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105305f3u, 5u, 0xfff1fd58e9ull, 0x0ull);
    c->eip = 0x105305f3u; recomp_jump(c, 0x10450350u); return;  /* 105305f3 JMP 0x10450350 */
}
void fn_105305f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105305f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105305f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105305fbu, 3u, 0x20c183ull, 0x0ull);
    {   /* 105305fb ADD ECX,0x20 */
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
    s3_instruction(c, 0x105305feu, 5u, 0xffee3bfde9ull, 0x0ull);
    c->eip = 0x105305feu; recomp_jump(c, 0x10414200u); return;  /* 105305fe JMP 0x10414200 */
}
void fn_10530610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530610u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530610 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530613u, 5u, 0xfff0a2e8e9ull, 0x0ull);
    c->eip = 0x10530613u; recomp_jump(c, 0x1043a900u); return;  /* 10530613 JMP 0x1043a900 */
}
void fn_10530630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530630u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530630 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530633u, 5u, 0xfff0a448e9ull, 0x0ull);
    c->eip = 0x10530633u; recomp_jump(c, 0x1043aa80u); return;  /* 10530633 JMP 0x1043aa80 */
}
void fn_10530650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530650u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530650 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530653u, 5u, 0xfff1fcf8e9ull, 0x0ull);
    c->eip = 0x10530653u; recomp_jump(c, 0x10450350u); return;  /* 10530653 JMP 0x10450350 */
}
void fn_10530670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530670u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530670 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530673u, 5u, 0xfff1fcd8e9ull, 0x0ull);
    c->eip = 0x10530673u; recomp_jump(c, 0x10450350u); return;  /* 10530673 JMP 0x10450350 */
}
void fn_10530690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530690u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530690 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530693u, 5u, 0xfff1fcb8e9ull, 0x0ull);
    c->eip = 0x10530693u; recomp_jump(c, 0x10450350u); return;  /* 10530693 JMP 0x10450350 */
}
void fn_10530698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530698u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530698 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053069bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053069b ADD ECX,0x20 */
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
    s3_instruction(c, 0x1053069eu, 5u, 0xffeea08de9ull, 0x0ull);
    c->eip = 0x1053069eu; recomp_jump(c, 0x1041a730u); return;  /* 1053069e JMP 0x1041a730 */
}
void fn_105306b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105306b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105306b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105306b3u, 5u, 0xfff1fc98e9ull, 0x0ull);
    c->eip = 0x105306b3u; recomp_jump(c, 0x10450350u); return;  /* 105306b3 JMP 0x10450350 */
}
void fn_105306b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105306b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105306b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105306bbu, 3u, 0x20c183ull, 0x0ull);
    {   /* 105306bb ADD ECX,0x20 */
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
    s3_instruction(c, 0x105306beu, 5u, 0xffeea06de9ull, 0x0ull);
    c->eip = 0x105306beu; recomp_jump(c, 0x1041a730u); return;  /* 105306be JMP 0x1041a730 */
}
void fn_105306d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105306d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105306d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105306d3u, 5u, 0xfff0a228e9ull, 0x0ull);
    c->eip = 0x105306d3u; recomp_jump(c, 0x1043a900u); return;  /* 105306d3 JMP 0x1043a900 */
}
void fn_105306f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105306f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105306f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105306f3u, 5u, 0xfff0a388e9ull, 0x0ull);
    c->eip = 0x105306f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105306f3 JMP 0x1043aa80 */
}
void fn_10530710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530710u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530710 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530713u, 5u, 0xfff1fc38e9ull, 0x0ull);
    c->eip = 0x10530713u; recomp_jump(c, 0x10450350u); return;  /* 10530713 JMP 0x10450350 */
}
void fn_10530730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530733u, 5u, 0xfff1fc18e9ull, 0x0ull);
    c->eip = 0x10530733u; recomp_jump(c, 0x10450350u); return;  /* 10530733 JMP 0x10450350 */
}
void fn_10530750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530750u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530750 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530753u, 5u, 0xfff1fbf8e9ull, 0x0ull);
    c->eip = 0x10530753u; recomp_jump(c, 0x10450350u); return;  /* 10530753 JMP 0x10450350 */
}
void fn_10530758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530758u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530758 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053075bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053075b ADD ECX,0x20 */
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
    s3_instruction(c, 0x1053075eu, 5u, 0xffee999de9ull, 0x0ull);
    c->eip = 0x1053075eu; recomp_jump(c, 0x1041a100u); return;  /* 1053075e JMP 0x1041a100 */
}
void fn_10530770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530770u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530770 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530773u, 5u, 0xfff0a188e9ull, 0x0ull);
    c->eip = 0x10530773u; recomp_jump(c, 0x1043a900u); return;  /* 10530773 JMP 0x1043a900 */
}
void fn_10530790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530790u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530790 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530793u, 5u, 0xfff0a2e8e9ull, 0x0ull);
    c->eip = 0x10530793u; recomp_jump(c, 0x1043aa80u); return;  /* 10530793 JMP 0x1043aa80 */
}
void fn_105307b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105307b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105307b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105307b3u, 5u, 0xfff1fb98e9ull, 0x0ull);
    c->eip = 0x105307b3u; recomp_jump(c, 0x10450350u); return;  /* 105307b3 JMP 0x10450350 */
}
void fn_105307d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105307d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105307d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105307d3u, 5u, 0xfff1fb78e9ull, 0x0ull);
    c->eip = 0x105307d3u; recomp_jump(c, 0x10450350u); return;  /* 105307d3 JMP 0x10450350 */
}
void fn_105307f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105307f0u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 105307f0 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x105307f3u, 5u, 0xffee74e8e9ull, 0x0ull);
    c->eip = 0x105307f3u; recomp_jump(c, 0x10417ce0u); return;  /* 105307f3 JMP 0x10417ce0 */
}
void fn_105307f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105307f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105307f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105307fbu, 5u, 0xfff1fb50e9ull, 0x0ull);
    c->eip = 0x105307fbu; recomp_jump(c, 0x10450350u); return;  /* 105307fb JMP 0x10450350 */
}
void fn_10530800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530800u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530800 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530803u, 3u, 0x34c183ull, 0x0ull);
    {   /* 10530803 ADD ECX,0x34 */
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
    s3_instruction(c, 0x10530806u, 5u, 0xffee74d5e9ull, 0x0ull);
    c->eip = 0x10530806u; recomp_jump(c, 0x10417ce0u); return;  /* 10530806 JMP 0x10417ce0 */
}
void fn_10530820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530820u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530820 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530823u, 5u, 0xfff0a0d8e9ull, 0x0ull);
    c->eip = 0x10530823u; recomp_jump(c, 0x1043a900u); return;  /* 10530823 JMP 0x1043a900 */
}
void fn_10530840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530840u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530840 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530843u, 5u, 0xfff0a238e9ull, 0x0ull);
    c->eip = 0x10530843u; recomp_jump(c, 0x1043aa80u); return;  /* 10530843 JMP 0x1043aa80 */
}
void fn_10530860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530860u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530860 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530863u, 5u, 0xfff1fae8e9ull, 0x0ull);
    c->eip = 0x10530863u; recomp_jump(c, 0x10450350u); return;  /* 10530863 JMP 0x10450350 */
}
void fn_10530880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530880u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530880 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530883u, 5u, 0xfff1fac8e9ull, 0x0ull);
    c->eip = 0x10530883u; recomp_jump(c, 0x10450350u); return;  /* 10530883 JMP 0x10450350 */
}
void fn_105308a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105308a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105308a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105308a3u, 5u, 0xfff1faa8e9ull, 0x0ull);
    c->eip = 0x105308a3u; recomp_jump(c, 0x10450350u); return;  /* 105308a3 JMP 0x10450350 */
}
void fn_105308a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105308a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105308a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105308abu, 3u, 0x20c183ull, 0x0ull);
    {   /* 105308ab ADD ECX,0x20 */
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
    s3_instruction(c, 0x105308aeu, 5u, 0xffeee65de9ull, 0x0ull);
    c->eip = 0x105308aeu; recomp_jump(c, 0x1041ef10u); return;  /* 105308ae JMP 0x1041ef10 */
}
void fn_105308c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105308c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105308c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105308c3u, 5u, 0xfff0a038e9ull, 0x0ull);
    c->eip = 0x105308c3u; recomp_jump(c, 0x1043a900u); return;  /* 105308c3 JMP 0x1043a900 */
}
void fn_105308e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105308e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105308e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105308e3u, 5u, 0xfff0a198e9ull, 0x0ull);
    c->eip = 0x105308e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105308e3 JMP 0x1043aa80 */
}
void fn_10530900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530900u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530900 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530903u, 5u, 0xfff09ff8e9ull, 0x0ull);
    c->eip = 0x10530903u; recomp_jump(c, 0x1043a900u); return;  /* 10530903 JMP 0x1043a900 */
}
void fn_10530920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530920u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530920 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530923u, 5u, 0xfff0a158e9ull, 0x0ull);
    c->eip = 0x10530923u; recomp_jump(c, 0x1043aa80u); return;  /* 10530923 JMP 0x1043aa80 */
}
void fn_10530940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530940u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530940 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530943u, 5u, 0xfff1fa08e9ull, 0x0ull);
    c->eip = 0x10530943u; recomp_jump(c, 0x10450350u); return;  /* 10530943 JMP 0x10450350 */
}
void fn_10530960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530963u, 5u, 0xfff1f9e8e9ull, 0x0ull);
    c->eip = 0x10530963u; recomp_jump(c, 0x10450350u); return;  /* 10530963 JMP 0x10450350 */
}
void fn_10530980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530980u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530980 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530983u, 5u, 0xfff1f9c8e9ull, 0x0ull);
    c->eip = 0x10530983u; recomp_jump(c, 0x10450350u); return;  /* 10530983 JMP 0x10450350 */
}
void fn_10530988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530988u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530988 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053098bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053098b ADD ECX,0x20 */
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
    s3_instruction(c, 0x1053098eu, 5u, 0xffee60fde9ull, 0x0ull);
    c->eip = 0x1053098eu; recomp_jump(c, 0x10416a90u); return;  /* 1053098e JMP 0x10416a90 */
}
void fn_105309a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105309a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105309a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105309a3u, 5u, 0xfff09f58e9ull, 0x0ull);
    c->eip = 0x105309a3u; recomp_jump(c, 0x1043a900u); return;  /* 105309a3 JMP 0x1043a900 */
}
void fn_105309c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105309c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105309c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105309c3u, 5u, 0xfff0a0b8e9ull, 0x0ull);
    c->eip = 0x105309c3u; recomp_jump(c, 0x1043aa80u); return;  /* 105309c3 JMP 0x1043aa80 */
}
void fn_105309e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105309e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105309e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105309e3u, 5u, 0xfff09f18e9ull, 0x0ull);
    c->eip = 0x105309e3u; recomp_jump(c, 0x1043a900u); return;  /* 105309e3 JMP 0x1043a900 */
}
void fn_10530a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530a00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530a00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530a03u, 5u, 0xfff0a078e9ull, 0x0ull);
    c->eip = 0x10530a03u; recomp_jump(c, 0x1043aa80u); return;  /* 10530a03 JMP 0x1043aa80 */
}
void fn_10530a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530a20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530a20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530a23u, 5u, 0xfff09ed8e9ull, 0x0ull);
    c->eip = 0x10530a23u; recomp_jump(c, 0x1043a900u); return;  /* 10530a23 JMP 0x1043a900 */
}
void fn_10530a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530a40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530a40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530a43u, 5u, 0xfff0a038e9ull, 0x0ull);
    c->eip = 0x10530a43u; recomp_jump(c, 0x1043aa80u); return;  /* 10530a43 JMP 0x1043aa80 */
}
void fn_10530a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530a60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530a60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530a63u, 5u, 0xfff1f8e8e9ull, 0x0ull);
    c->eip = 0x10530a63u; recomp_jump(c, 0x10450350u); return;  /* 10530a63 JMP 0x10450350 */
}
void fn_10530a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530a68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530a68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530a6bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530a6b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530a6eu, 5u, 0xffed507de9ull, 0x0ull);
    c->eip = 0x10530a6eu; recomp_jump(c, 0x10405af0u); return;  /* 10530a6e JMP 0x10405af0 */
}
void fn_10530a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530a80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530a80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530a83u, 5u, 0xfff1f8c8e9ull, 0x0ull);
    c->eip = 0x10530a83u; recomp_jump(c, 0x10450350u); return;  /* 10530a83 JMP 0x10450350 */
}
void fn_10530a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530a88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530a88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530a8bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530a8b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530a8eu, 5u, 0xffed505de9ull, 0x0ull);
    c->eip = 0x10530a8eu; recomp_jump(c, 0x10405af0u); return;  /* 10530a8e JMP 0x10405af0 */
}
void fn_10530aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530aa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530aa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530aa3u, 5u, 0xfff1f8a8e9ull, 0x0ull);
    c->eip = 0x10530aa3u; recomp_jump(c, 0x10450350u); return;  /* 10530aa3 JMP 0x10450350 */
}
void fn_10530aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530aa8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530aa8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530aabu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530aab ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530aaeu, 5u, 0xffed503de9ull, 0x0ull);
    c->eip = 0x10530aaeu; recomp_jump(c, 0x10405af0u); return;  /* 10530aae JMP 0x10405af0 */
}
void fn_10530ab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ab3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530ab3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530ab6u, 6u, 0x134c181ull, 0x0ull);
    {   /* 10530ab6 ADD ECX,0x134 */
        uint32_t a_ = c->r[1], b_ = 0x134u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10530abcu, 5u, 0xffee21ffe9ull, 0x0ull);
    c->eip = 0x10530abcu; recomp_jump(c, 0x10412cc0u); return;  /* 10530abc JMP 0x10412cc0 */
}
void fn_10530ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ad0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530ad0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530ad3u, 5u, 0xfff09e28e9ull, 0x0ull);
    c->eip = 0x10530ad3u; recomp_jump(c, 0x1043a900u); return;  /* 10530ad3 JMP 0x1043a900 */
}
void fn_10530af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530af0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530af0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530af3u, 5u, 0xfff09f88e9ull, 0x0ull);
    c->eip = 0x10530af3u; recomp_jump(c, 0x1043aa80u); return;  /* 10530af3 JMP 0x1043aa80 */
}
void fn_10530b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530b10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530b10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530b13u, 5u, 0xfff1f838e9ull, 0x0ull);
    c->eip = 0x10530b13u; recomp_jump(c, 0x10450350u); return;  /* 10530b13 JMP 0x10450350 */
}
void fn_10530b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530b30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530b30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530b33u, 5u, 0xfff1f818e9ull, 0x0ull);
    c->eip = 0x10530b33u; recomp_jump(c, 0x10450350u); return;  /* 10530b33 JMP 0x10450350 */
}
void fn_10530b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530b50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530b50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530b53u, 5u, 0xfff1f7f8e9ull, 0x0ull);
    c->eip = 0x10530b53u; recomp_jump(c, 0x10450350u); return;  /* 10530b53 JMP 0x10450350 */
}
void fn_10530b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530b58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530b58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530b5bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 10530b5b ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10530b5eu, 5u, 0xffed4ffde9ull, 0x0ull);
    c->eip = 0x10530b5eu; recomp_jump(c, 0x10405b60u); return;  /* 10530b5e JMP 0x10405b60 */
}
void fn_10530b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530b70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530b70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530b73u, 5u, 0xfff09d88e9ull, 0x0ull);
    c->eip = 0x10530b73u; recomp_jump(c, 0x1043a900u); return;  /* 10530b73 JMP 0x1043a900 */
}
void fn_10530b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530b90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530b90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530b93u, 5u, 0xfff09ee8e9ull, 0x0ull);
    c->eip = 0x10530b93u; recomp_jump(c, 0x1043aa80u); return;  /* 10530b93 JMP 0x1043aa80 */
}
void fn_10530bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530bb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530bb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530bb3u, 5u, 0xfff1f798e9ull, 0x0ull);
    c->eip = 0x10530bb3u; recomp_jump(c, 0x10450350u); return;  /* 10530bb3 JMP 0x10450350 */
}
void fn_10530bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530bb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530bb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530bbbu, 3u, 0x20c183ull, 0x0ull);
    {   /* 10530bbb ADD ECX,0x20 */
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
    s3_instruction(c, 0x10530bbeu, 5u, 0xffed834de9ull, 0x0ull);
    c->eip = 0x10530bbeu; recomp_jump(c, 0x10408f10u); return;  /* 10530bbe JMP 0x10408f10 */
}
void fn_10530bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530bd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530bd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530bd3u, 5u, 0xfff1f778e9ull, 0x0ull);
    c->eip = 0x10530bd3u; recomp_jump(c, 0x10450350u); return;  /* 10530bd3 JMP 0x10450350 */
}
void fn_10530bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530bd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530bd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530bdbu, 3u, 0x20c183ull, 0x0ull);
    {   /* 10530bdb ADD ECX,0x20 */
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
    s3_instruction(c, 0x10530bdeu, 5u, 0xffed832de9ull, 0x0ull);
    c->eip = 0x10530bdeu; recomp_jump(c, 0x10408f10u); return;  /* 10530bde JMP 0x10408f10 */
}
void fn_10530bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530bf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530bf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530bf3u, 5u, 0xfff1f758e9ull, 0x0ull);
    c->eip = 0x10530bf3u; recomp_jump(c, 0x10450350u); return;  /* 10530bf3 JMP 0x10450350 */
}
void fn_10530bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530bf8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530bf8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530bfbu, 3u, 0x20c183ull, 0x0ull);
    {   /* 10530bfb ADD ECX,0x20 */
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
    s3_instruction(c, 0x10530bfeu, 5u, 0xffed830de9ull, 0x0ull);
    c->eip = 0x10530bfeu; recomp_jump(c, 0x10408f10u); return;  /* 10530bfe JMP 0x10408f10 */
}
void fn_10530c03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530c03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530c03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530c06u, 6u, 0xb9cc181ull, 0x0ull);
    {   /* 10530c06 ADD ECX,0xb9c */
        uint32_t a_ = c->r[1], b_ = 0xb9cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10530c0cu, 5u, 0xffee20afe9ull, 0x0ull);
    c->eip = 0x10530c0cu; recomp_jump(c, 0x10412cc0u); return;  /* 10530c0c JMP 0x10412cc0 */
}
void fn_10530c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530c20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530c20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530c23u, 5u, 0xfff09cd8e9ull, 0x0ull);
    c->eip = 0x10530c23u; recomp_jump(c, 0x1043a900u); return;  /* 10530c23 JMP 0x1043a900 */
}
void fn_10530c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530c40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530c40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530c43u, 5u, 0xfff09e38e9ull, 0x0ull);
    c->eip = 0x10530c43u; recomp_jump(c, 0x1043aa80u); return;  /* 10530c43 JMP 0x1043aa80 */
}
void fn_10530c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530c60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530c60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530c63u, 5u, 0xfff09c98e9ull, 0x0ull);
    c->eip = 0x10530c63u; recomp_jump(c, 0x1043a900u); return;  /* 10530c63 JMP 0x1043a900 */
}
void fn_10530c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530c80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530c80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530c83u, 5u, 0xfff09df8e9ull, 0x0ull);
    c->eip = 0x10530c83u; recomp_jump(c, 0x1043aa80u); return;  /* 10530c83 JMP 0x1043aa80 */
}
void fn_10530ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ca0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530ca0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530ca3u, 5u, 0xfff1f6a8e9ull, 0x0ull);
    c->eip = 0x10530ca3u; recomp_jump(c, 0x10450350u); return;  /* 10530ca3 JMP 0x10450350 */
}
void fn_10530ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ca8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530ca8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530cabu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530cab ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530caeu, 5u, 0xffeec2dde9ull, 0x0ull);
    c->eip = 0x10530caeu; recomp_jump(c, 0x1041cf90u); return;  /* 10530cae JMP 0x1041cf90 */
}
void fn_10530cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530cc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530cc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530cc3u, 5u, 0xfff1f688e9ull, 0x0ull);
    c->eip = 0x10530cc3u; recomp_jump(c, 0x10450350u); return;  /* 10530cc3 JMP 0x10450350 */
}
void fn_10530cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530cc8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530cc8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530ccbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530ccb ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530cceu, 5u, 0xffeec2bde9ull, 0x0ull);
    c->eip = 0x10530cceu; recomp_jump(c, 0x1041cf90u); return;  /* 10530cce JMP 0x1041cf90 */
}
void fn_10530ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ce0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530ce0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530ce3u, 5u, 0xfff1f668e9ull, 0x0ull);
    c->eip = 0x10530ce3u; recomp_jump(c, 0x10450350u); return;  /* 10530ce3 JMP 0x10450350 */
}
void fn_10530ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ce8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530ce8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530cebu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530ceb ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530ceeu, 5u, 0xffeec29de9ull, 0x0ull);
    c->eip = 0x10530ceeu; recomp_jump(c, 0x1041cf90u); return;  /* 10530cee JMP 0x1041cf90 */
}
void fn_10530d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530d00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530d00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530d03u, 5u, 0xfff1f648e9ull, 0x0ull);
    c->eip = 0x10530d03u; recomp_jump(c, 0x10450350u); return;  /* 10530d03 JMP 0x10450350 */
}
void fn_10530d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530d08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530d08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530d0bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530d0b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530d0eu, 5u, 0xffeec27de9ull, 0x0ull);
    c->eip = 0x10530d0eu; recomp_jump(c, 0x1041cf90u); return;  /* 10530d0e JMP 0x1041cf90 */
}
void fn_10530d13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530d13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530d13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530d16u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 10530d16 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10530d1cu, 5u, 0xffeead4fe9ull, 0x0ull);
    c->eip = 0x10530d1cu; recomp_jump(c, 0x1041ba70u); return;  /* 10530d1c JMP 0x1041ba70 */
}
void fn_10530d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530d30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530d30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530d33u, 5u, 0xfff09bc8e9ull, 0x0ull);
    c->eip = 0x10530d33u; recomp_jump(c, 0x1043a900u); return;  /* 10530d33 JMP 0x1043a900 */
}
void fn_10530d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530d50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530d50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530d53u, 5u, 0xfff09d28e9ull, 0x0ull);
    c->eip = 0x10530d53u; recomp_jump(c, 0x1043aa80u); return;  /* 10530d53 JMP 0x1043aa80 */
}
void fn_10530d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530d70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530d70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530d73u, 5u, 0xfff1f5d8e9ull, 0x0ull);
    c->eip = 0x10530d73u; recomp_jump(c, 0x10450350u); return;  /* 10530d73 JMP 0x10450350 */
}
void fn_10530d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530d78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530d78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530d7bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530d7b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530d7eu, 5u, 0xffeeb8ede9ull, 0x0ull);
    c->eip = 0x10530d7eu; recomp_jump(c, 0x1041c670u); return;  /* 10530d7e JMP 0x1041c670 */
}
void fn_10530d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530d90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530d90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530d93u, 5u, 0xfff1f5b8e9ull, 0x0ull);
    c->eip = 0x10530d93u; recomp_jump(c, 0x10450350u); return;  /* 10530d93 JMP 0x10450350 */
}
void fn_10530d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530d98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530d98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530d9bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530d9b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530d9eu, 5u, 0xffeeb8cde9ull, 0x0ull);
    c->eip = 0x10530d9eu; recomp_jump(c, 0x1041c670u); return;  /* 10530d9e JMP 0x1041c670 */
}
void fn_10530db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530db0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530db0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530db3u, 5u, 0xfff1f598e9ull, 0x0ull);
    c->eip = 0x10530db3u; recomp_jump(c, 0x10450350u); return;  /* 10530db3 JMP 0x10450350 */
}
void fn_10530db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530db8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530db8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530dbbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530dbb ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530dbeu, 5u, 0xffeeb8ade9ull, 0x0ull);
    c->eip = 0x10530dbeu; recomp_jump(c, 0x1041c670u); return;  /* 10530dbe JMP 0x1041c670 */
}
void fn_10530dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530dd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530dd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530dd3u, 5u, 0xfff1f578e9ull, 0x0ull);
    c->eip = 0x10530dd3u; recomp_jump(c, 0x10450350u); return;  /* 10530dd3 JMP 0x10450350 */
}
void fn_10530dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530dd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530dd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530ddbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530ddb ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530ddeu, 5u, 0xffeeb88de9ull, 0x0ull);
    c->eip = 0x10530ddeu; recomp_jump(c, 0x1041c670u); return;  /* 10530dde JMP 0x1041c670 */
}
void fn_10530de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530de3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530de3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530de6u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10530de6 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10530decu, 5u, 0xffeeac7fe9ull, 0x0ull);
    c->eip = 0x10530decu; recomp_jump(c, 0x1041ba70u); return;  /* 10530dec JMP 0x1041ba70 */
}
void fn_10530e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530e00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530e00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530e03u, 5u, 0xfff09af8e9ull, 0x0ull);
    c->eip = 0x10530e03u; recomp_jump(c, 0x1043a900u); return;  /* 10530e03 JMP 0x1043a900 */
}
void fn_10530e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530e20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530e20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530e23u, 5u, 0xfff09c58e9ull, 0x0ull);
    c->eip = 0x10530e23u; recomp_jump(c, 0x1043aa80u); return;  /* 10530e23 JMP 0x1043aa80 */
}
void fn_10530e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530e40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530e40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530e43u, 5u, 0xfff1f508e9ull, 0x0ull);
    c->eip = 0x10530e43u; recomp_jump(c, 0x10450350u); return;  /* 10530e43 JMP 0x10450350 */
}
void fn_10530e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530e48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530e48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530e4bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530e4b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530e4eu, 5u, 0xffeec13de9ull, 0x0ull);
    c->eip = 0x10530e4eu; recomp_jump(c, 0x1041cf90u); return;  /* 10530e4e JMP 0x1041cf90 */
}
void fn_10530e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530e60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530e60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530e63u, 5u, 0xfff1f4e8e9ull, 0x0ull);
    c->eip = 0x10530e63u; recomp_jump(c, 0x10450350u); return;  /* 10530e63 JMP 0x10450350 */
}
void fn_10530e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530e68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530e68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530e6bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530e6b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530e6eu, 5u, 0xffeec11de9ull, 0x0ull);
    c->eip = 0x10530e6eu; recomp_jump(c, 0x1041cf90u); return;  /* 10530e6e JMP 0x1041cf90 */
}
void fn_10530e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530e80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530e80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530e83u, 5u, 0xfff1f4c8e9ull, 0x0ull);
    c->eip = 0x10530e83u; recomp_jump(c, 0x10450350u); return;  /* 10530e83 JMP 0x10450350 */
}
void fn_10530e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530e88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530e88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530e8bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530e8b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530e8eu, 5u, 0xffeec0fde9ull, 0x0ull);
    c->eip = 0x10530e8eu; recomp_jump(c, 0x1041cf90u); return;  /* 10530e8e JMP 0x1041cf90 */
}
void fn_10530ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ea0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530ea0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530ea3u, 5u, 0xfff1f4a8e9ull, 0x0ull);
    c->eip = 0x10530ea3u; recomp_jump(c, 0x10450350u); return;  /* 10530ea3 JMP 0x10450350 */
}
void fn_10530ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ea8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530ea8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530eabu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530eab ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530eaeu, 5u, 0xffeec0dde9ull, 0x0ull);
    c->eip = 0x10530eaeu; recomp_jump(c, 0x1041cf90u); return;  /* 10530eae JMP 0x1041cf90 */
}
void fn_10530eb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530eb3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530eb3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530eb6u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 10530eb6 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10530ebcu, 5u, 0xffeeabafe9ull, 0x0ull);
    c->eip = 0x10530ebcu; recomp_jump(c, 0x1041ba70u); return;  /* 10530ebc JMP 0x1041ba70 */
}
void fn_10530ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ed0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530ed0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530ed3u, 5u, 0xfff09a28e9ull, 0x0ull);
    c->eip = 0x10530ed3u; recomp_jump(c, 0x1043a900u); return;  /* 10530ed3 JMP 0x1043a900 */
}
void fn_10530ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530ef0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530ef0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530ef3u, 5u, 0xfff09b88e9ull, 0x0ull);
    c->eip = 0x10530ef3u; recomp_jump(c, 0x1043aa80u); return;  /* 10530ef3 JMP 0x1043aa80 */
}
void fn_10530f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530f10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530f10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530f13u, 5u, 0xfff1f438e9ull, 0x0ull);
    c->eip = 0x10530f13u; recomp_jump(c, 0x10450350u); return;  /* 10530f13 JMP 0x10450350 */
}
void fn_10530f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530f18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530f18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530f1bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530f1b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530f1eu, 5u, 0xffeeb74de9ull, 0x0ull);
    c->eip = 0x10530f1eu; recomp_jump(c, 0x1041c670u); return;  /* 10530f1e JMP 0x1041c670 */
}
void fn_10530f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530f30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530f30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530f33u, 5u, 0xfff1f418e9ull, 0x0ull);
    c->eip = 0x10530f33u; recomp_jump(c, 0x10450350u); return;  /* 10530f33 JMP 0x10450350 */
}
void fn_10530f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530f38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530f38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530f3bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530f3b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530f3eu, 5u, 0xffeeb72de9ull, 0x0ull);
    c->eip = 0x10530f3eu; recomp_jump(c, 0x1041c670u); return;  /* 10530f3e JMP 0x1041c670 */
}
void fn_10530f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530f50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530f50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530f53u, 5u, 0xfff1f3f8e9ull, 0x0ull);
    c->eip = 0x10530f53u; recomp_jump(c, 0x10450350u); return;  /* 10530f53 JMP 0x10450350 */
}
void fn_10530f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530f58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530f58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530f5bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530f5b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530f5eu, 5u, 0xffeeb70de9ull, 0x0ull);
    c->eip = 0x10530f5eu; recomp_jump(c, 0x1041c670u); return;  /* 10530f5e JMP 0x1041c670 */
}
void fn_10530f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530f70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530f70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530f73u, 5u, 0xfff1f3d8e9ull, 0x0ull);
    c->eip = 0x10530f73u; recomp_jump(c, 0x10450350u); return;  /* 10530f73 JMP 0x10450350 */
}
void fn_10530f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530f78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530f78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530f7bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10530f7b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10530f7eu, 5u, 0xffeeb6ede9ull, 0x0ull);
    c->eip = 0x10530f7eu; recomp_jump(c, 0x1041c670u); return;  /* 10530f7e JMP 0x1041c670 */
}
void fn_10530f83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530f83u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10530f83 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10530f86u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10530f86 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10530f8cu, 5u, 0xffeeaadfe9ull, 0x0ull);
    c->eip = 0x10530f8cu; recomp_jump(c, 0x1041ba70u); return;  /* 10530f8c JMP 0x1041ba70 */
}
void fn_10530fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530fa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530fa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530fa3u, 5u, 0xfff09958e9ull, 0x0ull);
    c->eip = 0x10530fa3u; recomp_jump(c, 0x1043a900u); return;  /* 10530fa3 JMP 0x1043a900 */
}
void fn_10530fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530fc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10530fc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10530fc3u, 5u, 0xfff09ab8e9ull, 0x0ull);
    c->eip = 0x10530fc3u; recomp_jump(c, 0x1043aa80u); return;  /* 10530fc3 JMP 0x1043aa80 */
}
void fn_10530fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10530fe0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10530fe0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10530fe3u, 5u, 0xfff09918e9ull, 0x0ull);
    c->eip = 0x10530fe3u; recomp_jump(c, 0x1043a900u); return;  /* 10530fe3 JMP 0x1043a900 */
}
void fn_10531000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531000u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531000 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531003u, 5u, 0xfff09a78e9ull, 0x0ull);
    c->eip = 0x10531003u; recomp_jump(c, 0x1043aa80u); return;  /* 10531003 JMP 0x1043aa80 */
}
void fn_10531020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531020u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531020 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531023u, 5u, 0xfff1f328e9ull, 0x0ull);
    c->eip = 0x10531023u; recomp_jump(c, 0x10450350u); return;  /* 10531023 JMP 0x10450350 */
}
void fn_10531028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531028u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531028 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053102bu, 5u, 0xffef1b20e9ull, 0x0ull);
    c->eip = 0x1053102bu; recomp_jump(c, 0x10422b50u); return;  /* 1053102b JMP 0x10422b50 */
}
void fn_10531030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531030u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531030 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531033u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10531033 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10531036u, 5u, 0xffef19f5e9ull, 0x0ull);
    c->eip = 0x10531036u; recomp_jump(c, 0x10422a30u); return;  /* 10531036 JMP 0x10422a30 */
}
void fn_1053103b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053103bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053103b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053103eu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1053103e ADD ECX,0x38 */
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
    s3_instruction(c, 0x10531041u, 5u, 0xffeeaa2ae9ull, 0x0ull);
    c->eip = 0x10531041u; recomp_jump(c, 0x1041ba70u); return;  /* 10531041 JMP 0x1041ba70 */
}
void fn_10531050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531050u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531050 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531053u, 5u, 0xfff1f2f8e9ull, 0x0ull);
    c->eip = 0x10531053u; recomp_jump(c, 0x10450350u); return;  /* 10531053 JMP 0x10450350 */
}
void fn_10531058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531058u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531058 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053105bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053105b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053105eu, 5u, 0xffef19cde9ull, 0x0ull);
    c->eip = 0x1053105eu; recomp_jump(c, 0x10422a30u); return;  /* 1053105e JMP 0x10422a30 */
}
void fn_10531063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531063u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531063 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531066u, 3u, 0x38c183ull, 0x0ull);
    {   /* 10531066 ADD ECX,0x38 */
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
    s3_instruction(c, 0x10531069u, 5u, 0xffeeaa02e9ull, 0x0ull);
    c->eip = 0x10531069u; recomp_jump(c, 0x1041ba70u); return;  /* 10531069 JMP 0x1041ba70 */
}
void fn_10531080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531080u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531080 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531083u, 5u, 0xfff1f2c8e9ull, 0x0ull);
    c->eip = 0x10531083u; recomp_jump(c, 0x10450350u); return;  /* 10531083 JMP 0x10450350 */
}
void fn_10531088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531088u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531088 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053108bu, 5u, 0xffef1ac0e9ull, 0x0ull);
    c->eip = 0x1053108bu; recomp_jump(c, 0x10422b50u); return;  /* 1053108b JMP 0x10422b50 */
}
void fn_10531090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531090u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531090 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531093u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10531093 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10531096u, 5u, 0xffef1995e9ull, 0x0ull);
    c->eip = 0x10531096u; recomp_jump(c, 0x10422a30u); return;  /* 10531096 JMP 0x10422a30 */
}
void fn_1053109b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053109bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053109b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053109eu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1053109e ADD ECX,0x38 */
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
    s3_instruction(c, 0x105310a1u, 5u, 0xffeea9cae9ull, 0x0ull);
    c->eip = 0x105310a1u; recomp_jump(c, 0x1041ba70u); return;  /* 105310a1 JMP 0x1041ba70 */
}
void fn_105310b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105310b0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105310b0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105310b3u, 5u, 0xfff1f298e9ull, 0x0ull);
    c->eip = 0x105310b3u; recomp_jump(c, 0x10450350u); return;  /* 105310b3 JMP 0x10450350 */
}
void fn_105310b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105310b8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105310b8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105310bbu, 5u, 0xffef1a90e9ull, 0x0ull);
    c->eip = 0x105310bbu; recomp_jump(c, 0x10422b50u); return;  /* 105310bb JMP 0x10422b50 */
}
void fn_105310c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105310c0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105310c0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105310c3u, 3u, 0x28c183ull, 0x0ull);
    {   /* 105310c3 ADD ECX,0x28 */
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
    s3_instruction(c, 0x105310c6u, 5u, 0xffef1965e9ull, 0x0ull);
    c->eip = 0x105310c6u; recomp_jump(c, 0x10422a30u); return;  /* 105310c6 JMP 0x10422a30 */
}
void fn_105310cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105310cbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105310cb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105310ceu, 3u, 0x38c183ull, 0x0ull);
    {   /* 105310ce ADD ECX,0x38 */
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
    s3_instruction(c, 0x105310d1u, 5u, 0xffeea99ae9ull, 0x0ull);
    c->eip = 0x105310d1u; recomp_jump(c, 0x1041ba70u); return;  /* 105310d1 JMP 0x1041ba70 */
}
void fn_105310d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105310d6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105310d6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105310d9u, 6u, 0x438c181ull, 0x0ull);
    {   /* 105310d9 ADD ECX,0x438 */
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
    s3_instruction(c, 0x105310dfu, 5u, 0xffeea98ce9ull, 0x0ull);
    c->eip = 0x105310dfu; recomp_jump(c, 0x1041ba70u); return;  /* 105310df JMP 0x1041ba70 */
}
void fn_105310f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105310f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105310f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105310f3u, 5u, 0xfff1f258e9ull, 0x0ull);
    c->eip = 0x105310f3u; recomp_jump(c, 0x10450350u); return;  /* 105310f3 JMP 0x10450350 */
}
void fn_105310f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105310f8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105310f8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105310fbu, 5u, 0xffef1a50e9ull, 0x0ull);
    c->eip = 0x105310fbu; recomp_jump(c, 0x10422b50u); return;  /* 105310fb JMP 0x10422b50 */
}
void fn_10531100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531100u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531100 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531103u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10531103 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10531106u, 5u, 0xffef1925e9ull, 0x0ull);
    c->eip = 0x10531106u; recomp_jump(c, 0x10422a30u); return;  /* 10531106 JMP 0x10422a30 */
}
void fn_1053110b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053110bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053110b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053110eu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1053110e ADD ECX,0x38 */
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
    s3_instruction(c, 0x10531111u, 5u, 0xffeea95ae9ull, 0x0ull);
    c->eip = 0x10531111u; recomp_jump(c, 0x1041ba70u); return;  /* 10531111 JMP 0x1041ba70 */
}
void fn_10531116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531116u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531116 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531119u, 6u, 0x438c181ull, 0x0ull);
    {   /* 10531119 ADD ECX,0x438 */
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
    s3_instruction(c, 0x1053111fu, 5u, 0xffeea94ce9ull, 0x0ull);
    c->eip = 0x1053111fu; recomp_jump(c, 0x1041ba70u); return;  /* 1053111f JMP 0x1041ba70 */
}
void fn_10531130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531130u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531130 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531133u, 5u, 0xfff1f218e9ull, 0x0ull);
    c->eip = 0x10531133u; recomp_jump(c, 0x10450350u); return;  /* 10531133 JMP 0x10450350 */
}
void fn_10531138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531138u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531138 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053113bu, 5u, 0xffef1a10e9ull, 0x0ull);
    c->eip = 0x1053113bu; recomp_jump(c, 0x10422b50u); return;  /* 1053113b JMP 0x10422b50 */
}
void fn_10531140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531140u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531140 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531143u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10531143 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10531146u, 5u, 0xffef18e5e9ull, 0x0ull);
    c->eip = 0x10531146u; recomp_jump(c, 0x10422a30u); return;  /* 10531146 JMP 0x10422a30 */
}
void fn_1053114b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053114bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053114b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053114eu, 3u, 0x38c183ull, 0x0ull);
    {   /* 1053114e ADD ECX,0x38 */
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
    s3_instruction(c, 0x10531151u, 5u, 0xffeea91ae9ull, 0x0ull);
    c->eip = 0x10531151u; recomp_jump(c, 0x1041ba70u); return;  /* 10531151 JMP 0x1041ba70 */
}
void fn_10531156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531156u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531156 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531159u, 6u, 0x438c181ull, 0x0ull);
    {   /* 10531159 ADD ECX,0x438 */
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
    s3_instruction(c, 0x1053115fu, 5u, 0xffeea90ce9ull, 0x0ull);
    c->eip = 0x1053115fu; recomp_jump(c, 0x1041ba70u); return;  /* 1053115f JMP 0x1041ba70 */
}
void fn_10531170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531170u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531170 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531173u, 5u, 0xfff09788e9ull, 0x0ull);
    c->eip = 0x10531173u; recomp_jump(c, 0x1043a900u); return;  /* 10531173 JMP 0x1043a900 */
}
void fn_10531190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531190u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531190 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531193u, 5u, 0xfff098e8e9ull, 0x0ull);
    c->eip = 0x10531193u; recomp_jump(c, 0x1043aa80u); return;  /* 10531193 JMP 0x1043aa80 */
}
void fn_105311b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105311b0u, 6u, 0xfffffbec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbecu);  /* 105311b0 LEA ECX,dword ptr [EBP + -0x414] */
    s3_instruction(c, 0x105311b6u, 5u, 0xffeea8b5e9ull, 0x0ull);
    c->eip = 0x105311b6u; recomp_jump(c, 0x1041ba70u); return;  /* 105311b6 JMP 0x1041ba70 */
}
void fn_105311d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105311d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105311d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105311d3u, 5u, 0xfff1f178e9ull, 0x0ull);
    c->eip = 0x105311d3u; recomp_jump(c, 0x10450350u); return;  /* 105311d3 JMP 0x10450350 */
}
void fn_105311d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105311d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105311d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105311dbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105311db ADD ECX,0x28 */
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
    s3_instruction(c, 0x105311deu, 5u, 0xffeebdade9ull, 0x0ull);
    c->eip = 0x105311deu; recomp_jump(c, 0x1041cf90u); return;  /* 105311de JMP 0x1041cf90 */
}
void fn_105311f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105311f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105311f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105311f3u, 5u, 0xfff1f158e9ull, 0x0ull);
    c->eip = 0x105311f3u; recomp_jump(c, 0x10450350u); return;  /* 105311f3 JMP 0x10450350 */
}
void fn_105311f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105311f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105311f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105311fbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105311fb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105311feu, 5u, 0xffeebd8de9ull, 0x0ull);
    c->eip = 0x105311feu; recomp_jump(c, 0x1041cf90u); return;  /* 105311fe JMP 0x1041cf90 */
}
void fn_10531210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531210u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531210 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531213u, 5u, 0xfff1f138e9ull, 0x0ull);
    c->eip = 0x10531213u; recomp_jump(c, 0x10450350u); return;  /* 10531213 JMP 0x10450350 */
}
void fn_10531218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531218u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531218 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053121bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053121b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053121eu, 5u, 0xffeebd6de9ull, 0x0ull);
    c->eip = 0x1053121eu; recomp_jump(c, 0x1041cf90u); return;  /* 1053121e JMP 0x1041cf90 */
}
void fn_10531230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531230u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531230 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531233u, 5u, 0xfff1f118e9ull, 0x0ull);
    c->eip = 0x10531233u; recomp_jump(c, 0x10450350u); return;  /* 10531233 JMP 0x10450350 */
}
void fn_10531238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531238u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531238 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053123bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053123b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053123eu, 5u, 0xffeebd4de9ull, 0x0ull);
    c->eip = 0x1053123eu; recomp_jump(c, 0x1041cf90u); return;  /* 1053123e JMP 0x1041cf90 */
}
void fn_10531243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531243u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531243 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531246u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 10531246 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053124cu, 5u, 0xffeea81fe9ull, 0x0ull);
    c->eip = 0x1053124cu; recomp_jump(c, 0x1041ba70u); return;  /* 1053124c JMP 0x1041ba70 */
}
void fn_10531260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531260u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531260 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531263u, 5u, 0xfff1f0e8e9ull, 0x0ull);
    c->eip = 0x10531263u; recomp_jump(c, 0x10450350u); return;  /* 10531263 JMP 0x10450350 */
}
void fn_10531268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531268u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531268 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053126bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053126b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053126eu, 5u, 0xffeebd1de9ull, 0x0ull);
    c->eip = 0x1053126eu; recomp_jump(c, 0x1041cf90u); return;  /* 1053126e JMP 0x1041cf90 */
}
void fn_10531273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531273u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531273 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531276u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 10531276 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053127cu, 5u, 0xffeea7efe9ull, 0x0ull);
    c->eip = 0x1053127cu; recomp_jump(c, 0x1041ba70u); return;  /* 1053127c JMP 0x1041ba70 */
}
void fn_10531290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531290u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531290 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531293u, 5u, 0xfff09668e9ull, 0x0ull);
    c->eip = 0x10531293u; recomp_jump(c, 0x1043a900u); return;  /* 10531293 JMP 0x1043a900 */
}
void fn_105312b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105312b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105312b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105312b3u, 5u, 0xfff097c8e9ull, 0x0ull);
    c->eip = 0x105312b3u; recomp_jump(c, 0x1043aa80u); return;  /* 105312b3 JMP 0x1043aa80 */
}
void fn_105312d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105312d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105312d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105312d3u, 5u, 0xfff1f078e9ull, 0x0ull);
    c->eip = 0x105312d3u; recomp_jump(c, 0x10450350u); return;  /* 105312d3 JMP 0x10450350 */
}
void fn_105312d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105312d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105312d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105312dbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105312db ADD ECX,0x28 */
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
    s3_instruction(c, 0x105312deu, 5u, 0xffeeb38de9ull, 0x0ull);
    c->eip = 0x105312deu; recomp_jump(c, 0x1041c670u); return;  /* 105312de JMP 0x1041c670 */
}
void fn_105312f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105312f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105312f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105312f3u, 5u, 0xfff1f058e9ull, 0x0ull);
    c->eip = 0x105312f3u; recomp_jump(c, 0x10450350u); return;  /* 105312f3 JMP 0x10450350 */
}
void fn_105312f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105312f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105312f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105312fbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105312fb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105312feu, 5u, 0xffeeb36de9ull, 0x0ull);
    c->eip = 0x105312feu; recomp_jump(c, 0x1041c670u); return;  /* 105312fe JMP 0x1041c670 */
}
void fn_10531310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531310u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531310 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531313u, 5u, 0xfff1f038e9ull, 0x0ull);
    c->eip = 0x10531313u; recomp_jump(c, 0x10450350u); return;  /* 10531313 JMP 0x10450350 */
}
void fn_10531318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531318u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531318 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053131bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053131b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053131eu, 5u, 0xffeeb34de9ull, 0x0ull);
    c->eip = 0x1053131eu; recomp_jump(c, 0x1041c670u); return;  /* 1053131e JMP 0x1041c670 */
}
void fn_10531330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531330u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531330 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531333u, 5u, 0xfff1f018e9ull, 0x0ull);
    c->eip = 0x10531333u; recomp_jump(c, 0x10450350u); return;  /* 10531333 JMP 0x10450350 */
}
void fn_10531338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531338u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531338 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053133bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053133b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053133eu, 5u, 0xffeeb32de9ull, 0x0ull);
    c->eip = 0x1053133eu; recomp_jump(c, 0x1041c670u); return;  /* 1053133e JMP 0x1041c670 */
}
void fn_10531343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531343u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531343 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531346u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10531346 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053134cu, 5u, 0xffeea71fe9ull, 0x0ull);
    c->eip = 0x1053134cu; recomp_jump(c, 0x1041ba70u); return;  /* 1053134c JMP 0x1041ba70 */
}
void fn_10531360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531360u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531360 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531363u, 5u, 0xfff09598e9ull, 0x0ull);
    c->eip = 0x10531363u; recomp_jump(c, 0x1043a900u); return;  /* 10531363 JMP 0x1043a900 */
}
void fn_10531380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531380u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531380 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531383u, 5u, 0xfff096f8e9ull, 0x0ull);
    c->eip = 0x10531383u; recomp_jump(c, 0x1043aa80u); return;  /* 10531383 JMP 0x1043aa80 */
}
void fn_105313a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105313a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105313a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105313a3u, 5u, 0xfff1efa8e9ull, 0x0ull);
    c->eip = 0x105313a3u; recomp_jump(c, 0x10450350u); return;  /* 105313a3 JMP 0x10450350 */
}
void fn_105313c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105313c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105313c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105313c3u, 5u, 0xfff1ef88e9ull, 0x0ull);
    c->eip = 0x105313c3u; recomp_jump(c, 0x10450350u); return;  /* 105313c3 JMP 0x10450350 */
}
void fn_105313e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105313e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105313e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105313e3u, 5u, 0xfff1ef68e9ull, 0x0ull);
    c->eip = 0x105313e3u; recomp_jump(c, 0x10450350u); return;  /* 105313e3 JMP 0x10450350 */
}
void fn_105313e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105313e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105313e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105313ebu, 3u, 0x24c183ull, 0x0ull);
    {   /* 105313eb ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105313eeu, 5u, 0xffee68ede9ull, 0x0ull);
    c->eip = 0x105313eeu; recomp_jump(c, 0x10417ce0u); return;  /* 105313ee JMP 0x10417ce0 */
}
void fn_10531400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531400u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531400 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531403u, 5u, 0xfff094f8e9ull, 0x0ull);
    c->eip = 0x10531403u; recomp_jump(c, 0x1043a900u); return;  /* 10531403 JMP 0x1043a900 */
}
void fn_10531420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531420u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531420 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531423u, 5u, 0xfff09658e9ull, 0x0ull);
    c->eip = 0x10531423u; recomp_jump(c, 0x1043aa80u); return;  /* 10531423 JMP 0x1043aa80 */
}
void fn_10531440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531440u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531440 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531443u, 5u, 0xfff1ef08e9ull, 0x0ull);
    c->eip = 0x10531443u; recomp_jump(c, 0x10450350u); return;  /* 10531443 JMP 0x10450350 */
}
void fn_10531448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531448u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531448 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053144bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053144b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053144eu, 5u, 0xffee999de9ull, 0x0ull);
    c->eip = 0x1053144eu; recomp_jump(c, 0x1041adf0u); return;  /* 1053144e JMP 0x1041adf0 */
}
void fn_10531453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531453u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531453 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10531456u, 5u, 0xffef1565e9ull, 0x0ull);
    c->eip = 0x10531456u; recomp_jump(c, 0x104229c0u); return;  /* 10531456 JMP 0x104229c0 */
}
void fn_10531470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531470u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531470 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531473u, 5u, 0xfff1eed8e9ull, 0x0ull);
    c->eip = 0x10531473u; recomp_jump(c, 0x10450350u); return;  /* 10531473 JMP 0x10450350 */
}
void fn_10531478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531478u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531478 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053147bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053147b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053147eu, 5u, 0xffee996de9ull, 0x0ull);
    c->eip = 0x1053147eu; recomp_jump(c, 0x1041adf0u); return;  /* 1053147e JMP 0x1041adf0 */
}
void fn_10531490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531490u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531490 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531493u, 5u, 0xfff1eeb8e9ull, 0x0ull);
    c->eip = 0x10531493u; recomp_jump(c, 0x10450350u); return;  /* 10531493 JMP 0x10450350 */
}
void fn_10531498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531498u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531498 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053149bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053149b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053149eu, 5u, 0xffee994de9ull, 0x0ull);
    c->eip = 0x1053149eu; recomp_jump(c, 0x1041adf0u); return;  /* 1053149e JMP 0x1041adf0 */
}
void fn_105314a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105314a3u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105314a3 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105314a6u, 5u, 0xffef1515e9ull, 0x0ull);
    c->eip = 0x105314a6u; recomp_jump(c, 0x104229c0u); return;  /* 105314a6 JMP 0x104229c0 */
}
void fn_105314ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105314abu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105314ab MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105314aeu, 3u, 0x68c183ull, 0x0ull);
    {   /* 105314ae ADD ECX,0x68 */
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
    s3_instruction(c, 0x105314b1u, 5u, 0xffef13eae9ull, 0x0ull);
    c->eip = 0x105314b1u; recomp_jump(c, 0x104228a0u); return;  /* 105314b1 JMP 0x104228a0 */
}
void fn_105314c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105314c0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105314c0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105314c3u, 5u, 0xfff1ee88e9ull, 0x0ull);
    c->eip = 0x105314c3u; recomp_jump(c, 0x10450350u); return;  /* 105314c3 JMP 0x10450350 */
}
void fn_105314c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105314c8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105314c8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105314cbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105314cb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105314ceu, 5u, 0xffee991de9ull, 0x0ull);
    c->eip = 0x105314ceu; recomp_jump(c, 0x1041adf0u); return;  /* 105314ce JMP 0x1041adf0 */
}
void fn_105314d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105314d3u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105314d3 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105314d6u, 5u, 0xffef14e5e9ull, 0x0ull);
    c->eip = 0x105314d6u; recomp_jump(c, 0x104229c0u); return;  /* 105314d6 JMP 0x104229c0 */
}
void fn_105314db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105314dbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105314db MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105314deu, 3u, 0x68c183ull, 0x0ull);
    {   /* 105314de ADD ECX,0x68 */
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
    s3_instruction(c, 0x105314e1u, 5u, 0xffef13bae9ull, 0x0ull);
    c->eip = 0x105314e1u; recomp_jump(c, 0x104228a0u); return;  /* 105314e1 JMP 0x104228a0 */
}
void fn_105314f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105314f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105314f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105314f3u, 5u, 0xfff09408e9ull, 0x0ull);
    c->eip = 0x105314f3u; recomp_jump(c, 0x1043a900u); return;  /* 105314f3 JMP 0x1043a900 */
}
void fn_10531510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531510u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531510 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531513u, 5u, 0xfff09568e9ull, 0x0ull);
    c->eip = 0x10531513u; recomp_jump(c, 0x1043aa80u); return;  /* 10531513 JMP 0x1043aa80 */
}
void fn_10531530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531530u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 10531530 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x10531536u, 5u, 0xffee9d35e9ull, 0x0ull);
    c->eip = 0x10531536u; recomp_jump(c, 0x1041b270u); return;  /* 10531536 JMP 0x1041b270 */
}
void fn_10531550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531550u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531550 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531553u, 5u, 0xfff1edf8e9ull, 0x0ull);
    c->eip = 0x10531553u; recomp_jump(c, 0x10450350u); return;  /* 10531553 JMP 0x10450350 */
}
void fn_10531558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531558u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531558 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053155bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053155b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053155eu, 5u, 0xffee988de9ull, 0x0ull);
    c->eip = 0x1053155eu; recomp_jump(c, 0x1041adf0u); return;  /* 1053155e JMP 0x1041adf0 */
}
void fn_10531563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531563u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531563 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10531566u, 5u, 0xffef1455e9ull, 0x0ull);
    c->eip = 0x10531566u; recomp_jump(c, 0x104229c0u); return;  /* 10531566 JMP 0x104229c0 */
}
void fn_10531580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531580u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531580 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531583u, 5u, 0xfff1edc8e9ull, 0x0ull);
    c->eip = 0x10531583u; recomp_jump(c, 0x10450350u); return;  /* 10531583 JMP 0x10450350 */
}
void fn_10531588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531588u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531588 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053158bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053158b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053158eu, 5u, 0xffee985de9ull, 0x0ull);
    c->eip = 0x1053158eu; recomp_jump(c, 0x1041adf0u); return;  /* 1053158e JMP 0x1041adf0 */
}
void fn_105315a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105315a0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105315a0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105315a3u, 5u, 0xfff1eda8e9ull, 0x0ull);
    c->eip = 0x105315a3u; recomp_jump(c, 0x10450350u); return;  /* 105315a3 JMP 0x10450350 */
}
void fn_105315a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105315a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105315a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105315abu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105315ab ADD ECX,0x28 */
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
    s3_instruction(c, 0x105315aeu, 5u, 0xffee983de9ull, 0x0ull);
    c->eip = 0x105315aeu; recomp_jump(c, 0x1041adf0u); return;  /* 105315ae JMP 0x1041adf0 */
}
void fn_105315b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105315b3u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105315b3 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105315b6u, 5u, 0xffef1405e9ull, 0x0ull);
    c->eip = 0x105315b6u; recomp_jump(c, 0x104229c0u); return;  /* 105315b6 JMP 0x104229c0 */
}
void fn_105315bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105315bbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105315bb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105315beu, 3u, 0x68c183ull, 0x0ull);
    {   /* 105315be ADD ECX,0x68 */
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
    s3_instruction(c, 0x105315c1u, 5u, 0xffef12dae9ull, 0x0ull);
    c->eip = 0x105315c1u; recomp_jump(c, 0x104228a0u); return;  /* 105315c1 JMP 0x104228a0 */
}
void fn_105315d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105315d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105315d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105315d3u, 5u, 0xfff09328e9ull, 0x0ull);
    c->eip = 0x105315d3u; recomp_jump(c, 0x1043a900u); return;  /* 105315d3 JMP 0x1043a900 */
}
void fn_105315f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105315f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105315f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105315f3u, 5u, 0xfff09488e9ull, 0x0ull);
    c->eip = 0x105315f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105315f3 JMP 0x1043aa80 */
}
void fn_10531610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531610u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 10531610 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x10531616u, 5u, 0xffee9c55e9ull, 0x0ull);
    c->eip = 0x10531616u; recomp_jump(c, 0x1041b270u); return;  /* 10531616 JMP 0x1041b270 */
}
void fn_10531630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531630u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531630 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531633u, 5u, 0xfff1ed18e9ull, 0x0ull);
    c->eip = 0x10531633u; recomp_jump(c, 0x10450350u); return;  /* 10531633 JMP 0x10450350 */
}
void fn_10531650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531650u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531650 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531653u, 5u, 0xfff1ecf8e9ull, 0x0ull);
    c->eip = 0x10531653u; recomp_jump(c, 0x10450350u); return;  /* 10531653 JMP 0x10450350 */
}
void fn_10531670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531670u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531670 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531673u, 5u, 0xfff1ecd8e9ull, 0x0ull);
    c->eip = 0x10531673u; recomp_jump(c, 0x10450350u); return;  /* 10531673 JMP 0x10450350 */
}
void fn_10531678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531678u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531678 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053167bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053167b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053167eu, 5u, 0xffee976de9ull, 0x0ull);
    c->eip = 0x1053167eu; recomp_jump(c, 0x1041adf0u); return;  /* 1053167e JMP 0x1041adf0 */
}
void fn_10531690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531690u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531690 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531693u, 5u, 0xfff09268e9ull, 0x0ull);
    c->eip = 0x10531693u; recomp_jump(c, 0x1043a900u); return;  /* 10531693 JMP 0x1043a900 */
}
void fn_105316b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105316b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105316b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105316b3u, 5u, 0xfff093c8e9ull, 0x0ull);
    c->eip = 0x105316b3u; recomp_jump(c, 0x1043aa80u); return;  /* 105316b3 JMP 0x1043aa80 */
}
void fn_105316d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105316d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105316d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105316d3u, 5u, 0xfff1ec78e9ull, 0x0ull);
    c->eip = 0x105316d3u; recomp_jump(c, 0x10450350u); return;  /* 105316d3 JMP 0x10450350 */
}
void fn_105316f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105316f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105316f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105316f3u, 5u, 0xfff1ec58e9ull, 0x0ull);
    c->eip = 0x105316f3u; recomp_jump(c, 0x10450350u); return;  /* 105316f3 JMP 0x10450350 */
}
void fn_10531710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531710u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531710 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531713u, 5u, 0xfff1ec38e9ull, 0x0ull);
    c->eip = 0x10531713u; recomp_jump(c, 0x10450350u); return;  /* 10531713 JMP 0x10450350 */
}
void fn_10531718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531718u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531718 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053171bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053171b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053171eu, 5u, 0xffee96cde9ull, 0x0ull);
    c->eip = 0x1053171eu; recomp_jump(c, 0x1041adf0u); return;  /* 1053171e JMP 0x1041adf0 */
}
void fn_10531730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531730u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531730 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531733u, 5u, 0xfff091c8e9ull, 0x0ull);
    c->eip = 0x10531733u; recomp_jump(c, 0x1043a900u); return;  /* 10531733 JMP 0x1043a900 */
}
void fn_10531750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531750u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531750 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531753u, 5u, 0xfff09328e9ull, 0x0ull);
    c->eip = 0x10531753u; recomp_jump(c, 0x1043aa80u); return;  /* 10531753 JMP 0x1043aa80 */
}
void fn_10531770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531770u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531770 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531773u, 5u, 0xfff1ebd8e9ull, 0x0ull);
    c->eip = 0x10531773u; recomp_jump(c, 0x10450350u); return;  /* 10531773 JMP 0x10450350 */
}
void fn_10531790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531790u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531790 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531793u, 5u, 0xfff1ebb8e9ull, 0x0ull);
    c->eip = 0x10531793u; recomp_jump(c, 0x10450350u); return;  /* 10531793 JMP 0x10450350 */
}
void fn_105317b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105317b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105317b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105317b3u, 5u, 0xfff1eb98e9ull, 0x0ull);
    c->eip = 0x105317b3u; recomp_jump(c, 0x10450350u); return;  /* 105317b3 JMP 0x10450350 */
}
void fn_105317b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105317b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105317b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105317bbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105317bb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105317beu, 5u, 0xffee962de9ull, 0x0ull);
    c->eip = 0x105317beu; recomp_jump(c, 0x1041adf0u); return;  /* 105317be JMP 0x1041adf0 */
}
void fn_105317d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105317d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105317d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105317d3u, 5u, 0xfff09128e9ull, 0x0ull);
    c->eip = 0x105317d3u; recomp_jump(c, 0x1043a900u); return;  /* 105317d3 JMP 0x1043a900 */
}
void fn_105317f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105317f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105317f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105317f3u, 5u, 0xfff09288e9ull, 0x0ull);
    c->eip = 0x105317f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105317f3 JMP 0x1043aa80 */
}
void fn_10531810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531810u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531810 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531813u, 5u, 0xfff1eb38e9ull, 0x0ull);
    c->eip = 0x10531813u; recomp_jump(c, 0x10450350u); return;  /* 10531813 JMP 0x10450350 */
}
void fn_10531830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531830u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531830 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531833u, 5u, 0xfff1eb18e9ull, 0x0ull);
    c->eip = 0x10531833u; recomp_jump(c, 0x10450350u); return;  /* 10531833 JMP 0x10450350 */
}
void fn_10531850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531850u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531850 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531853u, 5u, 0xfff1eaf8e9ull, 0x0ull);
    c->eip = 0x10531853u; recomp_jump(c, 0x10450350u); return;  /* 10531853 JMP 0x10450350 */
}
void fn_10531858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531858u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531858 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053185bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053185b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053185eu, 5u, 0xffee9a0de9ull, 0x0ull);
    c->eip = 0x1053185eu; recomp_jump(c, 0x1041b270u); return;  /* 1053185e JMP 0x1041b270 */
}
void fn_10531870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531870u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531870 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531873u, 5u, 0xfff09088e9ull, 0x0ull);
    c->eip = 0x10531873u; recomp_jump(c, 0x1043a900u); return;  /* 10531873 JMP 0x1043a900 */
}
void fn_10531890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531890u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531890 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531893u, 5u, 0xfff091e8e9ull, 0x0ull);
    c->eip = 0x10531893u; recomp_jump(c, 0x1043aa80u); return;  /* 10531893 JMP 0x1043aa80 */
}
void fn_105318b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105318b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105318b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105318b3u, 5u, 0xfff1ea98e9ull, 0x0ull);
    c->eip = 0x105318b3u; recomp_jump(c, 0x10450350u); return;  /* 105318b3 JMP 0x10450350 */
}
void fn_105318d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105318d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105318d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105318d3u, 5u, 0xfff1ea78e9ull, 0x0ull);
    c->eip = 0x105318d3u; recomp_jump(c, 0x10450350u); return;  /* 105318d3 JMP 0x10450350 */
}
void fn_105318f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105318f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105318f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105318f3u, 5u, 0xfff1ea58e9ull, 0x0ull);
    c->eip = 0x105318f3u; recomp_jump(c, 0x10450350u); return;  /* 105318f3 JMP 0x10450350 */
}
void fn_105318f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105318f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105318f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105318fbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105318fb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105318feu, 5u, 0xffee996de9ull, 0x0ull);
    c->eip = 0x105318feu; recomp_jump(c, 0x1041b270u); return;  /* 105318fe JMP 0x1041b270 */
}
void fn_10531910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531910u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531910 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531913u, 5u, 0xfff08fe8e9ull, 0x0ull);
    c->eip = 0x10531913u; recomp_jump(c, 0x1043a900u); return;  /* 10531913 JMP 0x1043a900 */
}
void fn_10531930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531930u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531930 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531933u, 5u, 0xfff09148e9ull, 0x0ull);
    c->eip = 0x10531933u; recomp_jump(c, 0x1043aa80u); return;  /* 10531933 JMP 0x1043aa80 */
}
void fn_10531950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531950u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531950 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531953u, 5u, 0xfff1e9f8e9ull, 0x0ull);
    c->eip = 0x10531953u; recomp_jump(c, 0x10450350u); return;  /* 10531953 JMP 0x10450350 */
}
void fn_10531958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531958u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531958 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053195bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053195b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053195eu, 5u, 0xffee990de9ull, 0x0ull);
    c->eip = 0x1053195eu; recomp_jump(c, 0x1041b270u); return;  /* 1053195e JMP 0x1041b270 */
}
void fn_10531970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531970u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531970 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531973u, 5u, 0xfff1e9d8e9ull, 0x0ull);
    c->eip = 0x10531973u; recomp_jump(c, 0x10450350u); return;  /* 10531973 JMP 0x10450350 */
}
void fn_10531978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531978u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531978 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053197bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053197b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053197eu, 5u, 0xffee98ede9ull, 0x0ull);
    c->eip = 0x1053197eu; recomp_jump(c, 0x1041b270u); return;  /* 1053197e JMP 0x1041b270 */
}
void fn_10531990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531990u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531990 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531993u, 5u, 0xfff1e9b8e9ull, 0x0ull);
    c->eip = 0x10531993u; recomp_jump(c, 0x10450350u); return;  /* 10531993 JMP 0x10450350 */
}
void fn_10531998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531998u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531998 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053199bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053199b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053199eu, 5u, 0xffee98cde9ull, 0x0ull);
    c->eip = 0x1053199eu; recomp_jump(c, 0x1041b270u); return;  /* 1053199e JMP 0x1041b270 */
}
void fn_105319a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105319a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105319a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105319a6u, 6u, 0x150c181ull, 0x0ull);
    {   /* 105319a6 ADD ECX,0x150 */
        uint32_t a_ = c->r[1], b_ = 0x150u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105319acu, 5u, 0xffee98bfe9ull, 0x0ull);
    c->eip = 0x105319acu; recomp_jump(c, 0x1041b270u); return;  /* 105319ac JMP 0x1041b270 */
}
void fn_105319c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105319c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105319c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105319c3u, 5u, 0xfff08f38e9ull, 0x0ull);
    c->eip = 0x105319c3u; recomp_jump(c, 0x1043a900u); return;  /* 105319c3 JMP 0x1043a900 */
}
void fn_105319e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105319e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105319e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105319e3u, 5u, 0xfff09098e9ull, 0x0ull);
    c->eip = 0x105319e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105319e3 JMP 0x1043aa80 */
}
void fn_10531a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a00u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531a00 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531a03u, 5u, 0xfff1e948e9ull, 0x0ull);
    c->eip = 0x10531a03u; recomp_jump(c, 0x10450350u); return;  /* 10531a03 JMP 0x10450350 */
}
void fn_10531a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a08u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531a08 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531a0bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10531a0b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10531a0eu, 5u, 0xffee93dde9ull, 0x0ull);
    c->eip = 0x10531a0eu; recomp_jump(c, 0x1041adf0u); return;  /* 10531a0e JMP 0x1041adf0 */
}
void fn_10531a13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a13u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531a13 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10531a16u, 5u, 0xffef0fa5e9ull, 0x0ull);
    c->eip = 0x10531a16u; recomp_jump(c, 0x104229c0u); return;  /* 10531a16 JMP 0x104229c0 */
}
void fn_10531a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531a30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531a33u, 5u, 0xfff1e918e9ull, 0x0ull);
    c->eip = 0x10531a33u; recomp_jump(c, 0x10450350u); return;  /* 10531a33 JMP 0x10450350 */
}
void fn_10531a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531a38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531a3bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10531a3b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10531a3eu, 5u, 0xffee93ade9ull, 0x0ull);
    c->eip = 0x10531a3eu; recomp_jump(c, 0x1041adf0u); return;  /* 10531a3e JMP 0x1041adf0 */
}
void fn_10531a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a50u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531a50 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531a53u, 5u, 0xfff1e8f8e9ull, 0x0ull);
    c->eip = 0x10531a53u; recomp_jump(c, 0x10450350u); return;  /* 10531a53 JMP 0x10450350 */
}
void fn_10531a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531a58 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531a5bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10531a5b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10531a5eu, 5u, 0xffee938de9ull, 0x0ull);
    c->eip = 0x10531a5eu; recomp_jump(c, 0x1041adf0u); return;  /* 10531a5e JMP 0x1041adf0 */
}
void fn_10531a63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a63u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531a63 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10531a66u, 5u, 0xffef0f55e9ull, 0x0ull);
    c->eip = 0x10531a66u; recomp_jump(c, 0x104229c0u); return;  /* 10531a66 JMP 0x104229c0 */
}
void fn_10531a6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531a6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531a6eu, 3u, 0x68c183ull, 0x0ull);
    {   /* 10531a6e ADD ECX,0x68 */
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
    s3_instruction(c, 0x10531a71u, 5u, 0xffef0e2ae9ull, 0x0ull);
    c->eip = 0x10531a71u; recomp_jump(c, 0x104228a0u); return;  /* 10531a71 JMP 0x104228a0 */
}
void fn_10531a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531a80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531a80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531a83u, 5u, 0xfff08e78e9ull, 0x0ull);
    c->eip = 0x10531a83u; recomp_jump(c, 0x1043a900u); return;  /* 10531a83 JMP 0x1043a900 */
}
void fn_10531aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531aa0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531aa0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531aa3u, 5u, 0xfff08fd8e9ull, 0x0ull);
    c->eip = 0x10531aa3u; recomp_jump(c, 0x1043aa80u); return;  /* 10531aa3 JMP 0x1043aa80 */
}
void fn_10531ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531ac0u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 10531ac0 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x10531ac6u, 5u, 0xffee97a5e9ull, 0x0ull);
    c->eip = 0x10531ac6u; recomp_jump(c, 0x1041b270u); return;  /* 10531ac6 JMP 0x1041b270 */
}
void fn_10531ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531ae0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531ae0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531ae3u, 5u, 0xfff1e868e9ull, 0x0ull);
    c->eip = 0x10531ae3u; recomp_jump(c, 0x10450350u); return;  /* 10531ae3 JMP 0x10450350 */
}
void fn_10531b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531b00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531b00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531b03u, 5u, 0xfff1e848e9ull, 0x0ull);
    c->eip = 0x10531b03u; recomp_jump(c, 0x10450350u); return;  /* 10531b03 JMP 0x10450350 */
}
void fn_10531b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531b20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531b20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531b23u, 5u, 0xfff1e828e9ull, 0x0ull);
    c->eip = 0x10531b23u; recomp_jump(c, 0x10450350u); return;  /* 10531b23 JMP 0x10450350 */
}
void fn_10531b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531b28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531b28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531b2bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10531b2b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10531b2eu, 5u, 0xffee92bde9ull, 0x0ull);
    c->eip = 0x10531b2eu; recomp_jump(c, 0x1041adf0u); return;  /* 10531b2e JMP 0x1041adf0 */
}
void fn_10531b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531b40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531b40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531b43u, 5u, 0xfff08db8e9ull, 0x0ull);
    c->eip = 0x10531b43u; recomp_jump(c, 0x1043a900u); return;  /* 10531b43 JMP 0x1043a900 */
}
void fn_10531b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531b60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531b60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531b63u, 5u, 0xfff08f18e9ull, 0x0ull);
    c->eip = 0x10531b63u; recomp_jump(c, 0x1043aa80u); return;  /* 10531b63 JMP 0x1043aa80 */
}
void fn_10531b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531b80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531b80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531b83u, 5u, 0xfff1e7c8e9ull, 0x0ull);
    c->eip = 0x10531b83u; recomp_jump(c, 0x10450350u); return;  /* 10531b83 JMP 0x10450350 */
}
void fn_10531ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531ba0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531ba0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531ba3u, 5u, 0xfff1e7a8e9ull, 0x0ull);
    c->eip = 0x10531ba3u; recomp_jump(c, 0x10450350u); return;  /* 10531ba3 JMP 0x10450350 */
}
void fn_10531bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531bc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531bc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531bc3u, 5u, 0xfff1e788e9ull, 0x0ull);
    c->eip = 0x10531bc3u; recomp_jump(c, 0x10450350u); return;  /* 10531bc3 JMP 0x10450350 */
}
void fn_10531bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531bc8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531bc8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531bcbu, 3u, 0x24c183ull, 0x0ull);
    {   /* 10531bcb ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10531bceu, 5u, 0xffee610de9ull, 0x0ull);
    c->eip = 0x10531bceu; recomp_jump(c, 0x10417ce0u); return;  /* 10531bce JMP 0x10417ce0 */
}
void fn_10531be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531be0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531be0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531be3u, 5u, 0xfff08d18e9ull, 0x0ull);
    c->eip = 0x10531be3u; recomp_jump(c, 0x1043a900u); return;  /* 10531be3 JMP 0x1043a900 */
}
void fn_10531c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531c00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531c00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531c03u, 5u, 0xfff08e78e9ull, 0x0ull);
    c->eip = 0x10531c03u; recomp_jump(c, 0x1043aa80u); return;  /* 10531c03 JMP 0x1043aa80 */
}
void fn_10531c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531c20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531c20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531c23u, 5u, 0xfff08cd8e9ull, 0x0ull);
    c->eip = 0x10531c23u; recomp_jump(c, 0x1043a900u); return;  /* 10531c23 JMP 0x1043a900 */
}
void fn_10531c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531c40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531c40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531c43u, 5u, 0xfff08e38e9ull, 0x0ull);
    c->eip = 0x10531c43u; recomp_jump(c, 0x1043aa80u); return;  /* 10531c43 JMP 0x1043aa80 */
}
void fn_10531c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531c60u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531c60 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531c63u, 5u, 0xfff1e6e8e9ull, 0x0ull);
    c->eip = 0x10531c63u; recomp_jump(c, 0x10450350u); return;  /* 10531c63 JMP 0x10450350 */
}
void fn_10531c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531c68u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531c68 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10531c6bu, 5u, 0xfff306a0e9ull, 0x0ull);
    c->eip = 0x10531c6bu; recomp_jump(c, 0x10462310u); return;  /* 10531c6b JMP 0x10462310 */
}
void fn_10531c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531c80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531c80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531c83u, 5u, 0xfff1e6c8e9ull, 0x0ull);
    c->eip = 0x10531c83u; recomp_jump(c, 0x10450350u); return;  /* 10531c83 JMP 0x10450350 */
}
void fn_10531ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531ca0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531ca0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531ca3u, 5u, 0xfff1e6a8e9ull, 0x0ull);
    c->eip = 0x10531ca3u; recomp_jump(c, 0x10450350u); return;  /* 10531ca3 JMP 0x10450350 */
}
void fn_10531ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531ca8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531ca8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10531cabu, 5u, 0xfff30660e9ull, 0x0ull);
    c->eip = 0x10531cabu; recomp_jump(c, 0x10462310u); return;  /* 10531cab JMP 0x10462310 */
}
void fn_10531cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531cb0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531cb0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531cb3u, 3u, 0x24c183ull, 0x0ull);
    {   /* 10531cb3 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10531cb6u, 5u, 0xfff30535e9ull, 0x0ull);
    c->eip = 0x10531cb6u; recomp_jump(c, 0x104621f0u); return;  /* 10531cb6 JMP 0x104621f0 */
}
void fn_10531cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531cd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531cd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531cd3u, 5u, 0xfff08c28e9ull, 0x0ull);
    c->eip = 0x10531cd3u; recomp_jump(c, 0x1043a900u); return;  /* 10531cd3 JMP 0x1043a900 */
}
void fn_10531cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531cf0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531cf0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531cf3u, 5u, 0xfff08d88e9ull, 0x0ull);
    c->eip = 0x10531cf3u; recomp_jump(c, 0x1043aa80u); return;  /* 10531cf3 JMP 0x1043aa80 */
}
void fn_10531d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531d10u, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 10531d10 LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x10531d16u, 5u, 0xffee64f5e9ull, 0x0ull);
    c->eip = 0x10531d16u; recomp_jump(c, 0x10418210u); return;  /* 10531d16 JMP 0x10418210 */
}
void fn_10531d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531d30u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531d30 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531d33u, 5u, 0xfff1e618e9ull, 0x0ull);
    c->eip = 0x10531d33u; recomp_jump(c, 0x10450350u); return;  /* 10531d33 JMP 0x10450350 */
}
void fn_10531d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531d38u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531d38 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10531d3bu, 5u, 0xfff305d0e9ull, 0x0ull);
    c->eip = 0x10531d3bu; recomp_jump(c, 0x10462310u); return;  /* 10531d3b JMP 0x10462310 */
}
void fn_10531d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531d50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531d50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531d53u, 5u, 0xfff1e5f8e9ull, 0x0ull);
    c->eip = 0x10531d53u; recomp_jump(c, 0x10450350u); return;  /* 10531d53 JMP 0x10450350 */
}
void fn_10531d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531d70u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531d70 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531d73u, 5u, 0xfff1e5d8e9ull, 0x0ull);
    c->eip = 0x10531d73u; recomp_jump(c, 0x10450350u); return;  /* 10531d73 JMP 0x10450350 */
}
void fn_10531d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531d78u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10531d78 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10531d7bu, 5u, 0xfff30590e9ull, 0x0ull);
    c->eip = 0x10531d7bu; recomp_jump(c, 0x10462310u); return;  /* 10531d7b JMP 0x10462310 */
}
void fn_10531d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531d80u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10531d80 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10531d83u, 3u, 0x24c183ull, 0x0ull);
    {   /* 10531d83 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10531d86u, 5u, 0xfff30465e9ull, 0x0ull);
    c->eip = 0x10531d86u; recomp_jump(c, 0x104621f0u); return;  /* 10531d86 JMP 0x104621f0 */
}
void fn_10531da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531da0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531da0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531da3u, 5u, 0xfff08b58e9ull, 0x0ull);
    c->eip = 0x10531da3u; recomp_jump(c, 0x1043a900u); return;  /* 10531da3 JMP 0x1043a900 */
}
void fn_10531dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531dc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531dc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531dc3u, 5u, 0xfff08cb8e9ull, 0x0ull);
    c->eip = 0x10531dc3u; recomp_jump(c, 0x1043aa80u); return;  /* 10531dc3 JMP 0x1043aa80 */
}
void fn_10531de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531de0u, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 10531de0 LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x10531de6u, 5u, 0xffee6425e9ull, 0x0ull);
    c->eip = 0x10531de6u; recomp_jump(c, 0x10418210u); return;  /* 10531de6 JMP 0x10418210 */
}
void fn_10531e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531e00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531e00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531e03u, 5u, 0xfff08af8e9ull, 0x0ull);
    c->eip = 0x10531e03u; recomp_jump(c, 0x1043a900u); return;  /* 10531e03 JMP 0x1043a900 */
}
void fn_10531e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531e20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531e20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531e23u, 5u, 0xfff08c58e9ull, 0x0ull);
    c->eip = 0x10531e23u; recomp_jump(c, 0x1043aa80u); return;  /* 10531e23 JMP 0x1043aa80 */
}
void fn_10531e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531e40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531e40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531e43u, 5u, 0xfff08ab8e9ull, 0x0ull);
    c->eip = 0x10531e43u; recomp_jump(c, 0x1043a900u); return;  /* 10531e43 JMP 0x1043a900 */
}
void fn_10531e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531e60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531e60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531e63u, 5u, 0xfff08c18e9ull, 0x0ull);
    c->eip = 0x10531e63u; recomp_jump(c, 0x1043aa80u); return;  /* 10531e63 JMP 0x1043aa80 */
}
void fn_10531e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531e80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531e80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531e83u, 5u, 0xfff08a78e9ull, 0x0ull);
    c->eip = 0x10531e83u; recomp_jump(c, 0x1043a900u); return;  /* 10531e83 JMP 0x1043a900 */
}
void fn_10531ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531ea0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531ea0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531ea3u, 5u, 0xfff08bd8e9ull, 0x0ull);
    c->eip = 0x10531ea3u; recomp_jump(c, 0x1043aa80u); return;  /* 10531ea3 JMP 0x1043aa80 */
}
void fn_10531ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531ec0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531ec0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531ec3u, 5u, 0xfff08a38e9ull, 0x0ull);
    c->eip = 0x10531ec3u; recomp_jump(c, 0x1043a900u); return;  /* 10531ec3 JMP 0x1043a900 */
}
void fn_10531ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531ee0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531ee0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531ee3u, 5u, 0xfff08b98e9ull, 0x0ull);
    c->eip = 0x10531ee3u; recomp_jump(c, 0x1043aa80u); return;  /* 10531ee3 JMP 0x1043aa80 */
}
void fn_10531f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531f00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531f00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531f03u, 5u, 0xfff089f8e9ull, 0x0ull);
    c->eip = 0x10531f03u; recomp_jump(c, 0x1043a900u); return;  /* 10531f03 JMP 0x1043a900 */
}
void fn_10531f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531f20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531f20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531f23u, 5u, 0xfff08b58e9ull, 0x0ull);
    c->eip = 0x10531f23u; recomp_jump(c, 0x1043aa80u); return;  /* 10531f23 JMP 0x1043aa80 */
}
void fn_10531f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531f40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531f40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531f43u, 5u, 0xfff1e408e9ull, 0x0ull);
    c->eip = 0x10531f43u; recomp_jump(c, 0x10450350u); return;  /* 10531f43 JMP 0x10450350 */
}
void fn_10531f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531f48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531f48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531f4bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 10531f4b ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10531f4eu, 5u, 0xffeee72de9ull, 0x0ull);
    c->eip = 0x10531f4eu; recomp_jump(c, 0x10420680u); return;  /* 10531f4e JMP 0x10420680 */
}
void fn_10531f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531f60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531f60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531f63u, 5u, 0xfff1e3e8e9ull, 0x0ull);
    c->eip = 0x10531f63u; recomp_jump(c, 0x10450350u); return;  /* 10531f63 JMP 0x10450350 */
}
void fn_10531f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531f68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531f68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531f6bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 10531f6b ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10531f6eu, 5u, 0xffeee70de9ull, 0x0ull);
    c->eip = 0x10531f6eu; recomp_jump(c, 0x10420680u); return;  /* 10531f6e JMP 0x10420680 */
}
void fn_10531f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531f80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531f80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531f83u, 5u, 0xfff1e3c8e9ull, 0x0ull);
    c->eip = 0x10531f83u; recomp_jump(c, 0x10450350u); return;  /* 10531f83 JMP 0x10450350 */
}
void fn_10531f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531f88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531f88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531f8bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 10531f8b ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10531f8eu, 5u, 0xffeee6ede9ull, 0x0ull);
    c->eip = 0x10531f8eu; recomp_jump(c, 0x10420680u); return;  /* 10531f8e JMP 0x10420680 */
}
void fn_10531fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531fa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10531fa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10531fa3u, 5u, 0xfff08958e9ull, 0x0ull);
    c->eip = 0x10531fa3u; recomp_jump(c, 0x1043a900u); return;  /* 10531fa3 JMP 0x1043a900 */
}
void fn_10531fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531fc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10531fc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10531fc3u, 5u, 0xfff08ab8e9ull, 0x0ull);
    c->eip = 0x10531fc3u; recomp_jump(c, 0x1043aa80u); return;  /* 10531fc3 JMP 0x1043aa80 */
}
void fn_10531fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531fe0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531fe0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531fe3u, 5u, 0xfff1e368e9ull, 0x0ull);
    c->eip = 0x10531fe3u; recomp_jump(c, 0x10450350u); return;  /* 10531fe3 JMP 0x10450350 */
}
void fn_10531fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10531fe8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10531fe8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10531febu, 3u, 0x24c183ull, 0x0ull);
    {   /* 10531feb ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10531feeu, 5u, 0xffeee68de9ull, 0x0ull);
    c->eip = 0x10531feeu; recomp_jump(c, 0x10420680u); return;  /* 10531fee JMP 0x10420680 */
}
void fn_10532000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532000u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532000 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532003u, 5u, 0xfff1e348e9ull, 0x0ull);
    c->eip = 0x10532003u; recomp_jump(c, 0x10450350u); return;  /* 10532003 JMP 0x10450350 */
}
void fn_10532008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532008u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532008 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053200bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053200b ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053200eu, 5u, 0xffeee66de9ull, 0x0ull);
    c->eip = 0x1053200eu; recomp_jump(c, 0x10420680u); return;  /* 1053200e JMP 0x10420680 */
}
void fn_10532020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532020u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532020 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532023u, 5u, 0xfff1e328e9ull, 0x0ull);
    c->eip = 0x10532023u; recomp_jump(c, 0x10450350u); return;  /* 10532023 JMP 0x10450350 */
}
void fn_10532028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532028u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532028 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053202bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053202b ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053202eu, 5u, 0xffeee64de9ull, 0x0ull);
    c->eip = 0x1053202eu; recomp_jump(c, 0x10420680u); return;  /* 1053202e JMP 0x10420680 */
}
void fn_10532040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532040u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532040 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532043u, 5u, 0xfff088b8e9ull, 0x0ull);
    c->eip = 0x10532043u; recomp_jump(c, 0x1043a900u); return;  /* 10532043 JMP 0x1043a900 */
}
void fn_10532060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532060u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532060 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532063u, 5u, 0xfff08a18e9ull, 0x0ull);
    c->eip = 0x10532063u; recomp_jump(c, 0x1043aa80u); return;  /* 10532063 JMP 0x1043aa80 */
}
void fn_10532080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532080u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532080 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532083u, 5u, 0xfff1e2c8e9ull, 0x0ull);
    c->eip = 0x10532083u; recomp_jump(c, 0x10450350u); return;  /* 10532083 JMP 0x10450350 */
}
void fn_10532088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532088u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532088 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053208bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053208b ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053208eu, 5u, 0xffeee5ede9ull, 0x0ull);
    c->eip = 0x1053208eu; recomp_jump(c, 0x10420680u); return;  /* 1053208e JMP 0x10420680 */
}
void fn_105320a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105320a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105320a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105320a3u, 5u, 0xfff1e2a8e9ull, 0x0ull);
    c->eip = 0x105320a3u; recomp_jump(c, 0x10450350u); return;  /* 105320a3 JMP 0x10450350 */
}
void fn_105320a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105320a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105320a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105320abu, 3u, 0x24c183ull, 0x0ull);
    {   /* 105320ab ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105320aeu, 5u, 0xffeee5cde9ull, 0x0ull);
    c->eip = 0x105320aeu; recomp_jump(c, 0x10420680u); return;  /* 105320ae JMP 0x10420680 */
}
void fn_105320c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105320c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105320c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105320c3u, 5u, 0xfff1e288e9ull, 0x0ull);
    c->eip = 0x105320c3u; recomp_jump(c, 0x10450350u); return;  /* 105320c3 JMP 0x10450350 */
}
void fn_105320c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105320c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105320c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105320cbu, 3u, 0x24c183ull, 0x0ull);
    {   /* 105320cb ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105320ceu, 5u, 0xffeee5ade9ull, 0x0ull);
    c->eip = 0x105320ceu; recomp_jump(c, 0x10420680u); return;  /* 105320ce JMP 0x10420680 */
}
void fn_105320e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105320e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105320e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105320e3u, 5u, 0xfff08818e9ull, 0x0ull);
    c->eip = 0x105320e3u; recomp_jump(c, 0x1043a900u); return;  /* 105320e3 JMP 0x1043a900 */
}
void fn_10532100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532100u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532100 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532103u, 5u, 0xfff08978e9ull, 0x0ull);
    c->eip = 0x10532103u; recomp_jump(c, 0x1043aa80u); return;  /* 10532103 JMP 0x1043aa80 */
}
void fn_10532120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532120u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532120 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532123u, 5u, 0xfff1e228e9ull, 0x0ull);
    c->eip = 0x10532123u; recomp_jump(c, 0x10450350u); return;  /* 10532123 JMP 0x10450350 */
}
void fn_10532140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532140u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532140 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532143u, 5u, 0xfff1e208e9ull, 0x0ull);
    c->eip = 0x10532143u; recomp_jump(c, 0x10450350u); return;  /* 10532143 JMP 0x10450350 */
}
void fn_10532160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532160u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532160 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532163u, 5u, 0xfff1e1e8e9ull, 0x0ull);
    c->eip = 0x10532163u; recomp_jump(c, 0x10450350u); return;  /* 10532163 JMP 0x10450350 */
}
void fn_10532180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532180u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532180 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532183u, 5u, 0xfff08778e9ull, 0x0ull);
    c->eip = 0x10532183u; recomp_jump(c, 0x1043a900u); return;  /* 10532183 JMP 0x1043a900 */
}
void fn_105321a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105321a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105321a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105321a3u, 5u, 0xfff088d8e9ull, 0x0ull);
    c->eip = 0x105321a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105321a3 JMP 0x1043aa80 */
}
void fn_105321c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105321c0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105321c0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105321c3u, 5u, 0xfff1e188e9ull, 0x0ull);
    c->eip = 0x105321c3u; recomp_jump(c, 0x10450350u); return;  /* 105321c3 JMP 0x10450350 */
}
void fn_105321c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105321c8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105321c8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105321cbu, 5u, 0xffef1160e9ull, 0x0ull);
    c->eip = 0x105321cbu; recomp_jump(c, 0x10423330u); return;  /* 105321cb JMP 0x10423330 */
}
void fn_105321e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105321e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105321e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105321e3u, 5u, 0xfff1e168e9ull, 0x0ull);
    c->eip = 0x105321e3u; recomp_jump(c, 0x10450350u); return;  /* 105321e3 JMP 0x10450350 */
}
void fn_10532200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532200u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532200 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532203u, 5u, 0xfff1e148e9ull, 0x0ull);
    c->eip = 0x10532203u; recomp_jump(c, 0x10450350u); return;  /* 10532203 JMP 0x10450350 */
}
void fn_10532220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532220u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532220 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532223u, 5u, 0xfff086d8e9ull, 0x0ull);
    c->eip = 0x10532223u; recomp_jump(c, 0x1043a900u); return;  /* 10532223 JMP 0x1043a900 */
}
void fn_10532240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532240u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532240 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532243u, 5u, 0xfff08838e9ull, 0x0ull);
    c->eip = 0x10532243u; recomp_jump(c, 0x1043aa80u); return;  /* 10532243 JMP 0x1043aa80 */
}
void fn_10532260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532260u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532260 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532263u, 5u, 0xffeee998e9ull, 0x0ull);
    c->eip = 0x10532263u; recomp_jump(c, 0x10420c00u); return;  /* 10532263 JMP 0x10420c00 */
}
void fn_10532280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532280u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532280 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532283u, 5u, 0xfff1e0c8e9ull, 0x0ull);
    c->eip = 0x10532283u; recomp_jump(c, 0x10450350u); return;  /* 10532283 JMP 0x10450350 */
}
void fn_105322a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105322a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105322a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105322a3u, 5u, 0xfff1e0a8e9ull, 0x0ull);
    c->eip = 0x105322a3u; recomp_jump(c, 0x10450350u); return;  /* 105322a3 JMP 0x10450350 */
}
void fn_105322c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105322c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105322c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105322c3u, 5u, 0xfff1e088e9ull, 0x0ull);
    c->eip = 0x105322c3u; recomp_jump(c, 0x10450350u); return;  /* 105322c3 JMP 0x10450350 */
}
void fn_105322e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105322e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105322e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105322e3u, 5u, 0xfff08618e9ull, 0x0ull);
    c->eip = 0x105322e3u; recomp_jump(c, 0x1043a900u); return;  /* 105322e3 JMP 0x1043a900 */
}
void fn_10532300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532300u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532300 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532303u, 5u, 0xfff08778e9ull, 0x0ull);
    c->eip = 0x10532303u; recomp_jump(c, 0x1043aa80u); return;  /* 10532303 JMP 0x1043aa80 */
}
void fn_10532320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532320u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532320 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532323u, 5u, 0xfff085d8e9ull, 0x0ull);
    c->eip = 0x10532323u; recomp_jump(c, 0x1043a900u); return;  /* 10532323 JMP 0x1043a900 */
}
void fn_10532340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532340u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532340 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532343u, 5u, 0xfff08738e9ull, 0x0ull);
    c->eip = 0x10532343u; recomp_jump(c, 0x1043aa80u); return;  /* 10532343 JMP 0x1043aa80 */
}
void fn_10532360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532360u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532360 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532363u, 5u, 0xfff1dfe8e9ull, 0x0ull);
    c->eip = 0x10532363u; recomp_jump(c, 0x10450350u); return;  /* 10532363 JMP 0x10450350 */
}
void fn_10532380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532380u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532380 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532383u, 5u, 0xfff1dfc8e9ull, 0x0ull);
    c->eip = 0x10532383u; recomp_jump(c, 0x10450350u); return;  /* 10532383 JMP 0x10450350 */
}
void fn_105323a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105323a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105323a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105323a3u, 5u, 0xfff08558e9ull, 0x0ull);
    c->eip = 0x105323a3u; recomp_jump(c, 0x1043a900u); return;  /* 105323a3 JMP 0x1043a900 */
}
void fn_105323c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105323c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105323c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105323c3u, 5u, 0xfff086b8e9ull, 0x0ull);
    c->eip = 0x105323c3u; recomp_jump(c, 0x1043aa80u); return;  /* 105323c3 JMP 0x1043aa80 */
}
void fn_105323e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105323e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105323e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105323e3u, 5u, 0xfff08518e9ull, 0x0ull);
    c->eip = 0x105323e3u; recomp_jump(c, 0x1043a900u); return;  /* 105323e3 JMP 0x1043a900 */
}
void fn_10532400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532400u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532400 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532403u, 5u, 0xfff08678e9ull, 0x0ull);
    c->eip = 0x10532403u; recomp_jump(c, 0x1043aa80u); return;  /* 10532403 JMP 0x1043aa80 */
}
void fn_10532420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532420u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532420 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532423u, 5u, 0xfff1df28e9ull, 0x0ull);
    c->eip = 0x10532423u; recomp_jump(c, 0x10450350u); return;  /* 10532423 JMP 0x10450350 */
}
void fn_10532440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532440u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532440 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532443u, 5u, 0xfff1df08e9ull, 0x0ull);
    c->eip = 0x10532443u; recomp_jump(c, 0x10450350u); return;  /* 10532443 JMP 0x10450350 */
}
void fn_10532460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532460u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532460 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532463u, 5u, 0xfff1dee8e9ull, 0x0ull);
    c->eip = 0x10532463u; recomp_jump(c, 0x10450350u); return;  /* 10532463 JMP 0x10450350 */
}
void fn_10532480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532480u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532480 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532483u, 5u, 0xfff1dec8e9ull, 0x0ull);
    c->eip = 0x10532483u; recomp_jump(c, 0x10450350u); return;  /* 10532483 JMP 0x10450350 */
}
void fn_105324a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105324a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105324a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105324a3u, 5u, 0xfff08458e9ull, 0x0ull);
    c->eip = 0x105324a3u; recomp_jump(c, 0x1043a900u); return;  /* 105324a3 JMP 0x1043a900 */
}
void fn_105324c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105324c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105324c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105324c3u, 5u, 0xfff085b8e9ull, 0x0ull);
    c->eip = 0x105324c3u; recomp_jump(c, 0x1043aa80u); return;  /* 105324c3 JMP 0x1043aa80 */
}
void fn_105324e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105324e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105324e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105324e3u, 5u, 0xfff08418e9ull, 0x0ull);
    c->eip = 0x105324e3u; recomp_jump(c, 0x1043a900u); return;  /* 105324e3 JMP 0x1043a900 */
}
void fn_10532500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532500u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532500 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532503u, 5u, 0xfff08578e9ull, 0x0ull);
    c->eip = 0x10532503u; recomp_jump(c, 0x1043aa80u); return;  /* 10532503 JMP 0x1043aa80 */
}
void fn_10532520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532520u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10532520 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10532523u, 1u, 0x50ull, 0x0ull);
    {   /* 10532523 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532524u, 5u, 0xfffe4e9de8ull, 0x0ull);
    {   /* 10532524 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532529u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532529u);
    s3_instruction(c, 0x10532529u, 1u, 0x59ull, 0x0ull);
    {   /* 10532529 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053252au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053252a RET */
}
void fn_1053252b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053252bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1053252b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053252eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053252e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053252fu, 5u, 0xfffe4e92e8ull, 0x0ull);
    {   /* 1053252f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532534u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532534u);
    s3_instruction(c, 0x10532534u, 1u, 0x59ull, 0x0ull);
    {   /* 10532534 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532535u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532535 RET */
}
void fn_10532536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532536u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 10532536 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10532539u, 1u, 0x50ull, 0x0ull);
    {   /* 10532539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053253au, 5u, 0xfffe4e87e8ull, 0x0ull);
    {   /* 1053253a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053253fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053253fu);
    s3_instruction(c, 0x1053253fu, 1u, 0x59ull, 0x0ull);
    {   /* 1053253f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532540u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532540 RET */
}
void fn_10532541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532541u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 10532541 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532544u, 1u, 0x50ull, 0x0ull);
    {   /* 10532544 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532545u, 5u, 0xfffe4e7ce8ull, 0x0ull);
    {   /* 10532545 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053254au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053254au);
    s3_instruction(c, 0x1053254au, 1u, 0x59ull, 0x0ull);
    {   /* 1053254a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053254bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053254b RET */
}
void fn_1053254c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053254cu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1053254c MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1053254fu, 1u, 0x50ull, 0x0ull);
    {   /* 1053254f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532550u, 5u, 0xfffe4e71e8ull, 0x0ull);
    {   /* 10532550 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532555u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532555u);
    s3_instruction(c, 0x10532555u, 1u, 0x59ull, 0x0ull);
    {   /* 10532555 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532556u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532556 RET */
}
void fn_10532557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532557u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 10532557 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1053255au, 1u, 0x50ull, 0x0ull);
    {   /* 1053255a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053255bu, 5u, 0xfffe4e66e8ull, 0x0ull);
    {   /* 1053255b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532560u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532560u);
    s3_instruction(c, 0x10532560u, 1u, 0x59ull, 0x0ull);
    {   /* 10532560 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532561u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532561 RET */
}
void fn_10532562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532562u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 10532562 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x10532565u, 1u, 0x50ull, 0x0ull);
    {   /* 10532565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532566u, 5u, 0xfffe4e5be8ull, 0x0ull);
    {   /* 10532566 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053256bu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053256bu);
    s3_instruction(c, 0x1053256bu, 1u, 0x59ull, 0x0ull);
    {   /* 1053256b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053256cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053256c RET */
}
void fn_1053256d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053256du, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 1053256d MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x10532570u, 1u, 0x50ull, 0x0ull);
    {   /* 10532570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532571u, 5u, 0xfffe4e50e8ull, 0x0ull);
    {   /* 10532571 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532576u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532576u);
    s3_instruction(c, 0x10532576u, 1u, 0x59ull, 0x0ull);
    {   /* 10532576 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532577u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532577 RET */
}
void fn_10532578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532578u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 10532578 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1053257bu, 1u, 0x50ull, 0x0ull);
    {   /* 1053257b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053257cu, 5u, 0xfffe4e45e8ull, 0x0ull);
    {   /* 1053257c CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532581u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532581u);
    s3_instruction(c, 0x10532581u, 1u, 0x59ull, 0x0ull);
    {   /* 10532581 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532582u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532582 RET */
}
void fn_10532583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532583u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 10532583 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x10532586u, 1u, 0x50ull, 0x0ull);
    {   /* 10532586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532587u, 5u, 0xfffe4e3ae8ull, 0x0ull);
    {   /* 10532587 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053258cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053258cu);
    s3_instruction(c, 0x1053258cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053258c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053258du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053258d RET */
}
void fn_1053258e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053258eu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 1053258e MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x10532591u, 1u, 0x50ull, 0x0ull);
    {   /* 10532591 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532592u, 5u, 0xfffe4e2fe8ull, 0x0ull);
    {   /* 10532592 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532597u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532597u);
    s3_instruction(c, 0x10532597u, 1u, 0x59ull, 0x0ull);
    {   /* 10532597 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532598u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532598 RET */
}
void fn_10532599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532599u, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 10532599 MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1053259cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053259c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053259du, 5u, 0xfffe4e24e8ull, 0x0ull);
    {   /* 1053259d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105325a2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105325a2u);
    s3_instruction(c, 0x105325a2u, 1u, 0x59ull, 0x0ull);
    {   /* 105325a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105325a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105325a3 RET */
}
void fn_105325a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105325a4u, 3u, 0x8c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff8cu));  /* 105325a4 MOV EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x105325a7u, 1u, 0x50ull, 0x0ull);
    {   /* 105325a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105325a8u, 5u, 0xfffe4e19e8ull, 0x0ull);
    {   /* 105325a8 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105325adu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105325adu);
    s3_instruction(c, 0x105325adu, 1u, 0x59ull, 0x0ull);
    {   /* 105325ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105325aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105325ae RET */
}
void fn_105325af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105325afu, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 105325af MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x105325b2u, 1u, 0x50ull, 0x0ull);
    {   /* 105325b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105325b3u, 5u, 0xfffe4e0ee8ull, 0x0ull);
    {   /* 105325b3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105325b8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105325b8u);
    s3_instruction(c, 0x105325b8u, 1u, 0x59ull, 0x0ull);
    {   /* 105325b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105325b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105325b9 RET */
}
void fn_105325ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105325bau, 6u, 0xffffff7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff7cu));  /* 105325ba MOV EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x105325c0u, 1u, 0x50ull, 0x0ull);
    {   /* 105325c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105325c1u, 5u, 0xfffe4e00e8ull, 0x0ull);
    {   /* 105325c1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105325c6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105325c6u);
    s3_instruction(c, 0x105325c6u, 1u, 0x59ull, 0x0ull);
    {   /* 105325c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105325c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105325c7 RET */
}
void fn_105325c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105325c8u, 6u, 0xffffff74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff74u));  /* 105325c8 MOV EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x105325ceu, 1u, 0x50ull, 0x0ull);
    {   /* 105325ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105325cfu, 5u, 0xfffe4df2e8ull, 0x0ull);
    {   /* 105325cf CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105325d4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105325d4u);
    s3_instruction(c, 0x105325d4u, 1u, 0x59ull, 0x0ull);
    {   /* 105325d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105325d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105325d5 RET */
}
void fn_105325d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105325d6u, 6u, 0xffffff6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff6cu));  /* 105325d6 MOV EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x105325dcu, 1u, 0x50ull, 0x0ull);
    {   /* 105325dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105325ddu, 5u, 0xfffe4de4e8ull, 0x0ull);
    {   /* 105325dd CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105325e2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105325e2u);
    s3_instruction(c, 0x105325e2u, 1u, 0x59ull, 0x0ull);
    {   /* 105325e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105325e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105325e3 RET */
}
void fn_105325e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105325e4u, 6u, 0xffffff64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff64u));  /* 105325e4 MOV EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x105325eau, 1u, 0x50ull, 0x0ull);
    {   /* 105325ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105325ebu, 5u, 0xfffe4dd6e8ull, 0x0ull);
    {   /* 105325eb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105325f0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105325f0u);
    s3_instruction(c, 0x105325f0u, 1u, 0x59ull, 0x0ull);
    {   /* 105325f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105325f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105325f1 RET */
}
void fn_105325f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105325f2u, 6u, 0xffffff5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff5cu));  /* 105325f2 MOV EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x105325f8u, 1u, 0x50ull, 0x0ull);
    {   /* 105325f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105325f9u, 5u, 0xfffe4dc8e8ull, 0x0ull);
    {   /* 105325f9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105325feu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105325feu);
    s3_instruction(c, 0x105325feu, 1u, 0x59ull, 0x0ull);
    {   /* 105325fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105325ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105325ff RET */
}
void fn_10532600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532600u, 6u, 0xffffff54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff54u));  /* 10532600 MOV EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x10532606u, 1u, 0x50ull, 0x0ull);
    {   /* 10532606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532607u, 5u, 0xfffe4dbae8ull, 0x0ull);
    {   /* 10532607 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053260cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053260cu);
    s3_instruction(c, 0x1053260cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053260c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053260du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053260d RET */
}
void fn_1053260e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053260eu, 6u, 0xffffff4c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff4cu));  /* 1053260e MOV EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x10532614u, 1u, 0x50ull, 0x0ull);
    {   /* 10532614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532615u, 5u, 0xfffe4dace8ull, 0x0ull);
    {   /* 10532615 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053261au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053261au);
    s3_instruction(c, 0x1053261au, 1u, 0x59ull, 0x0ull);
    {   /* 1053261a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053261bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053261b RET */
}
void fn_1053261c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053261cu, 6u, 0xffffff44858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff44u));  /* 1053261c MOV EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x10532622u, 1u, 0x50ull, 0x0ull);
    {   /* 10532622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532623u, 5u, 0xfffe4d9ee8ull, 0x0ull);
    {   /* 10532623 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532628u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532628u);
    s3_instruction(c, 0x10532628u, 1u, 0x59ull, 0x0ull);
    {   /* 10532628 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532629u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532629 RET */
}
void fn_1053262a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053262au, 6u, 0xffffff3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff3cu));  /* 1053262a MOV EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x10532630u, 1u, 0x50ull, 0x0ull);
    {   /* 10532630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532631u, 5u, 0xfffe4d90e8ull, 0x0ull);
    {   /* 10532631 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532636u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532636u);
    s3_instruction(c, 0x10532636u, 1u, 0x59ull, 0x0ull);
    {   /* 10532636 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532637u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532637 RET */
}
void fn_10532638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532638u, 6u, 0xffffff34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff34u));  /* 10532638 MOV EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x1053263eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053263e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053263fu, 5u, 0xfffe4d82e8ull, 0x0ull);
    {   /* 1053263f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532644u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532644u);
    s3_instruction(c, 0x10532644u, 1u, 0x59ull, 0x0ull);
    {   /* 10532644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532645u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532645 RET */
}
void fn_10532646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532646u, 6u, 0xffffff2c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff2cu));  /* 10532646 MOV EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x1053264cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053264c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053264du, 5u, 0xfffe4d74e8ull, 0x0ull);
    {   /* 1053264d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532652u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532652u);
    s3_instruction(c, 0x10532652u, 1u, 0x59ull, 0x0ull);
    {   /* 10532652 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532653u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532653 RET */
}
void fn_10532654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532654u, 6u, 0xffffff24858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff24u));  /* 10532654 MOV EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x1053265au, 1u, 0x50ull, 0x0ull);
    {   /* 1053265a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053265bu, 5u, 0xfffe4d66e8ull, 0x0ull);
    {   /* 1053265b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532660u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532660u);
    s3_instruction(c, 0x10532660u, 1u, 0x59ull, 0x0ull);
    {   /* 10532660 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532661u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532661 RET */
}
void fn_10532662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532662u, 6u, 0xffffff1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff1cu));  /* 10532662 MOV EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x10532668u, 1u, 0x50ull, 0x0ull);
    {   /* 10532668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532669u, 5u, 0xfffe4d58e8ull, 0x0ull);
    {   /* 10532669 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053266eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053266eu);
    s3_instruction(c, 0x1053266eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053266e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053266fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053266f RET */
}
void fn_10532670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532670u, 6u, 0xffffff14858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff14u));  /* 10532670 MOV EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x10532676u, 1u, 0x50ull, 0x0ull);
    {   /* 10532676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532677u, 5u, 0xfffe4d4ae8ull, 0x0ull);
    {   /* 10532677 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053267cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053267cu);
    s3_instruction(c, 0x1053267cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053267c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053267du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053267d RET */
}
void fn_1053267e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053267eu, 6u, 0xffffff0c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff0cu));  /* 1053267e MOV EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x10532684u, 1u, 0x50ull, 0x0ull);
    {   /* 10532684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532685u, 5u, 0xfffe4d3ce8ull, 0x0ull);
    {   /* 10532685 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053268au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053268au);
    s3_instruction(c, 0x1053268au, 1u, 0x59ull, 0x0ull);
    {   /* 1053268a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053268bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053268b RET */
}
void fn_1053268c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053268cu, 6u, 0xffffff04858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff04u));  /* 1053268c MOV EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x10532692u, 1u, 0x50ull, 0x0ull);
    {   /* 10532692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532693u, 5u, 0xfffe4d2ee8ull, 0x0ull);
    {   /* 10532693 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532698u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532698u);
    s3_instruction(c, 0x10532698u, 1u, 0x59ull, 0x0ull);
    {   /* 10532698 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532699u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532699 RET */
}
void fn_1053269a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053269au, 6u, 0xfffffefc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffefcu));  /* 1053269a MOV EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x105326a0u, 1u, 0x50ull, 0x0ull);
    {   /* 105326a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105326a1u, 5u, 0xfffe4d20e8ull, 0x0ull);
    {   /* 105326a1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105326a6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105326a6u);
    s3_instruction(c, 0x105326a6u, 1u, 0x59ull, 0x0ull);
    {   /* 105326a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105326a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105326a7 RET */
}
void fn_105326a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105326a8u, 6u, 0xfffffef4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffef4u));  /* 105326a8 MOV EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x105326aeu, 1u, 0x50ull, 0x0ull);
    {   /* 105326ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105326afu, 5u, 0xfffe4d12e8ull, 0x0ull);
    {   /* 105326af CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105326b4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105326b4u);
    s3_instruction(c, 0x105326b4u, 1u, 0x59ull, 0x0ull);
    {   /* 105326b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105326b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105326b5 RET */
}
void fn_105326b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105326b6u, 6u, 0xfffffeec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeecu));  /* 105326b6 MOV EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x105326bcu, 1u, 0x50ull, 0x0ull);
    {   /* 105326bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105326bdu, 5u, 0xfffe4d04e8ull, 0x0ull);
    {   /* 105326bd CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105326c2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105326c2u);
    s3_instruction(c, 0x105326c2u, 1u, 0x59ull, 0x0ull);
    {   /* 105326c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105326c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105326c3 RET */
}
void fn_105326c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105326c4u, 6u, 0xfffffee4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffee4u));  /* 105326c4 MOV EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x105326cau, 1u, 0x50ull, 0x0ull);
    {   /* 105326ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105326cbu, 5u, 0xfffe4cf6e8ull, 0x0ull);
    {   /* 105326cb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105326d0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105326d0u);
    s3_instruction(c, 0x105326d0u, 1u, 0x59ull, 0x0ull);
    {   /* 105326d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105326d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105326d1 RET */
}
void fn_105326d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105326d2u, 6u, 0xfffffedc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffedcu));  /* 105326d2 MOV EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x105326d8u, 1u, 0x50ull, 0x0ull);
    {   /* 105326d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105326d9u, 5u, 0xfffe4ce8e8ull, 0x0ull);
    {   /* 105326d9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105326deu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105326deu);
    s3_instruction(c, 0x105326deu, 1u, 0x59ull, 0x0ull);
    {   /* 105326de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105326dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105326df RET */
}
void fn_105326e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105326e0u, 6u, 0xfffffed4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffed4u));  /* 105326e0 MOV EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x105326e6u, 1u, 0x50ull, 0x0ull);
    {   /* 105326e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105326e7u, 5u, 0xfffe4cdae8ull, 0x0ull);
    {   /* 105326e7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105326ecu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105326ecu);
    s3_instruction(c, 0x105326ecu, 1u, 0x59ull, 0x0ull);
    {   /* 105326ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105326edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105326ed RET */
}
void fn_105326ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105326eeu, 6u, 0xfffffecc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeccu));  /* 105326ee MOV EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x105326f4u, 1u, 0x50ull, 0x0ull);
    {   /* 105326f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105326f5u, 5u, 0xfffe4ccce8ull, 0x0ull);
    {   /* 105326f5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105326fau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105326fau);
    s3_instruction(c, 0x105326fau, 1u, 0x59ull, 0x0ull);
    {   /* 105326fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105326fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105326fb RET */
}
void fn_105326fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105326fcu, 6u, 0xfffffec4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffec4u));  /* 105326fc MOV EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x10532702u, 1u, 0x50ull, 0x0ull);
    {   /* 10532702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532703u, 5u, 0xfffe4cbee8ull, 0x0ull);
    {   /* 10532703 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532708u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532708u);
    s3_instruction(c, 0x10532708u, 1u, 0x59ull, 0x0ull);
    {   /* 10532708 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532709u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532709 RET */
}
void fn_1053270a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053270au, 6u, 0xfffffebc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffebcu));  /* 1053270a MOV EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x10532710u, 1u, 0x50ull, 0x0ull);
    {   /* 10532710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532711u, 5u, 0xfffe4cb0e8ull, 0x0ull);
    {   /* 10532711 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532716u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532716u);
    s3_instruction(c, 0x10532716u, 1u, 0x59ull, 0x0ull);
    {   /* 10532716 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532717u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532717 RET */
}
void fn_10532718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532718u, 6u, 0xfffffeb4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeb4u));  /* 10532718 MOV EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x1053271eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053271e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053271fu, 5u, 0xfffe4ca2e8ull, 0x0ull);
    {   /* 1053271f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532724u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532724u);
    s3_instruction(c, 0x10532724u, 1u, 0x59ull, 0x0ull);
    {   /* 10532724 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532725u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532725 RET */
}
void fn_10532726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532726u, 6u, 0xfffffeac858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeacu));  /* 10532726 MOV EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x1053272cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053272c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053272du, 5u, 0xfffe4c94e8ull, 0x0ull);
    {   /* 1053272d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532732u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532732u);
    s3_instruction(c, 0x10532732u, 1u, 0x59ull, 0x0ull);
    {   /* 10532732 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532733u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532733 RET */
}
void fn_10532734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532734u, 6u, 0xfffffea4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffea4u));  /* 10532734 MOV EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x1053273au, 1u, 0x50ull, 0x0ull);
    {   /* 1053273a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053273bu, 5u, 0xfffe4c86e8ull, 0x0ull);
    {   /* 1053273b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532740u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532740u);
    s3_instruction(c, 0x10532740u, 1u, 0x59ull, 0x0ull);
    {   /* 10532740 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532741u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532741 RET */
}
void fn_10532742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532742u, 6u, 0xfffffe9c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe9cu));  /* 10532742 MOV EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x10532748u, 1u, 0x50ull, 0x0ull);
    {   /* 10532748 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532749u, 5u, 0xfffe4c78e8ull, 0x0ull);
    {   /* 10532749 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053274eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053274eu);
    s3_instruction(c, 0x1053274eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053274e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053274fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053274f RET */
}
void fn_10532750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532750u, 6u, 0xfffffe94858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe94u));  /* 10532750 MOV EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x10532756u, 1u, 0x50ull, 0x0ull);
    {   /* 10532756 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532757u, 5u, 0xfffe4c6ae8ull, 0x0ull);
    {   /* 10532757 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053275cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053275cu);
    s3_instruction(c, 0x1053275cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053275c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053275du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053275d RET */
}
void fn_1053275e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053275eu, 6u, 0xfffffe8c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe8cu));  /* 1053275e MOV EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x10532764u, 1u, 0x50ull, 0x0ull);
    {   /* 10532764 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532765u, 5u, 0xfffe4c5ce8ull, 0x0ull);
    {   /* 10532765 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053276au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053276au);
    s3_instruction(c, 0x1053276au, 1u, 0x59ull, 0x0ull);
    {   /* 1053276a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053276bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053276b RET */
}
void fn_1053276c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053276cu, 6u, 0xfffffe84858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe84u));  /* 1053276c MOV EAX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x10532772u, 1u, 0x50ull, 0x0ull);
    {   /* 10532772 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532773u, 5u, 0xfffe4c4ee8ull, 0x0ull);
    {   /* 10532773 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532778u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532778u);
    s3_instruction(c, 0x10532778u, 1u, 0x59ull, 0x0ull);
    {   /* 10532778 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532779u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532779 RET */
}
void fn_1053277a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053277au, 6u, 0xfffffe7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe7cu));  /* 1053277a MOV EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x10532780u, 1u, 0x50ull, 0x0ull);
    {   /* 10532780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532781u, 5u, 0xfffe4c40e8ull, 0x0ull);
    {   /* 10532781 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532786u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532786u);
    s3_instruction(c, 0x10532786u, 1u, 0x59ull, 0x0ull);
    {   /* 10532786 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532787u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532787 RET */
}
void fn_10532788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532788u, 6u, 0xfffffe74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe74u));  /* 10532788 MOV EAX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x1053278eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053278e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053278fu, 5u, 0xfffe4c32e8ull, 0x0ull);
    {   /* 1053278f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532794u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532794u);
    s3_instruction(c, 0x10532794u, 1u, 0x59ull, 0x0ull);
    {   /* 10532794 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532795u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532795 RET */
}
void fn_10532796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532796u, 6u, 0xfffffe6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe6cu));  /* 10532796 MOV EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x1053279cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053279c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053279du, 5u, 0xfffe4c24e8ull, 0x0ull);
    {   /* 1053279d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105327a2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105327a2u);
    s3_instruction(c, 0x105327a2u, 1u, 0x59ull, 0x0ull);
    {   /* 105327a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105327a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105327a3 RET */
}
void fn_105327a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105327a4u, 6u, 0xfffffe64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe64u));  /* 105327a4 MOV EAX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x105327aau, 1u, 0x50ull, 0x0ull);
    {   /* 105327aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105327abu, 5u, 0xfffe4c16e8ull, 0x0ull);
    {   /* 105327ab CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105327b0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105327b0u);
    s3_instruction(c, 0x105327b0u, 1u, 0x59ull, 0x0ull);
    {   /* 105327b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105327b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105327b1 RET */
}
void fn_105327b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105327b2u, 6u, 0xfffffe5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe5cu));  /* 105327b2 MOV EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x105327b8u, 1u, 0x50ull, 0x0ull);
    {   /* 105327b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105327b9u, 5u, 0xfffe4c08e8ull, 0x0ull);
    {   /* 105327b9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105327beu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105327beu);
    s3_instruction(c, 0x105327beu, 1u, 0x59ull, 0x0ull);
    {   /* 105327be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105327bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105327bf RET */
}
void fn_105327c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105327c0u, 6u, 0xfffffe54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe54u));  /* 105327c0 MOV EAX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x105327c6u, 1u, 0x50ull, 0x0ull);
    {   /* 105327c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105327c7u, 5u, 0xfffe4bfae8ull, 0x0ull);
    {   /* 105327c7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105327ccu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105327ccu);
    s3_instruction(c, 0x105327ccu, 1u, 0x59ull, 0x0ull);
    {   /* 105327cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105327cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105327cd RET */
}
void fn_105327ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105327ceu, 6u, 0xfffffe4c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe4cu));  /* 105327ce MOV EAX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x105327d4u, 1u, 0x50ull, 0x0ull);
    {   /* 105327d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105327d5u, 5u, 0xfffe4bece8ull, 0x0ull);
    {   /* 105327d5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105327dau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105327dau);
    s3_instruction(c, 0x105327dau, 1u, 0x59ull, 0x0ull);
    {   /* 105327da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105327dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105327db RET */
}
void fn_105327dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105327dcu, 6u, 0xfffffe44858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe44u));  /* 105327dc MOV EAX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x105327e2u, 1u, 0x50ull, 0x0ull);
    {   /* 105327e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105327e3u, 5u, 0xfffe4bdee8ull, 0x0ull);
    {   /* 105327e3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105327e8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105327e8u);
    s3_instruction(c, 0x105327e8u, 1u, 0x59ull, 0x0ull);
    {   /* 105327e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105327e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105327e9 RET */
}
void fn_105327ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105327eau, 6u, 0xfffffe3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe3cu));  /* 105327ea MOV EAX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x105327f0u, 1u, 0x50ull, 0x0ull);
    {   /* 105327f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105327f1u, 5u, 0xfffe4bd0e8ull, 0x0ull);
    {   /* 105327f1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105327f6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105327f6u);
    s3_instruction(c, 0x105327f6u, 1u, 0x59ull, 0x0ull);
    {   /* 105327f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105327f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105327f7 RET */
}
void fn_105327f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105327f8u, 6u, 0xfffffe34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe34u));  /* 105327f8 MOV EAX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x105327feu, 1u, 0x50ull, 0x0ull);
    {   /* 105327fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105327ffu, 5u, 0xfffe4bc2e8ull, 0x0ull);
    {   /* 105327ff CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532804u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532804u);
    s3_instruction(c, 0x10532804u, 1u, 0x59ull, 0x0ull);
    {   /* 10532804 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532805u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532805 RET */
}
void fn_10532806(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532806u, 6u, 0xfffffe2c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe2cu));  /* 10532806 MOV EAX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x1053280cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053280c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053280du, 5u, 0xfffe4bb4e8ull, 0x0ull);
    {   /* 1053280d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532812u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532812u);
    s3_instruction(c, 0x10532812u, 1u, 0x59ull, 0x0ull);
    {   /* 10532812 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532813u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532813 RET */
}
void fn_10532814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532814u, 6u, 0xfffffe24858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe24u));  /* 10532814 MOV EAX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x1053281au, 1u, 0x50ull, 0x0ull);
    {   /* 1053281a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053281bu, 5u, 0xfffe4ba6e8ull, 0x0ull);
    {   /* 1053281b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10532820u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10532820u);
    s3_instruction(c, 0x10532820u, 1u, 0x59ull, 0x0ull);
    {   /* 10532820 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10532821u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10532821 RET */
}
void fn_10532822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532822u, 6u, 0xfffffe1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe1cu));  /* 10532822 MOV EAX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x10532828u, 1u, 0x50ull, 0x0ull);
    {   /* 10532828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532829u, 5u, 0xfffe4b98e8ull, 0x0ull);
    {   /* 10532829 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053282eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053282eu);
    s3_instruction(c, 0x1053282eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053282e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053282fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053282f RET */
}
void fn_10532830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532830u, 6u, 0xfffffe14858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe14u));  /* 10532830 MOV EAX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x10532836u, 1u, 0x50ull, 0x0ull);
    {   /* 10532836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532837u, 5u, 0xfffe4b8ae8ull, 0x0ull);
    {   /* 10532837 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053283cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053283cu);
    s3_instruction(c, 0x1053283cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053283c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053283du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053283d RET */
}
void fn_1053283e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053283eu, 6u, 0xfffffe0c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe0cu));  /* 1053283e MOV EAX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x10532844u, 1u, 0x50ull, 0x0ull);
    {   /* 10532844 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10532845u, 5u, 0xfffe4b7ce8ull, 0x0ull);
    {   /* 10532845 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053284au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053284au);
    s3_instruction(c, 0x1053284au, 1u, 0x59ull, 0x0ull);
    {   /* 1053284a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053284bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053284b RET */
}
void fn_10532860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532860u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10532860 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10532863u, 5u, 0xffef0ac8e9ull, 0x0ull);
    c->eip = 0x10532863u; recomp_jump(c, 0x10423330u); return;  /* 10532863 JMP 0x10423330 */
}
void fn_10532868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532868u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10532868 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053286bu, 5u, 0xffef2200e9ull, 0x0ull);
    c->eip = 0x1053286bu; recomp_jump(c, 0x10424a70u); return;  /* 1053286b JMP 0x10424a70 */
}
void fn_10532880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532880u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10532880 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532883u, 5u, 0xfff2fc88e9ull, 0x0ull);
    c->eip = 0x10532883u; recomp_jump(c, 0x10462510u); return;  /* 10532883 JMP 0x10462510 */
}
void fn_105328a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105328a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105328a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105328a3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 105328a3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x105328a6u, 5u, 0xffef2945e9ull, 0x0ull);
    c->eip = 0x105328a6u; recomp_jump(c, 0x104251f0u); return;  /* 105328a6 JMP 0x104251f0 */
}
void fn_105328c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105328c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105328c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105328c3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 105328c3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x105328c6u, 5u, 0xfff2fcb5e9ull, 0x0ull);
    c->eip = 0x105328c6u; recomp_jump(c, 0x10462580u); return;  /* 105328c6 JMP 0x10462580 */
}
void fn_105329a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105329a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105329a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105329a3u, 5u, 0xfff07f58e9ull, 0x0ull);
    c->eip = 0x105329a3u; recomp_jump(c, 0x1043a900u); return;  /* 105329a3 JMP 0x1043a900 */
}
void fn_105329c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105329c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105329c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105329c3u, 5u, 0xfff080b8e9ull, 0x0ull);
    c->eip = 0x105329c3u; recomp_jump(c, 0x1043aa80u); return;  /* 105329c3 JMP 0x1043aa80 */
}
void fn_105329e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105329e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105329e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105329e3u, 5u, 0xfff07f18e9ull, 0x0ull);
    c->eip = 0x105329e3u; recomp_jump(c, 0x1043a900u); return;  /* 105329e3 JMP 0x1043a900 */
}
void fn_10532a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532a00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532a00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532a03u, 5u, 0xfff08078e9ull, 0x0ull);
    c->eip = 0x10532a03u; recomp_jump(c, 0x1043aa80u); return;  /* 10532a03 JMP 0x1043aa80 */
}
void fn_10532a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532a20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532a20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532a23u, 5u, 0xfff07ed8e9ull, 0x0ull);
    c->eip = 0x10532a23u; recomp_jump(c, 0x1043a900u); return;  /* 10532a23 JMP 0x1043a900 */
}
void fn_10532a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532a40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532a40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532a43u, 5u, 0xfff08038e9ull, 0x0ull);
    c->eip = 0x10532a43u; recomp_jump(c, 0x1043aa80u); return;  /* 10532a43 JMP 0x1043aa80 */
}
void fn_10532a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532a60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532a60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532a63u, 5u, 0xfff07e98e9ull, 0x0ull);
    c->eip = 0x10532a63u; recomp_jump(c, 0x1043a900u); return;  /* 10532a63 JMP 0x1043a900 */
}
void fn_10532a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532a80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532a80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532a83u, 5u, 0xfff07ff8e9ull, 0x0ull);
    c->eip = 0x10532a83u; recomp_jump(c, 0x1043aa80u); return;  /* 10532a83 JMP 0x1043aa80 */
}
void fn_10532aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532aa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532aa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532aa3u, 5u, 0xfff07e58e9ull, 0x0ull);
    c->eip = 0x10532aa3u; recomp_jump(c, 0x1043a900u); return;  /* 10532aa3 JMP 0x1043a900 */
}
void fn_10532ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532ac0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532ac0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532ac3u, 5u, 0xfff07fb8e9ull, 0x0ull);
    c->eip = 0x10532ac3u; recomp_jump(c, 0x1043aa80u); return;  /* 10532ac3 JMP 0x1043aa80 */
}
void fn_10532ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532ae0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532ae0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532ae3u, 5u, 0xfff07e18e9ull, 0x0ull);
    c->eip = 0x10532ae3u; recomp_jump(c, 0x1043a900u); return;  /* 10532ae3 JMP 0x1043a900 */
}
void fn_10532b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532b00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532b00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532b03u, 5u, 0xfff07f78e9ull, 0x0ull);
    c->eip = 0x10532b03u; recomp_jump(c, 0x1043aa80u); return;  /* 10532b03 JMP 0x1043aa80 */
}
void fn_10532b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532b20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532b20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532b23u, 5u, 0xfff07dd8e9ull, 0x0ull);
    c->eip = 0x10532b23u; recomp_jump(c, 0x1043a900u); return;  /* 10532b23 JMP 0x1043a900 */
}
void fn_10532b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532b40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532b40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532b43u, 5u, 0xfff07f38e9ull, 0x0ull);
    c->eip = 0x10532b43u; recomp_jump(c, 0x1043aa80u); return;  /* 10532b43 JMP 0x1043aa80 */
}
void fn_10532b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532b60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532b60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532b63u, 5u, 0xfff07d98e9ull, 0x0ull);
    c->eip = 0x10532b63u; recomp_jump(c, 0x1043a900u); return;  /* 10532b63 JMP 0x1043a900 */
}
void fn_10532b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532b80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532b80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532b83u, 5u, 0xfff07ef8e9ull, 0x0ull);
    c->eip = 0x10532b83u; recomp_jump(c, 0x1043aa80u); return;  /* 10532b83 JMP 0x1043aa80 */
}
void fn_10532ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532ba0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532ba0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532ba3u, 5u, 0xfff32478e9ull, 0x0ull);
    c->eip = 0x10532ba3u; recomp_jump(c, 0x10465020u); return;  /* 10532ba3 JMP 0x10465020 */
}
void fn_10532bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532bc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532bc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532bc3u, 5u, 0xfff07d38e9ull, 0x0ull);
    c->eip = 0x10532bc3u; recomp_jump(c, 0x1043a900u); return;  /* 10532bc3 JMP 0x1043a900 */
}
void fn_10532be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532be0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532be0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532be3u, 5u, 0xfff07e98e9ull, 0x0ull);
    c->eip = 0x10532be3u; recomp_jump(c, 0x1043aa80u); return;  /* 10532be3 JMP 0x1043aa80 */
}
void fn_10532c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532c00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532c00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532c03u, 5u, 0xfff07cf8e9ull, 0x0ull);
    c->eip = 0x10532c03u; recomp_jump(c, 0x1043a900u); return;  /* 10532c03 JMP 0x1043a900 */
}
void fn_10532c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532c20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532c20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532c23u, 5u, 0xfff07e58e9ull, 0x0ull);
    c->eip = 0x10532c23u; recomp_jump(c, 0x1043aa80u); return;  /* 10532c23 JMP 0x1043aa80 */
}
void fn_10532c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532c40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532c40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532c43u, 5u, 0xfff07cb8e9ull, 0x0ull);
    c->eip = 0x10532c43u; recomp_jump(c, 0x1043a900u); return;  /* 10532c43 JMP 0x1043a900 */
}
void fn_10532c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532c60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532c60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532c63u, 5u, 0xfff07e18e9ull, 0x0ull);
    c->eip = 0x10532c63u; recomp_jump(c, 0x1043aa80u); return;  /* 10532c63 JMP 0x1043aa80 */
}
void fn_10532c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532c80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532c80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532c83u, 5u, 0xfff07c78e9ull, 0x0ull);
    c->eip = 0x10532c83u; recomp_jump(c, 0x1043a900u); return;  /* 10532c83 JMP 0x1043a900 */
}
void fn_10532ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532ca0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532ca0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532ca3u, 5u, 0xfff07dd8e9ull, 0x0ull);
    c->eip = 0x10532ca3u; recomp_jump(c, 0x1043aa80u); return;  /* 10532ca3 JMP 0x1043aa80 */
}
void fn_10532cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532cc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532cc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532cc3u, 5u, 0xfff07c38e9ull, 0x0ull);
    c->eip = 0x10532cc3u; recomp_jump(c, 0x1043a900u); return;  /* 10532cc3 JMP 0x1043a900 */
}
void fn_10532ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532ce0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532ce0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532ce3u, 5u, 0xfff07d98e9ull, 0x0ull);
    c->eip = 0x10532ce3u; recomp_jump(c, 0x1043aa80u); return;  /* 10532ce3 JMP 0x1043aa80 */
}
void fn_10532d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532d00u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10532d00 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10532d03u, 5u, 0xfff32318e9ull, 0x0ull);
    c->eip = 0x10532d03u; recomp_jump(c, 0x10465020u); return;  /* 10532d03 JMP 0x10465020 */
}
void fn_10532d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532d08u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10532d08 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10532d0bu, 5u, 0xfff62860e9ull, 0x0ull);
    c->eip = 0x10532d0bu; recomp_jump(c, 0x10495570u); return;  /* 10532d0b JMP 0x10495570 */
}
void fn_10532d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532d20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532d20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532d23u, 5u, 0xfff322f8e9ull, 0x0ull);
    c->eip = 0x10532d23u; recomp_jump(c, 0x10465020u); return;  /* 10532d23 JMP 0x10465020 */
}
void fn_10532d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532d40u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10532d40 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10532d43u, 5u, 0xfff322d8e9ull, 0x0ull);
    c->eip = 0x10532d43u; recomp_jump(c, 0x10465020u); return;  /* 10532d43 JMP 0x10465020 */
}
void fn_10532d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532d48u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10532d48 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10532d4bu, 5u, 0xfff62820e9ull, 0x0ull);
    c->eip = 0x10532d4bu; recomp_jump(c, 0x10495570u); return;  /* 10532d4b JMP 0x10495570 */
}
void fn_10532d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532d60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532d60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532d63u, 5u, 0xfff07b98e9ull, 0x0ull);
    c->eip = 0x10532d63u; recomp_jump(c, 0x1043a900u); return;  /* 10532d63 JMP 0x1043a900 */
}
void fn_10532d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532d80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532d80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532d83u, 5u, 0xfff07cf8e9ull, 0x0ull);
    c->eip = 0x10532d83u; recomp_jump(c, 0x1043aa80u); return;  /* 10532d83 JMP 0x1043aa80 */
}
void fn_10532da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532da0u, 6u, 0xfffff5bc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5bcu);  /* 10532da0 LEA ECX,dword ptr [EBP + -0xa44] */
    s3_instruction(c, 0x10532da6u, 5u, 0xffee1b05e9ull, 0x0ull);
    c->eip = 0x10532da6u; recomp_jump(c, 0x104148b0u); return;  /* 10532da6 JMP 0x104148b0 */
}
void fn_10532dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532dc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532dc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532dc3u, 5u, 0xfff07b38e9ull, 0x0ull);
    c->eip = 0x10532dc3u; recomp_jump(c, 0x1043a900u); return;  /* 10532dc3 JMP 0x1043a900 */
}
void fn_10532de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532de0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532de0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532de3u, 5u, 0xfff07c98e9ull, 0x0ull);
    c->eip = 0x10532de3u; recomp_jump(c, 0x1043aa80u); return;  /* 10532de3 JMP 0x1043aa80 */
}
void fn_10532e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532e00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532e00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532e03u, 5u, 0xfff07af8e9ull, 0x0ull);
    c->eip = 0x10532e03u; recomp_jump(c, 0x1043a900u); return;  /* 10532e03 JMP 0x1043a900 */
}
void fn_10532e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532e20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532e20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532e23u, 5u, 0xfff07c58e9ull, 0x0ull);
    c->eip = 0x10532e23u; recomp_jump(c, 0x1043aa80u); return;  /* 10532e23 JMP 0x1043aa80 */
}
void fn_10532e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532e40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532e40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532e43u, 5u, 0xfff321d8e9ull, 0x0ull);
    c->eip = 0x10532e43u; recomp_jump(c, 0x10465020u); return;  /* 10532e43 JMP 0x10465020 */
}
void fn_10532e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532e60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532e60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532e63u, 5u, 0xfff321b8e9ull, 0x0ull);
    c->eip = 0x10532e63u; recomp_jump(c, 0x10465020u); return;  /* 10532e63 JMP 0x10465020 */
}
void fn_10532e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532e80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532e80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532e83u, 5u, 0xfff07a78e9ull, 0x0ull);
    c->eip = 0x10532e83u; recomp_jump(c, 0x1043a900u); return;  /* 10532e83 JMP 0x1043a900 */
}
void fn_10532ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532ea0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532ea0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532ea3u, 5u, 0xfff07bd8e9ull, 0x0ull);
    c->eip = 0x10532ea3u; recomp_jump(c, 0x1043aa80u); return;  /* 10532ea3 JMP 0x1043aa80 */
}
void fn_10532ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532ec0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532ec0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532ec3u, 5u, 0xfff07a38e9ull, 0x0ull);
    c->eip = 0x10532ec3u; recomp_jump(c, 0x1043a900u); return;  /* 10532ec3 JMP 0x1043a900 */
}
void fn_10532ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532ee0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532ee0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532ee3u, 5u, 0xfff07b98e9ull, 0x0ull);
    c->eip = 0x10532ee3u; recomp_jump(c, 0x1043aa80u); return;  /* 10532ee3 JMP 0x1043aa80 */
}
void fn_10532f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532f00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532f00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532f03u, 5u, 0xfff079f8e9ull, 0x0ull);
    c->eip = 0x10532f03u; recomp_jump(c, 0x1043a900u); return;  /* 10532f03 JMP 0x1043a900 */
}
void fn_10532f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532f20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532f20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532f23u, 5u, 0xfff07b58e9ull, 0x0ull);
    c->eip = 0x10532f23u; recomp_jump(c, 0x1043aa80u); return;  /* 10532f23 JMP 0x1043aa80 */
}
void fn_10532f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532f40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532f40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532f43u, 5u, 0xfff320d8e9ull, 0x0ull);
    c->eip = 0x10532f43u; recomp_jump(c, 0x10465020u); return;  /* 10532f43 JMP 0x10465020 */
}
void fn_10532f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532f60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532f60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532f63u, 5u, 0xfff320b8e9ull, 0x0ull);
    c->eip = 0x10532f63u; recomp_jump(c, 0x10465020u); return;  /* 10532f63 JMP 0x10465020 */
}
void fn_10532f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532f80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532f80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532f83u, 5u, 0xfff32098e9ull, 0x0ull);
    c->eip = 0x10532f83u; recomp_jump(c, 0x10465020u); return;  /* 10532f83 JMP 0x10465020 */
}
void fn_10532fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532fa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10532fa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10532fa3u, 5u, 0xfff07958e9ull, 0x0ull);
    c->eip = 0x10532fa3u; recomp_jump(c, 0x1043a900u); return;  /* 10532fa3 JMP 0x1043a900 */
}
void fn_10532fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532fc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10532fc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10532fc3u, 5u, 0xfff07ab8e9ull, 0x0ull);
    c->eip = 0x10532fc3u; recomp_jump(c, 0x1043aa80u); return;  /* 10532fc3 JMP 0x1043aa80 */
}
void fn_10532fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10532fe0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10532fe0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10532fe3u, 5u, 0xfff32038e9ull, 0x0ull);
    c->eip = 0x10532fe3u; recomp_jump(c, 0x10465020u); return;  /* 10532fe3 JMP 0x10465020 */
}
void fn_10533000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533000u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533000 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533003u, 5u, 0xfff32018e9ull, 0x0ull);
    c->eip = 0x10533003u; recomp_jump(c, 0x10465020u); return;  /* 10533003 JMP 0x10465020 */
}
void fn_10533020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533020u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533020 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533023u, 5u, 0xfff31ff8e9ull, 0x0ull);
    c->eip = 0x10533023u; recomp_jump(c, 0x10465020u); return;  /* 10533023 JMP 0x10465020 */
}
void fn_10533028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533028u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533028 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053302bu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1053302b ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053302eu, 5u, 0xffee579de9ull, 0x0ull);
    c->eip = 0x1053302eu; recomp_jump(c, 0x104187d0u); return;  /* 1053302e JMP 0x104187d0 */
}
void fn_10533040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533040u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533040 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533043u, 5u, 0xfff078b8e9ull, 0x0ull);
    c->eip = 0x10533043u; recomp_jump(c, 0x1043a900u); return;  /* 10533043 JMP 0x1043a900 */
}
void fn_10533060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533060u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533060 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533063u, 5u, 0xfff07a18e9ull, 0x0ull);
    c->eip = 0x10533063u; recomp_jump(c, 0x1043aa80u); return;  /* 10533063 JMP 0x1043aa80 */
}
void fn_10533080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533080u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533080 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533083u, 5u, 0xfff07878e9ull, 0x0ull);
    c->eip = 0x10533083u; recomp_jump(c, 0x1043a900u); return;  /* 10533083 JMP 0x1043a900 */
}
void fn_105330a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105330a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105330a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105330a3u, 5u, 0xfff079d8e9ull, 0x0ull);
    c->eip = 0x105330a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105330a3 JMP 0x1043aa80 */
}
void fn_105330c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105330c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105330c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105330c3u, 5u, 0xfff07838e9ull, 0x0ull);
    c->eip = 0x105330c3u; recomp_jump(c, 0x1043a900u); return;  /* 105330c3 JMP 0x1043a900 */
}
void fn_105330e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105330e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105330e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105330e3u, 5u, 0xfff07998e9ull, 0x0ull);
    c->eip = 0x105330e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105330e3 JMP 0x1043aa80 */
}
void fn_10533100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533100u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533100 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533103u, 5u, 0xfff077f8e9ull, 0x0ull);
    c->eip = 0x10533103u; recomp_jump(c, 0x1043a900u); return;  /* 10533103 JMP 0x1043a900 */
}
void fn_10533120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533120u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533120 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533123u, 5u, 0xfff07958e9ull, 0x0ull);
    c->eip = 0x10533123u; recomp_jump(c, 0x1043aa80u); return;  /* 10533123 JMP 0x1043aa80 */
}
void fn_10533140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533140u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533140 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533143u, 5u, 0xfff077b8e9ull, 0x0ull);
    c->eip = 0x10533143u; recomp_jump(c, 0x1043a900u); return;  /* 10533143 JMP 0x1043a900 */
}
void fn_10533160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533160u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533160 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533163u, 5u, 0xfff07918e9ull, 0x0ull);
    c->eip = 0x10533163u; recomp_jump(c, 0x1043aa80u); return;  /* 10533163 JMP 0x1043aa80 */
}
void fn_10533180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533180u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533180 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533183u, 5u, 0xfff07778e9ull, 0x0ull);
    c->eip = 0x10533183u; recomp_jump(c, 0x1043a900u); return;  /* 10533183 JMP 0x1043a900 */
}
void fn_105331a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105331a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105331a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105331a3u, 5u, 0xfff078d8e9ull, 0x0ull);
    c->eip = 0x105331a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105331a3 JMP 0x1043aa80 */
}
void fn_105331c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105331c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105331c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105331c3u, 5u, 0xfff07738e9ull, 0x0ull);
    c->eip = 0x105331c3u; recomp_jump(c, 0x1043a900u); return;  /* 105331c3 JMP 0x1043a900 */
}
void fn_105331e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105331e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105331e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105331e3u, 5u, 0xfff07898e9ull, 0x0ull);
    c->eip = 0x105331e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105331e3 JMP 0x1043aa80 */
}
void fn_10533200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533200u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533200 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533203u, 5u, 0xfff076f8e9ull, 0x0ull);
    c->eip = 0x10533203u; recomp_jump(c, 0x1043a900u); return;  /* 10533203 JMP 0x1043a900 */
}
void fn_10533220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533220u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533220 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533223u, 5u, 0xfff07858e9ull, 0x0ull);
    c->eip = 0x10533223u; recomp_jump(c, 0x1043aa80u); return;  /* 10533223 JMP 0x1043aa80 */
}
void fn_10533240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533240u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533240 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533243u, 5u, 0xfff076b8e9ull, 0x0ull);
    c->eip = 0x10533243u; recomp_jump(c, 0x1043a900u); return;  /* 10533243 JMP 0x1043a900 */
}
void fn_10533260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533260u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533260 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533263u, 5u, 0xfff07818e9ull, 0x0ull);
    c->eip = 0x10533263u; recomp_jump(c, 0x1043aa80u); return;  /* 10533263 JMP 0x1043aa80 */
}
void fn_10533280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533280u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533280 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533283u, 5u, 0xfff07678e9ull, 0x0ull);
    c->eip = 0x10533283u; recomp_jump(c, 0x1043a900u); return;  /* 10533283 JMP 0x1043a900 */
}
void fn_105332a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105332a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105332a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105332a3u, 5u, 0xfff077d8e9ull, 0x0ull);
    c->eip = 0x105332a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105332a3 JMP 0x1043aa80 */
}
void fn_105332c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105332c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105332c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105332c3u, 5u, 0xfff07638e9ull, 0x0ull);
    c->eip = 0x105332c3u; recomp_jump(c, 0x1043a900u); return;  /* 105332c3 JMP 0x1043a900 */
}
void fn_105332e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105332e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105332e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105332e3u, 5u, 0xfff07798e9ull, 0x0ull);
    c->eip = 0x105332e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105332e3 JMP 0x1043aa80 */
}
void fn_10533300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533300u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533300 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533303u, 5u, 0xfff075f8e9ull, 0x0ull);
    c->eip = 0x10533303u; recomp_jump(c, 0x1043a900u); return;  /* 10533303 JMP 0x1043a900 */
}
void fn_10533320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533320u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533320 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533323u, 5u, 0xfff07758e9ull, 0x0ull);
    c->eip = 0x10533323u; recomp_jump(c, 0x1043aa80u); return;  /* 10533323 JMP 0x1043aa80 */
}
void fn_10533340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533340u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533340 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533343u, 5u, 0xfff075b8e9ull, 0x0ull);
    c->eip = 0x10533343u; recomp_jump(c, 0x1043a900u); return;  /* 10533343 JMP 0x1043a900 */
}
void fn_10533360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533360u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533360 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533363u, 5u, 0xfff07718e9ull, 0x0ull);
    c->eip = 0x10533363u; recomp_jump(c, 0x1043aa80u); return;  /* 10533363 JMP 0x1043aa80 */
}
void fn_10533380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533380u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533380 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533383u, 5u, 0xfff07578e9ull, 0x0ull);
    c->eip = 0x10533383u; recomp_jump(c, 0x1043a900u); return;  /* 10533383 JMP 0x1043a900 */
}
void fn_105333a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105333a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105333a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105333a3u, 5u, 0xfff076d8e9ull, 0x0ull);
    c->eip = 0x105333a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105333a3 JMP 0x1043aa80 */
}
void fn_105333c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105333c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105333c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105333c3u, 5u, 0xfff31c58e9ull, 0x0ull);
    c->eip = 0x105333c3u; recomp_jump(c, 0x10465020u); return;  /* 105333c3 JMP 0x10465020 */
}
void fn_105333e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105333e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105333e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105333e3u, 5u, 0xfff31c38e9ull, 0x0ull);
    c->eip = 0x105333e3u; recomp_jump(c, 0x10465020u); return;  /* 105333e3 JMP 0x10465020 */
}
void fn_10533400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533400u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533400 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533403u, 5u, 0xfff074f8e9ull, 0x0ull);
    c->eip = 0x10533403u; recomp_jump(c, 0x1043a900u); return;  /* 10533403 JMP 0x1043a900 */
}
void fn_10533420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533420u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533420 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533423u, 5u, 0xfff07658e9ull, 0x0ull);
    c->eip = 0x10533423u; recomp_jump(c, 0x1043aa80u); return;  /* 10533423 JMP 0x1043aa80 */
}
void fn_10533440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533440u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10533440 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10533443u, 5u, 0xfff31bd8e9ull, 0x0ull);
    c->eip = 0x10533443u; recomp_jump(c, 0x10465020u); return;  /* 10533443 JMP 0x10465020 */
}
void fn_10533448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533448u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10533448 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053344bu, 5u, 0xfff02060e9ull, 0x0ull);
    c->eip = 0x1053344bu; recomp_jump(c, 0x104354b0u); return;  /* 1053344b JMP 0x104354b0 */
}
void fn_10533460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533460u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533460 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533463u, 5u, 0xfff31bb8e9ull, 0x0ull);
    c->eip = 0x10533463u; recomp_jump(c, 0x10465020u); return;  /* 10533463 JMP 0x10465020 */
}
void fn_10533480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533480u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10533480 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10533483u, 5u, 0xfff31b98e9ull, 0x0ull);
    c->eip = 0x10533483u; recomp_jump(c, 0x10465020u); return;  /* 10533483 JMP 0x10465020 */
}
void fn_10533488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533488u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10533488 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053348bu, 5u, 0xfff02020e9ull, 0x0ull);
    c->eip = 0x1053348bu; recomp_jump(c, 0x104354b0u); return;  /* 1053348b JMP 0x104354b0 */
}
void fn_105334a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105334a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105334a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105334a3u, 5u, 0xfff07458e9ull, 0x0ull);
    c->eip = 0x105334a3u; recomp_jump(c, 0x1043a900u); return;  /* 105334a3 JMP 0x1043a900 */
}
void fn_105334c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105334c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 105334c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x105334c3u, 5u, 0xfff06088e9ull, 0x0ull);
    c->eip = 0x105334c3u; recomp_jump(c, 0x10439550u); return;  /* 105334c3 JMP 0x10439550 */
}
void fn_105334c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105334c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 105334c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x105334cbu, 5u, 0xffef9c70e9ull, 0x0ull);
    c->eip = 0x105334cbu; recomp_jump(c, 0x1042d140u); return;  /* 105334cb JMP 0x1042d140 */
}
void fn_105334d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105334d0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 105334d0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x105334d3u, 5u, 0xfff06078e9ull, 0x0ull);
    c->eip = 0x105334d3u; recomp_jump(c, 0x10439550u); return;  /* 105334d3 JMP 0x10439550 */
}
void fn_105334f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105334f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105334f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105334f3u, 5u, 0xfff07588e9ull, 0x0ull);
    c->eip = 0x105334f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105334f3 JMP 0x1043aa80 */
}
void fn_10533510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533510u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10533510 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10533513u, 5u, 0xffefb518e9ull, 0x0ull);
    c->eip = 0x10533513u; recomp_jump(c, 0x1042ea30u); return;  /* 10533513 JMP 0x1042ea30 */
}
void fn_10533518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533518u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 10533518 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053351bu, 5u, 0xffef9c20e9ull, 0x0ull);
    c->eip = 0x1053351bu; recomp_jump(c, 0x1042d140u); return;  /* 1053351b JMP 0x1042d140 */
}
void fn_10533530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533530u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533530 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533533u, 5u, 0xfff31ae8e9ull, 0x0ull);
    c->eip = 0x10533533u; recomp_jump(c, 0x10465020u); return;  /* 10533533 JMP 0x10465020 */
}
void fn_10533550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533550u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533550 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533553u, 5u, 0xfff31ac8e9ull, 0x0ull);
    c->eip = 0x10533553u; recomp_jump(c, 0x10465020u); return;  /* 10533553 JMP 0x10465020 */
}
void fn_10533570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533570u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533570 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533573u, 5u, 0xfff31aa8e9ull, 0x0ull);
    c->eip = 0x10533573u; recomp_jump(c, 0x10465020u); return;  /* 10533573 JMP 0x10465020 */
}
void fn_10533590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533593u, 5u, 0xfff31a88e9ull, 0x0ull);
    c->eip = 0x10533593u; recomp_jump(c, 0x10465020u); return;  /* 10533593 JMP 0x10465020 */
}
void fn_105335b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105335b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105335b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105335b3u, 5u, 0xfff07348e9ull, 0x0ull);
    c->eip = 0x105335b3u; recomp_jump(c, 0x1043a900u); return;  /* 105335b3 JMP 0x1043a900 */
}
void fn_105335d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105335d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105335d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105335d3u, 5u, 0xfff074a8e9ull, 0x0ull);
    c->eip = 0x105335d3u; recomp_jump(c, 0x1043aa80u); return;  /* 105335d3 JMP 0x1043aa80 */
}
void fn_105335f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105335f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105335f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105335f3u, 5u, 0xfff31a28e9ull, 0x0ull);
    c->eip = 0x105335f3u; recomp_jump(c, 0x10465020u); return;  /* 105335f3 JMP 0x10465020 */
}
void fn_10533610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533610u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533610 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533613u, 5u, 0xfff31a08e9ull, 0x0ull);
    c->eip = 0x10533613u; recomp_jump(c, 0x10465020u); return;  /* 10533613 JMP 0x10465020 */
}
void fn_10533630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533630u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533630 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533633u, 5u, 0xfff319e8e9ull, 0x0ull);
    c->eip = 0x10533633u; recomp_jump(c, 0x10465020u); return;  /* 10533633 JMP 0x10465020 */
}
void fn_10533650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533650u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533650 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533653u, 5u, 0xfff319c8e9ull, 0x0ull);
    c->eip = 0x10533653u; recomp_jump(c, 0x10465020u); return;  /* 10533653 JMP 0x10465020 */
}
void fn_10533670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533670u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533670 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533673u, 5u, 0xfff319a8e9ull, 0x0ull);
    c->eip = 0x10533673u; recomp_jump(c, 0x10465020u); return;  /* 10533673 JMP 0x10465020 */
}
void fn_10533690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533690u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533690 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533693u, 5u, 0xfff07268e9ull, 0x0ull);
    c->eip = 0x10533693u; recomp_jump(c, 0x1043a900u); return;  /* 10533693 JMP 0x1043a900 */
}
void fn_105336b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105336b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105336b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105336b3u, 5u, 0xfff073c8e9ull, 0x0ull);
    c->eip = 0x105336b3u; recomp_jump(c, 0x1043aa80u); return;  /* 105336b3 JMP 0x1043aa80 */
}
void fn_105336d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105336d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105336d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105336d3u, 5u, 0xfff07228e9ull, 0x0ull);
    c->eip = 0x105336d3u; recomp_jump(c, 0x1043a900u); return;  /* 105336d3 JMP 0x1043a900 */
}
void fn_105336f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105336f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105336f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105336f3u, 5u, 0xfff07388e9ull, 0x0ull);
    c->eip = 0x105336f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105336f3 JMP 0x1043aa80 */
}
void fn_10533710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533710u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533710 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533713u, 5u, 0xfff31908e9ull, 0x0ull);
    c->eip = 0x10533713u; recomp_jump(c, 0x10465020u); return;  /* 10533713 JMP 0x10465020 */
}
void fn_10533730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533733u, 5u, 0xfff318e8e9ull, 0x0ull);
    c->eip = 0x10533733u; recomp_jump(c, 0x10465020u); return;  /* 10533733 JMP 0x10465020 */
}
void fn_10533750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533750u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533750 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533753u, 5u, 0xfff071a8e9ull, 0x0ull);
    c->eip = 0x10533753u; recomp_jump(c, 0x1043a900u); return;  /* 10533753 JMP 0x1043a900 */
}
void fn_10533770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533770u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533770 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533773u, 5u, 0xfff07308e9ull, 0x0ull);
    c->eip = 0x10533773u; recomp_jump(c, 0x1043aa80u); return;  /* 10533773 JMP 0x1043aa80 */
}
void fn_10533790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533790u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10533790 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10533793u, 5u, 0xfff31888e9ull, 0x0ull);
    c->eip = 0x10533793u; recomp_jump(c, 0x10465020u); return;  /* 10533793 JMP 0x10465020 */
}
void fn_10533798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533798u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10533798 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053379bu, 5u, 0xfff61e80e9ull, 0x0ull);
    c->eip = 0x1053379bu; recomp_jump(c, 0x10495620u); return;  /* 1053379b JMP 0x10495620 */
}
void fn_105337a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105337a0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105337a0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105337a3u, 3u, 0x30c183ull, 0x0ull);
    {   /* 105337a3 ADD ECX,0x30 */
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
    s3_instruction(c, 0x105337a6u, 5u, 0xfff61df5e9ull, 0x0ull);
    c->eip = 0x105337a6u; recomp_jump(c, 0x104955a0u); return;  /* 105337a6 JMP 0x104955a0 */
}
void fn_105337ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105337abu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 105337ab LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x105337aeu, 5u, 0xffed7cbde9ull, 0x0ull);
    c->eip = 0x105337aeu; recomp_jump(c, 0x1040b470u); return;  /* 105337ae JMP 0x1040b470 */
}
void fn_105337c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105337c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105337c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105337c3u, 5u, 0xfff31858e9ull, 0x0ull);
    c->eip = 0x105337c3u; recomp_jump(c, 0x10465020u); return;  /* 105337c3 JMP 0x10465020 */
}
void fn_105337c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105337c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105337c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105337cbu, 3u, 0x30c183ull, 0x0ull);
    {   /* 105337cb ADD ECX,0x30 */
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
    s3_instruction(c, 0x105337ceu, 5u, 0xfff61dcde9ull, 0x0ull);
    c->eip = 0x105337ceu; recomp_jump(c, 0x104955a0u); return;  /* 105337ce JMP 0x104955a0 */
}
void fn_105337e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105337e0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105337e0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105337e3u, 5u, 0xfff31838e9ull, 0x0ull);
    c->eip = 0x105337e3u; recomp_jump(c, 0x10465020u); return;  /* 105337e3 JMP 0x10465020 */
}
void fn_105337e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105337e8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105337e8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105337ebu, 5u, 0xfff61e30e9ull, 0x0ull);
    c->eip = 0x105337ebu; recomp_jump(c, 0x10495620u); return;  /* 105337eb JMP 0x10495620 */
}
void fn_105337f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105337f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105337f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105337f3u, 3u, 0x30c183ull, 0x0ull);
    {   /* 105337f3 ADD ECX,0x30 */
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
    s3_instruction(c, 0x105337f6u, 5u, 0xfff61da5e9ull, 0x0ull);
    c->eip = 0x105337f6u; recomp_jump(c, 0x104955a0u); return;  /* 105337f6 JMP 0x104955a0 */
}
void fn_105337fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105337fbu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 105337fb LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x105337feu, 5u, 0xffed7c6de9ull, 0x0ull);
    c->eip = 0x105337feu; recomp_jump(c, 0x1040b470u); return;  /* 105337fe JMP 0x1040b470 */
}
void fn_10533810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533810u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533810 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533813u, 5u, 0xfff070e8e9ull, 0x0ull);
    c->eip = 0x10533813u; recomp_jump(c, 0x1043a900u); return;  /* 10533813 JMP 0x1043a900 */
}
void fn_10533830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533830u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533830 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533833u, 5u, 0xfff07248e9ull, 0x0ull);
    c->eip = 0x10533833u; recomp_jump(c, 0x1043aa80u); return;  /* 10533833 JMP 0x1043aa80 */
}
void fn_10533850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533850u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 10533850 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x10533853u, 5u, 0xffed5b98e9ull, 0x0ull);
    c->eip = 0x10533853u; recomp_jump(c, 0x104093f0u); return;  /* 10533853 JMP 0x104093f0 */
}
void fn_10533858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533858u, 6u, 0xfffff4048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff404u);  /* 10533858 LEA ECX,dword ptr [EBP + -0xbfc] */
    s3_instruction(c, 0x1053385eu, 5u, 0xffed56ade9ull, 0x0ull);
    c->eip = 0x1053385eu; recomp_jump(c, 0x10408f10u); return;  /* 1053385e JMP 0x10408f10 */
}
void fn_10533870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533870u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533870 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533873u, 5u, 0xfff317a8e9ull, 0x0ull);
    c->eip = 0x10533873u; recomp_jump(c, 0x10465020u); return;  /* 10533873 JMP 0x10465020 */
}
void fn_10533890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533893u, 5u, 0xfff31788e9ull, 0x0ull);
    c->eip = 0x10533893u; recomp_jump(c, 0x10465020u); return;  /* 10533893 JMP 0x10465020 */
}
void fn_105338b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105338b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105338b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105338b3u, 5u, 0xfff31768e9ull, 0x0ull);
    c->eip = 0x105338b3u; recomp_jump(c, 0x10465020u); return;  /* 105338b3 JMP 0x10465020 */
}
void fn_105338d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105338d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105338d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105338d3u, 5u, 0xfff07028e9ull, 0x0ull);
    c->eip = 0x105338d3u; recomp_jump(c, 0x1043a900u); return;  /* 105338d3 JMP 0x1043a900 */
}
void fn_105338f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105338f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105338f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105338f3u, 5u, 0xfff07188e9ull, 0x0ull);
    c->eip = 0x105338f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105338f3 JMP 0x1043aa80 */
}
void fn_10533910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533910u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533910 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533913u, 5u, 0xfff31708e9ull, 0x0ull);
    c->eip = 0x10533913u; recomp_jump(c, 0x10465020u); return;  /* 10533913 JMP 0x10465020 */
}
void fn_10533930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533930u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533930 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533933u, 5u, 0xfff316e8e9ull, 0x0ull);
    c->eip = 0x10533933u; recomp_jump(c, 0x10465020u); return;  /* 10533933 JMP 0x10465020 */
}
void fn_10533950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533950u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533950 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533953u, 5u, 0xfff316c8e9ull, 0x0ull);
    c->eip = 0x10533953u; recomp_jump(c, 0x10465020u); return;  /* 10533953 JMP 0x10465020 */
}
void fn_10533958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533958u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533958 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053395bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053395b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053395eu, 5u, 0xffeea51de9ull, 0x0ull);
    c->eip = 0x1053395eu; recomp_jump(c, 0x1041de80u); return;  /* 1053395e JMP 0x1041de80 */
}
void fn_10533970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533970u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533970 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533973u, 5u, 0xfff06f88e9ull, 0x0ull);
    c->eip = 0x10533973u; recomp_jump(c, 0x1043a900u); return;  /* 10533973 JMP 0x1043a900 */
}
void fn_10533990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533990u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533990 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533993u, 5u, 0xfff070e8e9ull, 0x0ull);
    c->eip = 0x10533993u; recomp_jump(c, 0x1043aa80u); return;  /* 10533993 JMP 0x1043aa80 */
}
void fn_105339b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105339b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105339b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105339b3u, 5u, 0xfff06f48e9ull, 0x0ull);
    c->eip = 0x105339b3u; recomp_jump(c, 0x1043a900u); return;  /* 105339b3 JMP 0x1043a900 */
}
void fn_105339d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105339d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105339d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105339d3u, 5u, 0xfff070a8e9ull, 0x0ull);
    c->eip = 0x105339d3u; recomp_jump(c, 0x1043aa80u); return;  /* 105339d3 JMP 0x1043aa80 */
}
void fn_105339f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105339f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105339f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105339f3u, 5u, 0xfff06f08e9ull, 0x0ull);
    c->eip = 0x105339f3u; recomp_jump(c, 0x1043a900u); return;  /* 105339f3 JMP 0x1043a900 */
}
void fn_10533a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533a10u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533a10 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533a13u, 5u, 0xfff07068e9ull, 0x0ull);
    c->eip = 0x10533a13u; recomp_jump(c, 0x1043aa80u); return;  /* 10533a13 JMP 0x1043aa80 */
}
void fn_10533a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533a30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533a30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533a33u, 5u, 0xfff06ec8e9ull, 0x0ull);
    c->eip = 0x10533a33u; recomp_jump(c, 0x1043a900u); return;  /* 10533a33 JMP 0x1043a900 */
}
void fn_10533a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533a50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533a50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533a53u, 5u, 0xfff07028e9ull, 0x0ull);
    c->eip = 0x10533a53u; recomp_jump(c, 0x1043aa80u); return;  /* 10533a53 JMP 0x1043aa80 */
}
void fn_10533a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533a70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533a70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533a73u, 5u, 0xfff06e88e9ull, 0x0ull);
    c->eip = 0x10533a73u; recomp_jump(c, 0x1043a900u); return;  /* 10533a73 JMP 0x1043a900 */
}
void fn_10533a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533a90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533a90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533a93u, 5u, 0xfff06fe8e9ull, 0x0ull);
    c->eip = 0x10533a93u; recomp_jump(c, 0x1043aa80u); return;  /* 10533a93 JMP 0x1043aa80 */
}
void fn_10533ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533ab0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533ab0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533ab3u, 5u, 0xfff06e48e9ull, 0x0ull);
    c->eip = 0x10533ab3u; recomp_jump(c, 0x1043a900u); return;  /* 10533ab3 JMP 0x1043a900 */
}
void fn_10533ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533ad0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533ad0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533ad3u, 5u, 0xfff06fa8e9ull, 0x0ull);
    c->eip = 0x10533ad3u; recomp_jump(c, 0x1043aa80u); return;  /* 10533ad3 JMP 0x1043aa80 */
}
void fn_10533af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533af0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533af0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533af3u, 5u, 0xfff06e08e9ull, 0x0ull);
    c->eip = 0x10533af3u; recomp_jump(c, 0x1043a900u); return;  /* 10533af3 JMP 0x1043a900 */
}
void fn_10533b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533b10u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533b10 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533b13u, 5u, 0xfff06f68e9ull, 0x0ull);
    c->eip = 0x10533b13u; recomp_jump(c, 0x1043aa80u); return;  /* 10533b13 JMP 0x1043aa80 */
}
void fn_10533b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533b30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533b30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533b33u, 5u, 0xfff06dc8e9ull, 0x0ull);
    c->eip = 0x10533b33u; recomp_jump(c, 0x1043a900u); return;  /* 10533b33 JMP 0x1043a900 */
}
void fn_10533b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533b50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533b50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533b53u, 5u, 0xfff06f28e9ull, 0x0ull);
    c->eip = 0x10533b53u; recomp_jump(c, 0x1043aa80u); return;  /* 10533b53 JMP 0x1043aa80 */
}
void fn_10533b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533b70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533b70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533b73u, 5u, 0xfff06d88e9ull, 0x0ull);
    c->eip = 0x10533b73u; recomp_jump(c, 0x1043a900u); return;  /* 10533b73 JMP 0x1043a900 */
}
void fn_10533b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533b90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533b90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533b93u, 5u, 0xfff06ee8e9ull, 0x0ull);
    c->eip = 0x10533b93u; recomp_jump(c, 0x1043aa80u); return;  /* 10533b93 JMP 0x1043aa80 */
}
void fn_10533bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533bb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533bb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533bb3u, 5u, 0xfff06d48e9ull, 0x0ull);
    c->eip = 0x10533bb3u; recomp_jump(c, 0x1043a900u); return;  /* 10533bb3 JMP 0x1043a900 */
}
void fn_10533bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533bd0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533bd0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533bd3u, 5u, 0xfff06ea8e9ull, 0x0ull);
    c->eip = 0x10533bd3u; recomp_jump(c, 0x1043aa80u); return;  /* 10533bd3 JMP 0x1043aa80 */
}
void fn_10533bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533bf0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533bf0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533bf3u, 5u, 0xfff06d08e9ull, 0x0ull);
    c->eip = 0x10533bf3u; recomp_jump(c, 0x1043a900u); return;  /* 10533bf3 JMP 0x1043a900 */
}
void fn_10533c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533c10u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533c10 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533c13u, 5u, 0xfff06e68e9ull, 0x0ull);
    c->eip = 0x10533c13u; recomp_jump(c, 0x1043aa80u); return;  /* 10533c13 JMP 0x1043aa80 */
}
void fn_10533c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533c30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533c30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533c33u, 5u, 0xfff06cc8e9ull, 0x0ull);
    c->eip = 0x10533c33u; recomp_jump(c, 0x1043a900u); return;  /* 10533c33 JMP 0x1043a900 */
}
void fn_10533c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533c50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533c50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533c53u, 5u, 0xfff06e28e9ull, 0x0ull);
    c->eip = 0x10533c53u; recomp_jump(c, 0x1043aa80u); return;  /* 10533c53 JMP 0x1043aa80 */
}
void fn_10533c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533c70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533c70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533c73u, 5u, 0xfff06c88e9ull, 0x0ull);
    c->eip = 0x10533c73u; recomp_jump(c, 0x1043a900u); return;  /* 10533c73 JMP 0x1043a900 */
}
void fn_10533c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533c90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533c90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533c93u, 5u, 0xfff06de8e9ull, 0x0ull);
    c->eip = 0x10533c93u; recomp_jump(c, 0x1043aa80u); return;  /* 10533c93 JMP 0x1043aa80 */
}
void fn_10533cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533cb0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10533cb0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10533cb3u, 5u, 0xfff31368e9ull, 0x0ull);
    c->eip = 0x10533cb3u; recomp_jump(c, 0x10465020u); return;  /* 10533cb3 JMP 0x10465020 */
}
void fn_10533cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533cb8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10533cb8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10533cbbu, 5u, 0xfff61b00e9ull, 0x0ull);
    c->eip = 0x10533cbbu; recomp_jump(c, 0x104957c0u); return;  /* 10533cbb JMP 0x104957c0 */
}
void fn_10533cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533cd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533cd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533cd3u, 5u, 0xfff31348e9ull, 0x0ull);
    c->eip = 0x10533cd3u; recomp_jump(c, 0x10465020u); return;  /* 10533cd3 JMP 0x10465020 */
}
void fn_10533cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533cf0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10533cf0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10533cf3u, 5u, 0xfff31328e9ull, 0x0ull);
    c->eip = 0x10533cf3u; recomp_jump(c, 0x10465020u); return;  /* 10533cf3 JMP 0x10465020 */
}
void fn_10533cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533cf8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10533cf8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10533cfbu, 5u, 0xfff61ac0e9ull, 0x0ull);
    c->eip = 0x10533cfbu; recomp_jump(c, 0x104957c0u); return;  /* 10533cfb JMP 0x104957c0 */
}
void fn_10533d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533d10u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10533d10 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10533d13u, 5u, 0xfff31308e9ull, 0x0ull);
    c->eip = 0x10533d13u; recomp_jump(c, 0x10465020u); return;  /* 10533d13 JMP 0x10465020 */
}
void fn_10533d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533d18u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10533d18 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10533d1bu, 5u, 0xfff61aa0e9ull, 0x0ull);
    c->eip = 0x10533d1bu; recomp_jump(c, 0x104957c0u); return;  /* 10533d1b JMP 0x104957c0 */
}
void fn_10533d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533d30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533d30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533d33u, 5u, 0xfff06bc8e9ull, 0x0ull);
    c->eip = 0x10533d33u; recomp_jump(c, 0x1043a900u); return;  /* 10533d33 JMP 0x1043a900 */
}
void fn_10533d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533d50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533d50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533d53u, 5u, 0xfff06d28e9ull, 0x0ull);
    c->eip = 0x10533d53u; recomp_jump(c, 0x1043aa80u); return;  /* 10533d53 JMP 0x1043aa80 */
}
void fn_10533d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533d70u, 6u, 0xffffeb348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeb34u);  /* 10533d70 LEA ECX,dword ptr [EBP + -0x14cc] */
    s3_instruction(c, 0x10533d76u, 5u, 0xffee1ee5e9ull, 0x0ull);
    c->eip = 0x10533d76u; recomp_jump(c, 0x10415c60u); return;  /* 10533d76 JMP 0x10415c60 */
}
void fn_10533d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533d90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533d90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533d93u, 5u, 0xfff31288e9ull, 0x0ull);
    c->eip = 0x10533d93u; recomp_jump(c, 0x10465020u); return;  /* 10533d93 JMP 0x10465020 */
}
void fn_10533db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533db0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533db0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533db3u, 5u, 0xfff31268e9ull, 0x0ull);
    c->eip = 0x10533db3u; recomp_jump(c, 0x10465020u); return;  /* 10533db3 JMP 0x10465020 */
}
void fn_10533dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533dd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533dd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533dd3u, 5u, 0xfff31248e9ull, 0x0ull);
    c->eip = 0x10533dd3u; recomp_jump(c, 0x10465020u); return;  /* 10533dd3 JMP 0x10465020 */
}
void fn_10533df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533df0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533df0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533df3u, 5u, 0xfff31228e9ull, 0x0ull);
    c->eip = 0x10533df3u; recomp_jump(c, 0x10465020u); return;  /* 10533df3 JMP 0x10465020 */
}
void fn_10533e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533e10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533e10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533e13u, 5u, 0xfff06ae8e9ull, 0x0ull);
    c->eip = 0x10533e13u; recomp_jump(c, 0x1043a900u); return;  /* 10533e13 JMP 0x1043a900 */
}
void fn_10533e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533e30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533e30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533e33u, 5u, 0xfff06c48e9ull, 0x0ull);
    c->eip = 0x10533e33u; recomp_jump(c, 0x1043aa80u); return;  /* 10533e33 JMP 0x1043aa80 */
}
void fn_10533e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533e50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533e50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533e53u, 5u, 0xfff06aa8e9ull, 0x0ull);
    c->eip = 0x10533e53u; recomp_jump(c, 0x1043a900u); return;  /* 10533e53 JMP 0x1043a900 */
}
void fn_10533e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533e70u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533e70 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533e73u, 5u, 0xfff06c08e9ull, 0x0ull);
    c->eip = 0x10533e73u; recomp_jump(c, 0x1043aa80u); return;  /* 10533e73 JMP 0x1043aa80 */
}
void fn_10533e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533e90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533e90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533e93u, 5u, 0xfff31188e9ull, 0x0ull);
    c->eip = 0x10533e93u; recomp_jump(c, 0x10465020u); return;  /* 10533e93 JMP 0x10465020 */
}
void fn_10533eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533eb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533eb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533eb3u, 5u, 0xfff31168e9ull, 0x0ull);
    c->eip = 0x10533eb3u; recomp_jump(c, 0x10465020u); return;  /* 10533eb3 JMP 0x10465020 */
}
void fn_10533ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533ed0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533ed0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533ed3u, 5u, 0xfff31148e9ull, 0x0ull);
    c->eip = 0x10533ed3u; recomp_jump(c, 0x10465020u); return;  /* 10533ed3 JMP 0x10465020 */
}
void fn_10533ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533ed8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533ed8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533edbu, 3u, 0x2cc183ull, 0x0ull);
    {   /* 10533edb ADD ECX,0x2c */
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
    s3_instruction(c, 0x10533edeu, 5u, 0xffee2bade9ull, 0x0ull);
    c->eip = 0x10533edeu; recomp_jump(c, 0x10416a90u); return;  /* 10533ede JMP 0x10416a90 */
}
void fn_10533ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533ef0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533ef0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533ef3u, 5u, 0xfff06a08e9ull, 0x0ull);
    c->eip = 0x10533ef3u; recomp_jump(c, 0x1043a900u); return;  /* 10533ef3 JMP 0x1043a900 */
}
void fn_10533f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533f10u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533f10 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533f13u, 5u, 0xfff06b68e9ull, 0x0ull);
    c->eip = 0x10533f13u; recomp_jump(c, 0x1043aa80u); return;  /* 10533f13 JMP 0x1043aa80 */
}
void fn_10533f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533f30u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10533f30 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10533f33u, 5u, 0xfff310e8e9ull, 0x0ull);
    c->eip = 0x10533f33u; recomp_jump(c, 0x10465020u); return;  /* 10533f33 JMP 0x10465020 */
}
void fn_10533f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533f38u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10533f38 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10533f3bu, 5u, 0xfff61a20e9ull, 0x0ull);
    c->eip = 0x10533f3bu; recomp_jump(c, 0x10495960u); return;  /* 10533f3b JMP 0x10495960 */
}
void fn_10533f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533f50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10533f50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10533f53u, 5u, 0xfff310c8e9ull, 0x0ull);
    c->eip = 0x10533f53u; recomp_jump(c, 0x10465020u); return;  /* 10533f53 JMP 0x10465020 */
}
void fn_10533f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533f70u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10533f70 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10533f73u, 5u, 0xfff310a8e9ull, 0x0ull);
    c->eip = 0x10533f73u; recomp_jump(c, 0x10465020u); return;  /* 10533f73 JMP 0x10465020 */
}
void fn_10533f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533f78u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10533f78 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10533f7bu, 5u, 0xfff619e0e9ull, 0x0ull);
    c->eip = 0x10533f7bu; recomp_jump(c, 0x10495960u); return;  /* 10533f7b JMP 0x10495960 */
}
void fn_10533f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533f90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10533f90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10533f93u, 5u, 0xfff06968e9ull, 0x0ull);
    c->eip = 0x10533f93u; recomp_jump(c, 0x1043a900u); return;  /* 10533f93 JMP 0x1043a900 */
}
void fn_10533fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533fb0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10533fb0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10533fb3u, 5u, 0xfff06ac8e9ull, 0x0ull);
    c->eip = 0x10533fb3u; recomp_jump(c, 0x1043aa80u); return;  /* 10533fb3 JMP 0x1043aa80 */
}
void fn_10533fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533fd0u, 6u, 0xfffff3248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff324u);  /* 10533fd0 LEA ECX,dword ptr [EBP + -0xcdc] */
    s3_instruction(c, 0x10533fd6u, 5u, 0xffee2ab5e9ull, 0x0ull);
    c->eip = 0x10533fd6u; recomp_jump(c, 0x10416a90u); return;  /* 10533fd6 JMP 0x10416a90 */
}
void fn_10533ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533ff0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10533ff0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10533ff3u, 5u, 0xfff31028e9ull, 0x0ull);
    c->eip = 0x10533ff3u; recomp_jump(c, 0x10465020u); return;  /* 10533ff3 JMP 0x10465020 */
}
void fn_10533ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10533ff8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10533ff8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10533ffbu, 5u, 0xfff61b00e9ull, 0x0ull);
    c->eip = 0x10533ffbu; recomp_jump(c, 0x10495b00u); return;  /* 10533ffb JMP 0x10495b00 */
}
void fn_10534010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534010u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534010 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534013u, 5u, 0xfff31008e9ull, 0x0ull);
    c->eip = 0x10534013u; recomp_jump(c, 0x10465020u); return;  /* 10534013 JMP 0x10465020 */
}
void fn_10534030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534030u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534030 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534033u, 5u, 0xfff068c8e9ull, 0x0ull);
    c->eip = 0x10534033u; recomp_jump(c, 0x1043a900u); return;  /* 10534033 JMP 0x1043a900 */
}
void fn_10534050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534050u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534050 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534053u, 5u, 0xfff06a28e9ull, 0x0ull);
    c->eip = 0x10534053u; recomp_jump(c, 0x1043aa80u); return;  /* 10534053 JMP 0x1043aa80 */
}
void fn_10534070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534070u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 10534070 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x10534076u, 5u, 0xffee16f5e9ull, 0x0ull);
    c->eip = 0x10534076u; recomp_jump(c, 0x10415770u); return;  /* 10534076 JMP 0x10415770 */
}
void fn_10534090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534090u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534090 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534093u, 5u, 0xfff30f88e9ull, 0x0ull);
    c->eip = 0x10534093u; recomp_jump(c, 0x10465020u); return;  /* 10534093 JMP 0x10465020 */
}
void fn_105340b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105340b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105340b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105340b3u, 5u, 0xfff30f68e9ull, 0x0ull);
    c->eip = 0x105340b3u; recomp_jump(c, 0x10465020u); return;  /* 105340b3 JMP 0x10465020 */
}
void fn_105340d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105340d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105340d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105340d3u, 5u, 0xfff30f48e9ull, 0x0ull);
    c->eip = 0x105340d3u; recomp_jump(c, 0x10465020u); return;  /* 105340d3 JMP 0x10465020 */
}
void fn_105340d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105340d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105340d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105340dbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105340db ADD ECX,0x28 */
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
    s3_instruction(c, 0x105340deu, 5u, 0xffee168de9ull, 0x0ull);
    c->eip = 0x105340deu; recomp_jump(c, 0x10415770u); return;  /* 105340de JMP 0x10415770 */
}
void fn_105340f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105340f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105340f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105340f3u, 5u, 0xfff06808e9ull, 0x0ull);
    c->eip = 0x105340f3u; recomp_jump(c, 0x1043a900u); return;  /* 105340f3 JMP 0x1043a900 */
}
void fn_10534110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534110u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534110 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534113u, 5u, 0xfff06968e9ull, 0x0ull);
    c->eip = 0x10534113u; recomp_jump(c, 0x1043aa80u); return;  /* 10534113 JMP 0x1043aa80 */
}
void fn_10534130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534130u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534130 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534133u, 5u, 0xfff30ee8e9ull, 0x0ull);
    c->eip = 0x10534133u; recomp_jump(c, 0x10465020u); return;  /* 10534133 JMP 0x10465020 */
}
void fn_10534150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534150u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534150 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534153u, 5u, 0xfff30ec8e9ull, 0x0ull);
    c->eip = 0x10534153u; recomp_jump(c, 0x10465020u); return;  /* 10534153 JMP 0x10465020 */
}
void fn_10534170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534170u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534170 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534173u, 5u, 0xfff30ea8e9ull, 0x0ull);
    c->eip = 0x10534173u; recomp_jump(c, 0x10465020u); return;  /* 10534173 JMP 0x10465020 */
}
void fn_10534178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534178u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534178 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053417bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053417b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053417eu, 5u, 0xffee15ede9ull, 0x0ull);
    c->eip = 0x1053417eu; recomp_jump(c, 0x10415770u); return;  /* 1053417e JMP 0x10415770 */
}
void fn_10534190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534190u, 6u, 0xffffff188d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff18u));  /* 10534190 MOV ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x10534196u, 5u, 0xfff30e85e9ull, 0x0ull);
    c->eip = 0x10534196u; recomp_jump(c, 0x10465020u); return;  /* 10534196 JMP 0x10465020 */
}
void fn_1053419b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053419bu, 6u, 0xffffff188d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff18u));  /* 1053419b MOV ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x105341a1u, 3u, 0x28c183ull, 0x0ull);
    {   /* 105341a1 ADD ECX,0x28 */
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
    s3_instruction(c, 0x105341a4u, 5u, 0xffee15c7e9ull, 0x0ull);
    c->eip = 0x105341a4u; recomp_jump(c, 0x10415770u); return;  /* 105341a4 JMP 0x10415770 */
}
void fn_105341a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105341a9u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 105341a9 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x105341afu, 5u, 0xffee15bce9ull, 0x0ull);
    c->eip = 0x105341afu; recomp_jump(c, 0x10415770u); return;  /* 105341af JMP 0x10415770 */
}
void fn_105341c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105341c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105341c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105341c3u, 5u, 0xfff06738e9ull, 0x0ull);
    c->eip = 0x105341c3u; recomp_jump(c, 0x1043a900u); return;  /* 105341c3 JMP 0x1043a900 */
}
void fn_105341e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105341e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105341e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105341e3u, 5u, 0xfff06898e9ull, 0x0ull);
    c->eip = 0x105341e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105341e3 JMP 0x1043aa80 */
}
void fn_10534200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534200u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534200 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534203u, 5u, 0xfff30e18e9ull, 0x0ull);
    c->eip = 0x10534203u; recomp_jump(c, 0x10465020u); return;  /* 10534203 JMP 0x10465020 */
}
void fn_10534220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534220u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534220 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534223u, 5u, 0xfff30df8e9ull, 0x0ull);
    c->eip = 0x10534223u; recomp_jump(c, 0x10465020u); return;  /* 10534223 JMP 0x10465020 */
}
void fn_10534240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534240u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534240 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534243u, 5u, 0xfff066b8e9ull, 0x0ull);
    c->eip = 0x10534243u; recomp_jump(c, 0x1043a900u); return;  /* 10534243 JMP 0x1043a900 */
}
void fn_10534260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534260u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534260 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534263u, 5u, 0xfff06818e9ull, 0x0ull);
    c->eip = 0x10534263u; recomp_jump(c, 0x1043aa80u); return;  /* 10534263 JMP 0x1043aa80 */
}
void fn_10534280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534280u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534280 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534283u, 5u, 0xfff06678e9ull, 0x0ull);
    c->eip = 0x10534283u; recomp_jump(c, 0x1043a900u); return;  /* 10534283 JMP 0x1043a900 */
}
void fn_105342a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105342a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105342a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105342a3u, 5u, 0xfff067d8e9ull, 0x0ull);
    c->eip = 0x105342a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105342a3 JMP 0x1043aa80 */
}
void fn_105342c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105342c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105342c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105342c3u, 5u, 0xfff06638e9ull, 0x0ull);
    c->eip = 0x105342c3u; recomp_jump(c, 0x1043a900u); return;  /* 105342c3 JMP 0x1043a900 */
}
void fn_105342e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105342e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105342e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105342e3u, 5u, 0xfff06798e9ull, 0x0ull);
    c->eip = 0x105342e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105342e3 JMP 0x1043aa80 */
}
void fn_10534300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534300u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534300 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534303u, 5u, 0xfff30d18e9ull, 0x0ull);
    c->eip = 0x10534303u; recomp_jump(c, 0x10465020u); return;  /* 10534303 JMP 0x10465020 */
}
void fn_10534320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534320u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534320 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534323u, 5u, 0xfff30cf8e9ull, 0x0ull);
    c->eip = 0x10534323u; recomp_jump(c, 0x10465020u); return;  /* 10534323 JMP 0x10465020 */
}
void fn_10534340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534340u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 10534340 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x10534343u, 5u, 0xffee3998e9ull, 0x0ull);
    c->eip = 0x10534343u; recomp_jump(c, 0x10417ce0u); return;  /* 10534343 JMP 0x10417ce0 */
}
void fn_10534348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534348u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534348 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053434bu, 5u, 0xfff30cd0e9ull, 0x0ull);
    c->eip = 0x1053434bu; recomp_jump(c, 0x10465020u); return;  /* 1053434b JMP 0x10465020 */
}
