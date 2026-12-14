#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00aa6548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6548u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6548 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa654bu, 5u, 0xffbeab40e9ull, 0x0ull);
    c->eip = 0xaa654bu; recomp_jump(c, 0x691090u); return;  /* 00aa654b JMP 0x691090 */
}
void fn_00aa655c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa655cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa655c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa655fu, 5u, 0xffbeabf2e9ull, 0x0ull);
    c->eip = 0xaa655fu; recomp_jump(c, 0x691156u); return;  /* 00aa655f JMP 0x691156 */
}
void fn_00aa6570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6570u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6570 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6573u, 5u, 0xffbeab18e9ull, 0x0ull);
    c->eip = 0xaa6573u; recomp_jump(c, 0x691090u); return;  /* 00aa6573 JMP 0x691090 */
}
void fn_00aa6584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6584u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6584 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6587u, 5u, 0xffbeabcae9ull, 0x0ull);
    c->eip = 0xaa6587u; recomp_jump(c, 0x691156u); return;  /* 00aa6587 JMP 0x691156 */
}
void fn_00aa6598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa659bu, 5u, 0xffbfe33ee9ull, 0x0ull);
    c->eip = 0xaa659bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa659b JMP 0x6a48de */
}
void fn_00aa65a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa65a0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa65a0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa65a3u, 5u, 0xffc030c1e9ull, 0x0ull);
    c->eip = 0xaa65a3u; recomp_jump(c, 0x6a9669u); return;  /* 00aa65a3 JMP 0x6a9669 */
}
void fn_00aa65a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa65a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa65a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa65abu, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00aa65ab ADD ECX,0x62c */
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
    s3_instruction(c, 0x00aa65b1u, 5u, 0xffbecebce9ull, 0x0ull);
    c->eip = 0xaa65b1u; recomp_jump(c, 0x693472u); return;  /* 00aa65b1 JMP 0x693472 */
}
void fn_00aa65c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa65c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa65c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa65c3u, 5u, 0xffbfe316e9ull, 0x0ull);
    c->eip = 0xaa65c3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa65c3 JMP 0x6a48de */
}
void fn_00aa65c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa65c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa65c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa65cbu, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00aa65cb ADD ECX,0x2c */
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
    s3_instruction(c, 0x00aa65ceu, 5u, 0xffbed978e9ull, 0x0ull);
    c->eip = 0xaa65ceu; recomp_jump(c, 0x693f4bu); return;  /* 00aa65ce JMP 0x693f4b */
}
void fn_00aa65e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa65e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa65e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa65e3u, 5u, 0xffbeaaa8e9ull, 0x0ull);
    c->eip = 0xaa65e3u; recomp_jump(c, 0x691090u); return;  /* 00aa65e3 JMP 0x691090 */
}
void fn_00aa65f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa65f4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa65f4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa65f7u, 5u, 0xffbeab5ae9ull, 0x0ull);
    c->eip = 0xaa65f7u; recomp_jump(c, 0x691156u); return;  /* 00aa65f7 JMP 0x691156 */
}
void fn_00aa6608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6608u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6608 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa660bu, 5u, 0xffbfe2cee9ull, 0x0ull);
    c->eip = 0xaa660bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa660b JMP 0x6a48de */
}
void fn_00aa661c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa661cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa661c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa661fu, 5u, 0xffbeaa6ce9ull, 0x0ull);
    c->eip = 0xaa661fu; recomp_jump(c, 0x691090u); return;  /* 00aa661f JMP 0x691090 */
}
void fn_00aa6630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6630u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6630 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6633u, 5u, 0xffbeab1ee9ull, 0x0ull);
    c->eip = 0xaa6633u; recomp_jump(c, 0x691156u); return;  /* 00aa6633 JMP 0x691156 */
}
void fn_00aa6644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6644u, 6u, 0xfffff9688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff968u);  /* 00aa6644 LEA ECX,dword ptr [EBP + -0x698] */
    s3_instruction(c, 0x00aa664au, 5u, 0xffbed8fce9ull, 0x0ull);
    c->eip = 0xaa664au; recomp_jump(c, 0x693f4bu); return;  /* 00aa664a JMP 0x693f4b */
}
void fn_00aa664f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa664fu, 6u, 0xfffff9688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff968u);  /* 00aa664f LEA ECX,dword ptr [EBP + -0x698] */
    s3_instruction(c, 0x00aa6655u, 5u, 0xffc0300fe9ull, 0x0ull);
    c->eip = 0xaa6655u; recomp_jump(c, 0x6a9669u); return;  /* 00aa6655 JMP 0x6a9669 */
}
void fn_00aa665a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa665au, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa665a LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa665du, 5u, 0xffbece10e9ull, 0x0ull);
    c->eip = 0xaa665du; recomp_jump(c, 0x693472u); return;  /* 00aa665d JMP 0x693472 */
}
void fn_00aa666c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa666cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa666c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa666fu, 5u, 0xffbfe26ae9ull, 0x0ull);
    c->eip = 0xaa666fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa666f JMP 0x6a48de */
}
void fn_00aa6680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6680u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6680 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6683u, 5u, 0xffbeaa08e9ull, 0x0ull);
    c->eip = 0xaa6683u; recomp_jump(c, 0x691090u); return;  /* 00aa6683 JMP 0x691090 */
}
void fn_00aa6694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6694u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6694 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6697u, 5u, 0xffbeaabae9ull, 0x0ull);
    c->eip = 0xaa6697u; recomp_jump(c, 0x691156u); return;  /* 00aa6697 JMP 0x691156 */
}
void fn_00aa66a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa66a8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa66a8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa66aeu, 5u, 0xffbecd1de9ull, 0x0ull);
    c->eip = 0xaa66aeu; recomp_jump(c, 0x6933d0u); return;  /* 00aa66ae JMP 0x6933d0 */
}
void fn_00aa66c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa66c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa66c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa66c3u, 5u, 0xffbfe216e9ull, 0x0ull);
    c->eip = 0xaa66c3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa66c3 JMP 0x6a48de */
}
void fn_00aa66d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa66d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa66d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa66d7u, 5u, 0xffbfe202e9ull, 0x0ull);
    c->eip = 0xaa66d7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa66d7 JMP 0x6a48de */
}
void fn_00aa66dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa66dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa66dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa66dfu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa66df ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa66e2u, 5u, 0xffbecce9e9ull, 0x0ull);
    c->eip = 0xaa66e2u; recomp_jump(c, 0x6933d0u); return;  /* 00aa66e2 JMP 0x6933d0 */
}
void fn_00aa66f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa66f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa66f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa66f7u, 5u, 0xffbea994e9ull, 0x0ull);
    c->eip = 0xaa66f7u; recomp_jump(c, 0x691090u); return;  /* 00aa66f7 JMP 0x691090 */
}
void fn_00aa6708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6708u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6708 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa670bu, 5u, 0xffbeaa46e9ull, 0x0ull);
    c->eip = 0xaa670bu; recomp_jump(c, 0x691156u); return;  /* 00aa670b JMP 0x691156 */
}
void fn_00aa671c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa671cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa671c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa671fu, 5u, 0xffbfe1bae9ull, 0x0ull);
    c->eip = 0xaa671fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa671f JMP 0x6a48de */
}
void fn_00aa6730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6733u, 5u, 0xffbfe1a6e9ull, 0x0ull);
    c->eip = 0xaa6733u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6733 JMP 0x6a48de */
}
void fn_00aa6738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6738u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6738 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa673bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa673b ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa673eu, 5u, 0xffbecc8de9ull, 0x0ull);
    c->eip = 0xaa673eu; recomp_jump(c, 0x6933d0u); return;  /* 00aa673e JMP 0x6933d0 */
}
void fn_00aa6750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6750u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6750 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6753u, 5u, 0xffbfe186e9ull, 0x0ull);
    c->eip = 0xaa6753u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6753 JMP 0x6a48de */
}
void fn_00aa6758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6758u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6758 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa675bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa675b ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa675eu, 5u, 0xffbecc6de9ull, 0x0ull);
    c->eip = 0xaa675eu; recomp_jump(c, 0x6933d0u); return;  /* 00aa675e JMP 0x6933d0 */
}
void fn_00aa6763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6763u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa6763 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa6769u, 5u, 0xffbecc62e9ull, 0x0ull);
    c->eip = 0xaa6769u; recomp_jump(c, 0x6933d0u); return;  /* 00aa6769 JMP 0x6933d0 */
}
void fn_00aa6778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6778u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6778 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa677bu, 5u, 0xffbea910e9ull, 0x0ull);
    c->eip = 0xaa677bu; recomp_jump(c, 0x691090u); return;  /* 00aa677b JMP 0x691090 */
}
void fn_00aa678c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa678cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa678c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa678fu, 5u, 0xffbea9c2e9ull, 0x0ull);
    c->eip = 0xaa678fu; recomp_jump(c, 0x691156u); return;  /* 00aa678f JMP 0x691156 */
}
void fn_00aa67a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa67a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa67a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa67a3u, 5u, 0xffbfe136e9ull, 0x0ull);
    c->eip = 0xaa67a3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa67a3 JMP 0x6a48de */
}
void fn_00aa67a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa67a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa67a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa67abu, 5u, 0xffc02eb9e9ull, 0x0ull);
    c->eip = 0xaa67abu; recomp_jump(c, 0x6a9669u); return;  /* 00aa67ab JMP 0x6a9669 */
}
void fn_00aa67bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa67bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa67bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa67bfu, 5u, 0xffbea8cce9ull, 0x0ull);
    c->eip = 0xaa67bfu; recomp_jump(c, 0x691090u); return;  /* 00aa67bf JMP 0x691090 */
}
void fn_00aa67d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa67d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa67d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa67d3u, 5u, 0xffbea97ee9ull, 0x0ull);
    c->eip = 0xaa67d3u; recomp_jump(c, 0x691156u); return;  /* 00aa67d3 JMP 0x691156 */
}
void fn_00aa67e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa67e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa67e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa67e7u, 5u, 0xffbea8a4e9ull, 0x0ull);
    c->eip = 0xaa67e7u; recomp_jump(c, 0x691090u); return;  /* 00aa67e7 JMP 0x691090 */
}
void fn_00aa67f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa67f8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa67f8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa67fbu, 5u, 0xffbea956e9ull, 0x0ull);
    c->eip = 0xaa67fbu; recomp_jump(c, 0x691156u); return;  /* 00aa67fb JMP 0x691156 */
}
void fn_00aa680c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa680cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa680c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa680fu, 5u, 0xffbea87ce9ull, 0x0ull);
    c->eip = 0xaa680fu; recomp_jump(c, 0x691090u); return;  /* 00aa680f JMP 0x691090 */
}
void fn_00aa6820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6820u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6820 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6823u, 5u, 0xffbea92ee9ull, 0x0ull);
    c->eip = 0xaa6823u; recomp_jump(c, 0x691156u); return;  /* 00aa6823 JMP 0x691156 */
}
void fn_00aa6834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6834u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00aa6834 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00aa6837u, 5u, 0xffbee3cce9ull, 0x0ull);
    c->eip = 0xaa6837u; recomp_jump(c, 0x694c08u); return;  /* 00aa6837 JMP 0x694c08 */
}
void fn_00aa683c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa683cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa683c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa683fu, 5u, 0xffbfe09ae9ull, 0x0ull);
    c->eip = 0xaa683fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa683f JMP 0x6a48de */
}
void fn_00aa6844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6844u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6844 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6847u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aa6847 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aa684du, 5u, 0xffbee3b6e9ull, 0x0ull);
    c->eip = 0xaa684du; recomp_jump(c, 0x694c08u); return;  /* 00aa684d JMP 0x694c08 */
}
void fn_00aa685c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa685cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa685c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa685fu, 5u, 0xffbea82ce9ull, 0x0ull);
    c->eip = 0xaa685fu; recomp_jump(c, 0x691090u); return;  /* 00aa685f JMP 0x691090 */
}
void fn_00aa6870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6870u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6870 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6873u, 5u, 0xffbea8dee9ull, 0x0ull);
    c->eip = 0xaa6873u; recomp_jump(c, 0x691156u); return;  /* 00aa6873 JMP 0x691156 */
}
void fn_00aa6884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6884u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6884 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6887u, 5u, 0xffbea804e9ull, 0x0ull);
    c->eip = 0xaa6887u; recomp_jump(c, 0x691090u); return;  /* 00aa6887 JMP 0x691090 */
}
void fn_00aa6898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6898u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6898 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa689bu, 5u, 0xffbea8b6e9ull, 0x0ull);
    c->eip = 0xaa689bu; recomp_jump(c, 0x691156u); return;  /* 00aa689b JMP 0x691156 */
}
void fn_00aa68ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa68acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa68ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa68afu, 5u, 0xffbea7dce9ull, 0x0ull);
    c->eip = 0xaa68afu; recomp_jump(c, 0x691090u); return;  /* 00aa68af JMP 0x691090 */
}
void fn_00aa68c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa68c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa68c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa68c3u, 5u, 0xffbea88ee9ull, 0x0ull);
    c->eip = 0xaa68c3u; recomp_jump(c, 0x691156u); return;  /* 00aa68c3 JMP 0x691156 */
}
void fn_00aa68d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa68d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa68d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa68d7u, 5u, 0xffbea7b4e9ull, 0x0ull);
    c->eip = 0xaa68d7u; recomp_jump(c, 0x691090u); return;  /* 00aa68d7 JMP 0x691090 */
}
void fn_00aa68e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa68e8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa68e8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa68ebu, 5u, 0xffbea866e9ull, 0x0ull);
    c->eip = 0xaa68ebu; recomp_jump(c, 0x691156u); return;  /* 00aa68eb JMP 0x691156 */
}
void fn_00aa68fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa68fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa68fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa68ffu, 5u, 0xffbea78ce9ull, 0x0ull);
    c->eip = 0xaa68ffu; recomp_jump(c, 0x691090u); return;  /* 00aa68ff JMP 0x691090 */
}
void fn_00aa6910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6910u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6910 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6913u, 5u, 0xffbea83ee9ull, 0x0ull);
    c->eip = 0xaa6913u; recomp_jump(c, 0x691156u); return;  /* 00aa6913 JMP 0x691156 */
}
void fn_00aa6924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6924u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6924 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6927u, 5u, 0xffbea764e9ull, 0x0ull);
    c->eip = 0xaa6927u; recomp_jump(c, 0x691090u); return;  /* 00aa6927 JMP 0x691090 */
}
void fn_00aa6938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6938u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6938 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa693bu, 5u, 0xffbea816e9ull, 0x0ull);
    c->eip = 0xaa693bu; recomp_jump(c, 0x691156u); return;  /* 00aa693b JMP 0x691156 */
}
void fn_00aa694c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa694cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa694c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa694fu, 5u, 0xffbea73ce9ull, 0x0ull);
    c->eip = 0xaa694fu; recomp_jump(c, 0x691090u); return;  /* 00aa694f JMP 0x691090 */
}
void fn_00aa6960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6960u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6960 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6963u, 5u, 0xffbea7eee9ull, 0x0ull);
    c->eip = 0xaa6963u; recomp_jump(c, 0x691156u); return;  /* 00aa6963 JMP 0x691156 */
}
void fn_00aa6974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6974u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6974 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6977u, 5u, 0xffbfdf62e9ull, 0x0ull);
    c->eip = 0xaa6977u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6977 JMP 0x6a48de */
}
void fn_00aa6988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6988u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6988 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa698bu, 5u, 0xffbfdf4ee9ull, 0x0ull);
    c->eip = 0xaa698bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa698b JMP 0x6a48de */
}
void fn_00aa699c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa699cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa699c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa699fu, 5u, 0xffbea6ece9ull, 0x0ull);
    c->eip = 0xaa699fu; recomp_jump(c, 0x691090u); return;  /* 00aa699f JMP 0x691090 */
}
void fn_00aa69b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa69b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa69b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa69b3u, 5u, 0xffbea79ee9ull, 0x0ull);
    c->eip = 0xaa69b3u; recomp_jump(c, 0x691156u); return;  /* 00aa69b3 JMP 0x691156 */
}
void fn_00aa69c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa69c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa69c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa69c7u, 5u, 0xffbea6c4e9ull, 0x0ull);
    c->eip = 0xaa69c7u; recomp_jump(c, 0x691090u); return;  /* 00aa69c7 JMP 0x691090 */
}
void fn_00aa69d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa69d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa69d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa69dbu, 5u, 0xffbea776e9ull, 0x0ull);
    c->eip = 0xaa69dbu; recomp_jump(c, 0x691156u); return;  /* 00aa69db JMP 0x691156 */
}
void fn_00aa69ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa69ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa69ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa69efu, 5u, 0xffbea69ce9ull, 0x0ull);
    c->eip = 0xaa69efu; recomp_jump(c, 0x691090u); return;  /* 00aa69ef JMP 0x691090 */
}
void fn_00aa6a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6a00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6a00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6a03u, 5u, 0xffbea74ee9ull, 0x0ull);
    c->eip = 0xaa6a03u; recomp_jump(c, 0x691156u); return;  /* 00aa6a03 JMP 0x691156 */
}
void fn_00aa6a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6a14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6a14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6a17u, 5u, 0xffbea674e9ull, 0x0ull);
    c->eip = 0xaa6a17u; recomp_jump(c, 0x691090u); return;  /* 00aa6a17 JMP 0x691090 */
}
void fn_00aa6a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6a28u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6a28 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6a2bu, 5u, 0xffbea726e9ull, 0x0ull);
    c->eip = 0xaa6a2bu; recomp_jump(c, 0x691156u); return;  /* 00aa6a2b JMP 0x691156 */
}
void fn_00aa6a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6a3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6a3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6a3fu, 5u, 0xffbfde9ae9ull, 0x0ull);
    c->eip = 0xaa6a3fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa6a3f JMP 0x6a48de */
}
void fn_00aa6a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6a50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6a50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6a53u, 5u, 0xffbfde86e9ull, 0x0ull);
    c->eip = 0xaa6a53u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6a53 JMP 0x6a48de */
}
void fn_00aa6a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6a64u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6a64 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6a67u, 5u, 0xffbea624e9ull, 0x0ull);
    c->eip = 0xaa6a67u; recomp_jump(c, 0x691090u); return;  /* 00aa6a67 JMP 0x691090 */
}
void fn_00aa6a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6a78u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa6a78 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa6a7bu, 5u, 0xffc032f4e9ull, 0x0ull);
    c->eip = 0xaa6a7bu; recomp_jump(c, 0x6a9d74u); return;  /* 00aa6a7b JMP 0x6a9d74 */
}
void fn_00aa6a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6a80u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa6a80 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa6a83u, 5u, 0xffc1cd22e9ull, 0x0ull);
    c->eip = 0xaa6a83u; recomp_jump(c, 0x6c37aau); return;  /* 00aa6a83 JMP 0x6c37aa */
}
void fn_00aa6a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6a94u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6a94 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6a97u, 5u, 0xffbea6bae9ull, 0x0ull);
    c->eip = 0xaa6a97u; recomp_jump(c, 0x691156u); return;  /* 00aa6a97 JMP 0x691156 */
}
void fn_00aa6aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6aa8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa6aa8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa6aabu, 5u, 0xffc026e8e9ull, 0x0ull);
    c->eip = 0xaa6aabu; recomp_jump(c, 0x6a9198u); return;  /* 00aa6aab JMP 0x6a9198 */
}
void fn_00aa6ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ab0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa6ab0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa6ab3u, 5u, 0xffc1ccf2e9ull, 0x0ull);
    c->eip = 0xaa6ab3u; recomp_jump(c, 0x6c37aau); return;  /* 00aa6ab3 JMP 0x6c37aa */
}
void fn_00aa6ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ac4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6ac4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6ac7u, 5u, 0xffbea5c4e9ull, 0x0ull);
    c->eip = 0xaa6ac7u; recomp_jump(c, 0x691090u); return;  /* 00aa6ac7 JMP 0x691090 */
}
void fn_00aa6ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ad8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6ad8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6adbu, 5u, 0xffbea676e9ull, 0x0ull);
    c->eip = 0xaa6adbu; recomp_jump(c, 0x691156u); return;  /* 00aa6adb JMP 0x691156 */
}
void fn_00aa6aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6aecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6aec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6aefu, 5u, 0xffbea59ce9ull, 0x0ull);
    c->eip = 0xaa6aefu; recomp_jump(c, 0x691090u); return;  /* 00aa6aef JMP 0x691090 */
}
void fn_00aa6b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6b00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6b00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6b03u, 5u, 0xffbea64ee9ull, 0x0ull);
    c->eip = 0xaa6b03u; recomp_jump(c, 0x691156u); return;  /* 00aa6b03 JMP 0x691156 */
}
void fn_00aa6b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6b14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6b14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6b17u, 5u, 0xffbea574e9ull, 0x0ull);
    c->eip = 0xaa6b17u; recomp_jump(c, 0x691090u); return;  /* 00aa6b17 JMP 0x691090 */
}
void fn_00aa6b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6b28u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6b28 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6b2bu, 5u, 0xffbea626e9ull, 0x0ull);
    c->eip = 0xaa6b2bu; recomp_jump(c, 0x691156u); return;  /* 00aa6b2b JMP 0x691156 */
}
void fn_00aa6b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6b3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6b3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6b3fu, 5u, 0xffbea54ce9ull, 0x0ull);
    c->eip = 0xaa6b3fu; recomp_jump(c, 0x691090u); return;  /* 00aa6b3f JMP 0x691090 */
}
void fn_00aa6b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6b50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6b50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6b53u, 5u, 0xffbea5fee9ull, 0x0ull);
    c->eip = 0xaa6b53u; recomp_jump(c, 0x691156u); return;  /* 00aa6b53 JMP 0x691156 */
}
void fn_00aa6b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6b64u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6b64 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6b67u, 5u, 0xffbea524e9ull, 0x0ull);
    c->eip = 0xaa6b67u; recomp_jump(c, 0x691090u); return;  /* 00aa6b67 JMP 0x691090 */
}
void fn_00aa6b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6b78u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6b78 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6b7bu, 5u, 0xffbea5d6e9ull, 0x0ull);
    c->eip = 0xaa6b7bu; recomp_jump(c, 0x691156u); return;  /* 00aa6b7b JMP 0x691156 */
}
void fn_00aa6b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6b8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6b8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6b8fu, 5u, 0xffbea4fce9ull, 0x0ull);
    c->eip = 0xaa6b8fu; recomp_jump(c, 0x691090u); return;  /* 00aa6b8f JMP 0x691090 */
}
void fn_00aa6ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ba0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6ba0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6ba3u, 5u, 0xffbea5aee9ull, 0x0ull);
    c->eip = 0xaa6ba3u; recomp_jump(c, 0x691156u); return;  /* 00aa6ba3 JMP 0x691156 */
}
void fn_00aa6bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6bb4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6bb4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6bb7u, 5u, 0xffbea4d4e9ull, 0x0ull);
    c->eip = 0xaa6bb7u; recomp_jump(c, 0x691090u); return;  /* 00aa6bb7 JMP 0x691090 */
}
void fn_00aa6bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6bc8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6bc8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6bcbu, 5u, 0xffbea586e9ull, 0x0ull);
    c->eip = 0xaa6bcbu; recomp_jump(c, 0x691156u); return;  /* 00aa6bcb JMP 0x691156 */
}
void fn_00aa6bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6bdcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6bdc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6bdfu, 5u, 0xffbfdcfae9ull, 0x0ull);
    c->eip = 0xaa6bdfu; recomp_jump(c, 0x6a48deu); return;  /* 00aa6bdf JMP 0x6a48de */
}
void fn_00aa6bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6bf0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6bf0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6bf3u, 5u, 0xffbea498e9ull, 0x0ull);
    c->eip = 0xaa6bf3u; recomp_jump(c, 0x691090u); return;  /* 00aa6bf3 JMP 0x691090 */
}
void fn_00aa6c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6c04u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6c04 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6c07u, 5u, 0xffbea54ae9ull, 0x0ull);
    c->eip = 0xaa6c07u; recomp_jump(c, 0x691156u); return;  /* 00aa6c07 JMP 0x691156 */
}
void fn_00aa6c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6c18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6c18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6c1bu, 5u, 0xffbf23ede9ull, 0x0ull);
    c->eip = 0xaa6c1bu; recomp_jump(c, 0x69900du); return;  /* 00aa6c1b JMP 0x69900d */
}
void fn_00aa6c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6c2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6c2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6c2fu, 5u, 0xffbfdcaae9ull, 0x0ull);
    c->eip = 0xaa6c2fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa6c2f JMP 0x6a48de */
}
void fn_00aa6c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6c40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6c40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6c43u, 5u, 0xffbea448e9ull, 0x0ull);
    c->eip = 0xaa6c43u; recomp_jump(c, 0x691090u); return;  /* 00aa6c43 JMP 0x691090 */
}
void fn_00aa6c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6c54u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6c54 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6c57u, 5u, 0xffbea4fae9ull, 0x0ull);
    c->eip = 0xaa6c57u; recomp_jump(c, 0x691156u); return;  /* 00aa6c57 JMP 0x691156 */
}
void fn_00aa6c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6c68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6c68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6c6bu, 5u, 0xffbf250ee9ull, 0x0ull);
    c->eip = 0xaa6c6bu; recomp_jump(c, 0x69917eu); return;  /* 00aa6c6b JMP 0x69917e */
}
void fn_00aa6c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6c7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6c7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6c7fu, 5u, 0xffbea40ce9ull, 0x0ull);
    c->eip = 0xaa6c7fu; recomp_jump(c, 0x691090u); return;  /* 00aa6c7f JMP 0x691090 */
}
void fn_00aa6c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6c90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6c90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6c93u, 5u, 0xffbea4bee9ull, 0x0ull);
    c->eip = 0xaa6c93u; recomp_jump(c, 0x691156u); return;  /* 00aa6c93 JMP 0x691156 */
}
void fn_00aa6ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ca4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6ca4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6ca7u, 5u, 0xffbea3e4e9ull, 0x0ull);
    c->eip = 0xaa6ca7u; recomp_jump(c, 0x691090u); return;  /* 00aa6ca7 JMP 0x691090 */
}
void fn_00aa6cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6cb8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6cb8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6cbbu, 5u, 0xffbea496e9ull, 0x0ull);
    c->eip = 0xaa6cbbu; recomp_jump(c, 0x691156u); return;  /* 00aa6cbb JMP 0x691156 */
}
void fn_00aa6ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6cccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6ccc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6ccfu, 5u, 0xffbea3bce9ull, 0x0ull);
    c->eip = 0xaa6ccfu; recomp_jump(c, 0x691090u); return;  /* 00aa6ccf JMP 0x691090 */
}
void fn_00aa6ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ce0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6ce0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6ce3u, 5u, 0xffbea46ee9ull, 0x0ull);
    c->eip = 0xaa6ce3u; recomp_jump(c, 0x691156u); return;  /* 00aa6ce3 JMP 0x691156 */
}
void fn_00aa6cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6cf4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6cf4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6cf7u, 5u, 0xffbea394e9ull, 0x0ull);
    c->eip = 0xaa6cf7u; recomp_jump(c, 0x691090u); return;  /* 00aa6cf7 JMP 0x691090 */
}
void fn_00aa6d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6d08u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6d08 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6d0bu, 5u, 0xffbea446e9ull, 0x0ull);
    c->eip = 0xaa6d0bu; recomp_jump(c, 0x691156u); return;  /* 00aa6d0b JMP 0x691156 */
}
void fn_00aa6d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6d1cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6d1c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6d1fu, 5u, 0xffbfdbbae9ull, 0x0ull);
    c->eip = 0xaa6d1fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa6d1f JMP 0x6a48de */
}
void fn_00aa6d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6d30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6d30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6d33u, 5u, 0xffbea358e9ull, 0x0ull);
    c->eip = 0xaa6d33u; recomp_jump(c, 0x691090u); return;  /* 00aa6d33 JMP 0x691090 */
}
void fn_00aa6d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6d44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6d44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6d47u, 5u, 0xffbea40ae9ull, 0x0ull);
    c->eip = 0xaa6d47u; recomp_jump(c, 0x691156u); return;  /* 00aa6d47 JMP 0x691156 */
}
void fn_00aa6d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6d58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6d58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6d5bu, 5u, 0xffbfdb7ee9ull, 0x0ull);
    c->eip = 0xaa6d5bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa6d5b JMP 0x6a48de */
}
void fn_00aa6d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6d6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6d6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6d6fu, 5u, 0xffbfdb6ae9ull, 0x0ull);
    c->eip = 0xaa6d6fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa6d6f JMP 0x6a48de */
}
void fn_00aa6d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6d80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6d80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6d83u, 5u, 0xffbea308e9ull, 0x0ull);
    c->eip = 0xaa6d83u; recomp_jump(c, 0x691090u); return;  /* 00aa6d83 JMP 0x691090 */
}
void fn_00aa6d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6d94u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6d94 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6d97u, 5u, 0xffbea3bae9ull, 0x0ull);
    c->eip = 0xaa6d97u; recomp_jump(c, 0x691156u); return;  /* 00aa6d97 JMP 0x691156 */
}
void fn_00aa6da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6da8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6da8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6dabu, 5u, 0xffbea2e0e9ull, 0x0ull);
    c->eip = 0xaa6dabu; recomp_jump(c, 0x691090u); return;  /* 00aa6dab JMP 0x691090 */
}
void fn_00aa6dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6dbcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6dbc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6dbfu, 5u, 0xffbea392e9ull, 0x0ull);
    c->eip = 0xaa6dbfu; recomp_jump(c, 0x691156u); return;  /* 00aa6dbf JMP 0x691156 */
}
void fn_00aa6dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6dd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6dd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6dd3u, 5u, 0xffbea2b8e9ull, 0x0ull);
    c->eip = 0xaa6dd3u; recomp_jump(c, 0x691090u); return;  /* 00aa6dd3 JMP 0x691090 */
}
void fn_00aa6de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6de4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6de4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6de7u, 5u, 0xffbea36ae9ull, 0x0ull);
    c->eip = 0xaa6de7u; recomp_jump(c, 0x691156u); return;  /* 00aa6de7 JMP 0x691156 */
}
void fn_00aa6df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6df8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6df8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6dfbu, 5u, 0xffbea290e9ull, 0x0ull);
    c->eip = 0xaa6dfbu; recomp_jump(c, 0x691090u); return;  /* 00aa6dfb JMP 0x691090 */
}
void fn_00aa6e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6e0cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6e0c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6e0fu, 5u, 0xffbea342e9ull, 0x0ull);
    c->eip = 0xaa6e0fu; recomp_jump(c, 0x691156u); return;  /* 00aa6e0f JMP 0x691156 */
}
void fn_00aa6e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6e20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6e20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6e23u, 5u, 0xffbfdab6e9ull, 0x0ull);
    c->eip = 0xaa6e23u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6e23 JMP 0x6a48de */
}
void fn_00aa6e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6e28u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa6e28 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa6e2bu, 5u, 0xffc02839e9ull, 0x0ull);
    c->eip = 0xaa6e2bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa6e2b JMP 0x6a9669 */
}
void fn_00aa6e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6e3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6e3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6e3fu, 5u, 0xffbea24ce9ull, 0x0ull);
    c->eip = 0xaa6e3fu; recomp_jump(c, 0x691090u); return;  /* 00aa6e3f JMP 0x691090 */
}
void fn_00aa6e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6e50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6e50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6e53u, 5u, 0xffbea2fee9ull, 0x0ull);
    c->eip = 0xaa6e53u; recomp_jump(c, 0x691156u); return;  /* 00aa6e53 JMP 0x691156 */
}
void fn_00aa6e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6e64u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6e64 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6e67u, 5u, 0xffbea224e9ull, 0x0ull);
    c->eip = 0xaa6e67u; recomp_jump(c, 0x691090u); return;  /* 00aa6e67 JMP 0x691090 */
}
void fn_00aa6e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6e78u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6e78 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6e7bu, 5u, 0xffbea2d6e9ull, 0x0ull);
    c->eip = 0xaa6e7bu; recomp_jump(c, 0x691156u); return;  /* 00aa6e7b JMP 0x691156 */
}
void fn_00aa6e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6e8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6e8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6e8fu, 5u, 0xffbfda4ae9ull, 0x0ull);
    c->eip = 0xaa6e8fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa6e8f JMP 0x6a48de */
}
void fn_00aa6e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6e94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6e94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6e97u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa6e97 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa6e9au, 5u, 0xffbee9d1e9ull, 0x0ull);
    c->eip = 0xaa6e9au; recomp_jump(c, 0x695870u); return;  /* 00aa6e9a JMP 0x695870 */
}
void fn_00aa6eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6eacu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6eac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6eafu, 5u, 0xffbea1dce9ull, 0x0ull);
    c->eip = 0xaa6eafu; recomp_jump(c, 0x691090u); return;  /* 00aa6eaf JMP 0x691090 */
}
void fn_00aa6ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ec0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6ec0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6ec3u, 5u, 0xffbea28ee9ull, 0x0ull);
    c->eip = 0xaa6ec3u; recomp_jump(c, 0x691156u); return;  /* 00aa6ec3 JMP 0x691156 */
}
void fn_00aa6ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ed4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6ed4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6ed7u, 5u, 0xffbfda02e9ull, 0x0ull);
    c->eip = 0xaa6ed7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6ed7 JMP 0x6a48de */
}
void fn_00aa6ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ee8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6ee8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6eebu, 5u, 0xffbea1a0e9ull, 0x0ull);
    c->eip = 0xaa6eebu; recomp_jump(c, 0x691090u); return;  /* 00aa6eeb JMP 0x691090 */
}
void fn_00aa6efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6efcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6efc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6effu, 5u, 0xffbea252e9ull, 0x0ull);
    c->eip = 0xaa6effu; recomp_jump(c, 0x691156u); return;  /* 00aa6eff JMP 0x691156 */
}
void fn_00aa6f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6f10u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aa6f10 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aa6f16u, 5u, 0xffbeeb8ae9ull, 0x0ull);
    c->eip = 0xaa6f16u; recomp_jump(c, 0x695aa5u); return;  /* 00aa6f16 JMP 0x695aa5 */
}
void fn_00aa6f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6f28u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6f28 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6f2bu, 5u, 0xffbea160e9ull, 0x0ull);
    c->eip = 0xaa6f2bu; recomp_jump(c, 0x691090u); return;  /* 00aa6f2b JMP 0x691090 */
}
void fn_00aa6f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6f3cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6f3c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6f3fu, 5u, 0xffbea212e9ull, 0x0ull);
    c->eip = 0xaa6f3fu; recomp_jump(c, 0x691156u); return;  /* 00aa6f3f JMP 0x691156 */
}
void fn_00aa6f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6f50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6f50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6f53u, 5u, 0xffbea138e9ull, 0x0ull);
    c->eip = 0xaa6f53u; recomp_jump(c, 0x691090u); return;  /* 00aa6f53 JMP 0x691090 */
}
void fn_00aa6f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6f64u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6f64 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6f67u, 5u, 0xffbea1eae9ull, 0x0ull);
    c->eip = 0xaa6f67u; recomp_jump(c, 0x691156u); return;  /* 00aa6f67 JMP 0x691156 */
}
void fn_00aa6f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6f78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6f78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6f7bu, 5u, 0xffbea110e9ull, 0x0ull);
    c->eip = 0xaa6f7bu; recomp_jump(c, 0x691090u); return;  /* 00aa6f7b JMP 0x691090 */
}
void fn_00aa6f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6f8cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6f8c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6f8fu, 5u, 0xffbea1c2e9ull, 0x0ull);
    c->eip = 0xaa6f8fu; recomp_jump(c, 0x691156u); return;  /* 00aa6f8f JMP 0x691156 */
}
void fn_00aa6fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6fa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6fa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6fa3u, 5u, 0xffbfd936e9ull, 0x0ull);
    c->eip = 0xaa6fa3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6fa3 JMP 0x6a48de */
}
void fn_00aa6fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6fb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6fb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6fb7u, 5u, 0xffbfd922e9ull, 0x0ull);
    c->eip = 0xaa6fb7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6fb7 JMP 0x6a48de */
}
void fn_00aa6fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6fbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6fbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6fbfu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00aa6fbf ADD ECX,0x30 */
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
    s3_instruction(c, 0x00aa6fc2u, 5u, 0xffc1ea39e9ull, 0x0ull);
    c->eip = 0xaa6fc2u; recomp_jump(c, 0x6c5a00u); return;  /* 00aa6fc2 JMP 0x6c5a00 */
}
void fn_00aa6fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6fd4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6fd4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6fd7u, 5u, 0xffbea0b4e9ull, 0x0ull);
    c->eip = 0xaa6fd7u; recomp_jump(c, 0x691090u); return;  /* 00aa6fd7 JMP 0x691090 */
}
void fn_00aa6fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6fe8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6fe8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6febu, 5u, 0xffbea166e9ull, 0x0ull);
    c->eip = 0xaa6febu; recomp_jump(c, 0x691156u); return;  /* 00aa6feb JMP 0x691156 */
}
void fn_00aa6ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6ffcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6ffc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6fffu, 5u, 0xffbfd8dae9ull, 0x0ull);
    c->eip = 0xaa6fffu; recomp_jump(c, 0x6a48deu); return;  /* 00aa6fff JMP 0x6a48de */
}
void fn_00aa7010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7010u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00aa7010 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00aa7013u, 5u, 0xffc1ec03e9ull, 0x0ull);
    c->eip = 0xaa7013u; recomp_jump(c, 0x6c5c1bu); return;  /* 00aa7013 JMP 0x6c5c1b */
}
void fn_00aa7018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7018u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7018 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa701bu, 5u, 0xffbfd8bee9ull, 0x0ull);
    c->eip = 0xaa701bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa701b JMP 0x6a48de */
}
void fn_00aa7020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7020u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7020 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7023u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00aa7023 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00aa7026u, 5u, 0xffc1ebf0e9ull, 0x0ull);
    c->eip = 0xaa7026u; recomp_jump(c, 0x6c5c1bu); return;  /* 00aa7026 JMP 0x6c5c1b */
}
void fn_00aa7038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7038u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7038 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa703bu, 5u, 0xffbea050e9ull, 0x0ull);
    c->eip = 0xaa703bu; recomp_jump(c, 0x691090u); return;  /* 00aa703b JMP 0x691090 */
}
void fn_00aa704c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa704cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa704c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa704fu, 5u, 0xffbea102e9ull, 0x0ull);
    c->eip = 0xaa704fu; recomp_jump(c, 0x691156u); return;  /* 00aa704f JMP 0x691156 */
}
void fn_00aa7060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7060u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aa7060 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aa7066u, 5u, 0xffbee06fe9ull, 0x0ull);
    c->eip = 0xaa7066u; recomp_jump(c, 0x6950dau); return;  /* 00aa7066 JMP 0x6950da */
}
void fn_00aa7078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7078u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7078 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa707bu, 5u, 0xffbea010e9ull, 0x0ull);
    c->eip = 0xaa707bu; recomp_jump(c, 0x691090u); return;  /* 00aa707b JMP 0x691090 */
}
void fn_00aa708c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa708cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa708c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa708fu, 5u, 0xffbea0c2e9ull, 0x0ull);
    c->eip = 0xaa708fu; recomp_jump(c, 0x691156u); return;  /* 00aa708f JMP 0x691156 */
}
void fn_00aa70a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa70a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa70a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa70a3u, 5u, 0xffbe9fe8e9ull, 0x0ull);
    c->eip = 0xaa70a3u; recomp_jump(c, 0x691090u); return;  /* 00aa70a3 JMP 0x691090 */
}
void fn_00aa70b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa70b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa70b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa70b7u, 5u, 0xffbea09ae9ull, 0x0ull);
    c->eip = 0xaa70b7u; recomp_jump(c, 0x691156u); return;  /* 00aa70b7 JMP 0x691156 */
}
void fn_00aa70c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa70c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa70c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa70cbu, 5u, 0xffbfd80ee9ull, 0x0ull);
    c->eip = 0xaa70cbu; recomp_jump(c, 0x6a48deu); return;  /* 00aa70cb JMP 0x6a48de */
}
void fn_00aa70dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa70dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa70dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa70dfu, 5u, 0xffbfd7fae9ull, 0x0ull);
    c->eip = 0xaa70dfu; recomp_jump(c, 0x6a48deu); return;  /* 00aa70df JMP 0x6a48de */
}
void fn_00aa70e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa70e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa70e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa70e7u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00aa70e7 ADD ECX,0x30 */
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
    s3_instruction(c, 0x00aa70eau, 5u, 0xffc1ed8fe9ull, 0x0ull);
    c->eip = 0xaa70eau; recomp_jump(c, 0x6c5e7eu); return;  /* 00aa70ea JMP 0x6c5e7e */
}
void fn_00aa70fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa70fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa70fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa70ffu, 5u, 0xffbe9f8ce9ull, 0x0ull);
    c->eip = 0xaa70ffu; recomp_jump(c, 0x691090u); return;  /* 00aa70ff JMP 0x691090 */
}
void fn_00aa7110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7110u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7110 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7113u, 5u, 0xffbea03ee9ull, 0x0ull);
    c->eip = 0xaa7113u; recomp_jump(c, 0x691156u); return;  /* 00aa7113 JMP 0x691156 */
}
void fn_00aa7124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7124u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7124 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7127u, 5u, 0xffbfd7b2e9ull, 0x0ull);
    c->eip = 0xaa7127u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7127 JMP 0x6a48de */
}
void fn_00aa7138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7138u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00aa7138 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00aa713bu, 5u, 0xffc1eadbe9ull, 0x0ull);
    c->eip = 0xaa713bu; recomp_jump(c, 0x6c5c1bu); return;  /* 00aa713b JMP 0x6c5c1b */
}
void fn_00aa7140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7140u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7140 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7143u, 5u, 0xffbfd796e9ull, 0x0ull);
    c->eip = 0xaa7143u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7143 JMP 0x6a48de */
}
void fn_00aa7148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7148u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7148 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa714bu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00aa714b ADD ECX,0x44 */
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
    s3_instruction(c, 0x00aa714eu, 5u, 0xffc1eac8e9ull, 0x0ull);
    c->eip = 0xaa714eu; recomp_jump(c, 0x6c5c1bu); return;  /* 00aa714e JMP 0x6c5c1b */
}
void fn_00aa7160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7160u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7160 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7163u, 5u, 0xffbe9f28e9ull, 0x0ull);
    c->eip = 0xaa7163u; recomp_jump(c, 0x691090u); return;  /* 00aa7163 JMP 0x691090 */
}
void fn_00aa7174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7174u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7174 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7177u, 5u, 0xffbe9fdae9ull, 0x0ull);
    c->eip = 0xaa7177u; recomp_jump(c, 0x691156u); return;  /* 00aa7177 JMP 0x691156 */
}
void fn_00aa7188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7188u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aa7188 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aa718eu, 5u, 0xffbedf47e9ull, 0x0ull);
    c->eip = 0xaa718eu; recomp_jump(c, 0x6950dau); return;  /* 00aa718e JMP 0x6950da */
}
void fn_00aa71a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa71a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa71a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa71a3u, 5u, 0xffbe9ee8e9ull, 0x0ull);
    c->eip = 0xaa71a3u; recomp_jump(c, 0x691090u); return;  /* 00aa71a3 JMP 0x691090 */
}
void fn_00aa71b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa71b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa71b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa71b7u, 5u, 0xffbe9f9ae9ull, 0x0ull);
    c->eip = 0xaa71b7u; recomp_jump(c, 0x691156u); return;  /* 00aa71b7 JMP 0x691156 */
}
void fn_00aa71c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa71c8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa71c8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa71cbu, 5u, 0xffbe9ec0e9ull, 0x0ull);
    c->eip = 0xaa71cbu; recomp_jump(c, 0x691090u); return;  /* 00aa71cb JMP 0x691090 */
}
void fn_00aa71dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa71dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa71dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa71dfu, 5u, 0xffbe9f72e9ull, 0x0ull);
    c->eip = 0xaa71dfu; recomp_jump(c, 0x691156u); return;  /* 00aa71df JMP 0x691156 */
}
void fn_00aa71f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa71f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa71f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa71f3u, 5u, 0xffbe9e98e9ull, 0x0ull);
    c->eip = 0xaa71f3u; recomp_jump(c, 0x691090u); return;  /* 00aa71f3 JMP 0x691090 */
}
void fn_00aa7204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7204u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7204 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7207u, 5u, 0xffbe9f4ae9ull, 0x0ull);
    c->eip = 0xaa7207u; recomp_jump(c, 0x691156u); return;  /* 00aa7207 JMP 0x691156 */
}
void fn_00aa7218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7218u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7218 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa721bu, 5u, 0xffbfd6bee9ull, 0x0ull);
    c->eip = 0xaa721bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa721b JMP 0x6a48de */
}
void fn_00aa7220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7220u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa7220 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa7223u, 5u, 0xffc02441e9ull, 0x0ull);
    c->eip = 0xaa7223u; recomp_jump(c, 0x6a9669u); return;  /* 00aa7223 JMP 0x6a9669 */
}
void fn_00aa7234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7234u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7234 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7237u, 5u, 0xffbe9e54e9ull, 0x0ull);
    c->eip = 0xaa7237u; recomp_jump(c, 0x691090u); return;  /* 00aa7237 JMP 0x691090 */
}
void fn_00aa7248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7248u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7248 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa724bu, 5u, 0xffbe9f06e9ull, 0x0ull);
    c->eip = 0xaa724bu; recomp_jump(c, 0x691156u); return;  /* 00aa724b JMP 0x691156 */
}
void fn_00aa725c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa725cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa725c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa725fu, 5u, 0xffbe9e2ce9ull, 0x0ull);
    c->eip = 0xaa725fu; recomp_jump(c, 0x691090u); return;  /* 00aa725f JMP 0x691090 */
}
void fn_00aa7270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7270u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7270 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7273u, 5u, 0xffbe9edee9ull, 0x0ull);
    c->eip = 0xaa7273u; recomp_jump(c, 0x691156u); return;  /* 00aa7273 JMP 0x691156 */
}
void fn_00aa7284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7284u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7284 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7287u, 5u, 0xffbfd652e9ull, 0x0ull);
    c->eip = 0xaa7287u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7287 JMP 0x6a48de */
}
void fn_00aa728c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa728cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa728c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa728fu, 5u, 0xffc023d5e9ull, 0x0ull);
    c->eip = 0xaa728fu; recomp_jump(c, 0x6a9669u); return;  /* 00aa728f JMP 0x6a9669 */
}
void fn_00aa72a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa72a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa72a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa72a3u, 5u, 0xffbe9de8e9ull, 0x0ull);
    c->eip = 0xaa72a3u; recomp_jump(c, 0x691090u); return;  /* 00aa72a3 JMP 0x691090 */
}
void fn_00aa72b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa72b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa72b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa72b7u, 5u, 0xffbe9e9ae9ull, 0x0ull);
    c->eip = 0xaa72b7u; recomp_jump(c, 0x691156u); return;  /* 00aa72b7 JMP 0x691156 */
}
void fn_00aa72c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa72c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa72c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa72cbu, 5u, 0xffbfd60ee9ull, 0x0ull);
    c->eip = 0xaa72cbu; recomp_jump(c, 0x6a48deu); return;  /* 00aa72cb JMP 0x6a48de */
}
void fn_00aa72dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa72dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa72dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa72dfu, 5u, 0xffbfd5fae9ull, 0x0ull);
    c->eip = 0xaa72dfu; recomp_jump(c, 0x6a48deu); return;  /* 00aa72df JMP 0x6a48de */
}
void fn_00aa72e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa72e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa72e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa72e7u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00aa72e7 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa72eau, 5u, 0xffc1e92ce9ull, 0x0ull);
    c->eip = 0xaa72eau; recomp_jump(c, 0x6c5c1bu); return;  /* 00aa72ea JMP 0x6c5c1b */
}
void fn_00aa72fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa72fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa72fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa72ffu, 5u, 0xffbe9d8ce9ull, 0x0ull);
    c->eip = 0xaa72ffu; recomp_jump(c, 0x691090u); return;  /* 00aa72ff JMP 0x691090 */
}
void fn_00aa7310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7310u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7310 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7313u, 5u, 0xffbe9e3ee9ull, 0x0ull);
    c->eip = 0xaa7313u; recomp_jump(c, 0x691156u); return;  /* 00aa7313 JMP 0x691156 */
}
void fn_00aa7324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7324u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aa7324 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aa732au, 5u, 0xffbeddabe9ull, 0x0ull);
    c->eip = 0xaa732au; recomp_jump(c, 0x6950dau); return;  /* 00aa732a JMP 0x6950da */
}
void fn_00aa733c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa733cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa733c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa733fu, 5u, 0xffbe9d4ce9ull, 0x0ull);
    c->eip = 0xaa733fu; recomp_jump(c, 0x691090u); return;  /* 00aa733f JMP 0x691090 */
}
void fn_00aa7350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7350u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7350 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7353u, 5u, 0xffbe9dfee9ull, 0x0ull);
    c->eip = 0xaa7353u; recomp_jump(c, 0x691156u); return;  /* 00aa7353 JMP 0x691156 */
}
void fn_00aa7364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7364u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7364 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7367u, 5u, 0xffbfd572e9ull, 0x0ull);
    c->eip = 0xaa7367u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7367 JMP 0x6a48de */
}
void fn_00aa736c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa736cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa736c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa736fu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00aa736f ADD ECX,0x30 */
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
    s3_instruction(c, 0x00aa7372u, 5u, 0xffc1d62fe9ull, 0x0ull);
    c->eip = 0xaa7372u; recomp_jump(c, 0x6c49a6u); return;  /* 00aa7372 JMP 0x6c49a6 */
}
void fn_00aa7377(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7377u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7377 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa737au, 3u, 0x34c183ull, 0x0ull);
    {   /* 00aa737a ADD ECX,0x34 */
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
    s3_instruction(c, 0x00aa737du, 5u, 0xffc1ecd7e9ull, 0x0ull);
    c->eip = 0xaa737du; recomp_jump(c, 0x6c6059u); return;  /* 00aa737d JMP 0x6c6059 */
}
void fn_00aa7382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7382u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7382 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7385u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00aa7385 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00aa7388u, 5u, 0xffbf2763e9ull, 0x0ull);
    c->eip = 0xaa7388u; recomp_jump(c, 0x699af0u); return;  /* 00aa7388 JMP 0x699af0 */
}
void fn_00aa7398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7398u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7398 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa739bu, 5u, 0xffbe9cf0e9ull, 0x0ull);
    c->eip = 0xaa739bu; recomp_jump(c, 0x691090u); return;  /* 00aa739b JMP 0x691090 */
}
void fn_00aa73ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa73acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa73ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa73afu, 5u, 0xffbe9da2e9ull, 0x0ull);
    c->eip = 0xaa73afu; recomp_jump(c, 0x691156u); return;  /* 00aa73af JMP 0x691156 */
}
void fn_00aa73c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa73c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa73c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa73c3u, 5u, 0xffbe9cc8e9ull, 0x0ull);
    c->eip = 0xaa73c3u; recomp_jump(c, 0x691090u); return;  /* 00aa73c3 JMP 0x691090 */
}
void fn_00aa73d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa73d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa73d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa73d7u, 5u, 0xffbe9d7ae9ull, 0x0ull);
    c->eip = 0xaa73d7u; recomp_jump(c, 0x691156u); return;  /* 00aa73d7 JMP 0x691156 */
}
void fn_00aa73e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa73e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa73e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa73ebu, 5u, 0xffbe9ca0e9ull, 0x0ull);
    c->eip = 0xaa73ebu; recomp_jump(c, 0x691090u); return;  /* 00aa73eb JMP 0x691090 */
}
void fn_00aa73fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa73fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa73fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa73ffu, 5u, 0xffbe9d52e9ull, 0x0ull);
    c->eip = 0xaa73ffu; recomp_jump(c, 0x691156u); return;  /* 00aa73ff JMP 0x691156 */
}
void fn_00aa7410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7410u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7410 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7413u, 5u, 0xffbe9c78e9ull, 0x0ull);
    c->eip = 0xaa7413u; recomp_jump(c, 0x691090u); return;  /* 00aa7413 JMP 0x691090 */
}
void fn_00aa7424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7424u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7424 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7427u, 5u, 0xffbe9d2ae9ull, 0x0ull);
    c->eip = 0xaa7427u; recomp_jump(c, 0x691156u); return;  /* 00aa7427 JMP 0x691156 */
}
void fn_00aa7438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7438u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7438 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa743bu, 5u, 0xffbfd49ee9ull, 0x0ull);
    c->eip = 0xaa743bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa743b JMP 0x6a48de */
}
void fn_00aa7440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7440u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa7440 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa7443u, 5u, 0xffc02221e9ull, 0x0ull);
    c->eip = 0xaa7443u; recomp_jump(c, 0x6a9669u); return;  /* 00aa7443 JMP 0x6a9669 */
}
void fn_00aa7454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7454u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7454 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7457u, 5u, 0xffbe9c34e9ull, 0x0ull);
    c->eip = 0xaa7457u; recomp_jump(c, 0x691090u); return;  /* 00aa7457 JMP 0x691090 */
}
void fn_00aa7468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7468u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7468 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa746bu, 5u, 0xffbe9ce6e9ull, 0x0ull);
    c->eip = 0xaa746bu; recomp_jump(c, 0x691156u); return;  /* 00aa746b JMP 0x691156 */
}
void fn_00aa747c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa747cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa747c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa747fu, 5u, 0xffbe9c0ce9ull, 0x0ull);
    c->eip = 0xaa747fu; recomp_jump(c, 0x691090u); return;  /* 00aa747f JMP 0x691090 */
}
void fn_00aa7490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7490u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7490 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7493u, 5u, 0xffbe9cbee9ull, 0x0ull);
    c->eip = 0xaa7493u; recomp_jump(c, 0x691156u); return;  /* 00aa7493 JMP 0x691156 */
}
void fn_00aa74a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa74a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa74a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa74a7u, 5u, 0xffbfd432e9ull, 0x0ull);
    c->eip = 0xaa74a7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa74a7 JMP 0x6a48de */
}
void fn_00aa74ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa74acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa74ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa74afu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa74af ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa74b2u, 5u, 0xffbef95ce9ull, 0x0ull);
    c->eip = 0xaa74b2u; recomp_jump(c, 0x696e13u); return;  /* 00aa74b2 JMP 0x696e13 */
}
void fn_00aa74c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa74c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa74c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa74c7u, 5u, 0xffbe9bc4e9ull, 0x0ull);
    c->eip = 0xaa74c7u; recomp_jump(c, 0x691090u); return;  /* 00aa74c7 JMP 0x691090 */
}
void fn_00aa74d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa74d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa74d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa74dbu, 5u, 0xffbe9c76e9ull, 0x0ull);
    c->eip = 0xaa74dbu; recomp_jump(c, 0x691156u); return;  /* 00aa74db JMP 0x691156 */
}
void fn_00aa74ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa74ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa74ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa74efu, 5u, 0xffbfd3eae9ull, 0x0ull);
    c->eip = 0xaa74efu; recomp_jump(c, 0x6a48deu); return;  /* 00aa74ef JMP 0x6a48de */
}
void fn_00aa7500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7500u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7500 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7503u, 5u, 0xffbe9b88e9ull, 0x0ull);
    c->eip = 0xaa7503u; recomp_jump(c, 0x691090u); return;  /* 00aa7503 JMP 0x691090 */
}
void fn_00aa7514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7514u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7514 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7517u, 5u, 0xffbe9c3ae9ull, 0x0ull);
    c->eip = 0xaa7517u; recomp_jump(c, 0x691156u); return;  /* 00aa7517 JMP 0x691156 */
}
void fn_00aa7528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7528u, 6u, 0xfffffdb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb4u);  /* 00aa7528 LEA ECX,dword ptr [EBP + -0x24c] */
    s3_instruction(c, 0x00aa752eu, 5u, 0xffbef8e0e9ull, 0x0ull);
    c->eip = 0xaa752eu; recomp_jump(c, 0x696e13u); return;  /* 00aa752e JMP 0x696e13 */
}
void fn_00aa7540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7540u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7540 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7543u, 5u, 0xffbe9b48e9ull, 0x0ull);
    c->eip = 0xaa7543u; recomp_jump(c, 0x691090u); return;  /* 00aa7543 JMP 0x691090 */
}
void fn_00aa7554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7554u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7554 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7557u, 5u, 0xffbe9bfae9ull, 0x0ull);
    c->eip = 0xaa7557u; recomp_jump(c, 0x691156u); return;  /* 00aa7557 JMP 0x691156 */
}
void fn_00aa7568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7568u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7568 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa756bu, 5u, 0xffbe9b20e9ull, 0x0ull);
    c->eip = 0xaa756bu; recomp_jump(c, 0x691090u); return;  /* 00aa756b JMP 0x691090 */
}
void fn_00aa757c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa757cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa757c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa757fu, 5u, 0xffbe9bd2e9ull, 0x0ull);
    c->eip = 0xaa757fu; recomp_jump(c, 0x691156u); return;  /* 00aa757f JMP 0x691156 */
}
void fn_00aa7590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7593u, 5u, 0xffbfd346e9ull, 0x0ull);
    c->eip = 0xaa7593u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7593 JMP 0x6a48de */
}
void fn_00aa7598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa759bu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aa759b ADD ECX,0x78 */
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
    s3_instruction(c, 0x00aa759eu, 5u, 0xffbed665e9ull, 0x0ull);
    c->eip = 0xaa759eu; recomp_jump(c, 0x694c08u); return;  /* 00aa759e JMP 0x694c08 */
}
void fn_00aa75b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa75b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa75b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa75b3u, 5u, 0xffbe9ad8e9ull, 0x0ull);
    c->eip = 0xaa75b3u; recomp_jump(c, 0x691090u); return;  /* 00aa75b3 JMP 0x691090 */
}
void fn_00aa75c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa75c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa75c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa75c7u, 5u, 0xffbe9b8ae9ull, 0x0ull);
    c->eip = 0xaa75c7u; recomp_jump(c, 0x691156u); return;  /* 00aa75c7 JMP 0x691156 */
}
void fn_00aa75d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa75d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa75d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa75dbu, 5u, 0xffbe9ab0e9ull, 0x0ull);
    c->eip = 0xaa75dbu; recomp_jump(c, 0x691090u); return;  /* 00aa75db JMP 0x691090 */
}
void fn_00aa75ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa75ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa75ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa75efu, 5u, 0xffbe9b62e9ull, 0x0ull);
    c->eip = 0xaa75efu; recomp_jump(c, 0x691156u); return;  /* 00aa75ef JMP 0x691156 */
}
void fn_00aa7600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7600u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7600 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7603u, 5u, 0xffbe9a88e9ull, 0x0ull);
    c->eip = 0xaa7603u; recomp_jump(c, 0x691090u); return;  /* 00aa7603 JMP 0x691090 */
}
void fn_00aa7614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7614u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7614 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7617u, 5u, 0xffbe9b3ae9ull, 0x0ull);
    c->eip = 0xaa7617u; recomp_jump(c, 0x691156u); return;  /* 00aa7617 JMP 0x691156 */
}
void fn_00aa7628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7628u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7628 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa762bu, 5u, 0xffbe9a60e9ull, 0x0ull);
    c->eip = 0xaa762bu; recomp_jump(c, 0x691090u); return;  /* 00aa762b JMP 0x691090 */
}
void fn_00aa763c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa763cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa763c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa763fu, 5u, 0xffbe9b12e9ull, 0x0ull);
    c->eip = 0xaa763fu; recomp_jump(c, 0x691156u); return;  /* 00aa763f JMP 0x691156 */
}
void fn_00aa7650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7650u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7650 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7653u, 5u, 0xffbfd286e9ull, 0x0ull);
    c->eip = 0xaa7653u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7653 JMP 0x6a48de */
}
void fn_00aa7658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7658u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7658 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa765bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa765b ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa765eu, 5u, 0xffbef0dde9ull, 0x0ull);
    c->eip = 0xaa765eu; recomp_jump(c, 0x696740u); return;  /* 00aa765e JMP 0x696740 */
}
void fn_00aa7670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7670u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7670 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7673u, 5u, 0xffbe9a18e9ull, 0x0ull);
    c->eip = 0xaa7673u; recomp_jump(c, 0x691090u); return;  /* 00aa7673 JMP 0x691090 */
}
void fn_00aa7684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7684u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7684 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7687u, 5u, 0xffbe9acae9ull, 0x0ull);
    c->eip = 0xaa7687u; recomp_jump(c, 0x691156u); return;  /* 00aa7687 JMP 0x691156 */
}
void fn_00aa7698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7698u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aa7698 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aa769eu, 5u, 0xffbef324e9ull, 0x0ull);
    c->eip = 0xaa769eu; recomp_jump(c, 0x6969c7u); return;  /* 00aa769e JMP 0x6969c7 */
}
void fn_00aa76b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa76b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa76b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa76b3u, 5u, 0xffbe99d8e9ull, 0x0ull);
    c->eip = 0xaa76b3u; recomp_jump(c, 0x691090u); return;  /* 00aa76b3 JMP 0x691090 */
}
void fn_00aa76c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa76c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa76c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa76c7u, 5u, 0xffbe9a8ae9ull, 0x0ull);
    c->eip = 0xaa76c7u; recomp_jump(c, 0x691156u); return;  /* 00aa76c7 JMP 0x691156 */
}
void fn_00aa76d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa76d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa76d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa76dbu, 5u, 0xffbfd1fee9ull, 0x0ull);
    c->eip = 0xaa76dbu; recomp_jump(c, 0x6a48deu); return;  /* 00aa76db JMP 0x6a48de */
}
void fn_00aa76ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa76ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa76ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa76efu, 5u, 0xffbe999ce9ull, 0x0ull);
    c->eip = 0xaa76efu; recomp_jump(c, 0x691090u); return;  /* 00aa76ef JMP 0x691090 */
}
void fn_00aa7700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7700u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7700 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7703u, 5u, 0xffbe9a4ee9ull, 0x0ull);
    c->eip = 0xaa7703u; recomp_jump(c, 0x691156u); return;  /* 00aa7703 JMP 0x691156 */
}
void fn_00aa7714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7714u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aa7714 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aa771au, 5u, 0xffbef2a8e9ull, 0x0ull);
    c->eip = 0xaa771au; recomp_jump(c, 0x6969c7u); return;  /* 00aa771a JMP 0x6969c7 */
}
void fn_00aa772c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa772cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa772c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa772fu, 5u, 0xffbfd1aae9ull, 0x0ull);
    c->eip = 0xaa772fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa772f JMP 0x6a48de */
}
void fn_00aa7740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7740u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7740 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7743u, 5u, 0xffbe9948e9ull, 0x0ull);
    c->eip = 0xaa7743u; recomp_jump(c, 0x691090u); return;  /* 00aa7743 JMP 0x691090 */
}
void fn_00aa7754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7754u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7754 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7757u, 5u, 0xffbe99fae9ull, 0x0ull);
    c->eip = 0xaa7757u; recomp_jump(c, 0x691156u); return;  /* 00aa7757 JMP 0x691156 */
}
void fn_00aa7768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7768u, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00aa7768 LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00aa776eu, 5u, 0xffbeab4ae9ull, 0x0ull);
    c->eip = 0xaa776eu; recomp_jump(c, 0x6922bdu); return;  /* 00aa776e JMP 0x6922bd */
}
void fn_00aa7780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7780u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7780 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7783u, 5u, 0xffbe9908e9ull, 0x0ull);
    c->eip = 0xaa7783u; recomp_jump(c, 0x691090u); return;  /* 00aa7783 JMP 0x691090 */
}
void fn_00aa7794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7794u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7794 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7797u, 5u, 0xffbe99bae9ull, 0x0ull);
    c->eip = 0xaa7797u; recomp_jump(c, 0x691156u); return;  /* 00aa7797 JMP 0x691156 */
}
void fn_00aa77a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa77a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa77a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa77abu, 5u, 0xffbe98e0e9ull, 0x0ull);
    c->eip = 0xaa77abu; recomp_jump(c, 0x691090u); return;  /* 00aa77ab JMP 0x691090 */
}
void fn_00aa77bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa77bcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa77bc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa77bfu, 5u, 0xffbe9992e9ull, 0x0ull);
    c->eip = 0xaa77bfu; recomp_jump(c, 0x691156u); return;  /* 00aa77bf JMP 0x691156 */
}
void fn_00aa77d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa77d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa77d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa77d3u, 5u, 0xffbfd106e9ull, 0x0ull);
    c->eip = 0xaa77d3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa77d3 JMP 0x6a48de */
}
void fn_00aa77d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa77d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa77d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa77dbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa77db ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa77deu, 5u, 0xffbed425e9ull, 0x0ull);
    c->eip = 0xaa77deu; recomp_jump(c, 0x694c08u); return;  /* 00aa77de JMP 0x694c08 */
}
void fn_00aa77f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa77f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa77f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa77f3u, 5u, 0xffbe9898e9ull, 0x0ull);
    c->eip = 0xaa77f3u; recomp_jump(c, 0x691090u); return;  /* 00aa77f3 JMP 0x691090 */
}
void fn_00aa7804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7804u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7804 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7807u, 5u, 0xffbe994ae9ull, 0x0ull);
    c->eip = 0xaa7807u; recomp_jump(c, 0x691156u); return;  /* 00aa7807 JMP 0x691156 */
}
void fn_00aa7818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7818u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7818 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa781bu, 5u, 0xffbfd0bee9ull, 0x0ull);
    c->eip = 0xaa781bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa781b JMP 0x6a48de */
}
void fn_00aa782c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa782cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa782c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa782fu, 5u, 0xffbe985ce9ull, 0x0ull);
    c->eip = 0xaa782fu; recomp_jump(c, 0x691090u); return;  /* 00aa782f JMP 0x691090 */
}
void fn_00aa7840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7840u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7840 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7843u, 5u, 0xffbe990ee9ull, 0x0ull);
    c->eip = 0xaa7843u; recomp_jump(c, 0x691156u); return;  /* 00aa7843 JMP 0x691156 */
}
void fn_00aa7854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7854u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aa7854 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aa785au, 5u, 0xffbed68ee9ull, 0x0ull);
    c->eip = 0xaa785au; recomp_jump(c, 0x694eedu); return;  /* 00aa785a JMP 0x694eed */
}
void fn_00aa786c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa786cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa786c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa786fu, 5u, 0xffbe981ce9ull, 0x0ull);
    c->eip = 0xaa786fu; recomp_jump(c, 0x691090u); return;  /* 00aa786f JMP 0x691090 */
}
void fn_00aa7880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7880u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7880 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7883u, 5u, 0xffbe98cee9ull, 0x0ull);
    c->eip = 0xaa7883u; recomp_jump(c, 0x691156u); return;  /* 00aa7883 JMP 0x691156 */
}
void fn_00aa7894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7894u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7894 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7897u, 5u, 0xffbe97f4e9ull, 0x0ull);
    c->eip = 0xaa7897u; recomp_jump(c, 0x691090u); return;  /* 00aa7897 JMP 0x691090 */
}
void fn_00aa78a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa78a8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa78a8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa78abu, 5u, 0xffbe98a6e9ull, 0x0ull);
    c->eip = 0xaa78abu; recomp_jump(c, 0x691156u); return;  /* 00aa78ab JMP 0x691156 */
}
void fn_00aa78bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa78bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa78bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa78bfu, 5u, 0xffbe97cce9ull, 0x0ull);
    c->eip = 0xaa78bfu; recomp_jump(c, 0x691090u); return;  /* 00aa78bf JMP 0x691090 */
}
void fn_00aa78d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa78d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa78d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa78d3u, 5u, 0xffbe987ee9ull, 0x0ull);
    c->eip = 0xaa78d3u; recomp_jump(c, 0x691156u); return;  /* 00aa78d3 JMP 0x691156 */
}
void fn_00aa78e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa78e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa78e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa78e7u, 5u, 0xffbe97a4e9ull, 0x0ull);
    c->eip = 0xaa78e7u; recomp_jump(c, 0x691090u); return;  /* 00aa78e7 JMP 0x691090 */
}
void fn_00aa78f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa78f8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa78f8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa78fbu, 5u, 0xffbe9856e9ull, 0x0ull);
    c->eip = 0xaa78fbu; recomp_jump(c, 0x691156u); return;  /* 00aa78fb JMP 0x691156 */
}
void fn_00aa790c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa790cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa790c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa790fu, 5u, 0xffbe977ce9ull, 0x0ull);
    c->eip = 0xaa790fu; recomp_jump(c, 0x691090u); return;  /* 00aa790f JMP 0x691090 */
}
void fn_00aa7920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7920u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7920 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7923u, 5u, 0xffbe982ee9ull, 0x0ull);
    c->eip = 0xaa7923u; recomp_jump(c, 0x691156u); return;  /* 00aa7923 JMP 0x691156 */
}
void fn_00aa7934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7934u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7934 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7937u, 5u, 0xffbe9754e9ull, 0x0ull);
    c->eip = 0xaa7937u; recomp_jump(c, 0x691090u); return;  /* 00aa7937 JMP 0x691090 */
}
void fn_00aa7948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7948u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7948 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa794bu, 5u, 0xffbe9806e9ull, 0x0ull);
    c->eip = 0xaa794bu; recomp_jump(c, 0x691156u); return;  /* 00aa794b JMP 0x691156 */
}
void fn_00aa795c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa795cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa795c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa795fu, 5u, 0xffbe972ce9ull, 0x0ull);
    c->eip = 0xaa795fu; recomp_jump(c, 0x691090u); return;  /* 00aa795f JMP 0x691090 */
}
void fn_00aa7970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7970u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7970 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7973u, 5u, 0xffbe97dee9ull, 0x0ull);
    c->eip = 0xaa7973u; recomp_jump(c, 0x691156u); return;  /* 00aa7973 JMP 0x691156 */
}
void fn_00aa7984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7984u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7984 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7987u, 5u, 0xffbfcf52e9ull, 0x0ull);
    c->eip = 0xaa7987u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7987 JMP 0x6a48de */
}
void fn_00aa798c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa798cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa798c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa798fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa798f ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa7992u, 5u, 0xffbf13dbe9ull, 0x0ull);
    c->eip = 0xaa7992u; recomp_jump(c, 0x698d72u); return;  /* 00aa7992 JMP 0x698d72 */
}
void fn_00aa79a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa79a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa79a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa79a7u, 5u, 0xffbe96e4e9ull, 0x0ull);
    c->eip = 0xaa79a7u; recomp_jump(c, 0x691090u); return;  /* 00aa79a7 JMP 0x691090 */
}
void fn_00aa79b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa79b8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa79b8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa79bbu, 5u, 0xffbe9796e9ull, 0x0ull);
    c->eip = 0xaa79bbu; recomp_jump(c, 0x691156u); return;  /* 00aa79bb JMP 0x691156 */
}
void fn_00aa79cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa79ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa79cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa79cfu, 5u, 0xffbe96bce9ull, 0x0ull);
    c->eip = 0xaa79cfu; recomp_jump(c, 0x691090u); return;  /* 00aa79cf JMP 0x691090 */
}
void fn_00aa79e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa79e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa79e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa79e3u, 5u, 0xffbe976ee9ull, 0x0ull);
    c->eip = 0xaa79e3u; recomp_jump(c, 0x691156u); return;  /* 00aa79e3 JMP 0x691156 */
}
void fn_00aa79f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa79f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa79f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa79f7u, 5u, 0xffbe9694e9ull, 0x0ull);
    c->eip = 0xaa79f7u; recomp_jump(c, 0x691090u); return;  /* 00aa79f7 JMP 0x691090 */
}
void fn_00aa7a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7a08u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7a08 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7a0bu, 5u, 0xffbe9746e9ull, 0x0ull);
    c->eip = 0xaa7a0bu; recomp_jump(c, 0x691156u); return;  /* 00aa7a0b JMP 0x691156 */
}
void fn_00aa7a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7a1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7a1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7a1fu, 5u, 0xffbe966ce9ull, 0x0ull);
    c->eip = 0xaa7a1fu; recomp_jump(c, 0x691090u); return;  /* 00aa7a1f JMP 0x691090 */
}
void fn_00aa7a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7a30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7a30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7a33u, 5u, 0xffbe971ee9ull, 0x0ull);
    c->eip = 0xaa7a33u; recomp_jump(c, 0x691156u); return;  /* 00aa7a33 JMP 0x691156 */
}
void fn_00aa7a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7a44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7a44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7a47u, 5u, 0xffbe9644e9ull, 0x0ull);
    c->eip = 0xaa7a47u; recomp_jump(c, 0x691090u); return;  /* 00aa7a47 JMP 0x691090 */
}
void fn_00aa7a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7a58u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7a58 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7a5bu, 5u, 0xffbe96f6e9ull, 0x0ull);
    c->eip = 0xaa7a5bu; recomp_jump(c, 0x691156u); return;  /* 00aa7a5b JMP 0x691156 */
}
void fn_00aa7a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7a6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7a6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7a6fu, 5u, 0xffbe961ce9ull, 0x0ull);
    c->eip = 0xaa7a6fu; recomp_jump(c, 0x691090u); return;  /* 00aa7a6f JMP 0x691090 */
}
void fn_00aa7a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7a80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7a80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7a83u, 5u, 0xffbe96cee9ull, 0x0ull);
    c->eip = 0xaa7a83u; recomp_jump(c, 0x691156u); return;  /* 00aa7a83 JMP 0x691156 */
}
void fn_00aa7a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7a94u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7a94 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7a97u, 5u, 0xffbe95f4e9ull, 0x0ull);
    c->eip = 0xaa7a97u; recomp_jump(c, 0x691090u); return;  /* 00aa7a97 JMP 0x691090 */
}
void fn_00aa7aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7aa8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7aa8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7aabu, 5u, 0xffbe96a6e9ull, 0x0ull);
    c->eip = 0xaa7aabu; recomp_jump(c, 0x691156u); return;  /* 00aa7aab JMP 0x691156 */
}
void fn_00aa7abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7abcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7abc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7abfu, 5u, 0xffbe95cce9ull, 0x0ull);
    c->eip = 0xaa7abfu; recomp_jump(c, 0x691090u); return;  /* 00aa7abf JMP 0x691090 */
}
void fn_00aa7ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7ad0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7ad0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7ad3u, 5u, 0xffbe967ee9ull, 0x0ull);
    c->eip = 0xaa7ad3u; recomp_jump(c, 0x691156u); return;  /* 00aa7ad3 JMP 0x691156 */
}
void fn_00aa7ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7ae4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7ae4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7ae7u, 5u, 0xffbfcdf2e9ull, 0x0ull);
    c->eip = 0xaa7ae7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7ae7 JMP 0x6a48de */
}
void fn_00aa7aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7aecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7aec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7aefu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa7aef ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa7af2u, 5u, 0xffc1d18de9ull, 0x0ull);
    c->eip = 0xaa7af2u; recomp_jump(c, 0x6c4c84u); return;  /* 00aa7af2 JMP 0x6c4c84 */
}
void fn_00aa7b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7b04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7b04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7b07u, 5u, 0xffbfcdd2e9ull, 0x0ull);
    c->eip = 0xaa7b07u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7b07 JMP 0x6a48de */
}
void fn_00aa7b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7b0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7b0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7b0fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa7b0f ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa7b12u, 5u, 0xffc1d16de9ull, 0x0ull);
    c->eip = 0xaa7b12u; recomp_jump(c, 0x6c4c84u); return;  /* 00aa7b12 JMP 0x6c4c84 */
}
void fn_00aa7b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7b24u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7b24 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7b27u, 5u, 0xffbe9564e9ull, 0x0ull);
    c->eip = 0xaa7b27u; recomp_jump(c, 0x691090u); return;  /* 00aa7b27 JMP 0x691090 */
}
void fn_00aa7b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7b38u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7b38 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7b3bu, 5u, 0xffbe9616e9ull, 0x0ull);
    c->eip = 0xaa7b3bu; recomp_jump(c, 0x691156u); return;  /* 00aa7b3b JMP 0x691156 */
}
void fn_00aa7b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7b4cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7b4c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7b4fu, 5u, 0xffbe953ce9ull, 0x0ull);
    c->eip = 0xaa7b4fu; recomp_jump(c, 0x691090u); return;  /* 00aa7b4f JMP 0x691090 */
}
void fn_00aa7b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7b60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7b60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7b63u, 5u, 0xffbe95eee9ull, 0x0ull);
    c->eip = 0xaa7b63u; recomp_jump(c, 0x691156u); return;  /* 00aa7b63 JMP 0x691156 */
}
void fn_00aa7b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7b74u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7b74 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7b77u, 5u, 0xffbe9514e9ull, 0x0ull);
    c->eip = 0xaa7b77u; recomp_jump(c, 0x691090u); return;  /* 00aa7b77 JMP 0x691090 */
}
void fn_00aa7b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7b88u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7b88 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7b8bu, 5u, 0xffbe95c6e9ull, 0x0ull);
    c->eip = 0xaa7b8bu; recomp_jump(c, 0x691156u); return;  /* 00aa7b8b JMP 0x691156 */
}
void fn_00aa7b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7b9cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7b9c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7b9fu, 5u, 0xffbe94ece9ull, 0x0ull);
    c->eip = 0xaa7b9fu; recomp_jump(c, 0x691090u); return;  /* 00aa7b9f JMP 0x691090 */
}
void fn_00aa7bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7bb0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7bb0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7bb3u, 5u, 0xffbe959ee9ull, 0x0ull);
    c->eip = 0xaa7bb3u; recomp_jump(c, 0x691156u); return;  /* 00aa7bb3 JMP 0x691156 */
}
void fn_00aa7bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7bc4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7bc4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7bc7u, 5u, 0xffbe94c4e9ull, 0x0ull);
    c->eip = 0xaa7bc7u; recomp_jump(c, 0x691090u); return;  /* 00aa7bc7 JMP 0x691090 */
}
void fn_00aa7bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7bd8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7bd8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7bdbu, 5u, 0xffbe9576e9ull, 0x0ull);
    c->eip = 0xaa7bdbu; recomp_jump(c, 0x691156u); return;  /* 00aa7bdb JMP 0x691156 */
}
void fn_00aa7bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7becu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7bec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7befu, 5u, 0xffbe949ce9ull, 0x0ull);
    c->eip = 0xaa7befu; recomp_jump(c, 0x691090u); return;  /* 00aa7bef JMP 0x691090 */
}
void fn_00aa7c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7c00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7c00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7c03u, 5u, 0xffbe954ee9ull, 0x0ull);
    c->eip = 0xaa7c03u; recomp_jump(c, 0x691156u); return;  /* 00aa7c03 JMP 0x691156 */
}
void fn_00aa7c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7c14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7c14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7c17u, 5u, 0xffbe9474e9ull, 0x0ull);
    c->eip = 0xaa7c17u; recomp_jump(c, 0x691090u); return;  /* 00aa7c17 JMP 0x691090 */
}
void fn_00aa7c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7c28u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7c28 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7c2bu, 5u, 0xffbe9526e9ull, 0x0ull);
    c->eip = 0xaa7c2bu; recomp_jump(c, 0x691156u); return;  /* 00aa7c2b JMP 0x691156 */
}
void fn_00aa7c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7c3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7c3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7c3fu, 5u, 0xffbe944ce9ull, 0x0ull);
    c->eip = 0xaa7c3fu; recomp_jump(c, 0x691090u); return;  /* 00aa7c3f JMP 0x691090 */
}
void fn_00aa7c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7c50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7c50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7c53u, 5u, 0xffbe94fee9ull, 0x0ull);
    c->eip = 0xaa7c53u; recomp_jump(c, 0x691156u); return;  /* 00aa7c53 JMP 0x691156 */
}
void fn_00aa7c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7c64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7c64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7c67u, 5u, 0xffbfcc72e9ull, 0x0ull);
    c->eip = 0xaa7c67u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7c67 JMP 0x6a48de */
}
void fn_00aa7c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7c78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7c78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7c7bu, 5u, 0xffbe9410e9ull, 0x0ull);
    c->eip = 0xaa7c7bu; recomp_jump(c, 0x691090u); return;  /* 00aa7c7b JMP 0x691090 */
}
void fn_00aa7c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7c8cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7c8c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7c8fu, 5u, 0xffbe94c2e9ull, 0x0ull);
    c->eip = 0xaa7c8fu; recomp_jump(c, 0x691156u); return;  /* 00aa7c8f JMP 0x691156 */
}
void fn_00aa7ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7ca0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7ca0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7ca3u, 5u, 0xffbfcc36e9ull, 0x0ull);
    c->eip = 0xaa7ca3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7ca3 JMP 0x6a48de */
}
void fn_00aa7cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7cb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7cb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7cb7u, 5u, 0xffbfcc22e9ull, 0x0ull);
    c->eip = 0xaa7cb7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7cb7 JMP 0x6a48de */
}
void fn_00aa7cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7cc8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7cc8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7ccbu, 5u, 0xffbe93c0e9ull, 0x0ull);
    c->eip = 0xaa7ccbu; recomp_jump(c, 0x691090u); return;  /* 00aa7ccb JMP 0x691090 */
}
void fn_00aa7cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7cdcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7cdc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7cdfu, 5u, 0xffbe9472e9ull, 0x0ull);
    c->eip = 0xaa7cdfu; recomp_jump(c, 0x691156u); return;  /* 00aa7cdf JMP 0x691156 */
}
void fn_00aa7cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7cf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7cf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7cf3u, 5u, 0xffbfcbe6e9ull, 0x0ull);
    c->eip = 0xaa7cf3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7cf3 JMP 0x6a48de */
}
void fn_00aa7d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7d04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7d04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7d07u, 5u, 0xffbe9384e9ull, 0x0ull);
    c->eip = 0xaa7d07u; recomp_jump(c, 0x691090u); return;  /* 00aa7d07 JMP 0x691090 */
}
void fn_00aa7d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7d18u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7d18 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7d1bu, 5u, 0xffbe9436e9ull, 0x0ull);
    c->eip = 0xaa7d1bu; recomp_jump(c, 0x691156u); return;  /* 00aa7d1b JMP 0x691156 */
}
void fn_00aa7d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7d2cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa7d2c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa7d2fu, 5u, 0xffbf20b6e9ull, 0x0ull);
    c->eip = 0xaa7d2fu; recomp_jump(c, 0x699deau); return;  /* 00aa7d2f JMP 0x699dea */
}
void fn_00aa7d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7d40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7d40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7d43u, 5u, 0xffbfcb96e9ull, 0x0ull);
    c->eip = 0xaa7d43u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7d43 JMP 0x6a48de */
}
void fn_00aa7d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7d54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7d54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7d57u, 5u, 0xffbfcb82e9ull, 0x0ull);
    c->eip = 0xaa7d57u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7d57 JMP 0x6a48de */
}
void fn_00aa7d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7d68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7d68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7d6bu, 5u, 0xffbe9320e9ull, 0x0ull);
    c->eip = 0xaa7d6bu; recomp_jump(c, 0x691090u); return;  /* 00aa7d6b JMP 0x691090 */
}
void fn_00aa7d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7d7cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7d7c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7d7fu, 5u, 0xffbe93d2e9ull, 0x0ull);
    c->eip = 0xaa7d7fu; recomp_jump(c, 0x691156u); return;  /* 00aa7d7f JMP 0x691156 */
}
void fn_00aa7d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7d90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7d90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7d93u, 5u, 0xffbfcb46e9ull, 0x0ull);
    c->eip = 0xaa7d93u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7d93 JMP 0x6a48de */
}
void fn_00aa7d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7d98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7d98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7d9bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa7d9b ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa7d9eu, 5u, 0xffc1cc03e9ull, 0x0ull);
    c->eip = 0xaa7d9eu; recomp_jump(c, 0x6c49a6u); return;  /* 00aa7d9e JMP 0x6c49a6 */
}
void fn_00aa7db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7db0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7db0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7db3u, 5u, 0xffbfcb26e9ull, 0x0ull);
    c->eip = 0xaa7db3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7db3 JMP 0x6a48de */
}
void fn_00aa7db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7db8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7db8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7dbbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa7dbb ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa7dbeu, 5u, 0xffc1cbe3e9ull, 0x0ull);
    c->eip = 0xaa7dbeu; recomp_jump(c, 0x6c49a6u); return;  /* 00aa7dbe JMP 0x6c49a6 */
}
void fn_00aa7dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7dd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7dd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7dd3u, 5u, 0xffbe92b8e9ull, 0x0ull);
    c->eip = 0xaa7dd3u; recomp_jump(c, 0x691090u); return;  /* 00aa7dd3 JMP 0x691090 */
}
void fn_00aa7de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7de4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7de4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7de7u, 5u, 0xffbe936ae9ull, 0x0ull);
    c->eip = 0xaa7de7u; recomp_jump(c, 0x691156u); return;  /* 00aa7de7 JMP 0x691156 */
}
void fn_00aa7df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7df8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7df8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7dfbu, 5u, 0xffbe9290e9ull, 0x0ull);
    c->eip = 0xaa7dfbu; recomp_jump(c, 0x691090u); return;  /* 00aa7dfb JMP 0x691090 */
}
void fn_00aa7e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7e0cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7e0c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7e0fu, 5u, 0xffbe9342e9ull, 0x0ull);
    c->eip = 0xaa7e0fu; recomp_jump(c, 0x691156u); return;  /* 00aa7e0f JMP 0x691156 */
}
void fn_00aa7e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7e20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7e20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7e23u, 5u, 0xffbfcab6e9ull, 0x0ull);
    c->eip = 0xaa7e23u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7e23 JMP 0x6a48de */
}
void fn_00aa7e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7e34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7e34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7e37u, 5u, 0xffbfcaa2e9ull, 0x0ull);
    c->eip = 0xaa7e37u; recomp_jump(c, 0x6a48deu); return;  /* 00aa7e37 JMP 0x6a48de */
}
void fn_00aa7e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7e48u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7e48 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7e4bu, 5u, 0xffbe9240e9ull, 0x0ull);
    c->eip = 0xaa7e4bu; recomp_jump(c, 0x691090u); return;  /* 00aa7e4b JMP 0x691090 */
}
void fn_00aa7e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7e5cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7e5c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7e5fu, 5u, 0xffbe92f2e9ull, 0x0ull);
    c->eip = 0xaa7e5fu; recomp_jump(c, 0x691156u); return;  /* 00aa7e5f JMP 0x691156 */
}
void fn_00aa7e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7e70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7e70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7e73u, 5u, 0xffbe9218e9ull, 0x0ull);
    c->eip = 0xaa7e73u; recomp_jump(c, 0x691090u); return;  /* 00aa7e73 JMP 0x691090 */
}
void fn_00aa7e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7e84u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7e84 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7e87u, 5u, 0xffbe92cae9ull, 0x0ull);
    c->eip = 0xaa7e87u; recomp_jump(c, 0x691156u); return;  /* 00aa7e87 JMP 0x691156 */
}
void fn_00aa7e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7e98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7e98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7e9bu, 5u, 0xffbe91f0e9ull, 0x0ull);
    c->eip = 0xaa7e9bu; recomp_jump(c, 0x691090u); return;  /* 00aa7e9b JMP 0x691090 */
}
void fn_00aa7eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7eacu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7eac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7eafu, 5u, 0xffbe92a2e9ull, 0x0ull);
    c->eip = 0xaa7eafu; recomp_jump(c, 0x691156u); return;  /* 00aa7eaf JMP 0x691156 */
}
void fn_00aa7ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7ec0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7ec0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7ec3u, 5u, 0xffbe91c8e9ull, 0x0ull);
    c->eip = 0xaa7ec3u; recomp_jump(c, 0x691090u); return;  /* 00aa7ec3 JMP 0x691090 */
}
void fn_00aa7ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7ed4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7ed4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7ed7u, 5u, 0xffbe927ae9ull, 0x0ull);
    c->eip = 0xaa7ed7u; recomp_jump(c, 0x691156u); return;  /* 00aa7ed7 JMP 0x691156 */
}
void fn_00aa7ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7ee8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7ee8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7eebu, 5u, 0xffbe91a0e9ull, 0x0ull);
    c->eip = 0xaa7eebu; recomp_jump(c, 0x691090u); return;  /* 00aa7eeb JMP 0x691090 */
}
void fn_00aa7efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7efcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7efc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7effu, 5u, 0xffbe9252e9ull, 0x0ull);
    c->eip = 0xaa7effu; recomp_jump(c, 0x691156u); return;  /* 00aa7eff JMP 0x691156 */
}
void fn_00aa7f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7f10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa7f10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa7f13u, 5u, 0xffbe9178e9ull, 0x0ull);
    c->eip = 0xaa7f13u; recomp_jump(c, 0x691090u); return;  /* 00aa7f13 JMP 0x691090 */
}
void fn_00aa7f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7f24u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa7f24 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa7f27u, 5u, 0xffbe922ae9ull, 0x0ull);
    c->eip = 0xaa7f27u; recomp_jump(c, 0x691156u); return;  /* 00aa7f27 JMP 0x691156 */
}
void fn_00aa7f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7f38u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa7f38 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa7f3bu, 5u, 0xff95a6d2e8ull, 0x0ull);
    {   /* 00aa7f3b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa7f40u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa7f40u);
    s3_instruction(c, 0x00aa7f40u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa7f40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa7f41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa7f41 RET */
}
void fn_00aa7f42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7f42u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa7f42 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa7f45u, 5u, 0xff95a6c8e8ull, 0x0ull);
    {   /* 00aa7f45 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa7f4au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa7f4au);
    s3_instruction(c, 0x00aa7f4au, 1u, 0x59ull, 0x0ull);
    {   /* 00aa7f4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa7f4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa7f4b RET */
}
void fn_00aa7f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7f58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa7f58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa7f5bu, 5u, 0xffc16b92e9ull, 0x0ull);
    c->eip = 0xaa7f5bu; recomp_jump(c, 0x6beaf2u); return;  /* 00aa7f5b JMP 0x6beaf2 */
}
void fn_00aa7f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7f60u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa7f60 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa7f63u, 5u, 0xffbe8693e9ull, 0x0ull);
    c->eip = 0xaa7f63u; recomp_jump(c, 0x6905fbu); return;  /* 00aa7f63 JMP 0x6905fb */
}
void fn_00aa7f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7f74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa7f74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa7f77u, 5u, 0xffc16b76e9ull, 0x0ull);
    c->eip = 0xaa7f77u; recomp_jump(c, 0x6beaf2u); return;  /* 00aa7f77 JMP 0x6beaf2 */
}
void fn_00aa7f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7f88u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa7f88 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa7f8bu, 5u, 0xffbe866be9ull, 0x0ull);
    c->eip = 0xaa7f8bu; recomp_jump(c, 0x6905fbu); return;  /* 00aa7f8b JMP 0x6905fb */
}
void fn_00aa7f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7f9cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa7f9c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa7f9fu, 5u, 0xff95a66ee8ull, 0x0ull);
    {   /* 00aa7f9f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa7fa4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa7fa4u);
    s3_instruction(c, 0x00aa7fa4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa7fa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa7fa5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa7fa5 RET */
}
void fn_00aa7fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7fb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa7fb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7fb3u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aa7fb3 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00aa7fb6u, 5u, 0xffbea6fbe9ull, 0x0ull);
    c->eip = 0xaa7fb6u; recomp_jump(c, 0x6926b6u); return;  /* 00aa7fb6 JMP 0x6926b6 */
}
void fn_00aa7fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7fc8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa7fc8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7fcbu, 5u, 0xffc16b22e9ull, 0x0ull);
    c->eip = 0xaa7fcbu; recomp_jump(c, 0x6beaf2u); return;  /* 00aa7fcb JMP 0x6beaf2 */
}
void fn_00aa7fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7fd0u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00aa7fd0 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00aa7fd6u, 5u, 0xffbea6dbe9ull, 0x0ull);
    c->eip = 0xaa7fd6u; recomp_jump(c, 0x6926b6u); return;  /* 00aa7fd6 JMP 0x6926b6 */
}
void fn_00aa7fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7fe8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa7fe8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa7febu, 5u, 0xffc16b02e9ull, 0x0ull);
    c->eip = 0xaa7febu; recomp_jump(c, 0x6beaf2u); return;  /* 00aa7feb JMP 0x6beaf2 */
}
void fn_00aa7ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa7ffcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa7ffc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa7fffu, 5u, 0xffc008bce9ull, 0x0ull);
    c->eip = 0xaa7fffu; recomp_jump(c, 0x6a88c0u); return;  /* 00aa7fff JMP 0x6a88c0 */
}
void fn_00aa8010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8010u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8010 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8013u, 5u, 0xffc008a8e9ull, 0x0ull);
    c->eip = 0xaa8013u; recomp_jump(c, 0x6a88c0u); return;  /* 00aa8013 JMP 0x6a88c0 */
}
void fn_00aa8024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8024u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa8024 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa802au, 5u, 0xffc098dfe9ull, 0x0ull);
    c->eip = 0xaa802au; recomp_jump(c, 0x6b190eu); return;  /* 00aa802a JMP 0x6b190e */
}
void fn_00aa802f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa802fu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa802f LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa8035u, 5u, 0xffbfc8a4e9ull, 0x0ull);
    c->eip = 0xaa8035u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8035 JMP 0x6a48de */
}
void fn_00aa8044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8044u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8044 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8047u, 5u, 0xffc0762ee9ull, 0x0ull);
    c->eip = 0xaa8047u; recomp_jump(c, 0x6af67au); return;  /* 00aa8047 JMP 0x6af67a */
}
void fn_00aa804c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa804cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa804c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa804fu, 5u, 0xffbfc88ae9ull, 0x0ull);
    c->eip = 0xaa804fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa804f JMP 0x6a48de */
}
void fn_00aa8060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8060u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8060 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8063u, 5u, 0xffc12b0ce9ull, 0x0ull);
    c->eip = 0xaa8063u; recomp_jump(c, 0x6bab74u); return;  /* 00aa8063 JMP 0x6bab74 */
}
void fn_00aa8074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8074u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8074 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8077u, 5u, 0xffbfcbe0e9ull, 0x0ull);
    c->eip = 0xaa8077u; recomp_jump(c, 0x6a4c5cu); return;  /* 00aa8077 JMP 0x6a4c5c */
}
void fn_00aa8088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8088u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa8088 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa808bu, 5u, 0xffbfcd85e9ull, 0x0ull);
    c->eip = 0xaa808bu; recomp_jump(c, 0x6a4e15u); return;  /* 00aa808b JMP 0x6a4e15 */
}
void fn_00aa809c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa809cu, 6u, 0xffffeb5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeb5cu);  /* 00aa809c LEA ECX,dword ptr [EBP + -0x14a4] */
    s3_instruction(c, 0x00aa80a2u, 5u, 0xffc122bfe9ull, 0x0ull);
    c->eip = 0xaa80a2u; recomp_jump(c, 0x6ba366u); return;  /* 00aa80a2 JMP 0x6ba366 */
}
void fn_00aa80b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa80b4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa80b4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa80b7u, 5u, 0xffc128ece9ull, 0x0ull);
    c->eip = 0xaa80b7u; recomp_jump(c, 0x6ba9a8u); return;  /* 00aa80b7 JMP 0x6ba9a8 */
}
void fn_00aa80c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa80c8u, 6u, 0xffffeb5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeb5cu);  /* 00aa80c8 LEA ECX,dword ptr [EBP + -0x14a4] */
    s3_instruction(c, 0x00aa80ceu, 5u, 0xffc12293e9ull, 0x0ull);
    c->eip = 0xaa80ceu; recomp_jump(c, 0x6ba366u); return;  /* 00aa80ce JMP 0x6ba366 */
}
void fn_00aa80e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa80e0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa80e0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa80e3u, 5u, 0xffc128c0e9ull, 0x0ull);
    c->eip = 0xaa80e3u; recomp_jump(c, 0x6ba9a8u); return;  /* 00aa80e3 JMP 0x6ba9a8 */
}
void fn_00aa80f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa80f4u, 6u, 0xffffefc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefc8u);  /* 00aa80f4 LEA ECX,dword ptr [EBP + -0x1038] */
    s3_instruction(c, 0x00aa80fau, 5u, 0xffc0097ee9ull, 0x0ull);
    c->eip = 0xaa80fau; recomp_jump(c, 0x6a8a7du); return;  /* 00aa80fa JMP 0x6a8a7d */
}
void fn_00aa810c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa810cu, 6u, 0xffffeb5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeb5cu);  /* 00aa810c LEA ECX,dword ptr [EBP + -0x14a4] */
    s3_instruction(c, 0x00aa8112u, 5u, 0xffc1224fe9ull, 0x0ull);
    c->eip = 0xaa8112u; recomp_jump(c, 0x6ba366u); return;  /* 00aa8112 JMP 0x6ba366 */
}
void fn_00aa8124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8124u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8124 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8127u, 5u, 0xffc1287ce9ull, 0x0ull);
    c->eip = 0xaa8127u; recomp_jump(c, 0x6ba9a8u); return;  /* 00aa8127 JMP 0x6ba9a8 */
}
void fn_00aa8138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8138u, 6u, 0xffffefc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefc8u);  /* 00aa8138 LEA ECX,dword ptr [EBP + -0x1038] */
    s3_instruction(c, 0x00aa813eu, 5u, 0xffc0093ae9ull, 0x0ull);
    c->eip = 0xaa813eu; recomp_jump(c, 0x6a8a7du); return;  /* 00aa813e JMP 0x6a8a7d */
}
void fn_00aa8150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8150u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa8150 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa8153u, 5u, 0xffc125b5e9ull, 0x0ull);
    c->eip = 0xaa8153u; recomp_jump(c, 0x6ba70du); return;  /* 00aa8153 JMP 0x6ba70d */
}
void fn_00aa8164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8164u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa8164 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa8167u, 5u, 0xffc00ad3e9ull, 0x0ull);
    c->eip = 0xaa8167u; recomp_jump(c, 0x6a8c3fu); return;  /* 00aa8167 JMP 0x6a8c3f */
}
void fn_00aa8178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8178u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa8178 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa817bu, 5u, 0xffc11ecae9ull, 0x0ull);
    c->eip = 0xaa817bu; recomp_jump(c, 0x6ba04au); return;  /* 00aa817b JMP 0x6ba04a */
}
void fn_00aa818c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa818cu, 6u, 0xffffbf6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffbf6cu);  /* 00aa818c LEA ECX,dword ptr [EBP + -0x4094] */
    s3_instruction(c, 0x00aa8192u, 5u, 0xffc118b3e9ull, 0x0ull);
    c->eip = 0xaa8192u; recomp_jump(c, 0x6b9a4au); return;  /* 00aa8192 JMP 0x6b9a4a */
}
void fn_00aa81a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa81a4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa81a4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa81a7u, 5u, 0xffc1203ce9ull, 0x0ull);
    c->eip = 0xaa81a7u; recomp_jump(c, 0x6ba1e8u); return;  /* 00aa81a7 JMP 0x6ba1e8 */
}
void fn_00aa81b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa81b8u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00aa81b8 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00aa81beu, 5u, 0xffbfdb56e9ull, 0x0ull);
    c->eip = 0xaa81beu; recomp_jump(c, 0x6a5d19u); return;  /* 00aa81be JMP 0x6a5d19 */
}
void fn_00aa81d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa81d0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa81d0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa81d3u, 5u, 0xffbfdd73e9ull, 0x0ull);
    c->eip = 0xaa81d3u; recomp_jump(c, 0x6a5f4bu); return;  /* 00aa81d3 JMP 0x6a5f4b */
}
void fn_00aa81e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa81e4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa81e4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa81e7u, 5u, 0xffbfdf2be9ull, 0x0ull);
    c->eip = 0xaa81e7u; recomp_jump(c, 0x6a6117u); return;  /* 00aa81e7 JMP 0x6a6117 */
}
void fn_00aa81ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa81ecu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa81ec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa81efu, 5u, 0xffbfc6eae9ull, 0x0ull);
    c->eip = 0xaa81efu; recomp_jump(c, 0x6a48deu); return;  /* 00aa81ef JMP 0x6a48de */
}
void fn_00aa81f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa81f4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa81f4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa81f7u, 5u, 0xffbfc6e2e9ull, 0x0ull);
    c->eip = 0xaa81f7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa81f7 JMP 0x6a48de */
}
void fn_00aa8208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8208u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00aa8208 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00aa820eu, 5u, 0xffbfe18ae9ull, 0x0ull);
    c->eip = 0xaa820eu; recomp_jump(c, 0x6a639du); return;  /* 00aa820e JMP 0x6a639d */
}
void fn_00aa8220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8220u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa8220 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa8223u, 5u, 0xffbfe3bde9ull, 0x0ull);
    c->eip = 0xaa8223u; recomp_jump(c, 0x6a65e5u); return;  /* 00aa8223 JMP 0x6a65e5 */
}
void fn_00aa8234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8234u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8234 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8237u, 5u, 0xffc1142be9ull, 0x0ull);
    c->eip = 0xaa8237u; recomp_jump(c, 0x6b9667u); return;  /* 00aa8237 JMP 0x6b9667 */
}
void fn_00aa8248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8248u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8248 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa824bu, 5u, 0xffc11609e9ull, 0x0ull);
    c->eip = 0xaa824bu; recomp_jump(c, 0x6b9859u); return;  /* 00aa824b JMP 0x6b9859 */
}
void fn_00aa825c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa825cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa825c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa825fu, 5u, 0xffc00288e9ull, 0x0ull);
    c->eip = 0xaa825fu; recomp_jump(c, 0x6a84ecu); return;  /* 00aa825f JMP 0x6a84ec */
}
void fn_00aa8270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8270u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8270 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8273u, 5u, 0xffc00274e9ull, 0x0ull);
    c->eip = 0xaa8273u; recomp_jump(c, 0x6a84ecu); return;  /* 00aa8273 JMP 0x6a84ec */
}
void fn_00aa8284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8284u, 6u, 0xffffede88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffede8u);  /* 00aa8284 LEA ECX,dword ptr [EBP + -0x1218] */
    s3_instruction(c, 0x00aa828au, 5u, 0xffbfe680e9ull, 0x0ull);
    c->eip = 0xaa828au; recomp_jump(c, 0x6a690fu); return;  /* 00aa828a JMP 0x6a690f */
}
void fn_00aa828f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa828fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa828f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa8292u, 5u, 0xffc1685be9ull, 0x0ull);
    c->eip = 0xaa8292u; recomp_jump(c, 0x6beaf2u); return;  /* 00aa8292 JMP 0x6beaf2 */
}
void fn_00aa82a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa82a4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa82a4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa82a7u, 5u, 0xffbff9ade9ull, 0x0ull);
    c->eip = 0xaa82a7u; recomp_jump(c, 0x6a7c59u); return;  /* 00aa82a7 JMP 0x6a7c59 */
}
void fn_00aa82b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa82b8u, 6u, 0xfffffbdc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbdcu);  /* 00aa82b8 LEA ECX,dword ptr [EBP + -0x424] */
    s3_instruction(c, 0x00aa82beu, 5u, 0xffbffb8fe9ull, 0x0ull);
    c->eip = 0xaa82beu; recomp_jump(c, 0x6a7e52u); return;  /* 00aa82be JMP 0x6a7e52 */
}
void fn_00aa82d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa82d0u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aa82d0 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aa82d6u, 5u, 0xffbfea1de9ull, 0x0ull);
    c->eip = 0xaa82d6u; recomp_jump(c, 0x6a6cf8u); return;  /* 00aa82d6 JMP 0x6a6cf8 */
}
void fn_00aa82e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa82e8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa82e8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa82ebu, 5u, 0xffbfeccbe9ull, 0x0ull);
    c->eip = 0xaa82ebu; recomp_jump(c, 0x6a6fbbu); return;  /* 00aa82eb JMP 0x6a6fbb */
}
void fn_00aa82fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa82fcu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa82fc LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa82ffu, 5u, 0xffbfecb7e9ull, 0x0ull);
    c->eip = 0xaa82ffu; recomp_jump(c, 0x6a6fbbu); return;  /* 00aa82ff JMP 0x6a6fbb */
}
void fn_00aa8310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8310u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa8310 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa8313u, 5u, 0xffbfeca3e9ull, 0x0ull);
    c->eip = 0xaa8313u; recomp_jump(c, 0x6a6fbbu); return;  /* 00aa8313 JMP 0x6a6fbb */
}
void fn_00aa8324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8324u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa8324 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa8327u, 5u, 0xffbfec8fe9ull, 0x0ull);
    c->eip = 0xaa8327u; recomp_jump(c, 0x6a6fbbu); return;  /* 00aa8327 JMP 0x6a6fbb */
}
void fn_00aa8338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8338u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa8338 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa833bu, 5u, 0xffbfef03e9ull, 0x0ull);
    c->eip = 0xaa833bu; recomp_jump(c, 0x6a7243u); return;  /* 00aa833b JMP 0x6a7243 */
}
void fn_00aa834c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa834cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa834c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa834fu, 5u, 0xffbfeeefe9ull, 0x0ull);
    c->eip = 0xaa834fu; recomp_jump(c, 0x6a7243u); return;  /* 00aa834f JMP 0x6a7243 */
}
void fn_00aa8360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8360u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa8360 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa8363u, 5u, 0xffbfeedbe9ull, 0x0ull);
    c->eip = 0xaa8363u; recomp_jump(c, 0x6a7243u); return;  /* 00aa8363 JMP 0x6a7243 */
}
void fn_00aa8374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8374u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa8374 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa8377u, 5u, 0xffbfeec7e9ull, 0x0ull);
    c->eip = 0xaa8377u; recomp_jump(c, 0x6a7243u); return;  /* 00aa8377 JMP 0x6a7243 */
}
void fn_00aa8388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8388u, 6u, 0xfffffbc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc8u);  /* 00aa8388 LEA ECX,dword ptr [EBP + -0x438] */
    s3_instruction(c, 0x00aa838eu, 5u, 0xffbff1b1e9ull, 0x0ull);
    c->eip = 0xaa838eu; recomp_jump(c, 0x6a7544u); return;  /* 00aa838e JMP 0x6a7544 */
}
void fn_00aa83a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa83a0u, 6u, 0xfffffbc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc8u);  /* 00aa83a0 LEA ECX,dword ptr [EBP + -0x438] */
    s3_instruction(c, 0x00aa83a6u, 5u, 0xffbff358e9ull, 0x0ull);
    c->eip = 0xaa83a6u; recomp_jump(c, 0x6a7703u); return;  /* 00aa83a6 JMP 0x6a7703 */
}
void fn_00aa83b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa83b8u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00aa83b8 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00aa83beu, 5u, 0xffc01f53e9ull, 0x0ull);
    c->eip = 0xaa83beu; recomp_jump(c, 0x6aa316u); return;  /* 00aa83be JMP 0x6aa316 */
}
void fn_00aa83d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa83d0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa83d0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa83d3u, 5u, 0xffc021bee9ull, 0x0ull);
    c->eip = 0xaa83d3u; recomp_jump(c, 0x6aa596u); return;  /* 00aa83d3 JMP 0x6aa596 */
}
void fn_00aa83e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa83e4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa83e4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa83e7u, 5u, 0xffc032cfe9ull, 0x0ull);
    c->eip = 0xaa83e7u; recomp_jump(c, 0x6ab6bbu); return;  /* 00aa83e7 JMP 0x6ab6bb */
}
void fn_00aa83f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa83f8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa83f8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa83fbu, 5u, 0xffc03595e9ull, 0x0ull);
    c->eip = 0xaa83fbu; recomp_jump(c, 0x6ab995u); return;  /* 00aa83fb JMP 0x6ab995 */
}
void fn_00aa840c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa840cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa840c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa840fu, 5u, 0xffc03789e9ull, 0x0ull);
    c->eip = 0xaa840fu; recomp_jump(c, 0x6abb9du); return;  /* 00aa840f JMP 0x6abb9d */
}
void fn_00aa8420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8420u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa8420 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa8423u, 5u, 0xffc0397ae9ull, 0x0ull);
    c->eip = 0xaa8423u; recomp_jump(c, 0x6abda2u); return;  /* 00aa8423 JMP 0x6abda2 */
}
void fn_00aa8434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8434u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa8434 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa8437u, 5u, 0xffc03b50e9ull, 0x0ull);
    c->eip = 0xaa8437u; recomp_jump(c, 0x6abf8cu); return;  /* 00aa8437 JMP 0x6abf8c */
}
void fn_00aa8448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8448u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8448 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa844bu, 5u, 0xffc01896e9ull, 0x0ull);
    c->eip = 0xaa844bu; recomp_jump(c, 0x6a9ce6u); return;  /* 00aa844b JMP 0x6a9ce6 */
}
void fn_00aa8450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8450u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8450 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8453u, 5u, 0xffbfc486e9ull, 0x0ull);
    c->eip = 0xaa8453u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8453 JMP 0x6a48de */
}
void fn_00aa8458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8458u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa8458 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa845bu, 5u, 0xffc1cb5ee9ull, 0x0ull);
    c->eip = 0xaa845bu; recomp_jump(c, 0x6c4fbeu); return;  /* 00aa845b JMP 0x6c4fbe */
}
void fn_00aa8460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8460u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8460 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8463u, 5u, 0xffbfc476e9ull, 0x0ull);
    c->eip = 0xaa8463u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8463 JMP 0x6a48de */
}
void fn_00aa8468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8468u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa8468 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa846bu, 5u, 0xffc1cb4ee9ull, 0x0ull);
    c->eip = 0xaa846bu; recomp_jump(c, 0x6c4fbeu); return;  /* 00aa846b JMP 0x6c4fbe */
}
void fn_00aa847c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa847cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa847c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa847fu, 5u, 0xffc01862e9ull, 0x0ull);
    c->eip = 0xaa847fu; recomp_jump(c, 0x6a9ce6u); return;  /* 00aa847f JMP 0x6a9ce6 */
}
void fn_00aa8484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8484u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8484 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8487u, 5u, 0xffbfc452e9ull, 0x0ull);
    c->eip = 0xaa8487u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8487 JMP 0x6a48de */
}
void fn_00aa848c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa848cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa848c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa848fu, 5u, 0xffc1cb2ae9ull, 0x0ull);
    c->eip = 0xaa848fu; recomp_jump(c, 0x6c4fbeu); return;  /* 00aa848f JMP 0x6c4fbe */
}
void fn_00aa8494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8494u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8494 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8497u, 5u, 0xffbfc442e9ull, 0x0ull);
    c->eip = 0xaa8497u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8497 JMP 0x6a48de */
}
void fn_00aa849c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa849cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa849c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa849fu, 5u, 0xffc1cb1ae9ull, 0x0ull);
    c->eip = 0xaa849fu; recomp_jump(c, 0x6c4fbeu); return;  /* 00aa849f JMP 0x6c4fbe */
}
void fn_00aa84b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa84b0u, 6u, 0xfffff9c48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9c4u);  /* 00aa84b0 LEA ECX,dword ptr [EBP + -0x63c] */
    s3_instruction(c, 0x00aa84b6u, 5u, 0xffc01bf5e9ull, 0x0ull);
    c->eip = 0xaa84b6u; recomp_jump(c, 0x6aa0b0u); return;  /* 00aa84b6 JMP 0x6aa0b0 */
}
void fn_00aa84c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa84c8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa84c8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa84cbu, 5u, 0xffc022cae9ull, 0x0ull);
    c->eip = 0xaa84cbu; recomp_jump(c, 0x6aa79au); return;  /* 00aa84cb JMP 0x6aa79a */
}
void fn_00aa84dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa84dcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa84dc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa84dfu, 5u, 0xffc02925e9ull, 0x0ull);
    c->eip = 0xaa84dfu; recomp_jump(c, 0x6aae09u); return;  /* 00aa84df JMP 0x6aae09 */
}
void fn_00aa84f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa84f0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa84f0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa84f3u, 5u, 0xffc02b80e9ull, 0x0ull);
    c->eip = 0xaa84f3u; recomp_jump(c, 0x6ab078u); return;  /* 00aa84f3 JMP 0x6ab078 */
}
void fn_00aa8504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8504u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa8504 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa8507u, 5u, 0xffc02e89e9ull, 0x0ull);
    c->eip = 0xaa8507u; recomp_jump(c, 0x6ab395u); return;  /* 00aa8507 JMP 0x6ab395 */
}
void fn_00aa8518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8518u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa8518 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa851bu, 5u, 0xffc0269ce9ull, 0x0ull);
    c->eip = 0xaa851bu; recomp_jump(c, 0x6aabbcu); return;  /* 00aa851b JMP 0x6aabbc */
}
void fn_00aa852c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa852cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa852c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa852fu, 5u, 0xffc04a58e9ull, 0x0ull);
    c->eip = 0xaa852fu; recomp_jump(c, 0x6acf8cu); return;  /* 00aa852f JMP 0x6acf8c */
}
void fn_00aa8534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8534u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8534 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8537u, 5u, 0xffbfc3a2e9ull, 0x0ull);
    c->eip = 0xaa8537u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8537 JMP 0x6a48de */
}
void fn_00aa853c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa853cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa853c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa853fu, 5u, 0xffbfc39ae9ull, 0x0ull);
    c->eip = 0xaa853fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa853f JMP 0x6a48de */
}
void fn_00aa8550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8550u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aa8550 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aa8556u, 5u, 0xffc04c7de9ull, 0x0ull);
    c->eip = 0xaa8556u; recomp_jump(c, 0x6ad1d8u); return;  /* 00aa8556 JMP 0x6ad1d8 */
}
void fn_00aa8568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8568u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aa8568 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aa856eu, 5u, 0xffc04e9be9ull, 0x0ull);
    c->eip = 0xaa856eu; recomp_jump(c, 0x6ad40eu); return;  /* 00aa856e JMP 0x6ad40e */
}
void fn_00aa8580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8580u, 6u, 0xfffff5508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff550u);  /* 00aa8580 LEA ECX,dword ptr [EBP + -0xab0] */
    s3_instruction(c, 0x00aa8586u, 5u, 0xffc03f41e9ull, 0x0ull);
    c->eip = 0xaa8586u; recomp_jump(c, 0x6ac4ccu); return;  /* 00aa8586 JMP 0x6ac4cc */
}
void fn_00aa858b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa858bu, 6u, 0xffffeaac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeaacu);  /* 00aa858b LEA ECX,dword ptr [EBP + -0x1554] */
    s3_instruction(c, 0x00aa8591u, 5u, 0xffc03f36e9ull, 0x0ull);
    c->eip = 0xaa8591u; recomp_jump(c, 0x6ac4ccu); return;  /* 00aa8591 JMP 0x6ac4cc */
}
void fn_00aa85a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa85a0u, 6u, 0xffff7fc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffff7fc0u);  /* 00aa85a0 LEA ECX,dword ptr [EBP + -0x8040] */
    s3_instruction(c, 0x00aa85a6u, 5u, 0xffc0a3e1e9ull, 0x0ull);
    c->eip = 0xaa85a6u; recomp_jump(c, 0x6b298cu); return;  /* 00aa85a6 JMP 0x6b298c */
}
void fn_00aa85b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa85b8u, 6u, 0xffffa1d48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffa1d4u);  /* 00aa85b8 LEA ECX,dword ptr [EBP + -0x5e2c] */
    s3_instruction(c, 0x00aa85beu, 5u, 0xffc0a5a7e9ull, 0x0ull);
    c->eip = 0xaa85beu; recomp_jump(c, 0x6b2b6au); return;  /* 00aa85be JMP 0x6b2b6a */
}
void fn_00aa85d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa85d0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa85d0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa85d3u, 5u, 0xffc06ee9e9ull, 0x0ull);
    c->eip = 0xaa85d3u; recomp_jump(c, 0x6af4c1u); return;  /* 00aa85d3 JMP 0x6af4c1 */
}
void fn_00aa85e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa85e4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa85e4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa85e7u, 5u, 0xffc03b9de9ull, 0x0ull);
    c->eip = 0xaa85e7u; recomp_jump(c, 0x6ac189u); return;  /* 00aa85e7 JMP 0x6ac189 */
}
void fn_00aa85ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa85ecu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa85ec MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa85efu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa85ef AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa85f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa85f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa85f4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa8602; }  /* 00aa85f4 JE 0xaa8602 */
    s3_instruction(c, 0x00aa85fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa85fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa85fdu, 5u, 0xffc1cc58e9ull, 0x0ull);
    c->eip = 0xaa85fdu; recomp_jump(c, 0x6c525au); return;  /* 00aa85fd JMP 0x6c525a */
