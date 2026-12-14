#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10534350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534350u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534350 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534353u, 6u, 0x84c181ull, 0x0ull);
    {   /* 10534353 ADD ECX,0x84 */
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
    s3_instruction(c, 0x10534359u, 5u, 0xffee3982e9ull, 0x0ull);
    c->eip = 0x10534359u; recomp_jump(c, 0x10417ce0u); return;  /* 10534359 JMP 0x10417ce0 */
}
void fn_10534370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534370u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534370 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534373u, 5u, 0xfff06588e9ull, 0x0ull);
    c->eip = 0x10534373u; recomp_jump(c, 0x1043a900u); return;  /* 10534373 JMP 0x1043a900 */
}
void fn_10534390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534390u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534390 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534393u, 5u, 0xfff066e8e9ull, 0x0ull);
    c->eip = 0x10534393u; recomp_jump(c, 0x1043aa80u); return;  /* 10534393 JMP 0x1043aa80 */
}
void fn_105343b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105343b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105343b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105343b3u, 5u, 0xfff06548e9ull, 0x0ull);
    c->eip = 0x105343b3u; recomp_jump(c, 0x1043a900u); return;  /* 105343b3 JMP 0x1043a900 */
}
void fn_105343d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105343d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105343d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105343d3u, 5u, 0xfff066a8e9ull, 0x0ull);
    c->eip = 0x105343d3u; recomp_jump(c, 0x1043aa80u); return;  /* 105343d3 JMP 0x1043aa80 */
}
void fn_105343f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105343f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105343f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105343f3u, 5u, 0xfff06508e9ull, 0x0ull);
    c->eip = 0x105343f3u; recomp_jump(c, 0x1043a900u); return;  /* 105343f3 JMP 0x1043a900 */
}
void fn_10534410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534410u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534410 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534413u, 5u, 0xfff06668e9ull, 0x0ull);
    c->eip = 0x10534413u; recomp_jump(c, 0x1043aa80u); return;  /* 10534413 JMP 0x1043aa80 */
}
void fn_10534430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534430u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534430 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534433u, 5u, 0xfff064c8e9ull, 0x0ull);
    c->eip = 0x10534433u; recomp_jump(c, 0x1043a900u); return;  /* 10534433 JMP 0x1043a900 */
}
void fn_10534450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534450u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534450 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534453u, 5u, 0xfff06628e9ull, 0x0ull);
    c->eip = 0x10534453u; recomp_jump(c, 0x1043aa80u); return;  /* 10534453 JMP 0x1043aa80 */
}
void fn_10534470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534470u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534470 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534473u, 5u, 0xfff06488e9ull, 0x0ull);
    c->eip = 0x10534473u; recomp_jump(c, 0x1043a900u); return;  /* 10534473 JMP 0x1043a900 */
}
void fn_10534490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534490u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534490 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534493u, 5u, 0xfff065e8e9ull, 0x0ull);
    c->eip = 0x10534493u; recomp_jump(c, 0x1043aa80u); return;  /* 10534493 JMP 0x1043aa80 */
}
void fn_105344b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105344b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105344b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105344b3u, 5u, 0xfff06448e9ull, 0x0ull);
    c->eip = 0x105344b3u; recomp_jump(c, 0x1043a900u); return;  /* 105344b3 JMP 0x1043a900 */
}
void fn_105344d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105344d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105344d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105344d3u, 5u, 0xfff065a8e9ull, 0x0ull);
    c->eip = 0x105344d3u; recomp_jump(c, 0x1043aa80u); return;  /* 105344d3 JMP 0x1043aa80 */
}
void fn_105344f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105344f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105344f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105344f3u, 5u, 0xfff06408e9ull, 0x0ull);
    c->eip = 0x105344f3u; recomp_jump(c, 0x1043a900u); return;  /* 105344f3 JMP 0x1043a900 */
}
void fn_10534510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534510u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534510 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534513u, 5u, 0xfff06568e9ull, 0x0ull);
    c->eip = 0x10534513u; recomp_jump(c, 0x1043aa80u); return;  /* 10534513 JMP 0x1043aa80 */
}
void fn_10534530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534530u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534530 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534533u, 5u, 0xfff30ae8e9ull, 0x0ull);
    c->eip = 0x10534533u; recomp_jump(c, 0x10465020u); return;  /* 10534533 JMP 0x10465020 */
}
void fn_10534550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534550u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534550 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534553u, 5u, 0xfff30ac8e9ull, 0x0ull);
    c->eip = 0x10534553u; recomp_jump(c, 0x10465020u); return;  /* 10534553 JMP 0x10465020 */
}
void fn_10534570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534570u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534570 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534573u, 5u, 0xfff30aa8e9ull, 0x0ull);
    c->eip = 0x10534573u; recomp_jump(c, 0x10465020u); return;  /* 10534573 JMP 0x10465020 */
}
void fn_10534590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534590u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534590 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534593u, 5u, 0xfff06368e9ull, 0x0ull);
    c->eip = 0x10534593u; recomp_jump(c, 0x1043a900u); return;  /* 10534593 JMP 0x1043a900 */
}
void fn_105345b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105345b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105345b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105345b3u, 5u, 0xfff064c8e9ull, 0x0ull);
    c->eip = 0x105345b3u; recomp_jump(c, 0x1043aa80u); return;  /* 105345b3 JMP 0x1043aa80 */
}
void fn_105345d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105345d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105345d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105345d3u, 5u, 0xfff06328e9ull, 0x0ull);
    c->eip = 0x105345d3u; recomp_jump(c, 0x1043a900u); return;  /* 105345d3 JMP 0x1043a900 */
}
void fn_105345f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105345f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105345f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105345f3u, 5u, 0xfff06488e9ull, 0x0ull);
    c->eip = 0x105345f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105345f3 JMP 0x1043aa80 */
}
void fn_10534610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534610u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534610 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534613u, 5u, 0xfff062e8e9ull, 0x0ull);
    c->eip = 0x10534613u; recomp_jump(c, 0x1043a900u); return;  /* 10534613 JMP 0x1043a900 */
}
void fn_10534630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534630u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534630 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534633u, 5u, 0xfff06448e9ull, 0x0ull);
    c->eip = 0x10534633u; recomp_jump(c, 0x1043aa80u); return;  /* 10534633 JMP 0x1043aa80 */
}
void fn_10534650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534650u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534650 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534653u, 5u, 0xfff062a8e9ull, 0x0ull);
    c->eip = 0x10534653u; recomp_jump(c, 0x1043a900u); return;  /* 10534653 JMP 0x1043a900 */
}
void fn_10534670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534670u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534670 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534673u, 5u, 0xfff06408e9ull, 0x0ull);
    c->eip = 0x10534673u; recomp_jump(c, 0x1043aa80u); return;  /* 10534673 JMP 0x1043aa80 */
}
void fn_10534690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534690u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10534690 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10534693u, 5u, 0xfff30988e9ull, 0x0ull);
    c->eip = 0x10534693u; recomp_jump(c, 0x10465020u); return;  /* 10534693 JMP 0x10465020 */
}
void fn_10534698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534698u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10534698 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053469bu, 5u, 0xfff00e10e9ull, 0x0ull);
    c->eip = 0x1053469bu; recomp_jump(c, 0x104354b0u); return;  /* 1053469b JMP 0x104354b0 */
}
void fn_105346b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105346b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105346b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105346b3u, 5u, 0xfff30968e9ull, 0x0ull);
    c->eip = 0x105346b3u; recomp_jump(c, 0x10465020u); return;  /* 105346b3 JMP 0x10465020 */
}
void fn_105346d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105346d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105346d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105346d3u, 5u, 0xfff30948e9ull, 0x0ull);
    c->eip = 0x105346d3u; recomp_jump(c, 0x10465020u); return;  /* 105346d3 JMP 0x10465020 */
}
void fn_105346f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105346f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105346f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105346f3u, 5u, 0xfff06208e9ull, 0x0ull);
    c->eip = 0x105346f3u; recomp_jump(c, 0x1043a900u); return;  /* 105346f3 JMP 0x1043a900 */
}
void fn_10534710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534710u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10534710 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10534713u, 5u, 0xfff04e38e9ull, 0x0ull);
    c->eip = 0x10534713u; recomp_jump(c, 0x10439550u); return;  /* 10534713 JMP 0x10439550 */
}
void fn_10534718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534718u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10534718 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053471bu, 5u, 0xffef8a20e9ull, 0x0ull);
    c->eip = 0x1053471bu; recomp_jump(c, 0x1042d140u); return;  /* 1053471b JMP 0x1042d140 */
}
void fn_10534720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534720u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 10534720 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10534723u, 5u, 0xfff04e28e9ull, 0x0ull);
    c->eip = 0x10534723u; recomp_jump(c, 0x10439550u); return;  /* 10534723 JMP 0x10439550 */
}
void fn_10534740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534740u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534740 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534743u, 5u, 0xfff06338e9ull, 0x0ull);
    c->eip = 0x10534743u; recomp_jump(c, 0x1043aa80u); return;  /* 10534743 JMP 0x1043aa80 */
}
void fn_10534760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534760u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10534760 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10534763u, 5u, 0xffefa2c8e9ull, 0x0ull);
    c->eip = 0x10534763u; recomp_jump(c, 0x1042ea30u); return;  /* 10534763 JMP 0x1042ea30 */
}
void fn_10534768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534768u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 10534768 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053476bu, 5u, 0xffef89d0e9ull, 0x0ull);
    c->eip = 0x1053476bu; recomp_jump(c, 0x1042d140u); return;  /* 1053476b JMP 0x1042d140 */
}
void fn_10534780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534780u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534780 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534783u, 5u, 0xfff06178e9ull, 0x0ull);
    c->eip = 0x10534783u; recomp_jump(c, 0x1043a900u); return;  /* 10534783 JMP 0x1043a900 */
}
void fn_105347a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105347a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105347a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105347a3u, 5u, 0xfff062d8e9ull, 0x0ull);
    c->eip = 0x105347a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105347a3 JMP 0x1043aa80 */
}
void fn_105347c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105347c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105347c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105347c3u, 5u, 0xfff06138e9ull, 0x0ull);
    c->eip = 0x105347c3u; recomp_jump(c, 0x1043a900u); return;  /* 105347c3 JMP 0x1043a900 */
}
void fn_105347e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105347e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105347e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105347e3u, 5u, 0xfff06298e9ull, 0x0ull);
    c->eip = 0x105347e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105347e3 JMP 0x1043aa80 */
}
void fn_10534800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534800u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534800 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534803u, 5u, 0xfff060f8e9ull, 0x0ull);
    c->eip = 0x10534803u; recomp_jump(c, 0x1043a900u); return;  /* 10534803 JMP 0x1043a900 */
}
void fn_10534820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534820u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534820 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534823u, 5u, 0xfff06258e9ull, 0x0ull);
    c->eip = 0x10534823u; recomp_jump(c, 0x1043aa80u); return;  /* 10534823 JMP 0x1043aa80 */
}
void fn_10534840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534840u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534840 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534843u, 5u, 0xfff060b8e9ull, 0x0ull);
    c->eip = 0x10534843u; recomp_jump(c, 0x1043a900u); return;  /* 10534843 JMP 0x1043a900 */
}
void fn_10534860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534860u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534860 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534863u, 5u, 0xfff06218e9ull, 0x0ull);
    c->eip = 0x10534863u; recomp_jump(c, 0x1043aa80u); return;  /* 10534863 JMP 0x1043aa80 */
}
void fn_10534880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534880u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534880 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534883u, 5u, 0xfff06078e9ull, 0x0ull);
    c->eip = 0x10534883u; recomp_jump(c, 0x1043a900u); return;  /* 10534883 JMP 0x1043a900 */
}
void fn_105348a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105348a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105348a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105348a3u, 5u, 0xfff061d8e9ull, 0x0ull);
    c->eip = 0x105348a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105348a3 JMP 0x1043aa80 */
}
void fn_105348c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105348c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105348c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105348c3u, 5u, 0xfff06038e9ull, 0x0ull);
    c->eip = 0x105348c3u; recomp_jump(c, 0x1043a900u); return;  /* 105348c3 JMP 0x1043a900 */
}
void fn_105348e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105348e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105348e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105348e3u, 5u, 0xfff06198e9ull, 0x0ull);
    c->eip = 0x105348e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105348e3 JMP 0x1043aa80 */
}
void fn_10534900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534900u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534900 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534903u, 5u, 0xfff05ff8e9ull, 0x0ull);
    c->eip = 0x10534903u; recomp_jump(c, 0x1043a900u); return;  /* 10534903 JMP 0x1043a900 */
}
void fn_10534920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534920u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534920 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534923u, 5u, 0xfff06158e9ull, 0x0ull);
    c->eip = 0x10534923u; recomp_jump(c, 0x1043aa80u); return;  /* 10534923 JMP 0x1043aa80 */
}
void fn_10534940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534940u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10534940 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10534943u, 5u, 0xfff306d8e9ull, 0x0ull);
    c->eip = 0x10534943u; recomp_jump(c, 0x10465020u); return;  /* 10534943 JMP 0x10465020 */
}
void fn_10534948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534948u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10534948 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053494bu, 5u, 0xfff61350e9ull, 0x0ull);
    c->eip = 0x1053494bu; recomp_jump(c, 0x10495ca0u); return;  /* 1053494b JMP 0x10495ca0 */
}
void fn_10534960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534963u, 5u, 0xfff306b8e9ull, 0x0ull);
    c->eip = 0x10534963u; recomp_jump(c, 0x10465020u); return;  /* 10534963 JMP 0x10465020 */
}
void fn_10534980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534980u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10534980 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10534983u, 5u, 0xfff30698e9ull, 0x0ull);
    c->eip = 0x10534983u; recomp_jump(c, 0x10465020u); return;  /* 10534983 JMP 0x10465020 */
}
void fn_10534988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534988u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10534988 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053498bu, 5u, 0xfff61310e9ull, 0x0ull);
    c->eip = 0x1053498bu; recomp_jump(c, 0x10495ca0u); return;  /* 1053498b JMP 0x10495ca0 */
}
void fn_105349a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105349a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105349a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105349a3u, 5u, 0xfff05f58e9ull, 0x0ull);
    c->eip = 0x105349a3u; recomp_jump(c, 0x1043a900u); return;  /* 105349a3 JMP 0x1043a900 */
}
void fn_105349c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105349c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105349c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105349c3u, 5u, 0xfff060b8e9ull, 0x0ull);
    c->eip = 0x105349c3u; recomp_jump(c, 0x1043aa80u); return;  /* 105349c3 JMP 0x1043aa80 */
}
void fn_105349e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105349e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 105349e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x105349e3u, 5u, 0xffeea978e9ull, 0x0ull);
    c->eip = 0x105349e3u; recomp_jump(c, 0x1041f360u); return;  /* 105349e3 JMP 0x1041f360 */
}
void fn_10534a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534a00u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10534a00 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10534a03u, 5u, 0xfff30618e9ull, 0x0ull);
    c->eip = 0x10534a03u; recomp_jump(c, 0x10465020u); return;  /* 10534a03 JMP 0x10465020 */
}
void fn_10534a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534a08u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10534a08 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10534a0bu, 5u, 0xfff61430e9ull, 0x0ull);
    c->eip = 0x10534a0bu; recomp_jump(c, 0x10495e40u); return;  /* 10534a0b JMP 0x10495e40 */
}
void fn_10534a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534a20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534a20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534a23u, 5u, 0xfff305f8e9ull, 0x0ull);
    c->eip = 0x10534a23u; recomp_jump(c, 0x10465020u); return;  /* 10534a23 JMP 0x10465020 */
}
void fn_10534a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534a40u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10534a40 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10534a43u, 5u, 0xfff305d8e9ull, 0x0ull);
    c->eip = 0x10534a43u; recomp_jump(c, 0x10465020u); return;  /* 10534a43 JMP 0x10465020 */
}
void fn_10534a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534a48u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10534a48 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10534a4bu, 5u, 0xfff613f0e9ull, 0x0ull);
    c->eip = 0x10534a4bu; recomp_jump(c, 0x10495e40u); return;  /* 10534a4b JMP 0x10495e40 */
}
void fn_10534a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534a60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534a60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534a63u, 5u, 0xfff05e98e9ull, 0x0ull);
    c->eip = 0x10534a63u; recomp_jump(c, 0x1043a900u); return;  /* 10534a63 JMP 0x1043a900 */
}
void fn_10534a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534a80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534a80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534a83u, 5u, 0xfff05ff8e9ull, 0x0ull);
    c->eip = 0x10534a83u; recomp_jump(c, 0x1043aa80u); return;  /* 10534a83 JMP 0x1043aa80 */
}
void fn_10534aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534aa0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10534aa0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10534aa3u, 5u, 0xffeeab78e9ull, 0x0ull);
    c->eip = 0x10534aa3u; recomp_jump(c, 0x1041f620u); return;  /* 10534aa3 JMP 0x1041f620 */
}
void fn_10534ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534ac0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534ac0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534ac3u, 5u, 0xfff05e38e9ull, 0x0ull);
    c->eip = 0x10534ac3u; recomp_jump(c, 0x1043a900u); return;  /* 10534ac3 JMP 0x1043a900 */
}
void fn_10534ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534ae0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534ae0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534ae3u, 5u, 0xfff05f98e9ull, 0x0ull);
    c->eip = 0x10534ae3u; recomp_jump(c, 0x1043aa80u); return;  /* 10534ae3 JMP 0x1043aa80 */
}
void fn_10534b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534b00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534b00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534b03u, 5u, 0xfff05df8e9ull, 0x0ull);
    c->eip = 0x10534b03u; recomp_jump(c, 0x1043a900u); return;  /* 10534b03 JMP 0x1043a900 */
}
void fn_10534b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534b20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534b20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534b23u, 5u, 0xfff05f58e9ull, 0x0ull);
    c->eip = 0x10534b23u; recomp_jump(c, 0x1043aa80u); return;  /* 10534b23 JMP 0x1043aa80 */
}
void fn_10534b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534b40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534b40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534b43u, 5u, 0xfff05db8e9ull, 0x0ull);
    c->eip = 0x10534b43u; recomp_jump(c, 0x1043a900u); return;  /* 10534b43 JMP 0x1043a900 */
}
void fn_10534b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534b60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534b60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534b63u, 5u, 0xfff05f18e9ull, 0x0ull);
    c->eip = 0x10534b63u; recomp_jump(c, 0x1043aa80u); return;  /* 10534b63 JMP 0x1043aa80 */
}
void fn_10534b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534b80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534b80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534b83u, 5u, 0xfff05d78e9ull, 0x0ull);
    c->eip = 0x10534b83u; recomp_jump(c, 0x1043a900u); return;  /* 10534b83 JMP 0x1043a900 */
}
void fn_10534ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534ba0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534ba0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534ba3u, 5u, 0xfff05ed8e9ull, 0x0ull);
    c->eip = 0x10534ba3u; recomp_jump(c, 0x1043aa80u); return;  /* 10534ba3 JMP 0x1043aa80 */
}
void fn_10534bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534bc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534bc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534bc3u, 5u, 0xfff30458e9ull, 0x0ull);
    c->eip = 0x10534bc3u; recomp_jump(c, 0x10465020u); return;  /* 10534bc3 JMP 0x10465020 */
}
void fn_10534be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534be0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534be0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534be3u, 5u, 0xfff30438e9ull, 0x0ull);
    c->eip = 0x10534be3u; recomp_jump(c, 0x10465020u); return;  /* 10534be3 JMP 0x10465020 */
}
void fn_10534c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534c00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534c00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534c03u, 5u, 0xfff05cf8e9ull, 0x0ull);
    c->eip = 0x10534c03u; recomp_jump(c, 0x1043a900u); return;  /* 10534c03 JMP 0x1043a900 */
}
void fn_10534c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534c20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534c20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534c23u, 5u, 0xfff05e58e9ull, 0x0ull);
    c->eip = 0x10534c23u; recomp_jump(c, 0x1043aa80u); return;  /* 10534c23 JMP 0x1043aa80 */
}
void fn_10534c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534c40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534c40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534c43u, 5u, 0xfff303d8e9ull, 0x0ull);
    c->eip = 0x10534c43u; recomp_jump(c, 0x10465020u); return;  /* 10534c43 JMP 0x10465020 */
}
void fn_10534c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534c60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534c60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534c63u, 5u, 0xfff303b8e9ull, 0x0ull);
    c->eip = 0x10534c63u; recomp_jump(c, 0x10465020u); return;  /* 10534c63 JMP 0x10465020 */
}
void fn_10534c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534c80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534c80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534c83u, 5u, 0xfff30398e9ull, 0x0ull);
    c->eip = 0x10534c83u; recomp_jump(c, 0x10465020u); return;  /* 10534c83 JMP 0x10465020 */
}
void fn_10534ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534ca0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534ca0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534ca3u, 5u, 0xfff05c58e9ull, 0x0ull);
    c->eip = 0x10534ca3u; recomp_jump(c, 0x1043a900u); return;  /* 10534ca3 JMP 0x1043a900 */
}
void fn_10534cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534cc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534cc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534cc3u, 5u, 0xfff05db8e9ull, 0x0ull);
    c->eip = 0x10534cc3u; recomp_jump(c, 0x1043aa80u); return;  /* 10534cc3 JMP 0x1043aa80 */
}
void fn_10534ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534ce0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534ce0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534ce3u, 5u, 0xfff05c18e9ull, 0x0ull);
    c->eip = 0x10534ce3u; recomp_jump(c, 0x1043a900u); return;  /* 10534ce3 JMP 0x1043a900 */
}
void fn_10534d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534d00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534d00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534d03u, 5u, 0xfff05d78e9ull, 0x0ull);
    c->eip = 0x10534d03u; recomp_jump(c, 0x1043aa80u); return;  /* 10534d03 JMP 0x1043aa80 */
}
void fn_10534d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534d20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534d20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534d23u, 5u, 0xfff05bd8e9ull, 0x0ull);
    c->eip = 0x10534d23u; recomp_jump(c, 0x1043a900u); return;  /* 10534d23 JMP 0x1043a900 */
}
void fn_10534d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534d40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534d40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534d43u, 5u, 0xfff05d38e9ull, 0x0ull);
    c->eip = 0x10534d43u; recomp_jump(c, 0x1043aa80u); return;  /* 10534d43 JMP 0x1043aa80 */
}
void fn_10534d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534d60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534d60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534d63u, 5u, 0xfff05b98e9ull, 0x0ull);
    c->eip = 0x10534d63u; recomp_jump(c, 0x1043a900u); return;  /* 10534d63 JMP 0x1043a900 */
}
void fn_10534d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534d80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534d80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534d83u, 5u, 0xfff05cf8e9ull, 0x0ull);
    c->eip = 0x10534d83u; recomp_jump(c, 0x1043aa80u); return;  /* 10534d83 JMP 0x1043aa80 */
}
void fn_10534da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534da0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534da0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534da3u, 5u, 0xfff30278e9ull, 0x0ull);
    c->eip = 0x10534da3u; recomp_jump(c, 0x10465020u); return;  /* 10534da3 JMP 0x10465020 */
}
void fn_10534dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534dc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534dc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534dc3u, 5u, 0xfff30258e9ull, 0x0ull);
    c->eip = 0x10534dc3u; recomp_jump(c, 0x10465020u); return;  /* 10534dc3 JMP 0x10465020 */
}
void fn_10534de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534de0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534de0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534de3u, 5u, 0xfff05b18e9ull, 0x0ull);
    c->eip = 0x10534de3u; recomp_jump(c, 0x1043a900u); return;  /* 10534de3 JMP 0x1043a900 */
}
void fn_10534e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534e00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534e00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534e03u, 5u, 0xfff05c78e9ull, 0x0ull);
    c->eip = 0x10534e03u; recomp_jump(c, 0x1043aa80u); return;  /* 10534e03 JMP 0x1043aa80 */
}
void fn_10534e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534e20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534e20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534e23u, 5u, 0xfff05ad8e9ull, 0x0ull);
    c->eip = 0x10534e23u; recomp_jump(c, 0x1043a900u); return;  /* 10534e23 JMP 0x1043a900 */
}
void fn_10534e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534e40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534e40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534e43u, 5u, 0xfff05c38e9ull, 0x0ull);
    c->eip = 0x10534e43u; recomp_jump(c, 0x1043aa80u); return;  /* 10534e43 JMP 0x1043aa80 */
}
void fn_10534e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534e60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534e60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534e63u, 5u, 0xfff301b8e9ull, 0x0ull);
    c->eip = 0x10534e63u; recomp_jump(c, 0x10465020u); return;  /* 10534e63 JMP 0x10465020 */
}
void fn_10534e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534e80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534e80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534e83u, 5u, 0xfff30198e9ull, 0x0ull);
    c->eip = 0x10534e83u; recomp_jump(c, 0x10465020u); return;  /* 10534e83 JMP 0x10465020 */
}
void fn_10534ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534ea0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534ea0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534ea3u, 5u, 0xfff30178e9ull, 0x0ull);
    c->eip = 0x10534ea3u; recomp_jump(c, 0x10465020u); return;  /* 10534ea3 JMP 0x10465020 */
}
void fn_10534ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534ea8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534ea8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534eabu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10534eab ADD ECX,0x28 */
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
    s3_instruction(c, 0x10534eaeu, 5u, 0xffee446de9ull, 0x0ull);
    c->eip = 0x10534eaeu; recomp_jump(c, 0x10419320u); return;  /* 10534eae JMP 0x10419320 */
}
void fn_10534ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534ec0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534ec0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534ec3u, 5u, 0xfff05a38e9ull, 0x0ull);
    c->eip = 0x10534ec3u; recomp_jump(c, 0x1043a900u); return;  /* 10534ec3 JMP 0x1043a900 */
}
void fn_10534ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534ee0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534ee0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534ee3u, 5u, 0xfff05b98e9ull, 0x0ull);
    c->eip = 0x10534ee3u; recomp_jump(c, 0x1043aa80u); return;  /* 10534ee3 JMP 0x1043aa80 */
}
void fn_10534f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534f00u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10534f00 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10534f03u, 5u, 0xfff30118e9ull, 0x0ull);
    c->eip = 0x10534f03u; recomp_jump(c, 0x10465020u); return;  /* 10534f03 JMP 0x10465020 */
}
void fn_10534f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534f08u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10534f08 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10534f0bu, 5u, 0xfff610d0e9ull, 0x0ull);
    c->eip = 0x10534f0bu; recomp_jump(c, 0x10495fe0u); return;  /* 10534f0b JMP 0x10495fe0 */
}
void fn_10534f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534f20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534f20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534f23u, 5u, 0xfff300f8e9ull, 0x0ull);
    c->eip = 0x10534f23u; recomp_jump(c, 0x10465020u); return;  /* 10534f23 JMP 0x10465020 */
}
void fn_10534f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534f40u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10534f40 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10534f43u, 5u, 0xfff300d8e9ull, 0x0ull);
    c->eip = 0x10534f43u; recomp_jump(c, 0x10465020u); return;  /* 10534f43 JMP 0x10465020 */
}
void fn_10534f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534f48u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10534f48 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10534f4bu, 5u, 0xfff61090e9ull, 0x0ull);
    c->eip = 0x10534f4bu; recomp_jump(c, 0x10495fe0u); return;  /* 10534f4b JMP 0x10495fe0 */
}
void fn_10534f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534f60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10534f60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10534f63u, 5u, 0xfff05998e9ull, 0x0ull);
    c->eip = 0x10534f63u; recomp_jump(c, 0x1043a900u); return;  /* 10534f63 JMP 0x1043a900 */
}
void fn_10534f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534f80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10534f80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10534f83u, 5u, 0xfff05af8e9ull, 0x0ull);
    c->eip = 0x10534f83u; recomp_jump(c, 0x1043aa80u); return;  /* 10534f83 JMP 0x1043aa80 */
}
void fn_10534fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534fa0u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 10534fa0 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x10534fa6u, 5u, 0xffee4795e9ull, 0x0ull);
    c->eip = 0x10534fa6u; recomp_jump(c, 0x10419740u); return;  /* 10534fa6 JMP 0x10419740 */
}
void fn_10534fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534fc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534fc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534fc3u, 5u, 0xfff30058e9ull, 0x0ull);
    c->eip = 0x10534fc3u; recomp_jump(c, 0x10465020u); return;  /* 10534fc3 JMP 0x10465020 */
}
void fn_10534fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10534fe0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10534fe0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10534fe3u, 5u, 0xfff30038e9ull, 0x0ull);
    c->eip = 0x10534fe3u; recomp_jump(c, 0x10465020u); return;  /* 10534fe3 JMP 0x10465020 */
}
void fn_10535000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535000u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535000 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535003u, 5u, 0xfff30018e9ull, 0x0ull);
    c->eip = 0x10535003u; recomp_jump(c, 0x10465020u); return;  /* 10535003 JMP 0x10465020 */
}
void fn_10535020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535020u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535020 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535023u, 5u, 0xfff058d8e9ull, 0x0ull);
    c->eip = 0x10535023u; recomp_jump(c, 0x1043a900u); return;  /* 10535023 JMP 0x1043a900 */
}
void fn_10535040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535040u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535040 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535043u, 5u, 0xfff05a38e9ull, 0x0ull);
    c->eip = 0x10535043u; recomp_jump(c, 0x1043aa80u); return;  /* 10535043 JMP 0x1043aa80 */
}
void fn_10535060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535060u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535060 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535063u, 5u, 0xfff2ffb8e9ull, 0x0ull);
    c->eip = 0x10535063u; recomp_jump(c, 0x10465020u); return;  /* 10535063 JMP 0x10465020 */
}
void fn_10535080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535080u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535080 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535083u, 5u, 0xfff2ff98e9ull, 0x0ull);
    c->eip = 0x10535083u; recomp_jump(c, 0x10465020u); return;  /* 10535083 JMP 0x10465020 */
}
void fn_105350a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105350a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105350a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105350a3u, 5u, 0xfff2ff78e9ull, 0x0ull);
    c->eip = 0x105350a3u; recomp_jump(c, 0x10465020u); return;  /* 105350a3 JMP 0x10465020 */
}
void fn_105350c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105350c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105350c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105350c3u, 5u, 0xfff05838e9ull, 0x0ull);
    c->eip = 0x105350c3u; recomp_jump(c, 0x1043a900u); return;  /* 105350c3 JMP 0x1043a900 */
}
void fn_105350e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105350e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105350e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105350e3u, 5u, 0xfff05998e9ull, 0x0ull);
    c->eip = 0x105350e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105350e3 JMP 0x1043aa80 */
}
void fn_10535100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535100u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535100 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535103u, 5u, 0xfff057f8e9ull, 0x0ull);
    c->eip = 0x10535103u; recomp_jump(c, 0x1043a900u); return;  /* 10535103 JMP 0x1043a900 */
}
void fn_10535120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535120u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535120 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535123u, 5u, 0xfff05958e9ull, 0x0ull);
    c->eip = 0x10535123u; recomp_jump(c, 0x1043aa80u); return;  /* 10535123 JMP 0x1043aa80 */
}
void fn_10535140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535140u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535140 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535143u, 5u, 0xfff2fed8e9ull, 0x0ull);
    c->eip = 0x10535143u; recomp_jump(c, 0x10465020u); return;  /* 10535143 JMP 0x10465020 */
}
void fn_10535148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535148u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535148 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053514bu, 5u, 0xfff61030e9ull, 0x0ull);
    c->eip = 0x1053514bu; recomp_jump(c, 0x10496180u); return;  /* 1053514b JMP 0x10496180 */
}
void fn_10535160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535160u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535160 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535163u, 5u, 0xfff2feb8e9ull, 0x0ull);
    c->eip = 0x10535163u; recomp_jump(c, 0x10465020u); return;  /* 10535163 JMP 0x10465020 */
}
void fn_10535180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535180u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535180 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535183u, 5u, 0xfff2fe98e9ull, 0x0ull);
    c->eip = 0x10535183u; recomp_jump(c, 0x10465020u); return;  /* 10535183 JMP 0x10465020 */
}
void fn_10535188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535188u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535188 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053518bu, 5u, 0xfff60ff0e9ull, 0x0ull);
    c->eip = 0x1053518bu; recomp_jump(c, 0x10496180u); return;  /* 1053518b JMP 0x10496180 */
}
void fn_10535190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535190u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535190 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535193u, 3u, 0x30c183ull, 0x0ull);
    {   /* 10535193 ADD ECX,0x30 */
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
    s3_instruction(c, 0x10535196u, 5u, 0xfff60ec5e9ull, 0x0ull);
    c->eip = 0x10535196u; recomp_jump(c, 0x10496060u); return;  /* 10535196 JMP 0x10496060 */
}
void fn_105351b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105351b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105351b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105351b3u, 5u, 0xfff05748e9ull, 0x0ull);
    c->eip = 0x105351b3u; recomp_jump(c, 0x1043a900u); return;  /* 105351b3 JMP 0x1043a900 */
}
void fn_105351d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105351d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105351d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105351d3u, 5u, 0xfff058a8e9ull, 0x0ull);
    c->eip = 0x105351d3u; recomp_jump(c, 0x1043aa80u); return;  /* 105351d3 JMP 0x1043aa80 */
}
void fn_105351f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105351f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105351f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105351f3u, 5u, 0xfff2fe28e9ull, 0x0ull);
    c->eip = 0x105351f3u; recomp_jump(c, 0x10465020u); return;  /* 105351f3 JMP 0x10465020 */
}
void fn_105351f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105351f8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105351f8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105351fbu, 5u, 0xfff61120e9ull, 0x0ull);
    c->eip = 0x105351fbu; recomp_jump(c, 0x10496320u); return;  /* 105351fb JMP 0x10496320 */
}
void fn_10535210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535210u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535210 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535213u, 5u, 0xfff2fe08e9ull, 0x0ull);
    c->eip = 0x10535213u; recomp_jump(c, 0x10465020u); return;  /* 10535213 JMP 0x10465020 */
}
void fn_10535230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535230u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 10535230 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x10535233u, 5u, 0xfff60fc8e9ull, 0x0ull);
    c->eip = 0x10535233u; recomp_jump(c, 0x10496200u); return;  /* 10535233 JMP 0x10496200 */
}
void fn_10535238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535238u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535238 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053523bu, 5u, 0xfff2fde0e9ull, 0x0ull);
    c->eip = 0x1053523bu; recomp_jump(c, 0x10465020u); return;  /* 1053523b JMP 0x10465020 */
}
void fn_10535240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535240u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535240 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10535243u, 5u, 0xfff610d8e9ull, 0x0ull);
    c->eip = 0x10535243u; recomp_jump(c, 0x10496320u); return;  /* 10535243 JMP 0x10496320 */
}
void fn_10535248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535248u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535248 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053524bu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1053524b ADD ECX,0x3c */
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
    s3_instruction(c, 0x1053524eu, 5u, 0xfff60fade9ull, 0x0ull);
    c->eip = 0x1053524eu; recomp_jump(c, 0x10496200u); return;  /* 1053524e JMP 0x10496200 */
}
void fn_10535260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535260u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535260 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535263u, 5u, 0xfff05698e9ull, 0x0ull);
    c->eip = 0x10535263u; recomp_jump(c, 0x1043a900u); return;  /* 10535263 JMP 0x1043a900 */
}
void fn_10535280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535280u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535280 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535283u, 5u, 0xfff057f8e9ull, 0x0ull);
    c->eip = 0x10535283u; recomp_jump(c, 0x1043aa80u); return;  /* 10535283 JMP 0x1043aa80 */
}
void fn_105352a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105352a0u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 105352a0 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x105352a6u, 5u, 0xffee3295e9ull, 0x0ull);
    c->eip = 0x105352a6u; recomp_jump(c, 0x10418540u); return;  /* 105352a6 JMP 0x10418540 */
}
void fn_105352c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105352c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105352c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105352c3u, 5u, 0xfff05638e9ull, 0x0ull);
    c->eip = 0x105352c3u; recomp_jump(c, 0x1043a900u); return;  /* 105352c3 JMP 0x1043a900 */
}
void fn_105352e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105352e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105352e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105352e3u, 5u, 0xfff05798e9ull, 0x0ull);
    c->eip = 0x105352e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105352e3 JMP 0x1043aa80 */
}
void fn_10535300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535300u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535300 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535303u, 5u, 0xfff055f8e9ull, 0x0ull);
    c->eip = 0x10535303u; recomp_jump(c, 0x1043a900u); return;  /* 10535303 JMP 0x1043a900 */
}
void fn_10535320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535320u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535320 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535323u, 5u, 0xfff05758e9ull, 0x0ull);
    c->eip = 0x10535323u; recomp_jump(c, 0x1043aa80u); return;  /* 10535323 JMP 0x1043aa80 */
}
void fn_10535340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535340u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535340 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535343u, 5u, 0xfff2fcd8e9ull, 0x0ull);
    c->eip = 0x10535343u; recomp_jump(c, 0x10465020u); return;  /* 10535343 JMP 0x10465020 */
}
void fn_10535348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535348u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535348 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053534bu, 5u, 0xfff61170e9ull, 0x0ull);
    c->eip = 0x1053534bu; recomp_jump(c, 0x104964c0u); return;  /* 1053534b JMP 0x104964c0 */
}
void fn_10535360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535360u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535360 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535363u, 5u, 0xfff2fcb8e9ull, 0x0ull);
    c->eip = 0x10535363u; recomp_jump(c, 0x10465020u); return;  /* 10535363 JMP 0x10465020 */
}
void fn_10535380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535380u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535380 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535383u, 5u, 0xfff2fc98e9ull, 0x0ull);
    c->eip = 0x10535383u; recomp_jump(c, 0x10465020u); return;  /* 10535383 JMP 0x10465020 */
}
void fn_10535388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535388u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535388 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053538bu, 5u, 0xfff61130e9ull, 0x0ull);
    c->eip = 0x1053538bu; recomp_jump(c, 0x104964c0u); return;  /* 1053538b JMP 0x104964c0 */
}
void fn_10535390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535390u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535390 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535393u, 3u, 0x30c183ull, 0x0ull);
    {   /* 10535393 ADD ECX,0x30 */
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
    s3_instruction(c, 0x10535396u, 5u, 0xfff61005e9ull, 0x0ull);
    c->eip = 0x10535396u; recomp_jump(c, 0x104963a0u); return;  /* 10535396 JMP 0x104963a0 */
}
void fn_105353b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105353b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105353b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105353b3u, 5u, 0xfff05548e9ull, 0x0ull);
    c->eip = 0x105353b3u; recomp_jump(c, 0x1043a900u); return;  /* 105353b3 JMP 0x1043a900 */
}
void fn_105353d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105353d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105353d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105353d3u, 5u, 0xfff056a8e9ull, 0x0ull);
    c->eip = 0x105353d3u; recomp_jump(c, 0x1043aa80u); return;  /* 105353d3 JMP 0x1043aa80 */
}
void fn_105353f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105353f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105353f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105353f3u, 5u, 0xfff2fc28e9ull, 0x0ull);
    c->eip = 0x105353f3u; recomp_jump(c, 0x10465020u); return;  /* 105353f3 JMP 0x10465020 */
}
void fn_105353f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105353f8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105353f8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105353fbu, 5u, 0xfff60f20e9ull, 0x0ull);
    c->eip = 0x105353fbu; recomp_jump(c, 0x10496320u); return;  /* 105353fb JMP 0x10496320 */
}
void fn_10535410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535410u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535410 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535413u, 5u, 0xfff2fc08e9ull, 0x0ull);
    c->eip = 0x10535413u; recomp_jump(c, 0x10465020u); return;  /* 10535413 JMP 0x10465020 */
}
void fn_10535430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535430u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 10535430 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x10535433u, 5u, 0xfff60dc8e9ull, 0x0ull);
    c->eip = 0x10535433u; recomp_jump(c, 0x10496200u); return;  /* 10535433 JMP 0x10496200 */
}
void fn_10535438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535438u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535438 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053543bu, 5u, 0xfff2fbe0e9ull, 0x0ull);
    c->eip = 0x1053543bu; recomp_jump(c, 0x10465020u); return;  /* 1053543b JMP 0x10465020 */
}
void fn_10535440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535440u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535440 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10535443u, 5u, 0xfff60ed8e9ull, 0x0ull);
    c->eip = 0x10535443u; recomp_jump(c, 0x10496320u); return;  /* 10535443 JMP 0x10496320 */
}
void fn_10535448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535448u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535448 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053544bu, 3u, 0x44c183ull, 0x0ull);
    {   /* 1053544b ADD ECX,0x44 */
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
    s3_instruction(c, 0x1053544eu, 5u, 0xfff60dade9ull, 0x0ull);
    c->eip = 0x1053544eu; recomp_jump(c, 0x10496200u); return;  /* 1053544e JMP 0x10496200 */
}
void fn_10535460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535460u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535460 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535463u, 5u, 0xfff05498e9ull, 0x0ull);
    c->eip = 0x10535463u; recomp_jump(c, 0x1043a900u); return;  /* 10535463 JMP 0x1043a900 */
}
void fn_10535480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535480u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535480 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535483u, 5u, 0xfff055f8e9ull, 0x0ull);
    c->eip = 0x10535483u; recomp_jump(c, 0x1043aa80u); return;  /* 10535483 JMP 0x1043aa80 */
}
void fn_105354a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105354a0u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 105354a0 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x105354a6u, 5u, 0xffee3095e9ull, 0x0ull);
    c->eip = 0x105354a6u; recomp_jump(c, 0x10418540u); return;  /* 105354a6 JMP 0x10418540 */
}
void fn_105354c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105354c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105354c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105354c3u, 5u, 0xfff05438e9ull, 0x0ull);
    c->eip = 0x105354c3u; recomp_jump(c, 0x1043a900u); return;  /* 105354c3 JMP 0x1043a900 */
}
void fn_105354e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105354e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105354e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105354e3u, 5u, 0xfff05598e9ull, 0x0ull);
    c->eip = 0x105354e3u; recomp_jump(c, 0x1043aa80u); return;  /* 105354e3 JMP 0x1043aa80 */
}
void fn_10535500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535500u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535500 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535503u, 5u, 0xfff053f8e9ull, 0x0ull);
    c->eip = 0x10535503u; recomp_jump(c, 0x1043a900u); return;  /* 10535503 JMP 0x1043a900 */
}
void fn_10535520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535520u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535520 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535523u, 5u, 0xfff05558e9ull, 0x0ull);
    c->eip = 0x10535523u; recomp_jump(c, 0x1043aa80u); return;  /* 10535523 JMP 0x1043aa80 */
}
void fn_10535540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535540u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535540 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535543u, 5u, 0xfff2fad8e9ull, 0x0ull);
    c->eip = 0x10535543u; recomp_jump(c, 0x10465020u); return;  /* 10535543 JMP 0x10465020 */
}
void fn_10535548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535548u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535548 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053554bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053554b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053554eu, 5u, 0xffee7a3de9ull, 0x0ull);
    c->eip = 0x1053554eu; recomp_jump(c, 0x1041cf90u); return;  /* 1053554e JMP 0x1041cf90 */
}
void fn_10535560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535560u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535560 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535563u, 5u, 0xfff2fab8e9ull, 0x0ull);
    c->eip = 0x10535563u; recomp_jump(c, 0x10465020u); return;  /* 10535563 JMP 0x10465020 */
}
void fn_10535568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535568u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535568 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053556bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053556b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053556eu, 5u, 0xffee7a1de9ull, 0x0ull);
    c->eip = 0x1053556eu; recomp_jump(c, 0x1041cf90u); return;  /* 1053556e JMP 0x1041cf90 */
}
void fn_10535580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535580u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535580 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535583u, 5u, 0xfff2fa98e9ull, 0x0ull);
    c->eip = 0x10535583u; recomp_jump(c, 0x10465020u); return;  /* 10535583 JMP 0x10465020 */
}
void fn_10535588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535588u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535588 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053558bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053558b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053558eu, 5u, 0xffee79fde9ull, 0x0ull);
    c->eip = 0x1053558eu; recomp_jump(c, 0x1041cf90u); return;  /* 1053558e JMP 0x1041cf90 */
}
void fn_105355a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105355a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105355a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105355a3u, 5u, 0xfff05358e9ull, 0x0ull);
    c->eip = 0x105355a3u; recomp_jump(c, 0x1043a900u); return;  /* 105355a3 JMP 0x1043a900 */
}
void fn_105355c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105355c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105355c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105355c3u, 5u, 0xfff054b8e9ull, 0x0ull);
    c->eip = 0x105355c3u; recomp_jump(c, 0x1043aa80u); return;  /* 105355c3 JMP 0x1043aa80 */
}
void fn_105355e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105355e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105355e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105355e3u, 5u, 0xfff2fa38e9ull, 0x0ull);
    c->eip = 0x105355e3u; recomp_jump(c, 0x10465020u); return;  /* 105355e3 JMP 0x10465020 */
}
void fn_105355e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105355e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105355e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105355ebu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105355eb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105355eeu, 5u, 0xffee707de9ull, 0x0ull);
    c->eip = 0x105355eeu; recomp_jump(c, 0x1041c670u); return;  /* 105355ee JMP 0x1041c670 */
}
void fn_10535600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535600u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535600 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535603u, 5u, 0xfff2fa18e9ull, 0x0ull);
    c->eip = 0x10535603u; recomp_jump(c, 0x10465020u); return;  /* 10535603 JMP 0x10465020 */
}
void fn_10535608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535608u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535608 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053560bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053560b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053560eu, 5u, 0xffee705de9ull, 0x0ull);
    c->eip = 0x1053560eu; recomp_jump(c, 0x1041c670u); return;  /* 1053560e JMP 0x1041c670 */
}
void fn_10535620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535620u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535620 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535623u, 5u, 0xfff2f9f8e9ull, 0x0ull);
    c->eip = 0x10535623u; recomp_jump(c, 0x10465020u); return;  /* 10535623 JMP 0x10465020 */
}
void fn_10535628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535628u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535628 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053562bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053562b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053562eu, 5u, 0xffee703de9ull, 0x0ull);
    c->eip = 0x1053562eu; recomp_jump(c, 0x1041c670u); return;  /* 1053562e JMP 0x1041c670 */
}
void fn_10535640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535640u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535640 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535643u, 5u, 0xfff052b8e9ull, 0x0ull);
    c->eip = 0x10535643u; recomp_jump(c, 0x1043a900u); return;  /* 10535643 JMP 0x1043a900 */
}
void fn_10535660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535660u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535660 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535663u, 5u, 0xfff05418e9ull, 0x0ull);
    c->eip = 0x10535663u; recomp_jump(c, 0x1043aa80u); return;  /* 10535663 JMP 0x1043aa80 */
}
void fn_10535680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535680u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535680 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535683u, 5u, 0xfff2f998e9ull, 0x0ull);
    c->eip = 0x10535683u; recomp_jump(c, 0x10465020u); return;  /* 10535683 JMP 0x10465020 */
}
void fn_10535688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535688u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535688 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053568bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053568b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053568eu, 5u, 0xffee78fde9ull, 0x0ull);
    c->eip = 0x1053568eu; recomp_jump(c, 0x1041cf90u); return;  /* 1053568e JMP 0x1041cf90 */
}
void fn_105356a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105356a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105356a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105356a3u, 5u, 0xfff2f978e9ull, 0x0ull);
    c->eip = 0x105356a3u; recomp_jump(c, 0x10465020u); return;  /* 105356a3 JMP 0x10465020 */
}
void fn_105356a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105356a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105356a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105356abu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105356ab ADD ECX,0x28 */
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
    s3_instruction(c, 0x105356aeu, 5u, 0xffee78dde9ull, 0x0ull);
    c->eip = 0x105356aeu; recomp_jump(c, 0x1041cf90u); return;  /* 105356ae JMP 0x1041cf90 */
}
void fn_105356c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105356c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105356c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105356c3u, 5u, 0xfff2f958e9ull, 0x0ull);
    c->eip = 0x105356c3u; recomp_jump(c, 0x10465020u); return;  /* 105356c3 JMP 0x10465020 */
}
void fn_105356c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105356c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105356c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105356cbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105356cb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105356ceu, 5u, 0xffee78bde9ull, 0x0ull);
    c->eip = 0x105356ceu; recomp_jump(c, 0x1041cf90u); return;  /* 105356ce JMP 0x1041cf90 */
}
void fn_105356e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105356e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105356e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105356e3u, 5u, 0xfff05218e9ull, 0x0ull);
    c->eip = 0x105356e3u; recomp_jump(c, 0x1043a900u); return;  /* 105356e3 JMP 0x1043a900 */
}
void fn_10535700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535700u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535700 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535703u, 5u, 0xfff05378e9ull, 0x0ull);
    c->eip = 0x10535703u; recomp_jump(c, 0x1043aa80u); return;  /* 10535703 JMP 0x1043aa80 */
}
void fn_10535720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535720u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535720 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535723u, 5u, 0xfff2f8f8e9ull, 0x0ull);
    c->eip = 0x10535723u; recomp_jump(c, 0x10465020u); return;  /* 10535723 JMP 0x10465020 */
}
void fn_10535728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535728u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535728 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053572bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053572b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053572eu, 5u, 0xffee6f3de9ull, 0x0ull);
    c->eip = 0x1053572eu; recomp_jump(c, 0x1041c670u); return;  /* 1053572e JMP 0x1041c670 */
}
void fn_10535740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535740u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535740 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535743u, 5u, 0xfff2f8d8e9ull, 0x0ull);
    c->eip = 0x10535743u; recomp_jump(c, 0x10465020u); return;  /* 10535743 JMP 0x10465020 */
}
void fn_10535748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535748u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535748 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053574bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053574b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053574eu, 5u, 0xffee6f1de9ull, 0x0ull);
    c->eip = 0x1053574eu; recomp_jump(c, 0x1041c670u); return;  /* 1053574e JMP 0x1041c670 */
}
void fn_10535760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535760u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535760 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535763u, 5u, 0xfff2f8b8e9ull, 0x0ull);
    c->eip = 0x10535763u; recomp_jump(c, 0x10465020u); return;  /* 10535763 JMP 0x10465020 */
}
void fn_10535768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535768u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535768 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053576bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053576b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053576eu, 5u, 0xffee6efde9ull, 0x0ull);
    c->eip = 0x1053576eu; recomp_jump(c, 0x1041c670u); return;  /* 1053576e JMP 0x1041c670 */
}
void fn_10535780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535780u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535780 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535783u, 5u, 0xfff05178e9ull, 0x0ull);
    c->eip = 0x10535783u; recomp_jump(c, 0x1043a900u); return;  /* 10535783 JMP 0x1043a900 */
}
void fn_105357a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105357a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105357a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105357a3u, 5u, 0xfff052d8e9ull, 0x0ull);
    c->eip = 0x105357a3u; recomp_jump(c, 0x1043aa80u); return;  /* 105357a3 JMP 0x1043aa80 */
}
void fn_105357c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105357c0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105357c0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105357c3u, 5u, 0xfff2f858e9ull, 0x0ull);
    c->eip = 0x105357c3u; recomp_jump(c, 0x10465020u); return;  /* 105357c3 JMP 0x10465020 */
}
void fn_105357c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105357c8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105357c8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105357cbu, 5u, 0xfff60b50e9ull, 0x0ull);
    c->eip = 0x105357cbu; recomp_jump(c, 0x10496320u); return;  /* 105357cb JMP 0x10496320 */
}
void fn_105357e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105357e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105357e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105357e3u, 5u, 0xfff2f838e9ull, 0x0ull);
    c->eip = 0x105357e3u; recomp_jump(c, 0x10465020u); return;  /* 105357e3 JMP 0x10465020 */
}
void fn_10535800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535800u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535800 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535803u, 5u, 0xfff2f818e9ull, 0x0ull);
    c->eip = 0x10535803u; recomp_jump(c, 0x10465020u); return;  /* 10535803 JMP 0x10465020 */
}
void fn_10535808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535808u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535808 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053580bu, 5u, 0xfff60b10e9ull, 0x0ull);
    c->eip = 0x1053580bu; recomp_jump(c, 0x10496320u); return;  /* 1053580b JMP 0x10496320 */
}
void fn_10535810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535810u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535810 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535813u, 6u, 0x80c181ull, 0x0ull);
    {   /* 10535813 ADD ECX,0x80 */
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
    s3_instruction(c, 0x10535819u, 5u, 0xfff609e2e9ull, 0x0ull);
    c->eip = 0x10535819u; recomp_jump(c, 0x10496200u); return;  /* 10535819 JMP 0x10496200 */
}
void fn_10535830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535830u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535830 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535833u, 5u, 0xfff2f7e8e9ull, 0x0ull);
    c->eip = 0x10535833u; recomp_jump(c, 0x10465020u); return;  /* 10535833 JMP 0x10465020 */
}
void fn_10535838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535838u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535838 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053583bu, 5u, 0xfff60ae0e9ull, 0x0ull);
    c->eip = 0x1053583bu; recomp_jump(c, 0x10496320u); return;  /* 1053583b JMP 0x10496320 */
}
void fn_10535850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535850u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535850 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535853u, 5u, 0xfff050a8e9ull, 0x0ull);
    c->eip = 0x10535853u; recomp_jump(c, 0x1043a900u); return;  /* 10535853 JMP 0x1043a900 */
}
void fn_10535870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535870u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535870 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535873u, 5u, 0xfff05208e9ull, 0x0ull);
    c->eip = 0x10535873u; recomp_jump(c, 0x1043aa80u); return;  /* 10535873 JMP 0x1043aa80 */
}
void fn_10535890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535890u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 10535890 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x10535896u, 5u, 0xffee2ca5e9ull, 0x0ull);
    c->eip = 0x10535896u; recomp_jump(c, 0x10418540u); return;  /* 10535896 JMP 0x10418540 */
}
void fn_105358b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105358b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105358b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105358b3u, 5u, 0xfff05048e9ull, 0x0ull);
    c->eip = 0x105358b3u; recomp_jump(c, 0x1043a900u); return;  /* 105358b3 JMP 0x1043a900 */
}
void fn_105358d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105358d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105358d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105358d3u, 5u, 0xfff051a8e9ull, 0x0ull);
    c->eip = 0x105358d3u; recomp_jump(c, 0x1043aa80u); return;  /* 105358d3 JMP 0x1043aa80 */
}
void fn_105358f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105358f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105358f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105358f3u, 5u, 0xfff2f728e9ull, 0x0ull);
    c->eip = 0x105358f3u; recomp_jump(c, 0x10465020u); return;  /* 105358f3 JMP 0x10465020 */
}
void fn_105358f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105358f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105358f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105358fbu, 3u, 0x30c183ull, 0x0ull);
    {   /* 105358fb ADD ECX,0x30 */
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
    s3_instruction(c, 0x105358feu, 5u, 0xffeed6ede9ull, 0x0ull);
    c->eip = 0x105358feu; recomp_jump(c, 0x10422ff0u); return;  /* 105358fe JMP 0x10422ff0 */
}
void fn_10535903(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535903u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535903 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535906u, 3u, 0x34c183ull, 0x0ull);
    {   /* 10535906 ADD ECX,0x34 */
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
    s3_instruction(c, 0x10535909u, 5u, 0xfff60be2e9ull, 0x0ull);
    c->eip = 0x10535909u; recomp_jump(c, 0x104964f0u); return;  /* 10535909 JMP 0x104964f0 */
}
void fn_1053590e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053590eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053590e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535911u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 10535911 ADD ECX,0x3c */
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
    s3_instruction(c, 0x10535914u, 5u, 0xffeead67e9ull, 0x0ull);
    c->eip = 0x10535914u; recomp_jump(c, 0x10420680u); return;  /* 10535914 JMP 0x10420680 */
}
void fn_10535930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535930u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535930 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535933u, 5u, 0xfff2f6e8e9ull, 0x0ull);
    c->eip = 0x10535933u; recomp_jump(c, 0x10465020u); return;  /* 10535933 JMP 0x10465020 */
}
void fn_10535938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535938u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535938 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053593bu, 3u, 0x30c183ull, 0x0ull);
    {   /* 1053593b ADD ECX,0x30 */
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
    s3_instruction(c, 0x1053593eu, 5u, 0xffeed6ade9ull, 0x0ull);
    c->eip = 0x1053593eu; recomp_jump(c, 0x10422ff0u); return;  /* 1053593e JMP 0x10422ff0 */
}
void fn_10535943(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535943u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535943 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535946u, 3u, 0x34c183ull, 0x0ull);
    {   /* 10535946 ADD ECX,0x34 */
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
    s3_instruction(c, 0x10535949u, 5u, 0xfff60ba2e9ull, 0x0ull);
    c->eip = 0x10535949u; recomp_jump(c, 0x104964f0u); return;  /* 10535949 JMP 0x104964f0 */
}
void fn_1053594e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053594eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053594e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535951u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 10535951 ADD ECX,0x3c */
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
    s3_instruction(c, 0x10535954u, 5u, 0xffeead27e9ull, 0x0ull);
    c->eip = 0x10535954u; recomp_jump(c, 0x10420680u); return;  /* 10535954 JMP 0x10420680 */
}
void fn_10535970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535970u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535970 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535973u, 5u, 0xfff04f88e9ull, 0x0ull);
    c->eip = 0x10535973u; recomp_jump(c, 0x1043a900u); return;  /* 10535973 JMP 0x1043a900 */
}
void fn_10535990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535990u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535990 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535993u, 5u, 0xfff050e8e9ull, 0x0ull);
    c->eip = 0x10535993u; recomp_jump(c, 0x1043aa80u); return;  /* 10535993 JMP 0x1043aa80 */
}
void fn_105359b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105359b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105359b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105359b3u, 5u, 0xfff04f48e9ull, 0x0ull);
    c->eip = 0x105359b3u; recomp_jump(c, 0x1043a900u); return;  /* 105359b3 JMP 0x1043a900 */
}
void fn_105359d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105359d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105359d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105359d3u, 5u, 0xfff050a8e9ull, 0x0ull);
    c->eip = 0x105359d3u; recomp_jump(c, 0x1043aa80u); return;  /* 105359d3 JMP 0x1043aa80 */
}
void fn_105359f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105359f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105359f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105359f3u, 5u, 0xfff04f08e9ull, 0x0ull);
    c->eip = 0x105359f3u; recomp_jump(c, 0x1043a900u); return;  /* 105359f3 JMP 0x1043a900 */
}
void fn_10535a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535a10u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535a10 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535a13u, 5u, 0xfff05068e9ull, 0x0ull);
    c->eip = 0x10535a13u; recomp_jump(c, 0x1043aa80u); return;  /* 10535a13 JMP 0x1043aa80 */
}
void fn_10535a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535a30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535a30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535a33u, 5u, 0xfff2f5e8e9ull, 0x0ull);
    c->eip = 0x10535a33u; recomp_jump(c, 0x10465020u); return;  /* 10535a33 JMP 0x10465020 */
}
void fn_10535a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535a50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535a50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535a53u, 5u, 0xfff2f5c8e9ull, 0x0ull);
    c->eip = 0x10535a53u; recomp_jump(c, 0x10465020u); return;  /* 10535a53 JMP 0x10465020 */
}
void fn_10535a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535a70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535a70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535a73u, 5u, 0xfff2f5a8e9ull, 0x0ull);
    c->eip = 0x10535a73u; recomp_jump(c, 0x10465020u); return;  /* 10535a73 JMP 0x10465020 */
}
void fn_10535a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535a90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535a90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535a93u, 5u, 0xfff04e68e9ull, 0x0ull);
    c->eip = 0x10535a93u; recomp_jump(c, 0x1043a900u); return;  /* 10535a93 JMP 0x1043a900 */
}
void fn_10535ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535ab0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535ab0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535ab3u, 5u, 0xfff04fc8e9ull, 0x0ull);
    c->eip = 0x10535ab3u; recomp_jump(c, 0x1043aa80u); return;  /* 10535ab3 JMP 0x1043aa80 */
}
void fn_10535ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535ad0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535ad0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535ad3u, 5u, 0xfff2f548e9ull, 0x0ull);
    c->eip = 0x10535ad3u; recomp_jump(c, 0x10465020u); return;  /* 10535ad3 JMP 0x10465020 */
}
void fn_10535af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535af0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535af0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535af3u, 5u, 0xfff2f528e9ull, 0x0ull);
    c->eip = 0x10535af3u; recomp_jump(c, 0x10465020u); return;  /* 10535af3 JMP 0x10465020 */
}
void fn_10535b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535b10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535b10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535b13u, 5u, 0xfff2f508e9ull, 0x0ull);
    c->eip = 0x10535b13u; recomp_jump(c, 0x10465020u); return;  /* 10535b13 JMP 0x10465020 */
}
void fn_10535b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535b30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535b30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535b33u, 5u, 0xfff04dc8e9ull, 0x0ull);
    c->eip = 0x10535b33u; recomp_jump(c, 0x1043a900u); return;  /* 10535b33 JMP 0x1043a900 */
}
void fn_10535b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535b50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535b50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535b53u, 5u, 0xfff04f28e9ull, 0x0ull);
    c->eip = 0x10535b53u; recomp_jump(c, 0x1043aa80u); return;  /* 10535b53 JMP 0x1043aa80 */
}
void fn_10535b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535b70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535b70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535b73u, 5u, 0xfff04d88e9ull, 0x0ull);
    c->eip = 0x10535b73u; recomp_jump(c, 0x1043a900u); return;  /* 10535b73 JMP 0x1043a900 */
}
void fn_10535b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535b90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535b90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535b93u, 5u, 0xfff04ee8e9ull, 0x0ull);
    c->eip = 0x10535b93u; recomp_jump(c, 0x1043aa80u); return;  /* 10535b93 JMP 0x1043aa80 */
}
void fn_10535bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535bb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535bb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535bb3u, 5u, 0xfff2f468e9ull, 0x0ull);
    c->eip = 0x10535bb3u; recomp_jump(c, 0x10465020u); return;  /* 10535bb3 JMP 0x10465020 */
}
void fn_10535bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535bd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535bd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535bd3u, 5u, 0xfff2f448e9ull, 0x0ull);
    c->eip = 0x10535bd3u; recomp_jump(c, 0x10465020u); return;  /* 10535bd3 JMP 0x10465020 */
}
void fn_10535bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535bf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535bf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535bf3u, 5u, 0xfff2f428e9ull, 0x0ull);
    c->eip = 0x10535bf3u; recomp_jump(c, 0x10465020u); return;  /* 10535bf3 JMP 0x10465020 */
}
void fn_10535bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535bf8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535bf8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535bfbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10535bfb ADD ECX,0x28 */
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
    s3_instruction(c, 0x10535bfeu, 5u, 0xffee5e6de9ull, 0x0ull);
    c->eip = 0x10535bfeu; recomp_jump(c, 0x1041ba70u); return;  /* 10535bfe JMP 0x1041ba70 */
}
void fn_10535c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535c10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535c10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535c13u, 5u, 0xfff04ce8e9ull, 0x0ull);
    c->eip = 0x10535c13u; recomp_jump(c, 0x1043a900u); return;  /* 10535c13 JMP 0x1043a900 */
}
void fn_10535c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535c30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535c30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535c33u, 5u, 0xfff04e48e9ull, 0x0ull);
    c->eip = 0x10535c33u; recomp_jump(c, 0x1043aa80u); return;  /* 10535c33 JMP 0x1043aa80 */
}
void fn_10535c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535c50u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535c50 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535c53u, 5u, 0xfff2f3c8e9ull, 0x0ull);
    c->eip = 0x10535c53u; recomp_jump(c, 0x10465020u); return;  /* 10535c53 JMP 0x10465020 */
}
void fn_10535c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535c58u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535c58 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10535c5bu, 5u, 0xffeecef0e9ull, 0x0ull);
    c->eip = 0x10535c5bu; recomp_jump(c, 0x10422b50u); return;  /* 10535c5b JMP 0x10422b50 */
}
void fn_10535c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535c70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535c70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535c73u, 5u, 0xfff2f3a8e9ull, 0x0ull);
    c->eip = 0x10535c73u; recomp_jump(c, 0x10465020u); return;  /* 10535c73 JMP 0x10465020 */
}
void fn_10535c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535c90u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535c90 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535c93u, 5u, 0xfff2f388e9ull, 0x0ull);
    c->eip = 0x10535c93u; recomp_jump(c, 0x10465020u); return;  /* 10535c93 JMP 0x10465020 */
}
void fn_10535c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535c98u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535c98 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10535c9bu, 5u, 0xffeeceb0e9ull, 0x0ull);
    c->eip = 0x10535c9bu; recomp_jump(c, 0x10422b50u); return;  /* 10535c9b JMP 0x10422b50 */
}
void fn_10535cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535cb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535cb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535cb3u, 5u, 0xfff04c48e9ull, 0x0ull);
    c->eip = 0x10535cb3u; recomp_jump(c, 0x1043a900u); return;  /* 10535cb3 JMP 0x1043a900 */
}
void fn_10535cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535cd0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535cd0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535cd3u, 5u, 0xfff04da8e9ull, 0x0ull);
    c->eip = 0x10535cd3u; recomp_jump(c, 0x1043aa80u); return;  /* 10535cd3 JMP 0x1043aa80 */
}
void fn_10535cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535cf0u, 6u, 0xfffffbec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbecu);  /* 10535cf0 LEA ECX,dword ptr [EBP + -0x414] */
    s3_instruction(c, 0x10535cf6u, 5u, 0xffee5d75e9ull, 0x0ull);
    c->eip = 0x10535cf6u; recomp_jump(c, 0x1041ba70u); return;  /* 10535cf6 JMP 0x1041ba70 */
}
void fn_10535d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535d10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535d10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535d13u, 5u, 0xfff04be8e9ull, 0x0ull);
    c->eip = 0x10535d13u; recomp_jump(c, 0x1043a900u); return;  /* 10535d13 JMP 0x1043a900 */
}
void fn_10535d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535d30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535d30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535d33u, 5u, 0xfff04d48e9ull, 0x0ull);
    c->eip = 0x10535d33u; recomp_jump(c, 0x1043aa80u); return;  /* 10535d33 JMP 0x1043aa80 */
}
void fn_10535d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535d50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535d50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535d53u, 5u, 0xfff04ba8e9ull, 0x0ull);
    c->eip = 0x10535d53u; recomp_jump(c, 0x1043a900u); return;  /* 10535d53 JMP 0x1043a900 */
}
void fn_10535d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535d70u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535d70 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535d73u, 5u, 0xfff04d08e9ull, 0x0ull);
    c->eip = 0x10535d73u; recomp_jump(c, 0x1043aa80u); return;  /* 10535d73 JMP 0x1043aa80 */
}
void fn_10535d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535d90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535d90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535d93u, 5u, 0xfff2f288e9ull, 0x0ull);
    c->eip = 0x10535d93u; recomp_jump(c, 0x10465020u); return;  /* 10535d93 JMP 0x10465020 */
}
void fn_10535db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535db0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535db0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535db3u, 5u, 0xfff2f268e9ull, 0x0ull);
    c->eip = 0x10535db3u; recomp_jump(c, 0x10465020u); return;  /* 10535db3 JMP 0x10465020 */
}
void fn_10535dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535dd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535dd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535dd3u, 5u, 0xfff2f248e9ull, 0x0ull);
    c->eip = 0x10535dd3u; recomp_jump(c, 0x10465020u); return;  /* 10535dd3 JMP 0x10465020 */
}
void fn_10535dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535dd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535dd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535ddbu, 3u, 0x78c183ull, 0x0ull);
    {   /* 10535ddb ADD ECX,0x78 */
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
    s3_instruction(c, 0x10535ddeu, 5u, 0xffee1efde9ull, 0x0ull);
    c->eip = 0x10535ddeu; recomp_jump(c, 0x10417ce0u); return;  /* 10535dde JMP 0x10417ce0 */
}
void fn_10535df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535df0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535df0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535df3u, 5u, 0xfff04b08e9ull, 0x0ull);
    c->eip = 0x10535df3u; recomp_jump(c, 0x1043a900u); return;  /* 10535df3 JMP 0x1043a900 */
}
void fn_10535e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535e10u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535e10 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535e13u, 5u, 0xfff04c68e9ull, 0x0ull);
    c->eip = 0x10535e13u; recomp_jump(c, 0x1043aa80u); return;  /* 10535e13 JMP 0x1043aa80 */
}
void fn_10535e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535e30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535e30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535e33u, 5u, 0xfff2f1e8e9ull, 0x0ull);
    c->eip = 0x10535e33u; recomp_jump(c, 0x10465020u); return;  /* 10535e33 JMP 0x10465020 */
}
void fn_10535e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535e50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535e50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535e53u, 5u, 0xfff2f1c8e9ull, 0x0ull);
    c->eip = 0x10535e53u; recomp_jump(c, 0x10465020u); return;  /* 10535e53 JMP 0x10465020 */
}
void fn_10535e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535e70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535e70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535e73u, 5u, 0xfff2f1a8e9ull, 0x0ull);
    c->eip = 0x10535e73u; recomp_jump(c, 0x10465020u); return;  /* 10535e73 JMP 0x10465020 */
}
void fn_10535e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535e90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535e90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535e93u, 5u, 0xfff04a68e9ull, 0x0ull);
    c->eip = 0x10535e93u; recomp_jump(c, 0x1043a900u); return;  /* 10535e93 JMP 0x1043a900 */
}
void fn_10535eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535eb0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535eb0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535eb3u, 5u, 0xfff04bc8e9ull, 0x0ull);
    c->eip = 0x10535eb3u; recomp_jump(c, 0x1043aa80u); return;  /* 10535eb3 JMP 0x1043aa80 */
}
void fn_10535ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535ed0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535ed0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535ed3u, 5u, 0xfff04a28e9ull, 0x0ull);
    c->eip = 0x10535ed3u; recomp_jump(c, 0x1043a900u); return;  /* 10535ed3 JMP 0x1043a900 */
}
void fn_10535ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535ef0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535ef0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535ef3u, 5u, 0xfff04b88e9ull, 0x0ull);
    c->eip = 0x10535ef3u; recomp_jump(c, 0x1043aa80u); return;  /* 10535ef3 JMP 0x1043aa80 */
}
void fn_10535f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535f10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535f10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535f13u, 5u, 0xfff049e8e9ull, 0x0ull);
    c->eip = 0x10535f13u; recomp_jump(c, 0x1043a900u); return;  /* 10535f13 JMP 0x1043a900 */
}
void fn_10535f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535f30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535f30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535f33u, 5u, 0xfff04b48e9ull, 0x0ull);
    c->eip = 0x10535f33u; recomp_jump(c, 0x1043aa80u); return;  /* 10535f33 JMP 0x1043aa80 */
}
void fn_10535f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535f50u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535f50 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535f53u, 5u, 0xfff2f0c8e9ull, 0x0ull);
    c->eip = 0x10535f53u; recomp_jump(c, 0x10465020u); return;  /* 10535f53 JMP 0x10465020 */
}
void fn_10535f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535f58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535f58 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535f5bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10535f5b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10535f5eu, 5u, 0xffee4e8de9ull, 0x0ull);
    c->eip = 0x10535f5eu; recomp_jump(c, 0x1041adf0u); return;  /* 10535f5e JMP 0x1041adf0 */
}
void fn_10535f63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535f63u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535f63 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10535f66u, 5u, 0xffeeca55e9ull, 0x0ull);
    c->eip = 0x10535f66u; recomp_jump(c, 0x104229c0u); return;  /* 10535f66 JMP 0x104229c0 */
}
void fn_10535f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535f80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535f80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535f83u, 5u, 0xfff2f098e9ull, 0x0ull);
    c->eip = 0x10535f83u; recomp_jump(c, 0x10465020u); return;  /* 10535f83 JMP 0x10465020 */
}
void fn_10535f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535f88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10535f88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10535f8bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10535f8b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10535f8eu, 5u, 0xffee4e5de9ull, 0x0ull);
    c->eip = 0x10535f8eu; recomp_jump(c, 0x1041adf0u); return;  /* 10535f8e JMP 0x1041adf0 */
}
void fn_10535fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535fa0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535fa0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535fa3u, 5u, 0xfff2f078e9ull, 0x0ull);
    c->eip = 0x10535fa3u; recomp_jump(c, 0x10465020u); return;  /* 10535fa3 JMP 0x10465020 */
}
void fn_10535fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535fa8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10535fa8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10535fabu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10535fab ADD ECX,0x28 */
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
    s3_instruction(c, 0x10535faeu, 5u, 0xffee4e3de9ull, 0x0ull);
    c->eip = 0x10535faeu; recomp_jump(c, 0x1041adf0u); return;  /* 10535fae JMP 0x1041adf0 */
}
void fn_10535fb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535fb3u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10535fb3 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10535fb6u, 5u, 0xffeeca05e9ull, 0x0ull);
    c->eip = 0x10535fb6u; recomp_jump(c, 0x104229c0u); return;  /* 10535fb6 JMP 0x104229c0 */
}
void fn_10535fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535fd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10535fd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10535fd3u, 5u, 0xfff04928e9ull, 0x0ull);
    c->eip = 0x10535fd3u; recomp_jump(c, 0x1043a900u); return;  /* 10535fd3 JMP 0x1043a900 */
}
void fn_10535ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10535ff0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10535ff0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10535ff3u, 5u, 0xfff04a88e9ull, 0x0ull);
    c->eip = 0x10535ff3u; recomp_jump(c, 0x1043aa80u); return;  /* 10535ff3 JMP 0x1043aa80 */
}
void fn_10536010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536010u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 10536010 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x10536016u, 5u, 0xffee5255e9ull, 0x0ull);
    c->eip = 0x10536016u; recomp_jump(c, 0x1041b270u); return;  /* 10536016 JMP 0x1041b270 */
}
void fn_10536030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536030u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536030 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536033u, 5u, 0xfff048c8e9ull, 0x0ull);
    c->eip = 0x10536033u; recomp_jump(c, 0x1043a900u); return;  /* 10536033 JMP 0x1043a900 */
}
void fn_10536050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536050u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536050 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536053u, 5u, 0xfff04a28e9ull, 0x0ull);
    c->eip = 0x10536053u; recomp_jump(c, 0x1043aa80u); return;  /* 10536053 JMP 0x1043aa80 */
}
void fn_10536070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536070u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10536070 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10536073u, 5u, 0xfff2efa8e9ull, 0x0ull);
    c->eip = 0x10536073u; recomp_jump(c, 0x10465020u); return;  /* 10536073 JMP 0x10465020 */
}
void fn_10536078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536078u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10536078 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053607bu, 5u, 0xffeec940e9ull, 0x0ull);
    c->eip = 0x1053607bu; recomp_jump(c, 0x104229c0u); return;  /* 1053607b JMP 0x104229c0 */
}
void fn_10536090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536090u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536090 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536093u, 5u, 0xfff2ef88e9ull, 0x0ull);
    c->eip = 0x10536093u; recomp_jump(c, 0x10465020u); return;  /* 10536093 JMP 0x10465020 */
}
void fn_105360b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105360b0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105360b0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105360b3u, 5u, 0xfff2ef68e9ull, 0x0ull);
    c->eip = 0x105360b3u; recomp_jump(c, 0x10465020u); return;  /* 105360b3 JMP 0x10465020 */
}
void fn_105360b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105360b8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105360b8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105360bbu, 5u, 0xffeec900e9ull, 0x0ull);
    c->eip = 0x105360bbu; recomp_jump(c, 0x104229c0u); return;  /* 105360bb JMP 0x104229c0 */
}
void fn_105360d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105360d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105360d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105360d3u, 5u, 0xfff04828e9ull, 0x0ull);
    c->eip = 0x105360d3u; recomp_jump(c, 0x1043a900u); return;  /* 105360d3 JMP 0x1043a900 */
}
void fn_105360f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105360f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105360f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105360f3u, 5u, 0xfff04988e9ull, 0x0ull);
    c->eip = 0x105360f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105360f3 JMP 0x1043aa80 */
}
void fn_10536110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536110u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 10536110 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x10536116u, 5u, 0xffee5155e9ull, 0x0ull);
    c->eip = 0x10536116u; recomp_jump(c, 0x1041b270u); return;  /* 10536116 JMP 0x1041b270 */
}
void fn_10536130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536130u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10536130 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10536133u, 5u, 0xfff2eee8e9ull, 0x0ull);
    c->eip = 0x10536133u; recomp_jump(c, 0x10465020u); return;  /* 10536133 JMP 0x10465020 */
}
void fn_10536138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536138u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10536138 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053613bu, 5u, 0xffed5330e9ull, 0x0ull);
    c->eip = 0x1053613bu; recomp_jump(c, 0x1040b470u); return;  /* 1053613b JMP 0x1040b470 */
}
void fn_10536150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536150u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536150 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536153u, 5u, 0xfff2eec8e9ull, 0x0ull);
    c->eip = 0x10536153u; recomp_jump(c, 0x10465020u); return;  /* 10536153 JMP 0x10465020 */
}
void fn_10536170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536170u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10536170 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10536173u, 5u, 0xfff2eea8e9ull, 0x0ull);
    c->eip = 0x10536173u; recomp_jump(c, 0x10465020u); return;  /* 10536173 JMP 0x10465020 */
}
void fn_10536178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536178u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10536178 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053617bu, 5u, 0xffed52f0e9ull, 0x0ull);
    c->eip = 0x1053617bu; recomp_jump(c, 0x1040b470u); return;  /* 1053617b JMP 0x1040b470 */
}
void fn_10536190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536190u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536190 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536193u, 5u, 0xfff04768e9ull, 0x0ull);
    c->eip = 0x10536193u; recomp_jump(c, 0x1043a900u); return;  /* 10536193 JMP 0x1043a900 */
}
void fn_105361b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105361b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105361b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105361b3u, 5u, 0xfff048c8e9ull, 0x0ull);
    c->eip = 0x105361b3u; recomp_jump(c, 0x1043aa80u); return;  /* 105361b3 JMP 0x1043aa80 */
}
void fn_105361d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105361d0u, 6u, 0xfffff4748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff474u);  /* 105361d0 LEA ECX,dword ptr [EBP + -0xb8c] */
    s3_instruction(c, 0x105361d6u, 5u, 0xffed2d35e9ull, 0x0ull);
    c->eip = 0x105361d6u; recomp_jump(c, 0x10408f10u); return;  /* 105361d6 JMP 0x10408f10 */
}
void fn_105361f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105361f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105361f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105361f3u, 5u, 0xfff04708e9ull, 0x0ull);
    c->eip = 0x105361f3u; recomp_jump(c, 0x1043a900u); return;  /* 105361f3 JMP 0x1043a900 */
}
void fn_10536210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536210u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536210 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536213u, 5u, 0xfff04868e9ull, 0x0ull);
    c->eip = 0x10536213u; recomp_jump(c, 0x1043aa80u); return;  /* 10536213 JMP 0x1043aa80 */
}
void fn_10536230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536230u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536230 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536233u, 5u, 0xfff046c8e9ull, 0x0ull);
    c->eip = 0x10536233u; recomp_jump(c, 0x1043a900u); return;  /* 10536233 JMP 0x1043a900 */
}
void fn_10536250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536250u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536250 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536253u, 5u, 0xfff04828e9ull, 0x0ull);
    c->eip = 0x10536253u; recomp_jump(c, 0x1043aa80u); return;  /* 10536253 JMP 0x1043aa80 */
}
void fn_10536270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536270u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536270 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536273u, 5u, 0xfff2eda8e9ull, 0x0ull);
    c->eip = 0x10536273u; recomp_jump(c, 0x10465020u); return;  /* 10536273 JMP 0x10465020 */
}
void fn_10536290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536290u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536290 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536293u, 5u, 0xfff2ed88e9ull, 0x0ull);
    c->eip = 0x10536293u; recomp_jump(c, 0x10465020u); return;  /* 10536293 JMP 0x10465020 */
}
void fn_105362b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105362b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105362b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105362b3u, 5u, 0xfff2ed68e9ull, 0x0ull);
    c->eip = 0x105362b3u; recomp_jump(c, 0x10465020u); return;  /* 105362b3 JMP 0x10465020 */
}
void fn_105362b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105362b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105362b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105362bbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105362bb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105362beu, 5u, 0xffee1a1de9ull, 0x0ull);
    c->eip = 0x105362beu; recomp_jump(c, 0x10417ce0u); return;  /* 105362be JMP 0x10417ce0 */
}
void fn_105362d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105362d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105362d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105362d3u, 5u, 0xfff04628e9ull, 0x0ull);
    c->eip = 0x105362d3u; recomp_jump(c, 0x1043a900u); return;  /* 105362d3 JMP 0x1043a900 */
}
void fn_105362f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105362f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105362f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105362f3u, 5u, 0xfff04788e9ull, 0x0ull);
    c->eip = 0x105362f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105362f3 JMP 0x1043aa80 */
}
void fn_10536310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536310u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10536310 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10536313u, 5u, 0xfff2ed08e9ull, 0x0ull);
    c->eip = 0x10536313u; recomp_jump(c, 0x10465020u); return;  /* 10536313 JMP 0x10465020 */
}
void fn_10536318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536318u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10536318 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053631bu, 5u, 0xfff2bff0e9ull, 0x0ull);
    c->eip = 0x1053631bu; recomp_jump(c, 0x10462310u); return;  /* 1053631b JMP 0x10462310 */
}
void fn_10536330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536330u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536330 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536333u, 5u, 0xfff2ece8e9ull, 0x0ull);
    c->eip = 0x10536333u; recomp_jump(c, 0x10465020u); return;  /* 10536333 JMP 0x10465020 */
}
void fn_10536350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536350u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10536350 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10536353u, 5u, 0xfff2ecc8e9ull, 0x0ull);
    c->eip = 0x10536353u; recomp_jump(c, 0x10465020u); return;  /* 10536353 JMP 0x10465020 */
}
void fn_10536358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536358u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10536358 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053635bu, 5u, 0xfff2bfb0e9ull, 0x0ull);
    c->eip = 0x1053635bu; recomp_jump(c, 0x10462310u); return;  /* 1053635b JMP 0x10462310 */
}
void fn_10536370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536370u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536370 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536373u, 5u, 0xfff04588e9ull, 0x0ull);
    c->eip = 0x10536373u; recomp_jump(c, 0x1043a900u); return;  /* 10536373 JMP 0x1043a900 */
}
void fn_10536390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536390u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536390 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536393u, 5u, 0xfff046e8e9ull, 0x0ull);
    c->eip = 0x10536393u; recomp_jump(c, 0x1043aa80u); return;  /* 10536393 JMP 0x1043aa80 */
}
void fn_105363b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105363b0u, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 105363b0 LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x105363b6u, 5u, 0xffee1e55e9ull, 0x0ull);
    c->eip = 0x105363b6u; recomp_jump(c, 0x10418210u); return;  /* 105363b6 JMP 0x10418210 */
}
void fn_105363d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105363d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105363d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105363d3u, 5u, 0xfff04528e9ull, 0x0ull);
    c->eip = 0x105363d3u; recomp_jump(c, 0x1043a900u); return;  /* 105363d3 JMP 0x1043a900 */
}
void fn_105363f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105363f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105363f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105363f3u, 5u, 0xfff04688e9ull, 0x0ull);
    c->eip = 0x105363f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105363f3 JMP 0x1043aa80 */
}
void fn_10536410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536410u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536410 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536413u, 5u, 0xfff044e8e9ull, 0x0ull);
    c->eip = 0x10536413u; recomp_jump(c, 0x1043a900u); return;  /* 10536413 JMP 0x1043a900 */
}
void fn_10536430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536430u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536430 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536433u, 5u, 0xfff04648e9ull, 0x0ull);
    c->eip = 0x10536433u; recomp_jump(c, 0x1043aa80u); return;  /* 10536433 JMP 0x1043aa80 */
}
void fn_10536450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536450u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536450 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536453u, 5u, 0xfff044a8e9ull, 0x0ull);
    c->eip = 0x10536453u; recomp_jump(c, 0x1043a900u); return;  /* 10536453 JMP 0x1043a900 */
}
void fn_10536470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536470u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536470 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536473u, 5u, 0xfff04608e9ull, 0x0ull);
    c->eip = 0x10536473u; recomp_jump(c, 0x1043aa80u); return;  /* 10536473 JMP 0x1043aa80 */
}
void fn_10536490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536490u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536490 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536493u, 5u, 0xfff04468e9ull, 0x0ull);
    c->eip = 0x10536493u; recomp_jump(c, 0x1043a900u); return;  /* 10536493 JMP 0x1043a900 */
}
void fn_105364b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105364b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105364b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105364b3u, 5u, 0xfff045c8e9ull, 0x0ull);
    c->eip = 0x105364b3u; recomp_jump(c, 0x1043aa80u); return;  /* 105364b3 JMP 0x1043aa80 */
}
void fn_105364d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105364d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105364d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105364d3u, 5u, 0xfff04428e9ull, 0x0ull);
    c->eip = 0x105364d3u; recomp_jump(c, 0x1043a900u); return;  /* 105364d3 JMP 0x1043a900 */
}
void fn_105364f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105364f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105364f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105364f3u, 5u, 0xfff04588e9ull, 0x0ull);
    c->eip = 0x105364f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105364f3 JMP 0x1043aa80 */
}
void fn_10536510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536510u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536510 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536513u, 5u, 0xfff043e8e9ull, 0x0ull);
    c->eip = 0x10536513u; recomp_jump(c, 0x1043a900u); return;  /* 10536513 JMP 0x1043a900 */
}
void fn_10536530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536530u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536530 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536533u, 5u, 0xfff04548e9ull, 0x0ull);
    c->eip = 0x10536533u; recomp_jump(c, 0x1043aa80u); return;  /* 10536533 JMP 0x1043aa80 */
}
void fn_10536550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536550u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536550 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536553u, 5u, 0xfff043a8e9ull, 0x0ull);
    c->eip = 0x10536553u; recomp_jump(c, 0x1043a900u); return;  /* 10536553 JMP 0x1043a900 */
}
void fn_10536570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536570u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536570 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536573u, 5u, 0xfff04508e9ull, 0x0ull);
    c->eip = 0x10536573u; recomp_jump(c, 0x1043aa80u); return;  /* 10536573 JMP 0x1043aa80 */
}
void fn_10536590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536593u, 5u, 0xfff2ea88e9ull, 0x0ull);
    c->eip = 0x10536593u; recomp_jump(c, 0x10465020u); return;  /* 10536593 JMP 0x10465020 */
}
void fn_105365b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105365b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105365b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105365b3u, 5u, 0xfff2ea68e9ull, 0x0ull);
    c->eip = 0x105365b3u; recomp_jump(c, 0x10465020u); return;  /* 105365b3 JMP 0x10465020 */
}
void fn_105365d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105365d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105365d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105365d3u, 5u, 0xfff2ea48e9ull, 0x0ull);
    c->eip = 0x105365d3u; recomp_jump(c, 0x10465020u); return;  /* 105365d3 JMP 0x10465020 */
}
void fn_105365f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105365f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105365f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105365f3u, 5u, 0xfff2ea28e9ull, 0x0ull);
    c->eip = 0x105365f3u; recomp_jump(c, 0x10465020u); return;  /* 105365f3 JMP 0x10465020 */
}
void fn_105365f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105365f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105365f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105365fbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105365fb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105365feu, 5u, 0xffee890de9ull, 0x0ull);
    c->eip = 0x105365feu; recomp_jump(c, 0x1041ef10u); return;  /* 105365fe JMP 0x1041ef10 */
}
void fn_10536610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536610u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536610 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536613u, 5u, 0xfff042e8e9ull, 0x0ull);
    c->eip = 0x10536613u; recomp_jump(c, 0x1043a900u); return;  /* 10536613 JMP 0x1043a900 */
}
void fn_10536630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536630u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536630 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536633u, 5u, 0xfff04448e9ull, 0x0ull);
    c->eip = 0x10536633u; recomp_jump(c, 0x1043aa80u); return;  /* 10536633 JMP 0x1043aa80 */
}
void fn_10536650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536650u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536650 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536653u, 5u, 0xfff042a8e9ull, 0x0ull);
    c->eip = 0x10536653u; recomp_jump(c, 0x1043a900u); return;  /* 10536653 JMP 0x1043a900 */
}
void fn_10536670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536670u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536670 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536673u, 5u, 0xfff04408e9ull, 0x0ull);
    c->eip = 0x10536673u; recomp_jump(c, 0x1043aa80u); return;  /* 10536673 JMP 0x1043aa80 */
}
void fn_10536690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536690u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536690 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536693u, 5u, 0xfff04268e9ull, 0x0ull);
    c->eip = 0x10536693u; recomp_jump(c, 0x1043a900u); return;  /* 10536693 JMP 0x1043a900 */
}
void fn_105366b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105366b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105366b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105366b3u, 5u, 0xfff043c8e9ull, 0x0ull);
    c->eip = 0x105366b3u; recomp_jump(c, 0x1043aa80u); return;  /* 105366b3 JMP 0x1043aa80 */
}
void fn_105366d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105366d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105366d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105366d3u, 5u, 0xfff04228e9ull, 0x0ull);
    c->eip = 0x105366d3u; recomp_jump(c, 0x1043a900u); return;  /* 105366d3 JMP 0x1043a900 */
}
void fn_105366f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105366f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105366f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105366f3u, 5u, 0xfff04388e9ull, 0x0ull);
    c->eip = 0x105366f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105366f3 JMP 0x1043aa80 */
}
void fn_10536710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536710u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536710 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536713u, 5u, 0xfff041e8e9ull, 0x0ull);
    c->eip = 0x10536713u; recomp_jump(c, 0x1043a900u); return;  /* 10536713 JMP 0x1043a900 */
}
void fn_10536730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536730u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536730 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536733u, 5u, 0xfff04348e9ull, 0x0ull);
    c->eip = 0x10536733u; recomp_jump(c, 0x1043aa80u); return;  /* 10536733 JMP 0x1043aa80 */
}
void fn_10536750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536750u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536750 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536753u, 5u, 0xfff041a8e9ull, 0x0ull);
    c->eip = 0x10536753u; recomp_jump(c, 0x1043a900u); return;  /* 10536753 JMP 0x1043a900 */
}
void fn_10536770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536770u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536770 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536773u, 5u, 0xfff04308e9ull, 0x0ull);
    c->eip = 0x10536773u; recomp_jump(c, 0x1043aa80u); return;  /* 10536773 JMP 0x1043aa80 */
}
void fn_10536790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536790u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536790 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536793u, 5u, 0xfff04168e9ull, 0x0ull);
    c->eip = 0x10536793u; recomp_jump(c, 0x1043a900u); return;  /* 10536793 JMP 0x1043a900 */
}
void fn_105367b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105367b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105367b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105367b3u, 5u, 0xfff042c8e9ull, 0x0ull);
    c->eip = 0x105367b3u; recomp_jump(c, 0x1043aa80u); return;  /* 105367b3 JMP 0x1043aa80 */
}
void fn_105367d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105367d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105367d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105367d3u, 5u, 0xfff2e848e9ull, 0x0ull);
    c->eip = 0x105367d3u; recomp_jump(c, 0x10465020u); return;  /* 105367d3 JMP 0x10465020 */
}
void fn_105367f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105367f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105367f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105367f3u, 5u, 0xfff2e828e9ull, 0x0ull);
    c->eip = 0x105367f3u; recomp_jump(c, 0x10465020u); return;  /* 105367f3 JMP 0x10465020 */
}
void fn_10536810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536810u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536810 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536813u, 5u, 0xfff2e808e9ull, 0x0ull);
    c->eip = 0x10536813u; recomp_jump(c, 0x10465020u); return;  /* 10536813 JMP 0x10465020 */
}
void fn_10536830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536830u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536830 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536833u, 5u, 0xfff040c8e9ull, 0x0ull);
    c->eip = 0x10536833u; recomp_jump(c, 0x1043a900u); return;  /* 10536833 JMP 0x1043a900 */
}
void fn_10536850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536850u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536850 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536853u, 5u, 0xfff04228e9ull, 0x0ull);
    c->eip = 0x10536853u; recomp_jump(c, 0x1043aa80u); return;  /* 10536853 JMP 0x1043aa80 */
}
void fn_10536870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536870u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536870 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536873u, 5u, 0xfff2e7a8e9ull, 0x0ull);
    c->eip = 0x10536873u; recomp_jump(c, 0x10465020u); return;  /* 10536873 JMP 0x10465020 */
}
void fn_10536878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536878u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536878 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053687bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053687b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053687eu, 5u, 0xffeecb6de9ull, 0x0ull);
    c->eip = 0x1053687eu; recomp_jump(c, 0x104233f0u); return;  /* 1053687e JMP 0x104233f0 */
}
void fn_10536890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536893u, 5u, 0xfff2e788e9ull, 0x0ull);
    c->eip = 0x10536893u; recomp_jump(c, 0x10465020u); return;  /* 10536893 JMP 0x10465020 */
}
void fn_10536898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536898u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536898 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053689bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053689b ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053689eu, 5u, 0xffeecb4de9ull, 0x0ull);
    c->eip = 0x1053689eu; recomp_jump(c, 0x104233f0u); return;  /* 1053689e JMP 0x104233f0 */
}
void fn_105368b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105368b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105368b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105368b3u, 5u, 0xfff2e768e9ull, 0x0ull);
    c->eip = 0x105368b3u; recomp_jump(c, 0x10465020u); return;  /* 105368b3 JMP 0x10465020 */
}
void fn_105368b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105368b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105368b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105368bbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 105368bb ADD ECX,0x28 */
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
    s3_instruction(c, 0x105368beu, 5u, 0xffeecb2de9ull, 0x0ull);
    c->eip = 0x105368beu; recomp_jump(c, 0x104233f0u); return;  /* 105368be JMP 0x104233f0 */
}
void fn_105368d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105368d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105368d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105368d3u, 5u, 0xfff04028e9ull, 0x0ull);
    c->eip = 0x105368d3u; recomp_jump(c, 0x1043a900u); return;  /* 105368d3 JMP 0x1043a900 */
}
void fn_105368f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105368f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105368f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105368f3u, 5u, 0xfff04188e9ull, 0x0ull);
    c->eip = 0x105368f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105368f3 JMP 0x1043aa80 */
}
void fn_10536910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536910u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536910 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536913u, 5u, 0xfff03fe8e9ull, 0x0ull);
    c->eip = 0x10536913u; recomp_jump(c, 0x1043a900u); return;  /* 10536913 JMP 0x1043a900 */
}
void fn_10536930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536930u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536930 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536933u, 5u, 0xfff04148e9ull, 0x0ull);
    c->eip = 0x10536933u; recomp_jump(c, 0x1043aa80u); return;  /* 10536933 JMP 0x1043aa80 */
}
void fn_10536950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536950u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536950 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536953u, 5u, 0xfff03fa8e9ull, 0x0ull);
    c->eip = 0x10536953u; recomp_jump(c, 0x1043a900u); return;  /* 10536953 JMP 0x1043a900 */
}
void fn_10536970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536970u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536970 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536973u, 5u, 0xfff04108e9ull, 0x0ull);
    c->eip = 0x10536973u; recomp_jump(c, 0x1043aa80u); return;  /* 10536973 JMP 0x1043aa80 */
}
void fn_10536990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536990u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536990 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536993u, 5u, 0xfff03f68e9ull, 0x0ull);
    c->eip = 0x10536993u; recomp_jump(c, 0x1043a900u); return;  /* 10536993 JMP 0x1043a900 */
}
void fn_105369b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105369b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105369b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105369b3u, 5u, 0xfff040c8e9ull, 0x0ull);
    c->eip = 0x105369b3u; recomp_jump(c, 0x1043aa80u); return;  /* 105369b3 JMP 0x1043aa80 */
}
void fn_105369d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105369d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105369d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105369d3u, 5u, 0xfff03f28e9ull, 0x0ull);
    c->eip = 0x105369d3u; recomp_jump(c, 0x1043a900u); return;  /* 105369d3 JMP 0x1043a900 */
}
void fn_105369f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105369f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 105369f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105369f3u, 5u, 0xfff04088e9ull, 0x0ull);
    c->eip = 0x105369f3u; recomp_jump(c, 0x1043aa80u); return;  /* 105369f3 JMP 0x1043aa80 */
}
void fn_10536a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536a10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536a10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536a13u, 5u, 0xfff03ee8e9ull, 0x0ull);
    c->eip = 0x10536a13u; recomp_jump(c, 0x1043a900u); return;  /* 10536a13 JMP 0x1043a900 */
}
void fn_10536a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536a30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536a30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536a33u, 5u, 0xfff04048e9ull, 0x0ull);
    c->eip = 0x10536a33u; recomp_jump(c, 0x1043aa80u); return;  /* 10536a33 JMP 0x1043aa80 */
}
void fn_10536a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536a50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536a50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536a53u, 5u, 0xfff03ea8e9ull, 0x0ull);
    c->eip = 0x10536a53u; recomp_jump(c, 0x1043a900u); return;  /* 10536a53 JMP 0x1043a900 */
}
void fn_10536a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536a70u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536a70 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536a73u, 5u, 0xfff04008e9ull, 0x0ull);
    c->eip = 0x10536a73u; recomp_jump(c, 0x1043aa80u); return;  /* 10536a73 JMP 0x1043aa80 */
}
void fn_10536a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536a90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536a90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536a93u, 5u, 0xfff03e68e9ull, 0x0ull);
    c->eip = 0x10536a93u; recomp_jump(c, 0x1043a900u); return;  /* 10536a93 JMP 0x1043a900 */
}
void fn_10536ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536ab0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536ab0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536ab3u, 5u, 0xfff03fc8e9ull, 0x0ull);
    c->eip = 0x10536ab3u; recomp_jump(c, 0x1043aa80u); return;  /* 10536ab3 JMP 0x1043aa80 */
}
void fn_10536ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536ad0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536ad0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536ad3u, 5u, 0xfff2e548e9ull, 0x0ull);
    c->eip = 0x10536ad3u; recomp_jump(c, 0x10465020u); return;  /* 10536ad3 JMP 0x10465020 */
}
void fn_10536af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536af0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536af0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536af3u, 5u, 0xfff2e528e9ull, 0x0ull);
    c->eip = 0x10536af3u; recomp_jump(c, 0x10465020u); return;  /* 10536af3 JMP 0x10465020 */
}
void fn_10536b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536b10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536b10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536b13u, 5u, 0xfff2e508e9ull, 0x0ull);
    c->eip = 0x10536b13u; recomp_jump(c, 0x10465020u); return;  /* 10536b13 JMP 0x10465020 */
}
void fn_10536b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536b30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536b30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536b33u, 5u, 0xfff03dc8e9ull, 0x0ull);
    c->eip = 0x10536b33u; recomp_jump(c, 0x1043a900u); return;  /* 10536b33 JMP 0x1043a900 */
}
void fn_10536b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536b50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536b50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536b53u, 5u, 0xfff03f28e9ull, 0x0ull);
    c->eip = 0x10536b53u; recomp_jump(c, 0x1043aa80u); return;  /* 10536b53 JMP 0x1043aa80 */
}
void fn_10536b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536b70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536b70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536b73u, 5u, 0xfff2e4a8e9ull, 0x0ull);
    c->eip = 0x10536b73u; recomp_jump(c, 0x10465020u); return;  /* 10536b73 JMP 0x10465020 */
}
void fn_10536b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536b90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536b90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536b93u, 5u, 0xfff2e488e9ull, 0x0ull);
    c->eip = 0x10536b93u; recomp_jump(c, 0x10465020u); return;  /* 10536b93 JMP 0x10465020 */
}
void fn_10536bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536bb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536bb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536bb3u, 5u, 0xfff2e468e9ull, 0x0ull);
    c->eip = 0x10536bb3u; recomp_jump(c, 0x10465020u); return;  /* 10536bb3 JMP 0x10465020 */
}
void fn_10536bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536bd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536bd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536bd3u, 5u, 0xfff03d28e9ull, 0x0ull);
    c->eip = 0x10536bd3u; recomp_jump(c, 0x1043a900u); return;  /* 10536bd3 JMP 0x1043a900 */
}
void fn_10536bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536bf0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536bf0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536bf3u, 5u, 0xfff03e88e9ull, 0x0ull);
    c->eip = 0x10536bf3u; recomp_jump(c, 0x1043aa80u); return;  /* 10536bf3 JMP 0x1043aa80 */
}
void fn_10536c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536c10u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10536c10 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10536c13u, 5u, 0xfff2e408e9ull, 0x0ull);
    c->eip = 0x10536c13u; recomp_jump(c, 0x10465020u); return;  /* 10536c13 JMP 0x10465020 */
}
void fn_10536c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536c18u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10536c18 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10536c1bu, 5u, 0xffeec710e9ull, 0x0ull);
    c->eip = 0x10536c1bu; recomp_jump(c, 0x10423330u); return;  /* 10536c1b JMP 0x10423330 */
}
void fn_10536c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536c30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536c30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536c33u, 5u, 0xfff2e3e8e9ull, 0x0ull);
    c->eip = 0x10536c33u; recomp_jump(c, 0x10465020u); return;  /* 10536c33 JMP 0x10465020 */
}
void fn_10536c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536c50u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10536c50 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10536c53u, 5u, 0xfff2e3c8e9ull, 0x0ull);
    c->eip = 0x10536c53u; recomp_jump(c, 0x10465020u); return;  /* 10536c53 JMP 0x10465020 */
}
void fn_10536c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536c58u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10536c58 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10536c5bu, 5u, 0xffeec6d0e9ull, 0x0ull);
    c->eip = 0x10536c5bu; recomp_jump(c, 0x10423330u); return;  /* 10536c5b JMP 0x10423330 */
}
void fn_10536c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536c70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536c70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536c73u, 5u, 0xfff03c88e9ull, 0x0ull);
    c->eip = 0x10536c73u; recomp_jump(c, 0x1043a900u); return;  /* 10536c73 JMP 0x1043a900 */
}
void fn_10536c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536c90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536c90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536c93u, 5u, 0xfff03de8e9ull, 0x0ull);
    c->eip = 0x10536c93u; recomp_jump(c, 0x1043aa80u); return;  /* 10536c93 JMP 0x1043aa80 */
}
void fn_10536cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536cb0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536cb0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536cb3u, 5u, 0xffee9f48e9ull, 0x0ull);
    c->eip = 0x10536cb3u; recomp_jump(c, 0x10420c00u); return;  /* 10536cb3 JMP 0x10420c00 */
}
void fn_10536cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536cd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536cd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536cd3u, 5u, 0xfff2e348e9ull, 0x0ull);
    c->eip = 0x10536cd3u; recomp_jump(c, 0x10465020u); return;  /* 10536cd3 JMP 0x10465020 */
}
void fn_10536cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536cf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536cf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536cf3u, 5u, 0xfff2e328e9ull, 0x0ull);
    c->eip = 0x10536cf3u; recomp_jump(c, 0x10465020u); return;  /* 10536cf3 JMP 0x10465020 */
}
void fn_10536d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536d10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536d10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536d13u, 5u, 0xfff2e308e9ull, 0x0ull);
    c->eip = 0x10536d13u; recomp_jump(c, 0x10465020u); return;  /* 10536d13 JMP 0x10465020 */
}
void fn_10536d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536d30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536d30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536d33u, 5u, 0xfff2e2e8e9ull, 0x0ull);
    c->eip = 0x10536d33u; recomp_jump(c, 0x10465020u); return;  /* 10536d33 JMP 0x10465020 */
}
void fn_10536d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536d50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536d50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536d53u, 5u, 0xfff03ba8e9ull, 0x0ull);
    c->eip = 0x10536d53u; recomp_jump(c, 0x1043a900u); return;  /* 10536d53 JMP 0x1043a900 */
}
void fn_10536d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536d70u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536d70 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536d73u, 5u, 0xfff03d08e9ull, 0x0ull);
    c->eip = 0x10536d73u; recomp_jump(c, 0x1043aa80u); return;  /* 10536d73 JMP 0x1043aa80 */
}
void fn_10536d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536d90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536d90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536d93u, 5u, 0xfff2e288e9ull, 0x0ull);
    c->eip = 0x10536d93u; recomp_jump(c, 0x10465020u); return;  /* 10536d93 JMP 0x10465020 */
}
void fn_10536d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536d98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536d98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536d9bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10536d9b ADD ECX,0x28 */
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
    s3_instruction(c, 0x10536d9eu, 5u, 0xffeec24de9ull, 0x0ull);
    c->eip = 0x10536d9eu; recomp_jump(c, 0x10422ff0u); return;  /* 10536d9e JMP 0x10422ff0 */
}
void fn_10536db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536db0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536db0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536db3u, 5u, 0xfff2e268e9ull, 0x0ull);
    c->eip = 0x10536db3u; recomp_jump(c, 0x10465020u); return;  /* 10536db3 JMP 0x10465020 */
}
void fn_10536db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536db8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536db8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536dbbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10536dbb ADD ECX,0x28 */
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
    s3_instruction(c, 0x10536dbeu, 5u, 0xffeec22de9ull, 0x0ull);
    c->eip = 0x10536dbeu; recomp_jump(c, 0x10422ff0u); return;  /* 10536dbe JMP 0x10422ff0 */
}
void fn_10536dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536dd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536dd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536dd3u, 5u, 0xfff2e248e9ull, 0x0ull);
    c->eip = 0x10536dd3u; recomp_jump(c, 0x10465020u); return;  /* 10536dd3 JMP 0x10465020 */
}
void fn_10536dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536dd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536dd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536ddbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10536ddb ADD ECX,0x28 */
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
    s3_instruction(c, 0x10536ddeu, 5u, 0xffeec20de9ull, 0x0ull);
    c->eip = 0x10536ddeu; recomp_jump(c, 0x10422ff0u); return;  /* 10536dde JMP 0x10422ff0 */
}
void fn_10536df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536df0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536df0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536df3u, 5u, 0xfff03b08e9ull, 0x0ull);
    c->eip = 0x10536df3u; recomp_jump(c, 0x1043a900u); return;  /* 10536df3 JMP 0x1043a900 */
}
void fn_10536e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536e10u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536e10 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536e13u, 5u, 0xfff03c68e9ull, 0x0ull);
    c->eip = 0x10536e13u; recomp_jump(c, 0x1043aa80u); return;  /* 10536e13 JMP 0x1043aa80 */
}
void fn_10536e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536e30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536e30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536e33u, 5u, 0xfff03ac8e9ull, 0x0ull);
    c->eip = 0x10536e33u; recomp_jump(c, 0x1043a900u); return;  /* 10536e33 JMP 0x1043a900 */
}
void fn_10536e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536e50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536e50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536e53u, 5u, 0xfff03c28e9ull, 0x0ull);
    c->eip = 0x10536e53u; recomp_jump(c, 0x1043aa80u); return;  /* 10536e53 JMP 0x1043aa80 */
}
void fn_10536e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536e70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536e70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536e73u, 5u, 0xfff2e1a8e9ull, 0x0ull);
    c->eip = 0x10536e73u; recomp_jump(c, 0x10465020u); return;  /* 10536e73 JMP 0x10465020 */
}
void fn_10536e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536e90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536e90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536e93u, 5u, 0xfff2e188e9ull, 0x0ull);
    c->eip = 0x10536e93u; recomp_jump(c, 0x10465020u); return;  /* 10536e93 JMP 0x10465020 */
}
void fn_10536eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536eb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536eb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536eb3u, 5u, 0xfff2e168e9ull, 0x0ull);
    c->eip = 0x10536eb3u; recomp_jump(c, 0x10465020u); return;  /* 10536eb3 JMP 0x10465020 */
}
void fn_10536ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536ed0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10536ed0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10536ed3u, 5u, 0xfff2e148e9ull, 0x0ull);
    c->eip = 0x10536ed3u; recomp_jump(c, 0x10465020u); return;  /* 10536ed3 JMP 0x10465020 */
}
void fn_10536ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536ef0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536ef0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536ef3u, 5u, 0xfff03a08e9ull, 0x0ull);
    c->eip = 0x10536ef3u; recomp_jump(c, 0x1043a900u); return;  /* 10536ef3 JMP 0x1043a900 */
}
void fn_10536f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536f10u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536f10 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536f13u, 5u, 0xfff03b68e9ull, 0x0ull);
    c->eip = 0x10536f13u; recomp_jump(c, 0x1043aa80u); return;  /* 10536f13 JMP 0x1043aa80 */
}
void fn_10536f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536f30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536f30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536f33u, 5u, 0xfff039c8e9ull, 0x0ull);
    c->eip = 0x10536f33u; recomp_jump(c, 0x1043a900u); return;  /* 10536f33 JMP 0x1043a900 */
}
void fn_10536f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536f50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536f50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536f53u, 5u, 0xfff03b28e9ull, 0x0ull);
    c->eip = 0x10536f53u; recomp_jump(c, 0x1043aa80u); return;  /* 10536f53 JMP 0x1043aa80 */
}
void fn_10536f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536f70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536f70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536f73u, 5u, 0xfff03988e9ull, 0x0ull);
    c->eip = 0x10536f73u; recomp_jump(c, 0x1043a900u); return;  /* 10536f73 JMP 0x1043a900 */
}
void fn_10536f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536f90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536f90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536f93u, 5u, 0xfff03ae8e9ull, 0x0ull);
    c->eip = 0x10536f93u; recomp_jump(c, 0x1043aa80u); return;  /* 10536f93 JMP 0x1043aa80 */
}
void fn_10536fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536fb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536fb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536fb3u, 5u, 0xfff03948e9ull, 0x0ull);
    c->eip = 0x10536fb3u; recomp_jump(c, 0x1043a900u); return;  /* 10536fb3 JMP 0x1043a900 */
}
void fn_10536fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536fd0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10536fd0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10536fd3u, 5u, 0xfff03aa8e9ull, 0x0ull);
    c->eip = 0x10536fd3u; recomp_jump(c, 0x1043aa80u); return;  /* 10536fd3 JMP 0x1043aa80 */
}
void fn_10536ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10536ff0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10536ff0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10536ff3u, 5u, 0xfff03908e9ull, 0x0ull);
    c->eip = 0x10536ff3u; recomp_jump(c, 0x1043a900u); return;  /* 10536ff3 JMP 0x1043a900 */
}
void fn_10537010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537010u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10537010 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10537013u, 5u, 0xfff03a68e9ull, 0x0ull);
    c->eip = 0x10537013u; recomp_jump(c, 0x1043aa80u); return;  /* 10537013 JMP 0x1043aa80 */
}
void fn_10537030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537030u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10537030 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10537033u, 5u, 0xfff038c8e9ull, 0x0ull);
    c->eip = 0x10537033u; recomp_jump(c, 0x1043a900u); return;  /* 10537033 JMP 0x1043a900 */
}
void fn_10537050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537050u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10537050 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10537053u, 5u, 0xfff03a28e9ull, 0x0ull);
    c->eip = 0x10537053u; recomp_jump(c, 0x1043aa80u); return;  /* 10537053 JMP 0x1043aa80 */
}
void fn_10537070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537070u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10537070 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10537073u, 1u, 0x50ull, 0x0ull);
    {   /* 10537073 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537074u, 5u, 0xfffe034de8ull, 0x0ull);
    {   /* 10537074 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537079u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537079u);
    s3_instruction(c, 0x10537079u, 1u, 0x59ull, 0x0ull);
    {   /* 10537079 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053707au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053707a RET */
}
void fn_1053707b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053707bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1053707b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053707eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053707e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053707fu, 5u, 0xfffe0342e8ull, 0x0ull);
    {   /* 1053707f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537084u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537084u);
    s3_instruction(c, 0x10537084u, 1u, 0x59ull, 0x0ull);
    {   /* 10537084 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537085u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537085 RET */
}
void fn_10537086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537086u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 10537086 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10537089u, 1u, 0x50ull, 0x0ull);
    {   /* 10537089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053708au, 5u, 0xfffe0337e8ull, 0x0ull);
    {   /* 1053708a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053708fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053708fu);
    s3_instruction(c, 0x1053708fu, 1u, 0x59ull, 0x0ull);
    {   /* 1053708f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537090u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537090 RET */
}
void fn_10537091(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537091u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 10537091 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10537094u, 1u, 0x50ull, 0x0ull);
    {   /* 10537094 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537095u, 5u, 0xfffe032ce8ull, 0x0ull);
    {   /* 10537095 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053709au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053709au);
    s3_instruction(c, 0x1053709au, 1u, 0x59ull, 0x0ull);
    {   /* 1053709a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053709bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053709b RET */
}
void fn_1053709c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053709cu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1053709c MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1053709fu, 1u, 0x50ull, 0x0ull);
    {   /* 1053709f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105370a0u, 5u, 0xfffe0321e8ull, 0x0ull);
    {   /* 105370a0 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105370a5u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105370a5u);
    s3_instruction(c, 0x105370a5u, 1u, 0x59ull, 0x0ull);
    {   /* 105370a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105370a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105370a6 RET */
}
void fn_105370a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105370a7u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 105370a7 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x105370aau, 1u, 0x50ull, 0x0ull);
    {   /* 105370aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105370abu, 5u, 0xfffe0316e8ull, 0x0ull);
    {   /* 105370ab CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105370b0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105370b0u);
    s3_instruction(c, 0x105370b0u, 1u, 0x59ull, 0x0ull);
    {   /* 105370b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105370b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105370b1 RET */
}
void fn_105370b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105370b2u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 105370b2 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x105370b5u, 1u, 0x50ull, 0x0ull);
    {   /* 105370b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105370b6u, 5u, 0xfffe030be8ull, 0x0ull);
    {   /* 105370b6 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105370bbu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105370bbu);
    s3_instruction(c, 0x105370bbu, 1u, 0x59ull, 0x0ull);
    {   /* 105370bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105370bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105370bc RET */
}
void fn_105370bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105370bdu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 105370bd MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x105370c0u, 1u, 0x50ull, 0x0ull);
    {   /* 105370c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105370c1u, 5u, 0xfffe0300e8ull, 0x0ull);
    {   /* 105370c1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105370c6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105370c6u);
    s3_instruction(c, 0x105370c6u, 1u, 0x59ull, 0x0ull);
    {   /* 105370c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105370c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105370c7 RET */
}
void fn_105370c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105370c8u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 105370c8 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x105370cbu, 1u, 0x50ull, 0x0ull);
    {   /* 105370cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105370ccu, 5u, 0xfffe02f5e8ull, 0x0ull);
    {   /* 105370cc CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105370d1u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105370d1u);
    s3_instruction(c, 0x105370d1u, 1u, 0x59ull, 0x0ull);
    {   /* 105370d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105370d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105370d2 RET */
}
void fn_105370d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105370d3u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 105370d3 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x105370d6u, 1u, 0x50ull, 0x0ull);
    {   /* 105370d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105370d7u, 5u, 0xfffe02eae8ull, 0x0ull);
    {   /* 105370d7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105370dcu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105370dcu);
    s3_instruction(c, 0x105370dcu, 1u, 0x59ull, 0x0ull);
    {   /* 105370dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105370ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105370dd RET */
}
void fn_105370de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105370deu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 105370de MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x105370e1u, 1u, 0x50ull, 0x0ull);
    {   /* 105370e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105370e2u, 5u, 0xfffe02dfe8ull, 0x0ull);
    {   /* 105370e2 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105370e7u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105370e7u);
    s3_instruction(c, 0x105370e7u, 1u, 0x59ull, 0x0ull);
    {   /* 105370e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105370e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105370e8 RET */
}
void fn_105370e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105370e9u, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 105370e9 MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x105370ecu, 1u, 0x50ull, 0x0ull);
    {   /* 105370ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105370edu, 5u, 0xfffe02d4e8ull, 0x0ull);
    {   /* 105370ed CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105370f2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105370f2u);
    s3_instruction(c, 0x105370f2u, 1u, 0x59ull, 0x0ull);
    {   /* 105370f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105370f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105370f3 RET */
}
void fn_105370f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105370f4u, 3u, 0x8c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff8cu));  /* 105370f4 MOV EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x105370f7u, 1u, 0x50ull, 0x0ull);
    {   /* 105370f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105370f8u, 5u, 0xfffe02c9e8ull, 0x0ull);
    {   /* 105370f8 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105370fdu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105370fdu);
    s3_instruction(c, 0x105370fdu, 1u, 0x59ull, 0x0ull);
    {   /* 105370fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105370feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105370fe RET */
}
void fn_105370ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105370ffu, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 105370ff MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x10537102u, 1u, 0x50ull, 0x0ull);
    {   /* 10537102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537103u, 5u, 0xfffe02bee8ull, 0x0ull);
    {   /* 10537103 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537108u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537108u);
    s3_instruction(c, 0x10537108u, 1u, 0x59ull, 0x0ull);
    {   /* 10537108 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537109u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537109 RET */
}
void fn_1053710a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053710au, 6u, 0xffffff7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff7cu));  /* 1053710a MOV EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x10537110u, 1u, 0x50ull, 0x0ull);
    {   /* 10537110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537111u, 5u, 0xfffe02b0e8ull, 0x0ull);
    {   /* 10537111 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537116u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537116u);
    s3_instruction(c, 0x10537116u, 1u, 0x59ull, 0x0ull);
    {   /* 10537116 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537117u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537117 RET */
}
void fn_10537118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537118u, 6u, 0xffffff74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff74u));  /* 10537118 MOV EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x1053711eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053711e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053711fu, 5u, 0xfffe02a2e8ull, 0x0ull);
    {   /* 1053711f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537124u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537124u);
    s3_instruction(c, 0x10537124u, 1u, 0x59ull, 0x0ull);
    {   /* 10537124 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537125u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537125 RET */
}
void fn_10537126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537126u, 6u, 0xffffff6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff6cu));  /* 10537126 MOV EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x1053712cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053712c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053712du, 5u, 0xfffe0294e8ull, 0x0ull);
    {   /* 1053712d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537132u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537132u);
    s3_instruction(c, 0x10537132u, 1u, 0x59ull, 0x0ull);
    {   /* 10537132 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537133u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537133 RET */
}
void fn_10537134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537134u, 6u, 0xffffff64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff64u));  /* 10537134 MOV EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1053713au, 1u, 0x50ull, 0x0ull);
    {   /* 1053713a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053713bu, 5u, 0xfffe0286e8ull, 0x0ull);
    {   /* 1053713b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537140u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537140u);
    s3_instruction(c, 0x10537140u, 1u, 0x59ull, 0x0ull);
    {   /* 10537140 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537141u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537141 RET */
}
void fn_10537142(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537142u, 6u, 0xffffff5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff5cu));  /* 10537142 MOV EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x10537148u, 1u, 0x50ull, 0x0ull);
    {   /* 10537148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537149u, 5u, 0xfffe0278e8ull, 0x0ull);
    {   /* 10537149 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053714eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053714eu);
    s3_instruction(c, 0x1053714eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053714e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053714fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053714f RET */
}
void fn_10537150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537150u, 6u, 0xffffff54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff54u));  /* 10537150 MOV EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x10537156u, 1u, 0x50ull, 0x0ull);
    {   /* 10537156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537157u, 5u, 0xfffe026ae8ull, 0x0ull);
    {   /* 10537157 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053715cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053715cu);
    s3_instruction(c, 0x1053715cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053715c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053715du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053715d RET */
}
void fn_1053715e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053715eu, 6u, 0xffffff4c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff4cu));  /* 1053715e MOV EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x10537164u, 1u, 0x50ull, 0x0ull);
    {   /* 10537164 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537165u, 5u, 0xfffe025ce8ull, 0x0ull);
    {   /* 10537165 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053716au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053716au);
    s3_instruction(c, 0x1053716au, 1u, 0x59ull, 0x0ull);
    {   /* 1053716a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053716bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053716b RET */
}
void fn_1053716c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053716cu, 6u, 0xffffff44858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff44u));  /* 1053716c MOV EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x10537172u, 1u, 0x50ull, 0x0ull);
    {   /* 10537172 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537173u, 5u, 0xfffe024ee8ull, 0x0ull);
    {   /* 10537173 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537178u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537178u);
    s3_instruction(c, 0x10537178u, 1u, 0x59ull, 0x0ull);
    {   /* 10537178 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537179u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537179 RET */
}
void fn_1053717a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053717au, 6u, 0xffffff3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff3cu));  /* 1053717a MOV EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x10537180u, 1u, 0x50ull, 0x0ull);
    {   /* 10537180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537181u, 5u, 0xfffe0240e8ull, 0x0ull);
    {   /* 10537181 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537186u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537186u);
    s3_instruction(c, 0x10537186u, 1u, 0x59ull, 0x0ull);
    {   /* 10537186 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537187u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537187 RET */
}
void fn_10537188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537188u, 6u, 0xffffff34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff34u));  /* 10537188 MOV EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x1053718eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053718e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053718fu, 5u, 0xfffe0232e8ull, 0x0ull);
    {   /* 1053718f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537194u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537194u);
    s3_instruction(c, 0x10537194u, 1u, 0x59ull, 0x0ull);
    {   /* 10537194 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537195u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537195 RET */
}
void fn_10537196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537196u, 6u, 0xffffff2c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff2cu));  /* 10537196 MOV EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x1053719cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053719c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053719du, 5u, 0xfffe0224e8ull, 0x0ull);
    {   /* 1053719d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105371a2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105371a2u);
    s3_instruction(c, 0x105371a2u, 1u, 0x59ull, 0x0ull);
    {   /* 105371a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105371a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105371a3 RET */
}
void fn_105371a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105371a4u, 6u, 0xffffff24858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff24u));  /* 105371a4 MOV EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x105371aau, 1u, 0x50ull, 0x0ull);
    {   /* 105371aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105371abu, 5u, 0xfffe0216e8ull, 0x0ull);
    {   /* 105371ab CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105371b0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105371b0u);
    s3_instruction(c, 0x105371b0u, 1u, 0x59ull, 0x0ull);
    {   /* 105371b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105371b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105371b1 RET */
}
void fn_105371b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105371b2u, 6u, 0xffffff1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff1cu));  /* 105371b2 MOV EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x105371b8u, 1u, 0x50ull, 0x0ull);
    {   /* 105371b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105371b9u, 5u, 0xfffe0208e8ull, 0x0ull);
    {   /* 105371b9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105371beu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105371beu);
    s3_instruction(c, 0x105371beu, 1u, 0x59ull, 0x0ull);
    {   /* 105371be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105371bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105371bf RET */
}
void fn_105371c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105371c0u, 6u, 0xffffff14858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff14u));  /* 105371c0 MOV EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x105371c6u, 1u, 0x50ull, 0x0ull);
    {   /* 105371c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105371c7u, 5u, 0xfffe01fae8ull, 0x0ull);
    {   /* 105371c7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105371ccu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105371ccu);
    s3_instruction(c, 0x105371ccu, 1u, 0x59ull, 0x0ull);
    {   /* 105371cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105371cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105371cd RET */
}
void fn_105371ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105371ceu, 6u, 0xffffff0c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff0cu));  /* 105371ce MOV EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x105371d4u, 1u, 0x50ull, 0x0ull);
    {   /* 105371d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105371d5u, 5u, 0xfffe01ece8ull, 0x0ull);
    {   /* 105371d5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105371dau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105371dau);
    s3_instruction(c, 0x105371dau, 1u, 0x59ull, 0x0ull);
    {   /* 105371da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105371dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105371db RET */
}
void fn_105371dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105371dcu, 6u, 0xffffff04858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff04u));  /* 105371dc MOV EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x105371e2u, 1u, 0x50ull, 0x0ull);
    {   /* 105371e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105371e3u, 5u, 0xfffe01dee8ull, 0x0ull);
    {   /* 105371e3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105371e8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105371e8u);
    s3_instruction(c, 0x105371e8u, 1u, 0x59ull, 0x0ull);
    {   /* 105371e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105371e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105371e9 RET */
}
void fn_105371ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105371eau, 6u, 0xfffffefc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffefcu));  /* 105371ea MOV EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x105371f0u, 1u, 0x50ull, 0x0ull);
    {   /* 105371f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105371f1u, 5u, 0xfffe01d0e8ull, 0x0ull);
    {   /* 105371f1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105371f6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105371f6u);
    s3_instruction(c, 0x105371f6u, 1u, 0x59ull, 0x0ull);
    {   /* 105371f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105371f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105371f7 RET */
}
void fn_105371f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105371f8u, 6u, 0xfffffef4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffef4u));  /* 105371f8 MOV EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x105371feu, 1u, 0x50ull, 0x0ull);
    {   /* 105371fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105371ffu, 5u, 0xfffe01c2e8ull, 0x0ull);
    {   /* 105371ff CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537204u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537204u);
    s3_instruction(c, 0x10537204u, 1u, 0x59ull, 0x0ull);
    {   /* 10537204 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537205u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537205 RET */
}
void fn_10537206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537206u, 6u, 0xfffffeec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeecu));  /* 10537206 MOV EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x1053720cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053720c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053720du, 5u, 0xfffe01b4e8ull, 0x0ull);
    {   /* 1053720d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537212u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537212u);
    s3_instruction(c, 0x10537212u, 1u, 0x59ull, 0x0ull);
    {   /* 10537212 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537213u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537213 RET */
}
void fn_10537214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537214u, 6u, 0xfffffee4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffee4u));  /* 10537214 MOV EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x1053721au, 1u, 0x50ull, 0x0ull);
    {   /* 1053721a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053721bu, 5u, 0xfffe01a6e8ull, 0x0ull);
    {   /* 1053721b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537220u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537220u);
    s3_instruction(c, 0x10537220u, 1u, 0x59ull, 0x0ull);
    {   /* 10537220 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537221u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537221 RET */
}
void fn_10537222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537222u, 6u, 0xfffffedc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffedcu));  /* 10537222 MOV EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x10537228u, 1u, 0x50ull, 0x0ull);
    {   /* 10537228 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537229u, 5u, 0xfffe0198e8ull, 0x0ull);
    {   /* 10537229 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053722eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053722eu);
    s3_instruction(c, 0x1053722eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053722e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053722fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053722f RET */
}
void fn_10537230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537230u, 6u, 0xfffffed4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffed4u));  /* 10537230 MOV EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x10537236u, 1u, 0x50ull, 0x0ull);
    {   /* 10537236 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537237u, 5u, 0xfffe018ae8ull, 0x0ull);
    {   /* 10537237 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053723cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053723cu);
    s3_instruction(c, 0x1053723cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053723c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053723du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053723d RET */
}
void fn_1053723e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053723eu, 6u, 0xfffffecc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeccu));  /* 1053723e MOV EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x10537244u, 1u, 0x50ull, 0x0ull);
    {   /* 10537244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537245u, 5u, 0xfffe017ce8ull, 0x0ull);
    {   /* 10537245 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053724au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053724au);
    s3_instruction(c, 0x1053724au, 1u, 0x59ull, 0x0ull);
    {   /* 1053724a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053724bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053724b RET */
}
void fn_1053724c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053724cu, 6u, 0xfffffec4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffec4u));  /* 1053724c MOV EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x10537252u, 1u, 0x50ull, 0x0ull);
    {   /* 10537252 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537253u, 5u, 0xfffe016ee8ull, 0x0ull);
    {   /* 10537253 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537258u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537258u);
    s3_instruction(c, 0x10537258u, 1u, 0x59ull, 0x0ull);
    {   /* 10537258 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537259u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537259 RET */
}
void fn_1053725a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053725au, 6u, 0xfffffebc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffebcu));  /* 1053725a MOV EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x10537260u, 1u, 0x50ull, 0x0ull);
    {   /* 10537260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537261u, 5u, 0xfffe0160e8ull, 0x0ull);
    {   /* 10537261 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537266u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537266u);
    s3_instruction(c, 0x10537266u, 1u, 0x59ull, 0x0ull);
    {   /* 10537266 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537267u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537267 RET */
}
void fn_10537268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537268u, 6u, 0xfffffeb4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeb4u));  /* 10537268 MOV EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x1053726eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053726e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053726fu, 5u, 0xfffe0152e8ull, 0x0ull);
    {   /* 1053726f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537274u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537274u);
    s3_instruction(c, 0x10537274u, 1u, 0x59ull, 0x0ull);
    {   /* 10537274 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537275u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537275 RET */
}
void fn_10537276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537276u, 6u, 0xfffffeac858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffeacu));  /* 10537276 MOV EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x1053727cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053727c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053727du, 5u, 0xfffe0144e8ull, 0x0ull);
    {   /* 1053727d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537282u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537282u);
    s3_instruction(c, 0x10537282u, 1u, 0x59ull, 0x0ull);
    {   /* 10537282 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537283u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537283 RET */
}
void fn_10537284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537284u, 6u, 0xfffffea4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffea4u));  /* 10537284 MOV EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x1053728au, 1u, 0x50ull, 0x0ull);
    {   /* 1053728a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053728bu, 5u, 0xfffe0136e8ull, 0x0ull);
    {   /* 1053728b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537290u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537290u);
    s3_instruction(c, 0x10537290u, 1u, 0x59ull, 0x0ull);
    {   /* 10537290 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537291u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537291 RET */
}
void fn_10537292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537292u, 6u, 0xfffffe9c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe9cu));  /* 10537292 MOV EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x10537298u, 1u, 0x50ull, 0x0ull);
    {   /* 10537298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537299u, 5u, 0xfffe0128e8ull, 0x0ull);
    {   /* 10537299 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053729eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053729eu);
    s3_instruction(c, 0x1053729eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053729e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053729fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053729f RET */
}
void fn_105372a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105372a0u, 6u, 0xfffffe94858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe94u));  /* 105372a0 MOV EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x105372a6u, 1u, 0x50ull, 0x0ull);
    {   /* 105372a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105372a7u, 5u, 0xfffe011ae8ull, 0x0ull);
    {   /* 105372a7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105372acu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105372acu);
    s3_instruction(c, 0x105372acu, 1u, 0x59ull, 0x0ull);
    {   /* 105372ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105372adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105372ad RET */
}
void fn_105372ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105372aeu, 6u, 0xfffffe8c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe8cu));  /* 105372ae MOV EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x105372b4u, 1u, 0x50ull, 0x0ull);
    {   /* 105372b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105372b5u, 5u, 0xfffe010ce8ull, 0x0ull);
    {   /* 105372b5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105372bau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105372bau);
    s3_instruction(c, 0x105372bau, 1u, 0x59ull, 0x0ull);
    {   /* 105372ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105372bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105372bb RET */
}
void fn_105372bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105372bcu, 6u, 0xfffffe84858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe84u));  /* 105372bc MOV EAX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x105372c2u, 1u, 0x50ull, 0x0ull);
    {   /* 105372c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105372c3u, 5u, 0xfffe00fee8ull, 0x0ull);
    {   /* 105372c3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105372c8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105372c8u);
    s3_instruction(c, 0x105372c8u, 1u, 0x59ull, 0x0ull);
    {   /* 105372c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105372c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105372c9 RET */
}
void fn_105372ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105372cau, 6u, 0xfffffe7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe7cu));  /* 105372ca MOV EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x105372d0u, 1u, 0x50ull, 0x0ull);
    {   /* 105372d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105372d1u, 5u, 0xfffe00f0e8ull, 0x0ull);
    {   /* 105372d1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105372d6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105372d6u);
    s3_instruction(c, 0x105372d6u, 1u, 0x59ull, 0x0ull);
    {   /* 105372d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105372d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105372d7 RET */
}
void fn_105372d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105372d8u, 6u, 0xfffffe74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe74u));  /* 105372d8 MOV EAX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x105372deu, 1u, 0x50ull, 0x0ull);
    {   /* 105372de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105372dfu, 5u, 0xfffe00e2e8ull, 0x0ull);
    {   /* 105372df CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105372e4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105372e4u);
    s3_instruction(c, 0x105372e4u, 1u, 0x59ull, 0x0ull);
    {   /* 105372e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105372e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105372e5 RET */
}
void fn_105372e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105372e6u, 6u, 0xfffffe6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe6cu));  /* 105372e6 MOV EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x105372ecu, 1u, 0x50ull, 0x0ull);
    {   /* 105372ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105372edu, 5u, 0xfffe00d4e8ull, 0x0ull);
    {   /* 105372ed CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105372f2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105372f2u);
    s3_instruction(c, 0x105372f2u, 1u, 0x59ull, 0x0ull);
    {   /* 105372f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105372f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105372f3 RET */
}
void fn_105372f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105372f4u, 6u, 0xfffffe64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe64u));  /* 105372f4 MOV EAX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x105372fau, 1u, 0x50ull, 0x0ull);
    {   /* 105372fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105372fbu, 5u, 0xfffe00c6e8ull, 0x0ull);
    {   /* 105372fb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537300u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537300u);
    s3_instruction(c, 0x10537300u, 1u, 0x59ull, 0x0ull);
    {   /* 10537300 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537301u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537301 RET */
}
void fn_10537302(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537302u, 6u, 0xfffffe5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe5cu));  /* 10537302 MOV EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x10537308u, 1u, 0x50ull, 0x0ull);
    {   /* 10537308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537309u, 5u, 0xfffe00b8e8ull, 0x0ull);
    {   /* 10537309 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053730eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053730eu);
    s3_instruction(c, 0x1053730eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053730e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053730fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053730f RET */
}
void fn_10537310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537310u, 6u, 0xfffffe54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe54u));  /* 10537310 MOV EAX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x10537316u, 1u, 0x50ull, 0x0ull);
    {   /* 10537316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537317u, 5u, 0xfffe00aae8ull, 0x0ull);
    {   /* 10537317 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053731cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053731cu);
    s3_instruction(c, 0x1053731cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053731c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053731du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053731d RET */
}
void fn_1053731e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053731eu, 6u, 0xfffffe4c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe4cu));  /* 1053731e MOV EAX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x10537324u, 1u, 0x50ull, 0x0ull);
    {   /* 10537324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537325u, 5u, 0xfffe009ce8ull, 0x0ull);
    {   /* 10537325 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053732au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053732au);
    s3_instruction(c, 0x1053732au, 1u, 0x59ull, 0x0ull);
    {   /* 1053732a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053732bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053732b RET */
}
void fn_1053732c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053732cu, 6u, 0xfffffe44858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe44u));  /* 1053732c MOV EAX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x10537332u, 1u, 0x50ull, 0x0ull);
    {   /* 10537332 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537333u, 5u, 0xfffe008ee8ull, 0x0ull);
    {   /* 10537333 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537338u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537338u);
    s3_instruction(c, 0x10537338u, 1u, 0x59ull, 0x0ull);
    {   /* 10537338 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537339u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537339 RET */
}
void fn_1053733a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053733au, 6u, 0xfffffe3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe3cu));  /* 1053733a MOV EAX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x10537340u, 1u, 0x50ull, 0x0ull);
    {   /* 10537340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537341u, 5u, 0xfffe0080e8ull, 0x0ull);
    {   /* 10537341 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537346u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537346u);
    s3_instruction(c, 0x10537346u, 1u, 0x59ull, 0x0ull);
    {   /* 10537346 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537347u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537347 RET */
}
void fn_10537348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537348u, 6u, 0xfffffe34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe34u));  /* 10537348 MOV EAX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x1053734eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053734e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053734fu, 5u, 0xfffe0072e8ull, 0x0ull);
    {   /* 1053734f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537354u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537354u);
    s3_instruction(c, 0x10537354u, 1u, 0x59ull, 0x0ull);
    {   /* 10537354 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537355u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537355 RET */
}
void fn_10537356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537356u, 6u, 0xfffffe2c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe2cu));  /* 10537356 MOV EAX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x1053735cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053735c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053735du, 5u, 0xfffe0064e8ull, 0x0ull);
    {   /* 1053735d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537362u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537362u);
    s3_instruction(c, 0x10537362u, 1u, 0x59ull, 0x0ull);
    {   /* 10537362 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537363u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537363 RET */
}
void fn_10537364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537364u, 6u, 0xfffffe24858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe24u));  /* 10537364 MOV EAX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x1053736au, 1u, 0x50ull, 0x0ull);
    {   /* 1053736a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053736bu, 5u, 0xfffe0056e8ull, 0x0ull);
    {   /* 1053736b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537370u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537370u);
    s3_instruction(c, 0x10537370u, 1u, 0x59ull, 0x0ull);
    {   /* 10537370 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537371u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537371 RET */
}
void fn_10537372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537372u, 6u, 0xfffffe1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe1cu));  /* 10537372 MOV EAX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x10537378u, 1u, 0x50ull, 0x0ull);
    {   /* 10537378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537379u, 5u, 0xfffe0048e8ull, 0x0ull);
    {   /* 10537379 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053737eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053737eu);
    s3_instruction(c, 0x1053737eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053737e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053737fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053737f RET */
}
void fn_10537380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537380u, 6u, 0xfffffe14858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe14u));  /* 10537380 MOV EAX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x10537386u, 1u, 0x50ull, 0x0ull);
    {   /* 10537386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537387u, 5u, 0xfffe003ae8ull, 0x0ull);
    {   /* 10537387 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053738cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053738cu);
    s3_instruction(c, 0x1053738cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053738c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053738du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053738d RET */
}
void fn_1053738e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053738eu, 6u, 0xfffffe0c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe0cu));  /* 1053738e MOV EAX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x10537394u, 1u, 0x50ull, 0x0ull);
    {   /* 10537394 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537395u, 5u, 0xfffe002ce8ull, 0x0ull);
    {   /* 10537395 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053739au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053739au);
    s3_instruction(c, 0x1053739au, 1u, 0x59ull, 0x0ull);
    {   /* 1053739a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053739bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053739b RET */
}
void fn_1053739c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053739cu, 6u, 0xfffffe04858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffe04u));  /* 1053739c MOV EAX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x105373a2u, 1u, 0x50ull, 0x0ull);
    {   /* 105373a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105373a3u, 5u, 0xfffe001ee8ull, 0x0ull);
    {   /* 105373a3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105373a8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105373a8u);
    s3_instruction(c, 0x105373a8u, 1u, 0x59ull, 0x0ull);
    {   /* 105373a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105373a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105373a9 RET */
}
void fn_105373aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105373aau, 6u, 0xfffffdfc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdfcu));  /* 105373aa MOV EAX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x105373b0u, 1u, 0x50ull, 0x0ull);
    {   /* 105373b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105373b1u, 5u, 0xfffe0010e8ull, 0x0ull);
    {   /* 105373b1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105373b6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105373b6u);
    s3_instruction(c, 0x105373b6u, 1u, 0x59ull, 0x0ull);
    {   /* 105373b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105373b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105373b7 RET */
}
void fn_105373b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105373b8u, 6u, 0xfffffdf4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdf4u));  /* 105373b8 MOV EAX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x105373beu, 1u, 0x50ull, 0x0ull);
    {   /* 105373be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105373bfu, 5u, 0xfffe0002e8ull, 0x0ull);
    {   /* 105373bf CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105373c4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105373c4u);
    s3_instruction(c, 0x105373c4u, 1u, 0x59ull, 0x0ull);
    {   /* 105373c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105373c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105373c5 RET */
}
void fn_105373c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105373c6u, 6u, 0xfffffdec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdecu));  /* 105373c6 MOV EAX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x105373ccu, 1u, 0x50ull, 0x0ull);
    {   /* 105373cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105373cdu, 5u, 0xfffdfff4e8ull, 0x0ull);
    {   /* 105373cd CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105373d2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105373d2u);
    s3_instruction(c, 0x105373d2u, 1u, 0x59ull, 0x0ull);
    {   /* 105373d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105373d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105373d3 RET */
}
void fn_105373d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105373d4u, 6u, 0xfffffde4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffde4u));  /* 105373d4 MOV EAX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x105373dau, 1u, 0x50ull, 0x0ull);
    {   /* 105373da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105373dbu, 5u, 0xfffdffe6e8ull, 0x0ull);
    {   /* 105373db CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105373e0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105373e0u);
    s3_instruction(c, 0x105373e0u, 1u, 0x59ull, 0x0ull);
    {   /* 105373e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105373e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105373e1 RET */
}
void fn_105373e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105373e2u, 6u, 0xfffffddc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffddcu));  /* 105373e2 MOV EAX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x105373e8u, 1u, 0x50ull, 0x0ull);
    {   /* 105373e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105373e9u, 5u, 0xfffdffd8e8ull, 0x0ull);
    {   /* 105373e9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105373eeu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105373eeu);
    s3_instruction(c, 0x105373eeu, 1u, 0x59ull, 0x0ull);
    {   /* 105373ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105373efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105373ef RET */
}
void fn_105373f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105373f0u, 6u, 0xfffffdd4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdd4u));  /* 105373f0 MOV EAX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x105373f6u, 1u, 0x50ull, 0x0ull);
    {   /* 105373f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105373f7u, 5u, 0xfffdffcae8ull, 0x0ull);
    {   /* 105373f7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105373fcu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105373fcu);
    s3_instruction(c, 0x105373fcu, 1u, 0x59ull, 0x0ull);
    {   /* 105373fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105373fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105373fd RET */
}
void fn_105373fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105373feu, 6u, 0xfffffdcc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdccu));  /* 105373fe MOV EAX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x10537404u, 1u, 0x50ull, 0x0ull);
    {   /* 10537404 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537405u, 5u, 0xfffdffbce8ull, 0x0ull);
    {   /* 10537405 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053740au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053740au);
    s3_instruction(c, 0x1053740au, 1u, 0x59ull, 0x0ull);
    {   /* 1053740a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053740bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053740b RET */
}
void fn_1053740c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053740cu, 6u, 0xfffffdc4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdc4u));  /* 1053740c MOV EAX,dword ptr [EBP + -0x23c] */
    s3_instruction(c, 0x10537412u, 1u, 0x50ull, 0x0ull);
    {   /* 10537412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537413u, 5u, 0xfffdffaee8ull, 0x0ull);
    {   /* 10537413 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537418u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537418u);
    s3_instruction(c, 0x10537418u, 1u, 0x59ull, 0x0ull);
    {   /* 10537418 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537419u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537419 RET */
}
void fn_1053741a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053741au, 6u, 0xfffffdbc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdbcu));  /* 1053741a MOV EAX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x10537420u, 1u, 0x50ull, 0x0ull);
    {   /* 10537420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537421u, 5u, 0xfffdffa0e8ull, 0x0ull);
    {   /* 10537421 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537426u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537426u);
    s3_instruction(c, 0x10537426u, 1u, 0x59ull, 0x0ull);
    {   /* 10537426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537427u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537427 RET */
}
void fn_10537428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537428u, 6u, 0xfffffdb4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdb4u));  /* 10537428 MOV EAX,dword ptr [EBP + -0x24c] */
    s3_instruction(c, 0x1053742eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053742e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053742fu, 5u, 0xfffdff92e8ull, 0x0ull);
    {   /* 1053742f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537434u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537434u);
    s3_instruction(c, 0x10537434u, 1u, 0x59ull, 0x0ull);
    {   /* 10537434 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537435u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537435 RET */
}
void fn_10537436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537436u, 6u, 0xfffffdac858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdacu));  /* 10537436 MOV EAX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x1053743cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053743c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053743du, 5u, 0xfffdff84e8ull, 0x0ull);
    {   /* 1053743d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537442u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537442u);
    s3_instruction(c, 0x10537442u, 1u, 0x59ull, 0x0ull);
    {   /* 10537442 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537443u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537443 RET */
}
void fn_10537444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537444u, 6u, 0xfffffda4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffda4u));  /* 10537444 MOV EAX,dword ptr [EBP + -0x25c] */
    s3_instruction(c, 0x1053744au, 1u, 0x50ull, 0x0ull);
    {   /* 1053744a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053744bu, 5u, 0xfffdff76e8ull, 0x0ull);
    {   /* 1053744b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537450u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537450u);
    s3_instruction(c, 0x10537450u, 1u, 0x59ull, 0x0ull);
    {   /* 10537450 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537451u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537451 RET */
}
void fn_10537452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537452u, 6u, 0xfffffd9c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd9cu));  /* 10537452 MOV EAX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x10537458u, 1u, 0x50ull, 0x0ull);
    {   /* 10537458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537459u, 5u, 0xfffdff68e8ull, 0x0ull);
    {   /* 10537459 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053745eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053745eu);
    s3_instruction(c, 0x1053745eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053745e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053745fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053745f RET */
}
void fn_10537460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537460u, 6u, 0xfffffd94858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd94u));  /* 10537460 MOV EAX,dword ptr [EBP + -0x26c] */
    s3_instruction(c, 0x10537466u, 1u, 0x50ull, 0x0ull);
    {   /* 10537466 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537467u, 5u, 0xfffdff5ae8ull, 0x0ull);
    {   /* 10537467 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053746cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053746cu);
    s3_instruction(c, 0x1053746cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053746c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053746du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053746d RET */
}
void fn_1053746e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053746eu, 6u, 0xfffffd8c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd8cu));  /* 1053746e MOV EAX,dword ptr [EBP + -0x274] */
    s3_instruction(c, 0x10537474u, 1u, 0x50ull, 0x0ull);
    {   /* 10537474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537475u, 5u, 0xfffdff4ce8ull, 0x0ull);
    {   /* 10537475 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053747au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053747au);
    s3_instruction(c, 0x1053747au, 1u, 0x59ull, 0x0ull);
    {   /* 1053747a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053747bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053747b RET */
}
void fn_1053747c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053747cu, 6u, 0xfffffd84858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd84u));  /* 1053747c MOV EAX,dword ptr [EBP + -0x27c] */
    s3_instruction(c, 0x10537482u, 1u, 0x50ull, 0x0ull);
    {   /* 10537482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537483u, 5u, 0xfffdff3ee8ull, 0x0ull);
    {   /* 10537483 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537488u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537488u);
    s3_instruction(c, 0x10537488u, 1u, 0x59ull, 0x0ull);
    {   /* 10537488 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537489u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537489 RET */
}
void fn_1053748a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053748au, 6u, 0xfffffd7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd7cu));  /* 1053748a MOV EAX,dword ptr [EBP + -0x284] */
    s3_instruction(c, 0x10537490u, 1u, 0x50ull, 0x0ull);
    {   /* 10537490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537491u, 5u, 0xfffdff30e8ull, 0x0ull);
    {   /* 10537491 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537496u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537496u);
    s3_instruction(c, 0x10537496u, 1u, 0x59ull, 0x0ull);
    {   /* 10537496 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537497u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537497 RET */
}
void fn_10537498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537498u, 6u, 0xfffffd74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd74u));  /* 10537498 MOV EAX,dword ptr [EBP + -0x28c] */
    s3_instruction(c, 0x1053749eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053749e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053749fu, 5u, 0xfffdff22e8ull, 0x0ull);
    {   /* 1053749f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105374a4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105374a4u);
    s3_instruction(c, 0x105374a4u, 1u, 0x59ull, 0x0ull);
    {   /* 105374a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105374a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105374a5 RET */
}
void fn_105374a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105374a6u, 6u, 0xfffffd6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd6cu));  /* 105374a6 MOV EAX,dword ptr [EBP + -0x294] */
    s3_instruction(c, 0x105374acu, 1u, 0x50ull, 0x0ull);
    {   /* 105374ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105374adu, 5u, 0xfffdff14e8ull, 0x0ull);
    {   /* 105374ad CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105374b2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105374b2u);
    s3_instruction(c, 0x105374b2u, 1u, 0x59ull, 0x0ull);
    {   /* 105374b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105374b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105374b3 RET */
}
void fn_105374b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105374b4u, 6u, 0xfffffd64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd64u));  /* 105374b4 MOV EAX,dword ptr [EBP + -0x29c] */
    s3_instruction(c, 0x105374bau, 1u, 0x50ull, 0x0ull);
    {   /* 105374ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105374bbu, 5u, 0xfffdff06e8ull, 0x0ull);
    {   /* 105374bb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105374c0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105374c0u);
    s3_instruction(c, 0x105374c0u, 1u, 0x59ull, 0x0ull);
    {   /* 105374c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105374c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105374c1 RET */
}
void fn_105374c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105374c2u, 6u, 0xfffffd5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd5cu));  /* 105374c2 MOV EAX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x105374c8u, 1u, 0x50ull, 0x0ull);
    {   /* 105374c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105374c9u, 5u, 0xfffdfef8e8ull, 0x0ull);
    {   /* 105374c9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105374ceu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105374ceu);
    s3_instruction(c, 0x105374ceu, 1u, 0x59ull, 0x0ull);
    {   /* 105374ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105374cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105374cf RET */
}
void fn_105374d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105374d0u, 6u, 0xfffffd54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd54u));  /* 105374d0 MOV EAX,dword ptr [EBP + -0x2ac] */
    s3_instruction(c, 0x105374d6u, 1u, 0x50ull, 0x0ull);
    {   /* 105374d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105374d7u, 5u, 0xfffdfeeae8ull, 0x0ull);
    {   /* 105374d7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105374dcu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105374dcu);
    s3_instruction(c, 0x105374dcu, 1u, 0x59ull, 0x0ull);
    {   /* 105374dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105374ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105374dd RET */
}
void fn_105374de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105374deu, 6u, 0xfffffd4c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd4cu));  /* 105374de MOV EAX,dword ptr [EBP + -0x2b4] */
    s3_instruction(c, 0x105374e4u, 1u, 0x50ull, 0x0ull);
    {   /* 105374e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105374e5u, 5u, 0xfffdfedce8ull, 0x0ull);
    {   /* 105374e5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105374eau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105374eau);
    s3_instruction(c, 0x105374eau, 1u, 0x59ull, 0x0ull);
    {   /* 105374ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105374ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105374eb RET */
}
void fn_105374ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105374ecu, 6u, 0xfffffd44858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd44u));  /* 105374ec MOV EAX,dword ptr [EBP + -0x2bc] */
    s3_instruction(c, 0x105374f2u, 1u, 0x50ull, 0x0ull);
    {   /* 105374f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105374f3u, 5u, 0xfffdfecee8ull, 0x0ull);
    {   /* 105374f3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105374f8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105374f8u);
    s3_instruction(c, 0x105374f8u, 1u, 0x59ull, 0x0ull);
    {   /* 105374f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105374f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105374f9 RET */
}
void fn_105374fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105374fau, 6u, 0xfffffd3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd3cu));  /* 105374fa MOV EAX,dword ptr [EBP + -0x2c4] */
    s3_instruction(c, 0x10537500u, 1u, 0x50ull, 0x0ull);
    {   /* 10537500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537501u, 5u, 0xfffdfec0e8ull, 0x0ull);
    {   /* 10537501 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537506u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537506u);
    s3_instruction(c, 0x10537506u, 1u, 0x59ull, 0x0ull);
    {   /* 10537506 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537507u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537507 RET */
}
void fn_10537508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537508u, 6u, 0xfffffd34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd34u));  /* 10537508 MOV EAX,dword ptr [EBP + -0x2cc] */
    s3_instruction(c, 0x1053750eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053750e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053750fu, 5u, 0xfffdfeb2e8ull, 0x0ull);
    {   /* 1053750f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537514u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537514u);
    s3_instruction(c, 0x10537514u, 1u, 0x59ull, 0x0ull);
    {   /* 10537514 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537515u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537515 RET */
}
void fn_10537516(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537516u, 6u, 0xfffffd2c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd2cu));  /* 10537516 MOV EAX,dword ptr [EBP + -0x2d4] */
    s3_instruction(c, 0x1053751cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053751c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053751du, 5u, 0xfffdfea4e8ull, 0x0ull);
    {   /* 1053751d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537522u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537522u);
    s3_instruction(c, 0x10537522u, 1u, 0x59ull, 0x0ull);
    {   /* 10537522 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537523u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537523 RET */
}
void fn_10537524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537524u, 6u, 0xfffffd24858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd24u));  /* 10537524 MOV EAX,dword ptr [EBP + -0x2dc] */
    s3_instruction(c, 0x1053752au, 1u, 0x50ull, 0x0ull);
    {   /* 1053752a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053752bu, 5u, 0xfffdfe96e8ull, 0x0ull);
    {   /* 1053752b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537530u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537530u);
    s3_instruction(c, 0x10537530u, 1u, 0x59ull, 0x0ull);
    {   /* 10537530 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537531u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537531 RET */
}
void fn_10537532(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537532u, 6u, 0xfffffd1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd1cu));  /* 10537532 MOV EAX,dword ptr [EBP + -0x2e4] */
    s3_instruction(c, 0x10537538u, 1u, 0x50ull, 0x0ull);
    {   /* 10537538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537539u, 5u, 0xfffdfe88e8ull, 0x0ull);
    {   /* 10537539 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053753eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053753eu);
    s3_instruction(c, 0x1053753eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053753e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053753fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053753f RET */
}
void fn_10537540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537540u, 6u, 0xfffffd14858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd14u));  /* 10537540 MOV EAX,dword ptr [EBP + -0x2ec] */
    s3_instruction(c, 0x10537546u, 1u, 0x50ull, 0x0ull);
    {   /* 10537546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537547u, 5u, 0xfffdfe7ae8ull, 0x0ull);
    {   /* 10537547 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053754cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053754cu);
    s3_instruction(c, 0x1053754cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053754c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053754du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053754d RET */
}
void fn_1053754e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053754eu, 6u, 0xfffffd0c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd0cu));  /* 1053754e MOV EAX,dword ptr [EBP + -0x2f4] */
    s3_instruction(c, 0x10537554u, 1u, 0x50ull, 0x0ull);
    {   /* 10537554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537555u, 5u, 0xfffdfe6ce8ull, 0x0ull);
    {   /* 10537555 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053755au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053755au);
    s3_instruction(c, 0x1053755au, 1u, 0x59ull, 0x0ull);
    {   /* 1053755a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053755bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053755b RET */
}
void fn_1053755c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053755cu, 6u, 0xfffffd04858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffd04u));  /* 1053755c MOV EAX,dword ptr [EBP + -0x2fc] */
    s3_instruction(c, 0x10537562u, 1u, 0x50ull, 0x0ull);
    {   /* 10537562 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537563u, 5u, 0xfffdfe5ee8ull, 0x0ull);
    {   /* 10537563 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537568u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537568u);
    s3_instruction(c, 0x10537568u, 1u, 0x59ull, 0x0ull);
    {   /* 10537568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537569u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537569 RET */
}
void fn_1053756a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053756au, 6u, 0xfffffcfc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcfcu));  /* 1053756a MOV EAX,dword ptr [EBP + -0x304] */
    s3_instruction(c, 0x10537570u, 1u, 0x50ull, 0x0ull);
    {   /* 10537570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537571u, 5u, 0xfffdfe50e8ull, 0x0ull);
    {   /* 10537571 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537576u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537576u);
    s3_instruction(c, 0x10537576u, 1u, 0x59ull, 0x0ull);
    {   /* 10537576 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537577u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537577 RET */
}
void fn_10537578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537578u, 6u, 0xfffffcf4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcf4u));  /* 10537578 MOV EAX,dword ptr [EBP + -0x30c] */
    s3_instruction(c, 0x1053757eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053757e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053757fu, 5u, 0xfffdfe42e8ull, 0x0ull);
    {   /* 1053757f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537584u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537584u);
    s3_instruction(c, 0x10537584u, 1u, 0x59ull, 0x0ull);
    {   /* 10537584 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537585u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537585 RET */
}
void fn_10537586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537586u, 6u, 0xfffffcec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcecu));  /* 10537586 MOV EAX,dword ptr [EBP + -0x314] */
    s3_instruction(c, 0x1053758cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053758c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053758du, 5u, 0xfffdfe34e8ull, 0x0ull);
    {   /* 1053758d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537592u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537592u);
    s3_instruction(c, 0x10537592u, 1u, 0x59ull, 0x0ull);
    {   /* 10537592 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537593u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537593 RET */
}
void fn_10537594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537594u, 6u, 0xfffffce4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffce4u));  /* 10537594 MOV EAX,dword ptr [EBP + -0x31c] */
    s3_instruction(c, 0x1053759au, 1u, 0x50ull, 0x0ull);
    {   /* 1053759a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053759bu, 5u, 0xfffdfe26e8ull, 0x0ull);
    {   /* 1053759b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105375a0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105375a0u);
    s3_instruction(c, 0x105375a0u, 1u, 0x59ull, 0x0ull);
    {   /* 105375a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105375a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105375a1 RET */
}
void fn_105375a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105375a2u, 6u, 0xfffffcdc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcdcu));  /* 105375a2 MOV EAX,dword ptr [EBP + -0x324] */
    s3_instruction(c, 0x105375a8u, 1u, 0x50ull, 0x0ull);
    {   /* 105375a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105375a9u, 5u, 0xfffdfe18e8ull, 0x0ull);
    {   /* 105375a9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105375aeu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105375aeu);
    s3_instruction(c, 0x105375aeu, 1u, 0x59ull, 0x0ull);
    {   /* 105375ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105375afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105375af RET */
}
void fn_105375b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105375b0u, 6u, 0xfffffcd4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcd4u));  /* 105375b0 MOV EAX,dword ptr [EBP + -0x32c] */
    s3_instruction(c, 0x105375b6u, 1u, 0x50ull, 0x0ull);
    {   /* 105375b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105375b7u, 5u, 0xfffdfe0ae8ull, 0x0ull);
    {   /* 105375b7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105375bcu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105375bcu);
    s3_instruction(c, 0x105375bcu, 1u, 0x59ull, 0x0ull);
    {   /* 105375bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105375bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105375bd RET */
}
void fn_105375be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105375beu, 6u, 0xfffffccc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcccu));  /* 105375be MOV EAX,dword ptr [EBP + -0x334] */
    s3_instruction(c, 0x105375c4u, 1u, 0x50ull, 0x0ull);
    {   /* 105375c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105375c5u, 5u, 0xfffdfdfce8ull, 0x0ull);
    {   /* 105375c5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105375cau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105375cau);
    s3_instruction(c, 0x105375cau, 1u, 0x59ull, 0x0ull);
    {   /* 105375ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105375cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105375cb RET */
}
void fn_105375cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105375ccu, 6u, 0xfffffcc4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcc4u));  /* 105375cc MOV EAX,dword ptr [EBP + -0x33c] */
    s3_instruction(c, 0x105375d2u, 1u, 0x50ull, 0x0ull);
    {   /* 105375d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105375d3u, 5u, 0xfffdfdeee8ull, 0x0ull);
    {   /* 105375d3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105375d8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105375d8u);
    s3_instruction(c, 0x105375d8u, 1u, 0x59ull, 0x0ull);
    {   /* 105375d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105375d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105375d9 RET */
}
void fn_105375da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105375dau, 6u, 0xfffffcbc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcbcu));  /* 105375da MOV EAX,dword ptr [EBP + -0x344] */
    s3_instruction(c, 0x105375e0u, 1u, 0x50ull, 0x0ull);
    {   /* 105375e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105375e1u, 5u, 0xfffdfde0e8ull, 0x0ull);
    {   /* 105375e1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105375e6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105375e6u);
    s3_instruction(c, 0x105375e6u, 1u, 0x59ull, 0x0ull);
    {   /* 105375e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105375e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105375e7 RET */
}
void fn_105375e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105375e8u, 6u, 0xfffffcb4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcb4u));  /* 105375e8 MOV EAX,dword ptr [EBP + -0x34c] */
    s3_instruction(c, 0x105375eeu, 1u, 0x50ull, 0x0ull);
    {   /* 105375ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105375efu, 5u, 0xfffdfdd2e8ull, 0x0ull);
    {   /* 105375ef CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105375f4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105375f4u);
    s3_instruction(c, 0x105375f4u, 1u, 0x59ull, 0x0ull);
    {   /* 105375f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105375f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105375f5 RET */
}
void fn_105375f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105375f6u, 6u, 0xfffffcac858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffcacu));  /* 105375f6 MOV EAX,dword ptr [EBP + -0x354] */
    s3_instruction(c, 0x105375fcu, 1u, 0x50ull, 0x0ull);
    {   /* 105375fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105375fdu, 5u, 0xfffdfdc4e8ull, 0x0ull);
    {   /* 105375fd CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537602u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537602u);
    s3_instruction(c, 0x10537602u, 1u, 0x59ull, 0x0ull);
    {   /* 10537602 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537603u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537603 RET */
}
void fn_10537604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537604u, 6u, 0xfffffca4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffca4u));  /* 10537604 MOV EAX,dword ptr [EBP + -0x35c] */
    s3_instruction(c, 0x1053760au, 1u, 0x50ull, 0x0ull);
    {   /* 1053760a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053760bu, 5u, 0xfffdfdb6e8ull, 0x0ull);
    {   /* 1053760b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537610u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537610u);
    s3_instruction(c, 0x10537610u, 1u, 0x59ull, 0x0ull);
    {   /* 10537610 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537611u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537611 RET */
}
void fn_10537612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537612u, 6u, 0xfffffc9c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc9cu));  /* 10537612 MOV EAX,dword ptr [EBP + -0x364] */
    s3_instruction(c, 0x10537618u, 1u, 0x50ull, 0x0ull);
    {   /* 10537618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537619u, 5u, 0xfffdfda8e8ull, 0x0ull);
    {   /* 10537619 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053761eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053761eu);
    s3_instruction(c, 0x1053761eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053761e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053761fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053761f RET */
}
void fn_10537620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537620u, 6u, 0xfffffc94858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc94u));  /* 10537620 MOV EAX,dword ptr [EBP + -0x36c] */
    s3_instruction(c, 0x10537626u, 1u, 0x50ull, 0x0ull);
    {   /* 10537626 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537627u, 5u, 0xfffdfd9ae8ull, 0x0ull);
    {   /* 10537627 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053762cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053762cu);
    s3_instruction(c, 0x1053762cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053762c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053762du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053762d RET */
}
void fn_1053762e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053762eu, 6u, 0xfffffc8c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc8cu));  /* 1053762e MOV EAX,dword ptr [EBP + -0x374] */
    s3_instruction(c, 0x10537634u, 1u, 0x50ull, 0x0ull);
    {   /* 10537634 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537635u, 5u, 0xfffdfd8ce8ull, 0x0ull);
    {   /* 10537635 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053763au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053763au);
    s3_instruction(c, 0x1053763au, 1u, 0x59ull, 0x0ull);
    {   /* 1053763a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053763bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053763b RET */
}
void fn_1053763c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053763cu, 6u, 0xfffffc84858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc84u));  /* 1053763c MOV EAX,dword ptr [EBP + -0x37c] */
    s3_instruction(c, 0x10537642u, 1u, 0x50ull, 0x0ull);
    {   /* 10537642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537643u, 5u, 0xfffdfd7ee8ull, 0x0ull);
    {   /* 10537643 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537648u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537648u);
    s3_instruction(c, 0x10537648u, 1u, 0x59ull, 0x0ull);
    {   /* 10537648 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537649u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537649 RET */
}
void fn_1053764a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053764au, 6u, 0xfffffc7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc7cu));  /* 1053764a MOV EAX,dword ptr [EBP + -0x384] */
    s3_instruction(c, 0x10537650u, 1u, 0x50ull, 0x0ull);
    {   /* 10537650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537651u, 5u, 0xfffdfd70e8ull, 0x0ull);
    {   /* 10537651 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537656u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537656u);
    s3_instruction(c, 0x10537656u, 1u, 0x59ull, 0x0ull);
    {   /* 10537656 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537657u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537657 RET */
}
void fn_10537658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537658u, 6u, 0xfffffc74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc74u));  /* 10537658 MOV EAX,dword ptr [EBP + -0x38c] */
    s3_instruction(c, 0x1053765eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053765e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053765fu, 5u, 0xfffdfd62e8ull, 0x0ull);
    {   /* 1053765f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537664u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537664u);
    s3_instruction(c, 0x10537664u, 1u, 0x59ull, 0x0ull);
    {   /* 10537664 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537665u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537665 RET */
}
void fn_10537666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537666u, 6u, 0xfffffc6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc6cu));  /* 10537666 MOV EAX,dword ptr [EBP + -0x394] */
    s3_instruction(c, 0x1053766cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053766c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053766du, 5u, 0xfffdfd54e8ull, 0x0ull);
    {   /* 1053766d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537672u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537672u);
    s3_instruction(c, 0x10537672u, 1u, 0x59ull, 0x0ull);
    {   /* 10537672 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537673u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537673 RET */
}
void fn_10537674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537674u, 6u, 0xfffffc64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc64u));  /* 10537674 MOV EAX,dword ptr [EBP + -0x39c] */
    s3_instruction(c, 0x1053767au, 1u, 0x50ull, 0x0ull);
    {   /* 1053767a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053767bu, 5u, 0xfffdfd46e8ull, 0x0ull);
    {   /* 1053767b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537680u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537680u);
    s3_instruction(c, 0x10537680u, 1u, 0x59ull, 0x0ull);
    {   /* 10537680 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537681u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537681 RET */
}
void fn_10537682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537682u, 6u, 0xfffffc5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc5cu));  /* 10537682 MOV EAX,dword ptr [EBP + -0x3a4] */
    s3_instruction(c, 0x10537688u, 1u, 0x50ull, 0x0ull);
    {   /* 10537688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537689u, 5u, 0xfffdfd38e8ull, 0x0ull);
    {   /* 10537689 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053768eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053768eu);
    s3_instruction(c, 0x1053768eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053768e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053768fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053768f RET */
}
void fn_10537690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537690u, 6u, 0xfffffc54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc54u));  /* 10537690 MOV EAX,dword ptr [EBP + -0x3ac] */
    s3_instruction(c, 0x10537696u, 1u, 0x50ull, 0x0ull);
    {   /* 10537696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537697u, 5u, 0xfffdfd2ae8ull, 0x0ull);
    {   /* 10537697 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053769cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053769cu);
    s3_instruction(c, 0x1053769cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053769c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053769du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053769d RET */
}
void fn_1053769e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053769eu, 6u, 0xfffffc4c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc4cu));  /* 1053769e MOV EAX,dword ptr [EBP + -0x3b4] */
    s3_instruction(c, 0x105376a4u, 1u, 0x50ull, 0x0ull);
    {   /* 105376a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105376a5u, 5u, 0xfffdfd1ce8ull, 0x0ull);
    {   /* 105376a5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105376aau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105376aau);
    s3_instruction(c, 0x105376aau, 1u, 0x59ull, 0x0ull);
    {   /* 105376aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105376abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105376ab RET */
}
void fn_105376ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105376acu, 6u, 0xfffffc44858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc44u));  /* 105376ac MOV EAX,dword ptr [EBP + -0x3bc] */
    s3_instruction(c, 0x105376b2u, 1u, 0x50ull, 0x0ull);
    {   /* 105376b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105376b3u, 5u, 0xfffdfd0ee8ull, 0x0ull);
    {   /* 105376b3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105376b8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105376b8u);
    s3_instruction(c, 0x105376b8u, 1u, 0x59ull, 0x0ull);
    {   /* 105376b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105376b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105376b9 RET */
}
void fn_105376ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105376bau, 6u, 0xfffffc3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc3cu));  /* 105376ba MOV EAX,dword ptr [EBP + -0x3c4] */
    s3_instruction(c, 0x105376c0u, 1u, 0x50ull, 0x0ull);
    {   /* 105376c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105376c1u, 5u, 0xfffdfd00e8ull, 0x0ull);
    {   /* 105376c1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105376c6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105376c6u);
    s3_instruction(c, 0x105376c6u, 1u, 0x59ull, 0x0ull);
    {   /* 105376c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105376c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105376c7 RET */
}
void fn_105376c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105376c8u, 6u, 0xfffffc34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc34u));  /* 105376c8 MOV EAX,dword ptr [EBP + -0x3cc] */
    s3_instruction(c, 0x105376ceu, 1u, 0x50ull, 0x0ull);
    {   /* 105376ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105376cfu, 5u, 0xfffdfcf2e8ull, 0x0ull);
    {   /* 105376cf CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105376d4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105376d4u);
    s3_instruction(c, 0x105376d4u, 1u, 0x59ull, 0x0ull);
    {   /* 105376d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105376d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105376d5 RET */
}
void fn_105376d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105376d6u, 6u, 0xfffffc2c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc2cu));  /* 105376d6 MOV EAX,dword ptr [EBP + -0x3d4] */
    s3_instruction(c, 0x105376dcu, 1u, 0x50ull, 0x0ull);
    {   /* 105376dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105376ddu, 5u, 0xfffdfce4e8ull, 0x0ull);
    {   /* 105376dd CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105376e2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105376e2u);
    s3_instruction(c, 0x105376e2u, 1u, 0x59ull, 0x0ull);
    {   /* 105376e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105376e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105376e3 RET */
}
void fn_105376e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105376e4u, 6u, 0xfffffc24858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc24u));  /* 105376e4 MOV EAX,dword ptr [EBP + -0x3dc] */
    s3_instruction(c, 0x105376eau, 1u, 0x50ull, 0x0ull);
    {   /* 105376ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105376ebu, 5u, 0xfffdfcd6e8ull, 0x0ull);
    {   /* 105376eb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105376f0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105376f0u);
    s3_instruction(c, 0x105376f0u, 1u, 0x59ull, 0x0ull);
    {   /* 105376f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105376f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105376f1 RET */
}
void fn_105376f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105376f2u, 6u, 0xfffffc1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc1cu));  /* 105376f2 MOV EAX,dword ptr [EBP + -0x3e4] */
    s3_instruction(c, 0x105376f8u, 1u, 0x50ull, 0x0ull);
    {   /* 105376f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105376f9u, 5u, 0xfffdfcc8e8ull, 0x0ull);
    {   /* 105376f9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105376feu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105376feu);
    s3_instruction(c, 0x105376feu, 1u, 0x59ull, 0x0ull);
    {   /* 105376fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105376ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105376ff RET */
}
void fn_10537700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537700u, 6u, 0xfffffc14858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc14u));  /* 10537700 MOV EAX,dword ptr [EBP + -0x3ec] */
    s3_instruction(c, 0x10537706u, 1u, 0x50ull, 0x0ull);
    {   /* 10537706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537707u, 5u, 0xfffdfcbae8ull, 0x0ull);
    {   /* 10537707 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053770cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053770cu);
    s3_instruction(c, 0x1053770cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053770c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053770du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053770d RET */
}
void fn_1053770e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053770eu, 6u, 0xfffffc0c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc0cu));  /* 1053770e MOV EAX,dword ptr [EBP + -0x3f4] */
    s3_instruction(c, 0x10537714u, 1u, 0x50ull, 0x0ull);
    {   /* 10537714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537715u, 5u, 0xfffdfcace8ull, 0x0ull);
    {   /* 10537715 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053771au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053771au);
    s3_instruction(c, 0x1053771au, 1u, 0x59ull, 0x0ull);
    {   /* 1053771a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053771bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053771b RET */
}
void fn_1053771c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053771cu, 6u, 0xfffffc04858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffc04u));  /* 1053771c MOV EAX,dword ptr [EBP + -0x3fc] */
    s3_instruction(c, 0x10537722u, 1u, 0x50ull, 0x0ull);
    {   /* 10537722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537723u, 5u, 0xfffdfc9ee8ull, 0x0ull);
    {   /* 10537723 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537728u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537728u);
    s3_instruction(c, 0x10537728u, 1u, 0x59ull, 0x0ull);
    {   /* 10537728 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537729u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537729 RET */
}
void fn_1053772a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053772au, 6u, 0xfffffbfc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbfcu));  /* 1053772a MOV EAX,dword ptr [EBP + -0x404] */
    s3_instruction(c, 0x10537730u, 1u, 0x50ull, 0x0ull);
    {   /* 10537730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537731u, 5u, 0xfffdfc90e8ull, 0x0ull);
    {   /* 10537731 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537736u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537736u);
    s3_instruction(c, 0x10537736u, 1u, 0x59ull, 0x0ull);
    {   /* 10537736 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537737u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537737 RET */
}
void fn_10537738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537738u, 6u, 0xfffffbf4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbf4u));  /* 10537738 MOV EAX,dword ptr [EBP + -0x40c] */
    s3_instruction(c, 0x1053773eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053773e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053773fu, 5u, 0xfffdfc82e8ull, 0x0ull);
    {   /* 1053773f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537744u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537744u);
    s3_instruction(c, 0x10537744u, 1u, 0x59ull, 0x0ull);
    {   /* 10537744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537745u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537745 RET */
}
void fn_10537746(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537746u, 6u, 0xfffffbec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbecu));  /* 10537746 MOV EAX,dword ptr [EBP + -0x414] */
    s3_instruction(c, 0x1053774cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053774c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053774du, 5u, 0xfffdfc74e8ull, 0x0ull);
    {   /* 1053774d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537752u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537752u);
    s3_instruction(c, 0x10537752u, 1u, 0x59ull, 0x0ull);
    {   /* 10537752 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537753u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537753 RET */
}
void fn_10537754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537754u, 6u, 0xfffffbe4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbe4u));  /* 10537754 MOV EAX,dword ptr [EBP + -0x41c] */
    s3_instruction(c, 0x1053775au, 1u, 0x50ull, 0x0ull);
    {   /* 1053775a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053775bu, 5u, 0xfffdfc66e8ull, 0x0ull);
    {   /* 1053775b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537760u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537760u);
    s3_instruction(c, 0x10537760u, 1u, 0x59ull, 0x0ull);
    {   /* 10537760 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537761u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537761 RET */
}
void fn_10537762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537762u, 6u, 0xfffffbdc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbdcu));  /* 10537762 MOV EAX,dword ptr [EBP + -0x424] */
    s3_instruction(c, 0x10537768u, 1u, 0x50ull, 0x0ull);
    {   /* 10537768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537769u, 5u, 0xfffdfc58e8ull, 0x0ull);
    {   /* 10537769 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053776eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053776eu);
    s3_instruction(c, 0x1053776eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053776e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053776fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053776f RET */
}
void fn_10537770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537770u, 6u, 0xfffffbd4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbd4u));  /* 10537770 MOV EAX,dword ptr [EBP + -0x42c] */
    s3_instruction(c, 0x10537776u, 1u, 0x50ull, 0x0ull);
    {   /* 10537776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537777u, 5u, 0xfffdfc4ae8ull, 0x0ull);
    {   /* 10537777 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053777cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053777cu);
    s3_instruction(c, 0x1053777cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053777c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053777du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053777d RET */
}
void fn_1053777e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053777eu, 6u, 0xfffffbcc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbccu));  /* 1053777e MOV EAX,dword ptr [EBP + -0x434] */
    s3_instruction(c, 0x10537784u, 1u, 0x50ull, 0x0ull);
    {   /* 10537784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537785u, 5u, 0xfffdfc3ce8ull, 0x0ull);
    {   /* 10537785 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053778au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053778au);
    s3_instruction(c, 0x1053778au, 1u, 0x59ull, 0x0ull);
    {   /* 1053778a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053778bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053778b RET */
}
void fn_1053778c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053778cu, 6u, 0xfffffbc4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbc4u));  /* 1053778c MOV EAX,dword ptr [EBP + -0x43c] */
    s3_instruction(c, 0x10537792u, 1u, 0x50ull, 0x0ull);
    {   /* 10537792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537793u, 5u, 0xfffdfc2ee8ull, 0x0ull);
    {   /* 10537793 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537798u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537798u);
    s3_instruction(c, 0x10537798u, 1u, 0x59ull, 0x0ull);
    {   /* 10537798 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537799u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537799 RET */
}
void fn_1053779a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053779au, 6u, 0xfffffbbc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbbcu));  /* 1053779a MOV EAX,dword ptr [EBP + -0x444] */
    s3_instruction(c, 0x105377a0u, 1u, 0x50ull, 0x0ull);
    {   /* 105377a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105377a1u, 5u, 0xfffdfc20e8ull, 0x0ull);
    {   /* 105377a1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105377a6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105377a6u);
    s3_instruction(c, 0x105377a6u, 1u, 0x59ull, 0x0ull);
    {   /* 105377a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105377a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105377a7 RET */
}
void fn_105377a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105377a8u, 6u, 0xfffffbb4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbb4u));  /* 105377a8 MOV EAX,dword ptr [EBP + -0x44c] */
    s3_instruction(c, 0x105377aeu, 1u, 0x50ull, 0x0ull);
    {   /* 105377ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105377afu, 5u, 0xfffdfc12e8ull, 0x0ull);
    {   /* 105377af CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105377b4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105377b4u);
    s3_instruction(c, 0x105377b4u, 1u, 0x59ull, 0x0ull);
    {   /* 105377b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105377b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105377b5 RET */
}
void fn_105377b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105377b6u, 6u, 0xfffffbac858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbacu));  /* 105377b6 MOV EAX,dword ptr [EBP + -0x454] */
    s3_instruction(c, 0x105377bcu, 1u, 0x50ull, 0x0ull);
    {   /* 105377bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105377bdu, 5u, 0xfffdfc04e8ull, 0x0ull);
    {   /* 105377bd CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105377c2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105377c2u);
    s3_instruction(c, 0x105377c2u, 1u, 0x59ull, 0x0ull);
    {   /* 105377c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105377c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105377c3 RET */
}
void fn_105377c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105377c4u, 6u, 0xfffffba4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffba4u));  /* 105377c4 MOV EAX,dword ptr [EBP + -0x45c] */
    s3_instruction(c, 0x105377cau, 1u, 0x50ull, 0x0ull);
    {   /* 105377ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105377cbu, 5u, 0xfffdfbf6e8ull, 0x0ull);
    {   /* 105377cb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105377d0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105377d0u);
    s3_instruction(c, 0x105377d0u, 1u, 0x59ull, 0x0ull);
    {   /* 105377d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105377d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105377d1 RET */
}
void fn_105377d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105377d2u, 6u, 0xfffffb9c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb9cu));  /* 105377d2 MOV EAX,dword ptr [EBP + -0x464] */
    s3_instruction(c, 0x105377d8u, 1u, 0x50ull, 0x0ull);
    {   /* 105377d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105377d9u, 5u, 0xfffdfbe8e8ull, 0x0ull);
    {   /* 105377d9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105377deu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105377deu);
    s3_instruction(c, 0x105377deu, 1u, 0x59ull, 0x0ull);
    {   /* 105377de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105377dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105377df RET */
}
void fn_105377e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105377e0u, 6u, 0xfffffb94858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb94u));  /* 105377e0 MOV EAX,dword ptr [EBP + -0x46c] */
    s3_instruction(c, 0x105377e6u, 1u, 0x50ull, 0x0ull);
    {   /* 105377e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105377e7u, 5u, 0xfffdfbdae8ull, 0x0ull);
    {   /* 105377e7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105377ecu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105377ecu);
    s3_instruction(c, 0x105377ecu, 1u, 0x59ull, 0x0ull);
    {   /* 105377ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105377edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105377ed RET */
}
void fn_105377ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105377eeu, 6u, 0xfffffb8c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb8cu));  /* 105377ee MOV EAX,dword ptr [EBP + -0x474] */
    s3_instruction(c, 0x105377f4u, 1u, 0x50ull, 0x0ull);
    {   /* 105377f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105377f5u, 5u, 0xfffdfbcce8ull, 0x0ull);
    {   /* 105377f5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105377fau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105377fau);
    s3_instruction(c, 0x105377fau, 1u, 0x59ull, 0x0ull);
    {   /* 105377fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105377fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105377fb RET */
}
void fn_105377fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105377fcu, 6u, 0xfffffb84858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb84u));  /* 105377fc MOV EAX,dword ptr [EBP + -0x47c] */
    s3_instruction(c, 0x10537802u, 1u, 0x50ull, 0x0ull);
    {   /* 10537802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537803u, 5u, 0xfffdfbbee8ull, 0x0ull);
    {   /* 10537803 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537808u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537808u);
    s3_instruction(c, 0x10537808u, 1u, 0x59ull, 0x0ull);
    {   /* 10537808 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537809u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537809 RET */
}
void fn_1053780a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053780au, 6u, 0xfffffb7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb7cu));  /* 1053780a MOV EAX,dword ptr [EBP + -0x484] */
    s3_instruction(c, 0x10537810u, 1u, 0x50ull, 0x0ull);
    {   /* 10537810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537811u, 5u, 0xfffdfbb0e8ull, 0x0ull);
    {   /* 10537811 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537816u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537816u);
    s3_instruction(c, 0x10537816u, 1u, 0x59ull, 0x0ull);
    {   /* 10537816 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537817u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537817 RET */
}
void fn_10537818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537818u, 6u, 0xfffffb74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb74u));  /* 10537818 MOV EAX,dword ptr [EBP + -0x48c] */
    s3_instruction(c, 0x1053781eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053781e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053781fu, 5u, 0xfffdfba2e8ull, 0x0ull);
    {   /* 1053781f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537824u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537824u);
    s3_instruction(c, 0x10537824u, 1u, 0x59ull, 0x0ull);
    {   /* 10537824 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537825u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537825 RET */
}
void fn_10537826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537826u, 6u, 0xfffffb6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb6cu));  /* 10537826 MOV EAX,dword ptr [EBP + -0x494] */
    s3_instruction(c, 0x1053782cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053782c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053782du, 5u, 0xfffdfb94e8ull, 0x0ull);
    {   /* 1053782d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537832u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537832u);
    s3_instruction(c, 0x10537832u, 1u, 0x59ull, 0x0ull);
    {   /* 10537832 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537833u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537833 RET */
}
void fn_10537834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537834u, 6u, 0xfffffb64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb64u));  /* 10537834 MOV EAX,dword ptr [EBP + -0x49c] */
    s3_instruction(c, 0x1053783au, 1u, 0x50ull, 0x0ull);
    {   /* 1053783a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053783bu, 5u, 0xfffdfb86e8ull, 0x0ull);
    {   /* 1053783b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537840u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537840u);
    s3_instruction(c, 0x10537840u, 1u, 0x59ull, 0x0ull);
    {   /* 10537840 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537841u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537841 RET */
}
void fn_10537842(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537842u, 6u, 0xfffffb5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb5cu));  /* 10537842 MOV EAX,dword ptr [EBP + -0x4a4] */
    s3_instruction(c, 0x10537848u, 1u, 0x50ull, 0x0ull);
    {   /* 10537848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537849u, 5u, 0xfffdfb78e8ull, 0x0ull);
    {   /* 10537849 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053784eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053784eu);
    s3_instruction(c, 0x1053784eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053784e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053784fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053784f RET */
}
void fn_10537850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537850u, 6u, 0xfffffb54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb54u));  /* 10537850 MOV EAX,dword ptr [EBP + -0x4ac] */
    s3_instruction(c, 0x10537856u, 1u, 0x50ull, 0x0ull);
    {   /* 10537856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537857u, 5u, 0xfffdfb6ae8ull, 0x0ull);
    {   /* 10537857 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053785cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053785cu);
    s3_instruction(c, 0x1053785cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053785c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053785du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053785d RET */
}
void fn_1053785e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053785eu, 6u, 0xfffffb4c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb4cu));  /* 1053785e MOV EAX,dword ptr [EBP + -0x4b4] */
    s3_instruction(c, 0x10537864u, 1u, 0x50ull, 0x0ull);
    {   /* 10537864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537865u, 5u, 0xfffdfb5ce8ull, 0x0ull);
    {   /* 10537865 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053786au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053786au);
    s3_instruction(c, 0x1053786au, 1u, 0x59ull, 0x0ull);
    {   /* 1053786a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053786bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053786b RET */
}
void fn_1053786c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053786cu, 6u, 0xfffffb44858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb44u));  /* 1053786c MOV EAX,dword ptr [EBP + -0x4bc] */
    s3_instruction(c, 0x10537872u, 1u, 0x50ull, 0x0ull);
    {   /* 10537872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537873u, 5u, 0xfffdfb4ee8ull, 0x0ull);
    {   /* 10537873 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537878u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537878u);
    s3_instruction(c, 0x10537878u, 1u, 0x59ull, 0x0ull);
    {   /* 10537878 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537879u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537879 RET */
}
void fn_1053787a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053787au, 6u, 0xfffffb3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb3cu));  /* 1053787a MOV EAX,dword ptr [EBP + -0x4c4] */
    s3_instruction(c, 0x10537880u, 1u, 0x50ull, 0x0ull);
    {   /* 10537880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537881u, 5u, 0xfffdfb40e8ull, 0x0ull);
    {   /* 10537881 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537886u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537886u);
    s3_instruction(c, 0x10537886u, 1u, 0x59ull, 0x0ull);
    {   /* 10537886 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537887u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537887 RET */
}
void fn_10537888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537888u, 6u, 0xfffffb34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb34u));  /* 10537888 MOV EAX,dword ptr [EBP + -0x4cc] */
    s3_instruction(c, 0x1053788eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053788e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053788fu, 5u, 0xfffdfb32e8ull, 0x0ull);
    {   /* 1053788f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537894u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537894u);
    s3_instruction(c, 0x10537894u, 1u, 0x59ull, 0x0ull);
    {   /* 10537894 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537895u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537895 RET */
}
void fn_10537896(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537896u, 6u, 0xfffffb2c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb2cu));  /* 10537896 MOV EAX,dword ptr [EBP + -0x4d4] */
    s3_instruction(c, 0x1053789cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053789c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053789du, 5u, 0xfffdfb24e8ull, 0x0ull);
    {   /* 1053789d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105378a2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105378a2u);
    s3_instruction(c, 0x105378a2u, 1u, 0x59ull, 0x0ull);
    {   /* 105378a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105378a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105378a3 RET */
}
void fn_105378a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105378a4u, 6u, 0xfffffb24858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb24u));  /* 105378a4 MOV EAX,dword ptr [EBP + -0x4dc] */
    s3_instruction(c, 0x105378aau, 1u, 0x50ull, 0x0ull);
    {   /* 105378aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105378abu, 5u, 0xfffdfb16e8ull, 0x0ull);
    {   /* 105378ab CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105378b0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105378b0u);
    s3_instruction(c, 0x105378b0u, 1u, 0x59ull, 0x0ull);
    {   /* 105378b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105378b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105378b1 RET */
}
void fn_105378b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105378b2u, 6u, 0xfffffb1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb1cu));  /* 105378b2 MOV EAX,dword ptr [EBP + -0x4e4] */
    s3_instruction(c, 0x105378b8u, 1u, 0x50ull, 0x0ull);
    {   /* 105378b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105378b9u, 5u, 0xfffdfb08e8ull, 0x0ull);
    {   /* 105378b9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105378beu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105378beu);
    s3_instruction(c, 0x105378beu, 1u, 0x59ull, 0x0ull);
    {   /* 105378be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105378bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105378bf RET */
}
void fn_105378c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105378c0u, 6u, 0xfffffb14858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb14u));  /* 105378c0 MOV EAX,dword ptr [EBP + -0x4ec] */
    s3_instruction(c, 0x105378c6u, 1u, 0x50ull, 0x0ull);
    {   /* 105378c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105378c7u, 5u, 0xfffdfafae8ull, 0x0ull);
    {   /* 105378c7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105378ccu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105378ccu);
    s3_instruction(c, 0x105378ccu, 1u, 0x59ull, 0x0ull);
    {   /* 105378cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105378cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105378cd RET */
}
void fn_105378ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105378ceu, 6u, 0xfffffb0c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb0cu));  /* 105378ce MOV EAX,dword ptr [EBP + -0x4f4] */
    s3_instruction(c, 0x105378d4u, 1u, 0x50ull, 0x0ull);
    {   /* 105378d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105378d5u, 5u, 0xfffdfaece8ull, 0x0ull);
    {   /* 105378d5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105378dau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105378dau);
    s3_instruction(c, 0x105378dau, 1u, 0x59ull, 0x0ull);
    {   /* 105378da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105378dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105378db RET */
}
void fn_105378dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105378dcu, 6u, 0xfffffb04858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffb04u));  /* 105378dc MOV EAX,dword ptr [EBP + -0x4fc] */
    s3_instruction(c, 0x105378e2u, 1u, 0x50ull, 0x0ull);
    {   /* 105378e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105378e3u, 5u, 0xfffdfadee8ull, 0x0ull);
    {   /* 105378e3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105378e8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105378e8u);
    s3_instruction(c, 0x105378e8u, 1u, 0x59ull, 0x0ull);
    {   /* 105378e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105378e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105378e9 RET */
}
void fn_105378ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105378eau, 6u, 0xfffffafc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffafcu));  /* 105378ea MOV EAX,dword ptr [EBP + -0x504] */
    s3_instruction(c, 0x105378f0u, 1u, 0x50ull, 0x0ull);
    {   /* 105378f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105378f1u, 5u, 0xfffdfad0e8ull, 0x0ull);
    {   /* 105378f1 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105378f6u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105378f6u);
    s3_instruction(c, 0x105378f6u, 1u, 0x59ull, 0x0ull);
    {   /* 105378f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105378f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105378f7 RET */
}
void fn_105378f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105378f8u, 6u, 0xfffffaf4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffaf4u));  /* 105378f8 MOV EAX,dword ptr [EBP + -0x50c] */
    s3_instruction(c, 0x105378feu, 1u, 0x50ull, 0x0ull);
    {   /* 105378fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105378ffu, 5u, 0xfffdfac2e8ull, 0x0ull);
    {   /* 105378ff CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537904u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537904u);
    s3_instruction(c, 0x10537904u, 1u, 0x59ull, 0x0ull);
    {   /* 10537904 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537905u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537905 RET */
}
void fn_10537906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537906u, 6u, 0xfffffaec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffaecu));  /* 10537906 MOV EAX,dword ptr [EBP + -0x514] */
    s3_instruction(c, 0x1053790cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053790c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053790du, 5u, 0xfffdfab4e8ull, 0x0ull);
    {   /* 1053790d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537912u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537912u);
    s3_instruction(c, 0x10537912u, 1u, 0x59ull, 0x0ull);
    {   /* 10537912 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537913u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537913 RET */
}
void fn_10537914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537914u, 6u, 0xfffffae4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffae4u));  /* 10537914 MOV EAX,dword ptr [EBP + -0x51c] */
    s3_instruction(c, 0x1053791au, 1u, 0x50ull, 0x0ull);
    {   /* 1053791a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053791bu, 5u, 0xfffdfaa6e8ull, 0x0ull);
    {   /* 1053791b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537920u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537920u);
    s3_instruction(c, 0x10537920u, 1u, 0x59ull, 0x0ull);
    {   /* 10537920 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537921u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537921 RET */
}
void fn_10537922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537922u, 6u, 0xfffffadc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffadcu));  /* 10537922 MOV EAX,dword ptr [EBP + -0x524] */
    s3_instruction(c, 0x10537928u, 1u, 0x50ull, 0x0ull);
    {   /* 10537928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537929u, 5u, 0xfffdfa98e8ull, 0x0ull);
    {   /* 10537929 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053792eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053792eu);
    s3_instruction(c, 0x1053792eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053792e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053792fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053792f RET */
}
void fn_10537930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537930u, 6u, 0xfffffad4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffad4u));  /* 10537930 MOV EAX,dword ptr [EBP + -0x52c] */
    s3_instruction(c, 0x10537936u, 1u, 0x50ull, 0x0ull);
    {   /* 10537936 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537937u, 5u, 0xfffdfa8ae8ull, 0x0ull);
    {   /* 10537937 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053793cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053793cu);
    s3_instruction(c, 0x1053793cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053793c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053793du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053793d RET */
}
void fn_1053793e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053793eu, 6u, 0xfffffacc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffaccu));  /* 1053793e MOV EAX,dword ptr [EBP + -0x534] */
    s3_instruction(c, 0x10537944u, 1u, 0x50ull, 0x0ull);
    {   /* 10537944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537945u, 5u, 0xfffdfa7ce8ull, 0x0ull);
    {   /* 10537945 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053794au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053794au);
    s3_instruction(c, 0x1053794au, 1u, 0x59ull, 0x0ull);
    {   /* 1053794a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053794bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053794b RET */
}
void fn_1053794c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053794cu, 6u, 0xfffffac4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffac4u));  /* 1053794c MOV EAX,dword ptr [EBP + -0x53c] */
    s3_instruction(c, 0x10537952u, 1u, 0x50ull, 0x0ull);
    {   /* 10537952 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537953u, 5u, 0xfffdfa6ee8ull, 0x0ull);
    {   /* 10537953 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537958u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537958u);
    s3_instruction(c, 0x10537958u, 1u, 0x59ull, 0x0ull);
    {   /* 10537958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537959u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537959 RET */
}
void fn_1053795a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053795au, 6u, 0xfffffabc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffabcu));  /* 1053795a MOV EAX,dword ptr [EBP + -0x544] */
    s3_instruction(c, 0x10537960u, 1u, 0x50ull, 0x0ull);
    {   /* 10537960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537961u, 5u, 0xfffdfa60e8ull, 0x0ull);
    {   /* 10537961 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537966u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537966u);
    s3_instruction(c, 0x10537966u, 1u, 0x59ull, 0x0ull);
    {   /* 10537966 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537967u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537967 RET */
}
void fn_10537968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537968u, 6u, 0xfffffab4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffab4u));  /* 10537968 MOV EAX,dword ptr [EBP + -0x54c] */
    s3_instruction(c, 0x1053796eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053796e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053796fu, 5u, 0xfffdfa52e8ull, 0x0ull);
    {   /* 1053796f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537974u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537974u);
    s3_instruction(c, 0x10537974u, 1u, 0x59ull, 0x0ull);
    {   /* 10537974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537975u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537975 RET */
}
void fn_10537976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537976u, 6u, 0xfffffaac858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffaacu));  /* 10537976 MOV EAX,dword ptr [EBP + -0x554] */
    s3_instruction(c, 0x1053797cu, 1u, 0x50ull, 0x0ull);
    {   /* 1053797c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053797du, 5u, 0xfffdfa44e8ull, 0x0ull);
    {   /* 1053797d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537982u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537982u);
    s3_instruction(c, 0x10537982u, 1u, 0x59ull, 0x0ull);
    {   /* 10537982 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537983u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537983 RET */
}
void fn_10537984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537984u, 6u, 0xfffffaa4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffaa4u));  /* 10537984 MOV EAX,dword ptr [EBP + -0x55c] */
    s3_instruction(c, 0x1053798au, 1u, 0x50ull, 0x0ull);
    {   /* 1053798a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053798bu, 5u, 0xfffdfa36e8ull, 0x0ull);
    {   /* 1053798b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537990u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10537990u);
    s3_instruction(c, 0x10537990u, 1u, 0x59ull, 0x0ull);
    {   /* 10537990 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10537991u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537991 RET */
}
void fn_10537992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537992u, 6u, 0xfffffa9c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffa9cu));  /* 10537992 MOV EAX,dword ptr [EBP + -0x564] */
    s3_instruction(c, 0x10537998u, 1u, 0x50ull, 0x0ull);
    {   /* 10537998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537999u, 5u, 0xfffdfa28e8ull, 0x0ull);
    {   /* 10537999 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053799eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053799eu);
    s3_instruction(c, 0x1053799eu, 1u, 0x59ull, 0x0ull);
    {   /* 1053799e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053799fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053799f RET */
}
void fn_105379b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105379b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 105379b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105379b3u, 5u, 0xfff5eca8e9ull, 0x0ull);
    c->eip = 0x105379b3u; recomp_jump(c, 0x10496660u); return;  /* 105379b3 JMP 0x10496660 */
}
void fn_105379d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105379d0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 105379d0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105379d3u, 5u, 0xfff5ed38e9ull, 0x0ull);
    c->eip = 0x105379d3u; recomp_jump(c, 0x10496710u); return;  /* 105379d3 JMP 0x10496710 */
}
void fn_105379f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105379f0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 105379f0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105379f3u, 5u, 0xfff5ee98e9ull, 0x0ull);
    c->eip = 0x105379f3u; recomp_jump(c, 0x10496890u); return;  /* 105379f3 JMP 0x10496890 */
}
void fn_10537a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537a10u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10537a10 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10537a13u, 5u, 0xfff5eff8e9ull, 0x0ull);
    c->eip = 0x10537a13u; recomp_jump(c, 0x10496a10u); return;  /* 10537a13 JMP 0x10496a10 */
}
void fn_10537a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537a30u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10537a30 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10537a33u, 5u, 0xfff5f158e9ull, 0x0ull);
    c->eip = 0x10537a33u; recomp_jump(c, 0x10496b90u); return;  /* 10537a33 JMP 0x10496b90 */
}
void fn_10537a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537a50u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10537a50 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10537a53u, 5u, 0xfff5f2b8e9ull, 0x0ull);
    c->eip = 0x10537a53u; recomp_jump(c, 0x10496d10u); return;  /* 10537a53 JMP 0x10496d10 */
}
void fn_10537a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537a70u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10537a70 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10537a73u, 5u, 0xfff5f418e9ull, 0x0ull);
    c->eip = 0x10537a73u; recomp_jump(c, 0x10496e90u); return;  /* 10537a73 JMP 0x10496e90 */
}
void fn_10537a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537a90u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10537a90 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10537a93u, 5u, 0xfff5f578e9ull, 0x0ull);
    c->eip = 0x10537a93u; recomp_jump(c, 0x10497010u); return;  /* 10537a93 JMP 0x10497010 */
}
void fn_10537ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537ab0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10537ab0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10537ab3u, 5u, 0xfff5f6d8e9ull, 0x0ull);
    c->eip = 0x10537ab3u; recomp_jump(c, 0x10497190u); return;  /* 10537ab3 JMP 0x10497190 */
}
void fn_10537ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537ad0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10537ad0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10537ad3u, 5u, 0xfff5f838e9ull, 0x0ull);
    c->eip = 0x10537ad3u; recomp_jump(c, 0x10497310u); return;  /* 10537ad3 JMP 0x10497310 */
}
void fn_10537af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537af0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10537af0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10537af3u, 5u, 0xfff5f998e9ull, 0x0ull);
    c->eip = 0x10537af3u; recomp_jump(c, 0x10497490u); return;  /* 10537af3 JMP 0x10497490 */
}
void fn_10537b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537b10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537b10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537b13u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537b13 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537b16u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537b16u; recomp_jump(c, 0x10497600u); return;  /* 10537b16 JMP 0x10497600 */
}
void fn_10537b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537b30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537b30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537b33u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537b33 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537b36u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537b36u; recomp_jump(c, 0x10497620u); return;  /* 10537b36 JMP 0x10497620 */
}
void fn_10537b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537b50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537b50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537b53u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537b53 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537b56u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537b56u; recomp_jump(c, 0x10497640u); return;  /* 10537b56 JMP 0x10497640 */
}
void fn_10537b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537b70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537b70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537b73u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537b73 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537b76u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537b76u; recomp_jump(c, 0x10497660u); return;  /* 10537b76 JMP 0x10497660 */
}
void fn_10537b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537b90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537b90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537b93u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537b93 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537b96u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537b96u; recomp_jump(c, 0x10497680u); return;  /* 10537b96 JMP 0x10497680 */
}
void fn_10537bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537bb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537bb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537bb3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537bb3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537bb6u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537bb6u; recomp_jump(c, 0x104976a0u); return;  /* 10537bb6 JMP 0x104976a0 */
}
void fn_10537bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537bd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537bd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537bd3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537bd3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537bd6u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537bd6u; recomp_jump(c, 0x104976c0u); return;  /* 10537bd6 JMP 0x104976c0 */
}
void fn_10537bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537bf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537bf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537bf3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537bf3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537bf6u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537bf6u; recomp_jump(c, 0x104976e0u); return;  /* 10537bf6 JMP 0x104976e0 */
}
void fn_10537c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537c10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537c10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537c13u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537c13 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537c16u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537c16u; recomp_jump(c, 0x10497700u); return;  /* 10537c16 JMP 0x10497700 */
}
void fn_10537c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537c30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537c30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537c33u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537c33 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537c36u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537c36u; recomp_jump(c, 0x10497720u); return;  /* 10537c36 JMP 0x10497720 */
}
void fn_10537c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537c50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537c50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537c53u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537c53 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537c56u, 5u, 0xfff5fae5e9ull, 0x0ull);
    c->eip = 0x10537c56u; recomp_jump(c, 0x10497740u); return;  /* 10537c56 JMP 0x10497740 */
}
void fn_10537d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537d20u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10537d20 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10537d23u, 1u, 0x50ull, 0x0ull);
    {   /* 10537d23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537d24u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10537d24 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10537d27u, 1u, 0x51ull, 0x0ull);
    {   /* 10537d27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537d28u, 5u, 0xffecd1d3e8ull, 0x0ull);
    {   /* 10537d28 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537d2du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x10537d2du);
    s3_instruction(c, 0x10537d2du, 3u, 0x8c483ull, 0x0ull);
    {   /* 10537d2d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10537d30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537d30 RET */
}
void fn_10537d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537d40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537d40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537d43u, 5u, 0xffeda828e9ull, 0x0ull);
    c->eip = 0x10537d43u; recomp_jump(c, 0x10412570u); return;  /* 10537d43 JMP 0x10412570 */
}
void fn_10537d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537d48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537d48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537d4bu, 6u, 0xc2cc181ull, 0x0ull);
    {   /* 10537d4b ADD ECX,0xc2c */
        uint32_t a_ = c->r[1], b_ = 0xc2cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10537d51u, 5u, 0xffedda6ae9ull, 0x0ull);
    c->eip = 0x10537d51u; recomp_jump(c, 0x104157c0u); return;  /* 10537d51 JMP 0x104157c0 */
}
void fn_10537d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537d60u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10537d60 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10537d63u, 5u, 0xffeea6c8e9ull, 0x0ull);
    c->eip = 0x10537d63u; recomp_jump(c, 0x10422430u); return;  /* 10537d63 JMP 0x10422430 */
}
void fn_10537d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537d68u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10537d68 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10537d6bu, 5u, 0xffeebcf0e9ull, 0x0ull);
    c->eip = 0x10537d6bu; recomp_jump(c, 0x10423a60u); return;  /* 10537d6b JMP 0x10423a60 */
}
void fn_10537d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537d80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537d80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537d83u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10537d83 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10537d86u, 5u, 0xffeed385e9ull, 0x0ull);
    c->eip = 0x10537d86u; recomp_jump(c, 0x10425110u); return;  /* 10537d86 JMP 0x10425110 */
}
void fn_10537ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537ed0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10537ed0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10537ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 10537ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537ed4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10537ed4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10537ed7u, 1u, 0x51ull, 0x0ull);
    {   /* 10537ed7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10537ed8u, 5u, 0xffecd023e8ull, 0x0ull);
    {   /* 10537ed8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10537eddu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x10537eddu);
    s3_instruction(c, 0x10537eddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10537edd ADD ESP,0x8 */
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
    s3_instruction(c, 0x10537ee0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537ee0 RET */
}
void fn_10537f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537f60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537f60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537f63u, 5u, 0xfff67158e9ull, 0x0ull);
    c->eip = 0x10537f63u; recomp_jump(c, 0x1049f0c0u); return;  /* 10537f63 JMP 0x1049f0c0 */
}
void fn_10537f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537f80u, 5u, 0x1057ea4ca1ull, 0x0ull);
    c->r[0] = rd32(0x1057ea4cu);  /* 10537f80 MOV EAX,dword ptr [0x1057ea4c] */
    s3_instruction(c, 0x10537f85u, 3u, 0xfee083ull, 0x0ull);
    {   /* 10537f85 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10537f88u, 5u, 0x1057ea4ca3ull, 0x0ull);
    wr32(0x1057ea4cu, (uint32_t)(c->r[0]));  /* 10537f88 MOV dword ptr [0x1057ea4c],EAX */
    s3_instruction(c, 0x10537f8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537f8d RET */
}
void fn_10537fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537fa0u, 5u, 0x1057ea84a1ull, 0x0ull);
    c->r[0] = rd32(0x1057ea84u);  /* 10537fa0 MOV EAX,dword ptr [0x1057ea84] */
    s3_instruction(c, 0x10537fa5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 10537fa5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10537fa8u, 5u, 0x1057ea84a3ull, 0x0ull);
    wr32(0x1057ea84u, (uint32_t)(c->r[0]));  /* 10537fa8 MOV dword ptr [0x1057ea84],EAX */
    s3_instruction(c, 0x10537fadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537fad RET */
}
void fn_10537fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537fc0u, 5u, 0x105a2478a1ull, 0x0ull);
    c->r[0] = rd32(0x105a2478u);  /* 10537fc0 MOV EAX,dword ptr [0x105a2478] */
    s3_instruction(c, 0x10537fc5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 10537fc5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10537fc8u, 5u, 0x105a2478a3ull, 0x0ull);
    wr32(0x105a2478u, (uint32_t)(c->r[0]));  /* 10537fc8 MOV dword ptr [0x105a2478],EAX */
    s3_instruction(c, 0x10537fcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10537fcd RET */
}
void fn_10537fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537fe0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537fe0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537fe3u, 5u, 0xfffad418e9ull, 0x0ull);
    c->eip = 0x10537fe3u; recomp_jump(c, 0x104e5400u); return;  /* 10537fe3 JMP 0x104e5400 */
}
void fn_10537fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537fe8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537fe8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537febu, 6u, 0x100bcc181ull, 0x0ull);
    {   /* 10537feb ADD ECX,0x100bc */
        uint32_t a_ = c->r[1], b_ = 0x100bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10537ff1u, 5u, 0xfff0155ae9ull, 0x0ull);
    c->eip = 0x10537ff1u; recomp_jump(c, 0x10439550u); return;  /* 10537ff1 JMP 0x10439550 */
}
void fn_10537ff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10537ff6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10537ff6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10537ff9u, 6u, 0x100c4c181ull, 0x0ull);
    {   /* 10537ff9 ADD ECX,0x100c4 */
        uint32_t a_ = c->r[1], b_ = 0x100c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10537fffu, 5u, 0xffec9d8ce9ull, 0x0ull);
    c->eip = 0x10537fffu; recomp_jump(c, 0x10401d90u); return;  /* 10537fff JMP 0x10401d90 */
}
void fn_10538004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538004u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538004 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538007u, 6u, 0x100d8c181ull, 0x0ull);
    {   /* 10538007 ADD ECX,0x100d8 */
        uint32_t a_ = c->r[1], b_ = 0x100d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053800du, 5u, 0xffec9d7ee9ull, 0x0ull);
    c->eip = 0x1053800du; recomp_jump(c, 0x10401d90u); return;  /* 1053800d JMP 0x10401d90 */
}
void fn_10538020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538020u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538020 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538023u, 5u, 0xfffad3d8e9ull, 0x0ull);
    c->eip = 0x10538023u; recomp_jump(c, 0x104e5400u); return;  /* 10538023 JMP 0x104e5400 */
}
void fn_10538028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538028u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538028 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053802bu, 6u, 0x100bcc181ull, 0x0ull);
    {   /* 1053802b ADD ECX,0x100bc */
        uint32_t a_ = c->r[1], b_ = 0x100bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538031u, 5u, 0xfff0151ae9ull, 0x0ull);
    c->eip = 0x10538031u; recomp_jump(c, 0x10439550u); return;  /* 10538031 JMP 0x10439550 */
}
void fn_10538036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538036u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538036 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538039u, 6u, 0x100c4c181ull, 0x0ull);
    {   /* 10538039 ADD ECX,0x100c4 */
        uint32_t a_ = c->r[1], b_ = 0x100c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053803fu, 5u, 0xffec9d4ce9ull, 0x0ull);
    c->eip = 0x1053803fu; recomp_jump(c, 0x10401d90u); return;  /* 1053803f JMP 0x10401d90 */
}
void fn_10538044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538044u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538044 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538047u, 6u, 0x100d8c181ull, 0x0ull);
    {   /* 10538047 ADD ECX,0x100d8 */
        uint32_t a_ = c->r[1], b_ = 0x100d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053804du, 5u, 0xffec9d3ee9ull, 0x0ull);
    c->eip = 0x1053804du; recomp_jump(c, 0x10401d90u); return;  /* 1053804d JMP 0x10401d90 */
}
void fn_10538060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538060u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538060 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538063u, 5u, 0xffec9d28e9ull, 0x0ull);
    c->eip = 0x10538063u; recomp_jump(c, 0x10401d90u); return;  /* 10538063 JMP 0x10401d90 */
}
void fn_10538068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538068u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10538068 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053806bu, 5u, 0xfff68f00e9ull, 0x0ull);
    c->eip = 0x1053806bu; recomp_jump(c, 0x104a0f70u); return;  /* 1053806b JMP 0x104a0f70 */
}
void fn_10538070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538070u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10538070 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10538073u, 5u, 0xfff68fb8e9ull, 0x0ull);
    c->eip = 0x10538073u; recomp_jump(c, 0x104a1030u); return;  /* 10538073 JMP 0x104a1030 */
}
void fn_10538078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538078u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10538078 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053807bu, 5u, 0xfff69070e9ull, 0x0ull);
    c->eip = 0x1053807bu; recomp_jump(c, 0x104a10f0u); return;  /* 1053807b JMP 0x104a10f0 */
}
void fn_10538080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538080u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10538080 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10538083u, 5u, 0xfff99108e9ull, 0x0ull);
    c->eip = 0x10538083u; recomp_jump(c, 0x104d1190u); return;  /* 10538083 JMP 0x104d1190 */
}
void fn_10538088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538088u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 10538088 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1053808bu, 5u, 0xfff99100e9ull, 0x0ull);
    c->eip = 0x1053808bu; recomp_jump(c, 0x104d1190u); return;  /* 1053808b JMP 0x104d1190 */
}
void fn_105380a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105380a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105380a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105380a3u, 5u, 0xfff69108e9ull, 0x0ull);
    c->eip = 0x105380a3u; recomp_jump(c, 0x104a11b0u); return;  /* 105380a3 JMP 0x104a11b0 */
}
void fn_105380a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105380a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 105380a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x105380abu, 5u, 0xfff990e0e9ull, 0x0ull);
    c->eip = 0x105380abu; recomp_jump(c, 0x104d1190u); return;  /* 105380ab JMP 0x104d1190 */
}
void fn_105380c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105380c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 105380c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x105380c3u, 5u, 0xfff691a8e9ull, 0x0ull);
    c->eip = 0x105380c3u; recomp_jump(c, 0x104a1270u); return;  /* 105380c3 JMP 0x104a1270 */
}
void fn_105380e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105380e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 105380e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x105380e3u, 5u, 0xfff69248e9ull, 0x0ull);
    c->eip = 0x105380e3u; recomp_jump(c, 0x104a1330u); return;  /* 105380e3 JMP 0x104a1330 */
}
void fn_105380e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105380e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 105380e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x105380ebu, 5u, 0xfff990a0e9ull, 0x0ull);
    c->eip = 0x105380ebu; recomp_jump(c, 0x104d1190u); return;  /* 105380eb JMP 0x104d1190 */
}
void fn_10538100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538100u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10538100 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538103u, 5u, 0xfff692e8e9ull, 0x0ull);
    c->eip = 0x10538103u; recomp_jump(c, 0x104a13f0u); return;  /* 10538103 JMP 0x104a13f0 */
}
void fn_10538108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538108u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10538108 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053810bu, 5u, 0xfff99080e9ull, 0x0ull);
    c->eip = 0x1053810bu; recomp_jump(c, 0x104d1190u); return;  /* 1053810b JMP 0x104d1190 */
}
void fn_10538120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538120u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10538120 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10538123u, 5u, 0xfff69388e9ull, 0x0ull);
    c->eip = 0x10538123u; recomp_jump(c, 0x104a14b0u); return;  /* 10538123 JMP 0x104a14b0 */
}
void fn_10538140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538140u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538140 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538143u, 5u, 0xfff99048e9ull, 0x0ull);
    c->eip = 0x10538143u; recomp_jump(c, 0x104d1190u); return;  /* 10538143 JMP 0x104d1190 */
}
void fn_10538160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538160u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 10538160 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10538163u, 5u, 0xfff68b98e9ull, 0x0ull);
    c->eip = 0x10538163u; recomp_jump(c, 0x104a0d00u); return;  /* 10538163 JMP 0x104a0d00 */
}
void fn_10538180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538180u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538180 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538183u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10538183 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10538186u, 5u, 0xffec9c05e9ull, 0x0ull);
    c->eip = 0x10538186u; recomp_jump(c, 0x10401d90u); return;  /* 10538186 JMP 0x10401d90 */
}
void fn_1053818b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053818bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053818b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053818eu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053818e ADD ECX,0x14 */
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
    s3_instruction(c, 0x10538191u, 5u, 0xffec9bfae9ull, 0x0ull);
    c->eip = 0x10538191u; recomp_jump(c, 0x10401d90u); return;  /* 10538191 JMP 0x10401d90 */
}
void fn_105381a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105381a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105381a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105381a3u, 5u, 0xffec9be8e9ull, 0x0ull);
    c->eip = 0x105381a3u; recomp_jump(c, 0x10401d90u); return;  /* 105381a3 JMP 0x10401d90 */
}
void fn_105381a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105381a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105381a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105381abu, 5u, 0xffec9be0e9ull, 0x0ull);
    c->eip = 0x105381abu; recomp_jump(c, 0x10401d90u); return;  /* 105381ab JMP 0x10401d90 */
}
void fn_105381b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105381b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 105381b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x105381b3u, 5u, 0xffec9bd8e9ull, 0x0ull);
    c->eip = 0x105381b3u; recomp_jump(c, 0x10401d90u); return;  /* 105381b3 JMP 0x10401d90 */
}
void fn_105381d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105381d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105381d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105381d3u, 5u, 0xffef4f68e9ull, 0x0ull);
    c->eip = 0x105381d3u; recomp_jump(c, 0x1042d140u); return;  /* 105381d3 JMP 0x1042d140 */
}
void fn_10538270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538270u, 5u, 0x105c5f30a1ull, 0x0ull);
    c->r[0] = rd32(0x105c5f30u);  /* 10538270 MOV EAX,dword ptr [0x105c5f30] */
    s3_instruction(c, 0x10538275u, 3u, 0xfee083ull, 0x0ull);
    {   /* 10538275 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538278u, 5u, 0x105c5f30a3ull, 0x0ull);
    wr32(0x105c5f30u, (uint32_t)(c->r[0]));  /* 10538278 MOV dword ptr [0x105c5f30],EAX */
    s3_instruction(c, 0x1053827du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053827d RET */
}
void fn_10538290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538290u, 6u, 0xfffffbe88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffbe8u));  /* 10538290 MOV ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x10538296u, 5u, 0xfff6d845e9ull, 0x0ull);
    c->eip = 0x10538296u; recomp_jump(c, 0x104a5ae0u); return;  /* 10538296 JMP 0x104a5ae0 */
}
void fn_1053829b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053829bu, 6u, 0xfffffbe88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffbe8u));  /* 1053829b MOV ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x105382a1u, 3u, 0x8c183ull, 0x0ull);
    {   /* 105382a1 ADD ECX,0x8 */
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
    s3_instruction(c, 0x105382a4u, 5u, 0xffee43c7e9ull, 0x0ull);
    c->eip = 0x105382a4u; recomp_jump(c, 0x1041c670u); return;  /* 105382a4 JMP 0x1041c670 */
}
void fn_105382a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105382a9u, 6u, 0xfffffbe88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffbe8u));  /* 105382a9 MOV ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x105382afu, 6u, 0x958c181ull, 0x0ull);
    {   /* 105382af ADD ECX,0x958 */
        uint32_t a_ = c->r[1], b_ = 0x958u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105382b5u, 5u, 0xffee37b6e9ull, 0x0ull);
    c->eip = 0x105382b5u; recomp_jump(c, 0x1041ba70u); return;  /* 105382b5 JMP 0x1041ba70 */
}
void fn_105382ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105382bau, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 105382ba LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x105382bdu, 5u, 0xffeea88ee9ull, 0x0ull);
    c->eip = 0x105382bdu; recomp_jump(c, 0x10422b50u); return;  /* 105382bd JMP 0x10422b50 */
}
void fn_105382c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105382c2u, 6u, 0xfffffbe88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffbe8u));  /* 105382c2 MOV ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x105382c8u, 6u, 0xd58c181ull, 0x0ull);
    {   /* 105382c8 ADD ECX,0xd58 */
        uint32_t a_ = c->r[1], b_ = 0xd58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105382ceu, 5u, 0xffeea75de9ull, 0x0ull);
    c->eip = 0x105382ceu; recomp_jump(c, 0x10422a30u); return;  /* 105382ce JMP 0x10422a30 */
}
void fn_105382d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105382d3u, 6u, 0xfffffbe88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffbe8u));  /* 105382d3 MOV ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x105382d9u, 6u, 0xd64c181ull, 0x0ull);
    {   /* 105382d9 ADD ECX,0xd64 */
        uint32_t a_ = c->r[1], b_ = 0xd64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105382dfu, 5u, 0xffee839ce9ull, 0x0ull);
    c->eip = 0x105382dfu; recomp_jump(c, 0x10420680u); return;  /* 105382df JMP 0x10420680 */
}
void fn_105382e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105382e4u, 6u, 0xfffffbe88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffbe8u));  /* 105382e4 MOV ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x105382eau, 6u, 0xda8c181ull, 0x0ull);
    {   /* 105382ea ADD ECX,0xda8 */
        uint32_t a_ = c->r[1], b_ = 0xda8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105382f0u, 5u, 0xffee890be9ull, 0x0ull);
    c->eip = 0x105382f0u; recomp_jump(c, 0x10420c00u); return;  /* 105382f0 JMP 0x10420c00 */
}
void fn_105382f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105382f5u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 105382f5 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x105382f8u, 5u, 0xffeeb033e9ull, 0x0ull);
    c->eip = 0x105382f8u; recomp_jump(c, 0x10423330u); return;  /* 105382f8 JMP 0x10423330 */
}
void fn_105382fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105382fdu, 6u, 0xfffffbe88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffbe8u));  /* 105382fd MOV ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x10538303u, 6u, 0xdc4c181ull, 0x0ull);
    {   /* 10538303 ADD ECX,0xdc4 */
        uint32_t a_ = c->r[1], b_ = 0xdc4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538309u, 5u, 0xffeeaf02e9ull, 0x0ull);
    c->eip = 0x10538309u; recomp_jump(c, 0x10423210u); return;  /* 10538309 JMP 0x10423210 */
}
void fn_1053830e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053830eu, 3u, 0xf14d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff1u);  /* 1053830e LEA ECX,dword ptr [EBP + -0xf] */
    s3_instruction(c, 0x10538311u, 5u, 0xfff6be5ae9ull, 0x0ull);
    c->eip = 0x10538311u; recomp_jump(c, 0x104a4170u); return;  /* 10538311 JMP 0x104a4170 */
}
void fn_10538316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538316u, 6u, 0xfffffbe88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffbe8u));  /* 10538316 MOV ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x1053831cu, 6u, 0xdd8c181ull, 0x0ull);
    {   /* 1053831c ADD ECX,0xdd8 */
        uint32_t a_ = c->r[1], b_ = 0xdd8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538322u, 5u, 0xfff6bd49e9ull, 0x0ull);
    c->eip = 0x10538322u; recomp_jump(c, 0x104a4070u); return;  /* 10538322 JMP 0x104a4070 */
}
void fn_10538327(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538327u, 6u, 0xfffffbe88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffbe8u));  /* 10538327 MOV ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x1053832du, 6u, 0xe00c181ull, 0x0ull);
    {   /* 1053832d ADD ECX,0xe00 */
        uint32_t a_ = c->r[1], b_ = 0xe00u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538333u, 5u, 0xfff987c8e9ull, 0x0ull);
    c->eip = 0x10538333u; recomp_jump(c, 0x104d0b00u); return;  /* 10538333 JMP 0x104d0b00 */
}
void fn_10538338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538338u, 6u, 0xfffffbec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbecu);  /* 10538338 LEA ECX,dword ptr [EBP + -0x414] */
    s3_instruction(c, 0x1053833eu, 5u, 0xffee372de9ull, 0x0ull);
    c->eip = 0x1053833eu; recomp_jump(c, 0x1041ba70u); return;  /* 1053833e JMP 0x1041ba70 */
}
void fn_10538350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538350u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538350 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538353u, 5u, 0xfff6d788e9ull, 0x0ull);
    c->eip = 0x10538353u; recomp_jump(c, 0x104a5ae0u); return;  /* 10538353 JMP 0x104a5ae0 */
}
void fn_10538358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538358u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538358 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053835bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053835b ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053835eu, 5u, 0xffee430de9ull, 0x0ull);
    c->eip = 0x1053835eu; recomp_jump(c, 0x1041c670u); return;  /* 1053835e JMP 0x1041c670 */
}
void fn_10538363(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538363u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538363 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538366u, 6u, 0x958c181ull, 0x0ull);
    {   /* 10538366 ADD ECX,0x958 */
        uint32_t a_ = c->r[1], b_ = 0x958u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053836cu, 5u, 0xffee36ffe9ull, 0x0ull);
    c->eip = 0x1053836cu; recomp_jump(c, 0x1041ba70u); return;  /* 1053836c JMP 0x1041ba70 */
}
void fn_10538371(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538371u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538371 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538374u, 6u, 0xd58c181ull, 0x0ull);
    {   /* 10538374 ADD ECX,0xd58 */
        uint32_t a_ = c->r[1], b_ = 0xd58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053837au, 5u, 0xffeea6b1e9ull, 0x0ull);
    c->eip = 0x1053837au; recomp_jump(c, 0x10422a30u); return;  /* 1053837a JMP 0x10422a30 */
}
void fn_1053837f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053837fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053837f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538382u, 6u, 0xd64c181ull, 0x0ull);
    {   /* 10538382 ADD ECX,0xd64 */
        uint32_t a_ = c->r[1], b_ = 0xd64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538388u, 5u, 0xffee82f3e9ull, 0x0ull);
    c->eip = 0x10538388u; recomp_jump(c, 0x10420680u); return;  /* 10538388 JMP 0x10420680 */
}
void fn_1053838d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053838du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053838d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538390u, 6u, 0xda8c181ull, 0x0ull);
    {   /* 10538390 ADD ECX,0xda8 */
        uint32_t a_ = c->r[1], b_ = 0xda8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538396u, 5u, 0xffee8865e9ull, 0x0ull);
    c->eip = 0x10538396u; recomp_jump(c, 0x10420c00u); return;  /* 10538396 JMP 0x10420c00 */
}
void fn_1053839b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053839bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053839b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053839eu, 6u, 0xdc4c181ull, 0x0ull);
    {   /* 1053839e ADD ECX,0xdc4 */
        uint32_t a_ = c->r[1], b_ = 0xdc4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105383a4u, 5u, 0xffeeae67e9ull, 0x0ull);
    c->eip = 0x105383a4u; recomp_jump(c, 0x10423210u); return;  /* 105383a4 JMP 0x10423210 */
}
void fn_105383a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105383a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105383a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105383acu, 6u, 0xdd8c181ull, 0x0ull);
    {   /* 105383ac ADD ECX,0xdd8 */
        uint32_t a_ = c->r[1], b_ = 0xdd8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105383b2u, 5u, 0xfff6bcb9e9ull, 0x0ull);
    c->eip = 0x105383b2u; recomp_jump(c, 0x104a4070u); return;  /* 105383b2 JMP 0x104a4070 */
}
void fn_105383d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105383d0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 105383d0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x105383d3u, 5u, 0xfff55ad8e9ull, 0x0ull);
    c->eip = 0x105383d3u; recomp_jump(c, 0x1048deb0u); return;  /* 105383d3 JMP 0x1048deb0 */
}
void fn_105383d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105383d8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 105383d8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x105383dbu, 5u, 0xfff98db0e9ull, 0x0ull);
    c->eip = 0x105383dbu; recomp_jump(c, 0x104d1190u); return;  /* 105383db JMP 0x104d1190 */
}
void fn_105383f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105383f0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 105383f0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x105383f3u, 5u, 0xfff011b8e9ull, 0x0ull);
    c->eip = 0x105383f3u; recomp_jump(c, 0x104395b0u); return;  /* 105383f3 JMP 0x104395b0 */
}
void fn_10538410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538410u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10538410 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538413u, 1u, 0x50ull, 0x0ull);
    {   /* 10538413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538414u, 5u, 0xfffdefade8ull, 0x0ull);
    {   /* 10538414 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538419u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538419u);
    s3_instruction(c, 0x10538419u, 1u, 0x59ull, 0x0ull);
    {   /* 10538419 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053841au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053841a RET */
}
void fn_1053841b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053841bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1053841b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053841eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053841e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053841fu, 5u, 0xfffdefa2e8ull, 0x0ull);
    {   /* 1053841f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538424u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538424u);
    s3_instruction(c, 0x10538424u, 1u, 0x59ull, 0x0ull);
    {   /* 10538424 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538425u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538425 RET */
}
void fn_10538426(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538426u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 10538426 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10538429u, 1u, 0x50ull, 0x0ull);
    {   /* 10538429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053842au, 5u, 0xfffdef97e8ull, 0x0ull);
    {   /* 1053842a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053842fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053842fu);
    s3_instruction(c, 0x1053842fu, 1u, 0x59ull, 0x0ull);
    {   /* 1053842f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538430u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538430 RET */
}
void fn_10538431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538431u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 10538431 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10538434u, 1u, 0x50ull, 0x0ull);
    {   /* 10538434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538435u, 5u, 0xfffdef8ce8ull, 0x0ull);
    {   /* 10538435 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053843au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053843au);
    s3_instruction(c, 0x1053843au, 1u, 0x59ull, 0x0ull);
    {   /* 1053843a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053843bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053843b RET */
}
void fn_10538450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538450u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538450 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538453u, 5u, 0xfff98d38e9ull, 0x0ull);
    c->eip = 0x10538453u; recomp_jump(c, 0x104d1190u); return;  /* 10538453 JMP 0x104d1190 */
}
void fn_10538458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538458u, 6u, 0xfffffbec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbecu);  /* 10538458 LEA ECX,dword ptr [EBP + -0x414] */
    s3_instruction(c, 0x1053845eu, 5u, 0xffee360de9ull, 0x0ull);
    c->eip = 0x1053845eu; recomp_jump(c, 0x1041ba70u); return;  /* 1053845e JMP 0x1041ba70 */
}
void fn_10538463(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538463u, 6u, 0xffffef40858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffef40u));  /* 10538463 MOV EAX,dword ptr [EBP + -0x10c0] */
    s3_instruction(c, 0x10538469u, 1u, 0x50ull, 0x0ull);
    {   /* 10538469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053846au, 5u, 0xfffdef57e8ull, 0x0ull);
    {   /* 1053846a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053846fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053846fu);
    s3_instruction(c, 0x1053846fu, 1u, 0x59ull, 0x0ull);
    {   /* 1053846f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538470u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538470 RET */
}
void fn_10538471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538471u, 6u, 0xffffef4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef4cu);  /* 10538471 LEA ECX,dword ptr [EBP + -0x10b4] */
    s3_instruction(c, 0x10538477u, 5u, 0xffedf864e9ull, 0x0ull);
    c->eip = 0x10538477u; recomp_jump(c, 0x10417ce0u); return;  /* 10538477 JMP 0x10417ce0 */
}
void fn_1053847c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053847cu, 6u, 0xffffef38858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffef38u));  /* 1053847c MOV EAX,dword ptr [EBP + -0x10c8] */
    s3_instruction(c, 0x10538482u, 1u, 0x50ull, 0x0ull);
    {   /* 10538482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538483u, 5u, 0xfffdef3ee8ull, 0x0ull);
    {   /* 10538483 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538488u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538488u);
    s3_instruction(c, 0x10538488u, 1u, 0x59ull, 0x0ull);
    {   /* 10538488 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538489u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538489 RET */
}
void fn_1053848a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053848au, 6u, 0xffffef30858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffef30u));  /* 1053848a MOV EAX,dword ptr [EBP + -0x10d0] */
    s3_instruction(c, 0x10538490u, 1u, 0x50ull, 0x0ull);
    {   /* 10538490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538491u, 5u, 0xfffdef30e8ull, 0x0ull);
    {   /* 10538491 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538496u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538496u);
    s3_instruction(c, 0x10538496u, 1u, 0x59ull, 0x0ull);
    {   /* 10538496 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538497u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538497 RET */
}
void fn_105384b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105384b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105384b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105384b3u, 5u, 0xfff98cd8e9ull, 0x0ull);
    c->eip = 0x105384b3u; recomp_jump(c, 0x104d1190u); return;  /* 105384b3 JMP 0x104d1190 */
}
void fn_105384b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105384b8u, 6u, 0xffffef448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef44u);  /* 105384b8 LEA ECX,dword ptr [EBP + -0x10bc] */
    s3_instruction(c, 0x105384beu, 5u, 0xffee35ade9ull, 0x0ull);
    c->eip = 0x105384beu; recomp_jump(c, 0x1041ba70u); return;  /* 105384be JMP 0x1041ba70 */
}
void fn_105384c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105384c3u, 6u, 0xfffff34c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff34cu);  /* 105384c3 LEA ECX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x105384c9u, 5u, 0xffedf812e9ull, 0x0ull);
    c->eip = 0x105384c9u; recomp_jump(c, 0x10417ce0u); return;  /* 105384c9 JMP 0x10417ce0 */
}
void fn_105384ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105384ceu, 6u, 0xffffef3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffef3cu));  /* 105384ce MOV EAX,dword ptr [EBP + -0x10c4] */
    s3_instruction(c, 0x105384d4u, 1u, 0x50ull, 0x0ull);
    {   /* 105384d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105384d5u, 5u, 0xfffdeeece8ull, 0x0ull);
    {   /* 105384d5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105384dau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105384dau);
    s3_instruction(c, 0x105384dau, 1u, 0x59ull, 0x0ull);
    {   /* 105384da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105384dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105384db RET */
}
void fn_105384dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105384dcu, 6u, 0xffffef34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffef34u));  /* 105384dc MOV EAX,dword ptr [EBP + -0x10cc] */
    s3_instruction(c, 0x105384e2u, 1u, 0x50ull, 0x0ull);
    {   /* 105384e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105384e3u, 5u, 0xfffdeedee8ull, 0x0ull);
    {   /* 105384e3 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105384e8u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105384e8u);
    s3_instruction(c, 0x105384e8u, 1u, 0x59ull, 0x0ull);
    {   /* 105384e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105384e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105384e9 RET */
}
void fn_105384ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105384eau, 6u, 0xffffeb30858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffeb30u));  /* 105384ea MOV EAX,dword ptr [EBP + -0x14d0] */
    s3_instruction(c, 0x105384f0u, 3u, 0x1e083ull, 0x0ull);
    {   /* 105384f0 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105384f3u, 6u, 0x12840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053850b; }  /* 105384f3 JE 0x1053850b */
    s3_instruction(c, 0x105384f9u, 7u, 0xfeffffeb30a583ull, 0x0ull);
    {   /* 105384f9 AND dword ptr [EBP + -0x14d0],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffeb30u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538500u, 6u, 0xffffeb348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeb34u);  /* 10538500 LEA ECX,dword ptr [EBP + -0x14cc] */
    s3_instruction(c, 0x10538506u, 5u, 0xffee3565e9ull, 0x0ull);
    c->eip = 0x10538506u; recomp_jump(c, 0x1041ba70u); return;  /* 10538506 JMP 0x1041ba70 */
L_1053850b: ;
    s3_instruction(c, 0x1053850bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053850b RET */
}
void fn_10538520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538520u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538520 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538523u, 5u, 0xfff98c68e9ull, 0x0ull);
    c->eip = 0x10538523u; recomp_jump(c, 0x104d1190u); return;  /* 10538523 JMP 0x104d1190 */
}
void fn_10538528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538528u, 6u, 0xfffff3448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff344u);  /* 10538528 LEA ECX,dword ptr [EBP + -0xcbc] */
    s3_instruction(c, 0x1053852eu, 5u, 0xffedf7ade9ull, 0x0ull);
    c->eip = 0x1053852eu; recomp_jump(c, 0x10417ce0u); return;  /* 1053852e JMP 0x10417ce0 */
}
void fn_10538533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538533u, 6u, 0xfffff338858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff338u));  /* 10538533 MOV EAX,dword ptr [EBP + -0xcc8] */
    s3_instruction(c, 0x10538539u, 1u, 0x50ull, 0x0ull);
    {   /* 10538539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053853au, 5u, 0xfffdee87e8ull, 0x0ull);
    {   /* 1053853a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053853fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053853fu);
    s3_instruction(c, 0x1053853fu, 1u, 0x59ull, 0x0ull);
    {   /* 1053853f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538540u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538540 RET */
}
void fn_10538541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538541u, 6u, 0xffffef348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef34u);  /* 10538541 LEA ECX,dword ptr [EBP + -0x10cc] */
    s3_instruction(c, 0x10538547u, 5u, 0xffee3524e9ull, 0x0ull);
    c->eip = 0x10538547u; recomp_jump(c, 0x1041ba70u); return;  /* 10538547 JMP 0x1041ba70 */
}
void fn_1053854c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053854cu, 6u, 0xffffef2c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffef2cu));  /* 1053854c MOV EAX,dword ptr [EBP + -0x10d4] */
    s3_instruction(c, 0x10538552u, 1u, 0x50ull, 0x0ull);
    {   /* 10538552 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538553u, 5u, 0xfffdee6ee8ull, 0x0ull);
    {   /* 10538553 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538558u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538558u);
    s3_instruction(c, 0x10538558u, 1u, 0x59ull, 0x0ull);
    {   /* 10538558 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538559u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538559 RET */
}
void fn_10538570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538570u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538570 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538573u, 5u, 0xfff98c18e9ull, 0x0ull);
    c->eip = 0x10538573u; recomp_jump(c, 0x104d1190u); return;  /* 10538573 JMP 0x104d1190 */
}
void fn_10538578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538578u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10538578 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053857bu, 5u, 0xfff01030e9ull, 0x0ull);
    c->eip = 0x1053857bu; recomp_jump(c, 0x104395b0u); return;  /* 1053857b JMP 0x104395b0 */
}
void fn_10538590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538590u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 10538590 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10538593u, 5u, 0xfff56bf8e9ull, 0x0ull);
    c->eip = 0x10538593u; recomp_jump(c, 0x1048f190u); return;  /* 10538593 JMP 0x1048f190 */
}
void fn_105385b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105385b0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 105385b0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x105385b3u, 5u, 0xfff56f98e9ull, 0x0ull);
    c->eip = 0x105385b3u; recomp_jump(c, 0x1048f550u); return;  /* 105385b3 JMP 0x1048f550 */
}
void fn_105385d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105385d0u, 6u, 0xffffff7b8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7bu);  /* 105385d0 LEA ECX,dword ptr [EBP + -0x85] */
    s3_instruction(c, 0x105385d6u, 5u, 0xfff6bd55e9ull, 0x0ull);
    c->eip = 0x105385d6u; recomp_jump(c, 0x104a4330u); return;  /* 105385d6 JMP 0x104a4330 */
}
void fn_105385db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105385dbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105385db LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105385deu, 5u, 0xfff6bc5de9ull, 0x0ull);
    c->eip = 0x105385deu; recomp_jump(c, 0x104a4240u); return;  /* 105385de JMP 0x104a4240 */
}
void fn_105385e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105385e3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 105385e3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x105385e6u, 5u, 0xfff572a5e9ull, 0x0ull);
    c->eip = 0x105385e6u; recomp_jump(c, 0x1048f890u); return;  /* 105385e6 JMP 0x1048f890 */
}
void fn_105385eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105385ebu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 105385eb LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x105385f1u, 5u, 0xffee907ae9ull, 0x0ull);
    c->eip = 0x105385f1u; recomp_jump(c, 0x10421670u); return;  /* 105385f1 JMP 0x10421670 */
}
void fn_10538600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538600u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10538600 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538603u, 1u, 0x50ull, 0x0ull);
    {   /* 10538603 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538604u, 5u, 0xfffdedbde8ull, 0x0ull);
    {   /* 10538604 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538609u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538609u);
    s3_instruction(c, 0x10538609u, 1u, 0x59ull, 0x0ull);
    {   /* 10538609 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053860au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053860a RET */
}
void fn_10538620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538620u, 6u, 0xfffffbf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf4u);  /* 10538620 LEA ECX,dword ptr [EBP + -0x40c] */
    s3_instruction(c, 0x10538626u, 5u, 0xffee3445e9ull, 0x0ull);
    c->eip = 0x10538626u; recomp_jump(c, 0x1041ba70u); return;  /* 10538626 JMP 0x1041ba70 */
}
void fn_10538640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538640u, 6u, 0xfffffbf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf4u);  /* 10538640 LEA ECX,dword ptr [EBP + -0x40c] */
    s3_instruction(c, 0x10538646u, 5u, 0xffee3425e9ull, 0x0ull);
    c->eip = 0x10538646u; recomp_jump(c, 0x1041ba70u); return;  /* 10538646 JMP 0x1041ba70 */
}
void fn_1053864b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053864bu, 6u, 0xfffffbec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbecu));  /* 1053864b MOV EAX,dword ptr [EBP + -0x414] */
    s3_instruction(c, 0x10538651u, 1u, 0x50ull, 0x0ull);
    {   /* 10538651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538652u, 5u, 0xfffded6fe8ull, 0x0ull);
    {   /* 10538652 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538657u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538657u);
    s3_instruction(c, 0x10538657u, 1u, 0x59ull, 0x0ull);
    {   /* 10538657 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538658u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538658 RET */
}
void fn_10538670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538670u, 6u, 0xfffffbf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf4u);  /* 10538670 LEA ECX,dword ptr [EBP + -0x40c] */
    s3_instruction(c, 0x10538676u, 5u, 0xffee33f5e9ull, 0x0ull);
    c->eip = 0x10538676u; recomp_jump(c, 0x1041ba70u); return;  /* 10538676 JMP 0x1041ba70 */
}
void fn_1053867b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053867bu, 6u, 0xfffffbec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbecu));  /* 1053867b MOV EAX,dword ptr [EBP + -0x414] */
    s3_instruction(c, 0x10538681u, 1u, 0x50ull, 0x0ull);
    {   /* 10538681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538682u, 5u, 0xfffded3fe8ull, 0x0ull);
    {   /* 10538682 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538687u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538687u);
    s3_instruction(c, 0x10538687u, 1u, 0x59ull, 0x0ull);
    {   /* 10538687 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538688u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538688 RET */
}
void fn_105386a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105386a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105386a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105386a3u, 5u, 0xfff98ae8e9ull, 0x0ull);
    c->eip = 0x105386a3u; recomp_jump(c, 0x104d1190u); return;  /* 105386a3 JMP 0x104d1190 */
}
void fn_105386a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105386a8u, 6u, 0xfffffbe48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe4u);  /* 105386a8 LEA ECX,dword ptr [EBP + -0x41c] */
    s3_instruction(c, 0x105386aeu, 5u, 0xffee33bde9ull, 0x0ull);
    c->eip = 0x105386aeu; recomp_jump(c, 0x1041ba70u); return;  /* 105386ae JMP 0x1041ba70 */
}
void fn_105386b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105386b3u, 6u, 0xfffffbdc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffbdcu));  /* 105386b3 MOV EAX,dword ptr [EBP + -0x424] */
    s3_instruction(c, 0x105386b9u, 1u, 0x50ull, 0x0ull);
    {   /* 105386b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105386bau, 5u, 0xfffded07e8ull, 0x0ull);
    {   /* 105386ba CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105386bfu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105386bfu);
    s3_instruction(c, 0x105386bfu, 1u, 0x59ull, 0x0ull);
    {   /* 105386bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105386c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105386c0 RET */
}
void fn_105386d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105386d0u, 6u, 0xfffff3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff354u);  /* 105386d0 LEA ECX,dword ptr [EBP + -0xcac] */
    s3_instruction(c, 0x105386d6u, 5u, 0xffedf605e9ull, 0x0ull);
    c->eip = 0x105386d6u; recomp_jump(c, 0x10417ce0u); return;  /* 105386d6 JMP 0x10417ce0 */
}
void fn_105386db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105386dbu, 6u, 0xfffff34c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff34cu));  /* 105386db MOV EAX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x105386e1u, 1u, 0x50ull, 0x0ull);
    {   /* 105386e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105386e2u, 5u, 0xfffdecdfe8ull, 0x0ull);
    {   /* 105386e2 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105386e7u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105386e7u);
    s3_instruction(c, 0x105386e7u, 1u, 0x59ull, 0x0ull);
    {   /* 105386e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105386e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105386e8 RET */
}
void fn_10538700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538700u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538700 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538703u, 5u, 0xfff6c268e9ull, 0x0ull);
    c->eip = 0x10538703u; recomp_jump(c, 0x104a4970u); return;  /* 10538703 JMP 0x104a4970 */
}
void fn_10538720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538720u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538720 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538723u, 5u, 0xfff6be98e9ull, 0x0ull);
    c->eip = 0x10538723u; recomp_jump(c, 0x104a45c0u); return;  /* 10538723 JMP 0x104a45c0 */
}
void fn_10538740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538740u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10538740 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10538743u, 5u, 0xfff6bfe8e9ull, 0x0ull);
    c->eip = 0x10538743u; recomp_jump(c, 0x104a4730u); return;  /* 10538743 JMP 0x104a4730 */
}
void fn_10538748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538748u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10538748 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053874bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053874b ADD ECX,0x20 */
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
    s3_instruction(c, 0x1053874eu, 5u, 0xfff6bedde9ull, 0x0ull);
    c->eip = 0x1053874eu; recomp_jump(c, 0x104a4630u); return;  /* 1053874e JMP 0x104a4630 */
}
void fn_10538753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538753u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10538753 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538756u, 3u, 0x24c183ull, 0x0ull);
    {   /* 10538756 ADD ECX,0x24 */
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
    s3_instruction(c, 0x10538759u, 5u, 0xfff6bef2e9ull, 0x0ull);
    c->eip = 0x10538759u; recomp_jump(c, 0x104a4650u); return;  /* 10538759 JMP 0x104a4650 */
}
void fn_10538770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538770u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538770 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538773u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10538773 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10538776u, 5u, 0xfff6bef5e9ull, 0x0ull);
    c->eip = 0x10538776u; recomp_jump(c, 0x104a4670u); return;  /* 10538776 JMP 0x104a4670 */
}
void fn_10538790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538790u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538790 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538793u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10538793 ADD ECX,0x20 */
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
    s3_instruction(c, 0x10538796u, 5u, 0xfff6be95e9ull, 0x0ull);
    c->eip = 0x10538796u; recomp_jump(c, 0x104a4630u); return;  /* 10538796 JMP 0x104a4630 */
}
void fn_1053879b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053879bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053879b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053879eu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053879e ADD ECX,0x24 */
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
    s3_instruction(c, 0x105387a1u, 5u, 0xfff6beaae9ull, 0x0ull);
    c->eip = 0x105387a1u; recomp_jump(c, 0x104a4650u); return;  /* 105387a1 JMP 0x104a4650 */
}
void fn_105387d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105387d0u, 5u, 0x105e9948a1ull, 0x0ull);
    c->r[0] = rd32(0x105e9948u);  /* 105387d0 MOV EAX,dword ptr [0x105e9948] */
    s3_instruction(c, 0x105387d5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 105387d5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105387d8u, 5u, 0x105e9948a3ull, 0x0ull);
    wr32(0x105e9948u, (uint32_t)(c->r[0]));  /* 105387d8 MOV dword ptr [0x105e9948],EAX */
    s3_instruction(c, 0x105387ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105387dd RET */
}
void fn_105387f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105387f0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 105387f0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x105387f3u, 1u, 0x50ull, 0x0ull);
    {   /* 105387f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105387f4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 105387f4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105387f7u, 1u, 0x51ull, 0x0ull);
    {   /* 105387f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105387f8u, 5u, 0xffecc703e8ull, 0x0ull);
    {   /* 105387f8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x105387fdu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x105387fdu);
    s3_instruction(c, 0x105387fdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 105387fd ADD ESP,0x8 */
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
    s3_instruction(c, 0x10538800u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538800 RET */
}
void fn_10538820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538820u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10538820 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538823u, 5u, 0xfff6d2b8e9ull, 0x0ull);
    c->eip = 0x10538823u; recomp_jump(c, 0x104a5ae0u); return;  /* 10538823 JMP 0x104a5ae0 */
}
void fn_10538828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538828u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10538828 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053882bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053882b ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053882eu, 5u, 0xffee3e3de9ull, 0x0ull);
    c->eip = 0x1053882eu; recomp_jump(c, 0x1041c670u); return;  /* 1053882e JMP 0x1041c670 */
}
void fn_10538833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538833u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10538833 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538836u, 6u, 0x958c181ull, 0x0ull);
    {   /* 10538836 ADD ECX,0x958 */
        uint32_t a_ = c->r[1], b_ = 0x958u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053883cu, 5u, 0xffee322fe9ull, 0x0ull);
    c->eip = 0x1053883cu; recomp_jump(c, 0x1041ba70u); return;  /* 1053883c JMP 0x1041ba70 */
}
void fn_10538841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538841u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10538841 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10538844u, 5u, 0xffeea307e9ull, 0x0ull);
    c->eip = 0x10538844u; recomp_jump(c, 0x10422b50u); return;  /* 10538844 JMP 0x10422b50 */
}
void fn_10538849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538849u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10538849 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053884cu, 6u, 0xd58c181ull, 0x0ull);
    {   /* 1053884c ADD ECX,0xd58 */
        uint32_t a_ = c->r[1], b_ = 0xd58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538852u, 5u, 0xffeea1d9e9ull, 0x0ull);
    c->eip = 0x10538852u; recomp_jump(c, 0x10422a30u); return;  /* 10538852 JMP 0x10422a30 */
}
void fn_10538857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538857u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 10538857 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053885au, 5u, 0xfff6b911e9ull, 0x0ull);
    c->eip = 0x1053885au; recomp_jump(c, 0x104a4170u); return;  /* 1053885a JMP 0x104a4170 */
}
void fn_1053885f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053885fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053885f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538862u, 6u, 0xd6cc181ull, 0x0ull);
    {   /* 10538862 ADD ECX,0xd6c */
        uint32_t a_ = c->r[1], b_ = 0xd6cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538868u, 5u, 0xfff6b803e9ull, 0x0ull);
    c->eip = 0x10538868u; recomp_jump(c, 0x104a4070u); return;  /* 10538868 JMP 0x104a4070 */
}
void fn_1053886d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053886du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053886d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538870u, 6u, 0xd94c181ull, 0x0ull);
    {   /* 10538870 ADD ECX,0xd94 */
        uint32_t a_ = c->r[1], b_ = 0xd94u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538876u, 5u, 0xfff98285e9ull, 0x0ull);
    c->eip = 0x10538876u; recomp_jump(c, 0x104d0b00u); return;  /* 10538876 JMP 0x104d0b00 */
}
void fn_10538890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538893u, 5u, 0xfff6d248e9ull, 0x0ull);
    c->eip = 0x10538893u; recomp_jump(c, 0x104a5ae0u); return;  /* 10538893 JMP 0x104a5ae0 */
}
void fn_10538898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538898u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538898 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053889bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053889b ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053889eu, 5u, 0xffee3dcde9ull, 0x0ull);
    c->eip = 0x1053889eu; recomp_jump(c, 0x1041c670u); return;  /* 1053889e JMP 0x1041c670 */
}
void fn_105388a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105388a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105388a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105388a6u, 6u, 0x958c181ull, 0x0ull);
    {   /* 105388a6 ADD ECX,0x958 */
        uint32_t a_ = c->r[1], b_ = 0x958u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105388acu, 5u, 0xffee31bfe9ull, 0x0ull);
    c->eip = 0x105388acu; recomp_jump(c, 0x1041ba70u); return;  /* 105388ac JMP 0x1041ba70 */
}
void fn_105388b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105388b1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105388b1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105388b4u, 6u, 0xd58c181ull, 0x0ull);
    {   /* 105388b4 ADD ECX,0xd58 */
        uint32_t a_ = c->r[1], b_ = 0xd58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105388bau, 5u, 0xffeea171e9ull, 0x0ull);
    c->eip = 0x105388bau; recomp_jump(c, 0x10422a30u); return;  /* 105388ba JMP 0x10422a30 */
}
void fn_105388bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105388bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105388bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105388c2u, 6u, 0xd6cc181ull, 0x0ull);
    {   /* 105388c2 ADD ECX,0xd6c */
        uint32_t a_ = c->r[1], b_ = 0xd6cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105388c8u, 5u, 0xfff6b7a3e9ull, 0x0ull);
    c->eip = 0x105388c8u; recomp_jump(c, 0x104a4070u); return;  /* 105388c8 JMP 0x104a4070 */
}
void fn_105388e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105388e0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 105388e0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x105388e3u, 5u, 0xfff4b408e9ull, 0x0ull);
    c->eip = 0x105388e3u; recomp_jump(c, 0x10483cf0u); return;  /* 105388e3 JMP 0x10483cf0 */
}
void fn_105388e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105388e8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 105388e8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x105388ebu, 5u, 0xfff988a0e9ull, 0x0ull);
    c->eip = 0x105388ebu; recomp_jump(c, 0x104d1190u); return;  /* 105388eb JMP 0x104d1190 */
}
void fn_10538900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538900u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 10538900 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10538903u, 5u, 0xfff00ca8e9ull, 0x0ull);
    c->eip = 0x10538903u; recomp_jump(c, 0x104395b0u); return;  /* 10538903 JMP 0x104395b0 */
}
void fn_10538920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538920u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10538920 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538923u, 1u, 0x50ull, 0x0ull);
    {   /* 10538923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538924u, 5u, 0xfffdea9de8ull, 0x0ull);
    {   /* 10538924 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538929u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538929u);
    s3_instruction(c, 0x10538929u, 1u, 0x59ull, 0x0ull);
    {   /* 10538929 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053892au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053892a RET */
}
void fn_1053892b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053892bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1053892b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053892eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053892e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053892fu, 5u, 0xfffdea92e8ull, 0x0ull);
    {   /* 1053892f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538934u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538934u);
    s3_instruction(c, 0x10538934u, 1u, 0x59ull, 0x0ull);
    {   /* 10538934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538935u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538935 RET */
}
void fn_10538936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538936u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 10538936 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10538939u, 1u, 0x50ull, 0x0ull);
    {   /* 10538939 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053893au, 5u, 0xfffdea87e8ull, 0x0ull);
    {   /* 1053893a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053893fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053893fu);
    s3_instruction(c, 0x1053893fu, 1u, 0x59ull, 0x0ull);
    {   /* 1053893f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538940u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538940 RET */
}
void fn_10538941(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538941u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 10538941 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10538944u, 1u, 0x50ull, 0x0ull);
    {   /* 10538944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538945u, 5u, 0xfffdea7ce8ull, 0x0ull);
    {   /* 10538945 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053894au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053894au);
    s3_instruction(c, 0x1053894au, 1u, 0x59ull, 0x0ull);
    {   /* 1053894a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053894bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053894b RET */
}
void fn_10538960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538960u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538960 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538963u, 5u, 0xfff98828e9ull, 0x0ull);
    c->eip = 0x10538963u; recomp_jump(c, 0x104d1190u); return;  /* 10538963 JMP 0x104d1190 */
}
void fn_10538968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538968u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10538968 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053896bu, 5u, 0xfff00c40e9ull, 0x0ull);
    c->eip = 0x1053896bu; recomp_jump(c, 0x104395b0u); return;  /* 1053896b JMP 0x104395b0 */
}
void fn_10538980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538980u, 6u, 0xffffd9fc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffd9fcu));  /* 10538980 MOV EAX,dword ptr [EBP + -0x2604] */
    s3_instruction(c, 0x10538986u, 1u, 0x50ull, 0x0ull);
    {   /* 10538986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538987u, 5u, 0xfffdea3ae8ull, 0x0ull);
    {   /* 10538987 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053898cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053898cu);
    s3_instruction(c, 0x1053898cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053898c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053898du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053898d RET */
}
void fn_1053898e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053898eu, 6u, 0xfffff3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff354u);  /* 1053898e LEA ECX,dword ptr [EBP + -0xcac] */
    s3_instruction(c, 0x10538994u, 5u, 0xffedf347e9ull, 0x0ull);
    c->eip = 0x10538994u; recomp_jump(c, 0x10417ce0u); return;  /* 10538994 JMP 0x10417ce0 */
}
void fn_10538999(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538999u, 6u, 0xffffd9f4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffd9f4u));  /* 10538999 MOV EAX,dword ptr [EBP + -0x260c] */
    s3_instruction(c, 0x1053899fu, 1u, 0x50ull, 0x0ull);
    {   /* 1053899f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105389a0u, 5u, 0xfffdea21e8ull, 0x0ull);
    {   /* 105389a0 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105389a5u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105389a5u);
    s3_instruction(c, 0x105389a5u, 1u, 0x59ull, 0x0ull);
    {   /* 105389a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105389a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105389a6 RET */
}
void fn_105389a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105389a7u, 6u, 0xffffe6b48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe6b4u);  /* 105389a7 LEA ECX,dword ptr [EBP + -0x194c] */
    s3_instruction(c, 0x105389adu, 5u, 0xffedf32ee9ull, 0x0ull);
    c->eip = 0x105389adu; recomp_jump(c, 0x10417ce0u); return;  /* 105389ad JMP 0x10417ce0 */
}
void fn_105389b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105389b2u, 6u, 0xffffd9ec858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffd9ecu));  /* 105389b2 MOV EAX,dword ptr [EBP + -0x2614] */
    s3_instruction(c, 0x105389b8u, 1u, 0x50ull, 0x0ull);
    {   /* 105389b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105389b9u, 5u, 0xfffdea08e8ull, 0x0ull);
    {   /* 105389b9 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105389beu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105389beu);
    s3_instruction(c, 0x105389beu, 1u, 0x59ull, 0x0ull);
    {   /* 105389be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105389bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105389bf RET */
}
void fn_105389c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105389c0u, 6u, 0xffffe6b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe6b0u);  /* 105389c0 LEA ECX,dword ptr [EBP + -0x1950] */
    s3_instruction(c, 0x105389c6u, 5u, 0xfff987c5e9ull, 0x0ull);
    c->eip = 0x105389c6u; recomp_jump(c, 0x104d1190u); return;  /* 105389c6 JMP 0x104d1190 */
}
void fn_105389cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105389cbu, 6u, 0xffffe6a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe6a8u);  /* 105389cb LEA ECX,dword ptr [EBP + -0x1958] */
    s3_instruction(c, 0x105389d1u, 5u, 0xfff987bae9ull, 0x0ull);
    c->eip = 0x105389d1u; recomp_jump(c, 0x104d1190u); return;  /* 105389d1 JMP 0x104d1190 */
}
void fn_105389d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105389d6u, 6u, 0xffffda048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffda04u);  /* 105389d6 LEA ECX,dword ptr [EBP + -0x25fc] */
    s3_instruction(c, 0x105389dcu, 5u, 0xffedf2ffe9ull, 0x0ull);
    c->eip = 0x105389dcu; recomp_jump(c, 0x10417ce0u); return;  /* 105389dc JMP 0x10417ce0 */
}
void fn_105389e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105389e1u, 6u, 0xffffd9e4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffd9e4u));  /* 105389e1 MOV EAX,dword ptr [EBP + -0x261c] */
    s3_instruction(c, 0x105389e7u, 1u, 0x50ull, 0x0ull);
    {   /* 105389e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105389e8u, 5u, 0xfffde9d9e8ull, 0x0ull);
    {   /* 105389e8 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105389edu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105389edu);
    s3_instruction(c, 0x105389edu, 1u, 0x59ull, 0x0ull);
    {   /* 105389ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105389eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105389ee RET */
}
void fn_10538a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a00u, 6u, 0xfffff34c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff34cu);  /* 10538a00 LEA ECX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x10538a06u, 5u, 0xffedf2d5e9ull, 0x0ull);
    c->eip = 0x10538a06u; recomp_jump(c, 0x10417ce0u); return;  /* 10538a06 JMP 0x10417ce0 */
}
void fn_10538a0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a0bu, 6u, 0xffffcd58858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffcd58u));  /* 10538a0b MOV EAX,dword ptr [EBP + -0x32a8] */
    s3_instruction(c, 0x10538a11u, 1u, 0x50ull, 0x0ull);
    {   /* 10538a11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538a12u, 5u, 0xfffde9afe8ull, 0x0ull);
    {   /* 10538a12 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538a17u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538a17u);
    s3_instruction(c, 0x10538a17u, 1u, 0x59ull, 0x0ull);
    {   /* 10538a17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538a18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538a18 RET */
}
void fn_10538a19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a19u, 6u, 0xffffe6a48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe6a4u);  /* 10538a19 LEA ECX,dword ptr [EBP + -0x195c] */
    s3_instruction(c, 0x10538a1fu, 5u, 0xffedf2bce9ull, 0x0ull);
    c->eip = 0x10538a1fu; recomp_jump(c, 0x10417ce0u); return;  /* 10538a1f JMP 0x10417ce0 */
}
void fn_10538a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a24u, 6u, 0xffffcd50858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffcd50u));  /* 10538a24 MOV EAX,dword ptr [EBP + -0x32b0] */
    s3_instruction(c, 0x10538a2au, 1u, 0x50ull, 0x0ull);
    {   /* 10538a2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538a2bu, 5u, 0xfffde996e8ull, 0x0ull);
    {   /* 10538a2b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538a30u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538a30u);
    s3_instruction(c, 0x10538a30u, 1u, 0x59ull, 0x0ull);
    {   /* 10538a30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538a31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538a31 RET */
}
void fn_10538a32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a32u, 6u, 0xffffda048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffda04u);  /* 10538a32 LEA ECX,dword ptr [EBP + -0x25fc] */
    s3_instruction(c, 0x10538a38u, 5u, 0xffedf2a3e9ull, 0x0ull);
    c->eip = 0x10538a38u; recomp_jump(c, 0x10417ce0u); return;  /* 10538a38 JMP 0x10417ce0 */
}
void fn_10538a3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a3du, 6u, 0xffffcd48858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffcd48u));  /* 10538a3d MOV EAX,dword ptr [EBP + -0x32b8] */
    s3_instruction(c, 0x10538a43u, 1u, 0x50ull, 0x0ull);
    {   /* 10538a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538a44u, 5u, 0xfffde97de8ull, 0x0ull);
    {   /* 10538a44 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538a49u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538a49u);
    s3_instruction(c, 0x10538a49u, 1u, 0x59ull, 0x0ull);
    {   /* 10538a49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538a4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538a4a RET */
}
void fn_10538a4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a4bu, 6u, 0xffffcd648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffcd64u);  /* 10538a4b LEA ECX,dword ptr [EBP + -0x329c] */
    s3_instruction(c, 0x10538a51u, 5u, 0xffedf28ae9ull, 0x0ull);
    c->eip = 0x10538a51u; recomp_jump(c, 0x10417ce0u); return;  /* 10538a51 JMP 0x10417ce0 */
}
void fn_10538a56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a56u, 6u, 0xffffcd40858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffcd40u));  /* 10538a56 MOV EAX,dword ptr [EBP + -0x32c0] */
    s3_instruction(c, 0x10538a5cu, 1u, 0x50ull, 0x0ull);
    {   /* 10538a5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538a5du, 5u, 0xfffde964e8ull, 0x0ull);
    {   /* 10538a5d CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538a62u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538a62u);
    s3_instruction(c, 0x10538a62u, 1u, 0x59ull, 0x0ull);
    {   /* 10538a62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538a63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538a63 RET */
}
void fn_10538a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a64u, 6u, 0xffffcd38858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffcd38u));  /* 10538a64 MOV EAX,dword ptr [EBP + -0x32c8] */
    s3_instruction(c, 0x10538a6au, 1u, 0x50ull, 0x0ull);
    {   /* 10538a6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538a6bu, 5u, 0xfffde956e8ull, 0x0ull);
    {   /* 10538a6b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538a70u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538a70u);
    s3_instruction(c, 0x10538a70u, 1u, 0x59ull, 0x0ull);
    {   /* 10538a70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538a71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538a71 RET */
}
void fn_10538a72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a72u, 6u, 0xffffcd30858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffcd30u));  /* 10538a72 MOV EAX,dword ptr [EBP + -0x32d0] */
    s3_instruction(c, 0x10538a78u, 1u, 0x50ull, 0x0ull);
    {   /* 10538a78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538a79u, 5u, 0xfffde948e8ull, 0x0ull);
    {   /* 10538a79 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538a7eu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538a7eu);
    s3_instruction(c, 0x10538a7eu, 1u, 0x59ull, 0x0ull);
    {   /* 10538a7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538a7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538a7f RET */
}
void fn_10538a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a90u, 6u, 0xfffff3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff354u);  /* 10538a90 LEA ECX,dword ptr [EBP + -0xcac] */
    s3_instruction(c, 0x10538a96u, 5u, 0xffedf245e9ull, 0x0ull);
    c->eip = 0x10538a96u; recomp_jump(c, 0x10417ce0u); return;  /* 10538a96 JMP 0x10417ce0 */
}
void fn_10538a9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538a9bu, 6u, 0xfffff34c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff34cu));  /* 10538a9b MOV EAX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x10538aa1u, 1u, 0x50ull, 0x0ull);
    {   /* 10538aa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538aa2u, 5u, 0xfffde91fe8ull, 0x0ull);
    {   /* 10538aa2 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538aa7u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538aa7u);
    s3_instruction(c, 0x10538aa7u, 1u, 0x59ull, 0x0ull);
    {   /* 10538aa7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538aa8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538aa8 RET */
}
void fn_10538ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ac0u, 6u, 0xfffff3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff354u);  /* 10538ac0 LEA ECX,dword ptr [EBP + -0xcac] */
    s3_instruction(c, 0x10538ac6u, 5u, 0xffedf215e9ull, 0x0ull);
    c->eip = 0x10538ac6u; recomp_jump(c, 0x10417ce0u); return;  /* 10538ac6 JMP 0x10417ce0 */
}
void fn_10538acb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538acbu, 6u, 0xfffff34c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff34cu));  /* 10538acb MOV EAX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x10538ad1u, 1u, 0x50ull, 0x0ull);
    {   /* 10538ad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538ad2u, 5u, 0xfffde8efe8ull, 0x0ull);
    {   /* 10538ad2 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538ad7u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538ad7u);
    s3_instruction(c, 0x10538ad7u, 1u, 0x59ull, 0x0ull);
    {   /* 10538ad7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538ad8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538ad8 RET */
}
void fn_10538af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538af0u, 6u, 0xfffff3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff354u);  /* 10538af0 LEA ECX,dword ptr [EBP + -0xcac] */
    s3_instruction(c, 0x10538af6u, 5u, 0xffedf1e5e9ull, 0x0ull);
    c->eip = 0x10538af6u; recomp_jump(c, 0x10417ce0u); return;  /* 10538af6 JMP 0x10417ce0 */
}
void fn_10538afb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538afbu, 6u, 0xfffff34c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff34cu));  /* 10538afb MOV EAX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x10538b01u, 1u, 0x50ull, 0x0ull);
    {   /* 10538b01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538b02u, 5u, 0xfffde8bfe8ull, 0x0ull);
    {   /* 10538b02 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538b07u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538b07u);
    s3_instruction(c, 0x10538b07u, 1u, 0x59ull, 0x0ull);
    {   /* 10538b07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538b08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538b08 RET */
}
void fn_10538b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538b20u, 6u, 0xfffff3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff354u);  /* 10538b20 LEA ECX,dword ptr [EBP + -0xcac] */
    s3_instruction(c, 0x10538b26u, 5u, 0xffedf1b5e9ull, 0x0ull);
    c->eip = 0x10538b26u; recomp_jump(c, 0x10417ce0u); return;  /* 10538b26 JMP 0x10417ce0 */
}
void fn_10538b2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538b2bu, 6u, 0xfffff34c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff34cu));  /* 10538b2b MOV EAX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x10538b31u, 1u, 0x50ull, 0x0ull);
    {   /* 10538b31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538b32u, 5u, 0xfffde88fe8ull, 0x0ull);
    {   /* 10538b32 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538b37u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538b37u);
    s3_instruction(c, 0x10538b37u, 1u, 0x59ull, 0x0ull);
    {   /* 10538b37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538b38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538b38 RET */
}
void fn_10538b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538b50u, 6u, 0xfffff3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff354u);  /* 10538b50 LEA ECX,dword ptr [EBP + -0xcac] */
    s3_instruction(c, 0x10538b56u, 5u, 0xffedf185e9ull, 0x0ull);
    c->eip = 0x10538b56u; recomp_jump(c, 0x10417ce0u); return;  /* 10538b56 JMP 0x10417ce0 */
}
void fn_10538b5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538b5bu, 6u, 0xfffff34c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff34cu));  /* 10538b5b MOV EAX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x10538b61u, 1u, 0x50ull, 0x0ull);
    {   /* 10538b61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538b62u, 5u, 0xfffde85fe8ull, 0x0ull);
    {   /* 10538b62 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538b67u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538b67u);
    s3_instruction(c, 0x10538b67u, 1u, 0x59ull, 0x0ull);
    {   /* 10538b67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538b68u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538b68 RET */
}
void fn_10538b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538b80u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10538b80 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10538b83u, 1u, 0x50ull, 0x0ull);
    {   /* 10538b83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538b84u, 5u, 0xfffde83de8ull, 0x0ull);
    {   /* 10538b84 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538b89u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538b89u);
    s3_instruction(c, 0x10538b89u, 1u, 0x59ull, 0x0ull);
    {   /* 10538b89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538b8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538b8a RET */
}
void fn_10538b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538b8bu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 10538b8b MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10538b8eu, 1u, 0x50ull, 0x0ull);
    {   /* 10538b8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538b8fu, 5u, 0xfffde832e8ull, 0x0ull);
    {   /* 10538b8f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538b94u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538b94u);
    s3_instruction(c, 0x10538b94u, 1u, 0x59ull, 0x0ull);
    {   /* 10538b94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538b95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538b95 RET */
}
void fn_10538ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ba0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538ba0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538ba3u, 5u, 0xfff87178e9ull, 0x0ull);
    c->eip = 0x10538ba3u; recomp_jump(c, 0x104bfd20u); return;  /* 10538ba3 JMP 0x104bfd20 */
}
void fn_10538ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ba8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538ba8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538babu, 3u, 0x8c183ull, 0x0ull);
    {   /* 10538bab ADD ECX,0x8 */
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
    s3_instruction(c, 0x10538baeu, 5u, 0xffedbbfde9ull, 0x0ull);
    c->eip = 0x10538baeu; recomp_jump(c, 0x104147b0u); return;  /* 10538bae JMP 0x104147b0 */
}
void fn_10538bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538bb3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538bb3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538bb6u, 6u, 0x330c181ull, 0x0ull);
    {   /* 10538bb6 ADD ECX,0x330 */
        uint32_t a_ = c->r[1], b_ = 0x330u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538bbcu, 5u, 0xfff6cf1fe9ull, 0x0ull);
    c->eip = 0x10538bbcu; recomp_jump(c, 0x104a5ae0u); return;  /* 10538bbc JMP 0x104a5ae0 */
}
void fn_10538bc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538bc1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538bc1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538bc4u, 6u, 0x338c181ull, 0x0ull);
    {   /* 10538bc4 ADD ECX,0x338 */
        uint32_t a_ = c->r[1], b_ = 0x338u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538bcau, 5u, 0xfff66bd1e9ull, 0x0ull);
    c->eip = 0x10538bcau; recomp_jump(c, 0x1049f7a0u); return;  /* 10538bca JMP 0x1049f7a0 */
}
void fn_10538bcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538bcfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538bcf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538bd2u, 6u, 0x1042cc181ull, 0x0ull);
    {   /* 10538bd2 ADD ECX,0x1042c */
        uint32_t a_ = c->r[1], b_ = 0x1042cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538bd8u, 5u, 0xfff66bc3e9ull, 0x0ull);
    c->eip = 0x10538bd8u; recomp_jump(c, 0x1049f7a0u); return;  /* 10538bd8 JMP 0x1049f7a0 */
}
void fn_10538bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538bddu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10538bdd LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10538be0u, 5u, 0xfff84a4be9ull, 0x0ull);
    c->eip = 0x10538be0u; recomp_jump(c, 0x104bd630u); return;  /* 10538be0 JMP 0x104bd630 */
}
void fn_10538be5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538be5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538be5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538be8u, 6u, 0x20d58c181ull, 0x0ull);
    {   /* 10538be8 ADD ECX,0x20d58 */
        uint32_t a_ = c->r[1], b_ = 0x20d58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538beeu, 5u, 0xfff848ede9ull, 0x0ull);
    c->eip = 0x10538beeu; recomp_jump(c, 0x104bd4e0u); return;  /* 10538bee JMP 0x104bd4e0 */
}
void fn_10538bf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538bf3u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 10538bf3 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x10538bf6u, 5u, 0xfff6b575e9ull, 0x0ull);
    c->eip = 0x10538bf6u; recomp_jump(c, 0x104a4170u); return;  /* 10538bf6 JMP 0x104a4170 */
}
void fn_10538bfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538bfbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538bfb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538bfeu, 6u, 0x20d64c181ull, 0x0ull);
    {   /* 10538bfe ADD ECX,0x20d64 */
        uint32_t a_ = c->r[1], b_ = 0x20d64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c04u, 5u, 0xfff6b467e9ull, 0x0ull);
    c->eip = 0x10538c04u; recomp_jump(c, 0x104a4070u); return;  /* 10538c04 JMP 0x104a4070 */
}
void fn_10538c09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c09u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c09 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c0cu, 6u, 0x20da8c181ull, 0x0ull);
    {   /* 10538c0c ADD ECX,0x20da8 */
        uint32_t a_ = c->r[1], b_ = 0x20da8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c12u, 5u, 0xfff97ee9e9ull, 0x0ull);
    c->eip = 0x10538c12u; recomp_jump(c, 0x104d0b00u); return;  /* 10538c12 JMP 0x104d0b00 */
}
void fn_10538c17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c17u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c17 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c1au, 6u, 0x20db8c181ull, 0x0ull);
    {   /* 10538c1a ADD ECX,0x20db8 */
        uint32_t a_ = c->r[1], b_ = 0x20db8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c20u, 5u, 0xfff97edbe9ull, 0x0ull);
    c->eip = 0x10538c20u; recomp_jump(c, 0x104d0b00u); return;  /* 10538c20 JMP 0x104d0b00 */
}
void fn_10538c25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c25u, 3u, 0xf14d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff1u);  /* 10538c25 LEA ECX,dword ptr [EBP + -0xf] */
    s3_instruction(c, 0x10538c28u, 5u, 0xfff84823e9ull, 0x0ull);
    c->eip = 0x10538c28u; recomp_jump(c, 0x104bd450u); return;  /* 10538c28 JMP 0x104bd450 */
}
void fn_10538c2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c2du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c2d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c30u, 6u, 0x20dc8c181ull, 0x0ull);
    {   /* 10538c30 ADD ECX,0x20dc8 */
        uint32_t a_ = c->r[1], b_ = 0x20dc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c36u, 5u, 0xfff846f5e9ull, 0x0ull);
    c->eip = 0x10538c36u; recomp_jump(c, 0x104bd330u); return;  /* 10538c36 JMP 0x104bd330 */
}
void fn_10538c3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c3bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c3b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c3eu, 6u, 0x20dd8c181ull, 0x0ull);
    {   /* 10538c3e ADD ECX,0x20dd8 */
        uint32_t a_ = c->r[1], b_ = 0x20dd8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c44u, 5u, 0xfff70557e9ull, 0x0ull);
    c->eip = 0x10538c44u; recomp_jump(c, 0x104a91a0u); return;  /* 10538c44 JMP 0x104a91a0 */
}
void fn_10538c49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c49u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c49 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c4cu, 6u, 0x20df4c181ull, 0x0ull);
    {   /* 10538c4c ADD ECX,0x20df4 */
        uint32_t a_ = c->r[1], b_ = 0x20df4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c52u, 5u, 0xfff70569e9ull, 0x0ull);
    c->eip = 0x10538c52u; recomp_jump(c, 0x104a91c0u); return;  /* 10538c52 JMP 0x104a91c0 */
}
void fn_10538c57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c57u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538c57 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538c5au, 5u, 0xfff84db1e9ull, 0x0ull);
    c->eip = 0x10538c5au; recomp_jump(c, 0x104bda10u); return;  /* 10538c5a JMP 0x104bda10 */
}
void fn_10538c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c5fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c5f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c62u, 6u, 0x20e10c181ull, 0x0ull);
    {   /* 10538c62 ADD ECX,0x20e10 */
        uint32_t a_ = c->r[1], b_ = 0x20e10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c68u, 5u, 0xfff84d23e9ull, 0x0ull);
    c->eip = 0x10538c68u; recomp_jump(c, 0x104bd990u); return;  /* 10538c68 JMP 0x104bd990 */
}
void fn_10538c6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c6du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c6d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c70u, 6u, 0x20e1cc181ull, 0x0ull);
    {   /* 10538c70 ADD ECX,0x20e1c */
        uint32_t a_ = c->r[1], b_ = 0x20e1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c76u, 5u, 0xfff70565e9ull, 0x0ull);
    c->eip = 0x10538c76u; recomp_jump(c, 0x104a91e0u); return;  /* 10538c76 JMP 0x104a91e0 */
}
void fn_10538c7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c7bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c7b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c7eu, 6u, 0x20e64c181ull, 0x0ull);
    {   /* 10538c7e ADD ECX,0x20e64 */
        uint32_t a_ = c->r[1], b_ = 0x20e64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c84u, 5u, 0xfff70577e9ull, 0x0ull);
    c->eip = 0x10538c84u; recomp_jump(c, 0x104a9200u); return;  /* 10538c84 JMP 0x104a9200 */
}
void fn_10538c89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c89u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c89 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c8cu, 6u, 0x20e7cc181ull, 0x0ull);
    {   /* 10538c8c ADD ECX,0x20e7c */
        uint32_t a_ = c->r[1], b_ = 0x20e7cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538c92u, 5u, 0xffedbc19e9ull, 0x0ull);
    c->eip = 0x10538c92u; recomp_jump(c, 0x104148b0u); return;  /* 10538c92 JMP 0x104148b0 */
}
void fn_10538c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538c97u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538c97 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538c9au, 6u, 0x238c0c181ull, 0x0ull);
    {   /* 10538c9a ADD ECX,0x238c0 */
        uint32_t a_ = c->r[1], b_ = 0x238c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538ca0u, 5u, 0xfff68b6be9ull, 0x0ull);
    c->eip = 0x10538ca0u; recomp_jump(c, 0x104a1810u); return;  /* 10538ca0 JMP 0x104a1810 */
}
void fn_10538ca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ca5u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 10538ca5 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x10538ca8u, 5u, 0xfff5c8c3e9ull, 0x0ull);
    c->eip = 0x10538ca8u; recomp_jump(c, 0x10495570u); return;  /* 10538ca8 JMP 0x10495570 */
}
void fn_10538cad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538cadu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538cad MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538cb0u, 6u, 0x2392cc181ull, 0x0ull);
    {   /* 10538cb0 ADD ECX,0x2392c */
        uint32_t a_ = c->r[1], b_ = 0x2392cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538cb6u, 5u, 0xfff5c795e9ull, 0x0ull);
    c->eip = 0x10538cb6u; recomp_jump(c, 0x10495450u); return;  /* 10538cb6 JMP 0x10495450 */
}
void fn_10538cbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538cbbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538cbb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538cbeu, 6u, 0x23938c181ull, 0x0ull);
    {   /* 10538cbe ADD ECX,0x23938 */
        uint32_t a_ = c->r[1], b_ = 0x23938u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538cc4u, 5u, 0xffee0277e9ull, 0x0ull);
    c->eip = 0x10538cc4u; recomp_jump(c, 0x10418f40u); return;  /* 10538cc4 JMP 0x10418f40 */
}
void fn_10538cc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538cc9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538cc9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538cccu, 6u, 0x2394cc181ull, 0x0ull);
    {   /* 10538ccc ADD ECX,0x2394c */
        uint32_t a_ = c->r[1], b_ = 0x2394cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538cd2u, 5u, 0xffedfaf9e9ull, 0x0ull);
    c->eip = 0x10538cd2u; recomp_jump(c, 0x104187d0u); return;  /* 10538cd2 JMP 0x104187d0 */
}
void fn_10538cd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538cd7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538cd7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538cdau, 6u, 0x23994c181ull, 0x0ull);
    {   /* 10538cda ADD ECX,0x23994 */
        uint32_t a_ = c->r[1], b_ = 0x23994u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538ce0u, 5u, 0xffec90abe9ull, 0x0ull);
    c->eip = 0x10538ce0u; recomp_jump(c, 0x10401d90u); return;  /* 10538ce0 JMP 0x10401d90 */
}
void fn_10538ce5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ce5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538ce5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538ce8u, 6u, 0x23998c181ull, 0x0ull);
    {   /* 10538ce8 ADD ECX,0x23998 */
        uint32_t a_ = c->r[1], b_ = 0x23998u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538ceeu, 5u, 0xfff702ede9ull, 0x0ull);
    c->eip = 0x10538ceeu; recomp_jump(c, 0x104a8fe0u); return;  /* 10538cee JMP 0x104a8fe0 */
}
void fn_10538cf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538cf3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538cf3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538cf6u, 6u, 0x2399cc181ull, 0x0ull);
    {   /* 10538cf6 ADD ECX,0x2399c */
        uint32_t a_ = c->r[1], b_ = 0x2399cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538cfcu, 5u, 0xfff6f96fe9ull, 0x0ull);
    c->eip = 0x10538cfcu; recomp_jump(c, 0x104a8670u); return;  /* 10538cfc JMP 0x104a8670 */
}
void fn_10538d01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538d01u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538d01 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538d04u, 6u, 0x239a8c181ull, 0x0ull);
    {   /* 10538d04 ADD ECX,0x239a8 */
        uint32_t a_ = c->r[1], b_ = 0x239a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538d0au, 5u, 0xfff6f961e9ull, 0x0ull);
    c->eip = 0x10538d0au; recomp_jump(c, 0x104a8670u); return;  /* 10538d0a JMP 0x104a8670 */
}
void fn_10538d0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538d0fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538d0f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538d12u, 6u, 0x239b4c181ull, 0x0ull);
    {   /* 10538d12 ADD ECX,0x239b4 */
        uint32_t a_ = c->r[1], b_ = 0x239b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538d18u, 5u, 0xfff702c3e9ull, 0x0ull);
    c->eip = 0x10538d18u; recomp_jump(c, 0x104a8fe0u); return;  /* 10538d18 JMP 0x104a8fe0 */
}
void fn_10538d1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538d1du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538d1d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538d20u, 6u, 0x239b8c181ull, 0x0ull);
    {   /* 10538d20 ADD ECX,0x239b8 */
        uint32_t a_ = c->r[1], b_ = 0x239b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538d26u, 5u, 0xfff702b5e9ull, 0x0ull);
    c->eip = 0x10538d26u; recomp_jump(c, 0x104a8fe0u); return;  /* 10538d26 JMP 0x104a8fe0 */
}
void fn_10538d2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538d2bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538d2b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538d2eu, 6u, 0x239c8c181ull, 0x0ull);
    {   /* 10538d2e ADD ECX,0x239c8 */
        uint32_t a_ = c->r[1], b_ = 0x239c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538d34u, 5u, 0xfff97dc7e9ull, 0x0ull);
    c->eip = 0x10538d34u; recomp_jump(c, 0x104d0b00u); return;  /* 10538d34 JMP 0x104d0b00 */
}
void fn_10538d39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538d39u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538d39 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538d3cu, 6u, 0x239ecc181ull, 0x0ull);
    {   /* 10538d3c ADD ECX,0x239ec */
        uint32_t a_ = c->r[1], b_ = 0x239ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538d42u, 5u, 0xfff70299e9ull, 0x0ull);
    c->eip = 0x10538d42u; recomp_jump(c, 0x104a8fe0u); return;  /* 10538d42 JMP 0x104a8fe0 */
}
void fn_10538d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538d60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538d60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538d63u, 5u, 0xfff86fb8e9ull, 0x0ull);
    c->eip = 0x10538d63u; recomp_jump(c, 0x104bfd20u); return;  /* 10538d63 JMP 0x104bfd20 */
}
void fn_10538d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538d68u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 10538d68 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x10538d6cu, 6u, 0xe840full, 0x0ull);
    if (c->eflags_zf) { goto L_10538d80; }  /* 10538d6c JE 0x10538d80 */
    s3_instruction(c, 0x10538d72u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10538d72 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538d75u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10538d75 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x10538d78u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10538d78 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10538d7bu, 5u, 0x7e9ull, 0x0ull);
    goto L_10538d87;  /* 10538d7b JMP 0x10538d87 */
L_10538d80: ;
    s3_instruction(c, 0x10538d80u, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 10538d80 MOV dword ptr [EBP + -0x18],0x0 */
L_10538d87: ;
    s3_instruction(c, 0x10538d87u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10538d87 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10538d8au, 5u, 0xffedba21e9ull, 0x0ull);
    c->eip = 0x10538d8au; recomp_jump(c, 0x104147b0u); return;  /* 10538d8a JMP 0x104147b0 */
}
void fn_10538d8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538d8fu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 10538d8f CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x10538d93u, 6u, 0x10840full, 0x0ull);
    if (c->eflags_zf) { goto L_10538da9; }  /* 10538d93 JE 0x10538da9 */
    s3_instruction(c, 0x10538d99u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10538d99 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538d9cu, 5u, 0x33005ull, 0x0ull);
    {   /* 10538d9c ADD EAX,0x330 */
        uint32_t a_ = c->r[0], b_ = 0x330u;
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
    s3_instruction(c, 0x10538da1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10538da1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10538da4u, 5u, 0x7e9ull, 0x0ull);
    goto L_10538db0;  /* 10538da4 JMP 0x10538db0 */
L_10538da9: ;
    s3_instruction(c, 0x10538da9u, 7u, 0xec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 10538da9 MOV dword ptr [EBP + -0x14],0x0 */
L_10538db0: ;
    s3_instruction(c, 0x10538db0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10538db0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538db3u, 5u, 0xfff6cd28e9ull, 0x0ull);
    c->eip = 0x10538db3u; recomp_jump(c, 0x104a5ae0u); return;  /* 10538db3 JMP 0x104a5ae0 */
}
void fn_10538db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538db8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538db8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538dbbu, 6u, 0x338c181ull, 0x0ull);
    {   /* 10538dbb ADD ECX,0x338 */
        uint32_t a_ = c->r[1], b_ = 0x338u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538dc1u, 5u, 0xfff669dae9ull, 0x0ull);
    c->eip = 0x10538dc1u; recomp_jump(c, 0x1049f7a0u); return;  /* 10538dc1 JMP 0x1049f7a0 */
}
void fn_10538dc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538dc6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538dc6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538dc9u, 6u, 0x1042cc181ull, 0x0ull);
    {   /* 10538dc9 ADD ECX,0x1042c */
        uint32_t a_ = c->r[1], b_ = 0x1042cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538dcfu, 5u, 0xfff669cce9ull, 0x0ull);
    c->eip = 0x10538dcfu; recomp_jump(c, 0x1049f7a0u); return;  /* 10538dcf JMP 0x1049f7a0 */
}
void fn_10538dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538dd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538dd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538dd7u, 6u, 0x20d58c181ull, 0x0ull);
    {   /* 10538dd7 ADD ECX,0x20d58 */
        uint32_t a_ = c->r[1], b_ = 0x20d58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538dddu, 5u, 0xfff846fee9ull, 0x0ull);
    c->eip = 0x10538dddu; recomp_jump(c, 0x104bd4e0u); return;  /* 10538ddd JMP 0x104bd4e0 */
}
void fn_10538de2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538de2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538de2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538de5u, 6u, 0x20d64c181ull, 0x0ull);
    {   /* 10538de5 ADD ECX,0x20d64 */
        uint32_t a_ = c->r[1], b_ = 0x20d64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538debu, 5u, 0xfff6b280e9ull, 0x0ull);
    c->eip = 0x10538debu; recomp_jump(c, 0x104a4070u); return;  /* 10538deb JMP 0x104a4070 */
}
void fn_10538df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538df0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538df0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538df3u, 6u, 0x20da8c181ull, 0x0ull);
    {   /* 10538df3 ADD ECX,0x20da8 */
        uint32_t a_ = c->r[1], b_ = 0x20da8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538df9u, 5u, 0xfff97d02e9ull, 0x0ull);
    c->eip = 0x10538df9u; recomp_jump(c, 0x104d0b00u); return;  /* 10538df9 JMP 0x104d0b00 */
}
void fn_10538dfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538dfeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538dfe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e01u, 6u, 0x20db8c181ull, 0x0ull);
    {   /* 10538e01 ADD ECX,0x20db8 */
        uint32_t a_ = c->r[1], b_ = 0x20db8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e07u, 5u, 0xfff97cf4e9ull, 0x0ull);
    c->eip = 0x10538e07u; recomp_jump(c, 0x104d0b00u); return;  /* 10538e07 JMP 0x104d0b00 */
}
void fn_10538e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e0fu, 6u, 0x20dc8c181ull, 0x0ull);
    {   /* 10538e0f ADD ECX,0x20dc8 */
        uint32_t a_ = c->r[1], b_ = 0x20dc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e15u, 5u, 0xfff84516e9ull, 0x0ull);
    c->eip = 0x10538e15u; recomp_jump(c, 0x104bd330u); return;  /* 10538e15 JMP 0x104bd330 */
}
void fn_10538e1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e1du, 6u, 0x20dd8c181ull, 0x0ull);
    {   /* 10538e1d ADD ECX,0x20dd8 */
        uint32_t a_ = c->r[1], b_ = 0x20dd8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e23u, 5u, 0xfff70378e9ull, 0x0ull);
    c->eip = 0x10538e23u; recomp_jump(c, 0x104a91a0u); return;  /* 10538e23 JMP 0x104a91a0 */
}
void fn_10538e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e2bu, 6u, 0x20df4c181ull, 0x0ull);
    {   /* 10538e2b ADD ECX,0x20df4 */
        uint32_t a_ = c->r[1], b_ = 0x20df4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e31u, 5u, 0xfff7038ae9ull, 0x0ull);
    c->eip = 0x10538e31u; recomp_jump(c, 0x104a91c0u); return;  /* 10538e31 JMP 0x104a91c0 */
}
void fn_10538e36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e36u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e36 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e39u, 6u, 0x20e10c181ull, 0x0ull);
    {   /* 10538e39 ADD ECX,0x20e10 */
        uint32_t a_ = c->r[1], b_ = 0x20e10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e3fu, 5u, 0xfff84b4ce9ull, 0x0ull);
    c->eip = 0x10538e3fu; recomp_jump(c, 0x104bd990u); return;  /* 10538e3f JMP 0x104bd990 */
}
void fn_10538e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e47u, 6u, 0x20e1cc181ull, 0x0ull);
    {   /* 10538e47 ADD ECX,0x20e1c */
        uint32_t a_ = c->r[1], b_ = 0x20e1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e4du, 5u, 0xfff7038ee9ull, 0x0ull);
    c->eip = 0x10538e4du; recomp_jump(c, 0x104a91e0u); return;  /* 10538e4d JMP 0x104a91e0 */
}
void fn_10538e52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e52u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e52 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e55u, 6u, 0x20e64c181ull, 0x0ull);
    {   /* 10538e55 ADD ECX,0x20e64 */
        uint32_t a_ = c->r[1], b_ = 0x20e64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e5bu, 5u, 0xfff703a0e9ull, 0x0ull);
    c->eip = 0x10538e5bu; recomp_jump(c, 0x104a9200u); return;  /* 10538e5b JMP 0x104a9200 */
}
void fn_10538e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e63u, 6u, 0x20e7cc181ull, 0x0ull);
    {   /* 10538e63 ADD ECX,0x20e7c */
        uint32_t a_ = c->r[1], b_ = 0x20e7cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e69u, 5u, 0xffedba42e9ull, 0x0ull);
    c->eip = 0x10538e69u; recomp_jump(c, 0x104148b0u); return;  /* 10538e69 JMP 0x104148b0 */
}
void fn_10538e6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e6eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e6e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e71u, 6u, 0x238c0c181ull, 0x0ull);
    {   /* 10538e71 ADD ECX,0x238c0 */
        uint32_t a_ = c->r[1], b_ = 0x238c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e77u, 5u, 0xfff68994e9ull, 0x0ull);
    c->eip = 0x10538e77u; recomp_jump(c, 0x104a1810u); return;  /* 10538e77 JMP 0x104a1810 */
}
void fn_10538e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e7fu, 6u, 0x2392cc181ull, 0x0ull);
    {   /* 10538e7f ADD ECX,0x2392c */
        uint32_t a_ = c->r[1], b_ = 0x2392cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e85u, 5u, 0xfff5c5c6e9ull, 0x0ull);
    c->eip = 0x10538e85u; recomp_jump(c, 0x10495450u); return;  /* 10538e85 JMP 0x10495450 */
}
void fn_10538e8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e8du, 6u, 0x23938c181ull, 0x0ull);
    {   /* 10538e8d ADD ECX,0x23938 */
        uint32_t a_ = c->r[1], b_ = 0x23938u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538e93u, 5u, 0xffee00a8e9ull, 0x0ull);
    c->eip = 0x10538e93u; recomp_jump(c, 0x10418f40u); return;  /* 10538e93 JMP 0x10418f40 */
}
void fn_10538e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538e98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538e98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538e9bu, 6u, 0x2394cc181ull, 0x0ull);
    {   /* 10538e9b ADD ECX,0x2394c */
        uint32_t a_ = c->r[1], b_ = 0x2394cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538ea1u, 5u, 0xffedf92ae9ull, 0x0ull);
    c->eip = 0x10538ea1u; recomp_jump(c, 0x104187d0u); return;  /* 10538ea1 JMP 0x104187d0 */
}
void fn_10538ea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ea6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538ea6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538ea9u, 6u, 0x23994c181ull, 0x0ull);
    {   /* 10538ea9 ADD ECX,0x23994 */
        uint32_t a_ = c->r[1], b_ = 0x23994u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538eafu, 5u, 0xffec8edce9ull, 0x0ull);
    c->eip = 0x10538eafu; recomp_jump(c, 0x10401d90u); return;  /* 10538eaf JMP 0x10401d90 */
}
void fn_10538eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538eb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538eb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538eb7u, 6u, 0x23998c181ull, 0x0ull);
    {   /* 10538eb7 ADD ECX,0x23998 */
        uint32_t a_ = c->r[1], b_ = 0x23998u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538ebdu, 5u, 0xfff7011ee9ull, 0x0ull);
    c->eip = 0x10538ebdu; recomp_jump(c, 0x104a8fe0u); return;  /* 10538ebd JMP 0x104a8fe0 */
}
void fn_10538ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ec2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538ec2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538ec5u, 6u, 0x2399cc181ull, 0x0ull);
    {   /* 10538ec5 ADD ECX,0x2399c */
        uint32_t a_ = c->r[1], b_ = 0x2399cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538ecbu, 5u, 0xfff6f7a0e9ull, 0x0ull);
    c->eip = 0x10538ecbu; recomp_jump(c, 0x104a8670u); return;  /* 10538ecb JMP 0x104a8670 */
}
void fn_10538ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ed0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538ed0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538ed3u, 6u, 0x239a8c181ull, 0x0ull);
    {   /* 10538ed3 ADD ECX,0x239a8 */
        uint32_t a_ = c->r[1], b_ = 0x239a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538ed9u, 5u, 0xfff6f792e9ull, 0x0ull);
    c->eip = 0x10538ed9u; recomp_jump(c, 0x104a8670u); return;  /* 10538ed9 JMP 0x104a8670 */
}
void fn_10538ede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538edeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538ede MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538ee1u, 6u, 0x239b4c181ull, 0x0ull);
    {   /* 10538ee1 ADD ECX,0x239b4 */
        uint32_t a_ = c->r[1], b_ = 0x239b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538ee7u, 5u, 0xfff700f4e9ull, 0x0ull);
    c->eip = 0x10538ee7u; recomp_jump(c, 0x104a8fe0u); return;  /* 10538ee7 JMP 0x104a8fe0 */
}
void fn_10538eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538eecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538eec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538eefu, 6u, 0x239b8c181ull, 0x0ull);
    {   /* 10538eef ADD ECX,0x239b8 */
        uint32_t a_ = c->r[1], b_ = 0x239b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538ef5u, 5u, 0xfff700e6e9ull, 0x0ull);
    c->eip = 0x10538ef5u; recomp_jump(c, 0x104a8fe0u); return;  /* 10538ef5 JMP 0x104a8fe0 */
}
void fn_10538efa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538efau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538efa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538efdu, 6u, 0x239c8c181ull, 0x0ull);
    {   /* 10538efd ADD ECX,0x239c8 */
        uint32_t a_ = c->r[1], b_ = 0x239c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538f03u, 5u, 0xfff97bf8e9ull, 0x0ull);
    c->eip = 0x10538f03u; recomp_jump(c, 0x104d0b00u); return;  /* 10538f03 JMP 0x104d0b00 */
}
void fn_10538f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538f08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10538f08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538f0bu, 6u, 0x239ecc181ull, 0x0ull);
    {   /* 10538f0b ADD ECX,0x239ec */
        uint32_t a_ = c->r[1], b_ = 0x239ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10538f11u, 5u, 0xfff700cae9ull, 0x0ull);
    c->eip = 0x10538f11u; recomp_jump(c, 0x104a8fe0u); return;  /* 10538f11 JMP 0x104a8fe0 */
}
void fn_10538f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538f20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538f20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538f23u, 5u, 0xfff98268e9ull, 0x0ull);
    c->eip = 0x10538f23u; recomp_jump(c, 0x104d1190u); return;  /* 10538f23 JMP 0x104d1190 */
}
void fn_10538f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538f40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538f40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538f43u, 5u, 0xffec8e48e9ull, 0x0ull);
    c->eip = 0x10538f43u; recomp_jump(c, 0x10401d90u); return;  /* 10538f43 JMP 0x10401d90 */
}
void fn_10538f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538f48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10538f48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10538f4bu, 5u, 0xffec8e40e9ull, 0x0ull);
    c->eip = 0x10538f4bu; recomp_jump(c, 0x10401d90u); return;  /* 10538f4b JMP 0x10401d90 */
}
void fn_10538f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538f50u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10538f50 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10538f53u, 5u, 0xfff3ecb8e9ull, 0x0ull);
    c->eip = 0x10538f53u; recomp_jump(c, 0x10477c10u); return;  /* 10538f53 JMP 0x10477c10 */
}
void fn_10538f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538f70u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10538f70 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10538f73u, 1u, 0x50ull, 0x0ull);
    {   /* 10538f73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538f74u, 5u, 0xfffde44de8ull, 0x0ull);
    {   /* 10538f74 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538f79u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538f79u);
    s3_instruction(c, 0x10538f79u, 1u, 0x59ull, 0x0ull);
    {   /* 10538f79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538f7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538f7a RET */
}
void fn_10538f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538f90u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10538f90 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10538f93u, 1u, 0x50ull, 0x0ull);
    {   /* 10538f93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10538f94u, 5u, 0xfffde42de8ull, 0x0ull);
    {   /* 10538f94 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10538f99u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10538f99u);
    s3_instruction(c, 0x10538f99u, 1u, 0x59ull, 0x0ull);
    {   /* 10538f99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10538f9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10538f9a RET */
}
void fn_10538fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538fb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10538fb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10538fb3u, 5u, 0xffec8b08e9ull, 0x0ull);
    c->eip = 0x10538fb3u; recomp_jump(c, 0x10401ac0u); return;  /* 10538fb3 JMP 0x10401ac0 */
}
void fn_10538fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538fd0u, 6u, 0xffffe5848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe584u);  /* 10538fd0 LEA ECX,dword ptr [EBP + -0x1a7c] */
    s3_instruction(c, 0x10538fd6u, 5u, 0xfffaf6d5e9ull, 0x0ull);
    c->eip = 0x10538fd6u; recomp_jump(c, 0x104e86b0u); return;  /* 10538fd6 JMP 0x104e86b0 */
}
void fn_10538ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ff0u, 6u, 0xfffff7ac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7acu);  /* 10538ff0 LEA ECX,dword ptr [EBP + -0x854] */
    s3_instruction(c, 0x10538ff6u, 5u, 0xfff71fa5e9ull, 0x0ull);
    c->eip = 0x10538ff6u; recomp_jump(c, 0x104aafa0u); return;  /* 10538ff6 JMP 0x104aafa0 */
}
void fn_10538ffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10538ffbu, 6u, 0xffffef788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef78u);  /* 10538ffb LEA ECX,dword ptr [EBP + -0x1088] */
    s3_instruction(c, 0x10539001u, 5u, 0xfff71f9ae9ull, 0x0ull);
    c->eip = 0x10539001u; recomp_jump(c, 0x104aafa0u); return;  /* 10539001 JMP 0x104aafa0 */
}
void fn_10539010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539010u, 6u, 0xffffe7748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe774u);  /* 10539010 LEA ECX,dword ptr [EBP + -0x188c] */
    s3_instruction(c, 0x10539016u, 5u, 0xfffaf695e9ull, 0x0ull);
    c->eip = 0x10539016u; recomp_jump(c, 0x104e86b0u); return;  /* 10539016 JMP 0x104e86b0 */
}
void fn_10539030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539030u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539030 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539033u, 5u, 0xffec8a88e9ull, 0x0ull);
    c->eip = 0x10539033u; recomp_jump(c, 0x10401ac0u); return;  /* 10539033 JMP 0x10401ac0 */
}
void fn_10539050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539050u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10539050 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10539053u, 5u, 0xffec8d38e9ull, 0x0ull);
    c->eip = 0x10539053u; recomp_jump(c, 0x10401d90u); return;  /* 10539053 JMP 0x10401d90 */
}
void fn_10539058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539058u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10539058 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053905bu, 5u, 0xfff99240e9ull, 0x0ull);
    c->eip = 0x1053905bu; recomp_jump(c, 0x104d22a0u); return;  /* 1053905b JMP 0x104d22a0 */
}
void fn_10539060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539060u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 10539060 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10539063u, 5u, 0xffec8d28e9ull, 0x0ull);
    c->eip = 0x10539063u; recomp_jump(c, 0x10401d90u); return;  /* 10539063 JMP 0x10401d90 */
}
void fn_10539080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539080u, 6u, 0xffffdfa08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfa0u);  /* 10539080 LEA ECX,dword ptr [EBP + -0x2060] */
    s3_instruction(c, 0x10539086u, 5u, 0xffec8a35e9ull, 0x0ull);
    c->eip = 0x10539086u; recomp_jump(c, 0x10401ac0u); return;  /* 10539086 JMP 0x10401ac0 */
}
void fn_1053908b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053908bu, 6u, 0xffffd5788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffd578u);  /* 1053908b LEA ECX,dword ptr [EBP + -0x2a88] */
    s3_instruction(c, 0x10539091u, 5u, 0xffec8a2ae9ull, 0x0ull);
    c->eip = 0x10539091u; recomp_jump(c, 0x10401ac0u); return;  /* 10539091 JMP 0x10401ac0 */
}
void fn_10539096(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539096u, 6u, 0xffffd5748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffd574u);  /* 10539096 LEA ECX,dword ptr [EBP + -0x2a8c] */
    s3_instruction(c, 0x1053909cu, 5u, 0xffec8a1fe9ull, 0x0ull);
    c->eip = 0x1053909cu; recomp_jump(c, 0x10401ac0u); return;  /* 1053909c JMP 0x10401ac0 */
}
void fn_105390a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105390a1u, 6u, 0xffffdf9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdf9cu);  /* 105390a1 LEA ECX,dword ptr [EBP + -0x2064] */
    s3_instruction(c, 0x105390a7u, 5u, 0xffec8ce4e9ull, 0x0ull);
    c->eip = 0x105390a7u; recomp_jump(c, 0x10401d90u); return;  /* 105390a7 JMP 0x10401d90 */
}
void fn_105390c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105390c0u, 6u, 0xffffdfa08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfa0u);  /* 105390c0 LEA ECX,dword ptr [EBP + -0x2060] */
    s3_instruction(c, 0x105390c6u, 5u, 0xffec89f5e9ull, 0x0ull);
    c->eip = 0x105390c6u; recomp_jump(c, 0x10401ac0u); return;  /* 105390c6 JMP 0x10401ac0 */
}
void fn_105390cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105390cbu, 6u, 0xffffd740858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffd740u));  /* 105390cb MOV EAX,dword ptr [EBP + -0x28c0] */
    s3_instruction(c, 0x105390d1u, 3u, 0x1e083ull, 0x0ull);
    {   /* 105390d1 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105390d4u, 6u, 0x12840full, 0x0ull);
    if (c->eflags_zf) { goto L_105390ec; }  /* 105390d4 JE 0x105390ec */
    s3_instruction(c, 0x105390dau, 7u, 0xfeffffd740a583ull, 0x0ull);
    {   /* 105390da AND dword ptr [EBP + -0x28c0],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffd740u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105390e1u, 6u, 0xffffd7488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffd748u);  /* 105390e1 LEA ECX,dword ptr [EBP + -0x28b8] */
    s3_instruction(c, 0x105390e7u, 5u, 0xffec8ca4e9ull, 0x0ull);
    c->eip = 0x105390e7u; recomp_jump(c, 0x10401d90u); return;  /* 105390e7 JMP 0x10401d90 */
L_105390ec: ;
    s3_instruction(c, 0x105390ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105390ec RET */
}
void fn_105390ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105390edu, 6u, 0xffffdf648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdf64u);  /* 105390ed LEA ECX,dword ptr [EBP + -0x209c] */
    s3_instruction(c, 0x105390f3u, 5u, 0xfff32cc8e9ull, 0x0ull);
    c->eip = 0x105390f3u; recomp_jump(c, 0x1046bdc0u); return;  /* 105390f3 JMP 0x1046bdc0 */
}
void fn_10539110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539110u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539110 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539113u, 5u, 0xfff98078e9ull, 0x0ull);
    c->eip = 0x10539113u; recomp_jump(c, 0x104d1190u); return;  /* 10539113 JMP 0x104d1190 */
}
void fn_10539130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539130u, 6u, 0xffffdfa08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfa0u);  /* 10539130 LEA ECX,dword ptr [EBP + -0x2060] */
    s3_instruction(c, 0x10539136u, 5u, 0xffec8985e9ull, 0x0ull);
    c->eip = 0x10539136u; recomp_jump(c, 0x10401ac0u); return;  /* 10539136 JMP 0x10401ac0 */
}
void fn_1053913b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053913bu, 6u, 0xffffd780858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffd780u));  /* 1053913b MOV EAX,dword ptr [EBP + -0x2880] */
    s3_instruction(c, 0x10539141u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10539141 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10539144u, 6u, 0x12840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053915c; }  /* 10539144 JE 0x1053915c */
    s3_instruction(c, 0x1053914au, 7u, 0xfeffffd780a583ull, 0x0ull);
    {   /* 1053914a AND dword ptr [EBP + -0x2880],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffd780u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10539151u, 6u, 0xffffd7888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffd788u);  /* 10539151 LEA ECX,dword ptr [EBP + -0x2878] */
    s3_instruction(c, 0x10539157u, 5u, 0xffec8c34e9ull, 0x0ull);
    c->eip = 0x10539157u; recomp_jump(c, 0x10401d90u); return;  /* 10539157 JMP 0x10401d90 */
L_1053915c: ;
    s3_instruction(c, 0x1053915cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053915c RET */
}
void fn_10539170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539170u, 6u, 0xfffffccc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcccu);  /* 10539170 LEA ECX,dword ptr [EBP + -0x334] */
    s3_instruction(c, 0x10539176u, 5u, 0xffedb085e9ull, 0x0ull);
    c->eip = 0x10539176u; recomp_jump(c, 0x10414200u); return;  /* 10539176 JMP 0x10414200 */
}
void fn_1053917b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053917bu, 6u, 0xfffff29c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff29cu);  /* 1053917b LEA ECX,dword ptr [EBP + -0xd64] */
    s3_instruction(c, 0x10539181u, 5u, 0xffedb72ae9ull, 0x0ull);
    c->eip = 0x10539181u; recomp_jump(c, 0x104148b0u); return;  /* 10539181 JMP 0x104148b0 */
}
void fn_10539190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539190u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10539190 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10539193u, 1u, 0x50ull, 0x0ull);
    {   /* 10539193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539194u, 5u, 0xfffde22de8ull, 0x0ull);
    {   /* 10539194 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539199u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539199u);
    s3_instruction(c, 0x10539199u, 1u, 0x59ull, 0x0ull);
    {   /* 10539199 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053919au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053919a RET */
}
void fn_1053919b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053919bu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1053919b MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053919eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053919e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053919fu, 5u, 0xfffde222e8ull, 0x0ull);
    {   /* 1053919f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105391a4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105391a4u);
    s3_instruction(c, 0x105391a4u, 1u, 0x59ull, 0x0ull);
    {   /* 105391a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105391a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105391a5 RET */
}
void fn_105391a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105391a6u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 105391a6 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x105391a9u, 1u, 0x50ull, 0x0ull);
    {   /* 105391a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105391aau, 5u, 0xfffde217e8ull, 0x0ull);
    {   /* 105391aa CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105391afu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105391afu);
    s3_instruction(c, 0x105391afu, 1u, 0x59ull, 0x0ull);
    {   /* 105391af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105391b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105391b0 RET */
}
void fn_105391b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105391b1u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 105391b1 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x105391b4u, 1u, 0x50ull, 0x0ull);
    {   /* 105391b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105391b5u, 5u, 0xfffde20ce8ull, 0x0ull);
    {   /* 105391b5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105391bau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105391bau);
    s3_instruction(c, 0x105391bau, 1u, 0x59ull, 0x0ull);
    {   /* 105391ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105391bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105391bb RET */
}
void fn_105391d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105391d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105391d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105391d3u, 5u, 0xfff97fb8e9ull, 0x0ull);
    c->eip = 0x105391d3u; recomp_jump(c, 0x104d1190u); return;  /* 105391d3 JMP 0x104d1190 */
}
void fn_105391f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105391f0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 105391f0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105391f3u, 1u, 0x50ull, 0x0ull);
    {   /* 105391f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105391f4u, 5u, 0xfffde1cde8ull, 0x0ull);
    {   /* 105391f4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105391f9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105391f9u);
    s3_instruction(c, 0x105391f9u, 1u, 0x59ull, 0x0ull);
    {   /* 105391f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105391fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105391fa RET */
}
void fn_105391fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105391fbu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 105391fb MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x105391feu, 1u, 0x50ull, 0x0ull);
    {   /* 105391fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105391ffu, 5u, 0xfffde1c2e8ull, 0x0ull);
    {   /* 105391ff CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539204u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539204u);
    s3_instruction(c, 0x10539204u, 1u, 0x59ull, 0x0ull);
    {   /* 10539204 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539205u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539205 RET */
}
void fn_10539206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539206u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 10539206 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10539209u, 1u, 0x50ull, 0x0ull);
    {   /* 10539209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053920au, 5u, 0xfffde1b7e8ull, 0x0ull);
    {   /* 1053920a CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053920fu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053920fu);
    s3_instruction(c, 0x1053920fu, 1u, 0x59ull, 0x0ull);
    {   /* 1053920f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539210u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539210 RET */
}
void fn_10539211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539211u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10539211 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10539214u, 1u, 0x50ull, 0x0ull);
    {   /* 10539214 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539215u, 5u, 0xfffde1ace8ull, 0x0ull);
    {   /* 10539215 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053921au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053921au);
    s3_instruction(c, 0x1053921au, 1u, 0x59ull, 0x0ull);
    {   /* 1053921a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053921bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053921b RET */
}
void fn_1053921c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053921cu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1053921c MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053921fu, 1u, 0x50ull, 0x0ull);
    {   /* 1053921f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539220u, 5u, 0xfffde1a1e8ull, 0x0ull);
    {   /* 10539220 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539225u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539225u);
    s3_instruction(c, 0x10539225u, 1u, 0x59ull, 0x0ull);
    {   /* 10539225 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539226u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539226 RET */
}
void fn_10539240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539240u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 10539240 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x10539246u, 5u, 0xfff4d855e9ull, 0x0ull);
    c->eip = 0x10539246u; recomp_jump(c, 0x10486aa0u); return;  /* 10539246 JMP 0x10486aa0 */
}
void fn_1053924b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053924bu, 6u, 0xffffff70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 1053924b MOV EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x10539251u, 1u, 0x50ull, 0x0ull);
    {   /* 10539251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539252u, 5u, 0xfffde16fe8ull, 0x0ull);
    {   /* 10539252 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539257u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539257u);
    s3_instruction(c, 0x10539257u, 1u, 0x59ull, 0x0ull);
    {   /* 10539257 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539258u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539258 RET */
}
void fn_10539270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539270u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10539270 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539273u, 1u, 0x50ull, 0x0ull);
    {   /* 10539273 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539274u, 5u, 0xfffde14de8ull, 0x0ull);
    {   /* 10539274 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539279u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539279u);
    s3_instruction(c, 0x10539279u, 1u, 0x59ull, 0x0ull);
    {   /* 10539279 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053927au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053927a RET */
}
void fn_10539290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539290u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10539290 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10539293u, 1u, 0x50ull, 0x0ull);
    {   /* 10539293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539294u, 5u, 0xfffde12de8ull, 0x0ull);
    {   /* 10539294 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539299u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539299u);
    s3_instruction(c, 0x10539299u, 1u, 0x59ull, 0x0ull);
    {   /* 10539299 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053929au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053929a RET */
}
void fn_1053929b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053929bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053929b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053929eu, 5u, 0xfff97eede9ull, 0x0ull);
    c->eip = 0x1053929eu; recomp_jump(c, 0x104d1190u); return;  /* 1053929e JMP 0x104d1190 */
}
void fn_105392b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105392b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 105392b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x105392b3u, 5u, 0xfff97ed8e9ull, 0x0ull);
    c->eip = 0x105392b3u; recomp_jump(c, 0x104d1190u); return;  /* 105392b3 JMP 0x104d1190 */
}
void fn_105392d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105392d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105392d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105392d3u, 5u, 0xfff97eb8e9ull, 0x0ull);
    c->eip = 0x105392d3u; recomp_jump(c, 0x104d1190u); return;  /* 105392d3 JMP 0x104d1190 */
}
void fn_105392f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105392f0u, 6u, 0xffffdc8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdc8cu);  /* 105392f0 LEA ECX,dword ptr [EBP + -0x2374] */
    s3_instruction(c, 0x105392f6u, 5u, 0xfff2f4b5e9ull, 0x0ull);
    c->eip = 0x105392f6u; recomp_jump(c, 0x104687b0u); return;  /* 105392f6 JMP 0x104687b0 */
}
void fn_105392fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105392fbu, 6u, 0xffffdc888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdc88u);  /* 105392fb LEA ECX,dword ptr [EBP + -0x2378] */
    s3_instruction(c, 0x10539301u, 5u, 0xfff97e8ae9ull, 0x0ull);
    c->eip = 0x10539301u; recomp_jump(c, 0x104d1190u); return;  /* 10539301 JMP 0x104d1190 */
}
void fn_10539310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539310u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539310 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539313u, 5u, 0xfff97e78e9ull, 0x0ull);
    c->eip = 0x10539313u; recomp_jump(c, 0x104d1190u); return;  /* 10539313 JMP 0x104d1190 */
}
void fn_10539330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539330u, 6u, 0xfff7ffac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfff7ffacu);  /* 10539330 LEA ECX,dword ptr [EBP + -0x80054] */
    s3_instruction(c, 0x10539336u, 5u, 0xfff2f855e9ull, 0x0ull);
    c->eip = 0x10539336u; recomp_jump(c, 0x10468b90u); return;  /* 10539336 JMP 0x10468b90 */
}
void fn_1053933b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053933bu, 6u, 0xfff7ffa88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfff7ffa8u);  /* 1053933b LEA ECX,dword ptr [EBP + -0x80058] */
    s3_instruction(c, 0x10539341u, 5u, 0xfff97e4ae9ull, 0x0ull);
    c->eip = 0x10539341u; recomp_jump(c, 0x104d1190u); return;  /* 10539341 JMP 0x104d1190 */
}
void fn_10539346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539346u, 6u, 0xfff7ff8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfff7ff8cu);  /* 10539346 LEA ECX,dword ptr [EBP + -0x80074] */
    s3_instruction(c, 0x1053934cu, 5u, 0xfffa38dfe9ull, 0x0ull);
    c->eip = 0x1053934cu; recomp_jump(c, 0x104dcc30u); return;  /* 1053934c JMP 0x104dcc30 */
}
void fn_10539360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539360u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10539360 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10539363u, 5u, 0xfff3b118e9ull, 0x0ull);
    c->eip = 0x10539363u; recomp_jump(c, 0x10474480u); return;  /* 10539363 JMP 0x10474480 */
}
void fn_10539380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539380u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 10539380 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x10539383u, 5u, 0xfff30048e9ull, 0x0ull);
    c->eip = 0x10539383u; recomp_jump(c, 0x104693d0u); return;  /* 10539383 JMP 0x104693d0 */
}
void fn_105393a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105393a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105393a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105393a3u, 5u, 0xfff97de8e9ull, 0x0ull);
    c->eip = 0x105393a3u; recomp_jump(c, 0x104d1190u); return;  /* 105393a3 JMP 0x104d1190 */
}
void fn_105393c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105393c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 105393c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x105393c3u, 5u, 0xfff97e28e9ull, 0x0ull);
    c->eip = 0x105393c3u; recomp_jump(c, 0x104d11f0u); return;  /* 105393c3 JMP 0x104d11f0 */
}
void fn_105393c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105393c8u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 105393c8 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x105393cbu, 1u, 0x50ull, 0x0ull);
    {   /* 105393cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105393ccu, 5u, 0xfffddff5e8ull, 0x0ull);
    {   /* 105393cc CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105393d1u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105393d1u);
    s3_instruction(c, 0x105393d1u, 1u, 0x59ull, 0x0ull);
    {   /* 105393d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105393d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105393d2 RET */
}
void fn_105393d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105393d3u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 105393d3 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x105393d6u, 1u, 0x50ull, 0x0ull);
    {   /* 105393d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105393d7u, 5u, 0xfffddfeae8ull, 0x0ull);
    {   /* 105393d7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105393dcu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105393dcu);
    s3_instruction(c, 0x105393dcu, 1u, 0x59ull, 0x0ull);
    {   /* 105393dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105393ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105393dd RET */
}
void fn_105393de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105393deu, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 105393de MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x105393e1u, 1u, 0x50ull, 0x0ull);
    {   /* 105393e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105393e2u, 5u, 0xfffddfdfe8ull, 0x0ull);
    {   /* 105393e2 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105393e7u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105393e7u);
    s3_instruction(c, 0x105393e7u, 1u, 0x59ull, 0x0ull);
    {   /* 105393e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105393e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105393e8 RET */
}
void fn_105393e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105393e9u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 105393e9 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x105393ecu, 1u, 0x50ull, 0x0ull);
    {   /* 105393ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105393edu, 5u, 0xfffddfd4e8ull, 0x0ull);
    {   /* 105393ed CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105393f2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105393f2u);
    s3_instruction(c, 0x105393f2u, 1u, 0x59ull, 0x0ull);
    {   /* 105393f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105393f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105393f3 RET */
}
void fn_105393f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105393f4u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 105393f4 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x105393f7u, 1u, 0x50ull, 0x0ull);
    {   /* 105393f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105393f8u, 5u, 0xfffddfc9e8ull, 0x0ull);
    {   /* 105393f8 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105393fdu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105393fdu);
    s3_instruction(c, 0x105393fdu, 1u, 0x59ull, 0x0ull);
    {   /* 105393fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105393feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105393fe RET */
}
void fn_105393ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105393ffu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 105393ff LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10539402u, 5u, 0xfff97d89e9ull, 0x0ull);
    c->eip = 0x10539402u; recomp_jump(c, 0x104d1190u); return;  /* 10539402 JMP 0x104d1190 */
}
void fn_10539407(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539407u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 10539407 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x1053940au, 1u, 0x50ull, 0x0ull);
    {   /* 1053940a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053940bu, 5u, 0xfffddfb6e8ull, 0x0ull);
    {   /* 1053940b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539410u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539410u);
    s3_instruction(c, 0x10539410u, 1u, 0x59ull, 0x0ull);
    {   /* 10539410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539411u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539411 RET */
}
void fn_10539412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539412u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 10539412 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x10539415u, 1u, 0x50ull, 0x0ull);
    {   /* 10539415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539416u, 5u, 0xfffddfabe8ull, 0x0ull);
    {   /* 10539416 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053941bu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053941bu);
    s3_instruction(c, 0x1053941bu, 1u, 0x59ull, 0x0ull);
    {   /* 1053941b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053941cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053941c RET */
}
void fn_10539430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539430u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539430 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539433u, 5u, 0xfff6fba8e9ull, 0x0ull);
    c->eip = 0x10539433u; recomp_jump(c, 0x104a8fe0u); return;  /* 10539433 JMP 0x104a8fe0 */
}
void fn_10539438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539438u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 10539438 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1053943bu, 1u, 0x50ull, 0x0ull);
    {   /* 1053943b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053943cu, 5u, 0xfffa579fe8ull, 0x0ull);
    {   /* 1053943c CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539441u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x10539441u);
    s3_instruction(c, 0x10539441u, 1u, 0x59ull, 0x0ull);
    {   /* 10539441 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539442u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539442 RET */
}
void fn_10539443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539443u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 10539443 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10539446u, 5u, 0xfff76b75e9ull, 0x0ull);
    c->eip = 0x10539446u; recomp_jump(c, 0x104affc0u); return;  /* 10539446 JMP 0x104affc0 */
}
void fn_1053944b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053944bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1053944b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1053944eu, 5u, 0xffec893de9ull, 0x0ull);
    c->eip = 0x1053944eu; recomp_jump(c, 0x10401d90u); return;  /* 1053944e JMP 0x10401d90 */
}
void fn_10539453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539453u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 10539453 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x10539456u, 5u, 0xfff97d35e9ull, 0x0ull);
    c->eip = 0x10539456u; recomp_jump(c, 0x104d1190u); return;  /* 10539456 JMP 0x104d1190 */
}
void fn_1053945b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053945bu, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 1053945b MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1053945eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053945e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053945fu, 5u, 0xfffddf62e8ull, 0x0ull);
    {   /* 1053945f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539464u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539464u);
    s3_instruction(c, 0x10539464u, 1u, 0x59ull, 0x0ull);
    {   /* 10539464 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539465u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539465 RET */
}
void fn_10539466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539466u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 10539466 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x10539469u, 5u, 0xfff97d22e9ull, 0x0ull);
    c->eip = 0x10539469u; recomp_jump(c, 0x104d1190u); return;  /* 10539469 JMP 0x104d1190 */
}
void fn_1053946e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053946eu, 3u, 0x80458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff80u));  /* 1053946e MOV EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x10539471u, 1u, 0x50ull, 0x0ull);
    {   /* 10539471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539472u, 5u, 0xfffddf4fe8ull, 0x0ull);
    {   /* 10539472 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539477u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539477u);
    s3_instruction(c, 0x10539477u, 1u, 0x59ull, 0x0ull);
    {   /* 10539477 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539478u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539478 RET */
}
void fn_10539479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539479u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 10539479 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x1053947cu, 5u, 0xfff97d0fe9ull, 0x0ull);
    c->eip = 0x1053947cu; recomp_jump(c, 0x104d1190u); return;  /* 1053947c JMP 0x104d1190 */
}
void fn_10539481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539481u, 6u, 0xffffff78858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff78u));  /* 10539481 MOV EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x10539487u, 1u, 0x50ull, 0x0ull);
    {   /* 10539487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539488u, 5u, 0xfffa5753e8ull, 0x0ull);
    {   /* 10539488 CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053948du);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x1053948du);
    s3_instruction(c, 0x1053948du, 1u, 0x59ull, 0x0ull);
    {   /* 1053948d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053948eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053948e RET */
}
void fn_1053948f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053948fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1053948f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10539492u, 5u, 0xfff76b29e9ull, 0x0ull);
    c->eip = 0x10539492u; recomp_jump(c, 0x104affc0u); return;  /* 10539492 JMP 0x104affc0 */
}
void fn_105394b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105394b0u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 105394b0 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x105394b6u, 5u, 0xffec88d5e9ull, 0x0ull);
    c->eip = 0x105394b6u; recomp_jump(c, 0x10401d90u); return;  /* 105394b6 JMP 0x10401d90 */
}
void fn_105394bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105394bbu, 6u, 0xfffff6c48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6c4u);  /* 105394bb LEA ECX,dword ptr [EBP + -0x93c] */
    s3_instruction(c, 0x105394c1u, 5u, 0xfff6783ae9ull, 0x0ull);
    c->eip = 0x105394c1u; recomp_jump(c, 0x104a0d00u); return;  /* 105394c1 JMP 0x104a0d00 */
}
void fn_105394c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105394c6u, 6u, 0xfffff618858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff618u));  /* 105394c6 MOV EAX,dword ptr [EBP + -0x9e8] */
    s3_instruction(c, 0x105394ccu, 1u, 0x50ull, 0x0ull);
    {   /* 105394cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105394cdu, 5u, 0xfffddef4e8ull, 0x0ull);
    {   /* 105394cd CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105394d2u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105394d2u);
    s3_instruction(c, 0x105394d2u, 1u, 0x59ull, 0x0ull);
    {   /* 105394d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105394d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105394d3 RET */
}
void fn_105394d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105394d4u, 6u, 0xfffff610858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff610u));  /* 105394d4 MOV EAX,dword ptr [EBP + -0x9f0] */
    s3_instruction(c, 0x105394dau, 1u, 0x50ull, 0x0ull);
    {   /* 105394da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105394dbu, 5u, 0xfffddee6e8ull, 0x0ull);
    {   /* 105394db CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105394e0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105394e0u);
    s3_instruction(c, 0x105394e0u, 1u, 0x59ull, 0x0ull);
    {   /* 105394e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105394e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105394e1 RET */
}
void fn_105394e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105394e2u, 6u, 0xfffff62c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff62cu);  /* 105394e2 LEA ECX,dword ptr [EBP + -0x9d4] */
    s3_instruction(c, 0x105394e8u, 5u, 0xfff2c7c3e9ull, 0x0ull);
    c->eip = 0x105394e8u; recomp_jump(c, 0x10465cb0u); return;  /* 105394e8 JMP 0x10465cb0 */
}
void fn_10539500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539500u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 10539500 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x10539503u, 5u, 0xfff2cb48e9ull, 0x0ull);
    c->eip = 0x10539503u; recomp_jump(c, 0x10466050u); return;  /* 10539503 JMP 0x10466050 */
}
void fn_10539520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539520u, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 10539520 LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x10539526u, 5u, 0xfff77d55e9ull, 0x0ull);
    c->eip = 0x10539526u; recomp_jump(c, 0x104b1280u); return;  /* 10539526 JMP 0x104b1280 */
}
void fn_1053952b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053952bu, 6u, 0xfffff1d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1d0u);  /* 1053952b LEA ECX,dword ptr [EBP + -0xe30] */
    s3_instruction(c, 0x10539531u, 5u, 0xffec885ae9ull, 0x0ull);
    c->eip = 0x10539531u; recomp_jump(c, 0x10401d90u); return;  /* 10539531 JMP 0x10401d90 */
}
void fn_10539536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539536u, 6u, 0xfffff5d48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5d4u);  /* 10539536 LEA ECX,dword ptr [EBP + -0xa2c] */
    s3_instruction(c, 0x1053953cu, 5u, 0xffec884fe9ull, 0x0ull);
    c->eip = 0x1053953cu; recomp_jump(c, 0x10401d90u); return;  /* 1053953c JMP 0x10401d90 */
}
void fn_10539550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539550u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539550 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539553u, 5u, 0xffec8838e9ull, 0x0ull);
    c->eip = 0x10539553u; recomp_jump(c, 0x10401d90u); return;  /* 10539553 JMP 0x10401d90 */
}
void fn_10539558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539558u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539558 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053955bu, 5u, 0xffec8830e9ull, 0x0ull);
    c->eip = 0x1053955bu; recomp_jump(c, 0x10401d90u); return;  /* 1053955b JMP 0x10401d90 */
}
void fn_10539570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539570u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539570 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539573u, 5u, 0xffec8818e9ull, 0x0ull);
    c->eip = 0x10539573u; recomp_jump(c, 0x10401d90u); return;  /* 10539573 JMP 0x10401d90 */
}
void fn_10539578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539578u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10539578 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053957bu, 5u, 0xffec8810e9ull, 0x0ull);
    c->eip = 0x1053957bu; recomp_jump(c, 0x10401d90u); return;  /* 1053957b JMP 0x10401d90 */
}
void fn_10539590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539590u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539590 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539593u, 5u, 0xffec87f8e9ull, 0x0ull);
    c->eip = 0x10539593u; recomp_jump(c, 0x10401d90u); return;  /* 10539593 JMP 0x10401d90 */
}
void fn_105395b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105395b0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 105395b0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x105395b3u, 5u, 0xfff78638e9ull, 0x0ull);
    c->eip = 0x105395b3u; recomp_jump(c, 0x104b1bf0u); return;  /* 105395b3 JMP 0x104b1bf0 */
}
void fn_105395d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105395d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105395d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105395d3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 105395d3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x105395d6u, 5u, 0xffee9e15e9ull, 0x0ull);
    c->eip = 0x105395d6u; recomp_jump(c, 0x104233f0u); return;  /* 105395d6 JMP 0x104233f0 */
}
void fn_105395db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105395dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105395db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105395deu, 3u, 0x8c183ull, 0x0ull);
    {   /* 105395de ADD ECX,0x8 */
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
    s3_instruction(c, 0x105395e1u, 5u, 0xffee9e0ae9ull, 0x0ull);
    c->eip = 0x105395e1u; recomp_jump(c, 0x104233f0u); return;  /* 105395e1 JMP 0x104233f0 */
}
void fn_105395f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105395f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105395f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105395f3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 105395f3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x105395f6u, 5u, 0xffee9df5e9ull, 0x0ull);
    c->eip = 0x105395f6u; recomp_jump(c, 0x104233f0u); return;  /* 105395f6 JMP 0x104233f0 */
}
void fn_105395fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105395fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105395fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105395feu, 3u, 0x8c183ull, 0x0ull);
    {   /* 105395fe ADD ECX,0x8 */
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
    s3_instruction(c, 0x10539601u, 5u, 0xffee9deae9ull, 0x0ull);
    c->eip = 0x10539601u; recomp_jump(c, 0x104233f0u); return;  /* 10539601 JMP 0x104233f0 */
}
void fn_10539610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539610u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539610 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539613u, 5u, 0xffec8778e9ull, 0x0ull);
    c->eip = 0x10539613u; recomp_jump(c, 0x10401d90u); return;  /* 10539613 JMP 0x10401d90 */
}
void fn_10539618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539618u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539618 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053961bu, 5u, 0xffec8770e9ull, 0x0ull);
    c->eip = 0x1053961bu; recomp_jump(c, 0x10401d90u); return;  /* 1053961b JMP 0x10401d90 */
}
void fn_10539620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539620u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539620 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539623u, 5u, 0xffec8768e9ull, 0x0ull);
    c->eip = 0x10539623u; recomp_jump(c, 0x10401d90u); return;  /* 10539623 JMP 0x10401d90 */
}
void fn_10539628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539628u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10539628 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053962bu, 5u, 0xffec8760e9ull, 0x0ull);
    c->eip = 0x1053962bu; recomp_jump(c, 0x10401d90u); return;  /* 1053962b JMP 0x10401d90 */
}
void fn_10539640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539640u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539640 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539643u, 5u, 0xfff97b48e9ull, 0x0ull);
    c->eip = 0x10539643u; recomp_jump(c, 0x104d1190u); return;  /* 10539643 JMP 0x104d1190 */
}
void fn_10539660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539660u, 6u, 0xffffdd8c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffdd8cu));  /* 10539660 MOV EAX,dword ptr [EBP + -0x2274] */
    s3_instruction(c, 0x10539666u, 1u, 0x50ull, 0x0ull);
    {   /* 10539666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539667u, 5u, 0xfffddd5ae8ull, 0x0ull);
    {   /* 10539667 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053966cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053966cu);
    s3_instruction(c, 0x1053966cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053966c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053966du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053966d RET */
}
void fn_1053966e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053966eu, 6u, 0xffffdd84858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffdd84u));  /* 1053966e MOV EAX,dword ptr [EBP + -0x227c] */
    s3_instruction(c, 0x10539674u, 1u, 0x50ull, 0x0ull);
    {   /* 10539674 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539675u, 5u, 0xfffddd4ce8ull, 0x0ull);
    {   /* 10539675 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053967au);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053967au);
    s3_instruction(c, 0x1053967au, 1u, 0x59ull, 0x0ull);
    {   /* 1053967a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053967bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053967b RET */
}
void fn_1053967c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053967cu, 6u, 0xffffdd948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdd94u);  /* 1053967c LEA ECX,dword ptr [EBP + -0x226c] */
    s3_instruction(c, 0x10539682u, 5u, 0xfff51e19e9ull, 0x0ull);
    c->eip = 0x10539682u; recomp_jump(c, 0x1048b4a0u); return;  /* 10539682 JMP 0x1048b4a0 */
}
void fn_105396a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105396a0u, 6u, 0xfffffdd0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdd0u));  /* 105396a0 MOV EAX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x105396a6u, 1u, 0x50ull, 0x0ull);
    {   /* 105396a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105396a7u, 5u, 0xfffddd1ae8ull, 0x0ull);
    {   /* 105396a7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105396acu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105396acu);
    s3_instruction(c, 0x105396acu, 1u, 0x59ull, 0x0ull);
    {   /* 105396ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105396adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105396ad RET */
}
void fn_105396c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105396c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105396c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105396c3u, 5u, 0xffec86c8e9ull, 0x0ull);
    c->eip = 0x105396c3u; recomp_jump(c, 0x10401d90u); return;  /* 105396c3 JMP 0x10401d90 */
}
void fn_105396e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105396e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105396e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105396e3u, 5u, 0xfff97aa8e9ull, 0x0ull);
    c->eip = 0x105396e3u; recomp_jump(c, 0x104d1190u); return;  /* 105396e3 JMP 0x104d1190 */
}
void fn_105396e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105396e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 105396e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x105396ebu, 5u, 0xfff97aa0e9ull, 0x0ull);
    c->eip = 0x105396ebu; recomp_jump(c, 0x104d1190u); return;  /* 105396eb JMP 0x104d1190 */
}
void fn_105396f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105396f0u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 105396f0 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x105396f3u, 1u, 0x50ull, 0x0ull);
    {   /* 105396f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105396f4u, 5u, 0xfffddccde8ull, 0x0ull);
    {   /* 105396f4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105396f9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105396f9u);
    s3_instruction(c, 0x105396f9u, 1u, 0x59ull, 0x0ull);
    {   /* 105396f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105396fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105396fa RET */
}
void fn_10539710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539710u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10539710 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539713u, 1u, 0x50ull, 0x0ull);
    {   /* 10539713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539714u, 5u, 0xfffddcade8ull, 0x0ull);
    {   /* 10539714 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539719u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539719u);
    s3_instruction(c, 0x10539719u, 1u, 0x59ull, 0x0ull);
    {   /* 10539719 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053971au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053971a RET */
}
void fn_10539730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539730u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10539730 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539733u, 1u, 0x50ull, 0x0ull);
    {   /* 10539733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539734u, 5u, 0xfffddc8de8ull, 0x0ull);
    {   /* 10539734 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539739u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539739u);
    s3_instruction(c, 0x10539739u, 1u, 0x59ull, 0x0ull);
    {   /* 10539739 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053973au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053973a RET */
}
void fn_10539750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539750u, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 10539750 LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x10539756u, 5u, 0xffec8635e9ull, 0x0ull);
    c->eip = 0x10539756u; recomp_jump(c, 0x10401d90u); return;  /* 10539756 JMP 0x10401d90 */
}
void fn_10539770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539770u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539770 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539773u, 5u, 0xfff97a18e9ull, 0x0ull);
    c->eip = 0x10539773u; recomp_jump(c, 0x104d1190u); return;  /* 10539773 JMP 0x104d1190 */
}
void fn_10539778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539778u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 10539778 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1053977bu, 5u, 0xffeffe30e9ull, 0x0ull);
    c->eip = 0x1053977bu; recomp_jump(c, 0x104395b0u); return;  /* 1053977b JMP 0x104395b0 */
}
void fn_10539790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539790u, 6u, 0xfffffddc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffddcu));  /* 10539790 MOV EAX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x10539796u, 1u, 0x50ull, 0x0ull);
    {   /* 10539796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539797u, 5u, 0xfffddc2ae8ull, 0x0ull);
    {   /* 10539797 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053979cu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053979cu);
    s3_instruction(c, 0x1053979cu, 1u, 0x59ull, 0x0ull);
    {   /* 1053979c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053979du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053979d RET */
}
void fn_1053979e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053979eu, 6u, 0xfffffdd4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdd4u));  /* 1053979e MOV EAX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x105397a4u, 1u, 0x50ull, 0x0ull);
    {   /* 105397a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105397a5u, 5u, 0xfffddc1ce8ull, 0x0ull);
    {   /* 105397a5 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105397aau);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105397aau);
    s3_instruction(c, 0x105397aau, 1u, 0x59ull, 0x0ull);
    {   /* 105397aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105397abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105397ab RET */
}
void fn_105397c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105397c0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 105397c0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105397c3u, 1u, 0x50ull, 0x0ull);
    {   /* 105397c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105397c4u, 5u, 0xfffddbfde8ull, 0x0ull);
    {   /* 105397c4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105397c9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105397c9u);
    s3_instruction(c, 0x105397c9u, 1u, 0x59ull, 0x0ull);
    {   /* 105397c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105397cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105397ca RET */
}
void fn_105397cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105397cbu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 105397cb MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x105397ceu, 1u, 0x50ull, 0x0ull);
    {   /* 105397ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105397cfu, 5u, 0xfffddbf2e8ull, 0x0ull);
    {   /* 105397cf CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105397d4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105397d4u);
    s3_instruction(c, 0x105397d4u, 1u, 0x59ull, 0x0ull);
    {   /* 105397d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105397d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105397d5 RET */
}
void fn_105397e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105397e0u, 6u, 0xfffffddc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffddcu));  /* 105397e0 MOV EAX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x105397e6u, 1u, 0x50ull, 0x0ull);
    {   /* 105397e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105397e7u, 5u, 0xfffddbdae8ull, 0x0ull);
    {   /* 105397e7 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x105397ecu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x105397ecu);
    s3_instruction(c, 0x105397ecu, 1u, 0x59ull, 0x0ull);
    {   /* 105397ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105397edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105397ed RET */
}
void fn_105397ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105397eeu, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 105397ee LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x105397f4u, 5u, 0xffec8597e9ull, 0x0ull);
    c->eip = 0x105397f4u; recomp_jump(c, 0x10401d90u); return;  /* 105397f4 JMP 0x10401d90 */
}
void fn_105397f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105397f9u, 6u, 0xfffffdcc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffdccu));  /* 105397f9 MOV EAX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x105397ffu, 1u, 0x50ull, 0x0ull);
    {   /* 105397ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539800u, 5u, 0xfffddbc1e8ull, 0x0ull);
    {   /* 10539800 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539805u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539805u);
    s3_instruction(c, 0x10539805u, 1u, 0x59ull, 0x0ull);
    {   /* 10539805 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539806u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539806 RET */
}
void fn_10539820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539820u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 10539820 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10539823u, 5u, 0xfff530f8e9ull, 0x0ull);
    c->eip = 0x10539823u; recomp_jump(c, 0x1048c920u); return;  /* 10539823 JMP 0x1048c920 */
}
void fn_10539840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539840u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539840 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539843u, 5u, 0xffec8548e9ull, 0x0ull);
    c->eip = 0x10539843u; recomp_jump(c, 0x10401d90u); return;  /* 10539843 JMP 0x10401d90 */
}
void fn_10539848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539848u, 6u, 0xfffff5b48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5b4u);  /* 10539848 LEA ECX,dword ptr [EBP + -0xa4c] */
    s3_instruction(c, 0x1053984eu, 5u, 0xffec853de9ull, 0x0ull);
    c->eip = 0x1053984eu; recomp_jump(c, 0x10401d90u); return;  /* 1053984e JMP 0x10401d90 */
}
void fn_10539853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539853u, 6u, 0xfffff5bc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5bcu);  /* 10539853 LEA ECX,dword ptr [EBP + -0xa44] */
    s3_instruction(c, 0x10539859u, 5u, 0xffedb052e9ull, 0x0ull);
    c->eip = 0x10539859u; recomp_jump(c, 0x104148b0u); return;  /* 10539859 JMP 0x104148b0 */
}
void fn_10539870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539870u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10539870 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539873u, 1u, 0x50ull, 0x0ull);
    {   /* 10539873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539874u, 5u, 0xfffddb4de8ull, 0x0ull);
    {   /* 10539874 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539879u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539879u);
    s3_instruction(c, 0x10539879u, 1u, 0x59ull, 0x0ull);
    {   /* 10539879 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053987au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053987a RET */
}
void fn_10539890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539890u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539890 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539893u, 5u, 0xfff978f8e9ull, 0x0ull);
    c->eip = 0x10539893u; recomp_jump(c, 0x104d1190u); return;  /* 10539893 JMP 0x104d1190 */
}
void fn_105398b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105398b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105398b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105398b3u, 5u, 0xffec84d8e9ull, 0x0ull);
    c->eip = 0x105398b3u; recomp_jump(c, 0x10401d90u); return;  /* 105398b3 JMP 0x10401d90 */
}
void fn_105398b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105398b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105398b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105398bbu, 5u, 0xffec84d0e9ull, 0x0ull);
    c->eip = 0x105398bbu; recomp_jump(c, 0x10401d90u); return;  /* 105398bb JMP 0x10401d90 */
}
void fn_105398d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105398d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105398d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105398d3u, 5u, 0xffec84b8e9ull, 0x0ull);
    c->eip = 0x105398d3u; recomp_jump(c, 0x10401d90u); return;  /* 105398d3 JMP 0x10401d90 */
}
void fn_105398f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105398f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105398f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105398f3u, 5u, 0xffec8498e9ull, 0x0ull);
    c->eip = 0x105398f3u; recomp_jump(c, 0x10401d90u); return;  /* 105398f3 JMP 0x10401d90 */
}
void fn_10539910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539910u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539910 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539913u, 5u, 0xfff97878e9ull, 0x0ull);
    c->eip = 0x10539913u; recomp_jump(c, 0x104d1190u); return;  /* 10539913 JMP 0x104d1190 */
}
void fn_10539918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539918u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 10539918 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053991bu, 1u, 0x50ull, 0x0ull);
    {   /* 1053991b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053991cu, 5u, 0xfffddaa5e8ull, 0x0ull);
    {   /* 1053991c CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539921u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539921u);
    s3_instruction(c, 0x10539921u, 1u, 0x59ull, 0x0ull);
    {   /* 10539921 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539922u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539922 RET */
}
void fn_10539930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539930u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539930 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539933u, 5u, 0xfff97858e9ull, 0x0ull);
    c->eip = 0x10539933u; recomp_jump(c, 0x104d1190u); return;  /* 10539933 JMP 0x104d1190 */
}
void fn_10539938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539938u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 10539938 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053993bu, 1u, 0x50ull, 0x0ull);
    {   /* 1053993b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053993cu, 5u, 0xfffa529fe8ull, 0x0ull);
    {   /* 1053993c CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539941u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x10539941u);
    s3_instruction(c, 0x10539941u, 1u, 0x59ull, 0x0ull);
    {   /* 10539941 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539942u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539942 RET */
}
void fn_10539943(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539943u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539943 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539946u, 5u, 0xfff76675e9ull, 0x0ull);
    c->eip = 0x10539946u; recomp_jump(c, 0x104affc0u); return;  /* 10539946 JMP 0x104affc0 */
}
void fn_10539960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539960u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539960 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539963u, 5u, 0xfff97828e9ull, 0x0ull);
    c->eip = 0x10539963u; recomp_jump(c, 0x104d1190u); return;  /* 10539963 JMP 0x104d1190 */
}
void fn_10539968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539968u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 10539968 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053996bu, 1u, 0x50ull, 0x0ull);
    {   /* 1053996b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053996cu, 5u, 0xfffa526fe8ull, 0x0ull);
    {   /* 1053996c CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539971u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x10539971u);
    s3_instruction(c, 0x10539971u, 1u, 0x59ull, 0x0ull);
    {   /* 10539971 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539972u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539972 RET */
}
void fn_10539973(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539973u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539973 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539976u, 5u, 0xfff76645e9ull, 0x0ull);
    c->eip = 0x10539976u; recomp_jump(c, 0x104affc0u); return;  /* 10539976 JMP 0x104affc0 */
}
void fn_10539990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539990u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539990 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539993u, 5u, 0xfff977f8e9ull, 0x0ull);
    c->eip = 0x10539993u; recomp_jump(c, 0x104d1190u); return;  /* 10539993 JMP 0x104d1190 */
}
void fn_10539998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539998u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 10539998 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053999bu, 1u, 0x50ull, 0x0ull);
    {   /* 1053999b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053999cu, 5u, 0xfffa523fe8ull, 0x0ull);
    {   /* 1053999c CALL 0x104debe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x105399a1u);
        recomp_call(c, 0x104debe0u);
    }
    s3_verify_return(c, 0x105399a1u);
    s3_instruction(c, 0x105399a1u, 1u, 0x59ull, 0x0ull);
    {   /* 105399a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105399a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105399a2 RET */
}
void fn_105399a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105399a3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 105399a3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x105399a6u, 5u, 0xfff76615e9ull, 0x0ull);
    c->eip = 0x105399a6u; recomp_jump(c, 0x104affc0u); return;  /* 105399a6 JMP 0x104affc0 */
}
void fn_105399c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105399c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 105399c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105399c3u, 5u, 0xffec83c8e9ull, 0x0ull);
    c->eip = 0x105399c3u; recomp_jump(c, 0x10401d90u); return;  /* 105399c3 JMP 0x10401d90 */
}
void fn_105399e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105399e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 105399e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x105399e3u, 5u, 0xfff977a8e9ull, 0x0ull);
    c->eip = 0x105399e3u; recomp_jump(c, 0x104d1190u); return;  /* 105399e3 JMP 0x104d1190 */
}
void fn_10539a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539a00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539a03u, 5u, 0xfff97788e9ull, 0x0ull);
    c->eip = 0x10539a03u; recomp_jump(c, 0x104d1190u); return;  /* 10539a03 JMP 0x104d1190 */
}
void fn_10539a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a20u, 6u, 0xffffe62c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe62cu);  /* 10539a20 LEA ECX,dword ptr [EBP + -0x19d4] */
    s3_instruction(c, 0x10539a26u, 5u, 0xfff39455e9ull, 0x0ull);
    c->eip = 0x10539a26u; recomp_jump(c, 0x10472e80u); return;  /* 10539a26 JMP 0x10472e80 */
}
void fn_10539a2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a2bu, 6u, 0xffffe50c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe50cu);  /* 10539a2b LEA ECX,dword ptr [EBP + -0x1af4] */
    s3_instruction(c, 0x10539a31u, 5u, 0xffecc0bae9ull, 0x0ull);
    c->eip = 0x10539a31u; recomp_jump(c, 0x10405af0u); return;  /* 10539a31 JMP 0x10405af0 */
}
void fn_10539a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a36u, 6u, 0xfffff32c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff32cu);  /* 10539a36 LEA ECX,dword ptr [EBP + -0xcd4] */
    s3_instruction(c, 0x10539a3cu, 5u, 0xffedd04fe9ull, 0x0ull);
    c->eip = 0x10539a3cu; recomp_jump(c, 0x10416a90u); return;  /* 10539a3c JMP 0x10416a90 */
}
void fn_10539a41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a41u, 6u, 0xffffe4e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe4e8u);  /* 10539a41 LEA ECX,dword ptr [EBP + -0x1b18] */
    s3_instruction(c, 0x10539a47u, 5u, 0xffec8344e9ull, 0x0ull);
    c->eip = 0x10539a47u; recomp_jump(c, 0x10401d90u); return;  /* 10539a47 JMP 0x10401d90 */
}
void fn_10539a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a60u, 6u, 0xfffff32c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff32cu);  /* 10539a60 LEA ECX,dword ptr [EBP + -0xcd4] */
    s3_instruction(c, 0x10539a66u, 5u, 0xffedd025e9ull, 0x0ull);
    c->eip = 0x10539a66u; recomp_jump(c, 0x10416a90u); return;  /* 10539a66 JMP 0x10416a90 */
}
void fn_10539a6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a6bu, 6u, 0xfffff2f48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2f4u);  /* 10539a6b LEA ECX,dword ptr [EBP + -0xd0c] */
    s3_instruction(c, 0x10539a71u, 5u, 0xffec831ae9ull, 0x0ull);
    c->eip = 0x10539a71u; recomp_jump(c, 0x10401d90u); return;  /* 10539a71 JMP 0x10401d90 */
}
void fn_10539a76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a76u, 6u, 0xffffde388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffde38u);  /* 10539a76 LEA ECX,dword ptr [EBP + -0x21c8] */
    s3_instruction(c, 0x10539a7cu, 5u, 0xffedc1dfe9ull, 0x0ull);
    c->eip = 0x10539a7cu; recomp_jump(c, 0x10415c60u); return;  /* 10539a7c JMP 0x10415c60 */
}
void fn_10539a81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a81u, 6u, 0xffffde378d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffde37u);  /* 10539a81 LEA ECX,dword ptr [EBP + -0x21c9] */
    s3_instruction(c, 0x10539a87u, 5u, 0xfff5bed4e9ull, 0x0ull);
    c->eip = 0x10539a87u; recomp_jump(c, 0x10495960u); return;  /* 10539a87 JMP 0x10495960 */
}
void fn_10539a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a8cu, 6u, 0xfffff3208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff320u);  /* 10539a8c LEA ECX,dword ptr [EBP + -0xce0] */
    s3_instruction(c, 0x10539a92u, 5u, 0xfff5bda9e9ull, 0x0ull);
    c->eip = 0x10539a92u; recomp_jump(c, 0x10495840u); return;  /* 10539a92 JMP 0x10495840 */
}
