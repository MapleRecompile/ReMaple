#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00aaf4d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf4d3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aaf4d3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaf4d6u, 5u, 0xff9791a8e9ull, 0x0ull);
    c->eip = 0xaaf4d6u; recomp_jump(c, 0x428683u); return;  /* 00aaf4d6 JMP 0x428683 */
}
void fn_00aaf4db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf4dbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf4db MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf4deu, 5u, 0xff956dfce9ull, 0x0ull);
    c->eip = 0xaaf4deu; recomp_jump(c, 0x4062dfu); return;  /* 00aaf4de JMP 0x4062df */
}
void fn_00aaf4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf4f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf4f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf4f3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aaf4f3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aaf4f6u, 5u, 0xffc75c07e9ull, 0x0ull);
    c->eip = 0xaaf4f6u; recomp_jump(c, 0x725102u); return;  /* 00aaf4f6 JMP 0x725102 */
}
void fn_00aaf4fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf4fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf4fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf4feu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aaf4fe ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aaf501u, 5u, 0xffc75c04e9ull, 0x0ull);
    c->eip = 0xaaf501u; recomp_jump(c, 0x72510au); return;  /* 00aaf501 JMP 0x72510a */
}
void fn_00aaf506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf506u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf506 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf509u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aaf509 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00aaf50cu, 5u, 0xff9c4366e9ull, 0x0ull);
    c->eip = 0xaaf50cu; recomp_jump(c, 0x473877u); return;  /* 00aaf50c JMP 0x473877 */
}
void fn_00aaf511(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf511u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf511 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf514u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00aaf514 ADD ECX,0x34 */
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
    s3_instruction(c, 0x00aaf517u, 5u, 0xff9c435be9ull, 0x0ull);
    c->eip = 0xaaf517u; recomp_jump(c, 0x473877u); return;  /* 00aaf517 JMP 0x473877 */
}
void fn_00aaf51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf51cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf51c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf51fu, 3u, 0x50c183ull, 0x0ull);
    {   /* 00aaf51f ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf522u, 5u, 0xffc75beee9ull, 0x0ull);
    c->eip = 0xaaf522u; recomp_jump(c, 0x725115u); return;  /* 00aaf522 JMP 0x725115 */
}
void fn_00aaf527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf527u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf527 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf52au, 3u, 0x68c183ull, 0x0ull);
    {   /* 00aaf52a ADD ECX,0x68 */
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
    s3_instruction(c, 0x00aaf52du, 5u, 0xffc75be3e9ull, 0x0ull);
    c->eip = 0xaaf52du; recomp_jump(c, 0x725115u); return;  /* 00aaf52d JMP 0x725115 */
}
void fn_00aaf532(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf532u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf532 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf535u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aaf535 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aaf53bu, 5u, 0xff9c42b9e9ull, 0x0ull);
    c->eip = 0xaaf53bu; recomp_jump(c, 0x4737f9u); return;  /* 00aaf53b JMP 0x4737f9 */
}
void fn_00aaf540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf540u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf540 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf543u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aaf543 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aaf549u, 5u, 0xffa51809e9ull, 0x0ull);
    c->eip = 0xaaf549u; recomp_jump(c, 0x500d57u); return;  /* 00aaf549 JMP 0x500d57 */
}
void fn_00aaf54e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf54eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf54e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf551u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aaf551 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aaf557u, 5u, 0xffc75bdbe9ull, 0x0ull);
    c->eip = 0xaaf557u; recomp_jump(c, 0x725137u); return;  /* 00aaf557 JMP 0x725137 */
}
void fn_00aaf55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf55cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf55c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf55fu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00aaf55f ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00aaf565u, 5u, 0xffc75bd8e9ull, 0x0ull);
    c->eip = 0xaaf565u; recomp_jump(c, 0x725142u); return;  /* 00aaf565 JMP 0x725142 */
}
void fn_00aaf56a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf56au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf56a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf56du, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00aaf56d ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00aaf573u, 5u, 0xffc75bcae9ull, 0x0ull);
    c->eip = 0xaaf573u; recomp_jump(c, 0x725142u); return;  /* 00aaf573 JMP 0x725142 */
}
void fn_00aaf578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf578u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf578 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf57bu, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00aaf57b ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00aaf581u, 5u, 0xffa517d1e9ull, 0x0ull);
    c->eip = 0xaaf581u; recomp_jump(c, 0x500d57u); return;  /* 00aaf581 JMP 0x500d57 */
}
void fn_00aaf586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf586u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf586 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf589u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00aaf589 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00aaf58fu, 5u, 0xff9c42e3e9ull, 0x0ull);
    c->eip = 0xaaf58fu; recomp_jump(c, 0x473877u); return;  /* 00aaf58f JMP 0x473877 */
}
void fn_00aaf594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf594u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf594 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf597u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00aaf597 ADD ECX,0xec */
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
    s3_instruction(c, 0x00aaf59du, 5u, 0xffc75babe9ull, 0x0ull);
    c->eip = 0xaaf59du; recomp_jump(c, 0x72514du); return;  /* 00aaf59d JMP 0x72514d */
}
void fn_00aaf5a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf5a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf5a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf5a5u, 6u, 0x104c181ull, 0x0ull);
    {   /* 00aaf5a5 ADD ECX,0x104 */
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
    s3_instruction(c, 0x00aaf5abu, 5u, 0xffc75ba8e9ull, 0x0ull);
    c->eip = 0xaaf5abu; recomp_jump(c, 0x725158u); return;  /* 00aaf5ab JMP 0x725158 */
}
void fn_00aaf5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf5b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf5b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf5b3u, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00aaf5b3 ADD ECX,0x11c */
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
    s3_instruction(c, 0x00aaf5b9u, 5u, 0xffc75ba5e9ull, 0x0ull);
    c->eip = 0xaaf5b9u; recomp_jump(c, 0x725163u); return;  /* 00aaf5b9 JMP 0x725163 */
}
void fn_00aaf5be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf5beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf5be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf5c1u, 6u, 0x120c181ull, 0x0ull);
    {   /* 00aaf5c1 ADD ECX,0x120 */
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
    s3_instruction(c, 0x00aaf5c7u, 5u, 0xffc75b9ce9ull, 0x0ull);
    c->eip = 0xaaf5c7u; recomp_jump(c, 0x725168u); return;  /* 00aaf5c7 JMP 0x725168 */
}
void fn_00aaf5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf5ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf5cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf5cfu, 6u, 0x138c181ull, 0x0ull);
    {   /* 00aaf5cf ADD ECX,0x138 */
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
    s3_instruction(c, 0x00aaf5d5u, 5u, 0xffc75b99e9ull, 0x0ull);
    c->eip = 0xaaf5d5u; recomp_jump(c, 0x725173u); return;  /* 00aaf5d5 JMP 0x725173 */
}
void fn_00aaf5da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf5dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf5da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf5ddu, 6u, 0x150c181ull, 0x0ull);
    {   /* 00aaf5dd ADD ECX,0x150 */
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
    s3_instruction(c, 0x00aaf5e3u, 5u, 0xffc75b8be9ull, 0x0ull);
    c->eip = 0xaaf5e3u; recomp_jump(c, 0x725173u); return;  /* 00aaf5e3 JMP 0x725173 */
}
void fn_00aaf5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf5e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf5e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf5ebu, 6u, 0x168c181ull, 0x0ull);
    {   /* 00aaf5eb ADD ECX,0x168 */
        uint32_t a_ = c->r[1], b_ = 0x168u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf5f1u, 5u, 0xffc75b7de9ull, 0x0ull);
    c->eip = 0xaaf5f1u; recomp_jump(c, 0x725173u); return;  /* 00aaf5f1 JMP 0x725173 */
}
void fn_00aaf5f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf5f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf5f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf5f9u, 6u, 0x180c181ull, 0x0ull);
    {   /* 00aaf5f9 ADD ECX,0x180 */
        uint32_t a_ = c->r[1], b_ = 0x180u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf5ffu, 5u, 0xffc75b6fe9ull, 0x0ull);
    c->eip = 0xaaf5ffu; recomp_jump(c, 0x725173u); return;  /* 00aaf5ff JMP 0x725173 */
}
void fn_00aaf604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf604u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf604 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf607u, 6u, 0x198c181ull, 0x0ull);
    {   /* 00aaf607 ADD ECX,0x198 */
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
    s3_instruction(c, 0x00aaf60du, 5u, 0xffc75b3be9ull, 0x0ull);
    c->eip = 0xaaf60du; recomp_jump(c, 0x72514du); return;  /* 00aaf60d JMP 0x72514d */
}
void fn_00aaf612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf612u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf612 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf615u, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00aaf615 ADD ECX,0x1b0 */
        uint32_t a_ = c->r[1], b_ = 0x1b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf61bu, 5u, 0xffc75b2de9ull, 0x0ull);
    c->eip = 0xaaf61bu; recomp_jump(c, 0x72514du); return;  /* 00aaf61b JMP 0x72514d */
}
void fn_00aaf620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf620u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf620 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf623u, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00aaf623 ADD ECX,0x1c8 */
        uint32_t a_ = c->r[1], b_ = 0x1c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf629u, 5u, 0xffc75b1fe9ull, 0x0ull);
    c->eip = 0xaaf629u; recomp_jump(c, 0x72514du); return;  /* 00aaf629 JMP 0x72514d */
}
void fn_00aaf62e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf62eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf62e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf631u, 6u, 0x1e0c181ull, 0x0ull);
    {   /* 00aaf631 ADD ECX,0x1e0 */
        uint32_t a_ = c->r[1], b_ = 0x1e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf637u, 5u, 0xffc75b06e9ull, 0x0ull);
    c->eip = 0xaaf637u; recomp_jump(c, 0x725142u); return;  /* 00aaf637 JMP 0x725142 */
}
void fn_00aaf63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf63cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf63c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf63fu, 6u, 0x1f8c181ull, 0x0ull);
    {   /* 00aaf63f ADD ECX,0x1f8 */
        uint32_t a_ = c->r[1], b_ = 0x1f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf645u, 5u, 0xffc75aede9ull, 0x0ull);
    c->eip = 0xaaf645u; recomp_jump(c, 0x725137u); return;  /* 00aaf645 JMP 0x725137 */
}
void fn_00aaf64a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf64au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf64a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf64du, 6u, 0x210c181ull, 0x0ull);
    {   /* 00aaf64d ADD ECX,0x210 */
        uint32_t a_ = c->r[1], b_ = 0x210u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf653u, 5u, 0xff9c4240e9ull, 0x0ull);
    c->eip = 0xaaf653u; recomp_jump(c, 0x473898u); return;  /* 00aaf653 JMP 0x473898 */
}
void fn_00aaf658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf658u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf658 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf65bu, 6u, 0x228c181ull, 0x0ull);
    {   /* 00aaf65b ADD ECX,0x228 */
        uint32_t a_ = c->r[1], b_ = 0x228u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf661u, 5u, 0xffc75b18e9ull, 0x0ull);
    c->eip = 0xaaf661u; recomp_jump(c, 0x72517eu); return;  /* 00aaf661 JMP 0x72517e */
}
void fn_00aaf666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf666u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf666 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf669u, 6u, 0x240c181ull, 0x0ull);
    {   /* 00aaf669 ADD ECX,0x240 */
        uint32_t a_ = c->r[1], b_ = 0x240u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf66fu, 5u, 0xffa516e3e9ull, 0x0ull);
    c->eip = 0xaaf66fu; recomp_jump(c, 0x500d57u); return;  /* 00aaf66f JMP 0x500d57 */
}
void fn_00aaf674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf674u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf674 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf677u, 6u, 0x244c181ull, 0x0ull);
    {   /* 00aaf677 ADD ECX,0x244 */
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
    s3_instruction(c, 0x00aaf67du, 5u, 0xffc75b07e9ull, 0x0ull);
    c->eip = 0xaaf67du; recomp_jump(c, 0x725189u); return;  /* 00aaf67d JMP 0x725189 */
}
void fn_00aaf682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf682u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf682 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf685u, 6u, 0x258c181ull, 0x0ull);
    {   /* 00aaf685 ADD ECX,0x258 */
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
    s3_instruction(c, 0x00aaf68bu, 5u, 0xffc75abde9ull, 0x0ull);
    c->eip = 0xaaf68bu; recomp_jump(c, 0x72514du); return;  /* 00aaf68b JMP 0x72514d */
}
void fn_00aaf690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf690u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf690 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf693u, 6u, 0x270c181ull, 0x0ull);
    {   /* 00aaf693 ADD ECX,0x270 */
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
    s3_instruction(c, 0x00aaf699u, 5u, 0xffc75aebe9ull, 0x0ull);
    c->eip = 0xaaf699u; recomp_jump(c, 0x725189u); return;  /* 00aaf699 JMP 0x725189 */
}
void fn_00aaf6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf6a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf6a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf6abu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf6ab MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf6aeu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aaf6ae ADD EAX,0x4 */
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
    s3_instruction(c, 0x00aaf6b1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aaf6b1 NEG ECX */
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
    s3_instruction(c, 0x00aaf6b3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aaf6b3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aaf6b5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aaf6b5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf6b7u, 5u, 0xffc75a46e9ull, 0x0ull);
    c->eip = 0xaaf6b7u; recomp_jump(c, 0x725102u); return;  /* 00aaf6b7 JMP 0x725102 */
}
void fn_00aaf6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf6bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf6bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf6bfu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aaf6bf ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aaf6c2u, 5u, 0xffc75a43e9ull, 0x0ull);
    c->eip = 0xaaf6c2u; recomp_jump(c, 0x72510au); return;  /* 00aaf6c2 JMP 0x72510a */
}
void fn_00aaf6c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf6c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf6c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf6cau, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aaf6ca ADD ECX,0x1c */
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
    s3_instruction(c, 0x00aaf6cdu, 5u, 0xff9c41a5e9ull, 0x0ull);
    c->eip = 0xaaf6cdu; recomp_jump(c, 0x473877u); return;  /* 00aaf6cd JMP 0x473877 */
}
void fn_00aaf6d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf6d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf6d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf6d5u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00aaf6d5 ADD ECX,0x34 */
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
    s3_instruction(c, 0x00aaf6d8u, 5u, 0xff9c419ae9ull, 0x0ull);
    c->eip = 0xaaf6d8u; recomp_jump(c, 0x473877u); return;  /* 00aaf6d8 JMP 0x473877 */
}
void fn_00aaf6dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf6ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf6dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf6e0u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00aaf6e0 ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf6e3u, 5u, 0xffc75a2de9ull, 0x0ull);
    c->eip = 0xaaf6e3u; recomp_jump(c, 0x725115u); return;  /* 00aaf6e3 JMP 0x725115 */
}
void fn_00aaf6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf6e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf6e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf6ebu, 3u, 0x68c183ull, 0x0ull);
    {   /* 00aaf6eb ADD ECX,0x68 */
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
    s3_instruction(c, 0x00aaf6eeu, 5u, 0xffc75a22e9ull, 0x0ull);
    c->eip = 0xaaf6eeu; recomp_jump(c, 0x725115u); return;  /* 00aaf6ee JMP 0x725115 */
}
void fn_00aaf6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf6f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf6f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf6f6u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aaf6f6 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aaf6fcu, 5u, 0xff9c40f8e9ull, 0x0ull);
    c->eip = 0xaaf6fcu; recomp_jump(c, 0x4737f9u); return;  /* 00aaf6fc JMP 0x4737f9 */
}
void fn_00aaf701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf701u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf701 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf704u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aaf704 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aaf70au, 5u, 0xffa51648e9ull, 0x0ull);
    c->eip = 0xaaf70au; recomp_jump(c, 0x500d57u); return;  /* 00aaf70a JMP 0x500d57 */
}
void fn_00aaf70f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf70fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf70f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf712u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aaf712 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aaf718u, 5u, 0xffc75a1ae9ull, 0x0ull);
    c->eip = 0xaaf718u; recomp_jump(c, 0x725137u); return;  /* 00aaf718 JMP 0x725137 */
}
void fn_00aaf71d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf71du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf71d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf720u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00aaf720 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00aaf726u, 5u, 0xffc75a17e9ull, 0x0ull);
    c->eip = 0xaaf726u; recomp_jump(c, 0x725142u); return;  /* 00aaf726 JMP 0x725142 */
}
void fn_00aaf72b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf72bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf72b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf72eu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00aaf72e ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00aaf734u, 5u, 0xffc75a09e9ull, 0x0ull);
    c->eip = 0xaaf734u; recomp_jump(c, 0x725142u); return;  /* 00aaf734 JMP 0x725142 */
}
void fn_00aaf739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf739u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf739 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf73cu, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00aaf73c ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00aaf742u, 5u, 0xffa51610e9ull, 0x0ull);
    c->eip = 0xaaf742u; recomp_jump(c, 0x500d57u); return;  /* 00aaf742 JMP 0x500d57 */
}
void fn_00aaf747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf747u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf747 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf74au, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00aaf74a ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00aaf750u, 5u, 0xff9c4122e9ull, 0x0ull);
    c->eip = 0xaaf750u; recomp_jump(c, 0x473877u); return;  /* 00aaf750 JMP 0x473877 */
}
void fn_00aaf755(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf755u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf755 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf758u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00aaf758 ADD ECX,0xec */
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
    s3_instruction(c, 0x00aaf75eu, 5u, 0xffc759eae9ull, 0x0ull);
    c->eip = 0xaaf75eu; recomp_jump(c, 0x72514du); return;  /* 00aaf75e JMP 0x72514d */
}
void fn_00aaf763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf763u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf763 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf766u, 6u, 0x104c181ull, 0x0ull);
    {   /* 00aaf766 ADD ECX,0x104 */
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
    s3_instruction(c, 0x00aaf76cu, 5u, 0xffc759e7e9ull, 0x0ull);
    c->eip = 0xaaf76cu; recomp_jump(c, 0x725158u); return;  /* 00aaf76c JMP 0x725158 */
}
void fn_00aaf771(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf771u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf771 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf774u, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00aaf774 ADD ECX,0x11c */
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
    s3_instruction(c, 0x00aaf77au, 5u, 0xffc759e4e9ull, 0x0ull);
    c->eip = 0xaaf77au; recomp_jump(c, 0x725163u); return;  /* 00aaf77a JMP 0x725163 */
}
void fn_00aaf77f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf77fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf77f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf782u, 6u, 0x120c181ull, 0x0ull);
    {   /* 00aaf782 ADD ECX,0x120 */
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
    s3_instruction(c, 0x00aaf788u, 5u, 0xffc759dbe9ull, 0x0ull);
    c->eip = 0xaaf788u; recomp_jump(c, 0x725168u); return;  /* 00aaf788 JMP 0x725168 */
}
void fn_00aaf78d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf78du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf78d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf790u, 6u, 0x138c181ull, 0x0ull);
    {   /* 00aaf790 ADD ECX,0x138 */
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
    s3_instruction(c, 0x00aaf796u, 5u, 0xffc759d8e9ull, 0x0ull);
    c->eip = 0xaaf796u; recomp_jump(c, 0x725173u); return;  /* 00aaf796 JMP 0x725173 */
}
void fn_00aaf79b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf79bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf79b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf79eu, 6u, 0x150c181ull, 0x0ull);
    {   /* 00aaf79e ADD ECX,0x150 */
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
    s3_instruction(c, 0x00aaf7a4u, 5u, 0xffc759cae9ull, 0x0ull);
    c->eip = 0xaaf7a4u; recomp_jump(c, 0x725173u); return;  /* 00aaf7a4 JMP 0x725173 */
}
void fn_00aaf7a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf7a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf7a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf7acu, 6u, 0x168c181ull, 0x0ull);
    {   /* 00aaf7ac ADD ECX,0x168 */
        uint32_t a_ = c->r[1], b_ = 0x168u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf7b2u, 5u, 0xffc759bce9ull, 0x0ull);
    c->eip = 0xaaf7b2u; recomp_jump(c, 0x725173u); return;  /* 00aaf7b2 JMP 0x725173 */
}
void fn_00aaf7b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf7b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf7b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf7bau, 6u, 0x180c181ull, 0x0ull);
    {   /* 00aaf7ba ADD ECX,0x180 */
        uint32_t a_ = c->r[1], b_ = 0x180u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf7c0u, 5u, 0xffc759aee9ull, 0x0ull);
    c->eip = 0xaaf7c0u; recomp_jump(c, 0x725173u); return;  /* 00aaf7c0 JMP 0x725173 */
}
void fn_00aaf7c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf7c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf7c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf7c8u, 6u, 0x198c181ull, 0x0ull);
    {   /* 00aaf7c8 ADD ECX,0x198 */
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
    s3_instruction(c, 0x00aaf7ceu, 5u, 0xffc7597ae9ull, 0x0ull);
    c->eip = 0xaaf7ceu; recomp_jump(c, 0x72514du); return;  /* 00aaf7ce JMP 0x72514d */
}
void fn_00aaf7d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf7d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf7d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf7d6u, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00aaf7d6 ADD ECX,0x1b0 */
        uint32_t a_ = c->r[1], b_ = 0x1b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf7dcu, 5u, 0xffc7596ce9ull, 0x0ull);
    c->eip = 0xaaf7dcu; recomp_jump(c, 0x72514du); return;  /* 00aaf7dc JMP 0x72514d */
}
void fn_00aaf7e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf7e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf7e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf7e4u, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00aaf7e4 ADD ECX,0x1c8 */
        uint32_t a_ = c->r[1], b_ = 0x1c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf7eau, 5u, 0xffc7595ee9ull, 0x0ull);
    c->eip = 0xaaf7eau; recomp_jump(c, 0x72514du); return;  /* 00aaf7ea JMP 0x72514d */
}
void fn_00aaf7ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf7efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf7ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf7f2u, 6u, 0x1e0c181ull, 0x0ull);
    {   /* 00aaf7f2 ADD ECX,0x1e0 */
        uint32_t a_ = c->r[1], b_ = 0x1e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf7f8u, 5u, 0xffc75945e9ull, 0x0ull);
    c->eip = 0xaaf7f8u; recomp_jump(c, 0x725142u); return;  /* 00aaf7f8 JMP 0x725142 */
}
void fn_00aaf7fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf7fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf7fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf800u, 6u, 0x1f8c181ull, 0x0ull);
    {   /* 00aaf800 ADD ECX,0x1f8 */
        uint32_t a_ = c->r[1], b_ = 0x1f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf806u, 5u, 0xffc7592ce9ull, 0x0ull);
    c->eip = 0xaaf806u; recomp_jump(c, 0x725137u); return;  /* 00aaf806 JMP 0x725137 */
}
void fn_00aaf80b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf80bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf80b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf80eu, 6u, 0x210c181ull, 0x0ull);
    {   /* 00aaf80e ADD ECX,0x210 */
        uint32_t a_ = c->r[1], b_ = 0x210u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf814u, 5u, 0xff9c407fe9ull, 0x0ull);
    c->eip = 0xaaf814u; recomp_jump(c, 0x473898u); return;  /* 00aaf814 JMP 0x473898 */
}
void fn_00aaf819(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf819u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf819 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf81cu, 6u, 0x228c181ull, 0x0ull);
    {   /* 00aaf81c ADD ECX,0x228 */
        uint32_t a_ = c->r[1], b_ = 0x228u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf822u, 5u, 0xffc75957e9ull, 0x0ull);
    c->eip = 0xaaf822u; recomp_jump(c, 0x72517eu); return;  /* 00aaf822 JMP 0x72517e */
}
void fn_00aaf827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf827u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf827 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf82au, 6u, 0x240c181ull, 0x0ull);
    {   /* 00aaf82a ADD ECX,0x240 */
        uint32_t a_ = c->r[1], b_ = 0x240u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaf830u, 5u, 0xffa51522e9ull, 0x0ull);
    c->eip = 0xaaf830u; recomp_jump(c, 0x500d57u); return;  /* 00aaf830 JMP 0x500d57 */
}
void fn_00aaf835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf835u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf835 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf838u, 6u, 0x244c181ull, 0x0ull);
    {   /* 00aaf838 ADD ECX,0x244 */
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
    s3_instruction(c, 0x00aaf83eu, 5u, 0xffc75946e9ull, 0x0ull);
    c->eip = 0xaaf83eu; recomp_jump(c, 0x725189u); return;  /* 00aaf83e JMP 0x725189 */
}
void fn_00aaf843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf843u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf843 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf846u, 6u, 0x258c181ull, 0x0ull);
    {   /* 00aaf846 ADD ECX,0x258 */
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
    s3_instruction(c, 0x00aaf84cu, 5u, 0xffc758fce9ull, 0x0ull);
    c->eip = 0xaaf84cu; recomp_jump(c, 0x72514du); return;  /* 00aaf84c JMP 0x72514d */
}
void fn_00aaf851(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf851u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf851 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf854u, 6u, 0x270c181ull, 0x0ull);
    {   /* 00aaf854 ADD ECX,0x270 */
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
    s3_instruction(c, 0x00aaf85au, 5u, 0xffc7592ae9ull, 0x0ull);
    c->eip = 0xaaf85au; recomp_jump(c, 0x725189u); return;  /* 00aaf85a JMP 0x725189 */
}
void fn_00aaf86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf86cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aaf86c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aaf872u, 5u, 0xff9540ace9ull, 0x0ull);
    c->eip = 0xaaf872u; recomp_jump(c, 0x403923u); return;  /* 00aaf872 JMP 0x403923 */
}
void fn_00aaf877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf877u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aaf877 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aaf87au, 5u, 0xff9540a4e9ull, 0x0ull);
    c->eip = 0xaaf87au; recomp_jump(c, 0x403923u); return;  /* 00aaf87a JMP 0x403923 */
}
void fn_00aaf87f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf87fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf87f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf882u, 5u, 0xff953b0de9ull, 0x0ull);
    c->eip = 0xaaf882u; recomp_jump(c, 0x403394u); return;  /* 00aaf882 JMP 0x403394 */
}
void fn_00aaf887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf887u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aaf887 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aaf88du, 5u, 0xff954091e9ull, 0x0ull);
    c->eip = 0xaaf88du; recomp_jump(c, 0x403923u); return;  /* 00aaf88d JMP 0x403923 */
}
void fn_00aaf892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf892u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaf892 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaf895u, 5u, 0xff952d94e9ull, 0x0ull);
    c->eip = 0xaaf895u; recomp_jump(c, 0x40262eu); return;  /* 00aaf895 JMP 0x40262e */
}
void fn_00aaf89a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf89au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf89a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf89du, 5u, 0xff953af2e9ull, 0x0ull);
    c->eip = 0xaaf89du; recomp_jump(c, 0x403394u); return;  /* 00aaf89d JMP 0x403394 */
}
void fn_00aaf8a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8a2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aaf8a2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aaf8a5u, 5u, 0xff954079e9ull, 0x0ull);
    c->eip = 0xaaf8a5u; recomp_jump(c, 0x403923u); return;  /* 00aaf8a5 JMP 0x403923 */
}
void fn_00aaf8aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaf8aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf8adu, 5u, 0xff956a2de9ull, 0x0ull);
    c->eip = 0xaaf8adu; recomp_jump(c, 0x4062dfu); return;  /* 00aaf8ad JMP 0x4062df */
}
void fn_00aaf8b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8b2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aaf8b2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aaf8b5u, 5u, 0xff954069e9ull, 0x0ull);
    c->eip = 0xaaf8b5u; recomp_jump(c, 0x403923u); return;  /* 00aaf8b5 JMP 0x403923 */
}
void fn_00aaf8ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8bau, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aaf8ba LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aaf8bdu, 5u, 0xff954061e9ull, 0x0ull);
    c->eip = 0xaaf8bdu; recomp_jump(c, 0x403923u); return;  /* 00aaf8bd JMP 0x403923 */
}
void fn_00aaf8c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8c2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf8c2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf8c5u, 5u, 0xff953acae9ull, 0x0ull);
    c->eip = 0xaaf8c5u; recomp_jump(c, 0x403394u); return;  /* 00aaf8c5 JMP 0x403394 */
}
void fn_00aaf8ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8cau, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aaf8ca LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aaf8d0u, 5u, 0xff95404ee9ull, 0x0ull);
    c->eip = 0xaaf8d0u; recomp_jump(c, 0x403923u); return;  /* 00aaf8d0 JMP 0x403923 */
}
void fn_00aaf8d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8d5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aaf8d5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaf8d8u, 5u, 0xff952d51e9ull, 0x0ull);
    c->eip = 0xaaf8d8u; recomp_jump(c, 0x40262eu); return;  /* 00aaf8d8 JMP 0x40262e */
}
void fn_00aaf8dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8ddu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaf8dd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaf8e0u, 5u, 0xff952d3ce9ull, 0x0ull);
    c->eip = 0xaaf8e0u; recomp_jump(c, 0x402621u); return;  /* 00aaf8e0 JMP 0x402621 */
}
void fn_00aaf8e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8e5u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aaf8e5 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaf8e8u, 5u, 0xff952d64e9ull, 0x0ull);
    c->eip = 0xaaf8e8u; recomp_jump(c, 0x402651u); return;  /* 00aaf8e8 JMP 0x402651 */
}
void fn_00aaf8ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8edu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaf8ed LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaf8f0u, 5u, 0xff95402ee9ull, 0x0ull);
    c->eip = 0xaaf8f0u; recomp_jump(c, 0x403923u); return;  /* 00aaf8f0 JMP 0x403923 */
}
void fn_00aaf8f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8f5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaf8f5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaf8f8u, 5u, 0xff953a97e9ull, 0x0ull);
    c->eip = 0xaaf8f8u; recomp_jump(c, 0x403394u); return;  /* 00aaf8f8 JMP 0x403394 */
}
void fn_00aaf8fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf8fdu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aaf8fd MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaf900u, 5u, 0xff953a8fe9ull, 0x0ull);
    c->eip = 0xaaf900u; recomp_jump(c, 0x403394u); return;  /* 00aaf900 JMP 0x403394 */
}
void fn_00aaf905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf905u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aaf905 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aaf90bu, 5u, 0xff954013e9ull, 0x0ull);
    c->eip = 0xaaf90bu; recomp_jump(c, 0x403923u); return;  /* 00aaf90b JMP 0x403923 */
}
void fn_00aaf910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf910u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaf910 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf913u, 5u, 0xff952d16e9ull, 0x0ull);
    c->eip = 0xaaf913u; recomp_jump(c, 0x40262eu); return;  /* 00aaf913 JMP 0x40262e */
}
void fn_00aaf924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf924u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaf924 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaf927u, 5u, 0xff953ff7e9ull, 0x0ull);
    c->eip = 0xaaf927u; recomp_jump(c, 0x403923u); return;  /* 00aaf927 JMP 0x403923 */
}
void fn_00aaf92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf92cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaf92c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaf92fu, 5u, 0xff953fefe9ull, 0x0ull);
    c->eip = 0xaaf92fu; recomp_jump(c, 0x403923u); return;  /* 00aaf92f JMP 0x403923 */
}
void fn_00aaf934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf934u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaf934 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaf937u, 5u, 0xff953a58e9ull, 0x0ull);
    c->eip = 0xaaf937u; recomp_jump(c, 0x403394u); return;  /* 00aaf937 JMP 0x403394 */
}
void fn_00aaf93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf93cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaf93c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaf93fu, 5u, 0xff953fdfe9ull, 0x0ull);
    c->eip = 0xaaf93fu; recomp_jump(c, 0x403923u); return;  /* 00aaf93f JMP 0x403923 */
}
void fn_00aaf944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf944u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaf944 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf947u, 5u, 0xff952ce2e9ull, 0x0ull);
    c->eip = 0xaaf947u; recomp_jump(c, 0x40262eu); return;  /* 00aaf947 JMP 0x40262e */
}
void fn_00aaf94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf94cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaf94c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaf94fu, 5u, 0xff953a40e9ull, 0x0ull);
    c->eip = 0xaaf94fu; recomp_jump(c, 0x403394u); return;  /* 00aaf94f JMP 0x403394 */
}
void fn_00aaf954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf954u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaf954 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaf957u, 5u, 0xff953fc7e9ull, 0x0ull);
    c->eip = 0xaaf957u; recomp_jump(c, 0x403923u); return;  /* 00aaf957 JMP 0x403923 */
}
void fn_00aaf95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf95cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf95c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf95fu, 5u, 0xff952ccae9ull, 0x0ull);
    c->eip = 0xaaf95fu; recomp_jump(c, 0x40262eu); return;  /* 00aaf95f JMP 0x40262e */
}
void fn_00aaf964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf964u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaf964 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaf967u, 5u, 0xff953a28e9ull, 0x0ull);
    c->eip = 0xaaf967u; recomp_jump(c, 0x403394u); return;  /* 00aaf967 JMP 0x403394 */
}
void fn_00aaf96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf96cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaf96c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaf96fu, 5u, 0xff953fafe9ull, 0x0ull);
    c->eip = 0xaaf96fu; recomp_jump(c, 0x403923u); return;  /* 00aaf96f JMP 0x403923 */
}
void fn_00aaf980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf980u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aaf980 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aaf983u, 5u, 0xff952ca6e9ull, 0x0ull);
    c->eip = 0xaaf983u; recomp_jump(c, 0x40262eu); return;  /* 00aaf983 JMP 0x40262e */
}
void fn_00aaf988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf988u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aaf988 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf98bu, 5u, 0xffc1f2c8e9ull, 0x0ull);
    c->eip = 0xaaf98bu; recomp_jump(c, 0x6cec58u); return;  /* 00aaf98b JMP 0x6cec58 */
}
void fn_00aaf990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf990u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf990 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf993u, 5u, 0xff9539fce9ull, 0x0ull);
    c->eip = 0xaaf993u; recomp_jump(c, 0x403394u); return;  /* 00aaf993 JMP 0x403394 */
}
void fn_00aaf998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf998u, 6u, 0xfffffc148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc14u);  /* 00aaf998 LEA ECX,dword ptr [EBP + -0x3ec] */
    s3_instruction(c, 0x00aaf99eu, 5u, 0xff953f80e9ull, 0x0ull);
    c->eip = 0xaaf99eu; recomp_jump(c, 0x403923u); return;  /* 00aaf99e JMP 0x403923 */
}
void fn_00aaf9a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9a3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaf9a3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaf9a6u, 5u, 0xff952c83e9ull, 0x0ull);
    c->eip = 0xaaf9a6u; recomp_jump(c, 0x40262eu); return;  /* 00aaf9a6 JMP 0x40262e */
}
void fn_00aaf9ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf9ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf9aeu, 5u, 0xff9539e1e9ull, 0x0ull);
    c->eip = 0xaaf9aeu; recomp_jump(c, 0x403394u); return;  /* 00aaf9ae JMP 0x403394 */
}
void fn_00aaf9b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9b3u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00aaf9b3 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00aaf9b9u, 5u, 0xff953f65e9ull, 0x0ull);
    c->eip = 0xaaf9b9u; recomp_jump(c, 0x403923u); return;  /* 00aaf9b9 JMP 0x403923 */
}
void fn_00aaf9be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf9be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf9c1u, 5u, 0xff9539cee9ull, 0x0ull);
    c->eip = 0xaaf9c1u; recomp_jump(c, 0x403394u); return;  /* 00aaf9c1 JMP 0x403394 */
}
void fn_00aaf9c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9c6u, 6u, 0xfffffb148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb14u);  /* 00aaf9c6 LEA ECX,dword ptr [EBP + -0x4ec] */
    s3_instruction(c, 0x00aaf9ccu, 5u, 0xff953f52e9ull, 0x0ull);
    c->eip = 0xaaf9ccu; recomp_jump(c, 0x403923u); return;  /* 00aaf9cc JMP 0x403923 */
}
void fn_00aaf9d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf9d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf9d4u, 5u, 0xff9539bbe9ull, 0x0ull);
    c->eip = 0xaaf9d4u; recomp_jump(c, 0x403394u); return;  /* 00aaf9d4 JMP 0x403394 */
}
void fn_00aaf9d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9d9u, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00aaf9d9 LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00aaf9dfu, 5u, 0xff953f3fe9ull, 0x0ull);
    c->eip = 0xaaf9dfu; recomp_jump(c, 0x403923u); return;  /* 00aaf9df JMP 0x403923 */
}
void fn_00aaf9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf9e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf9e7u, 5u, 0xff9539a8e9ull, 0x0ull);
    c->eip = 0xaaf9e7u; recomp_jump(c, 0x403394u); return;  /* 00aaf9e7 JMP 0x403394 */
}
void fn_00aaf9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9ecu, 6u, 0xfffffc348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc34u);  /* 00aaf9ec LEA ECX,dword ptr [EBP + -0x3cc] */
    s3_instruction(c, 0x00aaf9f2u, 5u, 0xff953f2ce9ull, 0x0ull);
    c->eip = 0xaaf9f2u; recomp_jump(c, 0x403923u); return;  /* 00aaf9f2 JMP 0x403923 */
}
void fn_00aaf9f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaf9f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf9fau, 5u, 0xff953995e9ull, 0x0ull);
    c->eip = 0xaaf9fau; recomp_jump(c, 0x403394u); return;  /* 00aaf9fa JMP 0x403394 */
}
void fn_00aaf9ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf9ffu, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00aaf9ff LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00aafa05u, 5u, 0xff953f19e9ull, 0x0ull);
    c->eip = 0xaafa05u; recomp_jump(c, 0x403923u); return;  /* 00aafa05 JMP 0x403923 */
}
void fn_00aafa0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa0au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafa0a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafa0du, 5u, 0xff953982e9ull, 0x0ull);
    c->eip = 0xaafa0du; recomp_jump(c, 0x403394u); return;  /* 00aafa0d JMP 0x403394 */
}
void fn_00aafa12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa12u, 6u, 0xfffffa748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa74u);  /* 00aafa12 LEA ECX,dword ptr [EBP + -0x58c] */
    s3_instruction(c, 0x00aafa18u, 5u, 0xff953f06e9ull, 0x0ull);
    c->eip = 0xaafa18u; recomp_jump(c, 0x403923u); return;  /* 00aafa18 JMP 0x403923 */
}
void fn_00aafa1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa1du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafa1d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafa20u, 5u, 0xff95396fe9ull, 0x0ull);
    c->eip = 0xaafa20u; recomp_jump(c, 0x403394u); return;  /* 00aafa20 JMP 0x403394 */
}
void fn_00aafa25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa25u, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 00aafa25 LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00aafa2bu, 5u, 0xff953ef3e9ull, 0x0ull);
    c->eip = 0xaafa2bu; recomp_jump(c, 0x403923u); return;  /* 00aafa2b JMP 0x403923 */
}
void fn_00aafa30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafa30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafa33u, 5u, 0xff95395ce9ull, 0x0ull);
    c->eip = 0xaafa33u; recomp_jump(c, 0x403394u); return;  /* 00aafa33 JMP 0x403394 */
}
void fn_00aafa38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa38u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00aafa38 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00aafa3eu, 5u, 0xff953ee0e9ull, 0x0ull);
    c->eip = 0xaafa3eu; recomp_jump(c, 0x403923u); return;  /* 00aafa3e JMP 0x403923 */
}
void fn_00aafa43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafa43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafa46u, 5u, 0xff953949e9ull, 0x0ull);
    c->eip = 0xaafa46u; recomp_jump(c, 0x403394u); return;  /* 00aafa46 JMP 0x403394 */
}
void fn_00aafa4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa4bu, 6u, 0xfffffe348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 00aafa4b LEA ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x00aafa51u, 5u, 0xff953ecde9ull, 0x0ull);
    c->eip = 0xaafa51u; recomp_jump(c, 0x403923u); return;  /* 00aafa51 JMP 0x403923 */
}
void fn_00aafa56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa56u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafa56 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafa59u, 5u, 0xff953936e9ull, 0x0ull);
    c->eip = 0xaafa59u; recomp_jump(c, 0x403394u); return;  /* 00aafa59 JMP 0x403394 */
}
void fn_00aafa5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa5eu, 6u, 0xfffffaf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaf4u);  /* 00aafa5e LEA ECX,dword ptr [EBP + -0x50c] */
    s3_instruction(c, 0x00aafa64u, 5u, 0xff953ebae9ull, 0x0ull);
    c->eip = 0xaafa64u; recomp_jump(c, 0x403923u); return;  /* 00aafa64 JMP 0x403923 */
}
void fn_00aafa69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa69u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafa69 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafa6cu, 5u, 0xff953923e9ull, 0x0ull);
    c->eip = 0xaafa6cu; recomp_jump(c, 0x403394u); return;  /* 00aafa6c JMP 0x403394 */
}
void fn_00aafa71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa71u, 6u, 0xfffffe148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe14u);  /* 00aafa71 LEA ECX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x00aafa77u, 5u, 0xff953ea7e9ull, 0x0ull);
    c->eip = 0xaafa77u; recomp_jump(c, 0x403923u); return;  /* 00aafa77 JMP 0x403923 */
}
void fn_00aafa7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafa7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafa7fu, 5u, 0xff953910e9ull, 0x0ull);
    c->eip = 0xaafa7fu; recomp_jump(c, 0x403394u); return;  /* 00aafa7f JMP 0x403394 */
}
void fn_00aafa84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa84u, 6u, 0xfffffbf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf4u);  /* 00aafa84 LEA ECX,dword ptr [EBP + -0x40c] */
    s3_instruction(c, 0x00aafa8au, 5u, 0xff953e94e9ull, 0x0ull);
    c->eip = 0xaafa8au; recomp_jump(c, 0x403923u); return;  /* 00aafa8a JMP 0x403923 */
}
void fn_00aafa8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafa8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafa92u, 5u, 0xff9538fde9ull, 0x0ull);
    c->eip = 0xaafa92u; recomp_jump(c, 0x403394u); return;  /* 00aafa92 JMP 0x403394 */
}
void fn_00aafa97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafa97u, 6u, 0xfffffdf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 00aafa97 LEA ECX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x00aafa9du, 5u, 0xff953e81e9ull, 0x0ull);
    c->eip = 0xaafa9du; recomp_jump(c, 0x403923u); return;  /* 00aafa9d JMP 0x403923 */
}
void fn_00aafaa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafaa2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aafaa2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aafaa5u, 5u, 0xff956835e9ull, 0x0ull);
    c->eip = 0xaafaa5u; recomp_jump(c, 0x4062dfu); return;  /* 00aafaa5 JMP 0x4062df */
}
void fn_00aafaaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafaaau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aafaaa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aafaadu, 5u, 0xff9c3d47e9ull, 0x0ull);
    c->eip = 0xaafaadu; recomp_jump(c, 0x4737f9u); return;  /* 00aafaad JMP 0x4737f9 */
}
void fn_00aafab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafab2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafab2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafab5u, 5u, 0xff9538dae9ull, 0x0ull);
    c->eip = 0xaafab5u; recomp_jump(c, 0x403394u); return;  /* 00aafab5 JMP 0x403394 */
}
void fn_00aafaba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafabau, 6u, 0xfffff9f48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9f4u);  /* 00aafaba LEA ECX,dword ptr [EBP + -0x60c] */
    s3_instruction(c, 0x00aafac0u, 5u, 0xff953e5ee9ull, 0x0ull);
    c->eip = 0xaafac0u; recomp_jump(c, 0x403923u); return;  /* 00aafac0 JMP 0x403923 */
}
void fn_00aafac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafac5u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aafac5 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aafac8u, 5u, 0xff956812e9ull, 0x0ull);
    c->eip = 0xaafac8u; recomp_jump(c, 0x4062dfu); return;  /* 00aafac8 JMP 0x4062df */
}
void fn_00aafacd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafacdu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aafacd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aafad0u, 5u, 0xff9c3d24e9ull, 0x0ull);
    c->eip = 0xaafad0u; recomp_jump(c, 0x4737f9u); return;  /* 00aafad0 JMP 0x4737f9 */
}
void fn_00aafad5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafad5u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aafad5 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aafad8u, 5u, 0xffa5127ae9ull, 0x0ull);
    c->eip = 0xaafad8u; recomp_jump(c, 0x500d57u); return;  /* 00aafad8 JMP 0x500d57 */
}
void fn_00aafadd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafaddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafadd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafae0u, 5u, 0xff9538afe9ull, 0x0ull);
    c->eip = 0xaafae0u; recomp_jump(c, 0x403394u); return;  /* 00aafae0 JMP 0x403394 */
}
void fn_00aafae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafae5u, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 00aafae5 LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x00aafaebu, 5u, 0xff953e33e9ull, 0x0ull);
    c->eip = 0xaafaebu; recomp_jump(c, 0x403923u); return;  /* 00aafaeb JMP 0x403923 */
}
void fn_00aafaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafaf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafaf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafaf3u, 5u, 0xff95389ce9ull, 0x0ull);
    c->eip = 0xaafaf3u; recomp_jump(c, 0x403394u); return;  /* 00aafaf3 JMP 0x403394 */
}
void fn_00aafaf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafaf8u, 6u, 0xfffffbd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbd4u);  /* 00aafaf8 LEA ECX,dword ptr [EBP + -0x42c] */
    s3_instruction(c, 0x00aafafeu, 5u, 0xff953e20e9ull, 0x0ull);
    c->eip = 0xaafafeu; recomp_jump(c, 0x403923u); return;  /* 00aafafe JMP 0x403923 */
}
void fn_00aafb03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafb03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafb06u, 5u, 0xff953889e9ull, 0x0ull);
    c->eip = 0xaafb06u; recomp_jump(c, 0x403394u); return;  /* 00aafb06 JMP 0x403394 */
}
void fn_00aafb0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb0bu, 6u, 0xfffffdb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb4u);  /* 00aafb0b LEA ECX,dword ptr [EBP + -0x24c] */
    s3_instruction(c, 0x00aafb11u, 5u, 0xff953e0de9ull, 0x0ull);
    c->eip = 0xaafb11u; recomp_jump(c, 0x403923u); return;  /* 00aafb11 JMP 0x403923 */
}
void fn_00aafb16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb16u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafb16 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafb19u, 5u, 0xff953876e9ull, 0x0ull);
    c->eip = 0xaafb19u; recomp_jump(c, 0x403394u); return;  /* 00aafb19 JMP 0x403394 */
}
void fn_00aafb1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb1eu, 6u, 0xfffffad48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffad4u);  /* 00aafb1e LEA ECX,dword ptr [EBP + -0x52c] */
    s3_instruction(c, 0x00aafb24u, 5u, 0xff953dfae9ull, 0x0ull);
    c->eip = 0xaafb24u; recomp_jump(c, 0x403923u); return;  /* 00aafb24 JMP 0x403923 */
}
void fn_00aafb29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafb29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafb2cu, 5u, 0xff953863e9ull, 0x0ull);
    c->eip = 0xaafb2cu; recomp_jump(c, 0x403394u); return;  /* 00aafb2c JMP 0x403394 */
}
void fn_00aafb31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb31u, 6u, 0xfffffd948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd94u);  /* 00aafb31 LEA ECX,dword ptr [EBP + -0x26c] */
    s3_instruction(c, 0x00aafb37u, 5u, 0xff953de7e9ull, 0x0ull);
    c->eip = 0xaafb37u; recomp_jump(c, 0x403923u); return;  /* 00aafb37 JMP 0x403923 */
}
void fn_00aafb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafb3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafb3fu, 5u, 0xff953850e9ull, 0x0ull);
    c->eip = 0xaafb3fu; recomp_jump(c, 0x403394u); return;  /* 00aafb3f JMP 0x403394 */
}
void fn_00aafb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb44u, 6u, 0xfffffbb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbb4u);  /* 00aafb44 LEA ECX,dword ptr [EBP + -0x44c] */
    s3_instruction(c, 0x00aafb4au, 5u, 0xff953dd4e9ull, 0x0ull);
    c->eip = 0xaafb4au; recomp_jump(c, 0x403923u); return;  /* 00aafb4a JMP 0x403923 */
}
void fn_00aafb4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafb4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafb52u, 5u, 0xff95383de9ull, 0x0ull);
    c->eip = 0xaafb52u; recomp_jump(c, 0x403394u); return;  /* 00aafb52 JMP 0x403394 */
}
void fn_00aafb57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb57u, 6u, 0xfffffd748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd74u);  /* 00aafb57 LEA ECX,dword ptr [EBP + -0x28c] */
    s3_instruction(c, 0x00aafb5du, 5u, 0xff953dc1e9ull, 0x0ull);
    c->eip = 0xaafb5du; recomp_jump(c, 0x403923u); return;  /* 00aafb5d JMP 0x403923 */
}
void fn_00aafb62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb62u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafb62 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafb65u, 5u, 0xff95382ae9ull, 0x0ull);
    c->eip = 0xaafb65u; recomp_jump(c, 0x403394u); return;  /* 00aafb65 JMP 0x403394 */
}
void fn_00aafb6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb6au, 6u, 0xfffffa548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa54u);  /* 00aafb6a LEA ECX,dword ptr [EBP + -0x5ac] */
    s3_instruction(c, 0x00aafb70u, 5u, 0xff953daee9ull, 0x0ull);
    c->eip = 0xaafb70u; recomp_jump(c, 0x403923u); return;  /* 00aafb70 JMP 0x403923 */
}
void fn_00aafb75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb75u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafb75 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafb78u, 5u, 0xff953817e9ull, 0x0ull);
    c->eip = 0xaafb78u; recomp_jump(c, 0x403394u); return;  /* 00aafb78 JMP 0x403394 */
}
void fn_00aafb7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb7du, 6u, 0xfffffd548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd54u);  /* 00aafb7d LEA ECX,dword ptr [EBP + -0x2ac] */
    s3_instruction(c, 0x00aafb83u, 5u, 0xff953d9be9ull, 0x0ull);
    c->eip = 0xaafb83u; recomp_jump(c, 0x403923u); return;  /* 00aafb83 JMP 0x403923 */
}
void fn_00aafb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafb88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafb8bu, 5u, 0xff953804e9ull, 0x0ull);
    c->eip = 0xaafb8bu; recomp_jump(c, 0x403394u); return;  /* 00aafb8b JMP 0x403394 */
}
void fn_00aafb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb90u, 6u, 0xfffffb948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb94u);  /* 00aafb90 LEA ECX,dword ptr [EBP + -0x46c] */
    s3_instruction(c, 0x00aafb96u, 5u, 0xff953d88e9ull, 0x0ull);
    c->eip = 0xaafb96u; recomp_jump(c, 0x403923u); return;  /* 00aafb96 JMP 0x403923 */
}
void fn_00aafb9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafb9bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aafb9b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aafb9eu, 5u, 0xff952a8be9ull, 0x0ull);
    c->eip = 0xaafb9eu; recomp_jump(c, 0x40262eu); return;  /* 00aafb9e JMP 0x40262e */
}
void fn_00aafba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafba3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafba3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafba6u, 5u, 0xff9537e9e9ull, 0x0ull);
    c->eip = 0xaafba6u; recomp_jump(c, 0x403394u); return;  /* 00aafba6 JMP 0x403394 */
}
void fn_00aafbab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbabu, 6u, 0xfffffd348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd34u);  /* 00aafbab LEA ECX,dword ptr [EBP + -0x2cc] */
    s3_instruction(c, 0x00aafbb1u, 5u, 0xff953d6de9ull, 0x0ull);
    c->eip = 0xaafbb1u; recomp_jump(c, 0x403923u); return;  /* 00aafbb1 JMP 0x403923 */
}
void fn_00aafbb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbb6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aafbb6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aafbb9u, 5u, 0xff952a70e9ull, 0x0ull);
    c->eip = 0xaafbb9u; recomp_jump(c, 0x40262eu); return;  /* 00aafbb9 JMP 0x40262e */
}
void fn_00aafbbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbbeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafbbe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafbc1u, 5u, 0xff9537cee9ull, 0x0ull);
    c->eip = 0xaafbc1u; recomp_jump(c, 0x403394u); return;  /* 00aafbc1 JMP 0x403394 */
}
void fn_00aafbc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbc6u, 6u, 0xfffffab48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffab4u);  /* 00aafbc6 LEA ECX,dword ptr [EBP + -0x54c] */
    s3_instruction(c, 0x00aafbccu, 5u, 0xff953d52e9ull, 0x0ull);
    c->eip = 0xaafbccu; recomp_jump(c, 0x403923u); return;  /* 00aafbcc JMP 0x403923 */
}
void fn_00aafbd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbd1u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aafbd1 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aafbd4u, 5u, 0xff956706e9ull, 0x0ull);
    c->eip = 0xaafbd4u; recomp_jump(c, 0x4062dfu); return;  /* 00aafbd4 JMP 0x4062df */
}
void fn_00aafbd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbd9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafbd9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafbdcu, 5u, 0xff9537b3e9ull, 0x0ull);
    c->eip = 0xaafbdcu; recomp_jump(c, 0x403394u); return;  /* 00aafbdc JMP 0x403394 */
}
void fn_00aafbe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbe1u, 6u, 0xfffffd148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd14u);  /* 00aafbe1 LEA ECX,dword ptr [EBP + -0x2ec] */
    s3_instruction(c, 0x00aafbe7u, 5u, 0xff953d37e9ull, 0x0ull);
    c->eip = 0xaafbe7u; recomp_jump(c, 0x403923u); return;  /* 00aafbe7 JMP 0x403923 */
}
void fn_00aafbec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafbec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafbefu, 5u, 0xff9537a0e9ull, 0x0ull);
    c->eip = 0xaafbefu; recomp_jump(c, 0x403394u); return;  /* 00aafbef JMP 0x403394 */
}
void fn_00aafbf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbf4u, 6u, 0xfffffb748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb74u);  /* 00aafbf4 LEA ECX,dword ptr [EBP + -0x48c] */
    s3_instruction(c, 0x00aafbfau, 5u, 0xff953d24e9ull, 0x0ull);
    c->eip = 0xaafbfau; recomp_jump(c, 0x403923u); return;  /* 00aafbfa JMP 0x403923 */
}
void fn_00aafbff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafbffu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aafbff LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aafc02u, 5u, 0xff952a27e9ull, 0x0ull);
    c->eip = 0xaafc02u; recomp_jump(c, 0x40262eu); return;  /* 00aafc02 JMP 0x40262e */
}
void fn_00aafc07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafc07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafc0au, 5u, 0xff953785e9ull, 0x0ull);
    c->eip = 0xaafc0au; recomp_jump(c, 0x403394u); return;  /* 00aafc0a JMP 0x403394 */
}
void fn_00aafc0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc0fu, 6u, 0xfffffcf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf4u);  /* 00aafc0f LEA ECX,dword ptr [EBP + -0x30c] */
    s3_instruction(c, 0x00aafc15u, 5u, 0xff953d09e9ull, 0x0ull);
    c->eip = 0xaafc15u; recomp_jump(c, 0x403923u); return;  /* 00aafc15 JMP 0x403923 */
}
void fn_00aafc1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc1au, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aafc1a LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aafc1du, 5u, 0xff9566bde9ull, 0x0ull);
    c->eip = 0xaafc1du; recomp_jump(c, 0x4062dfu); return;  /* 00aafc1d JMP 0x4062df */
}
void fn_00aafc22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc22u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafc22 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafc25u, 5u, 0xff95376ae9ull, 0x0ull);
    c->eip = 0xaafc25u; recomp_jump(c, 0x403394u); return;  /* 00aafc25 JMP 0x403394 */
}
void fn_00aafc2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc2au, 6u, 0xfffffa148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa14u);  /* 00aafc2a LEA ECX,dword ptr [EBP + -0x5ec] */
    s3_instruction(c, 0x00aafc30u, 5u, 0xff953ceee9ull, 0x0ull);
    c->eip = 0xaafc30u; recomp_jump(c, 0x403923u); return;  /* 00aafc30 JMP 0x403923 */
}
void fn_00aafc35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc35u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafc35 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafc38u, 5u, 0xff953757e9ull, 0x0ull);
    c->eip = 0xaafc38u; recomp_jump(c, 0x403394u); return;  /* 00aafc38 JMP 0x403394 */
}
void fn_00aafc3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc3du, 6u, 0xfffffcd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd4u);  /* 00aafc3d LEA ECX,dword ptr [EBP + -0x32c] */
    s3_instruction(c, 0x00aafc43u, 5u, 0xff953cdbe9ull, 0x0ull);
    c->eip = 0xaafc43u; recomp_jump(c, 0x403923u); return;  /* 00aafc43 JMP 0x403923 */
}
void fn_00aafc48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafc48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafc4bu, 5u, 0xff953744e9ull, 0x0ull);
    c->eip = 0xaafc4bu; recomp_jump(c, 0x403394u); return;  /* 00aafc4b JMP 0x403394 */
}
void fn_00aafc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc50u, 6u, 0xfffffb548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb54u);  /* 00aafc50 LEA ECX,dword ptr [EBP + -0x4ac] */
    s3_instruction(c, 0x00aafc56u, 5u, 0xff953cc8e9ull, 0x0ull);
    c->eip = 0xaafc56u; recomp_jump(c, 0x403923u); return;  /* 00aafc56 JMP 0x403923 */
}
void fn_00aafc5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc5bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafc5b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafc5eu, 5u, 0xff953731e9ull, 0x0ull);
    c->eip = 0xaafc5eu; recomp_jump(c, 0x403394u); return;  /* 00aafc5e JMP 0x403394 */
}
void fn_00aafc63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc63u, 6u, 0xfffffcb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb4u);  /* 00aafc63 LEA ECX,dword ptr [EBP + -0x34c] */
    s3_instruction(c, 0x00aafc69u, 5u, 0xff953cb5e9ull, 0x0ull);
    c->eip = 0xaafc69u; recomp_jump(c, 0x403923u); return;  /* 00aafc69 JMP 0x403923 */
}
void fn_00aafc6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc6eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafc6e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafc71u, 5u, 0xff95371ee9ull, 0x0ull);
    c->eip = 0xaafc71u; recomp_jump(c, 0x403394u); return;  /* 00aafc71 JMP 0x403394 */
}
void fn_00aafc76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc76u, 6u, 0xfffffa948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa94u);  /* 00aafc76 LEA ECX,dword ptr [EBP + -0x56c] */
    s3_instruction(c, 0x00aafc7cu, 5u, 0xff953ca2e9ull, 0x0ull);
    c->eip = 0xaafc7cu; recomp_jump(c, 0x403923u); return;  /* 00aafc7c JMP 0x403923 */
}
void fn_00aafc81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc81u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aafc81 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aafc87u, 5u, 0xff9529a2e9ull, 0x0ull);
    c->eip = 0xaafc87u; recomp_jump(c, 0x40262eu); return;  /* 00aafc87 JMP 0x40262e */
}
void fn_00aafc8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafc8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafc8fu, 5u, 0xff953700e9ull, 0x0ull);
    c->eip = 0xaafc8fu; recomp_jump(c, 0x403394u); return;  /* 00aafc8f JMP 0x403394 */
}
void fn_00aafc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc94u, 6u, 0xfffffc948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc94u);  /* 00aafc94 LEA ECX,dword ptr [EBP + -0x36c] */
    s3_instruction(c, 0x00aafc9au, 5u, 0xff953c84e9ull, 0x0ull);
    c->eip = 0xaafc9au; recomp_jump(c, 0x403923u); return;  /* 00aafc9a JMP 0x403923 */
}
void fn_00aafc9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafc9fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aafc9f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aafca2u, 5u, 0xffa510b0e9ull, 0x0ull);
    c->eip = 0xaafca2u; recomp_jump(c, 0x500d57u); return;  /* 00aafca2 JMP 0x500d57 */
}
void fn_00aafca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafca7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafca7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafcaau, 5u, 0xff9536e5e9ull, 0x0ull);
    c->eip = 0xaafcaau; recomp_jump(c, 0x403394u); return;  /* 00aafcaa JMP 0x403394 */
}
void fn_00aafcaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafcafu, 6u, 0xfffffb348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb34u);  /* 00aafcaf LEA ECX,dword ptr [EBP + -0x4cc] */
    s3_instruction(c, 0x00aafcb5u, 5u, 0xff953c69e9ull, 0x0ull);
    c->eip = 0xaafcb5u; recomp_jump(c, 0x403923u); return;  /* 00aafcb5 JMP 0x403923 */
}
void fn_00aafcba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafcbau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aafcba LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aafcbdu, 5u, 0xff95296ce9ull, 0x0ull);
    c->eip = 0xaafcbdu; recomp_jump(c, 0x40262eu); return;  /* 00aafcbd JMP 0x40262e */
}
void fn_00aafcc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafcc2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafcc2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafcc5u, 5u, 0xff9536cae9ull, 0x0ull);
    c->eip = 0xaafcc5u; recomp_jump(c, 0x403394u); return;  /* 00aafcc5 JMP 0x403394 */
}
void fn_00aafcca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafccau, 6u, 0xfffffc748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc74u);  /* 00aafcca LEA ECX,dword ptr [EBP + -0x38c] */
    s3_instruction(c, 0x00aafcd0u, 5u, 0xff953c4ee9ull, 0x0ull);
    c->eip = 0xaafcd0u; recomp_jump(c, 0x403923u); return;  /* 00aafcd0 JMP 0x403923 */
}
void fn_00aafcd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafcd5u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aafcd5 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aafcdbu, 5u, 0xffa51077e9ull, 0x0ull);
    c->eip = 0xaafcdbu; recomp_jump(c, 0x500d57u); return;  /* 00aafcdb JMP 0x500d57 */
}
void fn_00aafce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafce0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafce0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafce3u, 5u, 0xff9536ace9ull, 0x0ull);
    c->eip = 0xaafce3u; recomp_jump(c, 0x403394u); return;  /* 00aafce3 JMP 0x403394 */
}
void fn_00aafce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafce8u, 6u, 0xfffffa348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa34u);  /* 00aafce8 LEA ECX,dword ptr [EBP + -0x5cc] */
    s3_instruction(c, 0x00aafceeu, 5u, 0xff953c30e9ull, 0x0ull);
    c->eip = 0xaafceeu; recomp_jump(c, 0x403923u); return;  /* 00aafcee JMP 0x403923 */
}
void fn_00aafcf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafcf3u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aafcf3 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aafcf9u, 5u, 0xff952930e9ull, 0x0ull);
    c->eip = 0xaafcf9u; recomp_jump(c, 0x40262eu); return;  /* 00aafcf9 JMP 0x40262e */
}
void fn_00aafcfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafcfeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafcfe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafd01u, 5u, 0xff95368ee9ull, 0x0ull);
    c->eip = 0xaafd01u; recomp_jump(c, 0x403394u); return;  /* 00aafd01 JMP 0x403394 */
}
void fn_00aafd06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd06u, 6u, 0xfffffc548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc54u);  /* 00aafd06 LEA ECX,dword ptr [EBP + -0x3ac] */
    s3_instruction(c, 0x00aafd0cu, 5u, 0xff953c12e9ull, 0x0ull);
    c->eip = 0xaafd0cu; recomp_jump(c, 0x403923u); return;  /* 00aafd0c JMP 0x403923 */
}
void fn_00aafd11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd11u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aafd11 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aafd14u, 5u, 0xffa5103ee9ull, 0x0ull);
    c->eip = 0xaafd14u; recomp_jump(c, 0x500d57u); return;  /* 00aafd14 JMP 0x500d57 */
}
void fn_00aafd19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd19u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafd19 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafd1cu, 5u, 0xff953673e9ull, 0x0ull);
    c->eip = 0xaafd1cu; recomp_jump(c, 0x403394u); return;  /* 00aafd1c JMP 0x403394 */
}
void fn_00aafd21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd21u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00aafd21 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00aafd27u, 5u, 0xff953bf7e9ull, 0x0ull);
    c->eip = 0xaafd27u; recomp_jump(c, 0x403923u); return;  /* 00aafd27 JMP 0x403923 */
}
void fn_00aafd2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd2cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aafd2c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aafd2fu, 5u, 0xff9528fae9ull, 0x0ull);
    c->eip = 0xaafd2fu; recomp_jump(c, 0x40262eu); return;  /* 00aafd2f JMP 0x40262e */
}
void fn_00aafd34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafd34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafd37u, 5u, 0xff953658e9ull, 0x0ull);
    c->eip = 0xaafd37u; recomp_jump(c, 0x403394u); return;  /* 00aafd37 JMP 0x403394 */
}
void fn_00aafd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd3cu, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00aafd3c LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00aafd42u, 5u, 0xff953bdce9ull, 0x0ull);
    c->eip = 0xaafd42u; recomp_jump(c, 0x403923u); return;  /* 00aafd42 JMP 0x403923 */
}
void fn_00aafd47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafd47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafd4au, 5u, 0xff953645e9ull, 0x0ull);
    c->eip = 0xaafd4au; recomp_jump(c, 0x403394u); return;  /* 00aafd4a JMP 0x403394 */
}
void fn_00aafd4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd4fu, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00aafd4f LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00aafd55u, 5u, 0xff953bc9e9ull, 0x0ull);
    c->eip = 0xaafd55u; recomp_jump(c, 0x403923u); return;  /* 00aafd55 JMP 0x403923 */
}
void fn_00aafd5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd5au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aafd5a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aafd5du, 5u, 0xff9528cce9ull, 0x0ull);
    c->eip = 0xaafd5du; recomp_jump(c, 0x40262eu); return;  /* 00aafd5d JMP 0x40262e */
}
void fn_00aafd62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd62u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafd62 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafd65u, 5u, 0xff95362ae9ull, 0x0ull);
    c->eip = 0xaafd65u; recomp_jump(c, 0x403394u); return;  /* 00aafd65 JMP 0x403394 */
}
void fn_00aafd6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd6au, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 00aafd6a LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00aafd70u, 5u, 0xff953baee9ull, 0x0ull);
    c->eip = 0xaafd70u; recomp_jump(c, 0x403923u); return;  /* 00aafd70 JMP 0x403923 */
}
void fn_00aafd75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd75u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aafd75 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aafd7bu, 5u, 0xff9528aee9ull, 0x0ull);
    c->eip = 0xaafd7bu; recomp_jump(c, 0x40262eu); return;  /* 00aafd7b JMP 0x40262e */
}
void fn_00aafd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafd80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafd83u, 5u, 0xff95360ce9ull, 0x0ull);
    c->eip = 0xaafd83u; recomp_jump(c, 0x403394u); return;  /* 00aafd83 JMP 0x403394 */
}
void fn_00aafd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd88u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00aafd88 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00aafd8eu, 5u, 0xff953b90e9ull, 0x0ull);
    c->eip = 0xaafd8eu; recomp_jump(c, 0x403923u); return;  /* 00aafd8e JMP 0x403923 */
}
void fn_00aafd93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafd93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafd96u, 5u, 0xff9535f9e9ull, 0x0ull);
    c->eip = 0xaafd96u; recomp_jump(c, 0x403394u); return;  /* 00aafd96 JMP 0x403394 */
}
void fn_00aafd9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafd9bu, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00aafd9b LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00aafda1u, 5u, 0xff953b7de9ull, 0x0ull);
    c->eip = 0xaafda1u; recomp_jump(c, 0x403923u); return;  /* 00aafda1 JMP 0x403923 */
}
void fn_00aafda6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafda6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafda6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafda9u, 5u, 0xff9535e6e9ull, 0x0ull);
    c->eip = 0xaafda9u; recomp_jump(c, 0x403394u); return;  /* 00aafda9 JMP 0x403394 */
}
void fn_00aafdae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafdaeu, 6u, 0xfffffe048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe04u);  /* 00aafdae LEA ECX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00aafdb4u, 5u, 0xff953b6ae9ull, 0x0ull);
    c->eip = 0xaafdb4u; recomp_jump(c, 0x403923u); return;  /* 00aafdb4 JMP 0x403923 */
}
void fn_00aafdb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafdb9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aafdb9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aafdbcu, 5u, 0xff95286de9ull, 0x0ull);
    c->eip = 0xaafdbcu; recomp_jump(c, 0x40262eu); return;  /* 00aafdbc JMP 0x40262e */
}
void fn_00aafdc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafdc1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafdc1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafdc4u, 5u, 0xff9535cbe9ull, 0x0ull);
    c->eip = 0xaafdc4u; recomp_jump(c, 0x403394u); return;  /* 00aafdc4 JMP 0x403394 */
}
void fn_00aafdc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafdc9u, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 00aafdc9 LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x00aafdcfu, 5u, 0xff953b4fe9ull, 0x0ull);
    c->eip = 0xaafdcfu; recomp_jump(c, 0x403923u); return;  /* 00aafdcf JMP 0x403923 */
}
void fn_00aafdd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafdd4u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aafdd4 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aafddau, 5u, 0xff95284fe9ull, 0x0ull);
    c->eip = 0xaafddau; recomp_jump(c, 0x40262eu); return;  /* 00aafdda JMP 0x40262e */
}
void fn_00aafddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafddfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafddf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafde2u, 5u, 0xff9535ade9ull, 0x0ull);
    c->eip = 0xaafde2u; recomp_jump(c, 0x403394u); return;  /* 00aafde2 JMP 0x403394 */
}
void fn_00aafde7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafde7u, 6u, 0xfffffdc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc4u);  /* 00aafde7 LEA ECX,dword ptr [EBP + -0x23c] */
    s3_instruction(c, 0x00aafdedu, 5u, 0xff953b31e9ull, 0x0ull);
    c->eip = 0xaafdedu; recomp_jump(c, 0x403923u); return;  /* 00aafded JMP 0x403923 */
}
void fn_00aafdf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafdf2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafdf2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafdf5u, 5u, 0xff95359ae9ull, 0x0ull);
    c->eip = 0xaafdf5u; recomp_jump(c, 0x403394u); return;  /* 00aafdf5 JMP 0x403394 */
}
void fn_00aafdfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafdfau, 6u, 0xfffffda48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda4u);  /* 00aafdfa LEA ECX,dword ptr [EBP + -0x25c] */
    s3_instruction(c, 0x00aafe00u, 5u, 0xff953b1ee9ull, 0x0ull);
    c->eip = 0xaafe00u; recomp_jump(c, 0x403923u); return;  /* 00aafe00 JMP 0x403923 */
}
void fn_00aafe05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe05u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aafe05 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aafe08u, 5u, 0xffa50f4ae9ull, 0x0ull);
    c->eip = 0xaafe08u; recomp_jump(c, 0x500d57u); return;  /* 00aafe08 JMP 0x500d57 */
}
void fn_00aafe0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe0du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aafe0d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aafe10u, 5u, 0xffa50f42e9ull, 0x0ull);
    c->eip = 0xaafe10u; recomp_jump(c, 0x500d57u); return;  /* 00aafe10 JMP 0x500d57 */
}
void fn_00aafe15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe15u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafe15 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafe18u, 5u, 0xff953577e9ull, 0x0ull);
    c->eip = 0xaafe18u; recomp_jump(c, 0x403394u); return;  /* 00aafe18 JMP 0x403394 */
}
void fn_00aafe1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe1du, 6u, 0xfffffd848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd84u);  /* 00aafe1d LEA ECX,dword ptr [EBP + -0x27c] */
    s3_instruction(c, 0x00aafe23u, 5u, 0xff953afbe9ull, 0x0ull);
    c->eip = 0xaafe23u; recomp_jump(c, 0x403923u); return;  /* 00aafe23 JMP 0x403923 */
}
void fn_00aafe28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe28u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aafe28 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aafe2bu, 5u, 0xff9527fee9ull, 0x0ull);
    c->eip = 0xaafe2bu; recomp_jump(c, 0x40262eu); return;  /* 00aafe2b JMP 0x40262e */
}
void fn_00aafe30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafe30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafe33u, 5u, 0xff95355ce9ull, 0x0ull);
    c->eip = 0xaafe33u; recomp_jump(c, 0x403394u); return;  /* 00aafe33 JMP 0x403394 */
}
void fn_00aafe38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe38u, 6u, 0xfffffd648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd64u);  /* 00aafe38 LEA ECX,dword ptr [EBP + -0x29c] */
    s3_instruction(c, 0x00aafe3eu, 5u, 0xff953ae0e9ull, 0x0ull);
    c->eip = 0xaafe3eu; recomp_jump(c, 0x403923u); return;  /* 00aafe3e JMP 0x403923 */
}
void fn_00aafe43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe43u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aafe43 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aafe49u, 5u, 0xff9527e0e9ull, 0x0ull);
    c->eip = 0xaafe49u; recomp_jump(c, 0x40262eu); return;  /* 00aafe49 JMP 0x40262e */
}
void fn_00aafe4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe4eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafe4e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafe51u, 5u, 0xff95353ee9ull, 0x0ull);
    c->eip = 0xaafe51u; recomp_jump(c, 0x403394u); return;  /* 00aafe51 JMP 0x403394 */
}
void fn_00aafe56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe56u, 6u, 0xfffffd448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd44u);  /* 00aafe56 LEA ECX,dword ptr [EBP + -0x2bc] */
    s3_instruction(c, 0x00aafe5cu, 5u, 0xff953ac2e9ull, 0x0ull);
    c->eip = 0xaafe5cu; recomp_jump(c, 0x403923u); return;  /* 00aafe5c JMP 0x403923 */
}
void fn_00aafe61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe61u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafe61 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafe64u, 5u, 0xff95352be9ull, 0x0ull);
    c->eip = 0xaafe64u; recomp_jump(c, 0x403394u); return;  /* 00aafe64 JMP 0x403394 */
}
void fn_00aafe69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe69u, 6u, 0xfffffd248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd24u);  /* 00aafe69 LEA ECX,dword ptr [EBP + -0x2dc] */
    s3_instruction(c, 0x00aafe6fu, 5u, 0xff953aafe9ull, 0x0ull);
    c->eip = 0xaafe6fu; recomp_jump(c, 0x403923u); return;  /* 00aafe6f JMP 0x403923 */
}
void fn_00aafe74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe74u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aafe74 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aafe77u, 5u, 0xff9527b2e9ull, 0x0ull);
    c->eip = 0xaafe77u; recomp_jump(c, 0x40262eu); return;  /* 00aafe77 JMP 0x40262e */
}
void fn_00aafe7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafe7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafe7fu, 5u, 0xff953510e9ull, 0x0ull);
    c->eip = 0xaafe7fu; recomp_jump(c, 0x403394u); return;  /* 00aafe7f JMP 0x403394 */
}
void fn_00aafe84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe84u, 6u, 0xfffffd048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd04u);  /* 00aafe84 LEA ECX,dword ptr [EBP + -0x2fc] */
    s3_instruction(c, 0x00aafe8au, 5u, 0xff953a94e9ull, 0x0ull);
    c->eip = 0xaafe8au; recomp_jump(c, 0x403923u); return;  /* 00aafe8a JMP 0x403923 */
}
void fn_00aafe8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe8fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aafe8f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aafe92u, 5u, 0xff952797e9ull, 0x0ull);
    c->eip = 0xaafe92u; recomp_jump(c, 0x40262eu); return;  /* 00aafe92 JMP 0x40262e */
}
void fn_00aafe97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafe97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafe9au, 5u, 0xff9534f5e9ull, 0x0ull);
    c->eip = 0xaafe9au; recomp_jump(c, 0x403394u); return;  /* 00aafe9a JMP 0x403394 */
}
void fn_00aafe9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafe9fu, 6u, 0xfffffce48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce4u);  /* 00aafe9f LEA ECX,dword ptr [EBP + -0x31c] */
    s3_instruction(c, 0x00aafea5u, 5u, 0xff953a79e9ull, 0x0ull);
    c->eip = 0xaafea5u; recomp_jump(c, 0x403923u); return;  /* 00aafea5 JMP 0x403923 */
}
void fn_00aafeaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafeaau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafeaa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafeadu, 5u, 0xff9534e2e9ull, 0x0ull);
    c->eip = 0xaafeadu; recomp_jump(c, 0x403394u); return;  /* 00aafead JMP 0x403394 */
}
void fn_00aafeb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafeb2u, 6u, 0xfffffcc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc4u);  /* 00aafeb2 LEA ECX,dword ptr [EBP + -0x33c] */
    s3_instruction(c, 0x00aafeb8u, 5u, 0xff953a66e9ull, 0x0ull);
    c->eip = 0xaafeb8u; recomp_jump(c, 0x403923u); return;  /* 00aafeb8 JMP 0x403923 */
}
void fn_00aafebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafebdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafebd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafec0u, 5u, 0xff9534cfe9ull, 0x0ull);
    c->eip = 0xaafec0u; recomp_jump(c, 0x403394u); return;  /* 00aafec0 JMP 0x403394 */
}
void fn_00aafec5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafec5u, 6u, 0xfffffca48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca4u);  /* 00aafec5 LEA ECX,dword ptr [EBP + -0x35c] */
    s3_instruction(c, 0x00aafecbu, 5u, 0xff953a53e9ull, 0x0ull);
    c->eip = 0xaafecbu; recomp_jump(c, 0x403923u); return;  /* 00aafecb JMP 0x403923 */
}
void fn_00aafed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafed0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aafed0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aafed3u, 5u, 0xff952756e9ull, 0x0ull);
    c->eip = 0xaafed3u; recomp_jump(c, 0x40262eu); return;  /* 00aafed3 JMP 0x40262e */
}
void fn_00aafed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafed8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aafed8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aafedbu, 5u, 0xffc751d9e9ull, 0x0ull);
    c->eip = 0xaafedbu; recomp_jump(c, 0x7250b9u); return;  /* 00aafedb JMP 0x7250b9 */
}
void fn_00aafee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafee0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aafee0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aafee3u, 5u, 0xff9534ace9ull, 0x0ull);
    c->eip = 0xaafee3u; recomp_jump(c, 0x403394u); return;  /* 00aafee3 JMP 0x403394 */
}
void fn_00aafee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafee8u, 6u, 0xfffffc848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc84u);  /* 00aafee8 LEA ECX,dword ptr [EBP + -0x37c] */
    s3_instruction(c, 0x00aafeeeu, 5u, 0xff953a30e9ull, 0x0ull);
    c->eip = 0xaafeeeu; recomp_jump(c, 0x403923u); return;  /* 00aafeee JMP 0x403923 */
}
void fn_00aafef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafef3u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aafef3 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aafef9u, 5u, 0xff952730e9ull, 0x0ull);
    c->eip = 0xaafef9u; recomp_jump(c, 0x40262eu); return;  /* 00aafef9 JMP 0x40262e */
}
void fn_00aafefe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafefeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aafefe MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaff01u, 5u, 0xff95348ee9ull, 0x0ull);
    c->eip = 0xaaff01u; recomp_jump(c, 0x403394u); return;  /* 00aaff01 JMP 0x403394 */
}
void fn_00aaff06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff06u, 6u, 0xfffffc648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc64u);  /* 00aaff06 LEA ECX,dword ptr [EBP + -0x39c] */
    s3_instruction(c, 0x00aaff0cu, 5u, 0xff953a12e9ull, 0x0ull);
    c->eip = 0xaaff0cu; recomp_jump(c, 0x403923u); return;  /* 00aaff0c JMP 0x403923 */
}
void fn_00aaff11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff11u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaff11 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaff14u, 5u, 0xff95347be9ull, 0x0ull);
    c->eip = 0xaaff14u; recomp_jump(c, 0x403394u); return;  /* 00aaff14 JMP 0x403394 */
}
void fn_00aaff19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff19u, 6u, 0xfffffc448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc44u);  /* 00aaff19 LEA ECX,dword ptr [EBP + -0x3bc] */
    s3_instruction(c, 0x00aaff1fu, 5u, 0xff9539ffe9ull, 0x0ull);
    c->eip = 0xaaff1fu; recomp_jump(c, 0x403923u); return;  /* 00aaff1f JMP 0x403923 */
}
void fn_00aaff24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaff24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaff27u, 5u, 0xff953468e9ull, 0x0ull);
    c->eip = 0xaaff27u; recomp_jump(c, 0x403394u); return;  /* 00aaff27 JMP 0x403394 */
}
void fn_00aaff2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff2cu, 6u, 0xfffffc248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc24u);  /* 00aaff2c LEA ECX,dword ptr [EBP + -0x3dc] */
    s3_instruction(c, 0x00aaff32u, 5u, 0xff9539ece9ull, 0x0ull);
    c->eip = 0xaaff32u; recomp_jump(c, 0x403923u); return;  /* 00aaff32 JMP 0x403923 */
}
void fn_00aaff37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaff37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaff3au, 5u, 0xff953455e9ull, 0x0ull);
    c->eip = 0xaaff3au; recomp_jump(c, 0x403394u); return;  /* 00aaff3a JMP 0x403394 */
}
void fn_00aaff3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff3fu, 6u, 0xfffffc048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc04u);  /* 00aaff3f LEA ECX,dword ptr [EBP + -0x3fc] */
    s3_instruction(c, 0x00aaff45u, 5u, 0xff9539d9e9ull, 0x0ull);
    c->eip = 0xaaff45u; recomp_jump(c, 0x403923u); return;  /* 00aaff45 JMP 0x403923 */
}
void fn_00aaff4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff4au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaff4a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaff4du, 5u, 0xff953442e9ull, 0x0ull);
    c->eip = 0xaaff4du; recomp_jump(c, 0x403394u); return;  /* 00aaff4d JMP 0x403394 */
}
void fn_00aaff52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff52u, 6u, 0xfffffbe48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe4u);  /* 00aaff52 LEA ECX,dword ptr [EBP + -0x41c] */
    s3_instruction(c, 0x00aaff58u, 5u, 0xff9539c6e9ull, 0x0ull);
    c->eip = 0xaaff58u; recomp_jump(c, 0x403923u); return;  /* 00aaff58 JMP 0x403923 */
}
void fn_00aaff5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff5du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaff5d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaff60u, 5u, 0xff9526c9e9ull, 0x0ull);
    c->eip = 0xaaff60u; recomp_jump(c, 0x40262eu); return;  /* 00aaff60 JMP 0x40262e */
}
void fn_00aaff65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff65u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaff65 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaff68u, 5u, 0xff953427e9ull, 0x0ull);
    c->eip = 0xaaff68u; recomp_jump(c, 0x403394u); return;  /* 00aaff68 JMP 0x403394 */
}
void fn_00aaff6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff6du, 6u, 0xfffffbc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc4u);  /* 00aaff6d LEA ECX,dword ptr [EBP + -0x43c] */
    s3_instruction(c, 0x00aaff73u, 5u, 0xff9539abe9ull, 0x0ull);
    c->eip = 0xaaff73u; recomp_jump(c, 0x403923u); return;  /* 00aaff73 JMP 0x403923 */
}
void fn_00aaff78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff78u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aaff78 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aaff7eu, 5u, 0xff9526abe9ull, 0x0ull);
    c->eip = 0xaaff7eu; recomp_jump(c, 0x40262eu); return;  /* 00aaff7e JMP 0x40262e */
}
void fn_00aaff83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff83u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaff83 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaff86u, 5u, 0xff953409e9ull, 0x0ull);
    c->eip = 0xaaff86u; recomp_jump(c, 0x403394u); return;  /* 00aaff86 JMP 0x403394 */
}
void fn_00aaff8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff8bu, 6u, 0xfffffba48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba4u);  /* 00aaff8b LEA ECX,dword ptr [EBP + -0x45c] */
    s3_instruction(c, 0x00aaff91u, 5u, 0xff95398de9ull, 0x0ull);
    c->eip = 0xaaff91u; recomp_jump(c, 0x403923u); return;  /* 00aaff91 JMP 0x403923 */
}
void fn_00aaff96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff96u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaff96 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaff99u, 5u, 0xff9533f6e9ull, 0x0ull);
    c->eip = 0xaaff99u; recomp_jump(c, 0x403394u); return;  /* 00aaff99 JMP 0x403394 */
}
void fn_00aaff9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaff9eu, 6u, 0xfffffb848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb84u);  /* 00aaff9e LEA ECX,dword ptr [EBP + -0x47c] */
    s3_instruction(c, 0x00aaffa4u, 5u, 0xff95397ae9ull, 0x0ull);
    c->eip = 0xaaffa4u; recomp_jump(c, 0x403923u); return;  /* 00aaffa4 JMP 0x403923 */
}
void fn_00aaffa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaffa9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaffa9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaffacu, 5u, 0xff9533e3e9ull, 0x0ull);
    c->eip = 0xaaffacu; recomp_jump(c, 0x403394u); return;  /* 00aaffac JMP 0x403394 */
}
void fn_00aaffb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaffb1u, 6u, 0xfffffb648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb64u);  /* 00aaffb1 LEA ECX,dword ptr [EBP + -0x49c] */
    s3_instruction(c, 0x00aaffb7u, 5u, 0xff953967e9ull, 0x0ull);
    c->eip = 0xaaffb7u; recomp_jump(c, 0x403923u); return;  /* 00aaffb7 JMP 0x403923 */
}
void fn_00aaffbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaffbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaffbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaffbfu, 5u, 0xff9533d0e9ull, 0x0ull);
    c->eip = 0xaaffbfu; recomp_jump(c, 0x403394u); return;  /* 00aaffbf JMP 0x403394 */
}
void fn_00aaffc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaffc4u, 6u, 0xfffffb448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb44u);  /* 00aaffc4 LEA ECX,dword ptr [EBP + -0x4bc] */
    s3_instruction(c, 0x00aaffcau, 5u, 0xff953954e9ull, 0x0ull);
    c->eip = 0xaaffcau; recomp_jump(c, 0x403923u); return;  /* 00aaffca JMP 0x403923 */
}
void fn_00aaffcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaffcfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaffcf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaffd2u, 5u, 0xff952657e9ull, 0x0ull);
    c->eip = 0xaaffd2u; recomp_jump(c, 0x40262eu); return;  /* 00aaffd2 JMP 0x40262e */
}
void fn_00aaffd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaffd7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaffd7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaffdau, 5u, 0xff9533b5e9ull, 0x0ull);
    c->eip = 0xaaffdau; recomp_jump(c, 0x403394u); return;  /* 00aaffda JMP 0x403394 */
}
void fn_00aaffdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaffdfu, 6u, 0xfffffb248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb24u);  /* 00aaffdf LEA ECX,dword ptr [EBP + -0x4dc] */
    s3_instruction(c, 0x00aaffe5u, 5u, 0xff953939e9ull, 0x0ull);
    c->eip = 0xaaffe5u; recomp_jump(c, 0x403923u); return;  /* 00aaffe5 JMP 0x403923 */
}
void fn_00aaffea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaffeau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaffea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaffedu, 5u, 0xff9533a2e9ull, 0x0ull);
    c->eip = 0xaaffedu; recomp_jump(c, 0x403394u); return;  /* 00aaffed JMP 0x403394 */
}
void fn_00aafff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafff2u, 6u, 0xfffffb048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb04u);  /* 00aafff2 LEA ECX,dword ptr [EBP + -0x4fc] */
    s3_instruction(c, 0x00aafff8u, 5u, 0xff953926e9ull, 0x0ull);
    c->eip = 0xaafff8u; recomp_jump(c, 0x403923u); return;  /* 00aafff8 JMP 0x403923 */
}
void fn_00aafffd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aafffdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aafffd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0000u, 5u, 0xff95338fe9ull, 0x0ull);
    c->eip = 0xab0000u; recomp_jump(c, 0x403394u); return;  /* 00ab0000 JMP 0x403394 */
}
void fn_00ab0005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0005u, 6u, 0xfffffae48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffae4u);  /* 00ab0005 LEA ECX,dword ptr [EBP + -0x51c] */
    s3_instruction(c, 0x00ab000bu, 5u, 0xff953913e9ull, 0x0ull);
    c->eip = 0xab000bu; recomp_jump(c, 0x403923u); return;  /* 00ab000b JMP 0x403923 */
}
void fn_00ab0010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0010u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0010 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0013u, 5u, 0xff95337ce9ull, 0x0ull);
    c->eip = 0xab0013u; recomp_jump(c, 0x403394u); return;  /* 00ab0013 JMP 0x403394 */
}
void fn_00ab0018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0018u, 6u, 0xfffffac48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffac4u);  /* 00ab0018 LEA ECX,dword ptr [EBP + -0x53c] */
    s3_instruction(c, 0x00ab001eu, 5u, 0xff953900e9ull, 0x0ull);
    c->eip = 0xab001eu; recomp_jump(c, 0x403923u); return;  /* 00ab001e JMP 0x403923 */
}
void fn_00ab0023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0023u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0023 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0026u, 5u, 0xff953369e9ull, 0x0ull);
    c->eip = 0xab0026u; recomp_jump(c, 0x403394u); return;  /* 00ab0026 JMP 0x403394 */
}
void fn_00ab002b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab002bu, 6u, 0xfffffaa48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaa4u);  /* 00ab002b LEA ECX,dword ptr [EBP + -0x55c] */
    s3_instruction(c, 0x00ab0031u, 5u, 0xff9538ede9ull, 0x0ull);
    c->eip = 0xab0031u; recomp_jump(c, 0x403923u); return;  /* 00ab0031 JMP 0x403923 */
}
void fn_00ab0036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0036u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0036 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0039u, 5u, 0xff953356e9ull, 0x0ull);
    c->eip = 0xab0039u; recomp_jump(c, 0x403394u); return;  /* 00ab0039 JMP 0x403394 */
}
void fn_00ab003e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab003eu, 6u, 0xfffffa848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa84u);  /* 00ab003e LEA ECX,dword ptr [EBP + -0x57c] */
    s3_instruction(c, 0x00ab0044u, 5u, 0xff9538dae9ull, 0x0ull);
    c->eip = 0xab0044u; recomp_jump(c, 0x403923u); return;  /* 00ab0044 JMP 0x403923 */
}
void fn_00ab0049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0049u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0049 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab004cu, 5u, 0xff953343e9ull, 0x0ull);
    c->eip = 0xab004cu; recomp_jump(c, 0x403394u); return;  /* 00ab004c JMP 0x403394 */
}
void fn_00ab0051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0051u, 6u, 0xfffffa648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa64u);  /* 00ab0051 LEA ECX,dword ptr [EBP + -0x59c] */
    s3_instruction(c, 0x00ab0057u, 5u, 0xff9538c7e9ull, 0x0ull);
    c->eip = 0xab0057u; recomp_jump(c, 0x403923u); return;  /* 00ab0057 JMP 0x403923 */
}
void fn_00ab005c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab005cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab005c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab005fu, 5u, 0xff953330e9ull, 0x0ull);
    c->eip = 0xab005fu; recomp_jump(c, 0x403394u); return;  /* 00ab005f JMP 0x403394 */
}
void fn_00ab0064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0064u, 6u, 0xfffffa448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa44u);  /* 00ab0064 LEA ECX,dword ptr [EBP + -0x5bc] */
    s3_instruction(c, 0x00ab006au, 5u, 0xff9538b4e9ull, 0x0ull);
    c->eip = 0xab006au; recomp_jump(c, 0x403923u); return;  /* 00ab006a JMP 0x403923 */
}
void fn_00ab006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab006fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab006f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0072u, 5u, 0xff95331de9ull, 0x0ull);
    c->eip = 0xab0072u; recomp_jump(c, 0x403394u); return;  /* 00ab0072 JMP 0x403394 */
}
void fn_00ab0077(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0077u, 6u, 0xfffffa248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa24u);  /* 00ab0077 LEA ECX,dword ptr [EBP + -0x5dc] */
    s3_instruction(c, 0x00ab007du, 5u, 0xff9538a1e9ull, 0x0ull);
    c->eip = 0xab007du; recomp_jump(c, 0x403923u); return;  /* 00ab007d JMP 0x403923 */
}
void fn_00ab0082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0082u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0082 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0085u, 5u, 0xff95330ae9ull, 0x0ull);
    c->eip = 0xab0085u; recomp_jump(c, 0x403394u); return;  /* 00ab0085 JMP 0x403394 */
}
void fn_00ab008a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab008au, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00ab008a LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00ab0090u, 5u, 0xff95388ee9ull, 0x0ull);
    c->eip = 0xab0090u; recomp_jump(c, 0x403923u); return;  /* 00ab0090 JMP 0x403923 */
}
void fn_00ab0095(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0095u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0095 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0098u, 5u, 0xff9532f7e9ull, 0x0ull);
    c->eip = 0xab0098u; recomp_jump(c, 0x403394u); return;  /* 00ab0098 JMP 0x403394 */
}
void fn_00ab009d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab009du, 6u, 0xfffff9e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9e4u);  /* 00ab009d LEA ECX,dword ptr [EBP + -0x61c] */
    s3_instruction(c, 0x00ab00a3u, 5u, 0xff95387be9ull, 0x0ull);
    c->eip = 0xab00a3u; recomp_jump(c, 0x403923u); return;  /* 00ab00a3 JMP 0x403923 */
}
void fn_00ab00b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab00b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab00b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab00b7u, 5u, 0xff956223e9ull, 0x0ull);
    c->eip = 0xab00b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab00b7 JMP 0x4062df */
}
void fn_00ab00c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab00c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab00c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab00cbu, 5u, 0xffc1eb88e9ull, 0x0ull);
    c->eip = 0xab00cbu; recomp_jump(c, 0x6cec58u); return;  /* 00ab00cb JMP 0x6cec58 */
}
void fn_00ab00dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab00dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab00dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab00dfu, 5u, 0xffc1eb74e9ull, 0x0ull);
    c->eip = 0xab00dfu; recomp_jump(c, 0x6cec58u); return;  /* 00ab00df JMP 0x6cec58 */
}
void fn_00ab00f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab00f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab00f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab00f3u, 5u, 0xffc1eb60e9ull, 0x0ull);
    c->eip = 0xab00f3u; recomp_jump(c, 0x6cec58u); return;  /* 00ab00f3 JMP 0x6cec58 */
}
void fn_00ab00f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab00f8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab00f8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab00fbu, 5u, 0xff9561dfe9ull, 0x0ull);
    c->eip = 0xab00fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab00fb JMP 0x4062df */
}
void fn_00ab0100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0100u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab0100 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0103u, 5u, 0xffbd5de6e9ull, 0x0ull);
    c->eip = 0xab0103u; recomp_jump(c, 0x685eeeu); return;  /* 00ab0103 JMP 0x685eee */
}
void fn_00ab0114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0114u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0114 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0117u, 5u, 0xffa37dd1e9ull, 0x0ull);
    c->eip = 0xab0117u; recomp_jump(c, 0x4e7eedu); return;  /* 00ab0117 JMP 0x4e7eed */
}
void fn_00ab0128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0128u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab0128 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab012bu, 5u, 0xffc1eb28e9ull, 0x0ull);
    c->eip = 0xab012bu; recomp_jump(c, 0x6cec58u); return;  /* 00ab012b JMP 0x6cec58 */
}
void fn_00ab0130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0130u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0130 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0133u, 5u, 0xff9561a7e9ull, 0x0ull);
    c->eip = 0xab0133u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0133 JMP 0x4062df */
}
void fn_00ab0138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0138u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab0138 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab013bu, 5u, 0xff9780eee9ull, 0x0ull);
    c->eip = 0xab013bu; recomp_jump(c, 0x42822eu); return;  /* 00ab013b JMP 0x42822e */
}
void fn_00ab0140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0140u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0140 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0143u, 5u, 0xff956197e9ull, 0x0ull);
    c->eip = 0xab0143u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0143 JMP 0x4062df */
}
void fn_00ab0148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0148u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab0148 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab014bu, 5u, 0xffbd5d9ee9ull, 0x0ull);
    c->eip = 0xab014bu; recomp_jump(c, 0x685eeeu); return;  /* 00ab014b JMP 0x685eee */
}
void fn_00ab0150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0150u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab0150 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab0153u, 5u, 0xff956187e9ull, 0x0ull);
    c->eip = 0xab0153u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0153 JMP 0x4062df */
}
void fn_00ab0164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0164u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ab0164 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ab016au, 5u, 0xff9537b4e9ull, 0x0ull);
    c->eip = 0xab016au; recomp_jump(c, 0x403923u); return;  /* 00ab016a JMP 0x403923 */
}
void fn_00ab016f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab016fu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ab016f LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ab0175u, 5u, 0xff9537a9e9ull, 0x0ull);
    c->eip = 0xab0175u; recomp_jump(c, 0x403923u); return;  /* 00ab0175 JMP 0x403923 */
}
void fn_00ab017a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab017au, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab017a MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab017du, 5u, 0xff953212e9ull, 0x0ull);
    c->eip = 0xab017du; recomp_jump(c, 0x403394u); return;  /* 00ab017d JMP 0x403394 */
}
void fn_00ab0182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0182u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00ab0182 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00ab0188u, 5u, 0xff953796e9ull, 0x0ull);
    c->eip = 0xab0188u; recomp_jump(c, 0x403923u); return;  /* 00ab0188 JMP 0x403923 */
}
void fn_00ab018d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab018du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab018d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab0190u, 5u, 0xff952499e9ull, 0x0ull);
    c->eip = 0xab0190u; recomp_jump(c, 0x40262eu); return;  /* 00ab0190 JMP 0x40262e */
}
void fn_00ab0195(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0195u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab0195 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab019bu, 5u, 0xff953783e9ull, 0x0ull);
    c->eip = 0xab019bu; recomp_jump(c, 0x403923u); return;  /* 00ab019b JMP 0x403923 */
}
void fn_00ab01a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01a0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab01a0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab01a3u, 5u, 0xff952479e9ull, 0x0ull);
    c->eip = 0xab01a3u; recomp_jump(c, 0x402621u); return;  /* 00ab01a3 JMP 0x402621 */
}
void fn_00ab01a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01a8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab01a8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab01abu, 5u, 0xff9524a1e9ull, 0x0ull);
    c->eip = 0xab01abu; recomp_jump(c, 0x402651u); return;  /* 00ab01ab JMP 0x402651 */
}
void fn_00ab01b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01b0u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab01b0 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab01b3u, 5u, 0xffc74f95e9ull, 0x0ull);
    c->eip = 0xab01b3u; recomp_jump(c, 0x72514du); return;  /* 00ab01b3 JMP 0x72514d */
}
void fn_00ab01b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01b8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab01b8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab01bbu, 5u, 0xff9531d4e9ull, 0x0ull);
    c->eip = 0xab01bbu; recomp_jump(c, 0x403394u); return;  /* 00ab01bb JMP 0x403394 */
}
void fn_00ab01c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01c0u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ab01c0 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ab01c6u, 5u, 0xff953758e9ull, 0x0ull);
    c->eip = 0xab01c6u; recomp_jump(c, 0x403923u); return;  /* 00ab01c6 JMP 0x403923 */
}
void fn_00ab01cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01cbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab01cb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab01ceu, 5u, 0xff95245be9ull, 0x0ull);
    c->eip = 0xab01ceu; recomp_jump(c, 0x40262eu); return;  /* 00ab01ce JMP 0x40262e */
}
void fn_00ab01d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01d3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab01d3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab01d6u, 5u, 0xff9531b9e9ull, 0x0ull);
    c->eip = 0xab01d6u; recomp_jump(c, 0x403394u); return;  /* 00ab01d6 JMP 0x403394 */
}
void fn_00ab01db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01dbu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ab01db LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ab01e1u, 5u, 0xff95373de9ull, 0x0ull);
    c->eip = 0xab01e1u; recomp_jump(c, 0x403923u); return;  /* 00ab01e1 JMP 0x403923 */
}
void fn_00ab01e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01e6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab01e6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab01e9u, 5u, 0xff9560f1e9ull, 0x0ull);
    c->eip = 0xab01e9u; recomp_jump(c, 0x4062dfu); return;  /* 00ab01e9 JMP 0x4062df */
}
void fn_00ab01ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01eeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab01ee MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab01f1u, 5u, 0xff95319ee9ull, 0x0ull);
    c->eip = 0xab01f1u; recomp_jump(c, 0x403394u); return;  /* 00ab01f1 JMP 0x403394 */
}
void fn_00ab01f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab01f6u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ab01f6 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ab01fcu, 5u, 0xff953722e9ull, 0x0ull);
    c->eip = 0xab01fcu; recomp_jump(c, 0x403923u); return;  /* 00ab01fc JMP 0x403923 */
}
void fn_00ab0201(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0201u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab0201 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0204u, 5u, 0xff95318be9ull, 0x0ull);
    c->eip = 0xab0204u; recomp_jump(c, 0x403394u); return;  /* 00ab0204 JMP 0x403394 */
}
void fn_00ab0209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0209u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ab0209 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ab020fu, 5u, 0xff95370fe9ull, 0x0ull);
    c->eip = 0xab020fu; recomp_jump(c, 0x403923u); return;  /* 00ab020f JMP 0x403923 */
}
void fn_00ab0214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0214u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab0214 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0217u, 5u, 0xff953178e9ull, 0x0ull);
    c->eip = 0xab0217u; recomp_jump(c, 0x403394u); return;  /* 00ab0217 JMP 0x403394 */
}
void fn_00ab021c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab021cu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ab021c LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ab0222u, 5u, 0xff9536fce9ull, 0x0ull);
    c->eip = 0xab0222u; recomp_jump(c, 0x403923u); return;  /* 00ab0222 JMP 0x403923 */
}
void fn_00ab0227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0227u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab0227 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab022au, 5u, 0xff953165e9ull, 0x0ull);
    c->eip = 0xab022au; recomp_jump(c, 0x403394u); return;  /* 00ab022a JMP 0x403394 */
}
void fn_00ab022f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab022fu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ab022f LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ab0235u, 5u, 0xff9536e9e9ull, 0x0ull);
    c->eip = 0xab0235u; recomp_jump(c, 0x403923u); return;  /* 00ab0235 JMP 0x403923 */
}
void fn_00ab023a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab023au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab023a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab023du, 5u, 0xff953152e9ull, 0x0ull);
    c->eip = 0xab023du; recomp_jump(c, 0x403394u); return;  /* 00ab023d JMP 0x403394 */
}
void fn_00ab0242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0242u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00ab0242 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00ab0248u, 5u, 0xff9536d6e9ull, 0x0ull);
    c->eip = 0xab0248u; recomp_jump(c, 0x403923u); return;  /* 00ab0248 JMP 0x403923 */
}
void fn_00ab024d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab024du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab024d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0250u, 5u, 0xff95313fe9ull, 0x0ull);
    c->eip = 0xab0250u; recomp_jump(c, 0x403394u); return;  /* 00ab0250 JMP 0x403394 */
}
void fn_00ab0255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0255u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ab0255 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ab025bu, 5u, 0xff9536c3e9ull, 0x0ull);
    c->eip = 0xab025bu; recomp_jump(c, 0x403923u); return;  /* 00ab025b JMP 0x403923 */
}
void fn_00ab0260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0260u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab0260 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0263u, 5u, 0xff95312ce9ull, 0x0ull);
    c->eip = 0xab0263u; recomp_jump(c, 0x403394u); return;  /* 00ab0263 JMP 0x403394 */
}
void fn_00ab0268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0268u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ab0268 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ab026eu, 5u, 0xff9536b0e9ull, 0x0ull);
    c->eip = 0xab026eu; recomp_jump(c, 0x403923u); return;  /* 00ab026e JMP 0x403923 */
}
void fn_00ab0273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0273u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab0273 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab0276u, 5u, 0xff953119e9ull, 0x0ull);
    c->eip = 0xab0276u; recomp_jump(c, 0x403394u); return;  /* 00ab0276 JMP 0x403394 */
}
void fn_00ab027b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab027bu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ab027b LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ab0281u, 5u, 0xff95369de9ull, 0x0ull);
    c->eip = 0xab0281u; recomp_jump(c, 0x403923u); return;  /* 00ab0281 JMP 0x403923 */
}
void fn_00ab0286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0286u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab0286 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab0289u, 5u, 0xff953106e9ull, 0x0ull);
    c->eip = 0xab0289u; recomp_jump(c, 0x403394u); return;  /* 00ab0289 JMP 0x403394 */
}
void fn_00ab028e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab028eu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ab028e LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ab0294u, 5u, 0xff95368ae9ull, 0x0ull);
    c->eip = 0xab0294u; recomp_jump(c, 0x403923u); return;  /* 00ab0294 JMP 0x403923 */
}
void fn_00ab0299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0299u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab0299 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab029cu, 5u, 0xff9530f3e9ull, 0x0ull);
    c->eip = 0xab029cu; recomp_jump(c, 0x403394u); return;  /* 00ab029c JMP 0x403394 */
}
void fn_00ab02a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02a1u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ab02a1 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ab02a7u, 5u, 0xff953677e9ull, 0x0ull);
    c->eip = 0xab02a7u; recomp_jump(c, 0x403923u); return;  /* 00ab02a7 JMP 0x403923 */
}
void fn_00ab02ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab02ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab02afu, 5u, 0xff9530e0e9ull, 0x0ull);
    c->eip = 0xab02afu; recomp_jump(c, 0x403394u); return;  /* 00ab02af JMP 0x403394 */
}
void fn_00ab02b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02b4u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ab02b4 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ab02bau, 5u, 0xff953664e9ull, 0x0ull);
    c->eip = 0xab02bau; recomp_jump(c, 0x403923u); return;  /* 00ab02ba JMP 0x403923 */
}
void fn_00ab02bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02bfu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab02bf LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab02c2u, 5u, 0xff956018e9ull, 0x0ull);
    c->eip = 0xab02c2u; recomp_jump(c, 0x4062dfu); return;  /* 00ab02c2 JMP 0x4062df */
}
void fn_00ab02c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab02c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab02cau, 5u, 0xff9530c5e9ull, 0x0ull);
    c->eip = 0xab02cau; recomp_jump(c, 0x403394u); return;  /* 00ab02ca JMP 0x403394 */
}
void fn_00ab02cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02cfu, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ab02cf LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ab02d5u, 5u, 0xff953649e9ull, 0x0ull);
    c->eip = 0xab02d5u; recomp_jump(c, 0x403923u); return;  /* 00ab02d5 JMP 0x403923 */
}
void fn_00ab02da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02dau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab02da LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab02ddu, 5u, 0xff955ffde9ull, 0x0ull);
    c->eip = 0xab02ddu; recomp_jump(c, 0x4062dfu); return;  /* 00ab02dd JMP 0x4062df */
}
void fn_00ab02e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02e2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab02e2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab02e5u, 5u, 0xff9530aae9ull, 0x0ull);
    c->eip = 0xab02e5u; recomp_jump(c, 0x403394u); return;  /* 00ab02e5 JMP 0x403394 */
}
void fn_00ab02ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02eau, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00ab02ea LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00ab02f0u, 5u, 0xff95362ee9ull, 0x0ull);
    c->eip = 0xab02f0u; recomp_jump(c, 0x403923u); return;  /* 00ab02f0 JMP 0x403923 */
}
void fn_00ab02f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02f5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab02f5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab02f8u, 5u, 0xffa50a5ae9ull, 0x0ull);
    c->eip = 0xab02f8u; recomp_jump(c, 0x500d57u); return;  /* 00ab02f8 JMP 0x500d57 */
}
void fn_00ab02fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab02fdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab02fd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0300u, 5u, 0xffa50a52e9ull, 0x0ull);
    c->eip = 0xab0300u; recomp_jump(c, 0x500d57u); return;  /* 00ab0300 JMP 0x500d57 */
}
void fn_00ab0305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0305u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab0305 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0308u, 5u, 0xff955fd2e9ull, 0x0ull);
    c->eip = 0xab0308u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0308 JMP 0x4062df */
}
void fn_00ab0318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0318u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ab0318 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ab031eu, 5u, 0xff953600e9ull, 0x0ull);
    c->eip = 0xab031eu; recomp_jump(c, 0x403923u); return;  /* 00ab031e JMP 0x403923 */
}
void fn_00ab0323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0323u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab0323 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab0329u, 5u, 0xff9535f5e9ull, 0x0ull);
    c->eip = 0xab0329u; recomp_jump(c, 0x403923u); return;  /* 00ab0329 JMP 0x403923 */
}
void fn_00ab032e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab032eu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ab032e MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab0331u, 5u, 0xff95305ee9ull, 0x0ull);
    c->eip = 0xab0331u; recomp_jump(c, 0x403394u); return;  /* 00ab0331 JMP 0x403394 */
}
void fn_00ab0336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0336u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ab0336 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ab033cu, 5u, 0xff9535e2e9ull, 0x0ull);
    c->eip = 0xab033cu; recomp_jump(c, 0x403923u); return;  /* 00ab033c JMP 0x403923 */
}
void fn_00ab0341(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0341u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0341 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0344u, 5u, 0xff9522e5e9ull, 0x0ull);
    c->eip = 0xab0344u; recomp_jump(c, 0x40262eu); return;  /* 00ab0344 JMP 0x40262e */
}
void fn_00ab0349(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0349u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab0349 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab034cu, 5u, 0xff9522d0e9ull, 0x0ull);
    c->eip = 0xab034cu; recomp_jump(c, 0x402621u); return;  /* 00ab034c JMP 0x402621 */
}
void fn_00ab0351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0351u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab0351 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab0354u, 5u, 0xff9522f8e9ull, 0x0ull);
    c->eip = 0xab0354u; recomp_jump(c, 0x402651u); return;  /* 00ab0354 JMP 0x402651 */
}
void fn_00ab0359(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0359u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab0359 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab035cu, 5u, 0xff9535c2e9ull, 0x0ull);
    c->eip = 0xab035cu; recomp_jump(c, 0x403923u); return;  /* 00ab035c JMP 0x403923 */
}
void fn_00ab0361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0361u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab0361 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab0364u, 5u, 0xff95302be9ull, 0x0ull);
    c->eip = 0xab0364u; recomp_jump(c, 0x403394u); return;  /* 00ab0364 JMP 0x403394 */
}
void fn_00ab0369(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0369u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0369 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab036cu, 5u, 0xff953023e9ull, 0x0ull);
    c->eip = 0xab036cu; recomp_jump(c, 0x403394u); return;  /* 00ab036c JMP 0x403394 */
}
void fn_00ab0371(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0371u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ab0371 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ab0377u, 5u, 0xff9535a7e9ull, 0x0ull);
    c->eip = 0xab0377u; recomp_jump(c, 0x403923u); return;  /* 00ab0377 JMP 0x403923 */
}
void fn_00ab037c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab037cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab037c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab037fu, 5u, 0xff9522aae9ull, 0x0ull);
    c->eip = 0xab037fu; recomp_jump(c, 0x40262eu); return;  /* 00ab037f JMP 0x40262e */
}
void fn_00ab0384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0384u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0384 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0387u, 5u, 0xff953008e9ull, 0x0ull);
    c->eip = 0xab0387u; recomp_jump(c, 0x403394u); return;  /* 00ab0387 JMP 0x403394 */
}
void fn_00ab038c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab038cu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ab038c LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ab0392u, 5u, 0xff95358ce9ull, 0x0ull);
    c->eip = 0xab0392u; recomp_jump(c, 0x403923u); return;  /* 00ab0392 JMP 0x403923 */
}
void fn_00ab0397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0397u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab0397 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab039au, 5u, 0xff95228fe9ull, 0x0ull);
    c->eip = 0xab039au; recomp_jump(c, 0x40262eu); return;  /* 00ab039a JMP 0x40262e */
}
void fn_00ab039f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab039fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab039f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab03a2u, 5u, 0xff952fede9ull, 0x0ull);
    c->eip = 0xab03a2u; recomp_jump(c, 0x403394u); return;  /* 00ab03a2 JMP 0x403394 */
}
void fn_00ab03a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03a7u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ab03a7 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ab03adu, 5u, 0xff953571e9ull, 0x0ull);
    c->eip = 0xab03adu; recomp_jump(c, 0x403923u); return;  /* 00ab03ad JMP 0x403923 */
}
void fn_00ab03b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03b2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab03b2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab03b5u, 5u, 0xff952274e9ull, 0x0ull);
    c->eip = 0xab03b5u; recomp_jump(c, 0x40262eu); return;  /* 00ab03b5 JMP 0x40262e */
}
void fn_00ab03ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03bau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab03ba LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab03bdu, 5u, 0xff95225fe9ull, 0x0ull);
    c->eip = 0xab03bdu; recomp_jump(c, 0x402621u); return;  /* 00ab03bd JMP 0x402621 */
}
void fn_00ab03c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03c2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab03c2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab03c5u, 5u, 0xff952287e9ull, 0x0ull);
    c->eip = 0xab03c5u; recomp_jump(c, 0x402651u); return;  /* 00ab03c5 JMP 0x402651 */
}
void fn_00ab03ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03cau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab03ca LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab03cdu, 5u, 0xff953551e9ull, 0x0ull);
    c->eip = 0xab03cdu; recomp_jump(c, 0x403923u); return;  /* 00ab03cd JMP 0x403923 */
}
void fn_00ab03d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03d2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab03d2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab03d5u, 5u, 0xff952fbae9ull, 0x0ull);
    c->eip = 0xab03d5u; recomp_jump(c, 0x403394u); return;  /* 00ab03d5 JMP 0x403394 */
}
void fn_00ab03da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab03da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab03ddu, 5u, 0xff952fb2e9ull, 0x0ull);
    c->eip = 0xab03ddu; recomp_jump(c, 0x403394u); return;  /* 00ab03dd JMP 0x403394 */
}
void fn_00ab03e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03e2u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ab03e2 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ab03e8u, 5u, 0xff953536e9ull, 0x0ull);
    c->eip = 0xab03e8u; recomp_jump(c, 0x403923u); return;  /* 00ab03e8 JMP 0x403923 */
}
void fn_00ab03ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03edu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab03ed LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab03f0u, 5u, 0xff952239e9ull, 0x0ull);
    c->eip = 0xab03f0u; recomp_jump(c, 0x40262eu); return;  /* 00ab03f0 JMP 0x40262e */
}
void fn_00ab03f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab03f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab03f8u, 5u, 0xff952f97e9ull, 0x0ull);
    c->eip = 0xab03f8u; recomp_jump(c, 0x403394u); return;  /* 00ab03f8 JMP 0x403394 */
}
void fn_00ab03fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab03fdu, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ab03fd LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ab0403u, 5u, 0xff95351be9ull, 0x0ull);
    c->eip = 0xab0403u; recomp_jump(c, 0x403923u); return;  /* 00ab0403 JMP 0x403923 */
}
void fn_00ab0414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0414u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab0414 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab0417u, 5u, 0xff952212e9ull, 0x0ull);
    c->eip = 0xab0417u; recomp_jump(c, 0x40262eu); return;  /* 00ab0417 JMP 0x40262e */
}
void fn_00ab041c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab041cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab041c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab041fu, 5u, 0xff952f70e9ull, 0x0ull);
    c->eip = 0xab041fu; recomp_jump(c, 0x403394u); return;  /* 00ab041f JMP 0x403394 */
}
void fn_00ab0424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0424u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab0424 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab0427u, 5u, 0xff9534f7e9ull, 0x0ull);
    c->eip = 0xab0427u; recomp_jump(c, 0x403923u); return;  /* 00ab0427 JMP 0x403923 */
}
void fn_00ab042c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab042cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab042c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab042fu, 5u, 0xff952f60e9ull, 0x0ull);
    c->eip = 0xab042fu; recomp_jump(c, 0x403394u); return;  /* 00ab042f JMP 0x403394 */
}
void fn_00ab0434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0434u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab0434 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab0437u, 5u, 0xff9534e7e9ull, 0x0ull);
    c->eip = 0xab0437u; recomp_jump(c, 0x403923u); return;  /* 00ab0437 JMP 0x403923 */
}
void fn_00ab043c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab043cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab043c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab0442u, 5u, 0xff9521dae9ull, 0x0ull);
    c->eip = 0xab0442u; recomp_jump(c, 0x402621u); return;  /* 00ab0442 JMP 0x402621 */
}
void fn_00ab0447(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0447u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab0447 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab044au, 5u, 0xff952202e9ull, 0x0ull);
    c->eip = 0xab044au; recomp_jump(c, 0x402651u); return;  /* 00ab044a JMP 0x402651 */
}
void fn_00ab044f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab044fu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab044f LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab0455u, 5u, 0xff9534c9e9ull, 0x0ull);
    c->eip = 0xab0455u; recomp_jump(c, 0x403923u); return;  /* 00ab0455 JMP 0x403923 */
}
void fn_00ab045a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab045au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab045a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab045du, 5u, 0xff952f32e9ull, 0x0ull);
    c->eip = 0xab045du; recomp_jump(c, 0x403394u); return;  /* 00ab045d JMP 0x403394 */
}
void fn_00ab0462(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0462u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0462 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0465u, 5u, 0xff952f2ae9ull, 0x0ull);
    c->eip = 0xab0465u; recomp_jump(c, 0x403394u); return;  /* 00ab0465 JMP 0x403394 */
}
void fn_00ab046a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab046au, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ab046a LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ab0470u, 5u, 0xff9534aee9ull, 0x0ull);
    c->eip = 0xab0470u; recomp_jump(c, 0x403923u); return;  /* 00ab0470 JMP 0x403923 */
}
void fn_00ab0475(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0475u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0475 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0478u, 5u, 0xff9521b1e9ull, 0x0ull);
    c->eip = 0xab0478u; recomp_jump(c, 0x40262eu); return;  /* 00ab0478 JMP 0x40262e */
}
void fn_00ab047d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab047du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab047d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0480u, 5u, 0xff952f0fe9ull, 0x0ull);
    c->eip = 0xab0480u; recomp_jump(c, 0x403394u); return;  /* 00ab0480 JMP 0x403394 */
}
void fn_00ab0485(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0485u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ab0485 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ab048bu, 5u, 0xff953493e9ull, 0x0ull);
    c->eip = 0xab048bu; recomp_jump(c, 0x403923u); return;  /* 00ab048b JMP 0x403923 */
}
void fn_00ab0490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0490u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab0490 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab0493u, 5u, 0xff952196e9ull, 0x0ull);
    c->eip = 0xab0493u; recomp_jump(c, 0x40262eu); return;  /* 00ab0493 JMP 0x40262e */
}
void fn_00ab0498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0498u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab0498 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab049bu, 5u, 0xff952181e9ull, 0x0ull);
    c->eip = 0xab049bu; recomp_jump(c, 0x402621u); return;  /* 00ab049b JMP 0x402621 */
}
void fn_00ab04a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04a0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab04a0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab04a3u, 5u, 0xff9521a9e9ull, 0x0ull);
    c->eip = 0xab04a3u; recomp_jump(c, 0x402651u); return;  /* 00ab04a3 JMP 0x402651 */
}
void fn_00ab04a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04a8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab04a8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab04abu, 5u, 0xff953473e9ull, 0x0ull);
    c->eip = 0xab04abu; recomp_jump(c, 0x403923u); return;  /* 00ab04ab JMP 0x403923 */
}
void fn_00ab04b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab04b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab04b3u, 5u, 0xff952edce9ull, 0x0ull);
    c->eip = 0xab04b3u; recomp_jump(c, 0x403394u); return;  /* 00ab04b3 JMP 0x403394 */
}
void fn_00ab04b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04b8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab04b8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab04bbu, 5u, 0xff955e1fe9ull, 0x0ull);
    c->eip = 0xab04bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab04bb JMP 0x4062df */
}
void fn_00ab04c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab04c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab04c3u, 5u, 0xff952ecce9ull, 0x0ull);
    c->eip = 0xab04c3u; recomp_jump(c, 0x403394u); return;  /* 00ab04c3 JMP 0x403394 */
}
void fn_00ab04c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04c8u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ab04c8 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ab04ceu, 5u, 0xff953450e9ull, 0x0ull);
    c->eip = 0xab04ceu; recomp_jump(c, 0x403923u); return;  /* 00ab04ce JMP 0x403923 */
}
void fn_00ab04d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab04d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab04d6u, 5u, 0xff952eb9e9ull, 0x0ull);
    c->eip = 0xab04d6u; recomp_jump(c, 0x403394u); return;  /* 00ab04d6 JMP 0x403394 */
}
void fn_00ab04db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04dbu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ab04db LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ab04e1u, 5u, 0xff95343de9ull, 0x0ull);
    c->eip = 0xab04e1u; recomp_jump(c, 0x403923u); return;  /* 00ab04e1 JMP 0x403923 */
}
void fn_00ab04e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04e6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab04e6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab04e9u, 5u, 0xff952140e9ull, 0x0ull);
    c->eip = 0xab04e9u; recomp_jump(c, 0x40262eu); return;  /* 00ab04e9 JMP 0x40262e */
}
void fn_00ab04ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04eeu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab04ee LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab04f4u, 5u, 0xff952128e9ull, 0x0ull);
    c->eip = 0xab04f4u; recomp_jump(c, 0x402621u); return;  /* 00ab04f4 JMP 0x402621 */
}
void fn_00ab04f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab04f9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab04f9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab04fcu, 5u, 0xff952150e9ull, 0x0ull);
    c->eip = 0xab04fcu; recomp_jump(c, 0x402651u); return;  /* 00ab04fc JMP 0x402651 */
}
void fn_00ab0501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0501u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab0501 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab0507u, 5u, 0xff953417e9ull, 0x0ull);
    c->eip = 0xab0507u; recomp_jump(c, 0x403923u); return;  /* 00ab0507 JMP 0x403923 */
}
void fn_00ab050c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab050cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab050c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab050fu, 5u, 0xff952e80e9ull, 0x0ull);
    c->eip = 0xab050fu; recomp_jump(c, 0x403394u); return;  /* 00ab050f JMP 0x403394 */
}
void fn_00ab0514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0514u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab0514 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab0517u, 5u, 0xff955dc3e9ull, 0x0ull);
    c->eip = 0xab0517u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0517 JMP 0x4062df */
}
void fn_00ab051c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab051cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab051c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab051fu, 5u, 0xff952e70e9ull, 0x0ull);
    c->eip = 0xab051fu; recomp_jump(c, 0x403394u); return;  /* 00ab051f JMP 0x403394 */
}
void fn_00ab0524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0524u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ab0524 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ab052au, 5u, 0xff9533f4e9ull, 0x0ull);
    c->eip = 0xab052au; recomp_jump(c, 0x403923u); return;  /* 00ab052a JMP 0x403923 */
}
void fn_00ab052f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab052fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab052f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0532u, 5u, 0xff952e5de9ull, 0x0ull);
    c->eip = 0xab0532u; recomp_jump(c, 0x403394u); return;  /* 00ab0532 JMP 0x403394 */
}
void fn_00ab0537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0537u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ab0537 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ab053du, 5u, 0xff9533e1e9ull, 0x0ull);
    c->eip = 0xab053du; recomp_jump(c, 0x403923u); return;  /* 00ab053d JMP 0x403923 */
}
void fn_00ab0542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0542u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab0542 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0545u, 5u, 0xff9520e4e9ull, 0x0ull);
    c->eip = 0xab0545u; recomp_jump(c, 0x40262eu); return;  /* 00ab0545 JMP 0x40262e */
}
void fn_00ab054a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab054au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab054a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab054du, 5u, 0xff9520cfe9ull, 0x0ull);
    c->eip = 0xab054du; recomp_jump(c, 0x402621u); return;  /* 00ab054d JMP 0x402621 */
}
void fn_00ab0552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0552u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab0552 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab0555u, 5u, 0xff9520f7e9ull, 0x0ull);
    c->eip = 0xab0555u; recomp_jump(c, 0x402651u); return;  /* 00ab0555 JMP 0x402651 */
}
void fn_00ab055a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab055au, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab055a LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab0560u, 5u, 0xff9533bee9ull, 0x0ull);
    c->eip = 0xab0560u; recomp_jump(c, 0x403923u); return;  /* 00ab0560 JMP 0x403923 */
}
void fn_00ab0565(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0565u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab0565 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab0568u, 5u, 0xff952e27e9ull, 0x0ull);
    c->eip = 0xab0568u; recomp_jump(c, 0x403394u); return;  /* 00ab0568 JMP 0x403394 */
}
void fn_00ab056d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab056du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab056d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab0570u, 5u, 0xff955d6ae9ull, 0x0ull);
    c->eip = 0xab0570u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0570 JMP 0x4062df */
}
void fn_00ab0575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0575u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0575 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0578u, 5u, 0xff952e17e9ull, 0x0ull);
    c->eip = 0xab0578u; recomp_jump(c, 0x403394u); return;  /* 00ab0578 JMP 0x403394 */
}
void fn_00ab057d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab057du, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ab057d LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ab0583u, 5u, 0xff95339be9ull, 0x0ull);
    c->eip = 0xab0583u; recomp_jump(c, 0x403923u); return;  /* 00ab0583 JMP 0x403923 */
}
void fn_00ab0594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0594u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0594 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0597u, 5u, 0xff955d43e9ull, 0x0ull);
    c->eip = 0xab0597u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0597 JMP 0x4062df */
}
void fn_00ab059c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab059cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab059c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab059fu, 5u, 0xff955d3be9ull, 0x0ull);
    c->eip = 0xab059fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab059f JMP 0x4062df */
}
void fn_00ab05a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05a4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab05a4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab05a7u, 5u, 0xff955d33e9ull, 0x0ull);
    c->eip = 0xab05a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab05a7 JMP 0x4062df */
}
void fn_00ab05ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05acu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab05ac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab05afu, 5u, 0xff955d2be9ull, 0x0ull);
    c->eip = 0xab05afu; recomp_jump(c, 0x4062dfu); return;  /* 00ab05af JMP 0x4062df */
}
void fn_00ab05b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab05b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab05b7u, 5u, 0xff955d23e9ull, 0x0ull);
    c->eip = 0xab05b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab05b7 JMP 0x4062df */
}
void fn_00ab05bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab05bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab05bfu, 5u, 0xff955d1be9ull, 0x0ull);
    c->eip = 0xab05bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ab05bf JMP 0x4062df */
}
void fn_00ab05c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05c4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab05c4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab05c7u, 5u, 0xff955d13e9ull, 0x0ull);
    c->eip = 0xab05c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab05c7 JMP 0x4062df */
}
void fn_00ab05cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab05cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab05cfu, 5u, 0xff955d0be9ull, 0x0ull);
    c->eip = 0xab05cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ab05cf JMP 0x4062df */
}
void fn_00ab05d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab05d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab05d7u, 5u, 0xff955d03e9ull, 0x0ull);
    c->eip = 0xab05d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab05d7 JMP 0x4062df */
}
void fn_00ab05dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab05dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab05dfu, 5u, 0xff955cfbe9ull, 0x0ull);
    c->eip = 0xab05dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ab05df JMP 0x4062df */
}
void fn_00ab05e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05e4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab05e4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab05e7u, 5u, 0xff955cf3e9ull, 0x0ull);
    c->eip = 0xab05e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab05e7 JMP 0x4062df */
}
void fn_00ab05f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab05f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab05f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab05fbu, 5u, 0xff955cdfe9ull, 0x0ull);
    c->eip = 0xab05fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab05fb JMP 0x4062df */
}
void fn_00ab0600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0600u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0600 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0603u, 5u, 0xff955cd7e9ull, 0x0ull);
    c->eip = 0xab0603u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0603 JMP 0x4062df */
}
void fn_00ab0614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0614u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ab0614 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ab0617u, 5u, 0xff953307e9ull, 0x0ull);
    c->eip = 0xab0617u; recomp_jump(c, 0x403923u); return;  /* 00ab0617 JMP 0x403923 */
}
void fn_00ab061c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab061cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ab061c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ab0622u, 5u, 0xff9532fce9ull, 0x0ull);
    c->eip = 0xab0622u; recomp_jump(c, 0x403923u); return;  /* 00ab0622 JMP 0x403923 */
}
void fn_00ab0627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0627u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab0627 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab062au, 5u, 0xff952d65e9ull, 0x0ull);
    c->eip = 0xab062au; recomp_jump(c, 0x403394u); return;  /* 00ab062a JMP 0x403394 */
}
void fn_00ab062f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab062fu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ab062f LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ab0635u, 5u, 0xff9532e9e9ull, 0x0ull);
    c->eip = 0xab0635u; recomp_jump(c, 0x403923u); return;  /* 00ab0635 JMP 0x403923 */
}
void fn_00ab063a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab063au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab063a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab063du, 5u, 0xff951fece9ull, 0x0ull);
    c->eip = 0xab063du; recomp_jump(c, 0x40262eu); return;  /* 00ab063d JMP 0x40262e */
}
void fn_00ab0642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0642u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab0642 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab0645u, 5u, 0xff951fd7e9ull, 0x0ull);
    c->eip = 0xab0645u; recomp_jump(c, 0x402621u); return;  /* 00ab0645 JMP 0x402621 */
}
void fn_00ab064a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab064au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab064a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab064du, 5u, 0xff951fffe9ull, 0x0ull);
    c->eip = 0xab064du; recomp_jump(c, 0x402651u); return;  /* 00ab064d JMP 0x402651 */
}
void fn_00ab0652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0652u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab0652 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab0655u, 5u, 0xff9532c9e9ull, 0x0ull);
    c->eip = 0xab0655u; recomp_jump(c, 0x403923u); return;  /* 00ab0655 JMP 0x403923 */
}
void fn_00ab065a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab065au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab065a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab065du, 5u, 0xff952d32e9ull, 0x0ull);
    c->eip = 0xab065du; recomp_jump(c, 0x403394u); return;  /* 00ab065d JMP 0x403394 */
}
void fn_00ab0662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0662u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0662 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0665u, 5u, 0xff952d2ae9ull, 0x0ull);
    c->eip = 0xab0665u; recomp_jump(c, 0x403394u); return;  /* 00ab0665 JMP 0x403394 */
}
void fn_00ab066a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab066au, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ab066a LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ab0670u, 5u, 0xff9532aee9ull, 0x0ull);
    c->eip = 0xab0670u; recomp_jump(c, 0x403923u); return;  /* 00ab0670 JMP 0x403923 */
}
void fn_00ab0675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0675u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab0675 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0678u, 5u, 0xff951fb1e9ull, 0x0ull);
    c->eip = 0xab0678u; recomp_jump(c, 0x40262eu); return;  /* 00ab0678 JMP 0x40262e */
}
void fn_00ab067d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab067du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab067d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0680u, 5u, 0xffa506d2e9ull, 0x0ull);
    c->eip = 0xab0680u; recomp_jump(c, 0x500d57u); return;  /* 00ab0680 JMP 0x500d57 */
}
void fn_00ab0685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0685u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab0685 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab0688u, 5u, 0xff951f94e9ull, 0x0ull);
    c->eip = 0xab0688u; recomp_jump(c, 0x402621u); return;  /* 00ab0688 JMP 0x402621 */
}
void fn_00ab068d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab068du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab068d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab0690u, 5u, 0xff951fbce9ull, 0x0ull);
    c->eip = 0xab0690u; recomp_jump(c, 0x402651u); return;  /* 00ab0690 JMP 0x402651 */
}
void fn_00ab0695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0695u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab0695 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab0698u, 5u, 0xff953286e9ull, 0x0ull);
    c->eip = 0xab0698u; recomp_jump(c, 0x403923u); return;  /* 00ab0698 JMP 0x403923 */
}
void fn_00ab069d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab069du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab069d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab06a0u, 5u, 0xff952cefe9ull, 0x0ull);
    c->eip = 0xab06a0u; recomp_jump(c, 0x403394u); return;  /* 00ab06a0 JMP 0x403394 */
}
void fn_00ab06b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06b0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab06b0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab06b3u, 5u, 0xff95326be9ull, 0x0ull);
    c->eip = 0xab06b3u; recomp_jump(c, 0x403923u); return;  /* 00ab06b3 JMP 0x403923 */
}
void fn_00ab06b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06b8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab06b8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab06bbu, 5u, 0xff953263e9ull, 0x0ull);
    c->eip = 0xab06bbu; recomp_jump(c, 0x403923u); return;  /* 00ab06bb JMP 0x403923 */
}
void fn_00ab06c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06c0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab06c0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab06c3u, 5u, 0xff952ccce9ull, 0x0ull);
    c->eip = 0xab06c3u; recomp_jump(c, 0x403394u); return;  /* 00ab06c3 JMP 0x403394 */
}
void fn_00ab06c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06c8u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ab06c8 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ab06ceu, 5u, 0xff953250e9ull, 0x0ull);
    c->eip = 0xab06ceu; recomp_jump(c, 0x403923u); return;  /* 00ab06ce JMP 0x403923 */
}
void fn_00ab06d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06d3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab06d3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab06d6u, 5u, 0xff951f53e9ull, 0x0ull);
    c->eip = 0xab06d6u; recomp_jump(c, 0x40262eu); return;  /* 00ab06d6 JMP 0x40262e */
}
void fn_00ab06db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06dbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab06db LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab06deu, 5u, 0xff955bfce9ull, 0x0ull);
    c->eip = 0xab06deu; recomp_jump(c, 0x4062dfu); return;  /* 00ab06de JMP 0x4062df */
}
void fn_00ab06e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06e3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab06e3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab06e6u, 5u, 0xff955bf4e9ull, 0x0ull);
    c->eip = 0xab06e6u; recomp_jump(c, 0x4062dfu); return;  /* 00ab06e6 JMP 0x4062df */
}
void fn_00ab06eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06ebu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab06eb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab06eeu, 5u, 0xff952ca1e9ull, 0x0ull);
    c->eip = 0xab06eeu; recomp_jump(c, 0x403394u); return;  /* 00ab06ee JMP 0x403394 */
}
void fn_00ab06f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06f3u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab06f3 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab06f6u, 5u, 0xff953228e9ull, 0x0ull);
    c->eip = 0xab06f6u; recomp_jump(c, 0x403923u); return;  /* 00ab06f6 JMP 0x403923 */
}
void fn_00ab06fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab06fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab06fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab06feu, 5u, 0xff951f2be9ull, 0x0ull);
    c->eip = 0xab06feu; recomp_jump(c, 0x40262eu); return;  /* 00ab06fe JMP 0x40262e */
}
void fn_00ab0703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0703u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab0703 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0706u, 5u, 0xff955bd4e9ull, 0x0ull);
    c->eip = 0xab0706u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0706 JMP 0x4062df */
}
void fn_00ab070b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab070bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab070b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab070eu, 5u, 0xff952c81e9ull, 0x0ull);
    c->eip = 0xab070eu; recomp_jump(c, 0x403394u); return;  /* 00ab070e JMP 0x403394 */
}
void fn_00ab0713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0713u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab0713 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab0719u, 5u, 0xff953205e9ull, 0x0ull);
    c->eip = 0xab0719u; recomp_jump(c, 0x403923u); return;  /* 00ab0719 JMP 0x403923 */
}
void fn_00ab071e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab071eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab071e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0721u, 5u, 0xff955bb9e9ull, 0x0ull);
    c->eip = 0xab0721u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0721 JMP 0x4062df */
}
void fn_00ab0726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0726u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab0726 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0729u, 5u, 0xff952c66e9ull, 0x0ull);
    c->eip = 0xab0729u; recomp_jump(c, 0x403394u); return;  /* 00ab0729 JMP 0x403394 */
}
void fn_00ab072e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab072eu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ab072e LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ab0734u, 5u, 0xff9531eae9ull, 0x0ull);
    c->eip = 0xab0734u; recomp_jump(c, 0x403923u); return;  /* 00ab0734 JMP 0x403923 */
}
void fn_00ab0739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0739u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab0739 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab073cu, 5u, 0xff955b9ee9ull, 0x0ull);
    c->eip = 0xab073cu; recomp_jump(c, 0x4062dfu); return;  /* 00ab073c JMP 0x4062df */
}
void fn_00ab0741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0741u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab0741 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab0744u, 5u, 0xff955b96e9ull, 0x0ull);
    c->eip = 0xab0744u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0744 JMP 0x4062df */
}
void fn_00ab0749(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0749u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab0749 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab074cu, 5u, 0xff955b8ee9ull, 0x0ull);
    c->eip = 0xab074cu; recomp_jump(c, 0x4062dfu); return;  /* 00ab074c JMP 0x4062df */
}
void fn_00ab0751(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0751u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0751 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0754u, 5u, 0xff955b86e9ull, 0x0ull);
    c->eip = 0xab0754u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0754 JMP 0x4062df */
}
void fn_00ab0759(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0759u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab0759 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab075cu, 5u, 0xff955b7ee9ull, 0x0ull);
    c->eip = 0xab075cu; recomp_jump(c, 0x4062dfu); return;  /* 00ab075c JMP 0x4062df */
}
void fn_00ab0761(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0761u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab0761 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab0764u, 5u, 0xff955b76e9ull, 0x0ull);
    c->eip = 0xab0764u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0764 JMP 0x4062df */
}
void fn_00ab0769(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0769u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab0769 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab076cu, 5u, 0xff955b6ee9ull, 0x0ull);
    c->eip = 0xab076cu; recomp_jump(c, 0x4062dfu); return;  /* 00ab076c JMP 0x4062df */
}
void fn_00ab0771(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0771u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab0771 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab0774u, 5u, 0xff955b66e9ull, 0x0ull);
    c->eip = 0xab0774u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0774 JMP 0x4062df */
}
void fn_00ab0784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0784u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab0784 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0787u, 5u, 0xffc75075e8ull, 0x0ull);
    {   /* 00ab0787 CALL 0x725801 */
        c->r[4] -= 4; wr32(c->r[4], 0xab078cu);
        recomp_call(c, 0x725801u);
    }
    s3_verify_return(c, 0x00ab078cu);
    s3_instruction(c, 0x00ab078cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab078c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab078du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab078d RET */
}
void fn_00ab078e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab078eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab078e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0791u, 5u, 0xffc75042e9ull, 0x0ull);
    c->eip = 0xab0791u; recomp_jump(c, 0x7257d8u); return;  /* 00ab0791 JMP 0x7257d8 */
}
void fn_00ab07a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab07a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab07a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab07a3u, 5u, 0xffc758c7e8ull, 0x0ull);
    {   /* 00ab07a3 CALL 0x72606f */
        c->r[4] -= 4; wr32(c->r[4], 0xab07a8u);
        recomp_call(c, 0x72606fu);
    }
    s3_verify_return(c, 0x00ab07a8u);
    s3_instruction(c, 0x00ab07a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab07a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab07a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab07a9 RET */
}
void fn_00ab07aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab07aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab07aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab07adu, 5u, 0xffc75894e9ull, 0x0ull);
    c->eip = 0xab07adu; recomp_jump(c, 0x726046u); return;  /* 00ab07ad JMP 0x726046 */
}
void fn_00ab07bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab07bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab07bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab07bfu, 5u, 0xff955b1be9ull, 0x0ull);
    c->eip = 0xab07bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ab07bf JMP 0x4062df */
}
void fn_00ab07c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab07c4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab07c4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab07c7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ab07c7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab07cau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab07ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab07ccu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab07da; }  /* 00ab07cc JE 0xab07da */
    s3_instruction(c, 0x00ab07d2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab07d2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab07d5u, 5u, 0xff955b05e9ull, 0x0ull);
    c->eip = 0xab07d5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab07d5 JMP 0x4062df */