L_00aa8602: ;
    s3_instruction(c, 0x00aa8602u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa8602 RET */
}
void fn_00aa8603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8603u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa8603 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa8606u, 5u, 0xffbfc2d3e9ull, 0x0ull);
    c->eip = 0xaa8606u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8606 JMP 0x6a48de */
}
void fn_00aa8618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8618u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa8618 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa861bu, 5u, 0xffc04652e9ull, 0x0ull);
    c->eip = 0xaa861bu; recomp_jump(c, 0x6acc72u); return;  /* 00aa861b JMP 0x6acc72 */
}
void fn_00aa8620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8620u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa8620 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa8623u, 5u, 0xffbfc2b6e9ull, 0x0ull);
    c->eip = 0xaa8623u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8623 JMP 0x6a48de */
}
void fn_00aa8634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8634u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8634 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8637u, 5u, 0xffc04205e9ull, 0x0ull);
    c->eip = 0xaa8637u; recomp_jump(c, 0x6ac841u); return;  /* 00aa8637 JMP 0x6ac841 */
}
void fn_00aa8648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8648u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8648 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa864bu, 5u, 0xffc041f1e9ull, 0x0ull);
    c->eip = 0xaa864bu; recomp_jump(c, 0x6ac841u); return;  /* 00aa864b JMP 0x6ac841 */
}
void fn_00aa865c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa865cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa865c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa865fu, 5u, 0xffc041dde9ull, 0x0ull);
    c->eip = 0xaa865fu; recomp_jump(c, 0x6ac841u); return;  /* 00aa865f JMP 0x6ac841 */
}
void fn_00aa8670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8670u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa8670 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa8673u, 5u, 0xffc04fe0e9ull, 0x0ull);
    c->eip = 0xaa8673u; recomp_jump(c, 0x6ad658u); return;  /* 00aa8673 JMP 0x6ad658 */
}
void fn_00aa8678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8678u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa8678 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa867bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa867b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa867eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa867e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa8680u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa868e; }  /* 00aa8680 JE 0xaa868e */
    s3_instruction(c, 0x00aa8686u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa8686 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa8689u, 5u, 0xffbecfb2e9ull, 0x0ull);
    c->eip = 0xaa8689u; recomp_jump(c, 0x695640u); return;  /* 00aa8689 JMP 0x695640 */