L_00ab07da: ;
    s3_instruction(c, 0x00ab07dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab07da RET */
}
void fn_00ab07e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab07e8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab07e8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab07ebu, 5u, 0xffc763bfe8ull, 0x0ull);
    {   /* 00ab07eb CALL 0x726baf */
        c->r[4] -= 4; wr32(c->r[4], 0xab07f0u);
        recomp_call(c, 0x726bafu);
    }
    s3_verify_return(c, 0x00ab07f0u);
    s3_instruction(c, 0x00ab07f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab07f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab07f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab07f1 RET */
}
void fn_00ab07fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab07fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab07fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab07ffu, 5u, 0xff953446e9ull, 0x0ull);
    c->eip = 0xab07ffu; recomp_jump(c, 0x403c4au); return;  /* 00ab07ff JMP 0x403c4a */
}
void fn_00ab0804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0804u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0804 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0807u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ab0807 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ab080au, 5u, 0xffc77df2e9ull, 0x0ull);
    c->eip = 0xab080au; recomp_jump(c, 0x728601u); return;  /* 00ab080a JMP 0x728601 */
}
void fn_00ab081c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab081cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab081c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab081fu, 5u, 0xff953426e9ull, 0x0ull);
    c->eip = 0xab081fu; recomp_jump(c, 0x403c4au); return;  /* 00ab081f JMP 0x403c4a */
}
void fn_00ab0824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0824u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0824 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0827u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0827 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab082au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab082a ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab082du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab082d NEG ECX */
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
    s3_instruction(c, 0x00ab082fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab082f SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab0831u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab0831 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab0833u, 5u, 0xffc77dc9e9ull, 0x0ull);
    c->eip = 0xab0833u; recomp_jump(c, 0x728601u); return;  /* 00ab0833 JMP 0x728601 */
}
void fn_00ab0844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0844u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0844 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0847u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00ab0847 ADD ECX,0x48 */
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
    s3_instruction(c, 0x00ab084au, 5u, 0xff9c2faae9ull, 0x0ull);
    c->eip = 0xab084au; recomp_jump(c, 0x4737f9u); return;  /* 00ab084a JMP 0x4737f9 */
}
void fn_00ab084f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab084fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab084f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0852u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00ab0852 ADD ECX,0x4c */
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
    s3_instruction(c, 0x00ab0855u, 5u, 0xff9a69bae9ull, 0x0ull);
    c->eip = 0xab0855u; recomp_jump(c, 0x457214u); return;  /* 00ab0855 JMP 0x457214 */
}
void fn_00ab085a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab085au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab085a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab085du, 3u, 0x54c183ull, 0x0ull);
    {   /* 00ab085d ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab0860u, 5u, 0xff9a69afe9ull, 0x0ull);
    c->eip = 0xab0860u; recomp_jump(c, 0x457214u); return;  /* 00ab0860 JMP 0x457214 */
}
void fn_00ab0865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0865u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0865 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0868u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00ab0868 ADD ECX,0x58 */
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
    s3_instruction(c, 0x00ab086bu, 5u, 0xffc77f8ae9ull, 0x0ull);
    c->eip = 0xab086bu; recomp_jump(c, 0x7287fau); return;  /* 00ab086b JMP 0x7287fa */
}
void fn_00ab0870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0870u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0870 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0873u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00ab0873 ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab0876u, 5u, 0xffc696abe9ull, 0x0ull);
    c->eip = 0xab0876u; recomp_jump(c, 0x719f26u); return;  /* 00ab0876 JMP 0x719f26 */
}
void fn_00ab087b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab087bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab087b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab087eu, 3u, 0x60c183ull, 0x0ull);
    {   /* 00ab087e ADD ECX,0x60 */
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
    s3_instruction(c, 0x00ab0881u, 5u, 0xffc74833e9ull, 0x0ull);
    c->eip = 0xab0881u; recomp_jump(c, 0x7250b9u); return;  /* 00ab0881 JMP 0x7250b9 */
}
void fn_00ab0886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0886u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0886 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0889u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ab0889 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ab088cu, 5u, 0xffc77f6ee9ull, 0x0ull);
    c->eip = 0xab088cu; recomp_jump(c, 0x7287ffu); return;  /* 00ab088c JMP 0x7287ff */
}
void fn_00ab0891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0891u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0891 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0894u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00ab0894 ADD ECX,0x68 */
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
    s3_instruction(c, 0x00ab0897u, 5u, 0xff9c2ffce9ull, 0x0ull);
    c->eip = 0xab0897u; recomp_jump(c, 0x473898u); return;  /* 00ab0897 JMP 0x473898 */
}
void fn_00ab089c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab089cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab089c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab089fu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab089f ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ab08a5u, 5u, 0xff955a35e9ull, 0x0ull);
    c->eip = 0xab08a5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab08a5 JMP 0x4062df */
}
void fn_00ab08aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab08aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab08aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab08adu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ab08ad ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ab08b3u, 5u, 0xff955a27e9ull, 0x0ull);
    c->eip = 0xab08b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab08b3 JMP 0x4062df */
}
void fn_00ab08b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab08b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab08b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab08bbu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab08bb ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ab08c1u, 5u, 0xff9a694ee9ull, 0x0ull);
    c->eip = 0xab08c1u; recomp_jump(c, 0x457214u); return;  /* 00ab08c1 JMP 0x457214 */
}
void fn_00ab08c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab08c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab08c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab08c9u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ab08c9 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ab08cfu, 5u, 0xff9a6940e9ull, 0x0ull);
    c->eip = 0xab08cfu; recomp_jump(c, 0x457214u); return;  /* 00ab08cf JMP 0x457214 */
}
void fn_00ab08d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab08d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab08d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab08d7u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab08d7 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab08ddu, 5u, 0xff9a6932e9ull, 0x0ull);
    c->eip = 0xab08ddu; recomp_jump(c, 0x457214u); return;  /* 00ab08dd JMP 0x457214 */
}
void fn_00ab08e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab08e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab08e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab08e5u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ab08e5 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ab08ebu, 5u, 0xffc77f14e9ull, 0x0ull);
    c->eip = 0xab08ebu; recomp_jump(c, 0x728804u); return;  /* 00ab08eb JMP 0x728804 */
}
void fn_00ab08f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab08f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab08f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab08f3u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ab08f3 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ab08f9u, 5u, 0xff9a6916e9ull, 0x0ull);
    c->eip = 0xab08f9u; recomp_jump(c, 0x457214u); return;  /* 00ab08f9 JMP 0x457214 */
}
void fn_00ab0908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0908u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0908 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab090bu, 5u, 0xffc74ec8e9ull, 0x0ull);
    c->eip = 0xab090bu; recomp_jump(c, 0x7257d8u); return;  /* 00ab090b JMP 0x7257d8 */
}
void fn_00ab0910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0910u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0910 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0913u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab0913 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab0916u, 5u, 0xff9559c4e9ull, 0x0ull);
    c->eip = 0xab0916u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0916 JMP 0x4062df */
}
void fn_00ab0928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0928u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0928 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab092bu, 5u, 0xffc780a1e9ull, 0x0ull);
    c->eip = 0xab092bu; recomp_jump(c, 0x7289d1u); return;  /* 00ab092b JMP 0x7289d1 */
}
void fn_00ab093c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab093cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab093c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab093fu, 5u, 0xffc780c4e9ull, 0x0ull);
    c->eip = 0xab093fu; recomp_jump(c, 0x728a08u); return;  /* 00ab093f JMP 0x728a08 */
}
void fn_00ab0950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0950u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0950 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0953u, 5u, 0xffc780e7e9ull, 0x0ull);
    c->eip = 0xab0953u; recomp_jump(c, 0x728a3fu); return;  /* 00ab0953 JMP 0x728a3f */
}
void fn_00ab0964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0964u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0964 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0967u, 5u, 0xffc756dae9ull, 0x0ull);
    c->eip = 0xab0967u; recomp_jump(c, 0x726046u); return;  /* 00ab0967 JMP 0x726046 */
}
void fn_00ab0978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0978u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0978 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab097bu, 5u, 0xffc7812de9ull, 0x0ull);
    c->eip = 0xab097bu; recomp_jump(c, 0x728aadu); return;  /* 00ab097b JMP 0x728aad */
}
void fn_00ab098c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab098cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab098c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab098fu, 5u, 0xffc78157e9ull, 0x0ull);
    c->eip = 0xab098fu; recomp_jump(c, 0x728aebu); return;  /* 00ab098f JMP 0x728aeb */
}
void fn_00ab09a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab09a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab09a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab09a3u, 5u, 0xff955937e9ull, 0x0ull);
    c->eip = 0xab09a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab09a3 JMP 0x4062df */
}
void fn_00ab09a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab09a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab09a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab09abu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab09ab ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab09aeu, 5u, 0xffc78c75e9ull, 0x0ull);
    c->eip = 0xab09aeu; recomp_jump(c, 0x729628u); return;  /* 00ab09ae JMP 0x729628 */
}
void fn_00ab09b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab09b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab09b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab09b6u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ab09b6 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ab09b9u, 5u, 0xffc78c6ae9ull, 0x0ull);
    c->eip = 0xab09b9u; recomp_jump(c, 0x729628u); return;  /* 00ab09b9 JMP 0x729628 */
}
void fn_00ab09c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab09c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab09c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab09cbu, 5u, 0xff9527bbe9ull, 0x0ull);
    c->eip = 0xab09cbu; recomp_jump(c, 0x40318bu); return;  /* 00ab09cb JMP 0x40318b */
}
void fn_00ab09dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab09dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab09dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab09dfu, 5u, 0xff9527a7e9ull, 0x0ull);
    c->eip = 0xab09dfu; recomp_jump(c, 0x40318bu); return;  /* 00ab09df JMP 0x40318b */
}
void fn_00ab09f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab09f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab09f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab09f3u, 5u, 0xff952793e9ull, 0x0ull);
    c->eip = 0xab09f3u; recomp_jump(c, 0x40318bu); return;  /* 00ab09f3 JMP 0x40318b */
}
void fn_00ab0a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0a04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0a04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0a07u, 5u, 0xff95277fe9ull, 0x0ull);
    c->eip = 0xab0a07u; recomp_jump(c, 0x40318bu); return;  /* 00ab0a07 JMP 0x40318b */
}
void fn_00ab0a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0a18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0a18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0a1bu, 5u, 0xff95276be9ull, 0x0ull);
    c->eip = 0xab0a1bu; recomp_jump(c, 0x40318bu); return;  /* 00ab0a1b JMP 0x40318b */
}
void fn_00ab0a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0a2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0a2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0a2fu, 5u, 0xff952757e9ull, 0x0ull);
    c->eip = 0xab0a2fu; recomp_jump(c, 0x40318bu); return;  /* 00ab0a2f JMP 0x40318b */
}
void fn_00ab0a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0a40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0a40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0a43u, 5u, 0xff952743e9ull, 0x0ull);
    c->eip = 0xab0a43u; recomp_jump(c, 0x40318bu); return;  /* 00ab0a43 JMP 0x40318b */
}
void fn_00ab0a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0a54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0a54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0a57u, 5u, 0xff95272fe9ull, 0x0ull);
    c->eip = 0xab0a57u; recomp_jump(c, 0x40318bu); return;  /* 00ab0a57 JMP 0x40318b */
}
void fn_00ab0a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0a68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0a68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0a6bu, 5u, 0xff95271be9ull, 0x0ull);
    c->eip = 0xab0a6bu; recomp_jump(c, 0x40318bu); return;  /* 00ab0a6b JMP 0x40318b */
}
void fn_00ab0a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0a7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0a7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0a7fu, 5u, 0xff952707e9ull, 0x0ull);
    c->eip = 0xab0a7fu; recomp_jump(c, 0x40318bu); return;  /* 00ab0a7f JMP 0x40318b */
}
void fn_00ab0a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0a90u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab0a90 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0a93u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab0a93 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0a96u, 5u, 0xff96e046e8ull, 0x0ull);
    {   /* 00ab0a96 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0a9bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00ab0a9bu);
    s3_instruction(c, 0x00ab0a9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0a9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0a9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0a9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0a9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0a9d RET */
}
void fn_00ab0aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0aa8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab0aa8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0aabu, 5u, 0xffc7a960e8ull, 0x0ull);
    {   /* 00ab0aab CALL 0x72b410 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0ab0u);
        recomp_call(c, 0x72b410u);
    }
    s3_verify_return(c, 0x00ab0ab0u);
    s3_instruction(c, 0x00ab0ab0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0ab0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0ab1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0ab1 RET */
}
void fn_00ab0abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0abcu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab0abc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0abfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab0abf PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0ac2u, 5u, 0xff96e01ae8ull, 0x0ull);
    {   /* 00ab0ac2 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0ac7u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00ab0ac7u);
    s3_instruction(c, 0x00ab0ac7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0ac7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0ac8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0ac8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0ac9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0ac9 RET */
}
void fn_00ab0ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ad4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0ad4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0ad7u, 5u, 0xff9526afe9ull, 0x0ull);
    c->eip = 0xab0ad7u; recomp_jump(c, 0x40318bu); return;  /* 00ab0ad7 JMP 0x40318b */
}
void fn_00ab0ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ae8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab0ae8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0aebu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab0aeb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0aeeu, 5u, 0xff96dfeee8ull, 0x0ull);
    {   /* 00ab0aee CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0af3u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00ab0af3u);
    s3_instruction(c, 0x00ab0af3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0af3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0af4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0af4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0af5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0af5 RET */
}
void fn_00ab0b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0b00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0b03u, 5u, 0xff9557d7e9ull, 0x0ull);
    c->eip = 0xab0b03u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0b03 JMP 0x4062df */
}
void fn_00ab0b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0b08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0b0bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab0b0b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab0b0eu, 5u, 0xffc78b15e9ull, 0x0ull);
    c->eip = 0xab0b0eu; recomp_jump(c, 0x729628u); return;  /* 00ab0b0e JMP 0x729628 */
}
void fn_00ab0b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0b13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0b16u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ab0b16 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ab0b19u, 5u, 0xffc78b0ae9ull, 0x0ull);
    c->eip = 0xab0b19u; recomp_jump(c, 0x729628u); return;  /* 00ab0b19 JMP 0x729628 */
}
void fn_00ab0b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b28u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ab0b28 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0b2bu, 5u, 0xffbd59a4e8ull, 0x0ull);
    {   /* 00ab0b2b CALL 0x6864d4 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0b30u);
        recomp_call(c, 0x6864d4u);
    }
    s3_verify_return(c, 0x00ab0b30u);
    s3_instruction(c, 0x00ab0b30u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0b30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0b31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0b31 RET */
}
void fn_00ab0b32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b32u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab0b32 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0b35u, 5u, 0xffbd5971e9ull, 0x0ull);
    c->eip = 0xab0b35u; recomp_jump(c, 0x6864abu); return;  /* 00ab0b35 JMP 0x6864ab */
}
void fn_00ab0b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b44u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab0b44 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0b47u, 5u, 0xff973bb8e9ull, 0x0ull);
    c->eip = 0xab0b47u; recomp_jump(c, 0x424704u); return;  /* 00ab0b47 JMP 0x424704 */
}
void fn_00ab0b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab0b58 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0b5bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab0b5b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab0b5eu, 5u, 0xffa3cee8e9ull, 0x0ull);
    c->eip = 0xab0b5eu; recomp_jump(c, 0x4eda4bu); return;  /* 00ab0b5e JMP 0x4eda4b */
}
void fn_00ab0b63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b63u, 5u, 0x72e20368ull, 0x0ull);
    {   /* 00ab0b63 PUSH 0x72e203 */
        uint32_t v_ = 0x72e203u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0b68u, 2u, 0x86aull, 0x0ull);
    {   /* 00ab0b68 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0b6au, 2u, 0x86aull, 0x0ull);
    {   /* 00ab0b6a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0b6cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab0b6c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0b6fu, 5u, 0xa805ull, 0x0ull);
    {   /* 00ab0b6f ADD EAX,0xa8 */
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
    s3_instruction(c, 0x00ab0b74u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab0b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0b75u, 5u, 0xfffb051ee8ull, 0x0ull);
    {   /* 00ab0b75 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0b7au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab0b7au);
    s3_instruction(c, 0x00ab0b7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0b7a RET */
}
void fn_00ab0b7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b7bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab0b7b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0b7eu, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00ab0b7e ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00ab0b84u, 5u, 0xffc7d67ae9ull, 0x0ull);
    c->eip = 0xab0b84u; recomp_jump(c, 0x72e203u); return;  /* 00ab0b84 JMP 0x72e203 */
}
void fn_00ab0b89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b89u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab0b89 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0b8cu, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00ab0b8c ADD ECX,0xf0 */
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
    s3_instruction(c, 0x00ab0b92u, 5u, 0xffc7d66ce9ull, 0x0ull);
    c->eip = 0xab0b92u; recomp_jump(c, 0x72e203u); return;  /* 00ab0b92 JMP 0x72e203 */
}
void fn_00ab0b97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0b97u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab0b97 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0b9au, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00ab0b9a ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00ab0ba0u, 5u, 0xff963a21e9ull, 0x0ull);
    c->eip = 0xab0ba0u; recomp_jump(c, 0x4145c6u); return;  /* 00ab0ba0 JMP 0x4145c6 */
}
void fn_00ab0ba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ba5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0ba5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0ba8u, 5u, 0xff951ab1e9ull, 0x0ull);
    c->eip = 0xab0ba8u; recomp_jump(c, 0x40265eu); return;  /* 00ab0ba8 JMP 0x40265e */
}
void fn_00ab0bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0bb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0bb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0bbbu, 5u, 0xffa3ce8be9ull, 0x0ull);
    c->eip = 0xab0bbbu; recomp_jump(c, 0x4eda4bu); return;  /* 00ab0bbb JMP 0x4eda4b */
}
void fn_00ab0bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0bc0u, 5u, 0x72e20368ull, 0x0ull);
    {   /* 00ab0bc0 PUSH 0x72e203 */
        uint32_t v_ = 0x72e203u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0bc5u, 2u, 0x86aull, 0x0ull);
    {   /* 00ab0bc5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0bc7u, 2u, 0x86aull, 0x0ull);
    {   /* 00ab0bc7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0bc9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0bc9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0bccu, 5u, 0xa005ull, 0x0ull);
    {   /* 00ab0bcc ADD EAX,0xa0 */
        uint32_t a_ = c->r[0], b_ = 0xa0u;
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
    s3_instruction(c, 0x00ab0bd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab0bd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0bd2u, 5u, 0xfffb04c1e8ull, 0x0ull);
    {   /* 00ab0bd2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0bd7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab0bd7u);
    s3_instruction(c, 0x00ab0bd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0bd7 RET */
}
void fn_00ab0bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0bd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0bd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0bdbu, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ab0bdb ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00ab0be1u, 5u, 0xffc7d61de9ull, 0x0ull);
    c->eip = 0xab0be1u; recomp_jump(c, 0x72e203u); return;  /* 00ab0be1 JMP 0x72e203 */
}
void fn_00ab0be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0be6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0be6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0be9u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00ab0be9 ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00ab0befu, 5u, 0xffc7d60fe9ull, 0x0ull);
    c->eip = 0xab0befu; recomp_jump(c, 0x72e203u); return;  /* 00ab0bef JMP 0x72e203 */
}
void fn_00ab0bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0bf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0bf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0bf7u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00ab0bf7 ADD ECX,0xf0 */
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
    s3_instruction(c, 0x00ab0bfdu, 5u, 0xff9639c4e9ull, 0x0ull);
    c->eip = 0xab0bfdu; recomp_jump(c, 0x4145c6u); return;  /* 00ab0bfd JMP 0x4145c6 */
}
void fn_00ab0c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c0cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab0c0c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab0c0fu, 5u, 0xff974f29e9ull, 0x0ull);
    c->eip = 0xab0c0fu; recomp_jump(c, 0x425b3du); return;  /* 00ab0c0f JMP 0x425b3d */
}
void fn_00ab0c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab0c14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab0c17u, 5u, 0xff951a42e9ull, 0x0ull);
    c->eip = 0xab0c17u; recomp_jump(c, 0x40265eu); return;  /* 00ab0c17 JMP 0x40265e */
}
void fn_00ab0c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c1cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ab0c1c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0c1fu, 5u, 0xff9519eee8ull, 0x0ull);
    {   /* 00ab0c1f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0c24u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab0c24u);
    s3_instruction(c, 0x00ab0c24u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0c24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0c25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0c25 RET */
}
void fn_00ab0c26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c26u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab0c26 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0c29u, 5u, 0xff951a30e9ull, 0x0ull);
    c->eip = 0xab0c29u; recomp_jump(c, 0x40265eu); return;  /* 00ab0c29 JMP 0x40265e */
}
void fn_00ab0c2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c2eu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ab0c2e PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0c31u, 5u, 0xff9519dce8ull, 0x0ull);
    {   /* 00ab0c31 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0c36u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab0c36u);
    s3_instruction(c, 0x00ab0c36u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0c36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0c37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0c37 RET */
}
void fn_00ab0c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c38u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab0c38 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0c3bu, 5u, 0xff951a1ee9ull, 0x0ull);
    c->eip = 0xab0c3bu; recomp_jump(c, 0x40265eu); return;  /* 00ab0c3b JMP 0x40265e */
}
void fn_00ab0c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c40u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ab0c40 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0c43u, 5u, 0xff9519cae8ull, 0x0ull);
    {   /* 00ab0c43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0c48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab0c48u);
    s3_instruction(c, 0x00ab0c48u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0c48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0c49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0c49 RET */
}
void fn_00ab0c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c54u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab0c54 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab0c57u, 5u, 0xff952cc7e9ull, 0x0ull);
    c->eip = 0xab0c57u; recomp_jump(c, 0x403923u); return;  /* 00ab0c57 JMP 0x403923 */
}
void fn_00ab0c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c5cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab0c5c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab0c5fu, 5u, 0xff952cbfe9ull, 0x0ull);
    c->eip = 0xab0c5fu; recomp_jump(c, 0x403923u); return;  /* 00ab0c5f JMP 0x403923 */
}
void fn_00ab0c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c64u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab0c64 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab0c67u, 5u, 0xff952cb7e9ull, 0x0ull);
    c->eip = 0xab0c67u; recomp_jump(c, 0x403923u); return;  /* 00ab0c67 JMP 0x403923 */
}
void fn_00ab0c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c6cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab0c6c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab0c6fu, 5u, 0xff952cafe9ull, 0x0ull);
    c->eip = 0xab0c6fu; recomp_jump(c, 0x403923u); return;  /* 00ab0c6f JMP 0x403923 */
}
void fn_00ab0c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c74u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab0c74 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab0c77u, 5u, 0xff952ca7e9ull, 0x0ull);
    c->eip = 0xab0c77u; recomp_jump(c, 0x403923u); return;  /* 00ab0c77 JMP 0x403923 */
}
void fn_00ab0c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c7cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab0c7c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab0c7fu, 5u, 0xff9638e5e9ull, 0x0ull);
    c->eip = 0xab0c7fu; recomp_jump(c, 0x414569u); return;  /* 00ab0c7f JMP 0x414569 */
}
void fn_00ab0c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c84u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab0c84 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab0c87u, 5u, 0xff952c97e9ull, 0x0ull);
    c->eip = 0xab0c87u; recomp_jump(c, 0x403923u); return;  /* 00ab0c87 JMP 0x403923 */
}
void fn_00ab0c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab0c8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab0c8fu, 5u, 0xff9638d5e9ull, 0x0ull);
    c->eip = 0xab0c8fu; recomp_jump(c, 0x414569u); return;  /* 00ab0c8f JMP 0x414569 */
}
void fn_00ab0c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c94u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab0c94 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab0c9au, 5u, 0xff952c84e9ull, 0x0ull);
    c->eip = 0xab0c9au; recomp_jump(c, 0x403923u); return;  /* 00ab0c9a JMP 0x403923 */
}
void fn_00ab0c9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0c9fu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab0c9f LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab0ca5u, 5u, 0xff952c79e9ull, 0x0ull);
    c->eip = 0xab0ca5u; recomp_jump(c, 0x403923u); return;  /* 00ab0ca5 JMP 0x403923 */
}
void fn_00ab0caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0caau, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00ab0caa MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab0cadu, 5u, 0xff9526e2e9ull, 0x0ull);
    c->eip = 0xab0cadu; recomp_jump(c, 0x403394u); return;  /* 00ab0cad JMP 0x403394 */
}
void fn_00ab0cb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0cb2u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab0cb2 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab0cb8u, 5u, 0xff952c66e9ull, 0x0ull);
    c->eip = 0xab0cb8u; recomp_jump(c, 0x403923u); return;  /* 00ab0cb8 JMP 0x403923 */
}
void fn_00ab0cbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0cbdu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab0cbd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab0cc0u, 5u, 0xff951969e9ull, 0x0ull);
    c->eip = 0xab0cc0u; recomp_jump(c, 0x40262eu); return;  /* 00ab0cc0 JMP 0x40262e */
}
void fn_00ab0cc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0cc5u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ab0cc5 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ab0ccbu, 5u, 0xff952c53e9ull, 0x0ull);
    c->eip = 0xab0ccbu; recomp_jump(c, 0x403923u); return;  /* 00ab0ccb JMP 0x403923 */
}
void fn_00ab0cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0cd0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab0cd0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab0cd3u, 5u, 0xff952c4be9ull, 0x0ull);
    c->eip = 0xab0cd3u; recomp_jump(c, 0x403923u); return;  /* 00ab0cd3 JMP 0x403923 */
}
void fn_00ab0cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0cd8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab0cd8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab0cdbu, 5u, 0xff9526b4e9ull, 0x0ull);
    c->eip = 0xab0cdbu; recomp_jump(c, 0x403394u); return;  /* 00ab0cdb JMP 0x403394 */
}
void fn_00ab0ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ce0u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ab0ce0 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ab0ce6u, 5u, 0xff952c38e9ull, 0x0ull);
    c->eip = 0xab0ce6u; recomp_jump(c, 0x403923u); return;  /* 00ab0ce6 JMP 0x403923 */
}
void fn_00ab0ceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0cebu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab0ceb LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab0ceeu, 5u, 0xff95193be9ull, 0x0ull);
    c->eip = 0xab0ceeu; recomp_jump(c, 0x40262eu); return;  /* 00ab0cee JMP 0x40262e */
}
void fn_00ab0cf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0cf3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab0cf3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab0cf6u, 5u, 0xff9555e4e9ull, 0x0ull);
    c->eip = 0xab0cf6u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0cf6 JMP 0x4062df */
}
void fn_00ab0cfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0cfbu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ab0cfb LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ab0d01u, 5u, 0xff9555d9e9ull, 0x0ull);
    c->eip = 0xab0d01u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0d01 JMP 0x4062df */
}
void fn_00ab0d06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d06u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab0d06 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab0d0cu, 5u, 0xff952c12e9ull, 0x0ull);
    c->eip = 0xab0d0cu; recomp_jump(c, 0x403923u); return;  /* 00ab0d0c JMP 0x403923 */
}
void fn_00ab0d11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d11u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab0d11 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0d14u, 5u, 0xff95267be9ull, 0x0ull);
    c->eip = 0xab0d14u; recomp_jump(c, 0x403394u); return;  /* 00ab0d14 JMP 0x403394 */
}
void fn_00ab0d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d19u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ab0d19 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ab0d1fu, 5u, 0xff952bffe9ull, 0x0ull);
    c->eip = 0xab0d1fu; recomp_jump(c, 0x403923u); return;  /* 00ab0d1f JMP 0x403923 */
}
void fn_00ab0d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d24u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab0d24 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab0d27u, 5u, 0xff96383de9ull, 0x0ull);
    c->eip = 0xab0d27u; recomp_jump(c, 0x414569u); return;  /* 00ab0d27 JMP 0x414569 */
}
void fn_00ab0d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab0d2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab0d2fu, 5u, 0xff963835e9ull, 0x0ull);
    c->eip = 0xab0d2fu; recomp_jump(c, 0x414569u); return;  /* 00ab0d2f JMP 0x414569 */
}
void fn_00ab0d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d34u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab0d34 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0d37u, 5u, 0xff96382de9ull, 0x0ull);
    c->eip = 0xab0d37u; recomp_jump(c, 0x414569u); return;  /* 00ab0d37 JMP 0x414569 */
}
void fn_00ab0d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d3cu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab0d3c LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab0d42u, 5u, 0xff952bdce9ull, 0x0ull);
    c->eip = 0xab0d42u; recomp_jump(c, 0x403923u); return;  /* 00ab0d42 JMP 0x403923 */
}
void fn_00ab0d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d47u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0d47 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0d4au, 5u, 0xff955590e9ull, 0x0ull);
    c->eip = 0xab0d4au; recomp_jump(c, 0x4062dfu); return;  /* 00ab0d4a JMP 0x4062df */
}
void fn_00ab0d4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d4fu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab0d4f LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab0d52u, 5u, 0xff955588e9ull, 0x0ull);
    c->eip = 0xab0d52u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0d52 JMP 0x4062df */
}
void fn_00ab0d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d57u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ab0d57 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ab0d5du, 5u, 0xff952bc1e9ull, 0x0ull);
    c->eip = 0xab0d5du; recomp_jump(c, 0x403923u); return;  /* 00ab0d5d JMP 0x403923 */
}
void fn_00ab0d62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d62u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ab0d62 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ab0d68u, 5u, 0xff952bb6e9ull, 0x0ull);
    c->eip = 0xab0d68u; recomp_jump(c, 0x403923u); return;  /* 00ab0d68 JMP 0x403923 */
}
void fn_00ab0d6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d6du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab0d6d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0d70u, 5u, 0xff95261fe9ull, 0x0ull);
    c->eip = 0xab0d70u; recomp_jump(c, 0x403394u); return;  /* 00ab0d70 JMP 0x403394 */
}
void fn_00ab0d75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d75u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ab0d75 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ab0d7bu, 5u, 0xff952ba3e9ull, 0x0ull);
    c->eip = 0xab0d7bu; recomp_jump(c, 0x403923u); return;  /* 00ab0d7b JMP 0x403923 */
}
void fn_00ab0d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d80u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ab0d80 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ab0d86u, 5u, 0xff952b98e9ull, 0x0ull);
    c->eip = 0xab0d86u; recomp_jump(c, 0x403923u); return;  /* 00ab0d86 JMP 0x403923 */
}
void fn_00ab0d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d8bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab0d8b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab0d8eu, 5u, 0xff95554ce9ull, 0x0ull);
    c->eip = 0xab0d8eu; recomp_jump(c, 0x4062dfu); return;  /* 00ab0d8e JMP 0x4062df */
}
void fn_00ab0d93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d93u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ab0d93 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ab0d96u, 5u, 0xff955544e9ull, 0x0ull);
    c->eip = 0xab0d96u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0d96 JMP 0x4062df */
}
void fn_00ab0d9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0d9bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab0d9b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab0d9eu, 5u, 0xff9525f1e9ull, 0x0ull);
    c->eip = 0xab0d9eu; recomp_jump(c, 0x403394u); return;  /* 00ab0d9e JMP 0x403394 */
}
void fn_00ab0da3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0da3u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ab0da3 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ab0da9u, 5u, 0xff952b75e9ull, 0x0ull);
    c->eip = 0xab0da9u; recomp_jump(c, 0x403923u); return;  /* 00ab0da9 JMP 0x403923 */
}
void fn_00ab0dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0daeu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab0dae LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab0db4u, 5u, 0xff952b6ae9ull, 0x0ull);
    c->eip = 0xab0db4u; recomp_jump(c, 0x403923u); return;  /* 00ab0db4 JMP 0x403923 */
}
void fn_00ab0dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0dc4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab0dc4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab0dc7u, 5u, 0xff952b57e9ull, 0x0ull);
    c->eip = 0xab0dc7u; recomp_jump(c, 0x403923u); return;  /* 00ab0dc7 JMP 0x403923 */
}
void fn_00ab0dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0dccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab0dcc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab0dcfu, 5u, 0xff952b4fe9ull, 0x0ull);
    c->eip = 0xab0dcfu; recomp_jump(c, 0x403923u); return;  /* 00ab0dcf JMP 0x403923 */
}
void fn_00ab0dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0dd4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab0dd4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0dd7u, 5u, 0xff9525b8e9ull, 0x0ull);
    c->eip = 0xab0dd7u; recomp_jump(c, 0x403394u); return;  /* 00ab0dd7 JMP 0x403394 */
}
void fn_00ab0ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ddcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab0ddc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab0ddfu, 5u, 0xff952b3fe9ull, 0x0ull);
    c->eip = 0xab0ddfu; recomp_jump(c, 0x403923u); return;  /* 00ab0ddf JMP 0x403923 */
}
void fn_00ab0de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0de4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0de4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0de7u, 5u, 0xff951842e9ull, 0x0ull);
    c->eip = 0xab0de7u; recomp_jump(c, 0x40262eu); return;  /* 00ab0de7 JMP 0x40262e */
}
void fn_00ab0dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0decu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0dec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0defu, 5u, 0xff9554ebe9ull, 0x0ull);
    c->eip = 0xab0defu; recomp_jump(c, 0x4062dfu); return;  /* 00ab0def JMP 0x4062df */
}
void fn_00ab0df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0df4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab0df4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0df7u, 5u, 0xff9554e3e9ull, 0x0ull);
    c->eip = 0xab0df7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0df7 JMP 0x4062df */
}
void fn_00ab0dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0dfcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab0dfc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab0dffu, 5u, 0xff952590e9ull, 0x0ull);
    c->eip = 0xab0dffu; recomp_jump(c, 0x403394u); return;  /* 00ab0dff JMP 0x403394 */
}
void fn_00ab0e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e04u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab0e04 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab0e07u, 5u, 0xff952b17e9ull, 0x0ull);
    c->eip = 0xab0e07u; recomp_jump(c, 0x403923u); return;  /* 00ab0e07 JMP 0x403923 */
}
void fn_00ab0e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e1bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab0e1b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab0e1eu, 5u, 0xffc8130be9ull, 0x0ull);
    c->eip = 0xab0e1eu; recomp_jump(c, 0x73212eu); return;  /* 00ab0e1e JMP 0x73212e */
}
void fn_00ab0e23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e26u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00ab0e26 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00ab0e29u, 5u, 0xff9554b1e9ull, 0x0ull);
    c->eip = 0xab0e29u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0e29 JMP 0x4062df */
}
void fn_00ab0e2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e2eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e2e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e31u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ab0e31 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ab0e34u, 5u, 0xff9517f5e9ull, 0x0ull);
    c->eip = 0xab0e34u; recomp_jump(c, 0x40262eu); return;  /* 00ab0e34 JMP 0x40262e */
}
void fn_00ab0e39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e39u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e39 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e3cu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ab0e3c ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ab0e3fu, 5u, 0xff9940f0e9ull, 0x0ull);
    c->eip = 0xab0e3fu; recomp_jump(c, 0x444f34u); return;  /* 00ab0e3f JMP 0x444f34 */
}
void fn_00ab0e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e47u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ab0e47 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00ab0e4au, 5u, 0xffc812e7e9ull, 0x0ull);
    c->eip = 0xab0e4au; recomp_jump(c, 0x732136u); return;  /* 00ab0e4a JMP 0x732136 */
}
void fn_00ab0e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e5fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e5f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e62u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ab0e62 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ab0e65u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab0e65 NEG ECX */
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
    s3_instruction(c, 0x00ab0e67u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab0e67 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab0e69u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab0e69 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab0e6bu, 5u, 0xffc812bee9ull, 0x0ull);
    c->eip = 0xab0e6bu; recomp_jump(c, 0x73212eu); return;  /* 00ab0e6b JMP 0x73212e */
}
void fn_00ab0e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e73u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00ab0e73 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00ab0e76u, 5u, 0xff955464e9ull, 0x0ull);
    c->eip = 0xab0e76u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0e76 JMP 0x4062df */
}
void fn_00ab0e7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e7bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e7b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e7eu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ab0e7e ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ab0e81u, 5u, 0xff9517a8e9ull, 0x0ull);
    c->eip = 0xab0e81u; recomp_jump(c, 0x40262eu); return;  /* 00ab0e81 JMP 0x40262e */
}
void fn_00ab0e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e86u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e86 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e89u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ab0e89 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ab0e8cu, 5u, 0xff9940a3e9ull, 0x0ull);
    c->eip = 0xab0e8cu; recomp_jump(c, 0x444f34u); return;  /* 00ab0e8c JMP 0x444f34 */
}
void fn_00ab0e91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0e91u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab0e91 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0e94u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ab0e94 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00ab0e97u, 5u, 0xffc8129ae9ull, 0x0ull);
    c->eip = 0xab0e97u; recomp_jump(c, 0x732136u); return;  /* 00ab0e97 JMP 0x732136 */
}
void fn_00ab0ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ea8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab0ea8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab0eabu, 5u, 0xff95542fe9ull, 0x0ull);
    c->eip = 0xab0eabu; recomp_jump(c, 0x4062dfu); return;  /* 00ab0eab JMP 0x4062df */
}
void fn_00ab0eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0eb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0eb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0eb3u, 5u, 0xff9517a6e9ull, 0x0ull);
    c->eip = 0xab0eb3u; recomp_jump(c, 0x40265eu); return;  /* 00ab0eb3 JMP 0x40265e */
}
void fn_00ab0eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0eb8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab0eb8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab0ebbu, 5u, 0xff95179ee9ull, 0x0ull);
    c->eip = 0xab0ebbu; recomp_jump(c, 0x40265eu); return;  /* 00ab0ebb JMP 0x40265e */
}
void fn_00ab0ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ec0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab0ec0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab0ec3u, 5u, 0xff952a5be9ull, 0x0ull);
    c->eip = 0xab0ec3u; recomp_jump(c, 0x403923u); return;  /* 00ab0ec3 JMP 0x403923 */
}
void fn_00ab0ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ec8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab0ec8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab0ecbu, 5u, 0xff952a53e9ull, 0x0ull);
    c->eip = 0xab0ecbu; recomp_jump(c, 0x403923u); return;  /* 00ab0ecb JMP 0x403923 */
}
void fn_00ab0ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ed0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab0ed0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0ed3u, 5u, 0xff9524bce9ull, 0x0ull);
    c->eip = 0xab0ed3u; recomp_jump(c, 0x403394u); return;  /* 00ab0ed3 JMP 0x403394 */
}
void fn_00ab0ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ed8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab0ed8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab0edbu, 5u, 0xff952a43e9ull, 0x0ull);
    c->eip = 0xab0edbu; recomp_jump(c, 0x403923u); return;  /* 00ab0edb JMP 0x403923 */
}
void fn_00ab0ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ee0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab0ee0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab0ee3u, 5u, 0xff9524ace9ull, 0x0ull);
    c->eip = 0xab0ee3u; recomp_jump(c, 0x403394u); return;  /* 00ab0ee3 JMP 0x403394 */
}
void fn_00ab0ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ee8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab0ee8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab0eebu, 5u, 0xff952a33e9ull, 0x0ull);
    c->eip = 0xab0eebu; recomp_jump(c, 0x403923u); return;  /* 00ab0eeb JMP 0x403923 */
}
void fn_00ab0ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ef0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0ef0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0ef3u, 5u, 0xff9553e7e9ull, 0x0ull);
    c->eip = 0xab0ef3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab0ef3 JMP 0x4062df */
}
void fn_00ab0ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ef8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab0ef8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab0efbu, 5u, 0xff952494e9ull, 0x0ull);
    c->eip = 0xab0efbu; recomp_jump(c, 0x403394u); return;  /* 00ab0efb JMP 0x403394 */
}
void fn_00ab0f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f0cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab0f0c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab0f0fu, 5u, 0xff9553cbe9ull, 0x0ull);
    c->eip = 0xab0f0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab0f0f JMP 0x4062df */
}
void fn_00ab0f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab0f14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab0f17u, 5u, 0xff952478e9ull, 0x0ull);
    c->eip = 0xab0f17u; recomp_jump(c, 0x403394u); return;  /* 00ab0f17 JMP 0x403394 */
}
void fn_00ab0f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f28u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab0f28 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab0f2bu, 5u, 0xff9516e2e8ull, 0x0ull);
    {   /* 00ab0f2b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab0f30u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab0f30u);
    s3_instruction(c, 0x00ab0f30u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab0f30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab0f31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab0f31 RET */
}
void fn_00ab0f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab0f3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab0f3fu, 5u, 0xff95539be9ull, 0x0ull);
    c->eip = 0xab0f3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab0f3f JMP 0x4062df */
}
void fn_00ab0f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab0f44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab0f47u, 5u, 0xff951712e9ull, 0x0ull);
    c->eip = 0xab0f47u; recomp_jump(c, 0x40265eu); return;  /* 00ab0f47 JMP 0x40265e */
}
void fn_00ab0f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f4cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab0f4c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab0f4fu, 5u, 0xff95170ae9ull, 0x0ull);
    c->eip = 0xab0f4fu; recomp_jump(c, 0x40265eu); return;  /* 00ab0f4f JMP 0x40265e */
}
void fn_00ab0f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f54u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab0f54 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab0f57u, 5u, 0xff9529c7e9ull, 0x0ull);
    c->eip = 0xab0f57u; recomp_jump(c, 0x403923u); return;  /* 00ab0f57 JMP 0x403923 */
}
void fn_00ab0f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f5cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab0f5c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab0f5fu, 5u, 0xff9529bfe9ull, 0x0ull);
    c->eip = 0xab0f5fu; recomp_jump(c, 0x403923u); return;  /* 00ab0f5f JMP 0x403923 */
}
void fn_00ab0f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f64u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab0f64 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0f67u, 5u, 0xff952428e9ull, 0x0ull);
    c->eip = 0xab0f67u; recomp_jump(c, 0x403394u); return;  /* 00ab0f67 JMP 0x403394 */
}
void fn_00ab0f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f6cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab0f6c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab0f6fu, 5u, 0xff9529afe9ull, 0x0ull);
    c->eip = 0xab0f6fu; recomp_jump(c, 0x403923u); return;  /* 00ab0f6f JMP 0x403923 */
}
void fn_00ab0f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f80u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab0f80 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab0f83u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab0f83 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab0f86u, 5u, 0xfff2d4ade9ull, 0x0ull);
    c->eip = 0xab0f86u; recomp_jump(c, 0x9de438u); return;  /* 00ab0f86 JMP 0x9de438 */
}
void fn_00ab0f8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f8bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab0f8b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab0f8eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab0f8e ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab0f91u, 5u, 0xffe35c0de9ull, 0x0ull);
    c->eip = 0xab0f91u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ab0f91 JMP 0x8e6ba3 */
}
void fn_00ab0f96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0f96u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab0f96 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab0f99u, 6u, 0x580c181ull, 0x0ull);
    {   /* 00ab0f99 ADD ECX,0x580 */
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
    s3_instruction(c, 0x00ab0f9fu, 5u, 0xff963622e9ull, 0x0ull);
    c->eip = 0xab0f9fu; recomp_jump(c, 0x4145c6u); return;  /* 00ab0f9f JMP 0x4145c6 */
}
void fn_00ab0fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0fa4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab0fa4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab0fa7u, 6u, 0x584c181ull, 0x0ull);
    {   /* 00ab0fa7 ADD ECX,0x584 */
        uint32_t a_ = c->r[1], b_ = 0x584u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab0fadu, 5u, 0xff963614e9ull, 0x0ull);
    c->eip = 0xab0fadu; recomp_jump(c, 0x4145c6u); return;  /* 00ab0fad JMP 0x4145c6 */
}
void fn_00ab0fb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0fb2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab0fb2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab0fb5u, 5u, 0xff952969e9ull, 0x0ull);
    c->eip = 0xab0fb5u; recomp_jump(c, 0x403923u); return;  /* 00ab0fb5 JMP 0x403923 */
}
void fn_00ab0fba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0fbau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab0fba LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab0fbdu, 5u, 0xff952961e9ull, 0x0ull);
    c->eip = 0xab0fbdu; recomp_jump(c, 0x403923u); return;  /* 00ab0fbd JMP 0x403923 */
}
void fn_00ab0fc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0fc2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab0fc2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0fc5u, 5u, 0xff963573e9ull, 0x0ull);
    c->eip = 0xab0fc5u; recomp_jump(c, 0x41453du); return;  /* 00ab0fc5 JMP 0x41453d */
}
void fn_00ab0fca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0fcau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab0fca LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab0fcdu, 5u, 0xff952951e9ull, 0x0ull);
    c->eip = 0xab0fcdu; recomp_jump(c, 0x403923u); return;  /* 00ab0fcd JMP 0x403923 */
}
void fn_00ab0fd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0fd2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab0fd2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab0fd5u, 5u, 0xff952949e9ull, 0x0ull);
    c->eip = 0xab0fd5u; recomp_jump(c, 0x403923u); return;  /* 00ab0fd5 JMP 0x403923 */
}
void fn_00ab0fda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0fdau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab0fda LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0fddu, 5u, 0xff96355be9ull, 0x0ull);
    c->eip = 0xab0fddu; recomp_jump(c, 0x41453du); return;  /* 00ab0fdd JMP 0x41453d */
}
void fn_00ab0fe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0fe2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab0fe2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab0fe5u, 5u, 0xff952939e9ull, 0x0ull);
    c->eip = 0xab0fe5u; recomp_jump(c, 0x403923u); return;  /* 00ab0fe5 JMP 0x403923 */
}
void fn_00ab0fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0feau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab0fea LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab0fedu, 5u, 0xff952931e9ull, 0x0ull);
    c->eip = 0xab0fedu; recomp_jump(c, 0x403923u); return;  /* 00ab0fed JMP 0x403923 */
}
void fn_00ab0ff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ff2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab0ff2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab0ff5u, 5u, 0xff963543e9ull, 0x0ull);
    c->eip = 0xab0ff5u; recomp_jump(c, 0x41453du); return;  /* 00ab0ff5 JMP 0x41453d */
}
void fn_00ab0ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab0ffau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab0ffa LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab0ffdu, 5u, 0xff952921e9ull, 0x0ull);
    c->eip = 0xab0ffdu; recomp_jump(c, 0x403923u); return;  /* 00ab0ffd JMP 0x403923 */
}
void fn_00ab1002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1002u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab1002 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab1005u, 5u, 0xff952919e9ull, 0x0ull);
    c->eip = 0xab1005u; recomp_jump(c, 0x403923u); return;  /* 00ab1005 JMP 0x403923 */
}
void fn_00ab100a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab100au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab100a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab100du, 5u, 0xff96352be9ull, 0x0ull);
    c->eip = 0xab100du; recomp_jump(c, 0x41453du); return;  /* 00ab100d JMP 0x41453d */
}
void fn_00ab101c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab101cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab101c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab101fu, 5u, 0xfff2d414e9ull, 0x0ull);
    c->eip = 0xab101fu; recomp_jump(c, 0x9de438u); return;  /* 00ab101f JMP 0x9de438 */
}
void fn_00ab1024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1024u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1024 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1027u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ab1027 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ab102au, 5u, 0xffe35b74e9ull, 0x0ull);
    c->eip = 0xab102au; recomp_jump(c, 0x8e6ba3u); return;  /* 00ab102a JMP 0x8e6ba3 */
}
void fn_00ab102f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab102fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab102f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1032u, 6u, 0x578c181ull, 0x0ull);
    {   /* 00ab1032 ADD ECX,0x578 */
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
    s3_instruction(c, 0x00ab1038u, 5u, 0xff963589e9ull, 0x0ull);
    c->eip = 0xab1038u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1038 JMP 0x4145c6 */
}
void fn_00ab103d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab103du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab103d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1040u, 6u, 0x57cc181ull, 0x0ull);
    {   /* 00ab1040 ADD ECX,0x57c */
        uint32_t a_ = c->r[1], b_ = 0x57cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1046u, 5u, 0xff96357be9ull, 0x0ull);
    c->eip = 0xab1046u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1046 JMP 0x4145c6 */
}
void fn_00ab1058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1058u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1058 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab105bu, 5u, 0xff95527fe9ull, 0x0ull);
    c->eip = 0xab105bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab105b JMP 0x4062df */
}
void fn_00ab106c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab106cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab106c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab106fu, 5u, 0xff9528afe9ull, 0x0ull);
    c->eip = 0xab106fu; recomp_jump(c, 0x403923u); return;  /* 00ab106f JMP 0x403923 */
}
void fn_00ab1074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1074u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1074 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1077u, 5u, 0xff9528a7e9ull, 0x0ull);
    c->eip = 0xab1077u; recomp_jump(c, 0x403923u); return;  /* 00ab1077 JMP 0x403923 */
}
void fn_00ab107c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab107cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab107c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab107fu, 5u, 0xff9634b9e9ull, 0x0ull);
    c->eip = 0xab107fu; recomp_jump(c, 0x41453du); return;  /* 00ab107f JMP 0x41453d */
}
void fn_00ab1084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1084u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1084 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1087u, 5u, 0xff952897e9ull, 0x0ull);
    c->eip = 0xab1087u; recomp_jump(c, 0x403923u); return;  /* 00ab1087 JMP 0x403923 */
}
void fn_00ab108c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab108cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab108c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab108fu, 5u, 0xff95288fe9ull, 0x0ull);
    c->eip = 0xab108fu; recomp_jump(c, 0x403923u); return;  /* 00ab108f JMP 0x403923 */
}
void fn_00ab1094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1094u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab1094 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab1097u, 5u, 0xff9634a1e9ull, 0x0ull);
    c->eip = 0xab1097u; recomp_jump(c, 0x41453du); return;  /* 00ab1097 JMP 0x41453d */
}
void fn_00ab109c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab109cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab109c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab109fu, 5u, 0xff95287fe9ull, 0x0ull);
    c->eip = 0xab109fu; recomp_jump(c, 0x403923u); return;  /* 00ab109f JMP 0x403923 */
}
void fn_00ab10a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10a4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab10a4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab10a7u, 5u, 0xff952877e9ull, 0x0ull);
    c->eip = 0xab10a7u; recomp_jump(c, 0x403923u); return;  /* 00ab10a7 JMP 0x403923 */
}
void fn_00ab10ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab10ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab10afu, 5u, 0xff963489e9ull, 0x0ull);
    c->eip = 0xab10afu; recomp_jump(c, 0x41453du); return;  /* 00ab10af JMP 0x41453d */
}
void fn_00ab10b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10b4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab10b4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab10b7u, 5u, 0xff952867e9ull, 0x0ull);
    c->eip = 0xab10b7u; recomp_jump(c, 0x403923u); return;  /* 00ab10b7 JMP 0x403923 */
}
void fn_00ab10bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10bcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab10bc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab10bfu, 5u, 0xff95285fe9ull, 0x0ull);
    c->eip = 0xab10bfu; recomp_jump(c, 0x403923u); return;  /* 00ab10bf JMP 0x403923 */
}
void fn_00ab10c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab10c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab10c7u, 5u, 0xff963471e9ull, 0x0ull);
    c->eip = 0xab10c7u; recomp_jump(c, 0x41453du); return;  /* 00ab10c7 JMP 0x41453d */
}
void fn_00ab10d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10d8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab10d8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab10dbu, 5u, 0xff952843e9ull, 0x0ull);
    c->eip = 0xab10dbu; recomp_jump(c, 0x403923u); return;  /* 00ab10db JMP 0x403923 */
}
void fn_00ab10e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10e0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab10e0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab10e3u, 5u, 0xff95283be9ull, 0x0ull);
    c->eip = 0xab10e3u; recomp_jump(c, 0x403923u); return;  /* 00ab10e3 JMP 0x403923 */
}
void fn_00ab10e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10e8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab10e8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab10ebu, 5u, 0xff952833e9ull, 0x0ull);
    c->eip = 0xab10ebu; recomp_jump(c, 0x403923u); return;  /* 00ab10eb JMP 0x403923 */
}
void fn_00ab10f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10f0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab10f0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab10f3u, 5u, 0xff95282be9ull, 0x0ull);
    c->eip = 0xab10f3u; recomp_jump(c, 0x403923u); return;  /* 00ab10f3 JMP 0x403923 */
}
void fn_00ab10f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab10f8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab10f8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab10feu, 5u, 0xff952820e9ull, 0x0ull);
    c->eip = 0xab10feu; recomp_jump(c, 0x403923u); return;  /* 00ab10fe JMP 0x403923 */
}
void fn_00ab1103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1103u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab1103 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab1109u, 5u, 0xff952815e9ull, 0x0ull);
    c->eip = 0xab1109u; recomp_jump(c, 0x403923u); return;  /* 00ab1109 JMP 0x403923 */
}
void fn_00ab110e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab110eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab110e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab1111u, 5u, 0xff95280de9ull, 0x0ull);
    c->eip = 0xab1111u; recomp_jump(c, 0x403923u); return;  /* 00ab1111 JMP 0x403923 */
}
void fn_00ab1116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1116u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab1116 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab1119u, 5u, 0xff952805e9ull, 0x0ull);
    c->eip = 0xab1119u; recomp_jump(c, 0x403923u); return;  /* 00ab1119 JMP 0x403923 */
}
void fn_00ab111e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab111eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab111e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab1121u, 5u, 0xff9527fde9ull, 0x0ull);
    c->eip = 0xab1121u; recomp_jump(c, 0x403923u); return;  /* 00ab1121 JMP 0x403923 */
}
void fn_00ab1126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1126u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab1126 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab1129u, 5u, 0xff952266e9ull, 0x0ull);
    c->eip = 0xab1129u; recomp_jump(c, 0x403394u); return;  /* 00ab1129 JMP 0x403394 */
}
void fn_00ab112e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab112eu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab112e LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab1134u, 5u, 0xff9527eae9ull, 0x0ull);
    c->eip = 0xab1134u; recomp_jump(c, 0x403923u); return;  /* 00ab1134 JMP 0x403923 */
}
void fn_00ab1139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1139u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1139 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab113cu, 5u, 0xff963428e9ull, 0x0ull);
    c->eip = 0xab113cu; recomp_jump(c, 0x414569u); return;  /* 00ab113c JMP 0x414569 */
}
void fn_00ab1141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1141u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab1141 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab1144u, 5u, 0xff9527dae9ull, 0x0ull);
    c->eip = 0xab1144u; recomp_jump(c, 0x403923u); return;  /* 00ab1144 JMP 0x403923 */
}
void fn_00ab1149(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1149u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1149 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab114cu, 5u, 0xff9527d2e9ull, 0x0ull);
    c->eip = 0xab114cu; recomp_jump(c, 0x403923u); return;  /* 00ab114c JMP 0x403923 */
}
void fn_00ab1151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1151u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab1151 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab1154u, 5u, 0xff9527cae9ull, 0x0ull);
    c->eip = 0xab1154u; recomp_jump(c, 0x403923u); return;  /* 00ab1154 JMP 0x403923 */
}
void fn_00ab1159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1159u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab1159 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab115fu, 5u, 0xff9527bfe9ull, 0x0ull);
    c->eip = 0xab115fu; recomp_jump(c, 0x403923u); return;  /* 00ab115f JMP 0x403923 */
}
void fn_00ab1164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1164u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab1164 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab116au, 5u, 0xff9527b4e9ull, 0x0ull);
    c->eip = 0xab116au; recomp_jump(c, 0x403923u); return;  /* 00ab116a JMP 0x403923 */
}
void fn_00ab116f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab116fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab116f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab1172u, 5u, 0xff9527ace9ull, 0x0ull);
    c->eip = 0xab1172u; recomp_jump(c, 0x403923u); return;  /* 00ab1172 JMP 0x403923 */
}
void fn_00ab1177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1177u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab1177 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab117au, 5u, 0xff9527a4e9ull, 0x0ull);
    c->eip = 0xab117au; recomp_jump(c, 0x403923u); return;  /* 00ab117a JMP 0x403923 */
}
void fn_00ab117f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab117fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab117f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab1182u, 5u, 0xff95220de9ull, 0x0ull);
    c->eip = 0xab1182u; recomp_jump(c, 0x403394u); return;  /* 00ab1182 JMP 0x403394 */
}
void fn_00ab1187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1187u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab1187 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab118du, 5u, 0xff952791e9ull, 0x0ull);
    c->eip = 0xab118du; recomp_jump(c, 0x403923u); return;  /* 00ab118d JMP 0x403923 */
}
void fn_00ab1192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1192u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1192 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1195u, 5u, 0xff9633cfe9ull, 0x0ull);
    c->eip = 0xab1195u; recomp_jump(c, 0x414569u); return;  /* 00ab1195 JMP 0x414569 */
}
void fn_00ab119a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab119au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab119a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab119du, 5u, 0xff952781e9ull, 0x0ull);
    c->eip = 0xab119du; recomp_jump(c, 0x403923u); return;  /* 00ab119d JMP 0x403923 */
}
void fn_00ab11a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11a2u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab11a2 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab11a5u, 5u, 0xff952779e9ull, 0x0ull);
    c->eip = 0xab11a5u; recomp_jump(c, 0x403923u); return;  /* 00ab11a5 JMP 0x403923 */
}
void fn_00ab11aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11aau, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab11aa LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab11adu, 5u, 0xff952771e9ull, 0x0ull);
    c->eip = 0xab11adu; recomp_jump(c, 0x403923u); return;  /* 00ab11ad JMP 0x403923 */
}
void fn_00ab11b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11b2u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab11b2 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab11b8u, 5u, 0xff952766e9ull, 0x0ull);
    c->eip = 0xab11b8u; recomp_jump(c, 0x403923u); return;  /* 00ab11b8 JMP 0x403923 */
}
void fn_00ab11bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11bdu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab11bd LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab11c3u, 5u, 0xff95275be9ull, 0x0ull);
    c->eip = 0xab11c3u; recomp_jump(c, 0x403923u); return;  /* 00ab11c3 JMP 0x403923 */
}
void fn_00ab11c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11c8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab11c8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab11cbu, 5u, 0xff952753e9ull, 0x0ull);
    c->eip = 0xab11cbu; recomp_jump(c, 0x403923u); return;  /* 00ab11cb JMP 0x403923 */
}
void fn_00ab11d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab11d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab11d3u, 5u, 0xff95274be9ull, 0x0ull);
    c->eip = 0xab11d3u; recomp_jump(c, 0x403923u); return;  /* 00ab11d3 JMP 0x403923 */
}
void fn_00ab11d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11d8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab11d8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab11dbu, 5u, 0xff9521b4e9ull, 0x0ull);
    c->eip = 0xab11dbu; recomp_jump(c, 0x403394u); return;  /* 00ab11db JMP 0x403394 */
}
void fn_00ab11e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11e0u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab11e0 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab11e6u, 5u, 0xff952738e9ull, 0x0ull);
    c->eip = 0xab11e6u; recomp_jump(c, 0x403923u); return;  /* 00ab11e6 JMP 0x403923 */
}
void fn_00ab11eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11ebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab11eb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab11eeu, 5u, 0xff963376e9ull, 0x0ull);
    c->eip = 0xab11eeu; recomp_jump(c, 0x414569u); return;  /* 00ab11ee JMP 0x414569 */
}
void fn_00ab11f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11f3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab11f3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab11f6u, 5u, 0xff952728e9ull, 0x0ull);
    c->eip = 0xab11f6u; recomp_jump(c, 0x403923u); return;  /* 00ab11f6 JMP 0x403923 */
}
void fn_00ab11fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab11fbu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab11fb LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab11feu, 5u, 0xff952720e9ull, 0x0ull);
    c->eip = 0xab11feu; recomp_jump(c, 0x403923u); return;  /* 00ab11fe JMP 0x403923 */
}
void fn_00ab1203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1203u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab1203 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab1206u, 5u, 0xff952718e9ull, 0x0ull);
    c->eip = 0xab1206u; recomp_jump(c, 0x403923u); return;  /* 00ab1206 JMP 0x403923 */
}
void fn_00ab120b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab120bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab120b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab1211u, 5u, 0xff95270de9ull, 0x0ull);
    c->eip = 0xab1211u; recomp_jump(c, 0x403923u); return;  /* 00ab1211 JMP 0x403923 */
}
void fn_00ab1216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1216u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab1216 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab121cu, 5u, 0xff952702e9ull, 0x0ull);
    c->eip = 0xab121cu; recomp_jump(c, 0x403923u); return;  /* 00ab121c JMP 0x403923 */
}
void fn_00ab1221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1221u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab1221 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab1224u, 5u, 0xff9526fae9ull, 0x0ull);
    c->eip = 0xab1224u; recomp_jump(c, 0x403923u); return;  /* 00ab1224 JMP 0x403923 */
}
void fn_00ab1229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1229u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab1229 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab122cu, 5u, 0xff9526f2e9ull, 0x0ull);
    c->eip = 0xab122cu; recomp_jump(c, 0x403923u); return;  /* 00ab122c JMP 0x403923 */
}
void fn_00ab1231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1231u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab1231 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab1234u, 5u, 0xff95215be9ull, 0x0ull);
    c->eip = 0xab1234u; recomp_jump(c, 0x403394u); return;  /* 00ab1234 JMP 0x403394 */
}
void fn_00ab1239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1239u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab1239 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab123fu, 5u, 0xff9526dfe9ull, 0x0ull);
    c->eip = 0xab123fu; recomp_jump(c, 0x403923u); return;  /* 00ab123f JMP 0x403923 */
}
void fn_00ab1244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1244u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1244 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1247u, 5u, 0xff96331de9ull, 0x0ull);
    c->eip = 0xab1247u; recomp_jump(c, 0x414569u); return;  /* 00ab1247 JMP 0x414569 */
}
void fn_00ab124c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab124cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab124c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab124fu, 5u, 0xff9526cfe9ull, 0x0ull);
    c->eip = 0xab124fu; recomp_jump(c, 0x403923u); return;  /* 00ab124f JMP 0x403923 */
}
void fn_00ab1254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1254u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1254 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab1257u, 5u, 0xff9526c7e9ull, 0x0ull);
    c->eip = 0xab1257u; recomp_jump(c, 0x403923u); return;  /* 00ab1257 JMP 0x403923 */
}
void fn_00ab125c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab125cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab125c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab125fu, 5u, 0xff9526bfe9ull, 0x0ull);
    c->eip = 0xab125fu; recomp_jump(c, 0x403923u); return;  /* 00ab125f JMP 0x403923 */
}
void fn_00ab1264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1264u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab1264 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab126au, 5u, 0xff9526b4e9ull, 0x0ull);
    c->eip = 0xab126au; recomp_jump(c, 0x403923u); return;  /* 00ab126a JMP 0x403923 */
}
void fn_00ab126f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab126fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab126f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab1275u, 5u, 0xff9526a9e9ull, 0x0ull);
    c->eip = 0xab1275u; recomp_jump(c, 0x403923u); return;  /* 00ab1275 JMP 0x403923 */
}
void fn_00ab127a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab127au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab127a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab127du, 5u, 0xff9526a1e9ull, 0x0ull);
    c->eip = 0xab127du; recomp_jump(c, 0x403923u); return;  /* 00ab127d JMP 0x403923 */
}
void fn_00ab1282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1282u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab1282 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1285u, 5u, 0xff952699e9ull, 0x0ull);
    c->eip = 0xab1285u; recomp_jump(c, 0x403923u); return;  /* 00ab1285 JMP 0x403923 */
}
void fn_00ab128a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab128au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab128a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab128du, 5u, 0xff952102e9ull, 0x0ull);
    c->eip = 0xab128du; recomp_jump(c, 0x403394u); return;  /* 00ab128d JMP 0x403394 */
}
void fn_00ab1292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1292u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab1292 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab1298u, 5u, 0xff952686e9ull, 0x0ull);
    c->eip = 0xab1298u; recomp_jump(c, 0x403923u); return;  /* 00ab1298 JMP 0x403923 */
}
void fn_00ab129d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab129du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab129d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab12a0u, 5u, 0xff9632c4e9ull, 0x0ull);
    c->eip = 0xab12a0u; recomp_jump(c, 0x414569u); return;  /* 00ab12a0 JMP 0x414569 */
}
void fn_00ab12a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12a5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab12a5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab12a8u, 5u, 0xff963290e9ull, 0x0ull);
    c->eip = 0xab12a8u; recomp_jump(c, 0x41453du); return;  /* 00ab12a8 JMP 0x41453d */
}
void fn_00ab12ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12adu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab12ad LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab12b0u, 5u, 0xff95266ee9ull, 0x0ull);
    c->eip = 0xab12b0u; recomp_jump(c, 0x403923u); return;  /* 00ab12b0 JMP 0x403923 */
}
void fn_00ab12b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12b5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab12b5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab12b8u, 5u, 0xff952666e9ull, 0x0ull);
    c->eip = 0xab12b8u; recomp_jump(c, 0x403923u); return;  /* 00ab12b8 JMP 0x403923 */
}
void fn_00ab12bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12bdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab12bd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab12c0u, 5u, 0xff95265ee9ull, 0x0ull);
    c->eip = 0xab12c0u; recomp_jump(c, 0x403923u); return;  /* 00ab12c0 JMP 0x403923 */
}
void fn_00ab12c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12c5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab12c5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab12c8u, 5u, 0xff952656e9ull, 0x0ull);
    c->eip = 0xab12c8u; recomp_jump(c, 0x403923u); return;  /* 00ab12c8 JMP 0x403923 */
}
void fn_00ab12cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12cdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab12cd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab12d0u, 5u, 0xff95264ee9ull, 0x0ull);
    c->eip = 0xab12d0u; recomp_jump(c, 0x403923u); return;  /* 00ab12d0 JMP 0x403923 */
}
void fn_00ab12d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12d5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab12d5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab12d8u, 5u, 0xff963260e9ull, 0x0ull);
    c->eip = 0xab12d8u; recomp_jump(c, 0x41453du); return;  /* 00ab12d8 JMP 0x41453d */
}
void fn_00ab12dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12ddu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab12dd LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab12e0u, 5u, 0xff95263ee9ull, 0x0ull);
    c->eip = 0xab12e0u; recomp_jump(c, 0x403923u); return;  /* 00ab12e0 JMP 0x403923 */
}
void fn_00ab12e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12e5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab12e5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab12e8u, 5u, 0xff952636e9ull, 0x0ull);
    c->eip = 0xab12e8u; recomp_jump(c, 0x403923u); return;  /* 00ab12e8 JMP 0x403923 */
}
void fn_00ab12ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12edu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab12ed LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab12f0u, 5u, 0xff95262ee9ull, 0x0ull);
    c->eip = 0xab12f0u; recomp_jump(c, 0x403923u); return;  /* 00ab12f0 JMP 0x403923 */
}
void fn_00ab12f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12f5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab12f5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab12f8u, 5u, 0xff952626e9ull, 0x0ull);
    c->eip = 0xab12f8u; recomp_jump(c, 0x403923u); return;  /* 00ab12f8 JMP 0x403923 */
}
void fn_00ab12fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab12fdu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab12fd LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab1300u, 5u, 0xff95261ee9ull, 0x0ull);
    c->eip = 0xab1300u; recomp_jump(c, 0x403923u); return;  /* 00ab1300 JMP 0x403923 */
}
void fn_00ab1305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1305u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1305 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab1308u, 5u, 0xff952616e9ull, 0x0ull);
    c->eip = 0xab1308u; recomp_jump(c, 0x403923u); return;  /* 00ab1308 JMP 0x403923 */
}
void fn_00ab130d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab130du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab130d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab1310u, 5u, 0xff95260ee9ull, 0x0ull);
    c->eip = 0xab1310u; recomp_jump(c, 0x403923u); return;  /* 00ab1310 JMP 0x403923 */
}
void fn_00ab1315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1315u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab1315 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab131bu, 5u, 0xff952603e9ull, 0x0ull);
    c->eip = 0xab131bu; recomp_jump(c, 0x403923u); return;  /* 00ab131b JMP 0x403923 */
}
void fn_00ab1320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1320u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab1320 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab1326u, 5u, 0xff9525f8e9ull, 0x0ull);
    c->eip = 0xab1326u; recomp_jump(c, 0x403923u); return;  /* 00ab1326 JMP 0x403923 */
}
void fn_00ab132b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab132bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab132b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab132eu, 5u, 0xff9525f0e9ull, 0x0ull);
    c->eip = 0xab132eu; recomp_jump(c, 0x403923u); return;  /* 00ab132e JMP 0x403923 */
}
void fn_00ab1333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1333u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab1333 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1336u, 5u, 0xff9525e8e9ull, 0x0ull);
    c->eip = 0xab1336u; recomp_jump(c, 0x403923u); return;  /* 00ab1336 JMP 0x403923 */
}
void fn_00ab133b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab133bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab133b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab133eu, 5u, 0xff952051e9ull, 0x0ull);
    c->eip = 0xab133eu; recomp_jump(c, 0x403394u); return;  /* 00ab133e JMP 0x403394 */
}
void fn_00ab1343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1343u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab1343 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab1349u, 5u, 0xff9525d5e9ull, 0x0ull);
    c->eip = 0xab1349u; recomp_jump(c, 0x403923u); return;  /* 00ab1349 JMP 0x403923 */
}
void fn_00ab134e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab134eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab134e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1351u, 5u, 0xff963213e9ull, 0x0ull);
    c->eip = 0xab1351u; recomp_jump(c, 0x414569u); return;  /* 00ab1351 JMP 0x414569 */
}
void fn_00ab1356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1356u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1356 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1359u, 5u, 0xff9631dfe9ull, 0x0ull);
    c->eip = 0xab1359u; recomp_jump(c, 0x41453du); return;  /* 00ab1359 JMP 0x41453d */
}
void fn_00ab135e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab135eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab135e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1361u, 5u, 0xff9525bde9ull, 0x0ull);
    c->eip = 0xab1361u; recomp_jump(c, 0x403923u); return;  /* 00ab1361 JMP 0x403923 */
}
void fn_00ab1366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1366u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab1366 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab1369u, 5u, 0xff9525b5e9ull, 0x0ull);
    c->eip = 0xab1369u; recomp_jump(c, 0x403923u); return;  /* 00ab1369 JMP 0x403923 */
}
void fn_00ab136e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab136eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab136e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1371u, 5u, 0xff9525ade9ull, 0x0ull);
    c->eip = 0xab1371u; recomp_jump(c, 0x403923u); return;  /* 00ab1371 JMP 0x403923 */
}
void fn_00ab1376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1376u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab1376 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab1379u, 5u, 0xff9525a5e9ull, 0x0ull);
    c->eip = 0xab1379u; recomp_jump(c, 0x403923u); return;  /* 00ab1379 JMP 0x403923 */
}
void fn_00ab137e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab137eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab137e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1381u, 5u, 0xff95259de9ull, 0x0ull);
    c->eip = 0xab1381u; recomp_jump(c, 0x403923u); return;  /* 00ab1381 JMP 0x403923 */
}
void fn_00ab1386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1386u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab1386 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab1389u, 5u, 0xff9631afe9ull, 0x0ull);
    c->eip = 0xab1389u; recomp_jump(c, 0x41453du); return;  /* 00ab1389 JMP 0x41453d */
}
void fn_00ab138e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab138eu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ab138e LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ab1394u, 5u, 0xff95258ae9ull, 0x0ull);
    c->eip = 0xab1394u; recomp_jump(c, 0x403923u); return;  /* 00ab1394 JMP 0x403923 */
}
void fn_00ab1399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1399u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab1399 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab139fu, 5u, 0xff95257fe9ull, 0x0ull);
    c->eip = 0xab139fu; recomp_jump(c, 0x403923u); return;  /* 00ab139f JMP 0x403923 */
}
void fn_00ab13b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab13b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab13b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab13b3u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ab13b3 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ab13b6u, 5u, 0xff9e3459e9ull, 0x0ull);
    c->eip = 0xab13b6u; recomp_jump(c, 0x494814u); return;  /* 00ab13b6 JMP 0x494814 */
}
void fn_00ab13c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab13c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab13c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab13cbu, 5u, 0xffc84d2ae9ull, 0x0ull);
    c->eip = 0xab13cbu; recomp_jump(c, 0x7360fau); return;  /* 00ab13cb JMP 0x7360fa */
}
void fn_00ab13dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab13dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab13dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab13dfu, 5u, 0xffc84d16e9ull, 0x0ull);
    c->eip = 0xab13dfu; recomp_jump(c, 0x7360fau); return;  /* 00ab13df JMP 0x7360fa */
}
void fn_00ab13f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab13f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab13f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab13f3u, 5u, 0xffc84d02e9ull, 0x0ull);
    c->eip = 0xab13f3u; recomp_jump(c, 0x7360fau); return;  /* 00ab13f3 JMP 0x7360fa */
}
void fn_00ab13f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab13f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab13f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab13fbu, 5u, 0xff95122ee9ull, 0x0ull);
    c->eip = 0xab13fbu; recomp_jump(c, 0x40262eu); return;  /* 00ab13fb JMP 0x40262e */
}
void fn_00ab1400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1400u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab1400 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab1403u, 5u, 0xff951f8ce9ull, 0x0ull);
    c->eip = 0xab1403u; recomp_jump(c, 0x403394u); return;  /* 00ab1403 JMP 0x403394 */
}
void fn_00ab1408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1408u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1408 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab140bu, 5u, 0xff952513e9ull, 0x0ull);
    c->eip = 0xab140bu; recomp_jump(c, 0x403923u); return;  /* 00ab140b JMP 0x403923 */
}
void fn_00ab1410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1410u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1410 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1413u, 5u, 0xff951209e9ull, 0x0ull);
    c->eip = 0xab1413u; recomp_jump(c, 0x402621u); return;  /* 00ab1413 JMP 0x402621 */
}
void fn_00ab1418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1418u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab1418 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab141bu, 5u, 0xff95120ee9ull, 0x0ull);
    c->eip = 0xab141bu; recomp_jump(c, 0x40262eu); return;  /* 00ab141b JMP 0x40262e */
}
void fn_00ab1420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1420u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab1420 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab1423u, 5u, 0xff96319ee9ull, 0x0ull);
    c->eip = 0xab1423u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1423 JMP 0x4145c6 */
}
void fn_00ab1428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1428u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab1428 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab142bu, 5u, 0xff96310de9ull, 0x0ull);
    c->eip = 0xab142bu; recomp_jump(c, 0x41453du); return;  /* 00ab142b JMP 0x41453d */
}
void fn_00ab1430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1430u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab1430 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab1433u, 5u, 0xff9524ebe9ull, 0x0ull);
    c->eip = 0xab1433u; recomp_jump(c, 0x403923u); return;  /* 00ab1433 JMP 0x403923 */
}
void fn_00ab1438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1438u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab1438 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab143bu, 5u, 0xff9524e3e9ull, 0x0ull);
    c->eip = 0xab143bu; recomp_jump(c, 0x403923u); return;  /* 00ab143b JMP 0x403923 */
}
void fn_00ab1440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1440u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab1440 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab1443u, 5u, 0xff9524dbe9ull, 0x0ull);
    c->eip = 0xab1443u; recomp_jump(c, 0x403923u); return;  /* 00ab1443 JMP 0x403923 */
}
void fn_00ab1448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1448u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab1448 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab144bu, 5u, 0xff9524d3e9ull, 0x0ull);
    c->eip = 0xab144bu; recomp_jump(c, 0x403923u); return;  /* 00ab144b JMP 0x403923 */
}
void fn_00ab1450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1450u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab1450 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab1453u, 5u, 0xff9524cbe9ull, 0x0ull);
    c->eip = 0xab1453u; recomp_jump(c, 0x403923u); return;  /* 00ab1453 JMP 0x403923 */
}
void fn_00ab1458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1458u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab1458 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab145bu, 5u, 0xff9524c3e9ull, 0x0ull);
    c->eip = 0xab145bu; recomp_jump(c, 0x403923u); return;  /* 00ab145b JMP 0x403923 */
}
void fn_00ab1460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1460u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab1460 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1463u, 5u, 0xffc84cfde9ull, 0x0ull);
    c->eip = 0xab1463u; recomp_jump(c, 0x736165u); return;  /* 00ab1463 JMP 0x736165 */
}
void fn_00ab1468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1468u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1468 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab146bu, 5u, 0xff9511bee9ull, 0x0ull);
    c->eip = 0xab146bu; recomp_jump(c, 0x40262eu); return;  /* 00ab146b JMP 0x40262e */
}
void fn_00ab1470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1470u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab1470 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab1473u, 5u, 0xff96314ee9ull, 0x0ull);
    c->eip = 0xab1473u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1473 JMP 0x4145c6 */
}
void fn_00ab1478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1478u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab1478 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab147bu, 5u, 0xff9630bde9ull, 0x0ull);
    c->eip = 0xab147bu; recomp_jump(c, 0x41453du); return;  /* 00ab147b JMP 0x41453d */
}
void fn_00ab1480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1480u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab1480 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab1483u, 5u, 0xff95249be9ull, 0x0ull);
    c->eip = 0xab1483u; recomp_jump(c, 0x403923u); return;  /* 00ab1483 JMP 0x403923 */
}
void fn_00ab1488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1488u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab1488 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab148bu, 5u, 0xff952493e9ull, 0x0ull);
    c->eip = 0xab148bu; recomp_jump(c, 0x403923u); return;  /* 00ab148b JMP 0x403923 */
}
void fn_00ab1490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1490u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1490 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1493u, 5u, 0xff9511c6e9ull, 0x0ull);
    c->eip = 0xab1493u; recomp_jump(c, 0x40265eu); return;  /* 00ab1493 JMP 0x40265e */
}
void fn_00ab1498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1498u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab1498 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab149bu, 5u, 0xff9511bee9ull, 0x0ull);
    c->eip = 0xab149bu; recomp_jump(c, 0x40265eu); return;  /* 00ab149b JMP 0x40265e */
}
void fn_00ab14ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab14acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab14ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab14afu, 5u, 0xffc84c46e9ull, 0x0ull);
    c->eip = 0xab14afu; recomp_jump(c, 0x7360fau); return;  /* 00ab14af JMP 0x7360fa */
}
void fn_00ab14c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab14c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab14c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab14c3u, 5u, 0xffc84c32e9ull, 0x0ull);
    c->eip = 0xab14c3u; recomp_jump(c, 0x7360fau); return;  /* 00ab14c3 JMP 0x7360fa */
}
void fn_00ab14c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab14c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab14c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab14cbu, 5u, 0xff954e0fe9ull, 0x0ull);
    c->eip = 0xab14cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab14cb JMP 0x4062df */
}
void fn_00ab14d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab14d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab14d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab14d3u, 5u, 0xff963065e9ull, 0x0ull);
    c->eip = 0xab14d3u; recomp_jump(c, 0x41453du); return;  /* 00ab14d3 JMP 0x41453d */
}
void fn_00ab14d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab14d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab14d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab14dbu, 5u, 0xff95117ee9ull, 0x0ull);
    c->eip = 0xab14dbu; recomp_jump(c, 0x40265eu); return;  /* 00ab14db JMP 0x40265e */
}
void fn_00ab14e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab14e0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab14e0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab14e3u, 5u, 0xff95243be9ull, 0x0ull);
    c->eip = 0xab14e3u; recomp_jump(c, 0x403923u); return;  /* 00ab14e3 JMP 0x403923 */
}
void fn_00ab14e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab14e8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab14e8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab14ebu, 5u, 0xff952433e9ull, 0x0ull);
    c->eip = 0xab14ebu; recomp_jump(c, 0x403923u); return;  /* 00ab14eb JMP 0x403923 */
}
void fn_00ab14f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab14f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab14f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab14f3u, 5u, 0xff963045e9ull, 0x0ull);
    c->eip = 0xab14f3u; recomp_jump(c, 0x41453du); return;  /* 00ab14f3 JMP 0x41453d */
}
void fn_00ab14f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab14f8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab14f8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab14fbu, 5u, 0xff952423e9ull, 0x0ull);
    c->eip = 0xab14fbu; recomp_jump(c, 0x403923u); return;  /* 00ab14fb JMP 0x403923 */
}
void fn_00ab1500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1500u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab1500 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab1503u, 5u, 0xff95241be9ull, 0x0ull);
    c->eip = 0xab1503u; recomp_jump(c, 0x403923u); return;  /* 00ab1503 JMP 0x403923 */
}
void fn_00ab1508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1508u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab1508 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab150bu, 5u, 0xff96302de9ull, 0x0ull);
    c->eip = 0xab150bu; recomp_jump(c, 0x41453du); return;  /* 00ab150b JMP 0x41453d */
}
void fn_00ab1510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1510u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab1510 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab1513u, 5u, 0xff95240be9ull, 0x0ull);
    c->eip = 0xab1513u; recomp_jump(c, 0x403923u); return;  /* 00ab1513 JMP 0x403923 */
}
void fn_00ab1518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1518u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab1518 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab151bu, 5u, 0xff952403e9ull, 0x0ull);
    c->eip = 0xab151bu; recomp_jump(c, 0x403923u); return;  /* 00ab151b JMP 0x403923 */
}
void fn_00ab152c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab152cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab152c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab152fu, 5u, 0xffc84bc6e9ull, 0x0ull);
    c->eip = 0xab152fu; recomp_jump(c, 0x7360fau); return;  /* 00ab152f JMP 0x7360fa */
}
void fn_00ab1540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1540u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab1540 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab1543u, 5u, 0xffc84bb2e9ull, 0x0ull);
    c->eip = 0xab1543u; recomp_jump(c, 0x7360fau); return;  /* 00ab1543 JMP 0x7360fa */
}
void fn_00ab1548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1548u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1548 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab154bu, 5u, 0xff9523d3e9ull, 0x0ull);
    c->eip = 0xab154bu; recomp_jump(c, 0x403923u); return;  /* 00ab154b JMP 0x403923 */
}
void fn_00ab1550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1550u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1550 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1553u, 5u, 0xff9523cbe9ull, 0x0ull);
    c->eip = 0xab1553u; recomp_jump(c, 0x403923u); return;  /* 00ab1553 JMP 0x403923 */
}
void fn_00ab1564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1564u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1564 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1567u, 5u, 0xffa87579e9ull, 0x0ull);
    c->eip = 0xab1567u; recomp_jump(c, 0x538ae5u); return;  /* 00ab1567 JMP 0x538ae5 */
}
void fn_00ab156c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab156cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab156c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab156fu, 5u, 0xffc84b86e9ull, 0x0ull);
    c->eip = 0xab156fu; recomp_jump(c, 0x7360fau); return;  /* 00ab156f JMP 0x7360fa */
}
void fn_00ab1574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1574u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1574 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1577u, 5u, 0xffc84be9e9ull, 0x0ull);
    c->eip = 0xab1577u; recomp_jump(c, 0x736165u); return;  /* 00ab1577 JMP 0x736165 */
}
void fn_00ab157c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab157cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab157c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab157fu, 5u, 0xff95239fe9ull, 0x0ull);
    c->eip = 0xab157fu; recomp_jump(c, 0x403923u); return;  /* 00ab157f JMP 0x403923 */
}
void fn_00ab1584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1584u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1584 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1587u, 5u, 0xff962fb1e9ull, 0x0ull);
    c->eip = 0xab1587u; recomp_jump(c, 0x41453du); return;  /* 00ab1587 JMP 0x41453d */
}
void fn_00ab158c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab158cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab158c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab158fu, 5u, 0xff95238fe9ull, 0x0ull);
    c->eip = 0xab158fu; recomp_jump(c, 0x403923u); return;  /* 00ab158f JMP 0x403923 */
}
void fn_00ab1594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1594u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab1594 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1597u, 5u, 0xff962fa1e9ull, 0x0ull);
    c->eip = 0xab1597u; recomp_jump(c, 0x41453du); return;  /* 00ab1597 JMP 0x41453d */
}
void fn_00ab159c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab159cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab159c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab159fu, 5u, 0xffc84b56e9ull, 0x0ull);
    c->eip = 0xab159fu; recomp_jump(c, 0x7360fau); return;  /* 00ab159f JMP 0x7360fa */
}
void fn_00ab15a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab15a4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab15a4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab15a7u, 5u, 0xff973158e9ull, 0x0ull);
    c->eip = 0xab15a7u; recomp_jump(c, 0x424704u); return;  /* 00ab15a7 JMP 0x424704 */
}
void fn_00ab15b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab15b8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab15b8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab15bbu, 5u, 0xffc84b3ae9ull, 0x0ull);
    c->eip = 0xab15bbu; recomp_jump(c, 0x7360fau); return;  /* 00ab15bb JMP 0x7360fa */
}
void fn_00ab15c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab15c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab15c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab15c3u, 5u, 0xffc84b9de9ull, 0x0ull);
    c->eip = 0xab15c3u; recomp_jump(c, 0x736165u); return;  /* 00ab15c3 JMP 0x736165 */
}
void fn_00ab15c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab15c8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab15c8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab15cbu, 5u, 0xff973134e9ull, 0x0ull);
    c->eip = 0xab15cbu; recomp_jump(c, 0x424704u); return;  /* 00ab15cb JMP 0x424704 */
}
void fn_00ab15dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab15dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab15dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab15dfu, 5u, 0xff954cfbe9ull, 0x0ull);
    c->eip = 0xab15dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ab15df JMP 0x4062df */
}
void fn_00ab15e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab15e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab15e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab15e7u, 5u, 0xffc84b0ee9ull, 0x0ull);
    c->eip = 0xab15e7u; recomp_jump(c, 0x7360fau); return;  /* 00ab15e7 JMP 0x7360fa */
}
void fn_00ab15f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab15f8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab15f8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab15fbu, 5u, 0xffc84afae9ull, 0x0ull);
    c->eip = 0xab15fbu; recomp_jump(c, 0x7360fau); return;  /* 00ab15fb JMP 0x7360fa */
}
void fn_00ab1600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1600u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab1600 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab1603u, 5u, 0xff95231be9ull, 0x0ull);
    c->eip = 0xab1603u; recomp_jump(c, 0x403923u); return;  /* 00ab1603 JMP 0x403923 */
}
void fn_00ab1608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1608u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab1608 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab160bu, 5u, 0xff962f2de9ull, 0x0ull);
    c->eip = 0xab160bu; recomp_jump(c, 0x41453du); return;  /* 00ab160b JMP 0x41453d */
}
void fn_00ab1610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1610u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab1610 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab1616u, 5u, 0xff952308e9ull, 0x0ull);
    c->eip = 0xab1616u; recomp_jump(c, 0x403923u); return;  /* 00ab1616 JMP 0x403923 */
}
void fn_00ab161b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab161bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab161b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab161eu, 5u, 0xff962f1ae9ull, 0x0ull);
    c->eip = 0xab161eu; recomp_jump(c, 0x41453du); return;  /* 00ab161e JMP 0x41453d */
}
void fn_00ab1623(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1623u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab1623 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab1626u, 5u, 0xff9730d9e9ull, 0x0ull);
    c->eip = 0xab1626u; recomp_jump(c, 0x424704u); return;  /* 00ab1626 JMP 0x424704 */
}
void fn_00ab162b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab162bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab162b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab162eu, 5u, 0xff9730d1e9ull, 0x0ull);
    c->eip = 0xab162eu; recomp_jump(c, 0x424704u); return;  /* 00ab162e JMP 0x424704 */
}
void fn_00ab1640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1640u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab1640 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1643u, 5u, 0xffc8510be8ull, 0x0ull);
    {   /* 00ab1643 CALL 0x736753 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1648u);
        recomp_call(c, 0x736753u);
    }
    s3_verify_return(c, 0x00ab1648u);
    s3_instruction(c, 0x00ab1648u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1648 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1649u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1649 RET */
}
void fn_00ab164a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab164au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab164a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab164du, 5u, 0xffc850d8e9ull, 0x0ull);
    c->eip = 0xab164du; recomp_jump(c, 0x73672au); return;  /* 00ab164d JMP 0x73672a */
}
void fn_00ab165c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab165cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab165c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab165fu, 5u, 0xffc85201e8ull, 0x0ull);
    {   /* 00ab165f CALL 0x736865 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1664u);
        recomp_call(c, 0x736865u);
    }
    s3_verify_return(c, 0x00ab1664u);
    s3_instruction(c, 0x00ab1664u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1664 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1665u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1665 RET */
}
void fn_00ab1670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1670u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1670 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1673u, 5u, 0xff9525d2e9ull, 0x0ull);
    c->eip = 0xab1673u; recomp_jump(c, 0x403c4au); return;  /* 00ab1673 JMP 0x403c4a */
}
void fn_00ab1678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1678u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1678 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab167bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab167b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab167eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab167e ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab1681u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab1681 NEG ECX */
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
    s3_instruction(c, 0x00ab1683u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab1683 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab1685u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab1685 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1687u, 5u, 0xffc86811e9ull, 0x0ull);
    c->eip = 0xab1687u; recomp_jump(c, 0x737e9du); return;  /* 00ab1687 JMP 0x737e9d */
}
void fn_00ab1698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1698u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1698 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab169bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 00ab169b ADD ECX,0x38 */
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
    s3_instruction(c, 0x00ab169eu, 5u, 0xff962f23e9ull, 0x0ull);
    c->eip = 0xab169eu; recomp_jump(c, 0x4145c6u); return;  /* 00ab169e JMP 0x4145c6 */
}
void fn_00ab16a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab16a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab16a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab16a6u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00ab16a6 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00ab16a9u, 5u, 0xff962e8fe9ull, 0x0ull);
    c->eip = 0xab16a9u; recomp_jump(c, 0x41453du); return;  /* 00ab16a9 JMP 0x41453d */
}
void fn_00ab16b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab16b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab16b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab16bbu, 5u, 0xffc868d5e9ull, 0x0ull);
    c->eip = 0xab16bbu; recomp_jump(c, 0x737f95u); return;  /* 00ab16bb JMP 0x737f95 */
}
void fn_00ab16cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab16ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab16cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab16cfu, 5u, 0xffc85056e9ull, 0x0ull);
    c->eip = 0xab16cfu; recomp_jump(c, 0x73672au); return;  /* 00ab16cf JMP 0x73672a */
}
void fn_00ab16d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab16d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab16d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab16d7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab16d7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab16dau, 5u, 0xff954c00e9ull, 0x0ull);
    c->eip = 0xab16dau; recomp_jump(c, 0x4062dfu); return;  /* 00ab16da JMP 0x4062df */
}
void fn_00ab16ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab16ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab16ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab16efu, 5u, 0xff951a97e9ull, 0x0ull);
    c->eip = 0xab16efu; recomp_jump(c, 0x40318bu); return;  /* 00ab16ef JMP 0x40318b */
}
void fn_00ab1700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1700u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1700 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1703u, 5u, 0xff951a83e9ull, 0x0ull);
    c->eip = 0xab1703u; recomp_jump(c, 0x40318bu); return;  /* 00ab1703 JMP 0x40318b */
}
void fn_00ab1714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1714u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1714 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1717u, 5u, 0xff951a6fe9ull, 0x0ull);
    c->eip = 0xab1717u; recomp_jump(c, 0x40318bu); return;  /* 00ab1717 JMP 0x40318b */
}
void fn_00ab1728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1728u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab1728 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab172bu, 5u, 0xffc8816fe8ull, 0x0ull);
    {   /* 00ab172b CALL 0x73989f */
        c->r[4] -= 4; wr32(c->r[4], 0xab1730u);
        recomp_call(c, 0x73989fu);
    }
    s3_verify_return(c, 0x00ab1730u);
    s3_instruction(c, 0x00ab1730u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1731u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1731 RET */
}
void fn_00ab173c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab173cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab173c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab173fu, 5u, 0xff952506e9ull, 0x0ull);
    c->eip = 0xab173fu; recomp_jump(c, 0x403c4au); return;  /* 00ab173f JMP 0x403c4a */
}
void fn_00ab1744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1744u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1744 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1747u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1747 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab174au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab174a ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab174du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab174d NEG ECX */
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
    s3_instruction(c, 0x00ab174fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab174f SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab1751u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab1751 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1753u, 5u, 0xffc88247e9ull, 0x0ull);
    c->eip = 0xab1753u; recomp_jump(c, 0x73999fu); return;  /* 00ab1753 JMP 0x73999f */
}
void fn_00ab1764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1764u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1764 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1767u, 5u, 0xff951a1fe9ull, 0x0ull);
    c->eip = 0xab1767u; recomp_jump(c, 0x40318bu); return;  /* 00ab1767 JMP 0x40318b */
}
void fn_00ab1784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1784u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab1784 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab1787u, 5u, 0xff950ea2e9ull, 0x0ull);
    c->eip = 0xab1787u; recomp_jump(c, 0x40262eu); return;  /* 00ab1787 JMP 0x40262e */
}
void fn_00ab178c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab178cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab178c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab178fu, 5u, 0xffc89b66e9ull, 0x0ull);
    c->eip = 0xab178fu; recomp_jump(c, 0x73b2fau); return;  /* 00ab178f JMP 0x73b2fa */
}
void fn_00ab1794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1794u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab1794 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1797u, 5u, 0xff951bf8e9ull, 0x0ull);
    c->eip = 0xab1797u; recomp_jump(c, 0x403394u); return;  /* 00ab1797 JMP 0x403394 */
}
void fn_00ab179c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab179cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab179c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab179fu, 5u, 0xff95217fe9ull, 0x0ull);
    c->eip = 0xab179fu; recomp_jump(c, 0x403923u); return;  /* 00ab179f JMP 0x403923 */
}
void fn_00ab17a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab17a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab17a7u, 5u, 0xff950e82e9ull, 0x0ull);
    c->eip = 0xab17a7u; recomp_jump(c, 0x40262eu); return;  /* 00ab17a7 JMP 0x40262e */
}
void fn_00ab17ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17acu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab17ac MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab17afu, 5u, 0xff951be0e9ull, 0x0ull);
    c->eip = 0xab17afu; recomp_jump(c, 0x403394u); return;  /* 00ab17af JMP 0x403394 */
}
void fn_00ab17b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17b4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab17b4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab17b7u, 5u, 0xff952167e9ull, 0x0ull);
    c->eip = 0xab17b7u; recomp_jump(c, 0x403923u); return;  /* 00ab17b7 JMP 0x403923 */
}
void fn_00ab17bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17bcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab17bc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab17bfu, 5u, 0xff951bd0e9ull, 0x0ull);
    c->eip = 0xab17bfu; recomp_jump(c, 0x403394u); return;  /* 00ab17bf JMP 0x403394 */
}
void fn_00ab17c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17c4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab17c4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab17c7u, 5u, 0xff952157e9ull, 0x0ull);
    c->eip = 0xab17c7u; recomp_jump(c, 0x403923u); return;  /* 00ab17c7 JMP 0x403923 */
}
void fn_00ab17cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17ccu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab17cc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab17cfu, 5u, 0xff951bc0e9ull, 0x0ull);
    c->eip = 0xab17cfu; recomp_jump(c, 0x403394u); return;  /* 00ab17cf JMP 0x403394 */
}
void fn_00ab17d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17d4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab17d4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab17d7u, 5u, 0xff952147e9ull, 0x0ull);
    c->eip = 0xab17d7u; recomp_jump(c, 0x403923u); return;  /* 00ab17d7 JMP 0x403923 */
}
void fn_00ab17dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17dcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab17dc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab17dfu, 5u, 0xff951bb0e9ull, 0x0ull);
    c->eip = 0xab17dfu; recomp_jump(c, 0x403394u); return;  /* 00ab17df JMP 0x403394 */
}
void fn_00ab17e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17e4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab17e4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab17e7u, 5u, 0xff952137e9ull, 0x0ull);
    c->eip = 0xab17e7u; recomp_jump(c, 0x403923u); return;  /* 00ab17e7 JMP 0x403923 */
}
void fn_00ab17ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17ecu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab17ec MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab17efu, 5u, 0xff951ba0e9ull, 0x0ull);
    c->eip = 0xab17efu; recomp_jump(c, 0x403394u); return;  /* 00ab17ef JMP 0x403394 */
}
void fn_00ab17f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17f4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab17f4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab17f7u, 5u, 0xff952127e9ull, 0x0ull);
    c->eip = 0xab17f7u; recomp_jump(c, 0x403923u); return;  /* 00ab17f7 JMP 0x403923 */
}
void fn_00ab17fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab17fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab17fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab17ffu, 5u, 0xff950e5ae9ull, 0x0ull);
    c->eip = 0xab17ffu; recomp_jump(c, 0x40265eu); return;  /* 00ab17ff JMP 0x40265e */
}
void fn_00ab1804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1804u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab1804 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab1807u, 5u, 0xff950e52e9ull, 0x0ull);
    c->eip = 0xab1807u; recomp_jump(c, 0x40265eu); return;  /* 00ab1807 JMP 0x40265e */
}
void fn_00ab180c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab180cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab180c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab180fu, 5u, 0xff95210fe9ull, 0x0ull);
    c->eip = 0xab180fu; recomp_jump(c, 0x403923u); return;  /* 00ab180f JMP 0x403923 */
}
void fn_00ab1814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1814u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab1814 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab1817u, 5u, 0xff952107e9ull, 0x0ull);
    c->eip = 0xab1817u; recomp_jump(c, 0x403923u); return;  /* 00ab1817 JMP 0x403923 */
}
void fn_00ab181c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab181cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab181c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab181fu, 5u, 0xff951b70e9ull, 0x0ull);
    c->eip = 0xab181fu; recomp_jump(c, 0x403394u); return;  /* 00ab181f JMP 0x403394 */
}
void fn_00ab1824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1824u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab1824 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab182au, 5u, 0xff9520f4e9ull, 0x0ull);
    c->eip = 0xab182au; recomp_jump(c, 0x403923u); return;  /* 00ab182a JMP 0x403923 */
}
void fn_00ab182f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab182fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab182f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1832u, 5u, 0xff950df7e9ull, 0x0ull);
    c->eip = 0xab1832u; recomp_jump(c, 0x40262eu); return;  /* 00ab1832 JMP 0x40262e */
}
void fn_00ab1837(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1837u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab1837 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab183au, 5u, 0xff951b55e9ull, 0x0ull);
    c->eip = 0xab183au; recomp_jump(c, 0x403394u); return;  /* 00ab183a JMP 0x403394 */
}
void fn_00ab183f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab183fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab183f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab1845u, 5u, 0xff9520d9e9ull, 0x0ull);
    c->eip = 0xab1845u; recomp_jump(c, 0x403923u); return;  /* 00ab1845 JMP 0x403923 */
}
void fn_00ab184a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab184au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab184a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab184du, 5u, 0xff950dcfe9ull, 0x0ull);
    c->eip = 0xab184du; recomp_jump(c, 0x402621u); return;  /* 00ab184d JMP 0x402621 */
}
void fn_00ab1852(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1852u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1852 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1855u, 5u, 0xff950dd4e9ull, 0x0ull);
    c->eip = 0xab1855u; recomp_jump(c, 0x40262eu); return;  /* 00ab1855 JMP 0x40262e */
}
void fn_00ab185a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab185au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab185a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab185du, 5u, 0xff951b32e9ull, 0x0ull);
    c->eip = 0xab185du; recomp_jump(c, 0x403394u); return;  /* 00ab185d JMP 0x403394 */
}
void fn_00ab1862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1862u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1862 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab1865u, 5u, 0xff9520b9e9ull, 0x0ull);
    c->eip = 0xab1865u; recomp_jump(c, 0x403923u); return;  /* 00ab1865 JMP 0x403923 */
}
void fn_00ab186a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab186au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab186a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab186du, 5u, 0xff951b22e9ull, 0x0ull);
    c->eip = 0xab186du; recomp_jump(c, 0x403394u); return;  /* 00ab186d JMP 0x403394 */
}
void fn_00ab1872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1872u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab1872 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab1875u, 5u, 0xff9520a9e9ull, 0x0ull);
    c->eip = 0xab1875u; recomp_jump(c, 0x403923u); return;  /* 00ab1875 JMP 0x403923 */
}
void fn_00ab187a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab187au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab187a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab187du, 5u, 0xff950dace9ull, 0x0ull);
    c->eip = 0xab187du; recomp_jump(c, 0x40262eu); return;  /* 00ab187d JMP 0x40262e */
}
void fn_00ab188c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab188cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab188c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab188fu, 5u, 0xff950d9ae9ull, 0x0ull);
    c->eip = 0xab188fu; recomp_jump(c, 0x40262eu); return;  /* 00ab188f JMP 0x40262e */
}
void fn_00ab1894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1894u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1894 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1897u, 5u, 0xff951af8e9ull, 0x0ull);
    c->eip = 0xab1897u; recomp_jump(c, 0x403394u); return;  /* 00ab1897 JMP 0x403394 */
}
void fn_00ab189c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab189cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab189c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab189fu, 5u, 0xff95207fe9ull, 0x0ull);
    c->eip = 0xab189fu; recomp_jump(c, 0x403923u); return;  /* 00ab189f JMP 0x403923 */
}
void fn_00ab18a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab18a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab18a7u, 5u, 0xff950d82e9ull, 0x0ull);
    c->eip = 0xab18a7u; recomp_jump(c, 0x40262eu); return;  /* 00ab18a7 JMP 0x40262e */
}
void fn_00ab18ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab18ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab18afu, 5u, 0xff951ae0e9ull, 0x0ull);
    c->eip = 0xab18afu; recomp_jump(c, 0x403394u); return;  /* 00ab18af JMP 0x403394 */
}
void fn_00ab18b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18b4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ab18b4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ab18bau, 5u, 0xff952064e9ull, 0x0ull);
    c->eip = 0xab18bau; recomp_jump(c, 0x403923u); return;  /* 00ab18ba JMP 0x403923 */
}
void fn_00ab18bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab18bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab18c2u, 5u, 0xff951acde9ull, 0x0ull);
    c->eip = 0xab18c2u; recomp_jump(c, 0x403394u); return;  /* 00ab18c2 JMP 0x403394 */
}
void fn_00ab18c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18c7u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ab18c7 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ab18cdu, 5u, 0xff952051e9ull, 0x0ull);
    c->eip = 0xab18cdu; recomp_jump(c, 0x403923u); return;  /* 00ab18cd JMP 0x403923 */
}
void fn_00ab18d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab18d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab18d5u, 5u, 0xff962c63e9ull, 0x0ull);
    c->eip = 0xab18d5u; recomp_jump(c, 0x41453du); return;  /* 00ab18d5 JMP 0x41453d */
}
void fn_00ab18da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab18da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab18ddu, 5u, 0xff951ab2e9ull, 0x0ull);
    c->eip = 0xab18ddu; recomp_jump(c, 0x403394u); return;  /* 00ab18dd JMP 0x403394 */
}
void fn_00ab18e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18e2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ab18e2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ab18e5u, 5u, 0xff952039e9ull, 0x0ull);
    c->eip = 0xab18e5u; recomp_jump(c, 0x403923u); return;  /* 00ab18e5 JMP 0x403923 */
}
void fn_00ab18ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18eau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab18ea LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab18edu, 5u, 0xff962c4be9ull, 0x0ull);
    c->eip = 0xab18edu; recomp_jump(c, 0x41453du); return;  /* 00ab18ed JMP 0x41453d */
}
void fn_00ab18f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18f2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab18f2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab18f5u, 5u, 0xff952029e9ull, 0x0ull);
    c->eip = 0xab18f5u; recomp_jump(c, 0x403923u); return;  /* 00ab18f5 JMP 0x403923 */
}
void fn_00ab18fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab18fau, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab18fa LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab18fdu, 5u, 0xff952021e9ull, 0x0ull);
    c->eip = 0xab18fdu; recomp_jump(c, 0x403923u); return;  /* 00ab18fd JMP 0x403923 */
}
void fn_00ab1902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1902u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1902 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1905u, 5u, 0xff951a8ae9ull, 0x0ull);
    c->eip = 0xab1905u; recomp_jump(c, 0x403394u); return;  /* 00ab1905 JMP 0x403394 */
}
void fn_00ab190a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab190au, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ab190a LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ab1910u, 5u, 0xff95200ee9ull, 0x0ull);
    c->eip = 0xab1910u; recomp_jump(c, 0x403923u); return;  /* 00ab1910 JMP 0x403923 */
}
void fn_00ab1915(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1915u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab1915 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab1918u, 5u, 0xff950d11e9ull, 0x0ull);
    c->eip = 0xab1918u; recomp_jump(c, 0x40262eu); return;  /* 00ab1918 JMP 0x40262e */
}
void fn_00ab191d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab191du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab191d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1920u, 5u, 0xff951a6fe9ull, 0x0ull);
    c->eip = 0xab1920u; recomp_jump(c, 0x403394u); return;  /* 00ab1920 JMP 0x403394 */
}
void fn_00ab1925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1925u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ab1925 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ab192bu, 5u, 0xff951ff3e9ull, 0x0ull);
    c->eip = 0xab192bu; recomp_jump(c, 0x403923u); return;  /* 00ab192b JMP 0x403923 */
}
void fn_00ab193c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab193cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab193c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab193fu, 5u, 0xffc899b6e9ull, 0x0ull);
    c->eip = 0xab193fu; recomp_jump(c, 0x73b2fau); return;  /* 00ab193f JMP 0x73b2fa */
}
void fn_00ab1944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1944u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1944 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1947u, 5u, 0xff950d12e9ull, 0x0ull);
    c->eip = 0xab1947u; recomp_jump(c, 0x40265eu); return;  /* 00ab1947 JMP 0x40265e */
}
void fn_00ab194c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab194cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab194c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab194fu, 5u, 0xff950d0ae9ull, 0x0ull);
    c->eip = 0xab194fu; recomp_jump(c, 0x40265eu); return;  /* 00ab194f JMP 0x40265e */
}
void fn_00ab1954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1954u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab1954 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab1957u, 5u, 0xff951fc7e9ull, 0x0ull);
    c->eip = 0xab1957u; recomp_jump(c, 0x403923u); return;  /* 00ab1957 JMP 0x403923 */
}
void fn_00ab195c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab195cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab195c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab195fu, 5u, 0xff951fbfe9ull, 0x0ull);
    c->eip = 0xab195fu; recomp_jump(c, 0x403923u); return;  /* 00ab195f JMP 0x403923 */
}
void fn_00ab1964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1964u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab1964 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab1967u, 5u, 0xff951a28e9ull, 0x0ull);
    c->eip = 0xab1967u; recomp_jump(c, 0x403394u); return;  /* 00ab1967 JMP 0x403394 */
}
void fn_00ab196c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab196cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab196c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab196fu, 5u, 0xff951fafe9ull, 0x0ull);
    c->eip = 0xab196fu; recomp_jump(c, 0x403923u); return;  /* 00ab196f JMP 0x403923 */
}
void fn_00ab1974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1974u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1974 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1977u, 5u, 0xff950cb2e9ull, 0x0ull);
    c->eip = 0xab1977u; recomp_jump(c, 0x40262eu); return;  /* 00ab1977 JMP 0x40262e */
}
void fn_00ab197c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab197cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab197c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab197fu, 5u, 0xff954aede9ull, 0x0ull);
    c->eip = 0xab197fu; recomp_jump(c, 0x406471u); return;  /* 00ab197f JMP 0x406471 */
}
void fn_00ab1990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1990u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab1990 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1993u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ab1993 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1996u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab1996 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1998u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab19a6; }  /* 00ab1998 JE 0xab19a6 */
    s3_instruction(c, 0x00ab199eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab199e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab19a1u, 5u, 0xff950c88e9ull, 0x0ull);
    c->eip = 0xab19a1u; recomp_jump(c, 0x40262eu); return;  /* 00ab19a1 JMP 0x40262e */
L_00ab19a6: ;
    s3_instruction(c, 0x00ab19a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab19a6 RET */
}
void fn_00ab19a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19a7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab19a7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab19aau, 5u, 0xff950cafe9ull, 0x0ull);
    c->eip = 0xab19aau; recomp_jump(c, 0x40265eu); return;  /* 00ab19aa JMP 0x40265e */
}
void fn_00ab19af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab19af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab19b2u, 5u, 0xff950ca7e9ull, 0x0ull);
    c->eip = 0xab19b2u; recomp_jump(c, 0x40265eu); return;  /* 00ab19b2 JMP 0x40265e */
}
void fn_00ab19b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19b7u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab19b7 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab19bdu, 5u, 0xff951f61e9ull, 0x0ull);
    c->eip = 0xab19bdu; recomp_jump(c, 0x403923u); return;  /* 00ab19bd JMP 0x403923 */
}
void fn_00ab19c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19c2u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab19c2 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab19c5u, 5u, 0xff951f59e9ull, 0x0ull);
    c->eip = 0xab19c5u; recomp_jump(c, 0x403923u); return;  /* 00ab19c5 JMP 0x403923 */
}
void fn_00ab19ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19cau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab19ca MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab19cdu, 5u, 0xff9519c2e9ull, 0x0ull);
    c->eip = 0xab19cdu; recomp_jump(c, 0x403394u); return;  /* 00ab19cd JMP 0x403394 */
}
void fn_00ab19d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19d2u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab19d2 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab19d8u, 5u, 0xff951f46e9ull, 0x0ull);
    c->eip = 0xab19d8u; recomp_jump(c, 0x403923u); return;  /* 00ab19d8 JMP 0x403923 */
}
void fn_00ab19dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19ddu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab19dd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab19e0u, 5u, 0xff950c49e9ull, 0x0ull);
    c->eip = 0xab19e0u; recomp_jump(c, 0x40262eu); return;  /* 00ab19e0 JMP 0x40262e */
}
void fn_00ab19e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19e5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab19e5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab19e8u, 5u, 0xff9519a7e9ull, 0x0ull);
    c->eip = 0xab19e8u; recomp_jump(c, 0x403394u); return;  /* 00ab19e8 JMP 0x403394 */
}
void fn_00ab19ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19edu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab19ed LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab19f3u, 5u, 0xff951f2be9ull, 0x0ull);
    c->eip = 0xab19f3u; recomp_jump(c, 0x403923u); return;  /* 00ab19f3 JMP 0x403923 */
}
void fn_00ab19f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab19f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab19f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab19fbu, 5u, 0xff950c2ee9ull, 0x0ull);
    c->eip = 0xab19fbu; recomp_jump(c, 0x40262eu); return;  /* 00ab19fb JMP 0x40262e */
}
void fn_00ab1a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a00u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab1a00 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1a03u, 5u, 0xff95198ce9ull, 0x0ull);
    c->eip = 0xab1a03u; recomp_jump(c, 0x403394u); return;  /* 00ab1a03 JMP 0x403394 */
}
void fn_00ab1a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a08u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab1a08 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab1a0bu, 5u, 0xff951f13e9ull, 0x0ull);
    c->eip = 0xab1a0bu; recomp_jump(c, 0x403923u); return;  /* 00ab1a0b JMP 0x403923 */
}
void fn_00ab1a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab1a10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab1a13u, 5u, 0xff950c46e9ull, 0x0ull);
    c->eip = 0xab1a13u; recomp_jump(c, 0x40265eu); return;  /* 00ab1a13 JMP 0x40265e */
}
void fn_00ab1a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a18u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1a18 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1a1bu, 5u, 0xff950c3ee9ull, 0x0ull);
    c->eip = 0xab1a1bu; recomp_jump(c, 0x40265eu); return;  /* 00ab1a1b JMP 0x40265e */
}
void fn_00ab1a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a20u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab1a20 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab1a23u, 5u, 0xff951efbe9ull, 0x0ull);
    c->eip = 0xab1a23u; recomp_jump(c, 0x403923u); return;  /* 00ab1a23 JMP 0x403923 */
}
void fn_00ab1a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a28u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab1a28 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab1a2bu, 5u, 0xff951ef3e9ull, 0x0ull);
    c->eip = 0xab1a2bu; recomp_jump(c, 0x403923u); return;  /* 00ab1a2b JMP 0x403923 */
}
void fn_00ab1a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a30u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ab1a30 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab1a33u, 5u, 0xff95195ce9ull, 0x0ull);
    c->eip = 0xab1a33u; recomp_jump(c, 0x403394u); return;  /* 00ab1a33 JMP 0x403394 */
}
void fn_00ab1a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a38u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab1a38 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab1a3eu, 5u, 0xff951ee0e9ull, 0x0ull);
    c->eip = 0xab1a3eu; recomp_jump(c, 0x403923u); return;  /* 00ab1a3e JMP 0x403923 */
}
void fn_00ab1a43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a43u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab1a43 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab1a46u, 5u, 0xff950be3e9ull, 0x0ull);
    c->eip = 0xab1a46u; recomp_jump(c, 0x40262eu); return;  /* 00ab1a46 JMP 0x40262e */
}
void fn_00ab1a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1a58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1a5bu, 5u, 0xff950bcee9ull, 0x0ull);
    c->eip = 0xab1a5bu; recomp_jump(c, 0x40262eu); return;  /* 00ab1a5b JMP 0x40262e */
}
void fn_00ab1a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a60u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab1a60 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab1a63u, 5u, 0xffc846fde9ull, 0x0ull);
    c->eip = 0xab1a63u; recomp_jump(c, 0x736165u); return;  /* 00ab1a63 JMP 0x736165 */
}
void fn_00ab1a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a68u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab1a68 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1a6bu, 5u, 0xff951924e9ull, 0x0ull);
    c->eip = 0xab1a6bu; recomp_jump(c, 0x403394u); return;  /* 00ab1a6b JMP 0x403394 */
}
void fn_00ab1a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a70u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab1a70 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab1a73u, 5u, 0xff951eabe9ull, 0x0ull);
    c->eip = 0xab1a73u; recomp_jump(c, 0x403923u); return;  /* 00ab1a73 JMP 0x403923 */
}
void fn_00ab1a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a78u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab1a78 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab1a7bu, 5u, 0xff950ba1e9ull, 0x0ull);
    c->eip = 0xab1a7bu; recomp_jump(c, 0x402621u); return;  /* 00ab1a7b JMP 0x402621 */
}
void fn_00ab1a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a80u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab1a80 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab1a83u, 5u, 0xff950ba6e9ull, 0x0ull);
    c->eip = 0xab1a83u; recomp_jump(c, 0x40262eu); return;  /* 00ab1a83 JMP 0x40262e */
}
void fn_00ab1a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a88u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab1a88 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1a8bu, 5u, 0xff951904e9ull, 0x0ull);
    c->eip = 0xab1a8bu; recomp_jump(c, 0x403394u); return;  /* 00ab1a8b JMP 0x403394 */
}
void fn_00ab1a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a90u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab1a90 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab1a93u, 5u, 0xff951e8be9ull, 0x0ull);
    c->eip = 0xab1a93u; recomp_jump(c, 0x403923u); return;  /* 00ab1a93 JMP 0x403923 */
}
void fn_00ab1a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1a98u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab1a98 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab1a9bu, 5u, 0xff950b81e9ull, 0x0ull);
    c->eip = 0xab1a9bu; recomp_jump(c, 0x402621u); return;  /* 00ab1a9b JMP 0x402621 */
}
void fn_00ab1aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1aa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab1aa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab1aa3u, 5u, 0xff950b86e9ull, 0x0ull);
    c->eip = 0xab1aa3u; recomp_jump(c, 0x40262eu); return;  /* 00ab1aa3 JMP 0x40262e */
}
void fn_00ab1aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1aa8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab1aa8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1aabu, 5u, 0xff9518e4e9ull, 0x0ull);
    c->eip = 0xab1aabu; recomp_jump(c, 0x403394u); return;  /* 00ab1aab JMP 0x403394 */
}
void fn_00ab1ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ab0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1ab0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1ab3u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ab1ab3 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1ab6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab1ab6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1ab8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab1ac6; }  /* 00ab1ab8 JE 0xab1ac6 */
    s3_instruction(c, 0x00ab1abeu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab1abe LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab1ac1u, 5u, 0xff951e5de9ull, 0x0ull);
    c->eip = 0xab1ac1u; recomp_jump(c, 0x403923u); return;  /* 00ab1ac1 JMP 0x403923 */