L_00aa868e: ;
    s3_instruction(c, 0x00aa868eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa868e RET */
}
void fn_00aa868f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa868fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa868f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa8692u, 5u, 0xffbfc247e9ull, 0x0ull);
    c->eip = 0xaa8692u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8692 JMP 0x6a48de */
}
void fn_00aa8697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8697u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa8697 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa869au, 5u, 0xffc00fcae9ull, 0x0ull);
    c->eip = 0xaa869au; recomp_jump(c, 0x6a9669u); return;  /* 00aa869a JMP 0x6a9669 */
}
void fn_00aa86ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa86acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa86ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa86afu, 5u, 0xffc00fb5e9ull, 0x0ull);
    c->eip = 0xaa86afu; recomp_jump(c, 0x6a9669u); return;  /* 00aa86af JMP 0x6a9669 */
}
void fn_00aa86c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa86c0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa86c0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa86c3u, 5u, 0xffc05370e9ull, 0x0ull);
    c->eip = 0xaa86c3u; recomp_jump(c, 0x6ada38u); return;  /* 00aa86c3 JMP 0x6ada38 */
}
void fn_00aa86d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa86d4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa86d4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa86d7u, 5u, 0xffc0535ce9ull, 0x0ull);
    c->eip = 0xaa86d7u; recomp_jump(c, 0x6ada38u); return;  /* 00aa86d7 JMP 0x6ada38 */
}
void fn_00aa86e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa86e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa86e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa86ebu, 5u, 0xffc16402e9ull, 0x0ull);
    c->eip = 0xaa86ebu; recomp_jump(c, 0x6beaf2u); return;  /* 00aa86eb JMP 0x6beaf2 */
}
void fn_00aa86fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa86fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa86fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa86ffu, 5u, 0xffc163eee9ull, 0x0ull);
    c->eip = 0xaa86ffu; recomp_jump(c, 0x6beaf2u); return;  /* 00aa86ff JMP 0x6beaf2 */
}
void fn_00aa8710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8710u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa8710 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa8713u, 5u, 0xffbec4f0e9ull, 0x0ull);
    c->eip = 0xaa8713u; recomp_jump(c, 0x694c08u); return;  /* 00aa8713 JMP 0x694c08 */
}
void fn_00aa8718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8718u, 6u, 0xfffff9148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff914u);  /* 00aa8718 LEA ECX,dword ptr [EBP + -0x6ec] */
    s3_instruction(c, 0x00aa871eu, 5u, 0xffc055dbe9ull, 0x0ull);
    c->eip = 0xaa871eu; recomp_jump(c, 0x6adcfeu); return;  /* 00aa871e JMP 0x6adcfe */
}
void fn_00aa8730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8730u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa8730 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa8733u, 5u, 0xffc099c2e9ull, 0x0ull);
    c->eip = 0xaa8733u; recomp_jump(c, 0x6b20fau); return;  /* 00aa8733 JMP 0x6b20fa */
}
void fn_00aa8738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8738u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa8738 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa873bu, 5u, 0xffbfc19ee9ull, 0x0ull);
    c->eip = 0xaa873bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa873b JMP 0x6a48de */
}
void fn_00aa8740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8740u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa8740 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa8743u, 5u, 0xffc00f21e9ull, 0x0ull);
    c->eip = 0xaa8743u; recomp_jump(c, 0x6a9669u); return;  /* 00aa8743 JMP 0x6a9669 */
}
void fn_00aa8748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8748u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa8748 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa874bu, 5u, 0xffbfc18ee9ull, 0x0ull);
    c->eip = 0xaa874bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa874b JMP 0x6a48de */
}
void fn_00aa8750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8750u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa8750 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa8753u, 5u, 0xffc00f11e9ull, 0x0ull);
    c->eip = 0xaa8753u; recomp_jump(c, 0x6a9669u); return;  /* 00aa8753 JMP 0x6a9669 */
}
void fn_00aa8764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8764u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa8764 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa8767u, 5u, 0xffc09b4be9ull, 0x0ull);
    c->eip = 0xaa8767u; recomp_jump(c, 0x6b22b7u); return;  /* 00aa8767 JMP 0x6b22b7 */
}
void fn_00aa8778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8778u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00aa8778 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00aa877eu, 5u, 0xffc10c9be9ull, 0x0ull);
    c->eip = 0xaa877eu; recomp_jump(c, 0x6b941eu); return;  /* 00aa877e JMP 0x6b941e */
}
void fn_00aa8790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8790u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00aa8790 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00aa8796u, 5u, 0xffc10c83e9ull, 0x0ull);
    c->eip = 0xaa8796u; recomp_jump(c, 0x6b941eu); return;  /* 00aa8796 JMP 0x6b941e */
}
void fn_00aa87a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa87a8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa87a8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa87abu, 5u, 0xffc0a602e9ull, 0x0ull);
    c->eip = 0xaa87abu; recomp_jump(c, 0x6b2db2u); return;  /* 00aa87ab JMP 0x6b2db2 */
}
void fn_00aa87bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa87bcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa87bc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa87bfu, 5u, 0xffc0a827e9ull, 0x0ull);
    c->eip = 0xaa87bfu; recomp_jump(c, 0x6b2febu); return;  /* 00aa87bf JMP 0x6b2feb */
}
void fn_00aa87c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa87c4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa87c4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa87c7u, 5u, 0xffbfc112e9ull, 0x0ull);
    c->eip = 0xaa87c7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa87c7 JMP 0x6a48de */
}
void fn_00aa87d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa87d8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa87d8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa87dbu, 5u, 0xffc0ab1ee9ull, 0x0ull);
    c->eip = 0xaa87dbu; recomp_jump(c, 0x6b32feu); return;  /* 00aa87db JMP 0x6b32fe */
}
void fn_00aa87e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa87e0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa87e0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa87e3u, 5u, 0xffbfc0f6e9ull, 0x0ull);
    c->eip = 0xaa87e3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa87e3 JMP 0x6a48de */
}
void fn_00aa87f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa87f4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa87f4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa87f7u, 5u, 0xffc0b096e9ull, 0x0ull);
    c->eip = 0xaa87f7u; recomp_jump(c, 0x6b3892u); return;  /* 00aa87f7 JMP 0x6b3892 */
}
void fn_00aa8808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8808u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa8808 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa880bu, 5u, 0xffc0b2e4e9ull, 0x0ull);
    c->eip = 0xaa880bu; recomp_jump(c, 0x6b3af4u); return;  /* 00aa880b JMP 0x6b3af4 */
}
void fn_00aa8810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8810u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa8810 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa8813u, 5u, 0xffbfc0c6e9ull, 0x0ull);
    c->eip = 0xaa8813u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8813 JMP 0x6a48de */
}
void fn_00aa8824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8824u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa8824 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa8827u, 5u, 0xffc0b606e9ull, 0x0ull);
    c->eip = 0xaa8827u; recomp_jump(c, 0x6b3e32u); return;  /* 00aa8827 JMP 0x6b3e32 */
}
void fn_00aa882c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa882cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa882c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa882fu, 5u, 0xffbfc0aae9ull, 0x0ull);
    c->eip = 0xaa882fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa882f JMP 0x6a48de */
}
void fn_00aa8840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8840u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa8840 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa8846u, 5u, 0xffc0caede9ull, 0x0ull);
    c->eip = 0xaa8846u; recomp_jump(c, 0x6b5338u); return;  /* 00aa8846 JMP 0x6b5338 */
}
void fn_00aa884b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa884bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa884b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa8851u, 5u, 0xffbfc088e9ull, 0x0ull);
    c->eip = 0xaa8851u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8851 JMP 0x6a48de */
}
void fn_00aa8860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8860u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa8860 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa8866u, 5u, 0xffc0cacde9ull, 0x0ull);
    c->eip = 0xaa8866u; recomp_jump(c, 0x6b5338u); return;  /* 00aa8866 JMP 0x6b5338 */
}
void fn_00aa886b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa886bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa886b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa8871u, 5u, 0xffbfc068e9ull, 0x0ull);
    c->eip = 0xaa8871u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8871 JMP 0x6a48de */
}
void fn_00aa8880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8880u, 6u, 0xfffff8948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff894u);  /* 00aa8880 LEA ECX,dword ptr [EBP + -0x76c] */
    s3_instruction(c, 0x00aa8886u, 5u, 0xffc0c0aee9ull, 0x0ull);
    c->eip = 0xaa8886u; recomp_jump(c, 0x6b4939u); return;  /* 00aa8886 JMP 0x6b4939 */
}
void fn_00aa8898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8898u, 6u, 0xfffff88c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff88cu);  /* 00aa8898 LEA ECX,dword ptr [EBP + -0x774] */
    s3_instruction(c, 0x00aa889eu, 5u, 0xffc0c727e9ull, 0x0ull);
    c->eip = 0xaa889eu; recomp_jump(c, 0x6b4fcau); return;  /* 00aa889e JMP 0x6b4fca */
}
void fn_00aa88b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa88b0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa88b0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa88b3u, 5u, 0xffbff030e9ull, 0x0ull);
    c->eip = 0xaa88b3u; recomp_jump(c, 0x6a78e8u); return;  /* 00aa88b3 JMP 0x6a78e8 */
}
void fn_00aa88c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa88c4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa88c4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa88c7u, 5u, 0xffbff77de9ull, 0x0ull);
    c->eip = 0xaa88c7u; recomp_jump(c, 0x6a8049u); return;  /* 00aa88c7 JMP 0x6a8049 */
}
void fn_00aa88d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa88d8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa88d8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa88dbu, 5u, 0xffbff8bce9ull, 0x0ull);
    c->eip = 0xaa88dbu; recomp_jump(c, 0x6a819cu); return;  /* 00aa88db JMP 0x6a819c */
}
void fn_00aa88ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa88ecu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa88ec LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa88efu, 5u, 0xffc1244de9ull, 0x0ull);
    c->eip = 0xaa88efu; recomp_jump(c, 0x6bad41u); return;  /* 00aa88ef JMP 0x6bad41 */
}
void fn_00aa8900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8900u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa8900 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa8903u, 5u, 0xffc12656e9ull, 0x0ull);
    c->eip = 0xaa8903u; recomp_jump(c, 0x6baf5eu); return;  /* 00aa8903 JMP 0x6baf5e */
}
void fn_00aa8914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8914u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa8914 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa8917u, 5u, 0xffc1285fe9ull, 0x0ull);
    c->eip = 0xaa8917u; recomp_jump(c, 0x6bb17bu); return;  /* 00aa8917 JMP 0x6bb17b */
}
void fn_00aa8928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8928u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa8928 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa892bu, 5u, 0xffc12a6be9ull, 0x0ull);
    c->eip = 0xaa892bu; recomp_jump(c, 0x6bb39bu); return;  /* 00aa892b JMP 0x6bb39b */
}
void fn_00aa893c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa893cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa893c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa893fu, 5u, 0xffc06599e9ull, 0x0ull);
    c->eip = 0xaa893fu; recomp_jump(c, 0x6aeeddu); return;  /* 00aa893f JMP 0x6aeedd */
}
void fn_00aa8950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8950u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8950 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8953u, 5u, 0xffc06585e9ull, 0x0ull);
    c->eip = 0xaa8953u; recomp_jump(c, 0x6aeeddu); return;  /* 00aa8953 JMP 0x6aeedd */
}
void fn_00aa8964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8964u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8964 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8967u, 5u, 0xffc00899e9ull, 0x0ull);
    c->eip = 0xaa8967u; recomp_jump(c, 0x6a9205u); return;  /* 00aa8967 JMP 0x6a9205 */
}
void fn_00aa8978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8978u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa8978 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa897bu, 5u, 0xffc00dd3e9ull, 0x0ull);
    c->eip = 0xaa897bu; recomp_jump(c, 0x6a9753u); return;  /* 00aa897b JMP 0x6a9753 */
}
void fn_00aa898c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa898cu, 6u, 0xffffdf848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdf84u);  /* 00aa898c LEA ECX,dword ptr [EBP + -0x207c] */
    s3_instruction(c, 0x00aa8992u, 5u, 0xffc00ae4e9ull, 0x0ull);
    c->eip = 0xaa8992u; recomp_jump(c, 0x6a947bu); return;  /* 00aa8992 JMP 0x6a947b */
}
void fn_00aa89a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa89a4u, 6u, 0xffffeeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeeb0u);  /* 00aa89a4 LEA ECX,dword ptr [EBP + -0x1150] */
    s3_instruction(c, 0x00aa89aau, 5u, 0xffc00fa8e9ull, 0x0ull);
    c->eip = 0xaa89aau; recomp_jump(c, 0x6a9957u); return;  /* 00aa89aa JMP 0x6a9957 */
}
void fn_00aa89bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa89bcu, 6u, 0xffffeeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeeb0u);  /* 00aa89bc LEA ECX,dword ptr [EBP + -0x1150] */
    s3_instruction(c, 0x00aa89c2u, 5u, 0xffc00f90e9ull, 0x0ull);
    c->eip = 0xaa89c2u; recomp_jump(c, 0x6a9957u); return;  /* 00aa89c2 JMP 0x6a9957 */
}
void fn_00aa89d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa89d4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa89d4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa89d7u, 5u, 0xffc06772e9ull, 0x0ull);
    c->eip = 0xaa89d7u; recomp_jump(c, 0x6af14eu); return;  /* 00aa89d7 JMP 0x6af14e */
}
void fn_00aa89e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa89e8u, 6u, 0xffffefcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefccu);  /* 00aa89e8 LEA ECX,dword ptr [EBP + -0x1034] */
    s3_instruction(c, 0x00aa89eeu, 5u, 0xffc06903e9ull, 0x0ull);
    c->eip = 0xaa89eeu; recomp_jump(c, 0x6af2f6u); return;  /* 00aa89ee JMP 0x6af2f6 */
}
void fn_00aa8a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8a00u, 6u, 0xfffffbcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbccu);  /* 00aa8a00 LEA ECX,dword ptr [EBP + -0x434] */
    s3_instruction(c, 0x00aa8a06u, 5u, 0xffc0701be9ull, 0x0ull);
    c->eip = 0xaa8a06u; recomp_jump(c, 0x6afa26u); return;  /* 00aa8a06 JMP 0x6afa26 */
}
void fn_00aa8a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8a18u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00aa8a18 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00aa8a1eu, 5u, 0xffc090dbe9ull, 0x0ull);
    c->eip = 0xaa8a1eu; recomp_jump(c, 0x6b1afeu); return;  /* 00aa8a1e JMP 0x6b1afe */
}
void fn_00aa8a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8a30u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00aa8a30 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00aa8a36u, 5u, 0xffc090c3e9ull, 0x0ull);
    c->eip = 0xaa8a36u; recomp_jump(c, 0x6b1afeu); return;  /* 00aa8a36 JMP 0x6b1afe */
}
void fn_00aa8a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8a48u, 6u, 0xfffff5f48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5f4u);  /* 00aa8a48 LEA ECX,dword ptr [EBP + -0xa0c] */
    s3_instruction(c, 0x00aa8a4eu, 5u, 0xffc05557e9ull, 0x0ull);
    c->eip = 0xaa8a4eu; recomp_jump(c, 0x6adfaau); return;  /* 00aa8a4e JMP 0x6adfaa */
}
void fn_00aa8a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8a60u, 6u, 0xfffff7f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7f0u);  /* 00aa8a60 LEA ECX,dword ptr [EBP + -0x810] */
    s3_instruction(c, 0x00aa8a66u, 5u, 0xffc057f7e9ull, 0x0ull);
    c->eip = 0xaa8a66u; recomp_jump(c, 0x6ae262u); return;  /* 00aa8a66 JMP 0x6ae262 */
}
void fn_00aa8a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8a78u, 6u, 0xfffff9988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff998u);  /* 00aa8a78 LEA ECX,dword ptr [EBP + -0x668] */
    s3_instruction(c, 0x00aa8a7eu, 5u, 0xffc05a35e9ull, 0x0ull);
    c->eip = 0xaa8a7eu; recomp_jump(c, 0x6ae4b8u); return;  /* 00aa8a7e JMP 0x6ae4b8 */
}
void fn_00aa8a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8a90u, 6u, 0xfffff7c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7c0u);  /* 00aa8a90 LEA ECX,dword ptr [EBP + -0x840] */
    s3_instruction(c, 0x00aa8a96u, 5u, 0xffc05d84e9ull, 0x0ull);
    c->eip = 0xaa8a96u; recomp_jump(c, 0x6ae81fu); return;  /* 00aa8a96 JMP 0x6ae81f */
}
void fn_00aa8aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8aa8u, 6u, 0xfffff7a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7a0u);  /* 00aa8aa8 LEA ECX,dword ptr [EBP + -0x860] */
    s3_instruction(c, 0x00aa8aaeu, 5u, 0xffc05ff3e9ull, 0x0ull);
    c->eip = 0xaa8aaeu; recomp_jump(c, 0x6aeaa6u); return;  /* 00aa8aae JMP 0x6aeaa6 */
}
void fn_00aa8ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8ac0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa8ac0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa8ac3u, 5u, 0xffc06287e9ull, 0x0ull);
    c->eip = 0xaa8ac3u; recomp_jump(c, 0x6aed4fu); return;  /* 00aa8ac3 JMP 0x6aed4f */
}
void fn_00aa8ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8ad4u, 6u, 0xfffff89c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff89cu);  /* 00aa8ad4 LEA ECX,dword ptr [EBP + -0x764] */
    s3_instruction(c, 0x00aa8adau, 5u, 0xffc0763be9ull, 0x0ull);
    c->eip = 0xaa8adau; recomp_jump(c, 0x6b011au); return;  /* 00aa8ada JMP 0x6b011a */
}
void fn_00aa8aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8aecu, 6u, 0xfffff89c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff89cu);  /* 00aa8aec LEA ECX,dword ptr [EBP + -0x764] */
    s3_instruction(c, 0x00aa8af2u, 5u, 0xffc07623e9ull, 0x0ull);
    c->eip = 0xaa8af2u; recomp_jump(c, 0x6b011au); return;  /* 00aa8af2 JMP 0x6b011a */
}
void fn_00aa8b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8b04u, 6u, 0xfffff89c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff89cu);  /* 00aa8b04 LEA ECX,dword ptr [EBP + -0x764] */
    s3_instruction(c, 0x00aa8b0au, 5u, 0xffc0760be9ull, 0x0ull);
    c->eip = 0xaa8b0au; recomp_jump(c, 0x6b011au); return;  /* 00aa8b0a JMP 0x6b011a */
}
void fn_00aa8b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8b1cu, 6u, 0xfffff89c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff89cu);  /* 00aa8b1c LEA ECX,dword ptr [EBP + -0x764] */
    s3_instruction(c, 0x00aa8b22u, 5u, 0xffc075f3e9ull, 0x0ull);
    c->eip = 0xaa8b22u; recomp_jump(c, 0x6b011au); return;  /* 00aa8b22 JMP 0x6b011a */
}
void fn_00aa8b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8b34u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00aa8b34 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00aa8b3au, 5u, 0xffc093e4e9ull, 0x0ull);
    c->eip = 0xaa8b3au; recomp_jump(c, 0x6b1f23u); return;  /* 00aa8b3a JMP 0x6b1f23 */
}
void fn_00aa8b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8b4cu, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00aa8b4c LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00aa8b52u, 5u, 0xffc0917ce9ull, 0x0ull);
    c->eip = 0xaa8b52u; recomp_jump(c, 0x6b1cd3u); return;  /* 00aa8b52 JMP 0x6b1cd3 */
}
void fn_00aa8b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8b64u, 6u, 0xfffffbcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbccu);  /* 00aa8b64 LEA ECX,dword ptr [EBP + -0x434] */
    s3_instruction(c, 0x00aa8b6au, 5u, 0xffbfc7f7e9ull, 0x0ull);
    c->eip = 0xaa8b6au; recomp_jump(c, 0x6a5366u); return;  /* 00aa8b6a JMP 0x6a5366 */
}
void fn_00aa8b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8b7cu, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 00aa8b7c LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00aa8b82u, 5u, 0xffc07a9ae9ull, 0x0ull);
    c->eip = 0xaa8b82u; recomp_jump(c, 0x6b0621u); return;  /* 00aa8b82 JMP 0x6b0621 */
}
void fn_00aa8b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8b94u, 6u, 0xfffff5c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5c8u);  /* 00aa8b94 LEA ECX,dword ptr [EBP + -0xa38] */
    s3_instruction(c, 0x00aa8b9au, 5u, 0xffc07cb2e9ull, 0x0ull);
    c->eip = 0xaa8b9au; recomp_jump(c, 0x6b0851u); return;  /* 00aa8b9a JMP 0x6b0851 */
}
void fn_00aa8bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8bacu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa8bac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa8bafu, 5u, 0xffc07f69e9ull, 0x0ull);
    c->eip = 0xaa8bafu; recomp_jump(c, 0x6b0b1du); return;  /* 00aa8baf JMP 0x6b0b1d */
}
void fn_00aa8bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8bb4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa8bb4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa8bb7u, 5u, 0xffbfbd22e9ull, 0x0ull);
    c->eip = 0xaa8bb7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8bb7 JMP 0x6a48de */
}
void fn_00aa8bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8bbcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa8bbc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa8bbfu, 5u, 0xffbfbd1ae9ull, 0x0ull);
    c->eip = 0xaa8bbfu; recomp_jump(c, 0x6a48deu); return;  /* 00aa8bbf JMP 0x6a48de */
}
void fn_00aa8bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8bd0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa8bd0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa8bd3u, 5u, 0xffc081d0e9ull, 0x0ull);
    c->eip = 0xaa8bd3u; recomp_jump(c, 0x6b0da8u); return;  /* 00aa8bd3 JMP 0x6b0da8 */
}
void fn_00aa8bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8bd8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa8bd8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa8bdbu, 5u, 0xffbfbcfee9ull, 0x0ull);
    c->eip = 0xaa8bdbu; recomp_jump(c, 0x6a48deu); return;  /* 00aa8bdb JMP 0x6a48de */
}
void fn_00aa8be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8be0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa8be0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa8be3u, 5u, 0xffbfbcf6e9ull, 0x0ull);
    c->eip = 0xaa8be3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8be3 JMP 0x6a48de */
}
void fn_00aa8bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8bf4u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aa8bf4 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aa8bfau, 5u, 0xffc08421e9ull, 0x0ull);
    c->eip = 0xaa8bfau; recomp_jump(c, 0x6b1020u); return;  /* 00aa8bfa JMP 0x6b1020 */
}
void fn_00aa8c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8c0cu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aa8c0c LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aa8c12u, 5u, 0xffc085d2e9ull, 0x0ull);
    c->eip = 0xaa8c12u; recomp_jump(c, 0x6b11e9u); return;  /* 00aa8c12 JMP 0x6b11e9 */
}
void fn_00aa8c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8c24u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aa8c24 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aa8c2au, 5u, 0xffc08783e9ull, 0x0ull);
    c->eip = 0xaa8c2au; recomp_jump(c, 0x6b13b2u); return;  /* 00aa8c2a JMP 0x6b13b2 */
}
void fn_00aa8c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8c3cu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00aa8c3c LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00aa8c42u, 5u, 0xffc08937e9ull, 0x0ull);
    c->eip = 0xaa8c42u; recomp_jump(c, 0x6b157eu); return;  /* 00aa8c42 JMP 0x6b157e */
}
void fn_00aa8c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8c54u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00aa8c54 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00aa8c5au, 5u, 0xffc077aee9ull, 0x0ull);
    c->eip = 0xaa8c5au; recomp_jump(c, 0x6b040du); return;  /* 00aa8c5a JMP 0x6b040d */
}
void fn_00aa8c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8c6cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8c6c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8c72u, 5u, 0xffc0e9b0e9ull, 0x0ull);
    c->eip = 0xaa8c72u; recomp_jump(c, 0x6b7627u); return;  /* 00aa8c72 JMP 0x6b7627 */
}
void fn_00aa8c77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8c77u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8c77 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8c7du, 5u, 0xffbfbc5ce9ull, 0x0ull);
    c->eip = 0xaa8c7du; recomp_jump(c, 0x6a48deu); return;  /* 00aa8c7d JMP 0x6a48de */
}
void fn_00aa8c82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8c82u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8c82 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8c85u, 5u, 0xffbedab6e9ull, 0x0ull);
    c->eip = 0xaa8c85u; recomp_jump(c, 0x696740u); return;  /* 00aa8c85 JMP 0x696740 */
}
void fn_00aa8c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8c94u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8c94 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8c9au, 5u, 0xffc0e988e9ull, 0x0ull);
    c->eip = 0xaa8c9au; recomp_jump(c, 0x6b7627u); return;  /* 00aa8c9a JMP 0x6b7627 */
}
void fn_00aa8c9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8c9fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8c9f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8ca5u, 5u, 0xffbfbc34e9ull, 0x0ull);
    c->eip = 0xaa8ca5u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8ca5 JMP 0x6a48de */
}
void fn_00aa8caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8caau, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8caa LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8cadu, 5u, 0xffbeda8ee9ull, 0x0ull);
    c->eip = 0xaa8cadu; recomp_jump(c, 0x696740u); return;  /* 00aa8cad JMP 0x696740 */
}
void fn_00aa8cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8cbcu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8cbc LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8cc2u, 5u, 0xffc0e960e9ull, 0x0ull);
    c->eip = 0xaa8cc2u; recomp_jump(c, 0x6b7627u); return;  /* 00aa8cc2 JMP 0x6b7627 */
}
void fn_00aa8cc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8cc7u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8cc7 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8ccdu, 5u, 0xffbfbc0ce9ull, 0x0ull);
    c->eip = 0xaa8ccdu; recomp_jump(c, 0x6a48deu); return;  /* 00aa8ccd JMP 0x6a48de */
}
void fn_00aa8cd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8cd2u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8cd2 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8cd5u, 5u, 0xffbeda66e9ull, 0x0ull);
    c->eip = 0xaa8cd5u; recomp_jump(c, 0x696740u); return;  /* 00aa8cd5 JMP 0x696740 */
}
void fn_00aa8ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8ce4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8ce4 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8ceau, 5u, 0xffc0e938e9ull, 0x0ull);
    c->eip = 0xaa8ceau; recomp_jump(c, 0x6b7627u); return;  /* 00aa8cea JMP 0x6b7627 */
}
void fn_00aa8cef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8cefu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8cef LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8cf5u, 5u, 0xffbfbbe4e9ull, 0x0ull);
    c->eip = 0xaa8cf5u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8cf5 JMP 0x6a48de */
}
void fn_00aa8cfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8cfau, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8cfa LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8cfdu, 5u, 0xffbeda3ee9ull, 0x0ull);
    c->eip = 0xaa8cfdu; recomp_jump(c, 0x696740u); return;  /* 00aa8cfd JMP 0x696740 */
}
void fn_00aa8d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8d0cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa8d0c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa8d0fu, 5u, 0xffc1bf93e9ull, 0x0ull);
    c->eip = 0xaa8d0fu; recomp_jump(c, 0x6c4ca7u); return;  /* 00aa8d0f JMP 0x6c4ca7 */
}
void fn_00aa8d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8d14u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00aa8d14 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00aa8d1au, 5u, 0xffc084cae9ull, 0x0ull);
    c->eip = 0xaa8d1au; recomp_jump(c, 0x6b11e9u); return;  /* 00aa8d1a JMP 0x6b11e9 */
}
void fn_00aa8d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8d2cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa8d2c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa8d2fu, 5u, 0xffc1b2a0e9ull, 0x0ull);
    c->eip = 0xaa8d2fu; recomp_jump(c, 0x6c3fd4u); return;  /* 00aa8d2f JMP 0x6c3fd4 */
}
void fn_00aa8d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8d34u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aa8d34 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aa8d3au, 5u, 0xffc084aae9ull, 0x0ull);
    c->eip = 0xaa8d3au; recomp_jump(c, 0x6b11e9u); return;  /* 00aa8d3a JMP 0x6b11e9 */
}
void fn_00aa8d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8d4cu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aa8d4c LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aa8d52u, 5u, 0xffbedc70e9ull, 0x0ull);
    c->eip = 0xaa8d52u; recomp_jump(c, 0x6969c7u); return;  /* 00aa8d52 JMP 0x6969c7 */
}
void fn_00aa8d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8d57u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa8d57 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa8d5au, 5u, 0xffc1b275e9ull, 0x0ull);
    c->eip = 0xaa8d5au; recomp_jump(c, 0x6c3fd4u); return;  /* 00aa8d5a JMP 0x6c3fd4 */
}
void fn_00aa8d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8d5fu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa8d5f MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa8d62u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa8d62 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa8d65u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa8d65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa8d67u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa8d75; }  /* 00aa8d67 JE 0xaa8d75 */
    s3_instruction(c, 0x00aa8d6du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa8d6d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa8d70u, 5u, 0xffbedc52e9ull, 0x0ull);
    c->eip = 0xaa8d70u; recomp_jump(c, 0x6969c7u); return;  /* 00aa8d70 JMP 0x6969c7 */