L_00ab1ac6: ;
    s3_instruction(c, 0x00ab1ac6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1ac6 RET */
}
void fn_00ab1ac7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ac7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1ac7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1acau, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ab1aca AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1acdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab1acd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1acfu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab1add; }  /* 00ab1acf JE 0xab1add */
    s3_instruction(c, 0x00ab1ad5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1ad5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1ad8u, 5u, 0xff950b44e9ull, 0x0ull);
    c->eip = 0xab1ad8u; recomp_jump(c, 0x402621u); return;  /* 00ab1ad8 JMP 0x402621 */
L_00ab1add: ;
    s3_instruction(c, 0x00ab1addu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1add RET */
}
void fn_00ab1ade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1adeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab1ade LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab1ae1u, 5u, 0xff950b78e9ull, 0x0ull);
    c->eip = 0xab1ae1u; recomp_jump(c, 0x40265eu); return;  /* 00ab1ae1 JMP 0x40265e */
}
void fn_00ab1ae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ae6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1ae6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1ae9u, 5u, 0xff950b70e9ull, 0x0ull);
    c->eip = 0xab1ae9u; recomp_jump(c, 0x40265eu); return;  /* 00ab1ae9 JMP 0x40265e */
}
void fn_00ab1aee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1aeeu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab1aee MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1af1u, 5u, 0xff95189ee9ull, 0x0ull);
    c->eip = 0xab1af1u; recomp_jump(c, 0x403394u); return;  /* 00ab1af1 JMP 0x403394 */
}
void fn_00ab1af6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1af6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab1af6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab1af9u, 5u, 0xff951e25e9ull, 0x0ull);
    c->eip = 0xab1af9u; recomp_jump(c, 0x403923u); return;  /* 00ab1af9 JMP 0x403923 */
}
void fn_00ab1afe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1afeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1afe LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1b01u, 5u, 0xff950b1be9ull, 0x0ull);
    c->eip = 0xab1b01u; recomp_jump(c, 0x402621u); return;  /* 00ab1b01 JMP 0x402621 */
}
void fn_00ab1b06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b06u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab1b06 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab1b09u, 5u, 0xff950b20e9ull, 0x0ull);
    c->eip = 0xab1b09u; recomp_jump(c, 0x40262eu); return;  /* 00ab1b09 JMP 0x40262e */
}
void fn_00ab1b0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b0eu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab1b0e MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1b11u, 5u, 0xff95187ee9ull, 0x0ull);
    c->eip = 0xab1b11u; recomp_jump(c, 0x403394u); return;  /* 00ab1b11 JMP 0x403394 */
}
void fn_00ab1b16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b16u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1b16 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab1b19u, 5u, 0xff951e05e9ull, 0x0ull);
    c->eip = 0xab1b19u; recomp_jump(c, 0x403923u); return;  /* 00ab1b19 JMP 0x403923 */
}
void fn_00ab1b1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b1eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab1b1e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab1b21u, 5u, 0xff950afbe9ull, 0x0ull);
    c->eip = 0xab1b21u; recomp_jump(c, 0x402621u); return;  /* 00ab1b21 JMP 0x402621 */
}
void fn_00ab1b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b26u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab1b26 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1b29u, 5u, 0xff951866e9ull, 0x0ull);
    c->eip = 0xab1b29u; recomp_jump(c, 0x403394u); return;  /* 00ab1b29 JMP 0x403394 */
}
void fn_00ab1b2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b2eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1b2e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab1b31u, 5u, 0xff951dede9ull, 0x0ull);
    c->eip = 0xab1b31u; recomp_jump(c, 0x403923u); return;  /* 00ab1b31 JMP 0x403923 */
}
void fn_00ab1b36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b36u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab1b36 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab1b39u, 5u, 0xff950ae3e9ull, 0x0ull);
    c->eip = 0xab1b39u; recomp_jump(c, 0x402621u); return;  /* 00ab1b39 JMP 0x402621 */
}
void fn_00ab1b3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b3eu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab1b3e MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1b41u, 5u, 0xff95184ee9ull, 0x0ull);
    c->eip = 0xab1b41u; recomp_jump(c, 0x403394u); return;  /* 00ab1b41 JMP 0x403394 */
}
void fn_00ab1b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b46u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1b46 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab1b49u, 5u, 0xff951dd5e9ull, 0x0ull);
    c->eip = 0xab1b49u; recomp_jump(c, 0x403923u); return;  /* 00ab1b49 JMP 0x403923 */
}
void fn_00ab1b4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b4eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1b4e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1b51u, 5u, 0xff950acbe9ull, 0x0ull);
    c->eip = 0xab1b51u; recomp_jump(c, 0x402621u); return;  /* 00ab1b51 JMP 0x402621 */
}
void fn_00ab1b56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b56u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1b56 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1b59u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ab1b59 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1b5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab1b5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1b5eu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab1b6c; }  /* 00ab1b5e JE 0xab1b6c */
    s3_instruction(c, 0x00ab1b64u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab1b64 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab1b67u, 5u, 0xff950ac2e9ull, 0x0ull);
    c->eip = 0xab1b67u; recomp_jump(c, 0x40262eu); return;  /* 00ab1b67 JMP 0x40262e */
L_00ab1b6c: ;
    s3_instruction(c, 0x00ab1b6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1b6c RET */
}
void fn_00ab1b6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b6du, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab1b6d MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab1b70u, 5u, 0xff95181fe9ull, 0x0ull);
    c->eip = 0xab1b70u; recomp_jump(c, 0x403394u); return;  /* 00ab1b70 JMP 0x403394 */
}
void fn_00ab1b75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b75u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1b75 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab1b78u, 5u, 0xff951da6e9ull, 0x0ull);
    c->eip = 0xab1b78u; recomp_jump(c, 0x403923u); return;  /* 00ab1b78 JMP 0x403923 */
}
void fn_00ab1b7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b7du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab1b7d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab1b80u, 5u, 0xff950a9ce9ull, 0x0ull);
    c->eip = 0xab1b80u; recomp_jump(c, 0x402621u); return;  /* 00ab1b80 JMP 0x402621 */
}
void fn_00ab1b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b85u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab1b85 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab1b88u, 5u, 0xff950ad1e9ull, 0x0ull);
    c->eip = 0xab1b88u; recomp_jump(c, 0x40265eu); return;  /* 00ab1b88 JMP 0x40265e */
}
void fn_00ab1b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b8du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1b8d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1b90u, 5u, 0xff950ac9e9ull, 0x0ull);
    c->eip = 0xab1b90u; recomp_jump(c, 0x40265eu); return;  /* 00ab1b90 JMP 0x40265e */
}
void fn_00ab1b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b95u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab1b95 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab1b98u, 5u, 0xff9517f7e9ull, 0x0ull);
    c->eip = 0xab1b98u; recomp_jump(c, 0x403394u); return;  /* 00ab1b98 JMP 0x403394 */
}
void fn_00ab1b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1b9du, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab1b9d LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab1ba0u, 5u, 0xff951d7ee9ull, 0x0ull);
    c->eip = 0xab1ba0u; recomp_jump(c, 0x403923u); return;  /* 00ab1ba0 JMP 0x403923 */
}
void fn_00ab1ba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ba5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab1ba5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab1ba8u, 5u, 0xff950a74e9ull, 0x0ull);
    c->eip = 0xab1ba8u; recomp_jump(c, 0x402621u); return;  /* 00ab1ba8 JMP 0x402621 */
}
void fn_00ab1bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1bb8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab1bb8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1bbbu, 5u, 0xff950a52e8ull, 0x0ull);
    {   /* 00ab1bbb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1bc0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab1bc0u);
    s3_instruction(c, 0x00ab1bc0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1bc0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1bc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1bc1 RET */
}
void fn_00ab1bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1bccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab1bcc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1bcfu, 5u, 0xffc89bf1e8ull, 0x0ull);
    {   /* 00ab1bcf CALL 0x73b7c5 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1bd4u);
        recomp_call(c, 0x73b7c5u);
    }
    s3_verify_return(c, 0x00ab1bd4u);
    s3_instruction(c, 0x00ab1bd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1bd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1bd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1bd5 RET */
}
void fn_00ab1be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1be0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab1be0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1be3u, 5u, 0xffc89c22e8ull, 0x0ull);
    {   /* 00ab1be3 CALL 0x73b80a */
        c->r[4] -= 4; wr32(c->r[4], 0xab1be8u);
        recomp_call(c, 0x73b80au);
    }
    s3_verify_return(c, 0x00ab1be8u);
    s3_instruction(c, 0x00ab1be8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1be8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1be9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1be9 RET */
}
void fn_00ab1bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1bf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1bf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1bf7u, 5u, 0xff95204ee9ull, 0x0ull);
    c->eip = 0xab1bf7u; recomp_jump(c, 0x403c4au); return;  /* 00ab1bf7 JMP 0x403c4a */
}
void fn_00ab1c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1c08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1c08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c0bu, 5u, 0xff95203ae9ull, 0x0ull);
    c->eip = 0xab1c0bu; recomp_jump(c, 0x403c4au); return;  /* 00ab1c0b JMP 0x403c4a */
}
void fn_00ab1c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1c10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1c10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c13u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1c13 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c16u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab1c16 ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab1c19u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab1c19 NEG ECX */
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
    s3_instruction(c, 0x00ab1c1bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab1c1b SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab1c1du, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab1c1d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1c1fu, 5u, 0xffc8a9dae9ull, 0x0ull);
    c->eip = 0xab1c1fu; recomp_jump(c, 0x73c5feu); return;  /* 00ab1c1f JMP 0x73c5fe */
}
void fn_00ab1c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1c30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1c30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c33u, 5u, 0xff952012e9ull, 0x0ull);
    c->eip = 0xab1c33u; recomp_jump(c, 0x403c4au); return;  /* 00ab1c33 JMP 0x403c4a */
}
void fn_00ab1c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1c38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1c38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c3bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1c3b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c3eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab1c3e ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab1c41u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab1c41 NEG ECX */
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
    s3_instruction(c, 0x00ab1c43u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab1c43 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab1c45u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab1c45 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1c47u, 5u, 0xffc8a9fde9ull, 0x0ull);
    c->eip = 0xab1c47u; recomp_jump(c, 0x73c649u); return;  /* 00ab1c47 JMP 0x73c649 */
}
void fn_00ab1c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1c58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1c58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c5bu, 5u, 0xffc8aaaae9ull, 0x0ull);
    c->eip = 0xab1c5bu; recomp_jump(c, 0x73c70au); return;  /* 00ab1c5b JMP 0x73c70a */
}
void fn_00ab1c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1c6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1c6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c6fu, 5u, 0xff951517e9ull, 0x0ull);
    c->eip = 0xab1c6fu; recomp_jump(c, 0x40318bu); return;  /* 00ab1c6f JMP 0x40318b */
}
void fn_00ab1c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1c80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1c80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c83u, 5u, 0xff951503e9ull, 0x0ull);
    c->eip = 0xab1c83u; recomp_jump(c, 0x40318bu); return;  /* 00ab1c83 JMP 0x40318b */
}
void fn_00ab1c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1c94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab1c94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1c97u, 5u, 0xff9514efe9ull, 0x0ull);
    c->eip = 0xab1c97u; recomp_jump(c, 0x40318bu); return;  /* 00ab1c97 JMP 0x40318b */
}
void fn_00ab1ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ca8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1ca8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1cabu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab1cab ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab1caeu, 5u, 0xff972770e9ull, 0x0ull);
    c->eip = 0xab1caeu; recomp_jump(c, 0x424423u); return;  /* 00ab1cae JMP 0x424423 */
}
void fn_00ab1cb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1cb3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1cb3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1cb6u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ab1cb6 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ab1cbcu, 5u, 0xff95461ee9ull, 0x0ull);
    c->eip = 0xab1cbcu; recomp_jump(c, 0x4062dfu); return;  /* 00ab1cbc JMP 0x4062df */
}
void fn_00ab1cc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1cc1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1cc1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1cc4u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ab1cc4 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ab1ccau, 5u, 0xff97682be9ull, 0x0ull);
    c->eip = 0xab1ccau; recomp_jump(c, 0x4284fau); return;  /* 00ab1cca JMP 0x4284fa */
}
void fn_00ab1ccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ccfu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab1ccf PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1cd4u, 2u, 0x36aull, 0x0ull);
    {   /* 00ab1cd4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1cd6u, 2u, 0x86aull, 0x0ull);
    {   /* 00ab1cd6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1cd8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1cd8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1cdbu, 5u, 0xcc05ull, 0x0ull);
    {   /* 00ab1cdb ADD EAX,0xcc */
        uint32_t a_ = c->r[0], b_ = 0xccu;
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
    s3_instruction(c, 0x00ab1ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab1ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1ce1u, 5u, 0xfffaf3b2e8ull, 0x0ull);
    {   /* 00ab1ce1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1ce6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab1ce6u);
    s3_instruction(c, 0x00ab1ce6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1ce6 RET */
}
void fn_00ab1ce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ce7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1ce7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1ceau, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ab1cea ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ab1cf0u, 5u, 0xff976805e9ull, 0x0ull);
    c->eip = 0xab1cf0u; recomp_jump(c, 0x4284fau); return;  /* 00ab1cf0 JMP 0x4284fa */
}
void fn_00ab1cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1cf5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1cf5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1cf8u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00ab1cf8 ADD ECX,0xec */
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
    s3_instruction(c, 0x00ab1cfeu, 5u, 0xff9768d9e9ull, 0x0ull);
    c->eip = 0xab1cfeu; recomp_jump(c, 0x4285dcu); return;  /* 00ab1cfe JMP 0x4285dc */
}
void fn_00ab1d03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1d03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1d06u, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00ab1d06 ADD ECX,0xf4 */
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
    s3_instruction(c, 0x00ab1d0cu, 5u, 0xff9628b5e9ull, 0x0ull);
    c->eip = 0xab1d0cu; recomp_jump(c, 0x4145c6u); return;  /* 00ab1d0c JMP 0x4145c6 */
}
void fn_00ab1d11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d11u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ab1d11 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d16u, 2u, 0x66aull, 0x0ull);
    {   /* 00ab1d16 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d18u, 2u, 0x46aull, 0x0ull);
    {   /* 00ab1d18 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d1au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1d1a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1d1du, 5u, 0xf805ull, 0x0ull);
    {   /* 00ab1d1d ADD EAX,0xf8 */
        uint32_t a_ = c->r[0], b_ = 0xf8u;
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
    s3_instruction(c, 0x00ab1d22u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab1d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d23u, 5u, 0xfffaf370e8ull, 0x0ull);
    {   /* 00ab1d23 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1d28u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab1d28u);
    s3_instruction(c, 0x00ab1d28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1d28 RET */
}
void fn_00ab1d29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1d29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1d2cu, 6u, 0x110c181ull, 0x0ull);
    {   /* 00ab1d2c ADD ECX,0x110 */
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
    s3_instruction(c, 0x00ab1d32u, 5u, 0xff96288fe9ull, 0x0ull);
    c->eip = 0xab1d32u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1d32 JMP 0x4145c6 */
}
void fn_00ab1d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d37u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ab1d37 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d3cu, 2u, 0x46aull, 0x0ull);
    {   /* 00ab1d3c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d3eu, 2u, 0x46aull, 0x0ull);
    {   /* 00ab1d3e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d40u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1d40 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1d43u, 5u, 0x11405ull, 0x0ull);
    {   /* 00ab1d43 ADD EAX,0x114 */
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
    s3_instruction(c, 0x00ab1d48u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab1d48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d49u, 5u, 0xfffaf34ae8ull, 0x0ull);
    {   /* 00ab1d49 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1d4eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab1d4eu);
    s3_instruction(c, 0x00ab1d4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1d4e RET */
}
void fn_00ab1d4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1d4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1d52u, 6u, 0x124c181ull, 0x0ull);
    {   /* 00ab1d52 ADD ECX,0x124 */
        uint32_t a_ = c->r[1], b_ = 0x124u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab1d58u, 5u, 0xff962869e9ull, 0x0ull);
    c->eip = 0xab1d58u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1d58 JMP 0x4145c6 */
}
void fn_00ab1d5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d5du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab1d5d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab1d60u, 5u, 0xff9508f9e9ull, 0x0ull);
    c->eip = 0xab1d60u; recomp_jump(c, 0x40265eu); return;  /* 00ab1d60 JMP 0x40265e */
}
void fn_00ab1d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1d70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1d73u, 5u, 0xff9726abe9ull, 0x0ull);
    c->eip = 0xab1d73u; recomp_jump(c, 0x424423u); return;  /* 00ab1d73 JMP 0x424423 */
}
void fn_00ab1d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1d78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1d7bu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ab1d7b ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ab1d81u, 5u, 0xff954559e9ull, 0x0ull);
    c->eip = 0xab1d81u; recomp_jump(c, 0x4062dfu); return;  /* 00ab1d81 JMP 0x4062df */
}
void fn_00ab1d86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d86u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1d86 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1d89u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ab1d89 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ab1d8fu, 5u, 0xff976766e9ull, 0x0ull);
    c->eip = 0xab1d8fu; recomp_jump(c, 0x4284fau); return;  /* 00ab1d8f JMP 0x4284fa */
}
void fn_00ab1d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1d94u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab1d94 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d99u, 2u, 0x36aull, 0x0ull);
    {   /* 00ab1d99 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d9bu, 2u, 0x86aull, 0x0ull);
    {   /* 00ab1d9b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1d9du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1d9d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1da0u, 5u, 0xc405ull, 0x0ull);
    {   /* 00ab1da0 ADD EAX,0xc4 */
        uint32_t a_ = c->r[0], b_ = 0xc4u;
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
    s3_instruction(c, 0x00ab1da5u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab1da5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1da6u, 5u, 0xfffaf2ede8ull, 0x0ull);
    {   /* 00ab1da6 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1dabu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab1dabu);
    s3_instruction(c, 0x00ab1dabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1dab RET */
}
void fn_00ab1dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1dacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1dac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1dafu, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ab1daf ADD ECX,0xdc */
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
    s3_instruction(c, 0x00ab1db5u, 5u, 0xff976740e9ull, 0x0ull);
    c->eip = 0xab1db5u; recomp_jump(c, 0x4284fau); return;  /* 00ab1db5 JMP 0x4284fa */
}
void fn_00ab1dba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1dbau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1dba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1dbdu, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ab1dbd ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ab1dc3u, 5u, 0xff976814e9ull, 0x0ull);
    c->eip = 0xab1dc3u; recomp_jump(c, 0x4285dcu); return;  /* 00ab1dc3 JMP 0x4285dc */
}
void fn_00ab1dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1dc8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1dc8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1dcbu, 6u, 0xecc181ull, 0x0ull);
    {   /* 00ab1dcb ADD ECX,0xec */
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
    s3_instruction(c, 0x00ab1dd1u, 5u, 0xff9627f0e9ull, 0x0ull);
    c->eip = 0xab1dd1u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1dd1 JMP 0x4145c6 */
}
void fn_00ab1dd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1dd6u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ab1dd6 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1ddbu, 2u, 0x66aull, 0x0ull);
    {   /* 00ab1ddb PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1dddu, 2u, 0x46aull, 0x0ull);
    {   /* 00ab1ddd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1ddfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1ddf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1de2u, 5u, 0xf005ull, 0x0ull);
    {   /* 00ab1de2 ADD EAX,0xf0 */
        uint32_t a_ = c->r[0], b_ = 0xf0u;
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
    s3_instruction(c, 0x00ab1de7u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab1de7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1de8u, 5u, 0xfffaf2abe8ull, 0x0ull);
    {   /* 00ab1de8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1dedu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab1dedu);
    s3_instruction(c, 0x00ab1dedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1ded RET */
}
void fn_00ab1dee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1deeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1dee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1df1u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00ab1df1 ADD ECX,0x108 */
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
    s3_instruction(c, 0x00ab1df7u, 5u, 0xff9627cae9ull, 0x0ull);
    c->eip = 0xab1df7u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1df7 JMP 0x4145c6 */
}
void fn_00ab1dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1dfcu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ab1dfc PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1e01u, 2u, 0x46aull, 0x0ull);
    {   /* 00ab1e01 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1e03u, 2u, 0x46aull, 0x0ull);
    {   /* 00ab1e03 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1e05u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab1e05 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab1e08u, 5u, 0x10c05ull, 0x0ull);
    {   /* 00ab1e08 ADD EAX,0x10c */
        uint32_t a_ = c->r[0], b_ = 0x10cu;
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
    s3_instruction(c, 0x00ab1e0du, 1u, 0x50ull, 0x0ull);
    {   /* 00ab1e0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1e0eu, 5u, 0xfffaf285e8ull, 0x0ull);
    {   /* 00ab1e0e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1e13u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab1e13u);
    s3_instruction(c, 0x00ab1e13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1e13 RET */
}
void fn_00ab1e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e20u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab1e20 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab1e23u, 5u, 0xff973d15e9ull, 0x0ull);
    c->eip = 0xab1e23u; recomp_jump(c, 0x425b3du); return;  /* 00ab1e23 JMP 0x425b3d */
}
void fn_00ab1e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1e28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1e2bu, 5u, 0xff95082ee9ull, 0x0ull);
    c->eip = 0xab1e2bu; recomp_jump(c, 0x40265eu); return;  /* 00ab1e2b JMP 0x40265e */
}
void fn_00ab1e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e30u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab1e30 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1e33u, 5u, 0xff9507dae8ull, 0x0ull);
    {   /* 00ab1e33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1e38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab1e38u);
    s3_instruction(c, 0x00ab1e38u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1e38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1e39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1e39 RET */
}
void fn_00ab1e3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e3au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1e3a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1e3du, 5u, 0xff95081ce9ull, 0x0ull);
    c->eip = 0xab1e3du; recomp_jump(c, 0x40265eu); return;  /* 00ab1e3d JMP 0x40265e */
}
void fn_00ab1e42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e42u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab1e42 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1e45u, 5u, 0xff9507c8e8ull, 0x0ull);
    {   /* 00ab1e45 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1e4au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab1e4au);
    s3_instruction(c, 0x00ab1e4au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1e4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1e4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1e4b RET */
}
void fn_00ab1e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e4cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1e4c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1e4fu, 5u, 0xff95080ae9ull, 0x0ull);
    c->eip = 0xab1e4fu; recomp_jump(c, 0x40265eu); return;  /* 00ab1e4f JMP 0x40265e */
}
void fn_00ab1e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e54u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab1e54 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1e57u, 5u, 0xff9507b6e8ull, 0x0ull);
    {   /* 00ab1e57 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1e5cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab1e5cu);
    s3_instruction(c, 0x00ab1e5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1e5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1e5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1e5d RET */
}
void fn_00ab1e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e5eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1e5e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1e61u, 5u, 0xff9507f8e9ull, 0x0ull);
    c->eip = 0xab1e61u; recomp_jump(c, 0x40265eu); return;  /* 00ab1e61 JMP 0x40265e */
}
void fn_00ab1e66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e66u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab1e66 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1e69u, 5u, 0xff9507a4e8ull, 0x0ull);
    {   /* 00ab1e69 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1e6eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab1e6eu);
    s3_instruction(c, 0x00ab1e6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1e6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1e6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1e6f RET */
}
void fn_00ab1e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1e70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1e73u, 5u, 0xff9507e6e9ull, 0x0ull);
    c->eip = 0xab1e73u; recomp_jump(c, 0x40265eu); return;  /* 00ab1e73 JMP 0x40265e */
}
void fn_00ab1e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e78u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab1e78 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab1e7bu, 5u, 0xff950792e8ull, 0x0ull);
    {   /* 00ab1e7b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab1e80u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab1e80u);
    s3_instruction(c, 0x00ab1e80u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab1e80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab1e81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab1e81 RET */
}
void fn_00ab1e82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e82u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1e82 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1e85u, 5u, 0xff951a99e9ull, 0x0ull);
    c->eip = 0xab1e85u; recomp_jump(c, 0x403923u); return;  /* 00ab1e85 JMP 0x403923 */
}
void fn_00ab1e8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e8au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1e8a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1e8du, 5u, 0xff951a91e9ull, 0x0ull);
    c->eip = 0xab1e8du; recomp_jump(c, 0x403923u); return;  /* 00ab1e8d JMP 0x403923 */
}
void fn_00ab1e92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e92u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1e92 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1e95u, 5u, 0xff96272ce9ull, 0x0ull);
    c->eip = 0xab1e95u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1e95 JMP 0x4145c6 */
}
void fn_00ab1e9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1e9au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1e9a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1e9du, 5u, 0xff951a81e9ull, 0x0ull);
    c->eip = 0xab1e9du; recomp_jump(c, 0x403923u); return;  /* 00ab1e9d JMP 0x403923 */
}
void fn_00ab1ea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ea2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1ea2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1ea5u, 5u, 0xff96271ce9ull, 0x0ull);
    c->eip = 0xab1ea5u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1ea5 JMP 0x4145c6 */
}
void fn_00ab1eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1eaau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1eaa LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1eadu, 5u, 0xff951a71e9ull, 0x0ull);
    c->eip = 0xab1eadu; recomp_jump(c, 0x403923u); return;  /* 00ab1ead JMP 0x403923 */
}
void fn_00ab1eb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1eb2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1eb2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1eb5u, 5u, 0xff951a69e9ull, 0x0ull);
    c->eip = 0xab1eb5u; recomp_jump(c, 0x403923u); return;  /* 00ab1eb5 JMP 0x403923 */
}
void fn_00ab1eba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ebau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1eba LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1ebdu, 5u, 0xff951a61e9ull, 0x0ull);
    c->eip = 0xab1ebdu; recomp_jump(c, 0x403923u); return;  /* 00ab1ebd JMP 0x403923 */
}
void fn_00ab1ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ec2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1ec2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1ec5u, 5u, 0xff951a59e9ull, 0x0ull);
    c->eip = 0xab1ec5u; recomp_jump(c, 0x403923u); return;  /* 00ab1ec5 JMP 0x403923 */
}
void fn_00ab1eca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ecau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1eca LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1ecdu, 5u, 0xff951a51e9ull, 0x0ull);
    c->eip = 0xab1ecdu; recomp_jump(c, 0x403923u); return;  /* 00ab1ecd JMP 0x403923 */
}
void fn_00ab1ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ed2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1ed2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1ed5u, 5u, 0xff9626ece9ull, 0x0ull);
    c->eip = 0xab1ed5u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1ed5 JMP 0x4145c6 */
}
void fn_00ab1eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1edau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1eda LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1eddu, 5u, 0xff951a41e9ull, 0x0ull);
    c->eip = 0xab1eddu; recomp_jump(c, 0x403923u); return;  /* 00ab1edd JMP 0x403923 */
}
void fn_00ab1ee2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ee2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab1ee2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab1ee5u, 5u, 0xff9626dce9ull, 0x0ull);
    c->eip = 0xab1ee5u; recomp_jump(c, 0x4145c6u); return;  /* 00ab1ee5 JMP 0x4145c6 */
}
void fn_00ab1eea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1eeau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab1eea LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab1eedu, 5u, 0xff951a31e9ull, 0x0ull);
    c->eip = 0xab1eedu; recomp_jump(c, 0x403923u); return;  /* 00ab1eed JMP 0x403923 */
}
void fn_00ab1ef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab1ef2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab1ef2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab1ef5u, 5u, 0xff951a29e9ull, 0x0ull);
    c->eip = 0xab1ef5u; recomp_jump(c, 0x403923u); return;  /* 00ab1ef5 JMP 0x403923 */
}