L_00aa8d75: ;
    s3_instruction(c, 0x00aa8d75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa8d75 RET */
}
void fn_00aa8d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8d80u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8d80 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8d83u, 5u, 0xffc0e528e9ull, 0x0ull);
    c->eip = 0xaa8d83u; recomp_jump(c, 0x6b72b0u); return;  /* 00aa8d83 JMP 0x6b72b0 */
}
void fn_00aa8d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8d94u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa8d94 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa8d97u, 5u, 0xffc0e6d5e9ull, 0x0ull);
    c->eip = 0xaa8d97u; recomp_jump(c, 0x6b7471u); return;  /* 00aa8d97 JMP 0x6b7471 */
}
void fn_00aa8da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8da8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8da8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8dabu, 5u, 0xffc0f1a6e9ull, 0x0ull);
    c->eip = 0xaa8dabu; recomp_jump(c, 0x6b7f56u); return;  /* 00aa8dab JMP 0x6b7f56 */
}
void fn_00aa8dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8dbcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa8dbc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa8dbfu, 5u, 0xffc0f377e9ull, 0x0ull);
    c->eip = 0xaa8dbfu; recomp_jump(c, 0x6b813bu); return;  /* 00aa8dbf JMP 0x6b813b */
}
void fn_00aa8dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8dd0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa8dd0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa8dd3u, 5u, 0xffbed968e9ull, 0x0ull);
    c->eip = 0xaa8dd3u; recomp_jump(c, 0x696740u); return;  /* 00aa8dd3 JMP 0x696740 */
}
void fn_00aa8dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8dd8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8dd8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8ddeu, 5u, 0xffc0e844e9ull, 0x0ull);
    c->eip = 0xaa8ddeu; recomp_jump(c, 0x6b7627u); return;  /* 00aa8dde JMP 0x6b7627 */
}
void fn_00aa8de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8de3u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8de3 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8de9u, 5u, 0xffbfbaf0e9ull, 0x0ull);
    c->eip = 0xaa8de9u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8de9 JMP 0x6a48de */
}
void fn_00aa8dee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8deeu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8dee LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8df1u, 5u, 0xffbed94ae9ull, 0x0ull);
    c->eip = 0xaa8df1u; recomp_jump(c, 0x696740u); return;  /* 00aa8df1 JMP 0x696740 */
}
void fn_00aa8df6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8df6u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aa8df6 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aa8dfcu, 5u, 0xffbfbadde9ull, 0x0ull);
    c->eip = 0xaa8dfcu; recomp_jump(c, 0x6a48deu); return;  /* 00aa8dfc JMP 0x6a48de */
}
void fn_00aa8e01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e01u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa8e01 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa8e04u, 5u, 0xffbed937e9ull, 0x0ull);
    c->eip = 0xaa8e04u; recomp_jump(c, 0x696740u); return;  /* 00aa8e04 JMP 0x696740 */
}
void fn_00aa8e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e14u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8e14 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8e17u, 5u, 0xffc0ec4ee9ull, 0x0ull);
    c->eip = 0xaa8e17u; recomp_jump(c, 0x6b7a6au); return;  /* 00aa8e17 JMP 0x6b7a6a */
}
void fn_00aa8e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e1cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8e1c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8e1fu, 5u, 0xffbfbabae9ull, 0x0ull);
    c->eip = 0xaa8e1fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa8e1f JMP 0x6a48de */
}
void fn_00aa8e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e24u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8e24 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8e27u, 5u, 0xffbfbab2e9ull, 0x0ull);
    c->eip = 0xaa8e27u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8e27 JMP 0x6a48de */
}
void fn_00aa8e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e38u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8e38 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8e3bu, 5u, 0xffc0eea3e9ull, 0x0ull);
    c->eip = 0xaa8e3bu; recomp_jump(c, 0x6b7ce3u); return;  /* 00aa8e3b JMP 0x6b7ce3 */
}
void fn_00aa8e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e40u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8e40 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8e43u, 5u, 0xffbfba96e9ull, 0x0ull);
    c->eip = 0xaa8e43u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8e43 JMP 0x6a48de */
}
void fn_00aa8e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e48u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8e48 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8e4bu, 5u, 0xffbfba8ee9ull, 0x0ull);
    c->eip = 0xaa8e4bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa8e4b JMP 0x6a48de */
}
void fn_00aa8e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e5cu, 6u, 0xfffff9708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff970u);  /* 00aa8e5c LEA ECX,dword ptr [EBP + -0x690] */
    s3_instruction(c, 0x00aa8e62u, 5u, 0xffc0f4dce9ull, 0x0ull);
    c->eip = 0xaa8e62u; recomp_jump(c, 0x6b8343u); return;  /* 00aa8e62 JMP 0x6b8343 */
}
void fn_00aa8e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e74u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8e74 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8e77u, 5u, 0xffc0fcb4e9ull, 0x0ull);
    c->eip = 0xaa8e77u; recomp_jump(c, 0x6b8b30u); return;  /* 00aa8e77 JMP 0x6b8b30 */
}
void fn_00aa8e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e88u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8e88 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8e8bu, 5u, 0xffc0fca0e9ull, 0x0ull);
    c->eip = 0xaa8e8bu; recomp_jump(c, 0x6b8b30u); return;  /* 00aa8e8b JMP 0x6b8b30 */
}
void fn_00aa8e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8e9cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8e9c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8e9fu, 5u, 0xffc0fc8ce9ull, 0x0ull);
    c->eip = 0xaa8e9fu; recomp_jump(c, 0x6b8b30u); return;  /* 00aa8e9f JMP 0x6b8b30 */
}
void fn_00aa8eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8eb0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8eb0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8eb3u, 5u, 0xffc0f679e9ull, 0x0ull);
    c->eip = 0xaa8eb3u; recomp_jump(c, 0x6b8531u); return;  /* 00aa8eb3 JMP 0x6b8531 */
}
void fn_00aa8eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8eb8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8eb8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8ebbu, 5u, 0xffbfba1ee9ull, 0x0ull);
    c->eip = 0xaa8ebbu; recomp_jump(c, 0x6a48deu); return;  /* 00aa8ebb JMP 0x6a48de */
}
void fn_00aa8ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8ec0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8ec0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8ec3u, 5u, 0xffbfba16e9ull, 0x0ull);
    c->eip = 0xaa8ec3u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8ec3 JMP 0x6a48de */
}
void fn_00aa8ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8ed4u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aa8ed4 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aa8edau, 5u, 0xffc0fe12e9ull, 0x0ull);
    c->eip = 0xaa8edau; recomp_jump(c, 0x6b8cf1u); return;  /* 00aa8eda JMP 0x6b8cf1 */
}
void fn_00aa8eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8eecu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aa8eec LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aa8ef2u, 5u, 0xffc0ffc0e9ull, 0x0ull);
    c->eip = 0xaa8ef2u; recomp_jump(c, 0x6b8eb7u); return;  /* 00aa8ef2 JMP 0x6b8eb7 */
}
void fn_00aa8f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8f04u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00aa8f04 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00aa8f0au, 5u, 0xffc0f88be9ull, 0x0ull);
    c->eip = 0xaa8f0au; recomp_jump(c, 0x6b879au); return;  /* 00aa8f0a JMP 0x6b879a */
}
void fn_00aa8f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8f1cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8f1c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8f1fu, 5u, 0xffc0fa47e9ull, 0x0ull);
    c->eip = 0xaa8f1fu; recomp_jump(c, 0x6b896bu); return;  /* 00aa8f1f JMP 0x6b896b */
}
void fn_00aa8f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8f30u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8f30 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8f33u, 5u, 0xffc0fa33e9ull, 0x0ull);
    c->eip = 0xaa8f33u; recomp_jump(c, 0x6b896bu); return;  /* 00aa8f33 JMP 0x6b896b */
}
void fn_00aa8f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8f44u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8f44 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8f47u, 5u, 0xffc0fa1fe9ull, 0x0ull);
    c->eip = 0xaa8f47u; recomp_jump(c, 0x6b896bu); return;  /* 00aa8f47 JMP 0x6b896b */
}
void fn_00aa8f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8f58u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8f58 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8f5bu, 5u, 0xffc0f5d1e9ull, 0x0ull);
    c->eip = 0xaa8f5bu; recomp_jump(c, 0x6b8531u); return;  /* 00aa8f5b JMP 0x6b8531 */
}
void fn_00aa8f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8f60u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8f60 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8f63u, 5u, 0xffbfb976e9ull, 0x0ull);
    c->eip = 0xaa8f63u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8f63 JMP 0x6a48de */
}
void fn_00aa8f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8f68u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa8f68 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa8f6bu, 5u, 0xffbfb96ee9ull, 0x0ull);
    c->eip = 0xaa8f6bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa8f6b JMP 0x6a48de */
}
void fn_00aa8f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8f7cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa8f7c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa8f7fu, 5u, 0xffc102f5e9ull, 0x0ull);
    c->eip = 0xaa8f7fu; recomp_jump(c, 0x6b9279u); return;  /* 00aa8f7f JMP 0x6b9279 */
}
void fn_00aa8f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8f90u, 6u, 0xffff7fc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffff7fc4u);  /* 00aa8f90 LEA ECX,dword ptr [EBP + -0x803c] */
    s3_instruction(c, 0x00aa8f96u, 5u, 0xffc100ffe9ull, 0x0ull);
    c->eip = 0xaa8f96u; recomp_jump(c, 0x6b909au); return;  /* 00aa8f96 JMP 0x6b909a */
}
void fn_00aa8fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8fa8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa8fa8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa8fabu, 5u, 0xffc006b9e9ull, 0x0ull);
    c->eip = 0xaa8fabu; recomp_jump(c, 0x6a9669u); return;  /* 00aa8fab JMP 0x6a9669 */
}
void fn_00aa8fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8fbcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa8fbc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa8fbfu, 5u, 0xffc0cc53e9ull, 0x0ull);
    c->eip = 0xaa8fbfu; recomp_jump(c, 0x6b5c17u); return;  /* 00aa8fbf JMP 0x6b5c17 */
}
void fn_00aa8fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8fd0u, 6u, 0xfffffafc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffafcu);  /* 00aa8fd0 LEA ECX,dword ptr [EBP + -0x504] */
    s3_instruction(c, 0x00aa8fd6u, 5u, 0xffc0d121e9ull, 0x0ull);
    c->eip = 0xaa8fd6u; recomp_jump(c, 0x6b60fcu); return;  /* 00aa8fd6 JMP 0x6b60fc */
}
void fn_00aa8fdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8fdbu, 6u, 0xfffffafc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffafcu);  /* 00aa8fdb LEA ECX,dword ptr [EBP + -0x504] */
    s3_instruction(c, 0x00aa8fe1u, 5u, 0xffbfb8f8e9ull, 0x0ull);
    c->eip = 0xaa8fe1u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8fe1 JMP 0x6a48de */
}
void fn_00aa8fe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8fe6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa8fe6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa8fe9u, 5u, 0xffc0067be9ull, 0x0ull);
    c->eip = 0xaa8fe9u; recomp_jump(c, 0x6a9669u); return;  /* 00aa8fe9 JMP 0x6a9669 */
}
void fn_00aa8fee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8feeu, 6u, 0xfffffafc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffafcu);  /* 00aa8fee LEA ECX,dword ptr [EBP + -0x504] */
    s3_instruction(c, 0x00aa8ff4u, 5u, 0xffbfb8e5e9ull, 0x0ull);
    c->eip = 0xaa8ff4u; recomp_jump(c, 0x6a48deu); return;  /* 00aa8ff4 JMP 0x6a48de */
}
void fn_00aa8ff9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa8ff9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa8ff9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa8ffcu, 5u, 0xffc00668e9ull, 0x0ull);
    c->eip = 0xaa8ffcu; recomp_jump(c, 0x6a9669u); return;  /* 00aa8ffc JMP 0x6a9669 */
}
void fn_00aa900c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa900cu, 6u, 0xfffffb748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb74u);  /* 00aa900c LEA ECX,dword ptr [EBP + -0x48c] */
    s3_instruction(c, 0x00aa9012u, 5u, 0xffc0d2f2e9ull, 0x0ull);
    c->eip = 0xaa9012u; recomp_jump(c, 0x6b6309u); return;  /* 00aa9012 JMP 0x6b6309 */
}
void fn_00aa9024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9024u, 6u, 0xfffffd848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd84u);  /* 00aa9024 LEA ECX,dword ptr [EBP + -0x27c] */
    s3_instruction(c, 0x00aa902au, 5u, 0xffc0e0a9e9ull, 0x0ull);
    c->eip = 0xaa902au; recomp_jump(c, 0x6b70d8u); return;  /* 00aa902a JMP 0x6b70d8 */
}
void fn_00aa903c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa903cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa903c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa903fu, 5u, 0xffc0d7f7e9ull, 0x0ull);
    c->eip = 0xaa903fu; recomp_jump(c, 0x6b683bu); return;  /* 00aa903f JMP 0x6b683b */
}
void fn_00aa9044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9044u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa9044 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa9047u, 5u, 0xffbfb892e9ull, 0x0ull);
    c->eip = 0xaa9047u; recomp_jump(c, 0x6a48deu); return;  /* 00aa9047 JMP 0x6a48de */
}
void fn_00aa904c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa904cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa904c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa904fu, 5u, 0xffbfb88ae9ull, 0x0ull);
    c->eip = 0xaa904fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa904f JMP 0x6a48de */
}
void fn_00aa9060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9060u, 6u, 0xfffff7cc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7ccu);  /* 00aa9060 LEA ECX,dword ptr [EBP + -0x834] */
    s3_instruction(c, 0x00aa9066u, 5u, 0xffc0da40e9ull, 0x0ull);
    c->eip = 0xaa9066u; recomp_jump(c, 0x6b6aabu); return;  /* 00aa9066 JMP 0x6b6aab */
}
void fn_00aa9078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9078u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa9078 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa907bu, 5u, 0xffc0dc48e9ull, 0x0ull);
    c->eip = 0xaa907bu; recomp_jump(c, 0x6b6cc8u); return;  /* 00aa907b JMP 0x6b6cc8 */
}
void fn_00aa908c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa908cu, 6u, 0xfffff91c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff91cu);  /* 00aa908c LEA ECX,dword ptr [EBP + -0x6e4] */
    s3_instruction(c, 0x00aa9092u, 5u, 0xffc0ddf6e9ull, 0x0ull);
    c->eip = 0xaa9092u; recomp_jump(c, 0x6b6e8du); return;  /* 00aa9092 JMP 0x6b6e8d */
}
void fn_00aa90a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa90a4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa90a4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa90a7u, 5u, 0xffc0cd28e9ull, 0x0ull);
    c->eip = 0xaa90a7u; recomp_jump(c, 0x6b5dd4u); return;  /* 00aa90a7 JMP 0x6b5dd4 */
}
void fn_00aa90b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa90b8u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00aa90b8 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00aa90beu, 5u, 0xffc134f7e9ull, 0x0ull);
    c->eip = 0xaa90beu; recomp_jump(c, 0x6bc5bau); return;  /* 00aa90be JMP 0x6bc5ba */
}
void fn_00aa90d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa90d0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa90d0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa90d3u, 5u, 0xffc13726e9ull, 0x0ull);
    c->eip = 0xaa90d3u; recomp_jump(c, 0x6bc7feu); return;  /* 00aa90d3 JMP 0x6bc7fe */
}
void fn_00aa90e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa90e4u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aa90e4 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aa90eau, 5u, 0xffc13865e9ull, 0x0ull);
    c->eip = 0xaa90eau; recomp_jump(c, 0x6bc954u); return;  /* 00aa90ea JMP 0x6bc954 */
}
void fn_00aa90fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa90fcu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aa90fc LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aa9102u, 5u, 0xffc13a38e9ull, 0x0ull);
    c->eip = 0xaa9102u; recomp_jump(c, 0x6bcb3fu); return;  /* 00aa9102 JMP 0x6bcb3f */
}
void fn_00aa9114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9114u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa9114 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa9117u, 5u, 0xffc13c0ae9ull, 0x0ull);
    c->eip = 0xaa9117u; recomp_jump(c, 0x6bcd26u); return;  /* 00aa9117 JMP 0x6bcd26 */
}
void fn_00aa9170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9170u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa9170 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9173u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa9173 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9176u, 5u, 0xff975966e8ull, 0x0ull);
    {   /* 00aa9176 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa917bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa917bu);
    s3_instruction(c, 0x00aa917bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa917b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa917cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa917c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa917du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa917d RET */
}
void fn_00aa9188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9188u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa9188 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa918bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa918b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa918eu, 5u, 0xff97594ee8ull, 0x0ull);
    {   /* 00aa918e CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa9193u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa9193u);
    s3_instruction(c, 0x00aa9193u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa9193 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa9194u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa9194 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa9195u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa9195 RET */
}
void fn_00aa91a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa91a0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa91a0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa91a3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa91a3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa91a6u, 5u, 0xff975936e8ull, 0x0ull);
    {   /* 00aa91a6 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa91abu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa91abu);
    s3_instruction(c, 0x00aa91abu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa91ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa91acu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa91ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa91adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa91ad RET */
}
void fn_00aa91b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa91b8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa91b8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa91bbu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa91bb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa91beu, 5u, 0xff97591ee8ull, 0x0ull);
    {   /* 00aa91be CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa91c3u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa91c3u);
    s3_instruction(c, 0x00aa91c3u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa91c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa91c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa91c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa91c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa91c5 RET */
}
void fn_00aa91d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa91d0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa91d0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa91d3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa91d3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa91d6u, 5u, 0xff975906e8ull, 0x0ull);
    {   /* 00aa91d6 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa91dbu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa91dbu);
    s3_instruction(c, 0x00aa91dbu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa91db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa91dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa91dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa91ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa91dd RET */
}
void fn_00aa91e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa91e8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa91e8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa91ebu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa91eb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa91eeu, 5u, 0xff9758eee8ull, 0x0ull);
    {   /* 00aa91ee CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa91f3u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa91f3u);
    s3_instruction(c, 0x00aa91f3u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa91f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa91f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa91f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa91f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa91f5 RET */
}
void fn_00aa9200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9200u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa9200 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9203u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa9203 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9206u, 5u, 0xff9758d6e8ull, 0x0ull);
    {   /* 00aa9206 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa920bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa920bu);
    s3_instruction(c, 0x00aa920bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa920b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa920cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa920c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa920du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa920d RET */
}
void fn_00aa9218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9218u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa9218 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa921bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa921b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa921eu, 5u, 0xff9758bee8ull, 0x0ull);
    {   /* 00aa921e CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa9223u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa9223u);
    s3_instruction(c, 0x00aa9223u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa9223 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa9224u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa9224 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa9225u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa9225 RET */
}
void fn_00aa9230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9230u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa9230 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9233u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa9233 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9236u, 5u, 0xff9758a6e8ull, 0x0ull);
    {   /* 00aa9236 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa923bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa923bu);
    s3_instruction(c, 0x00aa923bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa923b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa923cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa923c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa923du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa923d RET */
}
void fn_00aa923e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa923eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa923e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9241u, 5u, 0xffbe9d18e9ull, 0x0ull);
    c->eip = 0xaa9241u; recomp_jump(c, 0x692f5eu); return;  /* 00aa9241 JMP 0x692f5e */
}
void fn_00aa9250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9250u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa9250 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9253u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa9253 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9256u, 5u, 0xff975886e8ull, 0x0ull);
    {   /* 00aa9256 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa925bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa925bu);
    s3_instruction(c, 0x00aa925bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa925b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa925cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa925c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa925du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa925d RET */
}
void fn_00aa9268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9268u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa9268 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa926bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa926b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa926eu, 5u, 0xff97586ee8ull, 0x0ull);
    {   /* 00aa926e CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa9273u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa9273u);
    s3_instruction(c, 0x00aa9273u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa9273 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa9274u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa9274 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa9275u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa9275 RET */
}
void fn_00aa9280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9280u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa9280 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9283u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa9283 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9286u, 5u, 0xff975856e8ull, 0x0ull);
    {   /* 00aa9286 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa928bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa928bu);
    s3_instruction(c, 0x00aa928bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa928b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa928cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa928c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa928du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa928d RET */
}
void fn_00aa9298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9298u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa9298 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa929bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa929b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa929eu, 5u, 0xff97583ee8ull, 0x0ull);
    {   /* 00aa929e CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa92a3u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa92a3u);
    s3_instruction(c, 0x00aa92a3u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa92a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa92a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa92a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa92a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa92a5 RET */
}
void fn_00aa92b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa92b0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa92b0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa92b3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa92b3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa92b6u, 5u, 0xff975826e8ull, 0x0ull);
    {   /* 00aa92b6 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa92bbu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa92bbu);
    s3_instruction(c, 0x00aa92bbu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa92bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa92bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa92bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa92bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa92bd RET */
}
void fn_00aa92c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa92c8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa92c8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa92cbu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa92cb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa92ceu, 5u, 0xff97580ee8ull, 0x0ull);
    {   /* 00aa92ce CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa92d3u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa92d3u);
    s3_instruction(c, 0x00aa92d3u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa92d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa92d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa92d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa92d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa92d5 RET */
}
void fn_00aa92e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa92e0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aa92e0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa92e3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa92e3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa92e6u, 5u, 0xff9757f6e8ull, 0x0ull);
    {   /* 00aa92e6 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa92ebu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aa92ebu);
    s3_instruction(c, 0x00aa92ebu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa92eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa92ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa92ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa92edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa92ed RET */
}
void fn_00aa92f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa92f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa92f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa92fbu, 5u, 0xffc00369e9ull, 0x0ull);
    c->eip = 0xaa92fbu; recomp_jump(c, 0x6a9669u); return;  /* 00aa92fb JMP 0x6a9669 */
}
void fn_00aa9300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9300u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9300 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9303u, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00aa9303 ADD ECX,0x62c */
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
    s3_instruction(c, 0x00aa9309u, 5u, 0xffbea164e9ull, 0x0ull);
    c->eip = 0xaa9309u; recomp_jump(c, 0x693472u); return;  /* 00aa9309 JMP 0x693472 */
}
void fn_00aa9318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9318u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa9318 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa931bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa931b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa931eu, 5u, 0xfff35115e9ull, 0x0ull);
    c->eip = 0xaa931eu; recomp_jump(c, 0x9de438u); return;  /* 00aa931e JMP 0x9de438 */
}
void fn_00aa9323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9323u, 5u, 0x6cda7668ull, 0x0ull);
    {   /* 00aa9323 PUSH 0x6cda76 */
        uint32_t v_ = 0x6cda76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9328u, 2u, 0x56aull, 0x0ull);
    {   /* 00aa9328 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa932au, 2u, 0x2c6aull, 0x0ull);
    {   /* 00aa932a PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa932cu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa932c MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa932fu, 3u, 0x6cc083ull, 0x0ull);
    {   /* 00aa932f ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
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
    s3_instruction(c, 0x00aa9332u, 1u, 0x50ull, 0x0ull);
    {   /* 00aa9332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9333u, 5u, 0xfffb7d60e8ull, 0x0ull);
    {   /* 00aa9333 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa9338u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aa9338u);
    s3_instruction(c, 0x00aa9338u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa9338 RET */
}
void fn_00aa9339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9339u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa9339 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa933cu, 6u, 0x148c181ull, 0x0ull);
    {   /* 00aa933c ADD ECX,0x148 */
        uint32_t a_ = c->r[1], b_ = 0x148u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa9342u, 5u, 0xff97f151e9ull, 0x0ull);
    c->eip = 0xaa9342u; recomp_jump(c, 0x428498u); return;  /* 00aa9342 JMP 0x428498 */
}
void fn_00aa9347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9347u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa9347 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa934au, 6u, 0x14cc181ull, 0x0ull);
    {   /* 00aa934a ADD ECX,0x14c */
        uint32_t a_ = c->r[1], b_ = 0x14cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa9350u, 5u, 0xff97f143e9ull, 0x0ull);
    c->eip = 0xaa9350u; recomp_jump(c, 0x428498u); return;  /* 00aa9350 JMP 0x428498 */
}
void fn_00aa9355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9355u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9355 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9358u, 5u, 0xff959301e9ull, 0x0ull);
    c->eip = 0xaa9358u; recomp_jump(c, 0x40265eu); return;  /* 00aa9358 JMP 0x40265e */
}
void fn_00aa935d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa935du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa935d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9360u, 5u, 0xff96b1d8e9ull, 0x0ull);
    c->eip = 0xaa9360u; recomp_jump(c, 0x41453du); return;  /* 00aa9360 JMP 0x41453d */
}
void fn_00aa9365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9365u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa9365 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa9368u, 5u, 0xff95a5b6e9ull, 0x0ull);
    c->eip = 0xaa9368u; recomp_jump(c, 0x403923u); return;  /* 00aa9368 JMP 0x403923 */
}
void fn_00aa936d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa936du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa936d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa9370u, 5u, 0xff95a5aee9ull, 0x0ull);
    c->eip = 0xaa9370u; recomp_jump(c, 0x403923u); return;  /* 00aa9370 JMP 0x403923 */
}
void fn_00aa9375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9375u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa9375 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa9378u, 5u, 0xff95a5a6e9ull, 0x0ull);
    c->eip = 0xaa9378u; recomp_jump(c, 0x403923u); return;  /* 00aa9378 JMP 0x403923 */
}
void fn_00aa937d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa937du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa937d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9380u, 5u, 0xff9592d9e9ull, 0x0ull);
    c->eip = 0xaa9380u; recomp_jump(c, 0x40265eu); return;  /* 00aa9380 JMP 0x40265e */
}
void fn_00aa9385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9385u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa9385 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9388u, 5u, 0xff95a007e9ull, 0x0ull);
    c->eip = 0xaa9388u; recomp_jump(c, 0x403394u); return;  /* 00aa9388 JMP 0x403394 */
}
void fn_00aa938d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa938du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa938d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa9390u, 5u, 0xff95a58ee9ull, 0x0ull);
    c->eip = 0xaa9390u; recomp_jump(c, 0x403923u); return;  /* 00aa9390 JMP 0x403923 */
}
void fn_00aa9395(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9395u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa9395 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa9398u, 5u, 0xff959ff7e9ull, 0x0ull);
    c->eip = 0xaa9398u; recomp_jump(c, 0x403394u); return;  /* 00aa9398 JMP 0x403394 */
}
void fn_00aa939d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa939du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa939d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa93a0u, 5u, 0xff9592b9e9ull, 0x0ull);
    c->eip = 0xaa93a0u; recomp_jump(c, 0x40265eu); return;  /* 00aa93a0 JMP 0x40265e */
}
void fn_00aa93a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa93a5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa93a5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa93a8u, 5u, 0xff959fe7e9ull, 0x0ull);
    c->eip = 0xaa93a8u; recomp_jump(c, 0x403394u); return;  /* 00aa93a8 JMP 0x403394 */
}
void fn_00aa93ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa93adu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa93ad LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa93b0u, 5u, 0xff95a56ee9ull, 0x0ull);
    c->eip = 0xaa93b0u; recomp_jump(c, 0x403923u); return;  /* 00aa93b0 JMP 0x403923 */
}
void fn_00aa93b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa93b5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa93b5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa93b8u, 5u, 0xff959fd7e9ull, 0x0ull);
    c->eip = 0xaa93b8u; recomp_jump(c, 0x403394u); return;  /* 00aa93b8 JMP 0x403394 */
}
void fn_00aa93c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa93c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa93c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa93cbu, 5u, 0xff96b1f6e9ull, 0x0ull);
    c->eip = 0xaa93cbu; recomp_jump(c, 0x4145c6u); return;  /* 00aa93cb JMP 0x4145c6 */
}
void fn_00aa93d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa93d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa93d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa93d3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa93d3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aa93d6u, 5u, 0xff96b162e9ull, 0x0ull);
    c->eip = 0xaa93d6u; recomp_jump(c, 0x41453du); return;  /* 00aa93d6 JMP 0x41453d */
}
void fn_00aa93db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa93dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa93db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa93deu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aa93de ADD ECX,0x18 */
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
    s3_instruction(c, 0x00aa93e1u, 5u, 0xff95cef9e9ull, 0x0ull);
    c->eip = 0xaa93e1u; recomp_jump(c, 0x4062dfu); return;  /* 00aa93e1 JMP 0x4062df */
}
void fn_00aa93f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa93f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa93f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa93f3u, 5u, 0xfff35040e9ull, 0x0ull);
    c->eip = 0xaa93f3u; recomp_jump(c, 0x9de438u); return;  /* 00aa93f3 JMP 0x9de438 */
}
void fn_00aa93f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa93f8u, 5u, 0x6cda7668ull, 0x0ull);
    {   /* 00aa93f8 PUSH 0x6cda76 */
        uint32_t v_ = 0x6cda76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa93fdu, 2u, 0x56aull, 0x0ull);
    {   /* 00aa93fd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa93ffu, 2u, 0x2c6aull, 0x0ull);
    {   /* 00aa93ff PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9401u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9401 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9404u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00aa9404 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00aa9407u, 1u, 0x50ull, 0x0ull);
    {   /* 00aa9407 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9408u, 5u, 0xfffb7c8be8ull, 0x0ull);
    {   /* 00aa9408 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa940du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aa940du);
    s3_instruction(c, 0x00aa940du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa940d RET */
}
void fn_00aa940e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa940eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa940e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9411u, 6u, 0x140c181ull, 0x0ull);
    {   /* 00aa9411 ADD ECX,0x140 */
        uint32_t a_ = c->r[1], b_ = 0x140u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa9417u, 5u, 0xff97f07ce9ull, 0x0ull);
    c->eip = 0xaa9417u; recomp_jump(c, 0x428498u); return;  /* 00aa9417 JMP 0x428498 */
}
void fn_00aa9428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9428u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa9428 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa942bu, 5u, 0xff95ceafe9ull, 0x0ull);
    c->eip = 0xaa942bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa942b JMP 0x4062df */
}
void fn_00aa9430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9430u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9430 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9433u, 5u, 0xff95cea7e9ull, 0x0ull);
    c->eip = 0xaa9433u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9433 JMP 0x4062df */
}
void fn_00aa9444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9444u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa9444 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9447u, 5u, 0xffc2580ce9ull, 0x0ull);
    c->eip = 0xaa9447u; recomp_jump(c, 0x6cec58u); return;  /* 00aa9447 JMP 0x6cec58 */
}
void fn_00aa9458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9458u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa9458 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa945bu, 5u, 0xff95ce7fe9ull, 0x0ull);
    c->eip = 0xaa945bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa945b JMP 0x4062df */
}
void fn_00aa9460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9460u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9460 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9463u, 5u, 0xff95ce77e9ull, 0x0ull);
    c->eip = 0xaa9463u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9463 JMP 0x4062df */
}
void fn_00aa9468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9468u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9468 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa946bu, 5u, 0xff95ce6fe9ull, 0x0ull);
    c->eip = 0xaa946bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa946b JMP 0x4062df */
}
void fn_00aa9470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9470u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa9470 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9473u, 5u, 0xff9f6233e9ull, 0x0ull);
    c->eip = 0xaa9473u; recomp_jump(c, 0x49f6abu); return;  /* 00aa9473 JMP 0x49f6ab */
}
void fn_00aa9478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9478u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9478 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa947bu, 5u, 0xff9add94e9ull, 0x0ull);
    c->eip = 0xaa947bu; recomp_jump(c, 0x457214u); return;  /* 00aa947b JMP 0x457214 */
}
void fn_00aa9480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9480u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa9480 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9483u, 5u, 0xff9add8ce9ull, 0x0ull);
    c->eip = 0xaa9483u; recomp_jump(c, 0x457214u); return;  /* 00aa9483 JMP 0x457214 */
}
void fn_00aa9488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9488u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa9488 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa948bu, 5u, 0xff9ca369e9ull, 0x0ull);
    c->eip = 0xaa948bu; recomp_jump(c, 0x4737f9u); return;  /* 00aa948b JMP 0x4737f9 */
}
void fn_00aa9490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9490u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa9490 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa9493u, 5u, 0xff95a48be9ull, 0x0ull);
    c->eip = 0xaa9493u; recomp_jump(c, 0x403923u); return;  /* 00aa9493 JMP 0x403923 */
}
void fn_00aa9498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9498u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa9498 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa949bu, 5u, 0xff95a483e9ull, 0x0ull);
    c->eip = 0xaa949bu; recomp_jump(c, 0x403923u); return;  /* 00aa949b JMP 0x403923 */
}
void fn_00aa94a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa94a0u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00aa94a0 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa94a3u, 5u, 0xff959eece9ull, 0x0ull);
    c->eip = 0xaa94a3u; recomp_jump(c, 0x403394u); return;  /* 00aa94a3 JMP 0x403394 */
}
void fn_00aa94a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa94a8u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa94a8 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa94aeu, 5u, 0xff95a470e9ull, 0x0ull);
    c->eip = 0xaa94aeu; recomp_jump(c, 0x403923u); return;  /* 00aa94ae JMP 0x403923 */
}
void fn_00aa94b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa94b3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa94b3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa94b6u, 5u, 0xff959173e9ull, 0x0ull);
    c->eip = 0xaa94b6u; recomp_jump(c, 0x40262eu); return;  /* 00aa94b6 JMP 0x40262e */
}
void fn_00aa94bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa94bbu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa94bb LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa94beu, 5u, 0xff95ce1ce9ull, 0x0ull);
    c->eip = 0xaa94beu; recomp_jump(c, 0x4062dfu); return;  /* 00aa94be JMP 0x4062df */
}
void fn_00aa94d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa94d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa94d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa94d3u, 5u, 0xff95ce07e9ull, 0x0ull);
    c->eip = 0xaa94d3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa94d3 JMP 0x4062df */
}
void fn_00aa94e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa94e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa94e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa94e7u, 5u, 0xff96b0dae9ull, 0x0ull);
    c->eip = 0xaa94e7u; recomp_jump(c, 0x4145c6u); return;  /* 00aa94e7 JMP 0x4145c6 */
}
void fn_00aa94ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa94ecu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aa94ec LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aa94f2u, 5u, 0xff95a42ce9ull, 0x0ull);
    c->eip = 0xaa94f2u; recomp_jump(c, 0x403923u); return;  /* 00aa94f2 JMP 0x403923 */
}
void fn_00aa94f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa94f7u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa94f7 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa94fdu, 5u, 0xff95a421e9ull, 0x0ull);
    c->eip = 0xaa94fdu; recomp_jump(c, 0x403923u); return;  /* 00aa94fd JMP 0x403923 */
}
void fn_00aa9502(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9502u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00aa9502 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00aa9508u, 5u, 0xff95a416e9ull, 0x0ull);
    c->eip = 0xaa9508u; recomp_jump(c, 0x403923u); return;  /* 00aa9508 JMP 0x403923 */
}
void fn_00aa950d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa950du, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00aa950d LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00aa9513u, 5u, 0xff95a40be9ull, 0x0ull);
    c->eip = 0xaa9513u; recomp_jump(c, 0x403923u); return;  /* 00aa9513 JMP 0x403923 */
}
void fn_00aa9518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9518u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aa9518 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aa951eu, 5u, 0xff95a400e9ull, 0x0ull);
    c->eip = 0xaa951eu; recomp_jump(c, 0x403923u); return;  /* 00aa951e JMP 0x403923 */
}
void fn_00aa9523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9523u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9523 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9526u, 5u, 0xff95cdb4e9ull, 0x0ull);
    c->eip = 0xaa9526u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9526 JMP 0x4062df */
}
void fn_00aa952b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa952bu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aa952b LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aa9531u, 5u, 0xff95a3ede9ull, 0x0ull);
    c->eip = 0xaa9531u; recomp_jump(c, 0x403923u); return;  /* 00aa9531 JMP 0x403923 */
}
void fn_00aa9536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9536u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa9536 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9539u, 5u, 0xff959e56e9ull, 0x0ull);
    c->eip = 0xaa9539u; recomp_jump(c, 0x403394u); return;  /* 00aa9539 JMP 0x403394 */
}
void fn_00aa953e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa953eu, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00aa953e LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00aa9544u, 5u, 0xff95a3dae9ull, 0x0ull);
    c->eip = 0xaa9544u; recomp_jump(c, 0x403923u); return;  /* 00aa9544 JMP 0x403923 */
}
void fn_00aa9549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9549u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aa9549 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aa954fu, 5u, 0xff95a3cfe9ull, 0x0ull);
    c->eip = 0xaa954fu; recomp_jump(c, 0x403923u); return;  /* 00aa954f JMP 0x403923 */
}
void fn_00aa9554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9554u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00aa9554 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00aa955au, 5u, 0xff95a3c4e9ull, 0x0ull);
    c->eip = 0xaa955au; recomp_jump(c, 0x403923u); return;  /* 00aa955a JMP 0x403923 */
}
void fn_00aa955f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa955fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa955f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9562u, 5u, 0xff959e2de9ull, 0x0ull);
    c->eip = 0xaa9562u; recomp_jump(c, 0x403394u); return;  /* 00aa9562 JMP 0x403394 */
}
void fn_00aa9567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9567u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa9567 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa956au, 5u, 0xff96affae9ull, 0x0ull);
    c->eip = 0xaa956au; recomp_jump(c, 0x414569u); return;  /* 00aa956a JMP 0x414569 */
}
void fn_00aa956f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa956fu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aa956f LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aa9575u, 5u, 0xff95a3a9e9ull, 0x0ull);
    c->eip = 0xaa9575u; recomp_jump(c, 0x403923u); return;  /* 00aa9575 JMP 0x403923 */
}
void fn_00aa957a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa957au, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aa957a LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aa9580u, 5u, 0xff95a39ee9ull, 0x0ull);
    c->eip = 0xaa9580u; recomp_jump(c, 0x403923u); return;  /* 00aa9580 JMP 0x403923 */
}
void fn_00aa9585(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9585u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aa9585 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aa958bu, 5u, 0xff95a393e9ull, 0x0ull);
    c->eip = 0xaa958bu; recomp_jump(c, 0x403923u); return;  /* 00aa958b JMP 0x403923 */
}
void fn_00aa9590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9590u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa9590 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9593u, 5u, 0xff959dfce9ull, 0x0ull);
    c->eip = 0xaa9593u; recomp_jump(c, 0x403394u); return;  /* 00aa9593 JMP 0x403394 */
}
void fn_00aa9598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9598u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa9598 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa959bu, 5u, 0xff96afc9e9ull, 0x0ull);
    c->eip = 0xaa959bu; recomp_jump(c, 0x414569u); return;  /* 00aa959b JMP 0x414569 */
}
void fn_00aa95a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95a0u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aa95a0 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aa95a6u, 5u, 0xff95a378e9ull, 0x0ull);
    c->eip = 0xaa95a6u; recomp_jump(c, 0x403923u); return;  /* 00aa95a6 JMP 0x403923 */
}
void fn_00aa95ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95abu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00aa95ab LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00aa95b1u, 5u, 0xff95a36de9ull, 0x0ull);
    c->eip = 0xaa95b1u; recomp_jump(c, 0x403923u); return;  /* 00aa95b1 JMP 0x403923 */
}
void fn_00aa95b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95b6u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aa95b6 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aa95bcu, 5u, 0xff95a362e9ull, 0x0ull);
    c->eip = 0xaa95bcu; recomp_jump(c, 0x403923u); return;  /* 00aa95bc JMP 0x403923 */
}
void fn_00aa95c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95c1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa95c1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa95c4u, 5u, 0xff959dcbe9ull, 0x0ull);
    c->eip = 0xaa95c4u; recomp_jump(c, 0x403394u); return;  /* 00aa95c4 JMP 0x403394 */
}
void fn_00aa95c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95c9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa95c9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa95ccu, 5u, 0xff96af98e9ull, 0x0ull);
    c->eip = 0xaa95ccu; recomp_jump(c, 0x414569u); return;  /* 00aa95cc JMP 0x414569 */
}
void fn_00aa95d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95d1u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00aa95d1 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00aa95d7u, 5u, 0xff95a347e9ull, 0x0ull);
    c->eip = 0xaa95d7u; recomp_jump(c, 0x403923u); return;  /* 00aa95d7 JMP 0x403923 */
}
void fn_00aa95dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95dcu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00aa95dc LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00aa95e2u, 5u, 0xff95a33ce9ull, 0x0ull);
    c->eip = 0xaa95e2u; recomp_jump(c, 0x403923u); return;  /* 00aa95e2 JMP 0x403923 */
}
void fn_00aa95e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95e7u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aa95e7 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aa95edu, 5u, 0xff95a331e9ull, 0x0ull);
    c->eip = 0xaa95edu; recomp_jump(c, 0x403923u); return;  /* 00aa95ed JMP 0x403923 */
}
void fn_00aa95f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95f2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa95f2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa95f5u, 5u, 0xff959d9ae9ull, 0x0ull);
    c->eip = 0xaa95f5u; recomp_jump(c, 0x403394u); return;  /* 00aa95f5 JMP 0x403394 */
}
void fn_00aa95fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa95fau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa95fa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa95fdu, 5u, 0xff96af67e9ull, 0x0ull);
    c->eip = 0xaa95fdu; recomp_jump(c, 0x414569u); return;  /* 00aa95fd JMP 0x414569 */
}
void fn_00aa9602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9602u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa9602 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa9605u, 5u, 0xff95a319e9ull, 0x0ull);
    c->eip = 0xaa9605u; recomp_jump(c, 0x403923u); return;  /* 00aa9605 JMP 0x403923 */
}
void fn_00aa960a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa960au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa960a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa960du, 5u, 0xff95a311e9ull, 0x0ull);
    c->eip = 0xaa960du; recomp_jump(c, 0x403923u); return;  /* 00aa960d JMP 0x403923 */
}
void fn_00aa9612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9612u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00aa9612 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00aa9618u, 5u, 0xff95a306e9ull, 0x0ull);
    c->eip = 0xaa9618u; recomp_jump(c, 0x403923u); return;  /* 00aa9618 JMP 0x403923 */
}
void fn_00aa961d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa961du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa961d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9620u, 5u, 0xff959d6fe9ull, 0x0ull);
    c->eip = 0xaa9620u; recomp_jump(c, 0x403394u); return;  /* 00aa9620 JMP 0x403394 */
}
void fn_00aa9625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9625u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9625 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9628u, 5u, 0xff96af3ce9ull, 0x0ull);
    c->eip = 0xaa9628u; recomp_jump(c, 0x414569u); return;  /* 00aa9628 JMP 0x414569 */
}
void fn_00aa962d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa962du, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa962d LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa9630u, 5u, 0xff95a2eee9ull, 0x0ull);
    c->eip = 0xaa9630u; recomp_jump(c, 0x403923u); return;  /* 00aa9630 JMP 0x403923 */
}
void fn_00aa9635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9635u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00aa9635 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00aa963bu, 5u, 0xff95a2e3e9ull, 0x0ull);
    c->eip = 0xaa963bu; recomp_jump(c, 0x403923u); return;  /* 00aa963b JMP 0x403923 */
}
void fn_00aa9640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9640u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa9640 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa9643u, 5u, 0xff96aef5e9ull, 0x0ull);
    c->eip = 0xaa9643u; recomp_jump(c, 0x41453du); return;  /* 00aa9643 JMP 0x41453d */
}
void fn_00aa9654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9654u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa9654 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9657u, 5u, 0xff958fb6e8ull, 0x0ull);
    {   /* 00aa9657 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa965cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa965cu);
    s3_instruction(c, 0x00aa965cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa965c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa965du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa965d RET */
}
void fn_00aa9668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9668u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9668 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa966bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa966b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa966eu, 5u, 0xffb46c5be9ull, 0x0ull);
    c->eip = 0xaa966eu; recomp_jump(c, 0x5f02ceu); return;  /* 00aa966e JMP 0x5f02ce */
}
void fn_00aa9673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9673u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9673 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9676u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aa9676 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aa967cu, 5u, 0xff97ef5be9ull, 0x0ull);
    c->eip = 0xaa967cu; recomp_jump(c, 0x4285dcu); return;  /* 00aa967c JMP 0x4285dc */
}
void fn_00aa9681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9681u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9681 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9684u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aa9684 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aa968au, 5u, 0xff96aeaee9ull, 0x0ull);
    c->eip = 0xaa968au; recomp_jump(c, 0x41453du); return;  /* 00aa968a JMP 0x41453d */
}
void fn_00aa968f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa968fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa968f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9692u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aa9692 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aa9698u, 5u, 0xff96aea0e9ull, 0x0ull);
    c->eip = 0xaa9698u; recomp_jump(c, 0x41453du); return;  /* 00aa9698 JMP 0x41453d */
}
void fn_00aa969d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa969du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa969d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa96a0u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00aa96a0 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00aa96a6u, 5u, 0xffc2c8d4e9ull, 0x0ull);
    c->eip = 0xaa96a6u; recomp_jump(c, 0x6d5f7fu); return;  /* 00aa96a6 JMP 0x6d5f7f */
}
void fn_00aa96ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa96abu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa96ab MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa96aeu, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00aa96ae ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00aa96b4u, 5u, 0xffa5769ee9ull, 0x0ull);
    c->eip = 0xaa96b4u; recomp_jump(c, 0x500d57u); return;  /* 00aa96b4 JMP 0x500d57 */
}
void fn_00aa96b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa96b9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa96b9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa96bcu, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00aa96bc ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00aa96c2u, 5u, 0xffa57690e9ull, 0x0ull);
    c->eip = 0xaa96c2u; recomp_jump(c, 0x500d57u); return;  /* 00aa96c2 JMP 0x500d57 */
}
void fn_00aa96c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa96c7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa96c7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa96cau, 6u, 0xccc181ull, 0x0ull);
    {   /* 00aa96ca ADD ECX,0xcc */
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
    s3_instruction(c, 0x00aa96d0u, 5u, 0xffa57682e9ull, 0x0ull);
    c->eip = 0xaa96d0u; recomp_jump(c, 0x500d57u); return;  /* 00aa96d0 JMP 0x500d57 */
}
void fn_00aa96d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa96d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa96d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa96d8u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00aa96d8 ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00aa96deu, 5u, 0xffa57674e9ull, 0x0ull);
    c->eip = 0xaa96deu; recomp_jump(c, 0x500d57u); return;  /* 00aa96de JMP 0x500d57 */
}
void fn_00aa96e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa96e3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa96e3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa96e6u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00aa96e6 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00aa96ecu, 5u, 0xffa57666e9ull, 0x0ull);
    c->eip = 0xaa96ecu; recomp_jump(c, 0x500d57u); return;  /* 00aa96ec JMP 0x500d57 */
}
void fn_00aa96f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa96f1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa96f1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa96f4u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00aa96f4 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00aa96fau, 5u, 0xff96aec7e9ull, 0x0ull);
    c->eip = 0xaa96fau; recomp_jump(c, 0x4145c6u); return;  /* 00aa96fa JMP 0x4145c6 */
}
void fn_00aa96ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa96ffu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa96ff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9702u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00aa9702 ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00aa9708u, 5u, 0xff96aeb9e9ull, 0x0ull);
    c->eip = 0xaa9708u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9708 JMP 0x4145c6 */
}
void fn_00aa970d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa970du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa970d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9710u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00aa9710 ADD ECX,0xec */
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
    s3_instruction(c, 0x00aa9716u, 5u, 0xff96aeabe9ull, 0x0ull);
    c->eip = 0xaa9716u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9716 JMP 0x4145c6 */
}
void fn_00aa971b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa971bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa971b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa971eu, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00aa971e ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa9724u, 5u, 0xff96ae9de9ull, 0x0ull);
    c->eip = 0xaa9724u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9724 JMP 0x4145c6 */
}
void fn_00aa9729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9729u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9729 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa972cu, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00aa972c ADD ECX,0xf4 */
        uint32_t a_ = c->r[1], b_ = 0xf4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa9732u, 5u, 0xff96ae8fe9ull, 0x0ull);
    c->eip = 0xaa9732u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9732 JMP 0x4145c6 */
}
void fn_00aa9737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9737u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9737 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa973au, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00aa973a ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00aa9740u, 5u, 0xff96ae81e9ull, 0x0ull);
    c->eip = 0xaa9740u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9740 JMP 0x4145c6 */
}
void fn_00aa9745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9745u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9745 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9748u, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00aa9748 ADD ECX,0xfc */
        uint32_t a_ = c->r[1], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa974eu, 5u, 0xff96ae73e9ull, 0x0ull);
    c->eip = 0xaa974eu; recomp_jump(c, 0x4145c6u); return;  /* 00aa974e JMP 0x4145c6 */
}
void fn_00aa9753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9753u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9753 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9756u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00aa9756 ADD ECX,0x100 */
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
    s3_instruction(c, 0x00aa975cu, 5u, 0xff96ae65e9ull, 0x0ull);
    c->eip = 0xaa975cu; recomp_jump(c, 0x4145c6u); return;  /* 00aa975c JMP 0x4145c6 */
}
void fn_00aa9761(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9761u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9761 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9764u, 6u, 0x104c181ull, 0x0ull);
    {   /* 00aa9764 ADD ECX,0x104 */
        uint32_t a_ = c->r[1], b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa976au, 5u, 0xff96ae57e9ull, 0x0ull);
    c->eip = 0xaa976au; recomp_jump(c, 0x4145c6u); return;  /* 00aa976a JMP 0x4145c6 */
}
void fn_00aa976f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa976fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa976f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9772u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00aa9772 ADD ECX,0x108 */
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
    s3_instruction(c, 0x00aa9778u, 5u, 0xff96ae49e9ull, 0x0ull);
    c->eip = 0xaa9778u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9778 JMP 0x4145c6 */
}
void fn_00aa977d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa977du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa977d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9780u, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00aa9780 ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa9786u, 5u, 0xff96addee9ull, 0x0ull);
    c->eip = 0xaa9786u; recomp_jump(c, 0x414569u); return;  /* 00aa9786 JMP 0x414569 */
}
void fn_00aa978b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa978bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa978b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa978eu, 6u, 0x110c181ull, 0x0ull);
    {   /* 00aa978e ADD ECX,0x110 */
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
    s3_instruction(c, 0x00aa9794u, 5u, 0xff97ecffe9ull, 0x0ull);
    c->eip = 0xaa9794u; recomp_jump(c, 0x428498u); return;  /* 00aa9794 JMP 0x428498 */
}
void fn_00aa9799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9799u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9799 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa979cu, 6u, 0x118c181ull, 0x0ull);
    {   /* 00aa979c ADD ECX,0x118 */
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
    s3_instruction(c, 0x00aa97a2u, 5u, 0xff97ee35e9ull, 0x0ull);
    c->eip = 0xaa97a2u; recomp_jump(c, 0x4285dcu); return;  /* 00aa97a2 JMP 0x4285dc */
}
void fn_00aa97a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa97a7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa97a7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa97aau, 6u, 0x120c181ull, 0x0ull);
    {   /* 00aa97aa ADD ECX,0x120 */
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
    s3_instruction(c, 0x00aa97b0u, 5u, 0xff97ee27e9ull, 0x0ull);
    c->eip = 0xaa97b0u; recomp_jump(c, 0x4285dcu); return;  /* 00aa97b0 JMP 0x4285dc */
}
void fn_00aa97b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa97b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa97b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa97b8u, 6u, 0x138c181ull, 0x0ull);
    {   /* 00aa97b8 ADD ECX,0x138 */
        uint32_t a_ = c->r[1], b_ = 0x138u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa97beu, 5u, 0xffc2c7bce9ull, 0x0ull);
    c->eip = 0xaa97beu; recomp_jump(c, 0x6d5f7fu); return;  /* 00aa97be JMP 0x6d5f7f */
}
void fn_00aa97c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa97c3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa97c3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa97c6u, 6u, 0x148c181ull, 0x0ull);
    {   /* 00aa97c6 ADD ECX,0x148 */
        uint32_t a_ = c->r[1], b_ = 0x148u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa97ccu, 5u, 0xffa57533e9ull, 0x0ull);
    c->eip = 0xaa97ccu; recomp_jump(c, 0x500d04u); return;  /* 00aa97cc JMP 0x500d04 */
}
void fn_00aa97dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa97dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa97dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa97dfu, 5u, 0xffb46aeae9ull, 0x0ull);
    c->eip = 0xaa97dfu; recomp_jump(c, 0x5f02ceu); return;  /* 00aa97df JMP 0x5f02ce */
}
void fn_00aa97e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa97e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa97e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa97e7u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aa97e7 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aa97edu, 5u, 0xff97edeae9ull, 0x0ull);
    c->eip = 0xaa97edu; recomp_jump(c, 0x4285dcu); return;  /* 00aa97ed JMP 0x4285dc */
}
void fn_00aa97f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa97f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa97f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa97f5u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aa97f5 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aa97fbu, 5u, 0xff96ad3de9ull, 0x0ull);
    c->eip = 0xaa97fbu; recomp_jump(c, 0x41453du); return;  /* 00aa97fb JMP 0x41453d */
}
void fn_00aa9800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9800u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9800 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9803u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aa9803 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aa9809u, 5u, 0xff96ad2fe9ull, 0x0ull);
    c->eip = 0xaa9809u; recomp_jump(c, 0x41453du); return;  /* 00aa9809 JMP 0x41453d */
}
void fn_00aa980e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa980eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa980e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9811u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00aa9811 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00aa9817u, 5u, 0xffc2c763e9ull, 0x0ull);
    c->eip = 0xaa9817u; recomp_jump(c, 0x6d5f7fu); return;  /* 00aa9817 JMP 0x6d5f7f */
}
void fn_00aa981c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa981cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa981c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa981fu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00aa981f ADD ECX,0xbc */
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
    s3_instruction(c, 0x00aa9825u, 5u, 0xffa5752de9ull, 0x0ull);
    c->eip = 0xaa9825u; recomp_jump(c, 0x500d57u); return;  /* 00aa9825 JMP 0x500d57 */
}
void fn_00aa982a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa982au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa982a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa982du, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00aa982d ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00aa9833u, 5u, 0xffa5751fe9ull, 0x0ull);
    c->eip = 0xaa9833u; recomp_jump(c, 0x500d57u); return;  /* 00aa9833 JMP 0x500d57 */
}
void fn_00aa9838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9838u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9838 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa983bu, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00aa983b ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00aa9841u, 5u, 0xffa57511e9ull, 0x0ull);
    c->eip = 0xaa9841u; recomp_jump(c, 0x500d57u); return;  /* 00aa9841 JMP 0x500d57 */
}
void fn_00aa9846(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9846u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9846 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9849u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00aa9849 ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00aa984fu, 5u, 0xffa57503e9ull, 0x0ull);
    c->eip = 0xaa984fu; recomp_jump(c, 0x500d57u); return;  /* 00aa984f JMP 0x500d57 */
}
void fn_00aa9854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9854u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9854 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9857u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00aa9857 ADD ECX,0xcc */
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
    s3_instruction(c, 0x00aa985du, 5u, 0xffa574f5e9ull, 0x0ull);
    c->eip = 0xaa985du; recomp_jump(c, 0x500d57u); return;  /* 00aa985d JMP 0x500d57 */
}
void fn_00aa9862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9862u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9862 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9865u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00aa9865 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00aa986bu, 5u, 0xff96ad56e9ull, 0x0ull);
    c->eip = 0xaa986bu; recomp_jump(c, 0x4145c6u); return;  /* 00aa986b JMP 0x4145c6 */
}
void fn_00aa9870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9870u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9870 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9873u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00aa9873 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00aa9879u, 5u, 0xff96ad48e9ull, 0x0ull);
    c->eip = 0xaa9879u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9879 JMP 0x4145c6 */
}
void fn_00aa987e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa987eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa987e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9881u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00aa9881 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00aa9887u, 5u, 0xff96ad3ae9ull, 0x0ull);
    c->eip = 0xaa9887u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9887 JMP 0x4145c6 */
}
void fn_00aa988c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa988cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa988c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa988fu, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00aa988f ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00aa9895u, 5u, 0xff96ad2ce9ull, 0x0ull);
    c->eip = 0xaa9895u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9895 JMP 0x4145c6 */
}
void fn_00aa989a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa989au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa989a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa989du, 6u, 0xecc181ull, 0x0ull);
    {   /* 00aa989d ADD ECX,0xec */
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
    s3_instruction(c, 0x00aa98a3u, 5u, 0xff96ad1ee9ull, 0x0ull);
    c->eip = 0xaa98a3u; recomp_jump(c, 0x4145c6u); return;  /* 00aa98a3 JMP 0x4145c6 */
}
void fn_00aa98a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa98a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa98a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa98abu, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00aa98ab ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa98b1u, 5u, 0xff96ad10e9ull, 0x0ull);
    c->eip = 0xaa98b1u; recomp_jump(c, 0x4145c6u); return;  /* 00aa98b1 JMP 0x4145c6 */
}
void fn_00aa98b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa98b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa98b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa98b9u, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00aa98b9 ADD ECX,0xf4 */
        uint32_t a_ = c->r[1], b_ = 0xf4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa98bfu, 5u, 0xff96ad02e9ull, 0x0ull);
    c->eip = 0xaa98bfu; recomp_jump(c, 0x4145c6u); return;  /* 00aa98bf JMP 0x4145c6 */
}
void fn_00aa98c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa98c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa98c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa98c7u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00aa98c7 ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00aa98cdu, 5u, 0xff96acf4e9ull, 0x0ull);
    c->eip = 0xaa98cdu; recomp_jump(c, 0x4145c6u); return;  /* 00aa98cd JMP 0x4145c6 */
}
void fn_00aa98d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa98d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa98d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa98d5u, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00aa98d5 ADD ECX,0xfc */
        uint32_t a_ = c->r[1], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa98dbu, 5u, 0xff96ace6e9ull, 0x0ull);
    c->eip = 0xaa98dbu; recomp_jump(c, 0x4145c6u); return;  /* 00aa98db JMP 0x4145c6 */
}
void fn_00aa98e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa98e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa98e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa98e3u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00aa98e3 ADD ECX,0x100 */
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
    s3_instruction(c, 0x00aa98e9u, 5u, 0xff96acd8e9ull, 0x0ull);
    c->eip = 0xaa98e9u; recomp_jump(c, 0x4145c6u); return;  /* 00aa98e9 JMP 0x4145c6 */
}
void fn_00aa98ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa98eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa98ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa98f1u, 6u, 0x104c181ull, 0x0ull);
    {   /* 00aa98f1 ADD ECX,0x104 */
        uint32_t a_ = c->r[1], b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa98f7u, 5u, 0xff96ac6de9ull, 0x0ull);
    c->eip = 0xaa98f7u; recomp_jump(c, 0x414569u); return;  /* 00aa98f7 JMP 0x414569 */
}
void fn_00aa98fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa98fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa98fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa98ffu, 6u, 0x108c181ull, 0x0ull);
    {   /* 00aa98ff ADD ECX,0x108 */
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
    s3_instruction(c, 0x00aa9905u, 5u, 0xff97eb8ee9ull, 0x0ull);
    c->eip = 0xaa9905u; recomp_jump(c, 0x428498u); return;  /* 00aa9905 JMP 0x428498 */
}
void fn_00aa990a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa990au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa990a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa990du, 6u, 0x110c181ull, 0x0ull);
    {   /* 00aa990d ADD ECX,0x110 */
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
    s3_instruction(c, 0x00aa9913u, 5u, 0xff97ecc4e9ull, 0x0ull);
    c->eip = 0xaa9913u; recomp_jump(c, 0x4285dcu); return;  /* 00aa9913 JMP 0x4285dc */
}
void fn_00aa9918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9918u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9918 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa991bu, 6u, 0x118c181ull, 0x0ull);
    {   /* 00aa991b ADD ECX,0x118 */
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
    s3_instruction(c, 0x00aa9921u, 5u, 0xff97ecb6e9ull, 0x0ull);
    c->eip = 0xaa9921u; recomp_jump(c, 0x4285dcu); return;  /* 00aa9921 JMP 0x4285dc */
}
void fn_00aa9926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9926u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9926 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9929u, 6u, 0x130c181ull, 0x0ull);
    {   /* 00aa9929 ADD ECX,0x130 */
        uint32_t a_ = c->r[1], b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa992fu, 5u, 0xffc2c64be9ull, 0x0ull);
    c->eip = 0xaa992fu; recomp_jump(c, 0x6d5f7fu); return;  /* 00aa992f JMP 0x6d5f7f */
}
void fn_00aa9940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9940u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa9940 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9943u, 5u, 0xff96abf5e9ull, 0x0ull);
    c->eip = 0xaa9943u; recomp_jump(c, 0x41453du); return;  /* 00aa9943 JMP 0x41453d */
}
void fn_00aa9948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9948u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa9948 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa994bu, 5u, 0xff96abede9ull, 0x0ull);
    c->eip = 0xaa994bu; recomp_jump(c, 0x41453du); return;  /* 00aa994b JMP 0x41453d */
}
void fn_00aa9950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9950u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa9950 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa9953u, 5u, 0xff96abe5e9ull, 0x0ull);
    c->eip = 0xaa9953u; recomp_jump(c, 0x41453du); return;  /* 00aa9953 JMP 0x41453d */
}
void fn_00aa9958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9958u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa9958 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa995bu, 5u, 0xff958cfee9ull, 0x0ull);
    c->eip = 0xaa995bu; recomp_jump(c, 0x40265eu); return;  /* 00aa995b JMP 0x40265e */
}
void fn_00aa9960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9960u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa9960 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa9963u, 5u, 0xff958cf6e9ull, 0x0ull);
    c->eip = 0xaa9963u; recomp_jump(c, 0x40265eu); return;  /* 00aa9963 JMP 0x40265e */
}
void fn_00aa9968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9968u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa9968 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa996bu, 5u, 0xff958ceee9ull, 0x0ull);
    c->eip = 0xaa996bu; recomp_jump(c, 0x40265eu); return;  /* 00aa996b JMP 0x40265e */
}
void fn_00aa9970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9970u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9970 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9973u, 5u, 0xff959fabe9ull, 0x0ull);
    c->eip = 0xaa9973u; recomp_jump(c, 0x403923u); return;  /* 00aa9973 JMP 0x403923 */
}
void fn_00aa9978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9978u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9978 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa997bu, 5u, 0xff959fa3e9ull, 0x0ull);
    c->eip = 0xaa997bu; recomp_jump(c, 0x403923u); return;  /* 00aa997b JMP 0x403923 */
}
void fn_00aa9980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9980u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa9980 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9983u, 5u, 0xff959f9be9ull, 0x0ull);
    c->eip = 0xaa9983u; recomp_jump(c, 0x403923u); return;  /* 00aa9983 JMP 0x403923 */
}
void fn_00aa9988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9988u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9988 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa998bu, 5u, 0xff959f93e9ull, 0x0ull);
    c->eip = 0xaa998bu; recomp_jump(c, 0x403923u); return;  /* 00aa998b JMP 0x403923 */
}
void fn_00aa9990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9990u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9990 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9993u, 5u, 0xff959f8be9ull, 0x0ull);
    c->eip = 0xaa9993u; recomp_jump(c, 0x403923u); return;  /* 00aa9993 JMP 0x403923 */
}
void fn_00aa9998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9998u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa9998 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa999bu, 5u, 0xff959f83e9ull, 0x0ull);
    c->eip = 0xaa999bu; recomp_jump(c, 0x403923u); return;  /* 00aa999b JMP 0x403923 */
}
void fn_00aa99a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99a0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa99a0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa99a3u, 5u, 0xff96ab95e9ull, 0x0ull);
    c->eip = 0xaa99a3u; recomp_jump(c, 0x41453du); return;  /* 00aa99a3 JMP 0x41453d */
}
void fn_00aa99a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa99a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa99abu, 5u, 0xff959f73e9ull, 0x0ull);
    c->eip = 0xaa99abu; recomp_jump(c, 0x403923u); return;  /* 00aa99ab JMP 0x403923 */
}
void fn_00aa99b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99b0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa99b0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa99b3u, 5u, 0xff959f6be9ull, 0x0ull);
    c->eip = 0xaa99b3u; recomp_jump(c, 0x403923u); return;  /* 00aa99b3 JMP 0x403923 */
}
void fn_00aa99b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99b8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa99b8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa99bbu, 5u, 0xff959f63e9ull, 0x0ull);
    c->eip = 0xaa99bbu; recomp_jump(c, 0x403923u); return;  /* 00aa99bb JMP 0x403923 */
}
void fn_00aa99c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99c0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa99c0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa99c3u, 5u, 0xff958c96e9ull, 0x0ull);
    c->eip = 0xaa99c3u; recomp_jump(c, 0x40265eu); return;  /* 00aa99c3 JMP 0x40265e */
}
void fn_00aa99c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa99c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa99cbu, 5u, 0xff958c8ee9ull, 0x0ull);
    c->eip = 0xaa99cbu; recomp_jump(c, 0x40265eu); return;  /* 00aa99cb JMP 0x40265e */
}
void fn_00aa99d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99d0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa99d0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa99d3u, 5u, 0xff96abeee9ull, 0x0ull);
    c->eip = 0xaa99d3u; recomp_jump(c, 0x4145c6u); return;  /* 00aa99d3 JMP 0x4145c6 */
}
void fn_00aa99d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99d8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa99d8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa99dbu, 5u, 0xff96ab5de9ull, 0x0ull);
    c->eip = 0xaa99dbu; recomp_jump(c, 0x41453du); return;  /* 00aa99db JMP 0x41453d */
}
void fn_00aa99e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99e0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa99e0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa99e3u, 5u, 0xff959f3be9ull, 0x0ull);
    c->eip = 0xaa99e3u; recomp_jump(c, 0x403923u); return;  /* 00aa99e3 JMP 0x403923 */
}
void fn_00aa99e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99e8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa99e8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa99ebu, 5u, 0xff959f33e9ull, 0x0ull);
    c->eip = 0xaa99ebu; recomp_jump(c, 0x403923u); return;  /* 00aa99eb JMP 0x403923 */
}
void fn_00aa99f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa99f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa99f3u, 5u, 0xff958c66e9ull, 0x0ull);
    c->eip = 0xaa99f3u; recomp_jump(c, 0x40265eu); return;  /* 00aa99f3 JMP 0x40265e */
}
void fn_00aa99f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa99f8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa99f8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa99fbu, 5u, 0xff959f23e9ull, 0x0ull);
    c->eip = 0xaa99fbu; recomp_jump(c, 0x403923u); return;  /* 00aa99fb JMP 0x403923 */
}
void fn_00aa9a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a00u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa9a00 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa9a03u, 5u, 0xff95998ce9ull, 0x0ull);
    c->eip = 0xaa9a03u; recomp_jump(c, 0x403394u); return;  /* 00aa9a03 JMP 0x403394 */
}
void fn_00aa9a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa9a08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa9a0bu, 5u, 0xff959984e9ull, 0x0ull);
    c->eip = 0xaa9a0bu; recomp_jump(c, 0x403394u); return;  /* 00aa9a0b JMP 0x403394 */
}
void fn_00aa9a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a10u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9a10 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9a13u, 5u, 0xff959f0be9ull, 0x0ull);
    c->eip = 0xaa9a13u; recomp_jump(c, 0x403923u); return;  /* 00aa9a13 JMP 0x403923 */
}
void fn_00aa9a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a18u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa9a18 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9a1bu, 5u, 0xff959f03e9ull, 0x0ull);
    c->eip = 0xaa9a1bu; recomp_jump(c, 0x403923u); return;  /* 00aa9a1b JMP 0x403923 */
}
void fn_00aa9a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a20u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9a20 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9a23u, 5u, 0xff959efbe9ull, 0x0ull);
    c->eip = 0xaa9a23u; recomp_jump(c, 0x403923u); return;  /* 00aa9a23 JMP 0x403923 */
}
void fn_00aa9a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a28u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa9a28 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9a2bu, 5u, 0xff959ef3e9ull, 0x0ull);
    c->eip = 0xaa9a2bu; recomp_jump(c, 0x403923u); return;  /* 00aa9a2b JMP 0x403923 */
}
void fn_00aa9a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a30u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa9a30 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9a33u, 5u, 0xff959eebe9ull, 0x0ull);
    c->eip = 0xaa9a33u; recomp_jump(c, 0x403923u); return;  /* 00aa9a33 JMP 0x403923 */
}
void fn_00aa9a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a38u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa9a38 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9a3bu, 5u, 0xff959ee3e9ull, 0x0ull);
    c->eip = 0xaa9a3bu; recomp_jump(c, 0x403923u); return;  /* 00aa9a3b JMP 0x403923 */
}
void fn_00aa9a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a40u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa9a40 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa9a43u, 5u, 0xff958c16e9ull, 0x0ull);
    c->eip = 0xaa9a43u; recomp_jump(c, 0x40265eu); return;  /* 00aa9a43 JMP 0x40265e */
}
void fn_00aa9a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a48u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa9a48 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9a4bu, 5u, 0xff96ab76e9ull, 0x0ull);
    c->eip = 0xaa9a4bu; recomp_jump(c, 0x4145c6u); return;  /* 00aa9a4b JMP 0x4145c6 */
}
void fn_00aa9a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a50u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa9a50 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa9a53u, 5u, 0xff96aae5e9ull, 0x0ull);
    c->eip = 0xaa9a53u; recomp_jump(c, 0x41453du); return;  /* 00aa9a53 JMP 0x41453d */
}
void fn_00aa9a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a58u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9a58 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9a5bu, 5u, 0xff959ec3e9ull, 0x0ull);
    c->eip = 0xaa9a5bu; recomp_jump(c, 0x403923u); return;  /* 00aa9a5b JMP 0x403923 */
}
void fn_00aa9a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a60u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa9a60 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9a63u, 5u, 0xff959ebbe9ull, 0x0ull);
    c->eip = 0xaa9a63u; recomp_jump(c, 0x403923u); return;  /* 00aa9a63 JMP 0x403923 */
}
void fn_00aa9a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a68u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9a68 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9a6bu, 5u, 0xff959eb3e9ull, 0x0ull);
    c->eip = 0xaa9a6bu; recomp_jump(c, 0x403923u); return;  /* 00aa9a6b JMP 0x403923 */
}
void fn_00aa9a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a70u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa9a70 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9a73u, 5u, 0xff959eabe9ull, 0x0ull);
    c->eip = 0xaa9a73u; recomp_jump(c, 0x403923u); return;  /* 00aa9a73 JMP 0x403923 */
}
void fn_00aa9a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a78u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa9a78 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9a7bu, 5u, 0xff959ea3e9ull, 0x0ull);
    c->eip = 0xaa9a7bu; recomp_jump(c, 0x403923u); return;  /* 00aa9a7b JMP 0x403923 */
}
void fn_00aa9a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a80u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa9a80 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa9a83u, 5u, 0xff959e9be9ull, 0x0ull);
    c->eip = 0xaa9a83u; recomp_jump(c, 0x403923u); return;  /* 00aa9a83 JMP 0x403923 */
}
void fn_00aa9a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a94u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa9a94 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa9a97u, 5u, 0xff958bc2e9ull, 0x0ull);
    c->eip = 0xaa9a97u; recomp_jump(c, 0x40265eu); return;  /* 00aa9a97 JMP 0x40265e */
}
void fn_00aa9a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9a9cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9a9c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9a9fu, 5u, 0xff958bbae9ull, 0x0ull);
    c->eip = 0xaa9a9fu; recomp_jump(c, 0x40265eu); return;  /* 00aa9a9f JMP 0x40265e */
}
void fn_00aa9aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9aa4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa9aa4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9aa7u, 5u, 0xff96ab1ae9ull, 0x0ull);
    c->eip = 0xaa9aa7u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9aa7 JMP 0x4145c6 */
}
void fn_00aa9aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9aacu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa9aac MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9aafu, 5u, 0xff96aa89e9ull, 0x0ull);
    c->eip = 0xaa9aafu; recomp_jump(c, 0x41453du); return;  /* 00aa9aaf JMP 0x41453d */
}
void fn_00aa9ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ab4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9ab4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9ab7u, 5u, 0xff96ab0ae9ull, 0x0ull);
    c->eip = 0xaa9ab7u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9ab7 JMP 0x4145c6 */
}
void fn_00aa9abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9abcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa9abc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa9abfu, 5u, 0xff959e5fe9ull, 0x0ull);
    c->eip = 0xaa9abfu; recomp_jump(c, 0x403923u); return;  /* 00aa9abf JMP 0x403923 */
}
void fn_00aa9ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ac4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa9ac4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa9ac7u, 5u, 0xff959e57e9ull, 0x0ull);
    c->eip = 0xaa9ac7u; recomp_jump(c, 0x403923u); return;  /* 00aa9ac7 JMP 0x403923 */
}
void fn_00aa9ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ad8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa9ad8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa9adbu, 5u, 0xff959e43e9ull, 0x0ull);
    c->eip = 0xaa9adbu; recomp_jump(c, 0x403923u); return;  /* 00aa9adb JMP 0x403923 */
}
void fn_00aa9ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ae0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa9ae0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa9ae3u, 5u, 0xff959e3be9ull, 0x0ull);
    c->eip = 0xaa9ae3u; recomp_jump(c, 0x403923u); return;  /* 00aa9ae3 JMP 0x403923 */
}
void fn_00aa9ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ae8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9ae8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9aebu, 5u, 0xff96aa4de9ull, 0x0ull);
    c->eip = 0xaa9aebu; recomp_jump(c, 0x41453du); return;  /* 00aa9aeb JMP 0x41453d */
}
void fn_00aa9af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9af0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa9af0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa9af3u, 5u, 0xff959e2be9ull, 0x0ull);
    c->eip = 0xaa9af3u; recomp_jump(c, 0x403923u); return;  /* 00aa9af3 JMP 0x403923 */
}
void fn_00aa9af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9af8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa9af8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa9afbu, 5u, 0xff959e23e9ull, 0x0ull);
    c->eip = 0xaa9afbu; recomp_jump(c, 0x403923u); return;  /* 00aa9afb JMP 0x403923 */
}
void fn_00aa9b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9b00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9b03u, 5u, 0xff96aa35e9ull, 0x0ull);
    c->eip = 0xaa9b03u; recomp_jump(c, 0x41453du); return;  /* 00aa9b03 JMP 0x41453d */
}
void fn_00aa9b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b08u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa9b08 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa9b0bu, 5u, 0xff959e13e9ull, 0x0ull);
    c->eip = 0xaa9b0bu; recomp_jump(c, 0x403923u); return;  /* 00aa9b0b JMP 0x403923 */
}
void fn_00aa9b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b10u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa9b10 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa9b13u, 5u, 0xff959e0be9ull, 0x0ull);
    c->eip = 0xaa9b13u; recomp_jump(c, 0x403923u); return;  /* 00aa9b13 JMP 0x403923 */
}
void fn_00aa9b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9b18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9b1bu, 5u, 0xff96aa1de9ull, 0x0ull);
    c->eip = 0xaa9b1bu; recomp_jump(c, 0x41453du); return;  /* 00aa9b1b JMP 0x41453d */
}
void fn_00aa9b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa9b20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa9b23u, 5u, 0xff959dfbe9ull, 0x0ull);
    c->eip = 0xaa9b23u; recomp_jump(c, 0x403923u); return;  /* 00aa9b23 JMP 0x403923 */
}
void fn_00aa9b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b28u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa9b28 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa9b2bu, 5u, 0xff959df3e9ull, 0x0ull);
    c->eip = 0xaa9b2bu; recomp_jump(c, 0x403923u); return;  /* 00aa9b2b JMP 0x403923 */
}
void fn_00aa9b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b30u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9b30 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9b33u, 5u, 0xff96aa05e9ull, 0x0ull);
    c->eip = 0xaa9b33u; recomp_jump(c, 0x41453du); return;  /* 00aa9b33 JMP 0x41453d */
}
void fn_00aa9b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b38u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa9b38 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa9b3bu, 5u, 0xff959de3e9ull, 0x0ull);
    c->eip = 0xaa9b3bu; recomp_jump(c, 0x403923u); return;  /* 00aa9b3b JMP 0x403923 */
}
void fn_00aa9b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b40u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa9b40 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa9b43u, 5u, 0xff959ddbe9ull, 0x0ull);
    c->eip = 0xaa9b43u; recomp_jump(c, 0x403923u); return;  /* 00aa9b43 JMP 0x403923 */
}
void fn_00aa9b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b48u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9b48 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9b4bu, 5u, 0xff96a9ede9ull, 0x0ull);
    c->eip = 0xaa9b4bu; recomp_jump(c, 0x41453du); return;  /* 00aa9b4b JMP 0x41453d */
}
void fn_00aa9b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b50u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa9b50 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa9b53u, 5u, 0xff959dcbe9ull, 0x0ull);
    c->eip = 0xaa9b53u; recomp_jump(c, 0x403923u); return;  /* 00aa9b53 JMP 0x403923 */
}
void fn_00aa9b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b58u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa9b58 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa9b5bu, 5u, 0xff959dc3e9ull, 0x0ull);
    c->eip = 0xaa9b5bu; recomp_jump(c, 0x403923u); return;  /* 00aa9b5b JMP 0x403923 */
}
void fn_00aa9b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b60u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa9b60 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa9b63u, 5u, 0xff96a9d5e9ull, 0x0ull);
    c->eip = 0xaa9b63u; recomp_jump(c, 0x41453du); return;  /* 00aa9b63 JMP 0x41453d */
}
void fn_00aa9b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b74u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa9b74 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9b77u, 5u, 0xff958a96e8ull, 0x0ull);
    {   /* 00aa9b77 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa9b7cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa9b7cu);
    s3_instruction(c, 0x00aa9b7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa9b7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa9b7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa9b7d RET */
}
void fn_00aa9b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b88u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa9b88 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa9b8bu, 5u, 0xff96aa36e9ull, 0x0ull);
    c->eip = 0xaa9b8bu; recomp_jump(c, 0x4145c6u); return;  /* 00aa9b8b JMP 0x4145c6 */
}
void fn_00aa9b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b90u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa9b90 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9b93u, 5u, 0xff96a9a5e9ull, 0x0ull);
    c->eip = 0xaa9b93u; recomp_jump(c, 0x41453du); return;  /* 00aa9b93 JMP 0x41453d */
}
void fn_00aa9b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9b98u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa9b98 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa9b9bu, 5u, 0xff96a99de9ull, 0x0ull);
    c->eip = 0xaa9b9bu; recomp_jump(c, 0x41453du); return;  /* 00aa9b9b JMP 0x41453d */
}
void fn_00aa9ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ba0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa9ba0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9ba3u, 5u, 0xff96aa1ee9ull, 0x0ull);
    c->eip = 0xaa9ba3u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9ba3 JMP 0x4145c6 */
}
void fn_00aa9ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ba8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa9ba8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa9babu, 5u, 0xff96a98de9ull, 0x0ull);
    c->eip = 0xaa9babu; recomp_jump(c, 0x41453du); return;  /* 00aa9bab JMP 0x41453d */
}
void fn_00aa9bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9bb0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa9bb0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9bb3u, 5u, 0xff96aa0ee9ull, 0x0ull);
    c->eip = 0xaa9bb3u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9bb3 JMP 0x4145c6 */
}
void fn_00aa9bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9bc4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9bc4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9bc7u, 5u, 0xff959d57e9ull, 0x0ull);
    c->eip = 0xaa9bc7u; recomp_jump(c, 0x403923u); return;  /* 00aa9bc7 JMP 0x403923 */
}
void fn_00aa9bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9bccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9bcc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9bcfu, 5u, 0xff959d4fe9ull, 0x0ull);
    c->eip = 0xaa9bcfu; recomp_jump(c, 0x403923u); return;  /* 00aa9bcf JMP 0x403923 */
}
void fn_00aa9bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9bd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9bd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9bd7u, 5u, 0xff959d47e9ull, 0x0ull);
    c->eip = 0xaa9bd7u; recomp_jump(c, 0x403923u); return;  /* 00aa9bd7 JMP 0x403923 */
}
void fn_00aa9bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9bdcu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa9bdc LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa9bdfu, 5u, 0xff959d3fe9ull, 0x0ull);
    c->eip = 0xaa9bdfu; recomp_jump(c, 0x403923u); return;  /* 00aa9bdf JMP 0x403923 */
}
void fn_00aa9be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9be4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa9be4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa9be7u, 5u, 0xff959d37e9ull, 0x0ull);
    c->eip = 0xaa9be7u; recomp_jump(c, 0x403923u); return;  /* 00aa9be7 JMP 0x403923 */
}
void fn_00aa9bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9becu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa9bec LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa9befu, 5u, 0xff959d2fe9ull, 0x0ull);
    c->eip = 0xaa9befu; recomp_jump(c, 0x403923u); return;  /* 00aa9bef JMP 0x403923 */
}
void fn_00aa9bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9bf4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa9bf4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa9bf7u, 5u, 0xff959d27e9ull, 0x0ull);
    c->eip = 0xaa9bf7u; recomp_jump(c, 0x403923u); return;  /* 00aa9bf7 JMP 0x403923 */
}
void fn_00aa9bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9bfcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa9bfc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa9bffu, 5u, 0xff959d1fe9ull, 0x0ull);
    c->eip = 0xaa9bffu; recomp_jump(c, 0x403923u); return;  /* 00aa9bff JMP 0x403923 */
}
void fn_00aa9c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa9c10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa9c13u, 5u, 0xff95977ce9ull, 0x0ull);
    c->eip = 0xaa9c13u; recomp_jump(c, 0x403394u); return;  /* 00aa9c13 JMP 0x403394 */
}
void fn_00aa9c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa9c18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9c1bu, 5u, 0xff95c6bfe9ull, 0x0ull);
    c->eip = 0xaa9c1bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9c1b JMP 0x4062df */
}
void fn_00aa9c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c20u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa9c20 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9c23u, 5u, 0xff95c6b7e9ull, 0x0ull);
    c->eip = 0xaa9c23u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9c23 JMP 0x4062df */
}
void fn_00aa9c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c28u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa9c28 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9c2bu, 5u, 0xff95c6afe9ull, 0x0ull);
    c->eip = 0xaa9c2bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9c2b JMP 0x4062df */
}
void fn_00aa9c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa9c30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa9c33u, 5u, 0xff95c6a7e9ull, 0x0ull);
    c->eip = 0xaa9c33u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9c33 JMP 0x4062df */
}
void fn_00aa9c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c38u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9c38 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9c3bu, 5u, 0xff95c69fe9ull, 0x0ull);
    c->eip = 0xaa9c3bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9c3b JMP 0x4062df */
}
void fn_00aa9c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c40u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa9c40 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9c43u, 5u, 0xff96a8f5e9ull, 0x0ull);
    c->eip = 0xaa9c43u; recomp_jump(c, 0x41453du); return;  /* 00aa9c43 JMP 0x41453d */
}
void fn_00aa9c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c48u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa9c48 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9c4bu, 5u, 0xff96a976e9ull, 0x0ull);
    c->eip = 0xaa9c4bu; recomp_jump(c, 0x4145c6u); return;  /* 00aa9c4b JMP 0x4145c6 */
}
void fn_00aa9c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c50u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa9c50 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9c53u, 5u, 0xff96a8e5e9ull, 0x0ull);
    c->eip = 0xaa9c53u; recomp_jump(c, 0x41453du); return;  /* 00aa9c53 JMP 0x41453d */
}
void fn_00aa9c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c58u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aa9c58 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9c5bu, 5u, 0xff96a966e9ull, 0x0ull);
    c->eip = 0xaa9c5bu; recomp_jump(c, 0x4145c6u); return;  /* 00aa9c5b JMP 0x4145c6 */
}
void fn_00aa9c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c6cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa9c6c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa9c6fu, 5u, 0xff959cafe9ull, 0x0ull);
    c->eip = 0xaa9c6fu; recomp_jump(c, 0x403923u); return;  /* 00aa9c6f JMP 0x403923 */
}
void fn_00aa9c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c74u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa9c74 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9c77u, 5u, 0xff959ca7e9ull, 0x0ull);
    c->eip = 0xaa9c77u; recomp_jump(c, 0x403923u); return;  /* 00aa9c77 JMP 0x403923 */
}
void fn_00aa9c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c88u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9c88 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9c8bu, 5u, 0xff95899ee9ull, 0x0ull);
    c->eip = 0xaa9c8bu; recomp_jump(c, 0x40262eu); return;  /* 00aa9c8b JMP 0x40262e */
}
void fn_00aa9c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c90u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa9c90 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa9c93u, 5u, 0xff9589c6e9ull, 0x0ull);
    c->eip = 0xaa9c93u; recomp_jump(c, 0x40265eu); return;  /* 00aa9c93 JMP 0x40265e */
}
void fn_00aa9c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9c98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9c98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9c9bu, 5u, 0xff9589bee9ull, 0x0ull);
    c->eip = 0xaa9c9bu; recomp_jump(c, 0x40265eu); return;  /* 00aa9c9b JMP 0x40265e */
}
void fn_00aa9ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ca0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa9ca0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa9ca3u, 5u, 0xff959c7be9ull, 0x0ull);
    c->eip = 0xaa9ca3u; recomp_jump(c, 0x403923u); return;  /* 00aa9ca3 JMP 0x403923 */
}
void fn_00aa9ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ca8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa9ca8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa9cabu, 5u, 0xff959c73e9ull, 0x0ull);
    c->eip = 0xaa9cabu; recomp_jump(c, 0x403923u); return;  /* 00aa9cab JMP 0x403923 */
}
void fn_00aa9cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9cb0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aa9cb0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9cb3u, 5u, 0xff9596dce9ull, 0x0ull);
    c->eip = 0xaa9cb3u; recomp_jump(c, 0x403394u); return;  /* 00aa9cb3 JMP 0x403394 */
}
void fn_00aa9cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9cb8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa9cb8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa9cbbu, 5u, 0xff959c63e9ull, 0x0ull);
    c->eip = 0xaa9cbbu; recomp_jump(c, 0x403923u); return;  /* 00aa9cbb JMP 0x403923 */
}
void fn_00aa9cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9cc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa9cc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9cc3u, 5u, 0xff958966e9ull, 0x0ull);
    c->eip = 0xaa9cc3u; recomp_jump(c, 0x40262eu); return;  /* 00aa9cc3 JMP 0x40262e */
}
void fn_00aa9cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9cc8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa9cc8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9ccbu, 5u, 0xff9596c4e9ull, 0x0ull);
    c->eip = 0xaa9ccbu; recomp_jump(c, 0x403394u); return;  /* 00aa9ccb JMP 0x403394 */
}
void fn_00aa9cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9cd0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa9cd0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa9cd3u, 5u, 0xff959c4be9ull, 0x0ull);
    c->eip = 0xaa9cd3u; recomp_jump(c, 0x403923u); return;  /* 00aa9cd3 JMP 0x403923 */
}
void fn_00aa9cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9cd8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9cd8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9cdbu, 5u, 0xff958941e9ull, 0x0ull);
    c->eip = 0xaa9cdbu; recomp_jump(c, 0x402621u); return;  /* 00aa9cdb JMP 0x402621 */
}
void fn_00aa9ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ce0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa9ce0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9ce3u, 5u, 0xff9596ace9ull, 0x0ull);
    c->eip = 0xaa9ce3u; recomp_jump(c, 0x403394u); return;  /* 00aa9ce3 JMP 0x403394 */
}
void fn_00aa9ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ce8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa9ce8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa9cebu, 5u, 0xff959c33e9ull, 0x0ull);
    c->eip = 0xaa9cebu; recomp_jump(c, 0x403923u); return;  /* 00aa9ceb JMP 0x403923 */
}
void fn_00aa9cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9cf0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9cf0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9cf3u, 5u, 0xff958966e9ull, 0x0ull);
    c->eip = 0xaa9cf3u; recomp_jump(c, 0x40265eu); return;  /* 00aa9cf3 JMP 0x40265e */
}
void fn_00aa9d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d04u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa9d04 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9d07u, 5u, 0xff97a9f8e9ull, 0x0ull);
    c->eip = 0xaa9d07u; recomp_jump(c, 0x424704u); return;  /* 00aa9d07 JMP 0x424704 */
}
void fn_00aa9d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa9d18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa9d1bu, 5u, 0xff95c5bfe9ull, 0x0ull);
    c->eip = 0xaa9d1bu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9d1b JMP 0x4062df */
}
void fn_00aa9d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d20u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa9d20 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa9d23u, 5u, 0xff97a9dce9ull, 0x0ull);
    c->eip = 0xaa9d23u; recomp_jump(c, 0x424704u); return;  /* 00aa9d23 JMP 0x424704 */
}
void fn_00aa9d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d28u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aa9d28 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9d2bu, 5u, 0xff9588e2e8ull, 0x0ull);
    {   /* 00aa9d2b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa9d30u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa9d30u);
    s3_instruction(c, 0x00aa9d30u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa9d30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa9d31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa9d31 RET */
}
void fn_00aa9d32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d32u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa9d32 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa9d35u, 5u, 0xff97e949e9ull, 0x0ull);
    c->eip = 0xaa9d35u; recomp_jump(c, 0x428683u); return;  /* 00aa9d35 JMP 0x428683 */
}
void fn_00aa9d3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d3au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9d3a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9d3du, 5u, 0xff95c59de9ull, 0x0ull);
    c->eip = 0xaa9d3du; recomp_jump(c, 0x4062dfu); return;  /* 00aa9d3d JMP 0x4062df */
}
void fn_00aa9d42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d42u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa9d42 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9d45u, 5u, 0xff95c595e9ull, 0x0ull);
    c->eip = 0xaa9d45u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9d45 JMP 0x4062df */
}
void fn_00aa9d4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d4au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa9d4a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa9d4du, 5u, 0xffa57005e9ull, 0x0ull);
    c->eip = 0xaa9d4du; recomp_jump(c, 0x500d57u); return;  /* 00aa9d4d JMP 0x500d57 */
}
void fn_00aa9d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d52u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa9d52 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa9d55u, 5u, 0xff959bc9e9ull, 0x0ull);
    c->eip = 0xaa9d55u; recomp_jump(c, 0x403923u); return;  /* 00aa9d55 JMP 0x403923 */
}
void fn_00aa9d5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d5au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa9d5a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa9d5du, 5u, 0xff959bc1e9ull, 0x0ull);
    c->eip = 0xaa9d5du; recomp_jump(c, 0x403923u); return;  /* 00aa9d5d JMP 0x403923 */
}
void fn_00aa9d62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d62u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa9d62 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9d65u, 5u, 0xff95962ae9ull, 0x0ull);
    c->eip = 0xaa9d65u; recomp_jump(c, 0x403394u); return;  /* 00aa9d65 JMP 0x403394 */
}
void fn_00aa9d6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d6au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aa9d6a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aa9d70u, 5u, 0xff959baee9ull, 0x0ull);
    c->eip = 0xaa9d70u; recomp_jump(c, 0x403923u); return;  /* 00aa9d70 JMP 0x403923 */
}
void fn_00aa9d75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d75u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9d75 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9d78u, 5u, 0xff9588b1e9ull, 0x0ull);
    c->eip = 0xaa9d78u; recomp_jump(c, 0x40262eu); return;  /* 00aa9d78 JMP 0x40262e */
}
void fn_00aa9d7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d7du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa9d7d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9d80u, 5u, 0xff95c55ae9ull, 0x0ull);
    c->eip = 0xaa9d80u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9d80 JMP 0x4062df */
}
void fn_00aa9d85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d85u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9d85 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9d88u, 5u, 0xff95c552e9ull, 0x0ull);
    c->eip = 0xaa9d88u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9d88 JMP 0x4062df */
}
void fn_00aa9d8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d8du, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aa9d8d MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9d90u, 5u, 0xff9595ffe9ull, 0x0ull);
    c->eip = 0xaa9d90u; recomp_jump(c, 0x403394u); return;  /* 00aa9d90 JMP 0x403394 */
}
void fn_00aa9d95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9d95u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa9d95 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa9d9bu, 5u, 0xff959b83e9ull, 0x0ull);
    c->eip = 0xaa9d9bu; recomp_jump(c, 0x403923u); return;  /* 00aa9d9b JMP 0x403923 */
}
void fn_00aa9da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9da0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa9da0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa9da3u, 5u, 0xff958886e9ull, 0x0ull);
    c->eip = 0xaa9da3u; recomp_jump(c, 0x40262eu); return;  /* 00aa9da3 JMP 0x40262e */
}
void fn_00aa9da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9da8u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aa9da8 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9dabu, 5u, 0xff9595e4e9ull, 0x0ull);
    c->eip = 0xaa9dabu; recomp_jump(c, 0x403394u); return;  /* 00aa9dab JMP 0x403394 */
}
void fn_00aa9db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9db0u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aa9db0 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aa9db6u, 5u, 0xff959b68e9ull, 0x0ull);
    c->eip = 0xaa9db6u; recomp_jump(c, 0x403923u); return;  /* 00aa9db6 JMP 0x403923 */
}
void fn_00aa9dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9dbbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa9dbb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9dbeu, 5u, 0xffa56f94e9ull, 0x0ull);
    c->eip = 0xaa9dbeu; recomp_jump(c, 0x500d57u); return;  /* 00aa9dbe JMP 0x500d57 */
}
void fn_00aa9dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9dc3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9dc3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9dc6u, 5u, 0xff95c514e9ull, 0x0ull);
    c->eip = 0xaa9dc6u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9dc6 JMP 0x4062df */
}
void fn_00aa9dcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9dcbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9dcb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9dceu, 5u, 0xff95c50ce9ull, 0x0ull);
    c->eip = 0xaa9dceu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9dce JMP 0x4062df */
}
void fn_00aa9dd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9dd3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9dd3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9dd6u, 5u, 0xff95c504e9ull, 0x0ull);
    c->eip = 0xaa9dd6u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9dd6 JMP 0x4062df */
}
void fn_00aa9ddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ddbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9ddb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9ddeu, 5u, 0xff95c4fce9ull, 0x0ull);
    c->eip = 0xaa9ddeu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9dde JMP 0x4062df */
}
void fn_00aa9de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9de3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa9de3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa9de6u, 5u, 0xff959b38e9ull, 0x0ull);
    c->eip = 0xaa9de6u; recomp_jump(c, 0x403923u); return;  /* 00aa9de6 JMP 0x403923 */
}
void fn_00aa9deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9debu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa9deb LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa9deeu, 5u, 0xff959b30e9ull, 0x0ull);
    c->eip = 0xaa9deeu; recomp_jump(c, 0x403923u); return;  /* 00aa9dee JMP 0x403923 */
}
void fn_00aa9df3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9df3u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aa9df3 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9df6u, 5u, 0xff959599e9ull, 0x0ull);
    c->eip = 0xaa9df6u; recomp_jump(c, 0x403394u); return;  /* 00aa9df6 JMP 0x403394 */
}
void fn_00aa9dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9dfbu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aa9dfb LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aa9e01u, 5u, 0xff959b1de9ull, 0x0ull);
    c->eip = 0xaa9e01u; recomp_jump(c, 0x403923u); return;  /* 00aa9e01 JMP 0x403923 */
}
void fn_00aa9e06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e06u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa9e06 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa9e09u, 5u, 0xff958820e9ull, 0x0ull);
    c->eip = 0xaa9e09u; recomp_jump(c, 0x40262eu); return;  /* 00aa9e09 JMP 0x40262e */
}
void fn_00aa9e0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e0eu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aa9e0e MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9e11u, 5u, 0xff95957ee9ull, 0x0ull);
    c->eip = 0xaa9e11u; recomp_jump(c, 0x403394u); return;  /* 00aa9e11 JMP 0x403394 */
}
void fn_00aa9e16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e16u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa9e16 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa9e1cu, 5u, 0xff959b02e9ull, 0x0ull);
    c->eip = 0xaa9e1cu; recomp_jump(c, 0x403923u); return;  /* 00aa9e1c JMP 0x403923 */
}
void fn_00aa9e21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e21u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa9e21 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa9e24u, 5u, 0xff95c4b6e9ull, 0x0ull);
    c->eip = 0xaa9e24u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9e24 JMP 0x4062df */
}
void fn_00aa9e29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e29u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9e29 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9e2cu, 5u, 0xff95c4aee9ull, 0x0ull);
    c->eip = 0xaa9e2cu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9e2c JMP 0x4062df */
}
void fn_00aa9e31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e31u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa9e31 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa9e34u, 5u, 0xff95c4a6e9ull, 0x0ull);
    c->eip = 0xaa9e34u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9e34 JMP 0x4062df */
}
void fn_00aa9e39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e39u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00aa9e39 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa9e3cu, 5u, 0xff9587d1e8ull, 0x0ull);
    {   /* 00aa9e3c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa9e41u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa9e41u);
    s3_instruction(c, 0x00aa9e41u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa9e41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa9e42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa9e42 RET */
}
void fn_00aa9e43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e43u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa9e43 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa9e46u, 5u, 0xff97e838e9ull, 0x0ull);
    c->eip = 0xaa9e46u; recomp_jump(c, 0x428683u); return;  /* 00aa9e46 JMP 0x428683 */
}
void fn_00aa9e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e4bu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aa9e4b MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9e4eu, 5u, 0xff95c48ce9ull, 0x0ull);
    c->eip = 0xaa9e4eu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9e4e JMP 0x4062df */
}
void fn_00aa9e53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e53u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa9e53 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa9e56u, 5u, 0xff97a8a9e9ull, 0x0ull);
    c->eip = 0xaa9e56u; recomp_jump(c, 0x424704u); return;  /* 00aa9e56 JMP 0x424704 */
}
void fn_00aa9e5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e5bu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aa9e5b MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa9e5eu, 5u, 0xff95c47ce9ull, 0x0ull);
    c->eip = 0xaa9e5eu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9e5e JMP 0x4062df */
}
void fn_00aa9e63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e63u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9e63 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9e66u, 5u, 0xff95c474e9ull, 0x0ull);
    c->eip = 0xaa9e66u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9e66 JMP 0x4062df */
}
void fn_00aa9e6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e6bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa9e6b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa9e6eu, 5u, 0xff97a891e9ull, 0x0ull);
    c->eip = 0xaa9e6eu; recomp_jump(c, 0x424704u); return;  /* 00aa9e6e JMP 0x424704 */
}
void fn_00aa9e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e80u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa9e80 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa9e83u, 5u, 0xff95c457e9ull, 0x0ull);
    c->eip = 0xaa9e83u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9e83 JMP 0x4062df */
}
void fn_00aa9e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa9e88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa9e8bu, 5u, 0xff97a874e9ull, 0x0ull);
    c->eip = 0xaa9e8bu; recomp_jump(c, 0x424704u); return;  /* 00aa9e8b JMP 0x424704 */
}
void fn_00aa9e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9e9cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9e9c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9e9fu, 5u, 0xff959a7fe9ull, 0x0ull);
    c->eip = 0xaa9e9fu; recomp_jump(c, 0x403923u); return;  /* 00aa9e9f JMP 0x403923 */
}
void fn_00aa9ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ea4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9ea4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9ea7u, 5u, 0xff959a77e9ull, 0x0ull);
    c->eip = 0xaa9ea7u; recomp_jump(c, 0x403923u); return;  /* 00aa9ea7 JMP 0x403923 */
}
void fn_00aa9eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9eacu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9eac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9eafu, 5u, 0xff959a6fe9ull, 0x0ull);
    c->eip = 0xaa9eafu; recomp_jump(c, 0x403923u); return;  /* 00aa9eaf JMP 0x403923 */
}
void fn_00aa9eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9eb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9eb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9eb7u, 5u, 0xff959a67e9ull, 0x0ull);
    c->eip = 0xaa9eb7u; recomp_jump(c, 0x403923u); return;  /* 00aa9eb7 JMP 0x403923 */
}
void fn_00aa9ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ebcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9ebc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9ebfu, 5u, 0xff959a5fe9ull, 0x0ull);
    c->eip = 0xaa9ebfu; recomp_jump(c, 0x403923u); return;  /* 00aa9ebf JMP 0x403923 */
}
void fn_00aa9ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ec4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa9ec4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9ec7u, 5u, 0xff958792e9ull, 0x0ull);
    c->eip = 0xaa9ec7u; recomp_jump(c, 0x40265eu); return;  /* 00aa9ec7 JMP 0x40265e */
}
void fn_00aa9ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9eccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9ecc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9ecfu, 5u, 0xff95878ae9ull, 0x0ull);
    c->eip = 0xaa9ecfu; recomp_jump(c, 0x40265eu); return;  /* 00aa9ecf JMP 0x40265e */
}
void fn_00aa9ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ed4u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa9ed4 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9ed7u, 5u, 0xff96a6eae9ull, 0x0ull);
    c->eip = 0xaa9ed7u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9ed7 JMP 0x4145c6 */
}
void fn_00aa9edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9edcu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aa9edc MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa9edfu, 5u, 0xff96a659e9ull, 0x0ull);
    c->eip = 0xaa9edfu; recomp_jump(c, 0x41453du); return;  /* 00aa9edf JMP 0x41453d */
}
void fn_00aa9ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ee4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa9ee4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa9ee7u, 5u, 0xff959a37e9ull, 0x0ull);
    c->eip = 0xaa9ee7u; recomp_jump(c, 0x403923u); return;  /* 00aa9ee7 JMP 0x403923 */
}
void fn_00aa9eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9eecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9eec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9eefu, 5u, 0xff959a2fe9ull, 0x0ull);
    c->eip = 0xaa9eefu; recomp_jump(c, 0x403923u); return;  /* 00aa9eef JMP 0x403923 */
}
void fn_00aa9ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ef4u, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 00aa9ef4 LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x00aa9efau, 5u, 0xff97e577e9ull, 0x0ull);
    c->eip = 0xaa9efau; recomp_jump(c, 0x428476u); return;  /* 00aa9efa JMP 0x428476 */
}
void fn_00aa9eff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9effu, 6u, 0xfffffc0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc0cu);  /* 00aa9eff LEA ECX,dword ptr [EBP + -0x3f4] */
    s3_instruction(c, 0x00aa9f05u, 5u, 0xff97e56ce9ull, 0x0ull);
    c->eip = 0xaa9f05u; recomp_jump(c, 0x428476u); return;  /* 00aa9f05 JMP 0x428476 */
}
void fn_00aa9f0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f0au, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aa9f0a MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa9f0du, 5u, 0xff96a6b4e9ull, 0x0ull);
    c->eip = 0xaa9f0du; recomp_jump(c, 0x4145c6u); return;  /* 00aa9f0d JMP 0x4145c6 */
}
void fn_00aa9f12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f12u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa9f12 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9f15u, 5u, 0xff96a623e9ull, 0x0ull);
    c->eip = 0xaa9f15u; recomp_jump(c, 0x41453du); return;  /* 00aa9f15 JMP 0x41453d */
}
void fn_00aa9f1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f1au, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aa9f1a MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa9f1du, 5u, 0xff96a6a4e9ull, 0x0ull);
    c->eip = 0xaa9f1du; recomp_jump(c, 0x4145c6u); return;  /* 00aa9f1d JMP 0x4145c6 */
}
void fn_00aa9f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f22u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa9f22 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa9f25u, 5u, 0xff96a613e9ull, 0x0ull);
    c->eip = 0xaa9f25u; recomp_jump(c, 0x41453du); return;  /* 00aa9f25 JMP 0x41453d */
}
void fn_00aa9f2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f2au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9f2a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9f2du, 5u, 0xff9599f1e9ull, 0x0ull);
    c->eip = 0xaa9f2du; recomp_jump(c, 0x403923u); return;  /* 00aa9f2d JMP 0x403923 */
}
void fn_00aa9f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f32u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9f32 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9f35u, 5u, 0xff9599e9e9ull, 0x0ull);
    c->eip = 0xaa9f35u; recomp_jump(c, 0x403923u); return;  /* 00aa9f35 JMP 0x403923 */
}
void fn_00aa9f3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f3au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9f3a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9f3du, 5u, 0xff9599e1e9ull, 0x0ull);
    c->eip = 0xaa9f3du; recomp_jump(c, 0x403923u); return;  /* 00aa9f3d JMP 0x403923 */
}
void fn_00aa9f42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f42u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9f42 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9f45u, 5u, 0xff9599d9e9ull, 0x0ull);
    c->eip = 0xaa9f45u; recomp_jump(c, 0x403923u); return;  /* 00aa9f45 JMP 0x403923 */
}
void fn_00aa9f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f4au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa9f4a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa9f4du, 5u, 0xff9599d1e9ull, 0x0ull);
    c->eip = 0xaa9f4du; recomp_jump(c, 0x403923u); return;  /* 00aa9f4d JMP 0x403923 */
}
void fn_00aa9f52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f52u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa9f52 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9f55u, 5u, 0xff958704e9ull, 0x0ull);
    c->eip = 0xaa9f55u; recomp_jump(c, 0x40265eu); return;  /* 00aa9f55 JMP 0x40265e */
}
void fn_00aa9f5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f5au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9f5a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9f5du, 5u, 0xff9586fce9ull, 0x0ull);
    c->eip = 0xaa9f5du; recomp_jump(c, 0x40265eu); return;  /* 00aa9f5d JMP 0x40265e */
}
void fn_00aa9f62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f62u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aa9f62 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa9f65u, 5u, 0xff96a65ce9ull, 0x0ull);
    c->eip = 0xaa9f65u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9f65 JMP 0x4145c6 */
}
void fn_00aa9f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f6au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa9f6a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa9f6du, 5u, 0xff96a5cbe9ull, 0x0ull);
    c->eip = 0xaa9f6du; recomp_jump(c, 0x41453du); return;  /* 00aa9f6d JMP 0x41453d */
}
void fn_00aa9f72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f72u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa9f72 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa9f75u, 5u, 0xff96a64ce9ull, 0x0ull);
    c->eip = 0xaa9f75u; recomp_jump(c, 0x4145c6u); return;  /* 00aa9f75 JMP 0x4145c6 */
}
void fn_00aa9f7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f7au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aa9f7a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa9f7du, 5u, 0xff9599a1e9ull, 0x0ull);
    c->eip = 0xaa9f7du; recomp_jump(c, 0x403923u); return;  /* 00aa9f7d JMP 0x403923 */
}
void fn_00aa9f82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f82u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa9f82 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa9f85u, 5u, 0xff959999e9ull, 0x0ull);
    c->eip = 0xaa9f85u; recomp_jump(c, 0x403923u); return;  /* 00aa9f85 JMP 0x403923 */
}
void fn_00aa9f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f94u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa9f94 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa9f97u, 5u, 0xff9586c2e9ull, 0x0ull);
    c->eip = 0xaa9f97u; recomp_jump(c, 0x40265eu); return;  /* 00aa9f97 JMP 0x40265e */
}
void fn_00aa9f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9f9cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa9f9c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa9f9fu, 5u, 0xff95c33be9ull, 0x0ull);
    c->eip = 0xaa9f9fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9f9f JMP 0x4062df */
}
void fn_00aa9fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9fa4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa9fa4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa9fa7u, 5u, 0xff95c333e9ull, 0x0ull);
    c->eip = 0xaa9fa7u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9fa7 JMP 0x4062df */
}
void fn_00aa9fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9facu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa9fac LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa9fafu, 5u, 0xff95c32be9ull, 0x0ull);
    c->eip = 0xaa9fafu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9faf JMP 0x4062df */
}
void fn_00aa9fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9fb4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa9fb4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa9fb7u, 5u, 0xff95c323e9ull, 0x0ull);
    c->eip = 0xaa9fb7u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9fb7 JMP 0x4062df */
}
void fn_00aa9fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9fbcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa9fbc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa9fbfu, 5u, 0xff95c31be9ull, 0x0ull);
    c->eip = 0xaa9fbfu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9fbf JMP 0x4062df */
}
void fn_00aa9fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9fc4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aa9fc4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aa9fc7u, 5u, 0xff95c313e9ull, 0x0ull);
    c->eip = 0xaa9fc7u; recomp_jump(c, 0x4062dfu); return;  /* 00aa9fc7 JMP 0x4062df */
}
void fn_00aa9fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9fccu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa9fcc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa9fcfu, 5u, 0xff95c30be9ull, 0x0ull);
    c->eip = 0xaa9fcfu; recomp_jump(c, 0x4062dfu); return;  /* 00aa9fcf JMP 0x4062df */
}
void fn_00aa9fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9fd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9fd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9fd7u, 5u, 0xff959947e9ull, 0x0ull);
    c->eip = 0xaa9fd7u; recomp_jump(c, 0x403923u); return;  /* 00aa9fd7 JMP 0x403923 */
}
void fn_00aa9fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9fdcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa9fdc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa9fdfu, 5u, 0xff95993fe9ull, 0x0ull);
    c->eip = 0xaa9fdfu; recomp_jump(c, 0x403923u); return;  /* 00aa9fdf JMP 0x403923 */
}
void fn_00aa9fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9fe4u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa9fe4 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa9fe7u, 5u, 0xff958672e9ull, 0x0ull);
    c->eip = 0xaa9fe7u; recomp_jump(c, 0x40265eu); return;  /* 00aa9fe7 JMP 0x40265e */
}
void fn_00aa9fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9fecu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00aa9fec MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aa9fefu, 5u, 0xff96a5d2e9ull, 0x0ull);
    c->eip = 0xaa9fefu; recomp_jump(c, 0x4145c6u); return;  /* 00aa9fef JMP 0x4145c6 */
}
void fn_00aa9ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ff4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aa9ff4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa9ff7u, 5u, 0xff96a541e9ull, 0x0ull);
    c->eip = 0xaa9ff7u; recomp_jump(c, 0x41453du); return;  /* 00aa9ff7 JMP 0x41453d */
}
void fn_00aa9ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa9ffcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa9ffc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa9fffu, 5u, 0xff95991fe9ull, 0x0ull);
    c->eip = 0xaa9fffu; recomp_jump(c, 0x403923u); return;  /* 00aa9fff JMP 0x403923 */
}
void fn_00aaa004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa004u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa004 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa007u, 5u, 0xff959917e9ull, 0x0ull);
    c->eip = 0xaaa007u; recomp_jump(c, 0x403923u); return;  /* 00aaa007 JMP 0x403923 */
}
void fn_00aaa00c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa00cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aaa00c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aaa00fu, 5u, 0xff95864ae9ull, 0x0ull);
    c->eip = 0xaaa00fu; recomp_jump(c, 0x40265eu); return;  /* 00aaa00f JMP 0x40265e */
}
void fn_00aaa014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa014u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa014 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa017u, 5u, 0xff96a5aae9ull, 0x0ull);
    c->eip = 0xaaa017u; recomp_jump(c, 0x4145c6u); return;  /* 00aaa017 JMP 0x4145c6 */
}
void fn_00aaa01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa01cu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00aaa01c MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aaa01fu, 5u, 0xff96a519e9ull, 0x0ull);
    c->eip = 0xaaa01fu; recomp_jump(c, 0x41453du); return;  /* 00aaa01f JMP 0x41453d */
}
void fn_00aaa024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa024u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aaa024 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aaa027u, 5u, 0xff9598f7e9ull, 0x0ull);
    c->eip = 0xaaa027u; recomp_jump(c, 0x403923u); return;  /* 00aaa027 JMP 0x403923 */
}
void fn_00aaa02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa02cu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aaa02c LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aaa032u, 5u, 0xff9598ece9ull, 0x0ull);
    c->eip = 0xaaa032u; recomp_jump(c, 0x403923u); return;  /* 00aaa032 JMP 0x403923 */
}
void fn_00aaa037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa037u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaa037 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa03au, 5u, 0xff96a52ae9ull, 0x0ull);
    c->eip = 0xaaa03au; recomp_jump(c, 0x414569u); return;  /* 00aaa03a JMP 0x414569 */
}
void fn_00aaa03f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa03fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa03f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa042u, 5u, 0xff95934de9ull, 0x0ull);
    c->eip = 0xaaa042u; recomp_jump(c, 0x403394u); return;  /* 00aaa042 JMP 0x403394 */
}
void fn_00aaa047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa047u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa047 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa04au, 5u, 0xff9598d4e9ull, 0x0ull);
    c->eip = 0xaaa04au; recomp_jump(c, 0x403923u); return;  /* 00aaa04a JMP 0x403923 */
}
void fn_00aaa04f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa04fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa04f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa052u, 5u, 0xff9598cce9ull, 0x0ull);
    c->eip = 0xaaa052u; recomp_jump(c, 0x403923u); return;  /* 00aaa052 JMP 0x403923 */
}
void fn_00aaa057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa057u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa057 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa05au, 5u, 0xff9598c4e9ull, 0x0ull);
    c->eip = 0xaaa05au; recomp_jump(c, 0x403923u); return;  /* 00aaa05a JMP 0x403923 */
}
void fn_00aaa05f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa05fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa05f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa062u, 5u, 0xff9598bce9ull, 0x0ull);
    c->eip = 0xaaa062u; recomp_jump(c, 0x403923u); return;  /* 00aaa062 JMP 0x403923 */
}
void fn_00aaa067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa067u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa067 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa06au, 5u, 0xff959325e9ull, 0x0ull);
    c->eip = 0xaaa06au; recomp_jump(c, 0x403394u); return;  /* 00aaa06a JMP 0x403394 */
}
void fn_00aaa06f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa06fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa06f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa072u, 5u, 0xff9598ace9ull, 0x0ull);
    c->eip = 0xaaa072u; recomp_jump(c, 0x403923u); return;  /* 00aaa072 JMP 0x403923 */
}
void fn_00aaa077(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa077u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa077 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa07au, 5u, 0xff9598a4e9ull, 0x0ull);
    c->eip = 0xaaa07au; recomp_jump(c, 0x403923u); return;  /* 00aaa07a JMP 0x403923 */
}
void fn_00aaa07f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa07fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa07f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa082u, 5u, 0xff95930de9ull, 0x0ull);
    c->eip = 0xaaa082u; recomp_jump(c, 0x403394u); return;  /* 00aaa082 JMP 0x403394 */
}
void fn_00aaa087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa087u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa087 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa08au, 5u, 0xff959894e9ull, 0x0ull);
    c->eip = 0xaaa08au; recomp_jump(c, 0x403923u); return;  /* 00aaa08a JMP 0x403923 */
}
void fn_00aaa08f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa08fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa08f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa092u, 5u, 0xff95988ce9ull, 0x0ull);
    c->eip = 0xaaa092u; recomp_jump(c, 0x403923u); return;  /* 00aaa092 JMP 0x403923 */
}
void fn_00aaa097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa097u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa097 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa09au, 5u, 0xff9592f5e9ull, 0x0ull);
    c->eip = 0xaaa09au; recomp_jump(c, 0x403394u); return;  /* 00aaa09a JMP 0x403394 */
}
void fn_00aaa09f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa09fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa09f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa0a2u, 5u, 0xff95987ce9ull, 0x0ull);
    c->eip = 0xaaa0a2u; recomp_jump(c, 0x403923u); return;  /* 00aaa0a2 JMP 0x403923 */
}
void fn_00aaa0a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0a7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa0a7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa0aau, 5u, 0xff959874e9ull, 0x0ull);
    c->eip = 0xaaa0aau; recomp_jump(c, 0x403923u); return;  /* 00aaa0aa JMP 0x403923 */
}
void fn_00aaa0af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0afu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa0af MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa0b2u, 5u, 0xff9592dde9ull, 0x0ull);
    c->eip = 0xaaa0b2u; recomp_jump(c, 0x403394u); return;  /* 00aaa0b2 JMP 0x403394 */
}
void fn_00aaa0b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0b7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa0b7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa0bau, 5u, 0xff959864e9ull, 0x0ull);
    c->eip = 0xaaa0bau; recomp_jump(c, 0x403923u); return;  /* 00aaa0ba JMP 0x403923 */
}
void fn_00aaa0bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0bfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa0bf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa0c2u, 5u, 0xff95985ce9ull, 0x0ull);
    c->eip = 0xaaa0c2u; recomp_jump(c, 0x403923u); return;  /* 00aaa0c2 JMP 0x403923 */
}
void fn_00aaa0c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa0c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa0cau, 5u, 0xff9592c5e9ull, 0x0ull);
    c->eip = 0xaaa0cau; recomp_jump(c, 0x403394u); return;  /* 00aaa0ca JMP 0x403394 */
}
void fn_00aaa0cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0cfu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa0cf LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa0d2u, 5u, 0xff95984ce9ull, 0x0ull);
    c->eip = 0xaaa0d2u; recomp_jump(c, 0x403923u); return;  /* 00aaa0d2 JMP 0x403923 */
}
void fn_00aaa0d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0d7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa0d7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa0dau, 5u, 0xff959844e9ull, 0x0ull);
    c->eip = 0xaaa0dau; recomp_jump(c, 0x403923u); return;  /* 00aaa0da JMP 0x403923 */
}
void fn_00aaa0df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0dfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa0df MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa0e2u, 5u, 0xff9592ade9ull, 0x0ull);
    c->eip = 0xaaa0e2u; recomp_jump(c, 0x403394u); return;  /* 00aaa0e2 JMP 0x403394 */
}
void fn_00aaa0e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0e7u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aaa0e7 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aaa0eau, 5u, 0xff959834e9ull, 0x0ull);
    c->eip = 0xaaa0eau; recomp_jump(c, 0x403923u); return;  /* 00aaa0ea JMP 0x403923 */
}
void fn_00aaa0ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0efu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aaa0ef LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aaa0f5u, 5u, 0xff959829e9ull, 0x0ull);
    c->eip = 0xaaa0f5u; recomp_jump(c, 0x403923u); return;  /* 00aaa0f5 JMP 0x403923 */
}
void fn_00aaa0fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa0fau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa0fa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa0fdu, 5u, 0xff959292e9ull, 0x0ull);
    c->eip = 0xaaa0fdu; recomp_jump(c, 0x403394u); return;  /* 00aaa0fd JMP 0x403394 */
}
void fn_00aaa102(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa102u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa102 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa105u, 5u, 0xff959819e9ull, 0x0ull);
    c->eip = 0xaaa105u; recomp_jump(c, 0x403923u); return;  /* 00aaa105 JMP 0x403923 */
}
void fn_00aaa10a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa10au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa10a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa10du, 5u, 0xff959811e9ull, 0x0ull);
    c->eip = 0xaaa10du; recomp_jump(c, 0x403923u); return;  /* 00aaa10d JMP 0x403923 */
}
void fn_00aaa112(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa112u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aaa112 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aaa118u, 5u, 0xff959806e9ull, 0x0ull);
    c->eip = 0xaaa118u; recomp_jump(c, 0x403923u); return;  /* 00aaa118 JMP 0x403923 */
}
void fn_00aaa11d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa11du, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aaa11d LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aaa123u, 5u, 0xff9597fbe9ull, 0x0ull);
    c->eip = 0xaaa123u; recomp_jump(c, 0x403923u); return;  /* 00aaa123 JMP 0x403923 */
}
void fn_00aaa128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa128u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aaa128 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aaa12bu, 5u, 0xff9597f3e9ull, 0x0ull);
    c->eip = 0xaaa12bu; recomp_jump(c, 0x403923u); return;  /* 00aaa12b JMP 0x403923 */
}
void fn_00aaa13c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa13cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaa13c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaa13fu, 5u, 0xff95c19be9ull, 0x0ull);
    c->eip = 0xaaa13fu; recomp_jump(c, 0x4062dfu); return;  /* 00aaa13f JMP 0x4062df */
}
void fn_00aaa150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa150u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa150 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa153u, 5u, 0xff96a46ee9ull, 0x0ull);
    c->eip = 0xaaa153u; recomp_jump(c, 0x4145c6u); return;  /* 00aaa153 JMP 0x4145c6 */
}
void fn_00aaa158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa158u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa158 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa15bu, 5u, 0xff96a3dde9ull, 0x0ull);
    c->eip = 0xaaa15bu; recomp_jump(c, 0x41453du); return;  /* 00aaa15b JMP 0x41453d */
}
void fn_00aaa160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa160u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaa160 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa163u, 5u, 0xff9584f6e9ull, 0x0ull);
    c->eip = 0xaaa163u; recomp_jump(c, 0x40265eu); return;  /* 00aaa163 JMP 0x40265e */
}
void fn_00aaa168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa168u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aaa168 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aaa16bu, 5u, 0xff9597b3e9ull, 0x0ull);
    c->eip = 0xaaa16bu; recomp_jump(c, 0x403923u); return;  /* 00aaa16b JMP 0x403923 */
}
void fn_00aaa170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa170u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaa170 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaa173u, 5u, 0xff9597abe9ull, 0x0ull);
    c->eip = 0xaaa173u; recomp_jump(c, 0x403923u); return;  /* 00aaa173 JMP 0x403923 */
}
void fn_00aaa178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa178u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa178 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa17bu, 5u, 0xff96a446e9ull, 0x0ull);
    c->eip = 0xaaa17bu; recomp_jump(c, 0x4145c6u); return;  /* 00aaa17b JMP 0x4145c6 */
}
void fn_00aaa180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa180u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa180 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa183u, 5u, 0xff96a3b5e9ull, 0x0ull);
    c->eip = 0xaaa183u; recomp_jump(c, 0x41453du); return;  /* 00aaa183 JMP 0x41453d */
}
void fn_00aaa188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa188u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaa188 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa18bu, 5u, 0xff9584cee9ull, 0x0ull);
    c->eip = 0xaaa18bu; recomp_jump(c, 0x40265eu); return;  /* 00aaa18b JMP 0x40265e */
}
void fn_00aaa190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa190u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aaa190 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaa193u, 5u, 0xff95978be9ull, 0x0ull);
    c->eip = 0xaaa193u; recomp_jump(c, 0x403923u); return;  /* 00aaa193 JMP 0x403923 */
}
void fn_00aaa198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa198u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa198 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa19bu, 5u, 0xff959783e9ull, 0x0ull);
    c->eip = 0xaaa19bu; recomp_jump(c, 0x403923u); return;  /* 00aaa19b JMP 0x403923 */
}
void fn_00aaa1ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa1acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa1ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa1afu, 5u, 0xff96a412e9ull, 0x0ull);
    c->eip = 0xaaa1afu; recomp_jump(c, 0x4145c6u); return;  /* 00aaa1af JMP 0x4145c6 */
}
void fn_00aaa1b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa1b4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaa1b4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaa1b7u, 5u, 0xff96a381e9ull, 0x0ull);
    c->eip = 0xaaa1b7u; recomp_jump(c, 0x41453du); return;  /* 00aaa1b7 JMP 0x41453d */
}
void fn_00aaa1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa1bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaa1bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa1bfu, 5u, 0xff95849ae9ull, 0x0ull);
    c->eip = 0xaaa1bfu; recomp_jump(c, 0x40265eu); return;  /* 00aaa1bf JMP 0x40265e */
}
void fn_00aaa1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa1c4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa1c4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa1c7u, 5u, 0xff959757e9ull, 0x0ull);
    c->eip = 0xaaa1c7u; recomp_jump(c, 0x403923u); return;  /* 00aaa1c7 JMP 0x403923 */
}
void fn_00aaa1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa1ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa1cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa1cfu, 5u, 0xff95974fe9ull, 0x0ull);
    c->eip = 0xaaa1cfu; recomp_jump(c, 0x403923u); return;  /* 00aaa1cf JMP 0x403923 */
}
void fn_00aaa1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa1d4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaa1d4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaa1d7u, 5u, 0xff96a361e9ull, 0x0ull);
    c->eip = 0xaaa1d7u; recomp_jump(c, 0x41453du); return;  /* 00aaa1d7 JMP 0x41453d */
}
void fn_00aaa1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa1dcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa1dc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa1dfu, 5u, 0xff96a3e2e9ull, 0x0ull);
    c->eip = 0xaaa1dfu; recomp_jump(c, 0x4145c6u); return;  /* 00aaa1df JMP 0x4145c6 */
}
void fn_00aaa1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa1e4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaa1e4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaa1e7u, 5u, 0xff96a351e9ull, 0x0ull);
    c->eip = 0xaaa1e7u; recomp_jump(c, 0x41453du); return;  /* 00aaa1e7 JMP 0x41453d */
}
void fn_00aaa1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa1ecu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa1ec MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa1efu, 5u, 0xff96a3d2e9ull, 0x0ull);
    c->eip = 0xaaa1efu; recomp_jump(c, 0x4145c6u); return;  /* 00aaa1ef JMP 0x4145c6 */
}
