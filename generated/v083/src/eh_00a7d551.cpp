#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a7d551(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d551u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d551 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d554u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a7d554 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a7d55au, 5u, 0xff9aafe5e9ull, 0x0ull);
    c->eip = 0xa7d55au; recomp_jump(c, 0x428544u); return;  /* 00a7d55a JMP 0x428544 */
}
void fn_00a7d56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d56cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d56c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d56fu, 5u, 0xfff60ec4e9ull, 0x0ull);
    c->eip = 0xa7d56fu; recomp_jump(c, 0x9de438u); return;  /* 00a7d56f JMP 0x9de438 */
}
void fn_00a7d574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d574u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d574 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d577u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a7d577 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a7d57au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d57a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d57du, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a7d57d ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a7d580u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7d580 NEG ECX */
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
    s3_instruction(c, 0x00a7d582u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7d582 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7d584u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7d584 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d586u, 5u, 0xff9f63bee9ull, 0x0ull);
    c->eip = 0xa7d586u; recomp_jump(c, 0x473949u); return;  /* 00a7d586 JMP 0x473949 */
}
void fn_00a7d58b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d58bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d58b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d58eu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a7d58e ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a7d591u, 5u, 0xff9aaf64e9ull, 0x0ull);
    c->eip = 0xa7d591u; recomp_jump(c, 0x4284fau); return;  /* 00a7d591 JMP 0x4284fa */
}
void fn_00a7d596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d596u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d596 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d599u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d599 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d59cu, 5u, 0xff9aaf59e9ull, 0x0ull);
    c->eip = 0xa7d59cu; recomp_jump(c, 0x4284fau); return;  /* 00a7d59c JMP 0x4284fa */
}
void fn_00a7d5a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d5a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d5a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d5a4u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7d5a4 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7d5a7u, 5u, 0xff9aaf4ee9ull, 0x0ull);
    c->eip = 0xa7d5a7u; recomp_jump(c, 0x4284fau); return;  /* 00a7d5a7 JMP 0x4284fa */
}
void fn_00a7d5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d5acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d5ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d5afu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a7d5af ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a7d5b2u, 5u, 0xff9f639ae9ull, 0x0ull);
    c->eip = 0xa7d5b2u; recomp_jump(c, 0x473951u); return;  /* 00a7d5b2 JMP 0x473951 */
}
void fn_00a7d5b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d5b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d5b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d5bau, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a7d5ba ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a7d5c0u, 5u, 0xff9aaf7fe9ull, 0x0ull);
    c->eip = 0xa7d5c0u; recomp_jump(c, 0x428544u); return;  /* 00a7d5c0 JMP 0x428544 */
}
void fn_00a7d5c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d5c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d5c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d5c8u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a7d5c8 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a7d5ceu, 5u, 0xff9aaea3e9ull, 0x0ull);
    c->eip = 0xa7d5ceu; recomp_jump(c, 0x428476u); return;  /* 00a7d5ce JMP 0x428476 */
}
void fn_00a7d5d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d5d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d5d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d5d6u, 6u, 0x3fcc181ull, 0x0ull);
    {   /* 00a7d5d6 ADD ECX,0x3fc */
        uint32_t a_ = c->r[1], b_ = 0x3fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d5dcu, 5u, 0xff9f634de9ull, 0x0ull);
    c->eip = 0xa7d5dcu; recomp_jump(c, 0x47392eu); return;  /* 00a7d5dc JMP 0x47392e */
}
void fn_00a7d5e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d5e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d5e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d5e4u, 6u, 0x404c181ull, 0x0ull);
    {   /* 00a7d5e4 ADD ECX,0x404 */
        uint32_t a_ = c->r[1], b_ = 0x404u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d5eau, 5u, 0xff9f63ace9ull, 0x0ull);
    c->eip = 0xa7d5eau; recomp_jump(c, 0x47399bu); return;  /* 00a7d5ea JMP 0x47399b */
}
void fn_00a7d5ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d5efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d5ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d5f2u, 6u, 0x40cc181ull, 0x0ull);
    {   /* 00a7d5f2 ADD ECX,0x40c */
        uint32_t a_ = c->r[1], b_ = 0x40cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d5f8u, 5u, 0xff996fc9e9ull, 0x0ull);
    c->eip = 0xa7d5f8u; recomp_jump(c, 0x4145c6u); return;  /* 00a7d5f8 JMP 0x4145c6 */
}
void fn_00a7d5fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d5fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d5fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d600u, 6u, 0x410c181ull, 0x0ull);
    {   /* 00a7d600 ADD ECX,0x410 */
        uint32_t a_ = c->r[1], b_ = 0x410u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d606u, 5u, 0xff985023e9ull, 0x0ull);
    c->eip = 0xa7d606u; recomp_jump(c, 0x40262eu); return;  /* 00a7d606 JMP 0x40262e */
}
void fn_00a7d60b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d60bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d60b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d60eu, 6u, 0x414c181ull, 0x0ull);
    {   /* 00a7d60e ADD ECX,0x414 */
        uint32_t a_ = c->r[1], b_ = 0x414u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d614u, 5u, 0xff985015e9ull, 0x0ull);
    c->eip = 0xa7d614u; recomp_jump(c, 0x40262eu); return;  /* 00a7d614 JMP 0x40262e */
}
void fn_00a7d619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d619u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d619 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d61cu, 6u, 0x418c181ull, 0x0ull);
    {   /* 00a7d61c ADD ECX,0x418 */
        uint32_t a_ = c->r[1], b_ = 0x418u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d622u, 5u, 0xff996f9fe9ull, 0x0ull);
    c->eip = 0xa7d622u; recomp_jump(c, 0x4145c6u); return;  /* 00a7d622 JMP 0x4145c6 */
}
void fn_00a7d627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d627u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d627 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d62au, 6u, 0x41cc181ull, 0x0ull);
    {   /* 00a7d62a ADD ECX,0x41c */
        uint32_t a_ = c->r[1], b_ = 0x41cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d630u, 5u, 0xff996f91e9ull, 0x0ull);
    c->eip = 0xa7d630u; recomp_jump(c, 0x4145c6u); return;  /* 00a7d630 JMP 0x4145c6 */
}
void fn_00a7d640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d640u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d640 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d643u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7d643 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7d646u, 5u, 0xfff60dede9ull, 0x0ull);
    c->eip = 0xa7d646u; recomp_jump(c, 0x9de438u); return;  /* 00a7d646 JMP 0x9de438 */
}
void fn_00a7d64b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d64bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d64b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d64eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d64e ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d651u, 5u, 0xff9f634ae9ull, 0x0ull);
    c->eip = 0xa7d651u; recomp_jump(c, 0x4739a0u); return;  /* 00a7d651 JMP 0x4739a0 */
}
void fn_00a7d656(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d656u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d656 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d659u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d659 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d65cu, 5u, 0xff9aae99e9ull, 0x0ull);
    c->eip = 0xa7d65cu; recomp_jump(c, 0x4284fau); return;  /* 00a7d65c JMP 0x4284fa */
}
void fn_00a7d661(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d661u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d661 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d664u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7d664 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7d667u, 5u, 0xff9aaf26e9ull, 0x0ull);
    c->eip = 0xa7d667u; recomp_jump(c, 0x428592u); return;  /* 00a7d667 JMP 0x428592 */
}
void fn_00a7d678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d678u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d678 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d67bu, 5u, 0xfff60db8e9ull, 0x0ull);
    c->eip = 0xa7d67bu; recomp_jump(c, 0x9de438u); return;  /* 00a7d67b JMP 0x9de438 */
}
void fn_00a7d680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d680u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d680 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d683u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a7d683 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a7d686u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d686 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d689u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a7d689 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a7d68cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7d68c NEG ECX */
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
    s3_instruction(c, 0x00a7d68eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7d68e SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7d690u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7d690 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d692u, 5u, 0xff9f6309e9ull, 0x0ull);
    c->eip = 0xa7d692u; recomp_jump(c, 0x4739a0u); return;  /* 00a7d692 JMP 0x4739a0 */
}
void fn_00a7d697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d697u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d697 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d69au, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a7d69a ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a7d69du, 5u, 0xff9aae58e9ull, 0x0ull);
    c->eip = 0xa7d69du; recomp_jump(c, 0x4284fau); return;  /* 00a7d69d JMP 0x4284fa */
}
void fn_00a7d6a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d6a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d6a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d6a5u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d6a5 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d6a8u, 5u, 0xff9aaee5e9ull, 0x0ull);
    c->eip = 0xa7d6a8u; recomp_jump(c, 0x428592u); return;  /* 00a7d6a8 JMP 0x428592 */
}
void fn_00a7d6ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d6adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d6ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d6b0u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7d6b0 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7d6b3u, 5u, 0xffe694ebe9ull, 0x0ull);
    c->eip = 0xa7d6b3u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a7d6b3 JMP 0x8e6ba3 */
}
void fn_00a7d6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d6c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d6c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d6c7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7d6c7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7d6cau, 5u, 0xfff60d69e9ull, 0x0ull);
    c->eip = 0xa7d6cau; recomp_jump(c, 0x9de438u); return;  /* 00a7d6ca JMP 0x9de438 */
}
void fn_00a7d6cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d6cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d6cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d6d2u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d6d2 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d6d5u, 5u, 0xff9f62cee9ull, 0x0ull);
    c->eip = 0xa7d6d5u; recomp_jump(c, 0x4739a8u); return;  /* 00a7d6d5 JMP 0x4739a8 */
}
void fn_00a7d6da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d6dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d6da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d6ddu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d6dd ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d6e0u, 5u, 0xff9aae5fe9ull, 0x0ull);
    c->eip = 0xa7d6e0u; recomp_jump(c, 0x428544u); return;  /* 00a7d6e0 JMP 0x428544 */
}
void fn_00a7d6e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d6e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d6e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d6e8u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7d6e8 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7d6ebu, 5u, 0xff9aaea2e9ull, 0x0ull);
    c->eip = 0xa7d6ebu; recomp_jump(c, 0x428592u); return;  /* 00a7d6eb JMP 0x428592 */
}
void fn_00a7d6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d6f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d6f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d6f3u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a7d6f3 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a7d6f6u, 5u, 0xff9aadffe9ull, 0x0ull);
    c->eip = 0xa7d6f6u; recomp_jump(c, 0x4284fau); return;  /* 00a7d6f6 JMP 0x4284fa */
}
void fn_00a7d6fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d6fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d6fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d6feu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a7d6fe ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a7d704u, 5u, 0xff9aadf1e9ull, 0x0ull);
    c->eip = 0xa7d704u; recomp_jump(c, 0x4284fau); return;  /* 00a7d704 JMP 0x4284fa */
}
void fn_00a7d709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d709u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d709 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d70cu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a7d70c ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a7d712u, 5u, 0xff9aade3e9ull, 0x0ull);
    c->eip = 0xa7d712u; recomp_jump(c, 0x4284fau); return;  /* 00a7d712 JMP 0x4284fa */
}
void fn_00a7d717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d717u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d717 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d71au, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a7d71a ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a7d720u, 5u, 0xff9aadd5e9ull, 0x0ull);
    c->eip = 0xa7d720u; recomp_jump(c, 0x4284fau); return;  /* 00a7d720 JMP 0x4284fa */
}
void fn_00a7d725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d725u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d725 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d728u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a7d728 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a7d72eu, 5u, 0xff9aadc7e9ull, 0x0ull);
    c->eip = 0xa7d72eu; recomp_jump(c, 0x4284fau); return;  /* 00a7d72e JMP 0x4284fa */
}
void fn_00a7d740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d740u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d740 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d743u, 5u, 0xfff60cf0e9ull, 0x0ull);
    c->eip = 0xa7d743u; recomp_jump(c, 0x9de438u); return;  /* 00a7d743 JMP 0x9de438 */
}
void fn_00a7d748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d748u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d748 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d74bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a7d74b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a7d74eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d74e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d751u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a7d751 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a7d754u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7d754 NEG ECX */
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
    s3_instruction(c, 0x00a7d756u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7d756 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7d758u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7d758 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d75au, 5u, 0xff9f6249e9ull, 0x0ull);
    c->eip = 0xa7d75au; recomp_jump(c, 0x4739a8u); return;  /* 00a7d75a JMP 0x4739a8 */
}
void fn_00a7d75f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d75fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d75f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d762u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a7d762 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a7d765u, 5u, 0xff9aaddae9ull, 0x0ull);
    c->eip = 0xa7d765u; recomp_jump(c, 0x428544u); return;  /* 00a7d765 JMP 0x428544 */
}
void fn_00a7d76a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d76au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d76a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d76du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d76d ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d770u, 5u, 0xff9aae1de9ull, 0x0ull);
    c->eip = 0xa7d770u; recomp_jump(c, 0x428592u); return;  /* 00a7d770 JMP 0x428592 */
}
void fn_00a7d775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d775u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d775 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d778u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7d778 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7d77bu, 5u, 0xff9aad7ae9ull, 0x0ull);
    c->eip = 0xa7d77bu; recomp_jump(c, 0x4284fau); return;  /* 00a7d77b JMP 0x4284fa */
}
void fn_00a7d780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d780u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d780 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d783u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a7d783 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a7d786u, 5u, 0xff9aad6fe9ull, 0x0ull);
    c->eip = 0xa7d786u; recomp_jump(c, 0x4284fau); return;  /* 00a7d786 JMP 0x4284fa */
}
void fn_00a7d78b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d78bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d78b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d78eu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a7d78e ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a7d794u, 5u, 0xff9aad61e9ull, 0x0ull);
    c->eip = 0xa7d794u; recomp_jump(c, 0x4284fau); return;  /* 00a7d794 JMP 0x4284fa */
}
void fn_00a7d799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d799u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d799 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d79cu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a7d79c ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a7d7a2u, 5u, 0xff9aad53e9ull, 0x0ull);
    c->eip = 0xa7d7a2u; recomp_jump(c, 0x4284fau); return;  /* 00a7d7a2 JMP 0x4284fa */
}
void fn_00a7d7a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d7a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d7a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d7aau, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a7d7aa ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a7d7b0u, 5u, 0xff9aad45e9ull, 0x0ull);
    c->eip = 0xa7d7b0u; recomp_jump(c, 0x4284fau); return;  /* 00a7d7b0 JMP 0x4284fa */
}
void fn_00a7d7b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d7b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d7b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d7b8u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a7d7b8 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a7d7beu, 5u, 0xffe693e0e9ull, 0x0ull);
    c->eip = 0xa7d7beu; recomp_jump(c, 0x8e6ba3u); return;  /* 00a7d7be JMP 0x8e6ba3 */
}
void fn_00a7d7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d7d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d7d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d7d3u, 5u, 0xfff60c60e9ull, 0x0ull);
    c->eip = 0xa7d7d3u; recomp_jump(c, 0x9de438u); return;  /* 00a7d7d3 JMP 0x9de438 */
}
void fn_00a7d7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d7d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d7d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d7dbu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a7d7db ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a7d7deu, 5u, 0xff9f6161e9ull, 0x0ull);
    c->eip = 0xa7d7deu; recomp_jump(c, 0x473944u); return;  /* 00a7d7de JMP 0x473944 */
}
void fn_00a7d7e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d7e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d7e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d7e6u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a7d7e6 ADD ECX,0x68 */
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
    s3_instruction(c, 0x00a7d7e9u, 5u, 0xff9aad0ce9ull, 0x0ull);
    c->eip = 0xa7d7e9u; recomp_jump(c, 0x4284fau); return;  /* 00a7d7e9 JMP 0x4284fa */
}
void fn_00a7d7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d7f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d7f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d7fbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7d7fb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7d7feu, 5u, 0xfff60c35e9ull, 0x0ull);
    c->eip = 0xa7d7feu; recomp_jump(c, 0x9de438u); return;  /* 00a7d7fe JMP 0x9de438 */
}
void fn_00a7d803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d803u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d803 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d806u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d806 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d809u, 5u, 0xff9f61f1e9ull, 0x0ull);
    c->eip = 0xa7d809u; recomp_jump(c, 0x4739ffu); return;  /* 00a7d809 JMP 0x4739ff */
}
void fn_00a7d80e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d80eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d80e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d811u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7d811 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7d814u, 5u, 0xff9f6197e9ull, 0x0ull);
    c->eip = 0xa7d814u; recomp_jump(c, 0x4739b0u); return;  /* 00a7d814 JMP 0x4739b0 */
}
void fn_00a7d819(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d819u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a7d819 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d81eu, 2u, 0xa6aull, 0x0ull);
    {   /* 00a7d81e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d820u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7d820 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d822u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d822 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d825u, 3u, 0x7cc083ull, 0x0ull);
    {   /* 00a7d825 ADD EAX,0x7c */
        uint32_t a_ = c->r[0], b_ = 0x7cu;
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
    s3_instruction(c, 0x00a7d828u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7d828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d829u, 5u, 0xfffe386ae8ull, 0x0ull);
    {   /* 00a7d829 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7d82eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7d82eu);
    s3_instruction(c, 0x00a7d82eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7d82e RET */
}
void fn_00a7d83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d83cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d83c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d83fu, 5u, 0xfff60bf4e9ull, 0x0ull);
    c->eip = 0xa7d83fu; recomp_jump(c, 0x9de438u); return;  /* 00a7d83f JMP 0x9de438 */
}
void fn_00a7d844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d844u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d844 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d847u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a7d847 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a7d84au, 5u, 0xff9f61b0e9ull, 0x0ull);
    c->eip = 0xa7d84au; recomp_jump(c, 0x4739ffu); return;  /* 00a7d84a JMP 0x4739ff */
}
void fn_00a7d84f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d84fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d84f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d852u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d852 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d855u, 5u, 0xff9f6156e9ull, 0x0ull);
    c->eip = 0xa7d855u; recomp_jump(c, 0x4739b0u); return;  /* 00a7d855 JMP 0x4739b0 */
}
void fn_00a7d864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d864u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d864 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d867u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7d867 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7d86au, 5u, 0xfff60bc9e9ull, 0x0ull);
    c->eip = 0xa7d86au; recomp_jump(c, 0x9de438u); return;  /* 00a7d86a JMP 0x9de438 */
}
void fn_00a7d86f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d86fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d86f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d872u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d872 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d875u, 5u, 0xff9f6185e9ull, 0x0ull);
    c->eip = 0xa7d875u; recomp_jump(c, 0x4739ffu); return;  /* 00a7d875 JMP 0x4739ff */
}
void fn_00a7d87a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d87au, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a7d87a PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d87fu, 2u, 0x1e6aull, 0x0ull);
    {   /* 00a7d87f PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d881u, 2u, 0x86aull, 0x0ull);
    {   /* 00a7d881 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d883u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d883 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d886u, 3u, 0x74c083ull, 0x0ull);
    {   /* 00a7d886 ADD EAX,0x74 */
        uint32_t a_ = c->r[0], b_ = 0x74u;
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
    s3_instruction(c, 0x00a7d889u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7d889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d88au, 5u, 0xfffe3809e8ull, 0x0ull);
    {   /* 00a7d88a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7d88fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7d88fu);
    s3_instruction(c, 0x00a7d88fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7d88f RET */
}
void fn_00a7d890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d893u, 6u, 0x164c181ull, 0x0ull);
    {   /* 00a7d893 ADD ECX,0x164 */
        uint32_t a_ = c->r[1], b_ = 0x164u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d899u, 5u, 0xff9aac5ce9ull, 0x0ull);
    c->eip = 0xa7d899u; recomp_jump(c, 0x4284fau); return;  /* 00a7d899 JMP 0x4284fa */
}
void fn_00a7d89e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d89eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d89e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d8a1u, 6u, 0x244c181ull, 0x0ull);
    {   /* 00a7d8a1 ADD ECX,0x244 */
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
    s3_instruction(c, 0x00a7d8a7u, 5u, 0xff996cbde9ull, 0x0ull);
    c->eip = 0xa7d8a7u; recomp_jump(c, 0x414569u); return;  /* 00a7d8a7 JMP 0x414569 */
}
void fn_00a7d8ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d8acu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a7d8ac PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d8b1u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7d8b1 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d8b3u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7d8b3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d8b5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d8b5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d8b8u, 5u, 0x24805ull, 0x0ull);
    {   /* 00a7d8b8 ADD EAX,0x248 */
        uint32_t a_ = c->r[0], b_ = 0x248u;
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
    s3_instruction(c, 0x00a7d8bdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a7d8bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7d8beu, 5u, 0xfffe37d5e8ull, 0x0ull);
    {   /* 00a7d8be CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7d8c3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7d8c3u);
    s3_instruction(c, 0x00a7d8c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7d8c3 RET */
}
void fn_00a7d8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d8c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d8c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d8c7u, 6u, 0x258c181ull, 0x0ull);
    {   /* 00a7d8c7 ADD ECX,0x258 */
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
    s3_instruction(c, 0x00a7d8cdu, 5u, 0xff996c97e9ull, 0x0ull);
    c->eip = 0xa7d8cdu; recomp_jump(c, 0x414569u); return;  /* 00a7d8cd JMP 0x414569 */
}
void fn_00a7d8d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d8d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d8d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d8d5u, 6u, 0x25cc181ull, 0x0ull);
    {   /* 00a7d8d5 ADD ECX,0x25c */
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
    s3_instruction(c, 0x00a7d8dbu, 5u, 0xff9c775de9ull, 0x0ull);
    c->eip = 0xa7d8dbu; recomp_jump(c, 0x44503du); return;  /* 00a7d8db JMP 0x44503d */
}
void fn_00a7d8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d8e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d8e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d8e3u, 6u, 0x260c181ull, 0x0ull);
    {   /* 00a7d8e3 ADD ECX,0x260 */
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
    s3_instruction(c, 0x00a7d8e9u, 5u, 0xff9c774fe9ull, 0x0ull);
    c->eip = 0xa7d8e9u; recomp_jump(c, 0x44503du); return;  /* 00a7d8e9 JMP 0x44503d */
}
void fn_00a7d8ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d8eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d8ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d8f1u, 6u, 0x264c181ull, 0x0ull);
    {   /* 00a7d8f1 ADD ECX,0x264 */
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
    s3_instruction(c, 0x00a7d8f7u, 5u, 0xffe692a7e9ull, 0x0ull);
    c->eip = 0xa7d8f7u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a7d8f7 JMP 0x8e6ba3 */
}
void fn_00a7d8fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d8fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d8fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d8ffu, 6u, 0x778c181ull, 0x0ull);
    {   /* 00a7d8ff ADD ECX,0x778 */
        uint32_t a_ = c->r[1], b_ = 0x778u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d905u, 5u, 0xff9f60fae9ull, 0x0ull);
    c->eip = 0xa7d905u; recomp_jump(c, 0x473a04u); return;  /* 00a7d905 JMP 0x473a04 */
}
void fn_00a7d90a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d90au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d90a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d90du, 6u, 0x77cc181ull, 0x0ull);
    {   /* 00a7d90d ADD ECX,0x77c */
        uint32_t a_ = c->r[1], b_ = 0x77cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d913u, 5u, 0xff9d98fce9ull, 0x0ull);
    c->eip = 0xa7d913u; recomp_jump(c, 0x457214u); return;  /* 00a7d913 JMP 0x457214 */
}
void fn_00a7d924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d924u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d924 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d927u, 5u, 0xfff60b0ce9ull, 0x0ull);
    c->eip = 0xa7d927u; recomp_jump(c, 0x9de438u); return;  /* 00a7d927 JMP 0x9de438 */
}
void fn_00a7d92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d92cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d92c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d92fu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a7d92f ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a7d932u, 5u, 0xff9aabc3e9ull, 0x0ull);
    c->eip = 0xa7d932u; recomp_jump(c, 0x4284fau); return;  /* 00a7d932 JMP 0x4284fa */
}
void fn_00a7d937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d937u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d937 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d93au, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a7d93a ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a7d93du, 5u, 0xff9aabb8e9ull, 0x0ull);
    c->eip = 0xa7d93du; recomp_jump(c, 0x4284fau); return;  /* 00a7d93d JMP 0x4284fa */
}
void fn_00a7d942(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d942u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d942 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d945u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7d945 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7d948u, 5u, 0xff9aabade9ull, 0x0ull);
    c->eip = 0xa7d948u; recomp_jump(c, 0x4284fau); return;  /* 00a7d948 JMP 0x4284fa */
}
void fn_00a7d958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d958u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d958 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d95bu, 5u, 0xffcf85ffe9ull, 0x0ull);
    c->eip = 0xa7d95bu; recomp_jump(c, 0x775f5fu); return;  /* 00a7d95b JMP 0x775f5f */
}
void fn_00a7d960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d963u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00a7d963 ADD ECX,0x38 */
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
    s3_instruction(c, 0x00a7d966u, 5u, 0xff9f609ee9ull, 0x0ull);
    c->eip = 0xa7d966u; recomp_jump(c, 0x473a09u); return;  /* 00a7d966 JMP 0x473a09 */
}
void fn_00a7d96b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d96bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d96b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d96eu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a7d96e ADD ECX,0x3c */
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
    s3_instruction(c, 0x00a7d971u, 5u, 0xff9f6098e9ull, 0x0ull);
    c->eip = 0xa7d971u; recomp_jump(c, 0x473a0eu); return;  /* 00a7d971 JMP 0x473a0e */
}
void fn_00a7d976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d976u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d976 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d979u, 3u, 0x40c183ull, 0x0ull);
    {   /* 00a7d979 ADD ECX,0x40 */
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
    s3_instruction(c, 0x00a7d97cu, 5u, 0xff9f5fa8e9ull, 0x0ull);
    c->eip = 0xa7d97cu; recomp_jump(c, 0x473929u); return;  /* 00a7d97c JMP 0x473929 */
}
void fn_00a7d981(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d981u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d981 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d984u, 6u, 0x47cc181ull, 0x0ull);
    {   /* 00a7d984 ADD ECX,0x47c */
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
    s3_instruction(c, 0x00a7d98au, 5u, 0xff9f6084e9ull, 0x0ull);
    c->eip = 0xa7d98au; recomp_jump(c, 0x473a13u); return;  /* 00a7d98a JMP 0x473a13 */
}
void fn_00a7d98f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d98fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d98f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d992u, 6u, 0x488c181ull, 0x0ull);
    {   /* 00a7d992 ADD ECX,0x488 */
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
    s3_instruction(c, 0x00a7d998u, 5u, 0xff988942e9ull, 0x0ull);
    c->eip = 0xa7d998u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d998 JMP 0x4062df */
}
void fn_00a7d99d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d99du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d99d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d9a0u, 6u, 0x48cc181ull, 0x0ull);
    {   /* 00a7d9a0 ADD ECX,0x48c */
        uint32_t a_ = c->r[1], b_ = 0x48cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d9a6u, 5u, 0xff988934e9ull, 0x0ull);
    c->eip = 0xa7d9a6u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d9a6 JMP 0x4062df */
}
void fn_00a7d9ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d9abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d9ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d9aeu, 6u, 0x4c0c181ull, 0x0ull);
    {   /* 00a7d9ae ADD ECX,0x4c0 */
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
    s3_instruction(c, 0x00a7d9b4u, 5u, 0xff9d985be9ull, 0x0ull);
    c->eip = 0xa7d9b4u; recomp_jump(c, 0x457214u); return;  /* 00a7d9b4 JMP 0x457214 */
}
void fn_00a7d9b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d9b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d9b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d9bcu, 6u, 0x4c4c181ull, 0x0ull);
    {   /* 00a7d9bc ADD ECX,0x4c4 */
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
    s3_instruction(c, 0x00a7d9c2u, 5u, 0xff9d984de9ull, 0x0ull);
    c->eip = 0xa7d9c2u; recomp_jump(c, 0x457214u); return;  /* 00a7d9c2 JMP 0x457214 */
}
void fn_00a7d9c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d9c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d9c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d9cau, 6u, 0x4dcc181ull, 0x0ull);
    {   /* 00a7d9ca ADD ECX,0x4dc */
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
    s3_instruction(c, 0x00a7d9d0u, 5u, 0xff98890ae9ull, 0x0ull);
    c->eip = 0xa7d9d0u; recomp_jump(c, 0x4062dfu); return;  /* 00a7d9d0 JMP 0x4062df */
}
void fn_00a7d9d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d9d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d9d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d9d8u, 6u, 0x4f0c181ull, 0x0ull);
    {   /* 00a7d9d8 ADD ECX,0x4f0 */
        uint32_t a_ = c->r[1], b_ = 0x4f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d9deu, 5u, 0xff9f6035e9ull, 0x0ull);
    c->eip = 0xa7d9deu; recomp_jump(c, 0x473a18u); return;  /* 00a7d9de JMP 0x473a18 */
}
void fn_00a7d9e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d9e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d9e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d9e6u, 6u, 0x4f4c181ull, 0x0ull);
    {   /* 00a7d9e6 ADD ECX,0x4f4 */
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
    s3_instruction(c, 0x00a7d9ecu, 5u, 0xff9f5e08e9ull, 0x0ull);
    c->eip = 0xa7d9ecu; recomp_jump(c, 0x4737f9u); return;  /* 00a7d9ec JMP 0x4737f9 */
}
void fn_00a7d9f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d9f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d9f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7d9f4u, 6u, 0x504c181ull, 0x0ull);
    {   /* 00a7d9f4 ADD ECX,0x504 */
        uint32_t a_ = c->r[1], b_ = 0x504u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7d9fau, 5u, 0xff9888e0e9ull, 0x0ull);
    c->eip = 0xa7d9fau; recomp_jump(c, 0x4062dfu); return;  /* 00a7d9fa JMP 0x4062df */
}
void fn_00a7d9ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7d9ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7d9ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da02u, 6u, 0x508c181ull, 0x0ull);
    {   /* 00a7da02 ADD ECX,0x508 */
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
    s3_instruction(c, 0x00a7da08u, 5u, 0xff9f5dece9ull, 0x0ull);
    c->eip = 0xa7da08u; recomp_jump(c, 0x4737f9u); return;  /* 00a7da08 JMP 0x4737f9 */
}
void fn_00a7da0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da0du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da0d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da10u, 6u, 0x50cc181ull, 0x0ull);
    {   /* 00a7da10 ADD ECX,0x50c */
        uint32_t a_ = c->r[1], b_ = 0x50cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7da16u, 5u, 0xff9eb33de9ull, 0x0ull);
    c->eip = 0xa7da16u; recomp_jump(c, 0x468d58u); return;  /* 00a7da16 JMP 0x468d58 */
}
void fn_00a7da1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da1eu, 6u, 0x518c181ull, 0x0ull);
    {   /* 00a7da1e ADD ECX,0x518 */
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
    s3_instruction(c, 0x00a7da24u, 5u, 0xff9f5dd0e9ull, 0x0ull);
    c->eip = 0xa7da24u; recomp_jump(c, 0x4737f9u); return;  /* 00a7da24 JMP 0x4737f9 */
}
void fn_00a7da29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da2cu, 6u, 0x530c181ull, 0x0ull);
    {   /* 00a7da2c ADD ECX,0x530 */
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
    s3_instruction(c, 0x00a7da32u, 5u, 0xff996b8fe9ull, 0x0ull);
    c->eip = 0xa7da32u; recomp_jump(c, 0x4145c6u); return;  /* 00a7da32 JMP 0x4145c6 */
}
void fn_00a7da37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da3au, 6u, 0x534c181ull, 0x0ull);
    {   /* 00a7da3a ADD ECX,0x534 */
        uint32_t a_ = c->r[1], b_ = 0x534u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7da40u, 5u, 0xff9f5fd8e9ull, 0x0ull);
    c->eip = 0xa7da40u; recomp_jump(c, 0x473a1du); return;  /* 00a7da40 JMP 0x473a1d */
}
void fn_00a7da45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da45u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da45 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da48u, 6u, 0x550c181ull, 0x0ull);
    {   /* 00a7da48 ADD ECX,0x550 */
        uint32_t a_ = c->r[1], b_ = 0x550u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7da4eu, 5u, 0xff9eaaade9ull, 0x0ull);
    c->eip = 0xa7da4eu; recomp_jump(c, 0x468500u); return;  /* 00a7da4e JMP 0x468500 */
}
void fn_00a7da53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da53u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da53 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da56u, 6u, 0x9a0c181ull, 0x0ull);
    {   /* 00a7da56 ADD ECX,0x9a0 */
        uint32_t a_ = c->r[1], b_ = 0x9a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7da5cu, 5u, 0xff9eac69e9ull, 0x0ull);
    c->eip = 0xa7da5cu; recomp_jump(c, 0x4686cau); return;  /* 00a7da5c JMP 0x4686ca */
}
void fn_00a7da61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da61u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da61 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da64u, 6u, 0xf3cc181ull, 0x0ull);
    {   /* 00a7da64 ADD ECX,0xf3c */
        uint32_t a_ = c->r[1], b_ = 0xf3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7da6au, 5u, 0xff9ead9de9ull, 0x0ull);
    c->eip = 0xa7da6au; recomp_jump(c, 0x46880cu); return;  /* 00a7da6a JMP 0x46880c */
}
void fn_00a7da6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da6fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da6f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da72u, 6u, 0x1508c181ull, 0x0ull);
    {   /* 00a7da72 ADD ECX,0x1508 */
        uint32_t a_ = c->r[1], b_ = 0x1508u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7da78u, 5u, 0xff9eaface9ull, 0x0ull);
    c->eip = 0xa7da78u; recomp_jump(c, 0x468a29u); return;  /* 00a7da78 JMP 0x468a29 */
}
void fn_00a7da7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da7du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da7d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da80u, 6u, 0x15b8c181ull, 0x0ull);
    {   /* 00a7da80 ADD ECX,0x15b8 */
        uint32_t a_ = c->r[1], b_ = 0x15b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7da86u, 5u, 0xffa390fde9ull, 0x0ull);
    c->eip = 0xa7da86u; recomp_jump(c, 0x4b6b88u); return;  /* 00a7da86 JMP 0x4b6b88 */
}
void fn_00a7da8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da8eu, 6u, 0x1d58c181ull, 0x0ull);
    {   /* 00a7da8e ADD ECX,0x1d58 */
        uint32_t a_ = c->r[1], b_ = 0x1d58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7da94u, 5u, 0xff9eb147e9ull, 0x0ull);
    c->eip = 0xa7da94u; recomp_jump(c, 0x468be0u); return;  /* 00a7da94 JMP 0x468be0 */
}
void fn_00a7da99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7da99u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7da99 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7da9cu, 6u, 0x1ddcc181ull, 0x0ull);
    {   /* 00a7da9c ADD ECX,0x1ddc */
        uint32_t a_ = c->r[1], b_ = 0x1ddcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7daa2u, 5u, 0xff9eb1aae9ull, 0x0ull);
    c->eip = 0xa7daa2u; recomp_jump(c, 0x468c51u); return;  /* 00a7daa2 JMP 0x468c51 */
}
void fn_00a7daa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7daa7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7daa7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7daaau, 6u, 0x1e6cc181ull, 0x0ull);
    {   /* 00a7daaa ADD ECX,0x1e6c */
        uint32_t a_ = c->r[1], b_ = 0x1e6cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7dab0u, 5u, 0xff9eae78e9ull, 0x0ull);
    c->eip = 0xa7dab0u; recomp_jump(c, 0x46892du); return;  /* 00a7dab0 JMP 0x46892d */
}
void fn_00a7dac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dac0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7dac0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dac3u, 5u, 0xff996aa1e9ull, 0x0ull);
    c->eip = 0xa7dac3u; recomp_jump(c, 0x414569u); return;  /* 00a7dac3 JMP 0x414569 */
}
void fn_00a7dac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dac8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7dac8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7dacbu, 5u, 0xff9aab53e9ull, 0x0ull);
    c->eip = 0xa7dacbu; recomp_jump(c, 0x428623u); return;  /* 00a7dacb JMP 0x428623 */
}
void fn_00a7dad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dad0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7dad0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7dad3u, 5u, 0xff985e4be9ull, 0x0ull);
    c->eip = 0xa7dad3u; recomp_jump(c, 0x403923u); return;  /* 00a7dad3 JMP 0x403923 */
}
void fn_00a7dad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dad8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7dad8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7dadbu, 5u, 0xff985e43e9ull, 0x0ull);
    c->eip = 0xa7dadbu; recomp_jump(c, 0x403923u); return;  /* 00a7dadb JMP 0x403923 */
}
void fn_00a7dae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dae0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7dae0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7dae3u, 5u, 0xff9858ace9ull, 0x0ull);
    c->eip = 0xa7dae3u; recomp_jump(c, 0x403394u); return;  /* 00a7dae3 JMP 0x403394 */
}
void fn_00a7dae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dae8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7dae8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7daebu, 5u, 0xff985e33e9ull, 0x0ull);
    c->eip = 0xa7daebu; recomp_jump(c, 0x403923u); return;  /* 00a7daeb JMP 0x403923 */
}
void fn_00a7daf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7daf0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7daf0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7daf3u, 5u, 0xff9aab2be9ull, 0x0ull);
    c->eip = 0xa7daf3u; recomp_jump(c, 0x428623u); return;  /* 00a7daf3 JMP 0x428623 */
}
void fn_00a7daf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7daf8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7daf8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7dafbu, 5u, 0xff985e23e9ull, 0x0ull);
    c->eip = 0xa7dafbu; recomp_jump(c, 0x403923u); return;  /* 00a7dafb JMP 0x403923 */
}
void fn_00a7db00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db00u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7db00 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7db03u, 5u, 0xff985e1be9ull, 0x0ull);
    c->eip = 0xa7db03u; recomp_jump(c, 0x403923u); return;  /* 00a7db03 JMP 0x403923 */
}
void fn_00a7db08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db08u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7db08 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7db0bu, 5u, 0xff985884e9ull, 0x0ull);
    c->eip = 0xa7db0bu; recomp_jump(c, 0x403394u); return;  /* 00a7db0b JMP 0x403394 */
}
void fn_00a7db10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db10u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7db10 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7db13u, 5u, 0xff985e0be9ull, 0x0ull);
    c->eip = 0xa7db13u; recomp_jump(c, 0x403923u); return;  /* 00a7db13 JMP 0x403923 */
}
void fn_00a7db18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db18u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7db18 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7db1bu, 5u, 0xff985e03e9ull, 0x0ull);
    c->eip = 0xa7db1bu; recomp_jump(c, 0x403923u); return;  /* 00a7db1b JMP 0x403923 */
}
void fn_00a7db20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7db20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7db23u, 5u, 0xff985dfbe9ull, 0x0ull);
    c->eip = 0xa7db23u; recomp_jump(c, 0x403923u); return;  /* 00a7db23 JMP 0x403923 */
}
void fn_00a7db28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db28u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7db28 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7db2bu, 5u, 0xff985864e9ull, 0x0ull);
    c->eip = 0xa7db2bu; recomp_jump(c, 0x403394u); return;  /* 00a7db2b JMP 0x403394 */
}
void fn_00a7db30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db30u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7db30 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7db33u, 5u, 0xff985debe9ull, 0x0ull);
    c->eip = 0xa7db33u; recomp_jump(c, 0x403923u); return;  /* 00a7db33 JMP 0x403923 */
}
void fn_00a7db38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db38u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7db38 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7db3bu, 5u, 0xff985de3e9ull, 0x0ull);
    c->eip = 0xa7db3bu; recomp_jump(c, 0x403923u); return;  /* 00a7db3b JMP 0x403923 */
}
void fn_00a7db40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7db40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7db43u, 5u, 0xff985ddbe9ull, 0x0ull);
    c->eip = 0xa7db43u; recomp_jump(c, 0x403923u); return;  /* 00a7db43 JMP 0x403923 */
}
void fn_00a7db48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7db48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7db4bu, 5u, 0xff984b0ee9ull, 0x0ull);
    c->eip = 0xa7db4bu; recomp_jump(c, 0x40265eu); return;  /* 00a7db4b JMP 0x40265e */
}
void fn_00a7db5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db5cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7db5c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7db5fu, 5u, 0xff98877be9ull, 0x0ull);
    c->eip = 0xa7db5fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7db5f JMP 0x4062df */
}
void fn_00a7db64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db64u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7db64 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7db67u, 5u, 0xff988773e9ull, 0x0ull);
    c->eip = 0xa7db67u; recomp_jump(c, 0x4062dfu); return;  /* 00a7db67 JMP 0x4062df */
}
void fn_00a7db6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7db6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7db6fu, 5u, 0xff98876be9ull, 0x0ull);
    c->eip = 0xa7db6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7db6f JMP 0x4062df */
}
void fn_00a7db74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db74u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7db74 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7db77u, 5u, 0xff988763e9ull, 0x0ull);
    c->eip = 0xa7db77u; recomp_jump(c, 0x4062dfu); return;  /* 00a7db77 JMP 0x4062df */
}
void fn_00a7db7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db7cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7db7c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7db7fu, 5u, 0xff98875be9ull, 0x0ull);
    c->eip = 0xa7db7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7db7f JMP 0x4062df */
}
void fn_00a7db84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db84u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7db84 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7db87u, 5u, 0xff988753e9ull, 0x0ull);
    c->eip = 0xa7db87u; recomp_jump(c, 0x4062dfu); return;  /* 00a7db87 JMP 0x4062df */
}
void fn_00a7db8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db8cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7db8c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7db8fu, 5u, 0xff9aaa8fe9ull, 0x0ull);
    c->eip = 0xa7db8fu; recomp_jump(c, 0x428623u); return;  /* 00a7db8f JMP 0x428623 */
}
void fn_00a7db94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db94u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7db94 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7db97u, 5u, 0xff988743e9ull, 0x0ull);
    c->eip = 0xa7db97u; recomp_jump(c, 0x4062dfu); return;  /* 00a7db97 JMP 0x4062df */
}
void fn_00a7db9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7db9cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7db9c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7db9fu, 5u, 0xff9f5d80e9ull, 0x0ull);
    c->eip = 0xa7db9fu; recomp_jump(c, 0x473924u); return;  /* 00a7db9f JMP 0x473924 */
}
void fn_00a7dba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dba4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7dba4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7dba7u, 5u, 0xff9d9668e9ull, 0x0ull);
    c->eip = 0xa7dba7u; recomp_jump(c, 0x457214u); return;  /* 00a7dba7 JMP 0x457214 */
}
void fn_00a7dbac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dbacu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7dbac LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7dbafu, 5u, 0xff9f5cf5e9ull, 0x0ull);
    c->eip = 0xa7dbafu; recomp_jump(c, 0x4738a9u); return;  /* 00a7dbaf JMP 0x4738a9 */
}
void fn_00a7dbb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dbb4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7dbb4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7dbb7u, 5u, 0xff988723e9ull, 0x0ull);
    c->eip = 0xa7dbb7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7dbb7 JMP 0x4062df */
}
void fn_00a7dbbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dbbcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7dbbc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7dbbfu, 5u, 0xff98871be9ull, 0x0ull);
    c->eip = 0xa7dbbfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7dbbf JMP 0x4062df */
}
void fn_00a7dbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dbd0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7dbd0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7dbd3u, 5u, 0xff988707e9ull, 0x0ull);
    c->eip = 0xa7dbd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7dbd3 JMP 0x4062df */
}
void fn_00a7dbd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dbd8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7dbd8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7dbdbu, 5u, 0xff984a32e8ull, 0x0ull);
    {   /* 00a7dbdb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7dbe0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7dbe0u);
    s3_instruction(c, 0x00a7dbe0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7dbe0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7dbe1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7dbe1 RET */
}
void fn_00a7dbe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dbe2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7dbe2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7dbe5u, 5u, 0xff9f5e3ee9ull, 0x0ull);
    c->eip = 0xa7dbe5u; recomp_jump(c, 0x473a28u); return;  /* 00a7dbe5 JMP 0x473a28 */
}
void fn_00a7dbf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dbf4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7dbf4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7dbf7u, 5u, 0xff9886e3e9ull, 0x0ull);
    c->eip = 0xa7dbf7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7dbf7 JMP 0x4062df */
}
void fn_00a7dbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dbfcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dbfc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dbffu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7dbff ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7dc02u, 5u, 0xffa6fe44e9ull, 0x0ull);
    c->eip = 0xa7dc02u; recomp_jump(c, 0x4eda4bu); return;  /* 00a7dc02 JMP 0x4eda4b */
}
void fn_00a7dc07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dc07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dc0au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a7dc0a ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a7dc0du, 5u, 0xff9f5be7e9ull, 0x0ull);
    c->eip = 0xa7dc0du; recomp_jump(c, 0x4737f9u); return;  /* 00a7dc0d JMP 0x4737f9 */
}
void fn_00a7dc12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc12u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dc12 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dc15u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a7dc15 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a7dc1bu, 5u, 0xff9f5d04e9ull, 0x0ull);
    c->eip = 0xa7dc1bu; recomp_jump(c, 0x473924u); return;  /* 00a7dc1b JMP 0x473924 */
}
void fn_00a7dc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dc20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dc23u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a7dc23 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a7dc29u, 5u, 0xff9aa8cce9ull, 0x0ull);
    c->eip = 0xa7dc29u; recomp_jump(c, 0x4284fau); return;  /* 00a7dc29 JMP 0x4284fa */
}
void fn_00a7dc2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc2eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dc2e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dc31u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a7dc31 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a7dc37u, 5u, 0xff9aa8bee9ull, 0x0ull);
    c->eip = 0xa7dc37u; recomp_jump(c, 0x4284fau); return;  /* 00a7dc37 JMP 0x4284fa */
}
void fn_00a7dc3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dc3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dc3fu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00a7dc3f ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00a7dc45u, 5u, 0xff9f5d6be9ull, 0x0ull);
    c->eip = 0xa7dc45u; recomp_jump(c, 0x4739b5u); return;  /* 00a7dc45 JMP 0x4739b5 */
}
void fn_00a7dc4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc4au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dc4a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dc4du, 6u, 0xacc181ull, 0x0ull);
    {   /* 00a7dc4d ADD ECX,0xac */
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
    s3_instruction(c, 0x00a7dc53u, 5u, 0xff9f5d5de9ull, 0x0ull);
    c->eip = 0xa7dc53u; recomp_jump(c, 0x4739b5u); return;  /* 00a7dc53 JMP 0x4739b5 */
}
void fn_00a7dc58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dc58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dc5bu, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00a7dc5b ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00a7dc61u, 5u, 0xff9f5d4fe9ull, 0x0ull);
    c->eip = 0xa7dc61u; recomp_jump(c, 0x4739b5u); return;  /* 00a7dc61 JMP 0x4739b5 */
}
void fn_00a7dc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc70u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7dc70 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7dc73u, 5u, 0xff9eddc0e9ull, 0x0ull);
    c->eip = 0xa7dc73u; recomp_jump(c, 0x46ba38u); return;  /* 00a7dc73 JMP 0x46ba38 */
}
void fn_00a7dc78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc78u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7dc78 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7dc7bu, 5u, 0xff984992e8ull, 0x0ull);
    {   /* 00a7dc7b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7dc80u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7dc80u);
    s3_instruction(c, 0x00a7dc80u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7dc80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7dc81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7dc81 RET */
}
void fn_00a7dc82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc82u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7dc82 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7dc85u, 5u, 0xff984988e8ull, 0x0ull);
    {   /* 00a7dc85 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7dc8au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7dc8au);
    s3_instruction(c, 0x00a7dc8au, 1u, 0x59ull, 0x0ull);
    {   /* 00a7dc8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7dc8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7dc8b RET */
}
void fn_00a7dc8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc8cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7dc8c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7dc8fu, 5u, 0xff98497ee8ull, 0x0ull);
    {   /* 00a7dc8f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7dc94u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7dc94u);
    s3_instruction(c, 0x00a7dc94u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7dc94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7dc95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7dc95 RET */
}
void fn_00a7dc96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc96u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7dc96 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7dc99u, 5u, 0xff9a7e9fe9ull, 0x0ull);
    c->eip = 0xa7dc99u; recomp_jump(c, 0x425b3du); return;  /* 00a7dc99 JMP 0x425b3d */
}
void fn_00a7dc9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dc9eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7dc9e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dca1u, 5u, 0xff9849b8e9ull, 0x0ull);
    c->eip = 0xa7dca1u; recomp_jump(c, 0x40265eu); return;  /* 00a7dca1 JMP 0x40265e */
}
void fn_00a7dca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dca6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7dca6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7dca9u, 5u, 0xff984964e8ull, 0x0ull);
    {   /* 00a7dca9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7dcaeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7dcaeu);
    s3_instruction(c, 0x00a7dcaeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7dcae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7dcafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7dcaf RET */
}
void fn_00a7dcb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dcb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7dcb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dcb3u, 5u, 0xff9849a6e9ull, 0x0ull);
    c->eip = 0xa7dcb3u; recomp_jump(c, 0x40265eu); return;  /* 00a7dcb3 JMP 0x40265e */
}
void fn_00a7dcb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dcb8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a7dcb8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7dcbbu, 5u, 0xff984952e8ull, 0x0ull);
    {   /* 00a7dcbb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7dcc0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7dcc0u);
    s3_instruction(c, 0x00a7dcc0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7dcc0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7dcc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7dcc1 RET */
}
void fn_00a7dccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dcccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7dccc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7dccfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7dccf ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7dcd2u, 5u, 0xff988608e9ull, 0x0ull);
    c->eip = 0xa7dcd2u; recomp_jump(c, 0x4062dfu); return;  /* 00a7dcd2 JMP 0x4062df */
}
void fn_00a7dcd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dcd7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7dcd7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7dcdau, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7dcda ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7dcddu, 5u, 0xff9856b2e9ull, 0x0ull);
    c->eip = 0xa7dcddu; recomp_jump(c, 0x403394u); return;  /* 00a7dcdd JMP 0x403394 */
}
void fn_00a7dcec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dcecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dcec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dcefu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7dcef ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7dcf2u, 5u, 0xffa61eb5e9ull, 0x0ull);
    c->eip = 0xa7dcf2u; recomp_jump(c, 0x4dfbacu); return;  /* 00a7dcf2 JMP 0x4dfbac */
}
void fn_00a7dcf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dcf7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dcf7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dcfau, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a7dcfa ADD ECX,0x44 */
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
    s3_instruction(c, 0x00a7dcfdu, 5u, 0xff9885dde9ull, 0x0ull);
    c->eip = 0xa7dcfdu; recomp_jump(c, 0x4062dfu); return;  /* 00a7dcfd JMP 0x4062df */
}
void fn_00a7dd02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd02u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dd02 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dd05u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00a7dd05 ADD ECX,0x4c */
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
    s3_instruction(c, 0x00a7dd08u, 5u, 0xff9aa78be9ull, 0x0ull);
    c->eip = 0xa7dd08u; recomp_jump(c, 0x428498u); return;  /* 00a7dd08 JMP 0x428498 */
}
void fn_00a7dd0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd0du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dd0d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dd10u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00a7dd10 ADD ECX,0x50 */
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
    s3_instruction(c, 0x00a7dd13u, 5u, 0xff9aa780e9ull, 0x0ull);
    c->eip = 0xa7dd13u; recomp_jump(c, 0x428498u); return;  /* 00a7dd13 JMP 0x428498 */
}
void fn_00a7dd24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dd24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dd27u, 5u, 0xffa61e80e9ull, 0x0ull);
    c->eip = 0xa7dd27u; recomp_jump(c, 0x4dfbacu); return;  /* 00a7dd27 JMP 0x4dfbac */
}
void fn_00a7dd2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dd2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dd2fu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a7dd2f ADD ECX,0x3c */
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
    s3_instruction(c, 0x00a7dd32u, 5u, 0xff9885a8e9ull, 0x0ull);
    c->eip = 0xa7dd32u; recomp_jump(c, 0x4062dfu); return;  /* 00a7dd32 JMP 0x4062df */
}
void fn_00a7dd37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dd37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dd3au, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a7dd3a ADD ECX,0x44 */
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
    s3_instruction(c, 0x00a7dd3du, 5u, 0xff9aa756e9ull, 0x0ull);
    c->eip = 0xa7dd3du; recomp_jump(c, 0x428498u); return;  /* 00a7dd3d JMP 0x428498 */
}
void fn_00a7dd42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd42u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dd42 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dd45u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a7dd45 ADD ECX,0x48 */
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
    s3_instruction(c, 0x00a7dd48u, 5u, 0xff9aa74be9ull, 0x0ull);
    c->eip = 0xa7dd48u; recomp_jump(c, 0x428498u); return;  /* 00a7dd48 JMP 0x428498 */
}
void fn_00a7dd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7dd58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7dd5bu, 5u, 0xff996809e9ull, 0x0ull);
    c->eip = 0xa7dd5bu; recomp_jump(c, 0x414569u); return;  /* 00a7dd5b JMP 0x414569 */
}
void fn_00a7dd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd60u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7dd60 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7dd63u, 5u, 0xff9f5b41e9ull, 0x0ull);
    c->eip = 0xa7dd63u; recomp_jump(c, 0x4738a9u); return;  /* 00a7dd63 JMP 0x4738a9 */
}
void fn_00a7dd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7dd68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7dd6bu, 5u, 0xff98856fe9ull, 0x0ull);
    c->eip = 0xa7dd6bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7dd6b JMP 0x4062df */
}
void fn_00a7dd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd70u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7dd70 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7dd73u, 5u, 0xff988567e9ull, 0x0ull);
    c->eip = 0xa7dd73u; recomp_jump(c, 0x4062dfu); return;  /* 00a7dd73 JMP 0x4062df */
}
void fn_00a7dd78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7dd78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7dd7bu, 5u, 0xff9967e9e9ull, 0x0ull);
    c->eip = 0xa7dd7bu; recomp_jump(c, 0x414569u); return;  /* 00a7dd7b JMP 0x414569 */
}
void fn_00a7dd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd80u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dd80 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dd83u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7dd83 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7dd86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7dd86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7dd88u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7dd96; }  /* 00a7dd88 JE 0xa7dd96 */
    s3_instruction(c, 0x00a7dd8eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7dd8e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7dd91u, 5u, 0xff988549e9ull, 0x0ull);
    c->eip = 0xa7dd91u; recomp_jump(c, 0x4062dfu); return;  /* 00a7dd91 JMP 0x4062df */
L_00a7dd96: ;
    s3_instruction(c, 0x00a7dd96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7dd96 RET */
}
void fn_00a7dd97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dd97u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7dd97 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7dd9au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a7dd9a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7dd9du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7dd9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7dd9fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7ddad; }  /* 00a7dd9f JE 0xa7ddad */
    s3_instruction(c, 0x00a7dda5u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7dda5 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7dda8u, 5u, 0xff988532e9ull, 0x0ull);
    c->eip = 0xa7dda8u; recomp_jump(c, 0x4062dfu); return;  /* 00a7dda8 JMP 0x4062df */
L_00a7ddad: ;
    s3_instruction(c, 0x00a7ddadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ddad RET */
}
void fn_00a7ddae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ddaeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7ddae LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7ddb1u, 5u, 0xff988529e9ull, 0x0ull);
    c->eip = 0xa7ddb1u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ddb1 JMP 0x4062df */
}
void fn_00a7ddb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ddb6u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7ddb6 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7ddb9u, 5u, 0xff988521e9ull, 0x0ull);
    c->eip = 0xa7ddb9u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ddb9 JMP 0x4062df */
}
void fn_00a7ddbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ddbeu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7ddbe LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7ddc1u, 5u, 0xff985b5de9ull, 0x0ull);
    c->eip = 0xa7ddc1u; recomp_jump(c, 0x403923u); return;  /* 00a7ddc1 JMP 0x403923 */
}
void fn_00a7ddc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ddc6u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a7ddc6 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a7ddccu, 5u, 0xff985b52e9ull, 0x0ull);
    c->eip = 0xa7ddccu; recomp_jump(c, 0x403923u); return;  /* 00a7ddcc JMP 0x403923 */
}
void fn_00a7ddd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ddd1u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7ddd1 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7ddd4u, 5u, 0xff985b4ae9ull, 0x0ull);
    c->eip = 0xa7ddd4u; recomp_jump(c, 0x403923u); return;  /* 00a7ddd4 JMP 0x403923 */
}
void fn_00a7ddd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ddd9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ddd9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7dddcu, 5u, 0xff9aa6b7e9ull, 0x0ull);
    c->eip = 0xa7dddcu; recomp_jump(c, 0x428498u); return;  /* 00a7dddc JMP 0x428498 */
}
void fn_00a7dde1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dde1u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7dde1 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7dde4u, 5u, 0xff9855abe9ull, 0x0ull);
    c->eip = 0xa7dde4u; recomp_jump(c, 0x403394u); return;  /* 00a7dde4 JMP 0x403394 */
}
void fn_00a7dde9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dde9u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a7dde9 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a7ddefu, 5u, 0xff985b2fe9ull, 0x0ull);
    c->eip = 0xa7ddefu; recomp_jump(c, 0x403923u); return;  /* 00a7ddef JMP 0x403923 */
}
void fn_00a7ddf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ddf4u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a7ddf4 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a7ddfau, 5u, 0xff985b24e9ull, 0x0ull);
    c->eip = 0xa7ddfau; recomp_jump(c, 0x403923u); return;  /* 00a7ddfa JMP 0x403923 */
}
void fn_00a7ddff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ddffu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7ddff LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7de02u, 5u, 0xff9aa691e9ull, 0x0ull);
    c->eip = 0xa7de02u; recomp_jump(c, 0x428498u); return;  /* 00a7de02 JMP 0x428498 */
}
void fn_00a7de07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de07u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7de07 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7de0au, 5u, 0xff985585e9ull, 0x0ull);
    c->eip = 0xa7de0au; recomp_jump(c, 0x403394u); return;  /* 00a7de0a JMP 0x403394 */
}
void fn_00a7de0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de0fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7de0f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7de12u, 5u, 0xff9884c8e9ull, 0x0ull);
    c->eip = 0xa7de12u; recomp_jump(c, 0x4062dfu); return;  /* 00a7de12 JMP 0x4062df */
}
void fn_00a7de17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de17u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7de17 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7de1au, 5u, 0xff985b04e9ull, 0x0ull);
    c->eip = 0xa7de1au; recomp_jump(c, 0x403923u); return;  /* 00a7de1a JMP 0x403923 */
}
void fn_00a7de1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de1fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7de1f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7de22u, 5u, 0xff98556de9ull, 0x0ull);
    c->eip = 0xa7de22u; recomp_jump(c, 0x403394u); return;  /* 00a7de22 JMP 0x403394 */
}
void fn_00a7de27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de27u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7de27 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7de2au, 5u, 0xff9aa669e9ull, 0x0ull);
    c->eip = 0xa7de2au; recomp_jump(c, 0x428498u); return;  /* 00a7de2a JMP 0x428498 */
}
void fn_00a7de2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de2fu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7de2f LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7de32u, 5u, 0xff985aece9ull, 0x0ull);
    c->eip = 0xa7de32u; recomp_jump(c, 0x403923u); return;  /* 00a7de32 JMP 0x403923 */
}
void fn_00a7de37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de37u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7de37 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7de3au, 5u, 0xff985ae4e9ull, 0x0ull);
    c->eip = 0xa7de3au; recomp_jump(c, 0x403923u); return;  /* 00a7de3a JMP 0x403923 */
}
void fn_00a7de3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de3fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7de3f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7de42u, 5u, 0xff9aa651e9ull, 0x0ull);
    c->eip = 0xa7de42u; recomp_jump(c, 0x428498u); return;  /* 00a7de42 JMP 0x428498 */
}
void fn_00a7de47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de47u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7de47 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7de4au, 5u, 0xff985545e9ull, 0x0ull);
    c->eip = 0xa7de4au; recomp_jump(c, 0x403394u); return;  /* 00a7de4a JMP 0x403394 */
}
void fn_00a7de5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de5cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7de5c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7de5fu, 5u, 0xff996705e9ull, 0x0ull);
    c->eip = 0xa7de5fu; recomp_jump(c, 0x414569u); return;  /* 00a7de5f JMP 0x414569 */
}
void fn_00a7de64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de64u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a7de64 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a7de6au, 5u, 0xff985ab4e9ull, 0x0ull);
    c->eip = 0xa7de6au; recomp_jump(c, 0x403923u); return;  /* 00a7de6a JMP 0x403923 */
}
void fn_00a7de6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de6fu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a7de6f LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a7de75u, 5u, 0xff985aa9e9ull, 0x0ull);
    c->eip = 0xa7de75u; recomp_jump(c, 0x403923u); return;  /* 00a7de75 JMP 0x403923 */
}
void fn_00a7de7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de7au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a7de7a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7de7du, 5u, 0xff985512e9ull, 0x0ull);
    c->eip = 0xa7de7du; recomp_jump(c, 0x403394u); return;  /* 00a7de7d JMP 0x403394 */
}
void fn_00a7de82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de82u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a7de82 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a7de88u, 5u, 0xff985a96e9ull, 0x0ull);
    c->eip = 0xa7de88u; recomp_jump(c, 0x403923u); return;  /* 00a7de88 JMP 0x403923 */
}
void fn_00a7de8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de8du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7de8d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7de90u, 5u, 0xff984799e9ull, 0x0ull);
    c->eip = 0xa7de90u; recomp_jump(c, 0x40262eu); return;  /* 00a7de90 JMP 0x40262e */
}
void fn_00a7de95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de95u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7de95 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7de98u, 5u, 0xff985a86e9ull, 0x0ull);
    c->eip = 0xa7de98u; recomp_jump(c, 0x403923u); return;  /* 00a7de98 JMP 0x403923 */
}
void fn_00a7de9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7de9du, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a7de9d MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7dea0u, 5u, 0xff9854efe9ull, 0x0ull);
    c->eip = 0xa7dea0u; recomp_jump(c, 0x403394u); return;  /* 00a7dea0 JMP 0x403394 */
}
void fn_00a7dea5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dea5u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7dea5 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7dea8u, 5u, 0xff985a76e9ull, 0x0ull);
    c->eip = 0xa7dea8u; recomp_jump(c, 0x403923u); return;  /* 00a7dea8 JMP 0x403923 */
}
void fn_00a7dead(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7deadu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7dead LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7deb0u, 5u, 0xff9966b4e9ull, 0x0ull);
    c->eip = 0xa7deb0u; recomp_jump(c, 0x414569u); return;  /* 00a7deb0 JMP 0x414569 */
}
void fn_00a7deb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7deb5u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7deb5 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7deb8u, 5u, 0xff985a66e9ull, 0x0ull);
    c->eip = 0xa7deb8u; recomp_jump(c, 0x403923u); return;  /* 00a7deb8 JMP 0x403923 */
}
void fn_00a7debd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7debdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7debd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7dec0u, 5u, 0xff9854cfe9ull, 0x0ull);
    c->eip = 0xa7dec0u; recomp_jump(c, 0x403394u); return;  /* 00a7dec0 JMP 0x403394 */
}
void fn_00a7dec5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dec5u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a7dec5 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a7decbu, 5u, 0xff985a53e9ull, 0x0ull);
    c->eip = 0xa7decbu; recomp_jump(c, 0x403923u); return;  /* 00a7decb JMP 0x403923 */
}
void fn_00a7ded0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ded0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7ded0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7ded3u, 5u, 0xff996691e9ull, 0x0ull);
    c->eip = 0xa7ded3u; recomp_jump(c, 0x414569u); return;  /* 00a7ded3 JMP 0x414569 */
}
void fn_00a7ded8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ded8u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a7ded8 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a7dedeu, 5u, 0xff985a40e9ull, 0x0ull);
    c->eip = 0xa7dedeu; recomp_jump(c, 0x403923u); return;  /* 00a7dede JMP 0x403923 */
}
void fn_00a7dee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dee3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7dee3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7dee6u, 5u, 0xff9854a9e9ull, 0x0ull);
    c->eip = 0xa7dee6u; recomp_jump(c, 0x403394u); return;  /* 00a7dee6 JMP 0x403394 */
}
void fn_00a7deeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7deebu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a7deeb LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a7def1u, 5u, 0xff985a2de9ull, 0x0ull);
    c->eip = 0xa7def1u; recomp_jump(c, 0x403923u); return;  /* 00a7def1 JMP 0x403923 */
}
void fn_00a7def6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7def6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7def6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7def9u, 5u, 0xff99666be9ull, 0x0ull);
    c->eip = 0xa7def9u; recomp_jump(c, 0x414569u); return;  /* 00a7def9 JMP 0x414569 */
}
void fn_00a7defe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7defeu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a7defe LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a7df04u, 5u, 0xff985a1ae9ull, 0x0ull);
    c->eip = 0xa7df04u; recomp_jump(c, 0x403923u); return;  /* 00a7df04 JMP 0x403923 */
}
void fn_00a7df09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df09u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7df09 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7df0cu, 5u, 0xff985483e9ull, 0x0ull);
    c->eip = 0xa7df0cu; recomp_jump(c, 0x403394u); return;  /* 00a7df0c JMP 0x403394 */
}
void fn_00a7df11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df11u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a7df11 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a7df17u, 5u, 0xff985a07e9ull, 0x0ull);
    c->eip = 0xa7df17u; recomp_jump(c, 0x403923u); return;  /* 00a7df17 JMP 0x403923 */
}
void fn_00a7df1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df1cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7df1c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7df1fu, 5u, 0xff996645e9ull, 0x0ull);
    c->eip = 0xa7df1fu; recomp_jump(c, 0x414569u); return;  /* 00a7df1f JMP 0x414569 */
}
void fn_00a7df24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df24u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a7df24 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a7df2au, 5u, 0xff9859f4e9ull, 0x0ull);
    c->eip = 0xa7df2au; recomp_jump(c, 0x403923u); return;  /* 00a7df2a JMP 0x403923 */
}
void fn_00a7df2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df2fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7df2f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7df32u, 5u, 0xff98545de9ull, 0x0ull);
    c->eip = 0xa7df32u; recomp_jump(c, 0x403394u); return;  /* 00a7df32 JMP 0x403394 */
}
void fn_00a7df37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df37u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a7df37 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a7df3du, 5u, 0xff9859e1e9ull, 0x0ull);
    c->eip = 0xa7df3du; recomp_jump(c, 0x403923u); return;  /* 00a7df3d JMP 0x403923 */
}
void fn_00a7df42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df42u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7df42 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7df45u, 5u, 0xff99661fe9ull, 0x0ull);
    c->eip = 0xa7df45u; recomp_jump(c, 0x414569u); return;  /* 00a7df45 JMP 0x414569 */
}
void fn_00a7df4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df4au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a7df4a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7df4du, 5u, 0xff9859d1e9ull, 0x0ull);
    c->eip = 0xa7df4du; recomp_jump(c, 0x403923u); return;  /* 00a7df4d JMP 0x403923 */
}
void fn_00a7df52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df52u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7df52 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7df55u, 5u, 0xff98543ae9ull, 0x0ull);
    c->eip = 0xa7df55u; recomp_jump(c, 0x403394u); return;  /* 00a7df55 JMP 0x403394 */
}
void fn_00a7df5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df5au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a7df5a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a7df60u, 5u, 0xff9859bee9ull, 0x0ull);
    c->eip = 0xa7df60u; recomp_jump(c, 0x403923u); return;  /* 00a7df60 JMP 0x403923 */
}
void fn_00a7df65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df65u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7df65 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7df68u, 5u, 0xff9965fce9ull, 0x0ull);
    c->eip = 0xa7df68u; recomp_jump(c, 0x414569u); return;  /* 00a7df68 JMP 0x414569 */
}
void fn_00a7df6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df6du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7df6d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7df70u, 5u, 0xff9859aee9ull, 0x0ull);
    c->eip = 0xa7df70u; recomp_jump(c, 0x403923u); return;  /* 00a7df70 JMP 0x403923 */
}
void fn_00a7df75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df75u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a7df75 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7df78u, 5u, 0xff985417e9ull, 0x0ull);
    c->eip = 0xa7df78u; recomp_jump(c, 0x403394u); return;  /* 00a7df78 JMP 0x403394 */
}
void fn_00a7df7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df7du, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a7df7d LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a7df83u, 5u, 0xff98599be9ull, 0x0ull);
    c->eip = 0xa7df83u; recomp_jump(c, 0x403923u); return;  /* 00a7df83 JMP 0x403923 */
}
void fn_00a7df88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df88u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7df88 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7df8bu, 5u, 0xff9965d9e9ull, 0x0ull);
    c->eip = 0xa7df8bu; recomp_jump(c, 0x414569u); return;  /* 00a7df8b JMP 0x414569 */
}
void fn_00a7df9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7df9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7df9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7df9fu, 5u, 0xff9965c5e9ull, 0x0ull);
    c->eip = 0xa7df9fu; recomp_jump(c, 0x414569u); return;  /* 00a7df9f JMP 0x414569 */
}
void fn_00a7dfa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfa4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7dfa4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7dfa7u, 5u, 0xff9846b2e9ull, 0x0ull);
    c->eip = 0xa7dfa7u; recomp_jump(c, 0x40265eu); return;  /* 00a7dfa7 JMP 0x40265e */
}
void fn_00a7dfac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfacu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7dfac LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7dfafu, 5u, 0xff98596fe9ull, 0x0ull);
    c->eip = 0xa7dfafu; recomp_jump(c, 0x403923u); return;  /* 00a7dfaf JMP 0x403923 */
}
void fn_00a7dfb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfb4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7dfb4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7dfb7u, 5u, 0xff985967e9ull, 0x0ull);
    c->eip = 0xa7dfb7u; recomp_jump(c, 0x403923u); return;  /* 00a7dfb7 JMP 0x403923 */
}
void fn_00a7dfbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfbcu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a7dfbc LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a7dfbfu, 5u, 0xff98595fe9ull, 0x0ull);
    c->eip = 0xa7dfbfu; recomp_jump(c, 0x403923u); return;  /* 00a7dfbf JMP 0x403923 */
}
void fn_00a7dfc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfc4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7dfc4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7dfc7u, 5u, 0xff985957e9ull, 0x0ull);
    c->eip = 0xa7dfc7u; recomp_jump(c, 0x403923u); return;  /* 00a7dfc7 JMP 0x403923 */
}
void fn_00a7dfcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7dfcc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7dfcfu, 5u, 0xff98594fe9ull, 0x0ull);
    c->eip = 0xa7dfcfu; recomp_jump(c, 0x403923u); return;  /* 00a7dfcf JMP 0x403923 */
}
void fn_00a7dfd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfd4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7dfd4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7dfd7u, 5u, 0xff985947e9ull, 0x0ull);
    c->eip = 0xa7dfd7u; recomp_jump(c, 0x403923u); return;  /* 00a7dfd7 JMP 0x403923 */
}
void fn_00a7dfdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfdcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7dfdc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7dfdfu, 5u, 0xff98593fe9ull, 0x0ull);
    c->eip = 0xa7dfdfu; recomp_jump(c, 0x403923u); return;  /* 00a7dfdf JMP 0x403923 */
}
void fn_00a7dfe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfe4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7dfe4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7dfe7u, 5u, 0xff9965dae9ull, 0x0ull);
    c->eip = 0xa7dfe7u; recomp_jump(c, 0x4145c6u); return;  /* 00a7dfe7 JMP 0x4145c6 */
}
void fn_00a7dfec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dfecu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7dfec LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7dfefu, 5u, 0xff98592fe9ull, 0x0ull);
    c->eip = 0xa7dfefu; recomp_jump(c, 0x403923u); return;  /* 00a7dfef JMP 0x403923 */
}
void fn_00a7dff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dff4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a7dff4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a7dff7u, 5u, 0xff985927e9ull, 0x0ull);
    c->eip = 0xa7dff7u; recomp_jump(c, 0x403923u); return;  /* 00a7dff7 JMP 0x403923 */
}
void fn_00a7dffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7dffcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7dffc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7dfffu, 5u, 0xff9965c2e9ull, 0x0ull);
    c->eip = 0xa7dfffu; recomp_jump(c, 0x4145c6u); return;  /* 00a7dfff JMP 0x4145c6 */
}
void fn_00a7e004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e004u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e004 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e007u, 5u, 0xff996531e9ull, 0x0ull);
    c->eip = 0xa7e007u; recomp_jump(c, 0x41453du); return;  /* 00a7e007 JMP 0x41453d */
}
void fn_00a7e018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e018u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e018 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e01bu, 5u, 0xffa6fa2be9ull, 0x0ull);
    c->eip = 0xa7e01bu; recomp_jump(c, 0x4eda4bu); return;  /* 00a7e01b JMP 0x4eda4b */
}
void fn_00a7e020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e020u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e020 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e023u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7e023 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7e026u, 5u, 0xff9f57cee9ull, 0x0ull);
    c->eip = 0xa7e026u; recomp_jump(c, 0x4737f9u); return;  /* 00a7e026 JMP 0x4737f9 */
}
void fn_00a7e02b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e02bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e02b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e02eu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a7e02e ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a7e034u, 5u, 0xff9f58ebe9ull, 0x0ull);
    c->eip = 0xa7e034u; recomp_jump(c, 0x473924u); return;  /* 00a7e034 JMP 0x473924 */
}
void fn_00a7e039(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e039u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e039 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e03cu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a7e03c ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a7e042u, 5u, 0xff9aa4b3e9ull, 0x0ull);
    c->eip = 0xa7e042u; recomp_jump(c, 0x4284fau); return;  /* 00a7e042 JMP 0x4284fa */
}
void fn_00a7e047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e047u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e047 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e04au, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a7e04a ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a7e050u, 5u, 0xff9aa4a5e9ull, 0x0ull);
    c->eip = 0xa7e050u; recomp_jump(c, 0x4284fau); return;  /* 00a7e050 JMP 0x4284fa */
}
void fn_00a7e055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e055u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e055 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e058u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a7e058 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a7e05eu, 5u, 0xff9f5952e9ull, 0x0ull);
    c->eip = 0xa7e05eu; recomp_jump(c, 0x4739b5u); return;  /* 00a7e05e JMP 0x4739b5 */
}
void fn_00a7e063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e063u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e063 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e066u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00a7e066 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00a7e06cu, 5u, 0xff9f5944e9ull, 0x0ull);
    c->eip = 0xa7e06cu; recomp_jump(c, 0x4739b5u); return;  /* 00a7e06c JMP 0x4739b5 */
}
void fn_00a7e07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e07cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e07c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e07fu, 5u, 0xff98825be9ull, 0x0ull);
    c->eip = 0xa7e07fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e07f JMP 0x4062df */
}
void fn_00a7e084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e084u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e084 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e087u, 5u, 0xff988253e9ull, 0x0ull);
    c->eip = 0xa7e087u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e087 JMP 0x4062df */
}
void fn_00a7e08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e08cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e08c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e08fu, 5u, 0xff98824be9ull, 0x0ull);
    c->eip = 0xa7e08fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e08f JMP 0x4062df */
}
void fn_00a7e094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e094u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e094 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e097u, 5u, 0xff9f580de9ull, 0x0ull);
    c->eip = 0xa7e097u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e097 JMP 0x4738a9 */
}
void fn_00a7e09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e09cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e09c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e09fu, 5u, 0xff98823be9ull, 0x0ull);
    c->eip = 0xa7e09fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e09f JMP 0x4062df */
}
void fn_00a7e0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e0a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e0a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e0a7u, 5u, 0xff988233e9ull, 0x0ull);
    c->eip = 0xa7e0a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e0a7 JMP 0x4062df */
}
void fn_00a7e0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e0acu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7e0ac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7e0afu, 5u, 0xff9a6650e9ull, 0x0ull);
    c->eip = 0xa7e0afu; recomp_jump(c, 0x424704u); return;  /* 00a7e0af JMP 0x424704 */
}
void fn_00a7e0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e0c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e0c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e0c3u, 5u, 0xff9a663ce9ull, 0x0ull);
    c->eip = 0xa7e0c3u; recomp_jump(c, 0x424704u); return;  /* 00a7e0c3 JMP 0x424704 */
}
void fn_00a7e0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e0d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e0d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e0d7u, 5u, 0xff988203e9ull, 0x0ull);
    c->eip = 0xa7e0d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e0d7 JMP 0x4062df */
}
void fn_00a7e0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e0dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e0dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e0dfu, 5u, 0xff9881fbe9ull, 0x0ull);
    c->eip = 0xa7e0dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e0df JMP 0x4062df */
}
void fn_00a7e0e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e0e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e0e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e0e7u, 5u, 0xff9881f3e9ull, 0x0ull);
    c->eip = 0xa7e0e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e0e7 JMP 0x4062df */
}
void fn_00a7e0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e0ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7e0ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7e0efu, 5u, 0xff9a6610e9ull, 0x0ull);
    c->eip = 0xa7e0efu; recomp_jump(c, 0x424704u); return;  /* 00a7e0ef JMP 0x424704 */
}
void fn_00a7e100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e100u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e100 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e103u, 5u, 0xff9881d7e9ull, 0x0ull);
    c->eip = 0xa7e103u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e103 JMP 0x4062df */
}
void fn_00a7e108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e108u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e108 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e10bu, 5u, 0xff9881cfe9ull, 0x0ull);
    c->eip = 0xa7e10bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e10b JMP 0x4062df */
}
void fn_00a7e110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e110u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e110 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e113u, 5u, 0xff9881c7e9ull, 0x0ull);
    c->eip = 0xa7e113u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e113 JMP 0x4062df */
}
void fn_00a7e118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e118u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e118 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e11bu, 5u, 0xff9881bfe9ull, 0x0ull);
    c->eip = 0xa7e11bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e11b JMP 0x4062df */
}
void fn_00a7e120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e120u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7e120 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7e123u, 5u, 0xff9a65dce9ull, 0x0ull);
    c->eip = 0xa7e123u; recomp_jump(c, 0x424704u); return;  /* 00a7e123 JMP 0x424704 */
}
void fn_00a7e134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e134u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e134 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e137u, 5u, 0xff9881a3e9ull, 0x0ull);
    c->eip = 0xa7e137u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e137 JMP 0x4062df */
}
void fn_00a7e13c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e13cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e13c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e13fu, 5u, 0xff9f57e0e9ull, 0x0ull);
    c->eip = 0xa7e13fu; recomp_jump(c, 0x473924u); return;  /* 00a7e13f JMP 0x473924 */
}
void fn_00a7e150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e150u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e150 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e153u, 5u, 0xff988187e9ull, 0x0ull);
    c->eip = 0xa7e153u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e153 JMP 0x4062df */
}
void fn_00a7e158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e158u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e158 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e15bu, 5u, 0xff98817fe9ull, 0x0ull);
    c->eip = 0xa7e15bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e15b JMP 0x4062df */
}
void fn_00a7e160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e160u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7e160 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7e163u, 5u, 0xff9a659ce9ull, 0x0ull);
    c->eip = 0xa7e163u; recomp_jump(c, 0x424704u); return;  /* 00a7e163 JMP 0x424704 */
}
void fn_00a7e174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e174u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e174 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e177u, 5u, 0xff9f572de9ull, 0x0ull);
    c->eip = 0xa7e177u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e177 JMP 0x4738a9 */
}
void fn_00a7e17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e17cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e17c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e17fu, 5u, 0xff98815be9ull, 0x0ull);
    c->eip = 0xa7e17fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e17f JMP 0x4062df */
}
void fn_00a7e184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e184u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e184 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e187u, 5u, 0xff988153e9ull, 0x0ull);
    c->eip = 0xa7e187u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e187 JMP 0x4062df */
}
void fn_00a7e18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e18cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7e18c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7e18fu, 5u, 0xff9a6570e9ull, 0x0ull);
    c->eip = 0xa7e18fu; recomp_jump(c, 0x424704u); return;  /* 00a7e18f JMP 0x424704 */
}
void fn_00a7e1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1a0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e1a0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e1a3u, 5u, 0xff9f5701e9ull, 0x0ull);
    c->eip = 0xa7e1a3u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e1a3 JMP 0x4738a9 */
}
void fn_00a7e1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e1a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e1abu, 5u, 0xff98812fe9ull, 0x0ull);
    c->eip = 0xa7e1abu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e1ab JMP 0x4062df */
}
void fn_00a7e1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7e1b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7e1b3u, 5u, 0xff9f587ae9ull, 0x0ull);
    c->eip = 0xa7e1b3u; recomp_jump(c, 0x473a32u); return;  /* 00a7e1b3 JMP 0x473a32 */
}
void fn_00a7e1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1b8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7e1b8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7e1bbu, 5u, 0xff98811fe9ull, 0x0ull);
    c->eip = 0xa7e1bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e1bb JMP 0x4062df */
}
void fn_00a7e1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e1c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e1c3u, 5u, 0xff988117e9ull, 0x0ull);
    c->eip = 0xa7e1c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e1c3 JMP 0x4062df */
}
void fn_00a7e1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1c8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7e1c8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7e1cbu, 5u, 0xff9a6534e9ull, 0x0ull);
    c->eip = 0xa7e1cbu; recomp_jump(c, 0x424704u); return;  /* 00a7e1cb JMP 0x424704 */
}
void fn_00a7e1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e1dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e1dfu, 5u, 0xff98444ae9ull, 0x0ull);
    c->eip = 0xa7e1dfu; recomp_jump(c, 0x40262eu); return;  /* 00a7e1df JMP 0x40262e */
}
void fn_00a7e1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e1e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e1e7u, 5u, 0xff988285e9ull, 0x0ull);
    c->eip = 0xa7e1e7u; recomp_jump(c, 0x406471u); return;  /* 00a7e1e7 JMP 0x406471 */
}
void fn_00a7e1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e1ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e1efu, 5u, 0xff9880ebe9ull, 0x0ull);
    c->eip = 0xa7e1efu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e1ef JMP 0x4062df */
}
void fn_00a7e1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e1f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e1f7u, 5u, 0xff9880e3e9ull, 0x0ull);
    c->eip = 0xa7e1f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e1f7 JMP 0x4062df */
}
void fn_00a7e1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e1fcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7e1fc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7e1ffu, 5u, 0xff9880dbe9ull, 0x0ull);
    c->eip = 0xa7e1ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e1ff JMP 0x4062df */
}
void fn_00a7e204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e204u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e204 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e207u, 5u, 0xff9880d3e9ull, 0x0ull);
    c->eip = 0xa7e207u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e207 JMP 0x4062df */
}
void fn_00a7e20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e20cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e20c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e20fu, 5u, 0xff9880cbe9ull, 0x0ull);
    c->eip = 0xa7e20fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e20f JMP 0x4062df */
}
void fn_00a7e214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e214u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e214 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e217u, 5u, 0xff9880c3e9ull, 0x0ull);
    c->eip = 0xa7e217u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e217 JMP 0x4062df */
}
void fn_00a7e21c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e21cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e21c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e21fu, 5u, 0xff9880bbe9ull, 0x0ull);
    c->eip = 0xa7e21fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e21f JMP 0x4062df */
}
void fn_00a7e224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e224u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e224 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e227u, 5u, 0xff9880b3e9ull, 0x0ull);
    c->eip = 0xa7e227u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e227 JMP 0x4062df */
}
void fn_00a7e22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e22cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e22c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e22fu, 5u, 0xff9880abe9ull, 0x0ull);
    c->eip = 0xa7e22fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e22f JMP 0x4062df */
}
void fn_00a7e234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e234u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e234 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e237u, 5u, 0xff9880a3e9ull, 0x0ull);
    c->eip = 0xa7e237u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e237 JMP 0x4062df */
}
void fn_00a7e23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e23cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e23c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e23fu, 5u, 0xff98809be9ull, 0x0ull);
    c->eip = 0xa7e23fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e23f JMP 0x4062df */
}
void fn_00a7e244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e244u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e244 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e247u, 5u, 0xff988093e9ull, 0x0ull);
    c->eip = 0xa7e247u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e247 JMP 0x4062df */
}
void fn_00a7e258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e258u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7e258 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7e25bu, 5u, 0xff9f5622e9ull, 0x0ull);
    c->eip = 0xa7e25bu; recomp_jump(c, 0x473882u); return;  /* 00a7e25b JMP 0x473882 */
}
void fn_00a7e26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e26cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7e26c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7e26fu, 5u, 0xff98806be9ull, 0x0ull);
    c->eip = 0xa7e26fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e26f JMP 0x4062df */
}
void fn_00a7e274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e274u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e274 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e277u, 5u, 0xff9843b2e9ull, 0x0ull);
    c->eip = 0xa7e277u; recomp_jump(c, 0x40262eu); return;  /* 00a7e277 JMP 0x40262e */
}
void fn_00a7e27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e27cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7e27c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7e27fu, 5u, 0xff9881ede9ull, 0x0ull);
    c->eip = 0xa7e27fu; recomp_jump(c, 0x406471u); return;  /* 00a7e27f JMP 0x406471 */
}
void fn_00a7e284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e284u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7e284 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7e287u, 5u, 0xff988053e9ull, 0x0ull);
    c->eip = 0xa7e287u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e287 JMP 0x4062df */
}
void fn_00a7e28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e28cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7e28c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7e28fu, 5u, 0xff98804be9ull, 0x0ull);
    c->eip = 0xa7e28fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e28f JMP 0x4062df */
}
void fn_00a7e294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e294u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7e294 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7e297u, 5u, 0xff988043e9ull, 0x0ull);
    c->eip = 0xa7e297u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e297 JMP 0x4062df */
}
void fn_00a7e29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e29cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7e29c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7e29fu, 5u, 0xff98803be9ull, 0x0ull);
    c->eip = 0xa7e29fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e29f JMP 0x4062df */
}
void fn_00a7e2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2a4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7e2a4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7e2a7u, 5u, 0xff988033e9ull, 0x0ull);
    c->eip = 0xa7e2a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e2a7 JMP 0x4062df */
}
void fn_00a7e2ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2acu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7e2ac LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7e2afu, 5u, 0xff98802be9ull, 0x0ull);
    c->eip = 0xa7e2afu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e2af JMP 0x4062df */
}
void fn_00a7e2b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2b4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7e2b4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7e2b7u, 5u, 0xff988023e9ull, 0x0ull);
    c->eip = 0xa7e2b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e2b7 JMP 0x4062df */
}
void fn_00a7e2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2bcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e2bc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e2bfu, 5u, 0xff98801be9ull, 0x0ull);
    c->eip = 0xa7e2bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e2bf JMP 0x4062df */
}
void fn_00a7e2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e2d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e2d3u, 5u, 0xff988007e9ull, 0x0ull);
    c->eip = 0xa7e2d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e2d3 JMP 0x4062df */
}
void fn_00a7e2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e2d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e2dbu, 5u, 0xff987fffe9ull, 0x0ull);
    c->eip = 0xa7e2dbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e2db JMP 0x4062df */
}
void fn_00a7e2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2e0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7e2e0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7e2e3u, 5u, 0xff9f55c1e9ull, 0x0ull);
    c->eip = 0xa7e2e3u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e2e3 JMP 0x4738a9 */
}
void fn_00a7e2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7e2e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7e2ebu, 5u, 0xff987fefe9ull, 0x0ull);
    c->eip = 0xa7e2ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e2eb JMP 0x4062df */
}
void fn_00a7e2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e2f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e2f3u, 5u, 0xff987fe7e9ull, 0x0ull);
    c->eip = 0xa7e2f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e2f3 JMP 0x4062df */
}
void fn_00a7e2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e2f8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7e2f8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7e2fbu, 5u, 0xff9f55a9e9ull, 0x0ull);
    c->eip = 0xa7e2fbu; recomp_jump(c, 0x4738a9u); return;  /* 00a7e2fb JMP 0x4738a9 */
}
void fn_00a7e300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e300u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7e300 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7e303u, 5u, 0xff9aa31be9ull, 0x0ull);
    c->eip = 0xa7e303u; recomp_jump(c, 0x428623u); return;  /* 00a7e303 JMP 0x428623 */
}
void fn_00a7e308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e308u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7e308 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7e30bu, 5u, 0xff9a63f4e9ull, 0x0ull);
    c->eip = 0xa7e30bu; recomp_jump(c, 0x424704u); return;  /* 00a7e30b JMP 0x424704 */
}
void fn_00a7e31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e31cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7e31c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7e31fu, 5u, 0xff9f5585e9ull, 0x0ull);
    c->eip = 0xa7e31fu; recomp_jump(c, 0x4738a9u); return;  /* 00a7e31f JMP 0x4738a9 */
}
void fn_00a7e324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e324u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e324 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e327u, 5u, 0xff987fb3e9ull, 0x0ull);
    c->eip = 0xa7e327u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e327 JMP 0x4062df */
}
void fn_00a7e32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e32cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e32c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e32fu, 5u, 0xff9f55f0e9ull, 0x0ull);
    c->eip = 0xa7e32fu; recomp_jump(c, 0x473924u); return;  /* 00a7e32f JMP 0x473924 */
}
void fn_00a7e340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e340u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e340 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e343u, 5u, 0xff987f97e9ull, 0x0ull);
    c->eip = 0xa7e343u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e343 JMP 0x4062df */
}
void fn_00a7e348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e348u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e348 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e34bu, 5u, 0xff987f8fe9ull, 0x0ull);
    c->eip = 0xa7e34bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e34b JMP 0x4062df */
}
void fn_00a7e350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e350u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7e350 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7e353u, 5u, 0xff9f5551e9ull, 0x0ull);
    c->eip = 0xa7e353u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e353 JMP 0x4738a9 */
}
void fn_00a7e358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e358u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7e358 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7e35bu, 5u, 0xff9f5549e9ull, 0x0ull);
    c->eip = 0xa7e35bu; recomp_jump(c, 0x4738a9u); return;  /* 00a7e35b JMP 0x4738a9 */
}
void fn_00a7e360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e360u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e360 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e363u, 5u, 0xff987f77e9ull, 0x0ull);
    c->eip = 0xa7e363u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e363 JMP 0x4062df */
}
void fn_00a7e368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e368u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7e368 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7e36bu, 5u, 0xff987f6fe9ull, 0x0ull);
    c->eip = 0xa7e36bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e36b JMP 0x4062df */
}
void fn_00a7e370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e370u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7e370 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7e373u, 5u, 0xff9f5531e9ull, 0x0ull);
    c->eip = 0xa7e373u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e373 JMP 0x4738a9 */
}
void fn_00a7e378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e378u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e378 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e37bu, 5u, 0xff987f5fe9ull, 0x0ull);
    c->eip = 0xa7e37bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e37b JMP 0x4062df */
}
void fn_00a7e380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e380u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e380 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e383u, 5u, 0xff987f57e9ull, 0x0ull);
    c->eip = 0xa7e383u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e383 JMP 0x4062df */
}
void fn_00a7e388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e388u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7e388 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7e38bu, 5u, 0xff9f5519e9ull, 0x0ull);
    c->eip = 0xa7e38bu; recomp_jump(c, 0x4738a9u); return;  /* 00a7e38b JMP 0x4738a9 */
}
void fn_00a7e390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e390u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7e390 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7e393u, 5u, 0xff9a636ce9ull, 0x0ull);
    c->eip = 0xa7e393u; recomp_jump(c, 0x424704u); return;  /* 00a7e393 JMP 0x424704 */
}
void fn_00a7e3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e3a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e3a7u, 5u, 0xff987f33e9ull, 0x0ull);
    c->eip = 0xa7e3a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e3a7 JMP 0x4062df */
}
void fn_00a7e3ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e3ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e3afu, 5u, 0xff987f2be9ull, 0x0ull);
    c->eip = 0xa7e3afu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e3af JMP 0x4062df */
}
void fn_00a7e3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3b4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7e3b4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7e3b7u, 5u, 0xff9f54ede9ull, 0x0ull);
    c->eip = 0xa7e3b7u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e3b7 JMP 0x4738a9 */
}
void fn_00a7e3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3bcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7e3bc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7e3bfu, 5u, 0xff9aa25fe9ull, 0x0ull);
    c->eip = 0xa7e3bfu; recomp_jump(c, 0x428623u); return;  /* 00a7e3bf JMP 0x428623 */
}
void fn_00a7e3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3c4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7e3c4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e3c7u, 5u, 0xff9f54dde9ull, 0x0ull);
    c->eip = 0xa7e3c7u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e3c7 JMP 0x4738a9 */
}
void fn_00a7e3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3ccu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7e3cc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7e3cfu, 5u, 0xff9a6330e9ull, 0x0ull);
    c->eip = 0xa7e3cfu; recomp_jump(c, 0x424704u); return;  /* 00a7e3cf JMP 0x424704 */
}
void fn_00a7e3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e3e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e3e3u, 5u, 0xff987ef7e9ull, 0x0ull);
    c->eip = 0xa7e3e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e3e3 JMP 0x4062df */
}
void fn_00a7e3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3e8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7e3e8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7e3ebu, 5u, 0xff9f54b9e9ull, 0x0ull);
    c->eip = 0xa7e3ebu; recomp_jump(c, 0x4738a9u); return;  /* 00a7e3eb JMP 0x4738a9 */
}
void fn_00a7e3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e3f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e3f3u, 5u, 0xff987ee7e9ull, 0x0ull);
    c->eip = 0xa7e3f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e3f3 JMP 0x4062df */
}
void fn_00a7e3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e3f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7e3f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7e3fbu, 5u, 0xff987edfe9ull, 0x0ull);
    c->eip = 0xa7e3fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e3fb JMP 0x4062df */
}
void fn_00a7e400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e400u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e400 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e403u, 5u, 0xff987ed7e9ull, 0x0ull);
    c->eip = 0xa7e403u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e403 JMP 0x4062df */
}
void fn_00a7e408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e408u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00a7e408 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e40bu, 5u, 0xff984202e8ull, 0x0ull);
    {   /* 00a7e40b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e410u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7e410u);
    s3_instruction(c, 0x00a7e410u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7e410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7e411u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e411 RET */
}
void fn_00a7e412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e412u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7e412 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7e415u, 5u, 0xff9f562ee9ull, 0x0ull);
    c->eip = 0xa7e415u; recomp_jump(c, 0x473a48u); return;  /* 00a7e415 JMP 0x473a48 */
}
void fn_00a7e41a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e41au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e41a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e41du, 5u, 0xff987ebde9ull, 0x0ull);
    c->eip = 0xa7e41du; recomp_jump(c, 0x4062dfu); return;  /* 00a7e41d JMP 0x4062df */
}
void fn_00a7e422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e422u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7e422 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7e425u, 5u, 0xff9f547fe9ull, 0x0ull);
    c->eip = 0xa7e425u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e425 JMP 0x4738a9 */
}
void fn_00a7e434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e434u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e434 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e437u, 5u, 0xff987ea3e9ull, 0x0ull);
    c->eip = 0xa7e437u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e437 JMP 0x4062df */
}
void fn_00a7e43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e43cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e43c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e43fu, 5u, 0xff987e9be9ull, 0x0ull);
    c->eip = 0xa7e43fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e43f JMP 0x4062df */
}
void fn_00a7e444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e444u, 6u, 0xfffff8688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff868u);  /* 00a7e444 LEA ECX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x00a7e44au, 5u, 0xff9f130ce9ull, 0x0ull);
    c->eip = 0xa7e44au; recomp_jump(c, 0x46f75bu); return;  /* 00a7e44a JMP 0x46f75b */
}
void fn_00a7e44f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e44fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e44f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e452u, 5u, 0xff9f5452e9ull, 0x0ull);
    c->eip = 0xa7e452u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e452 JMP 0x4738a9 */
}
void fn_00a7e457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e457u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7e457 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7e45au, 5u, 0xff9a62a5e9ull, 0x0ull);
    c->eip = 0xa7e45au; recomp_jump(c, 0x424704u); return;  /* 00a7e45a JMP 0x424704 */
}
void fn_00a7e45f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e45fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e45f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e462u, 5u, 0xff987e78e9ull, 0x0ull);
    c->eip = 0xa7e462u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e462 JMP 0x4062df */
}
void fn_00a7e467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e467u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e467 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e46au, 5u, 0xff987e70e9ull, 0x0ull);
    c->eip = 0xa7e46au; recomp_jump(c, 0x4062dfu); return;  /* 00a7e46a JMP 0x4062df */
}
void fn_00a7e46f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e46fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e46f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e472u, 5u, 0xff987e68e9ull, 0x0ull);
    c->eip = 0xa7e472u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e472 JMP 0x4062df */
}
void fn_00a7e477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e477u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7e477 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7e47au, 5u, 0xff9f542ae9ull, 0x0ull);
    c->eip = 0xa7e47au; recomp_jump(c, 0x4738a9u); return;  /* 00a7e47a JMP 0x4738a9 */
}
void fn_00a7e47f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e47fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7e47f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e482u, 5u, 0xff987e58e9ull, 0x0ull);
    c->eip = 0xa7e482u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e482 JMP 0x4062df */
}
void fn_00a7e487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e487u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e487 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e48au, 5u, 0xff987e50e9ull, 0x0ull);
    c->eip = 0xa7e48au; recomp_jump(c, 0x4062dfu); return;  /* 00a7e48a JMP 0x4062df */
}
void fn_00a7e48f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e48fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e48f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e492u, 5u, 0xff987e48e9ull, 0x0ull);
    c->eip = 0xa7e492u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e492 JMP 0x4062df */
}
void fn_00a7e497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e497u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7e497 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e49au, 5u, 0xff987e40e9ull, 0x0ull);
    c->eip = 0xa7e49au; recomp_jump(c, 0x4062dfu); return;  /* 00a7e49a JMP 0x4062df */
}
void fn_00a7e49f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e49fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e49f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e4a2u, 5u, 0xff987e38e9ull, 0x0ull);
    c->eip = 0xa7e4a2u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e4a2 JMP 0x4062df */
}
void fn_00a7e4a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e4a7u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7e4a7 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7e4aau, 5u, 0xff987e30e9ull, 0x0ull);
    c->eip = 0xa7e4aau; recomp_jump(c, 0x4062dfu); return;  /* 00a7e4aa JMP 0x4062df */
}
void fn_00a7e4af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e4afu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e4af LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e4b2u, 5u, 0xff987e28e9ull, 0x0ull);
    c->eip = 0xa7e4b2u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e4b2 JMP 0x4062df */
}
void fn_00a7e4b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e4b7u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7e4b7 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e4bau, 5u, 0xff9f53eae9ull, 0x0ull);
    c->eip = 0xa7e4bau; recomp_jump(c, 0x4738a9u); return;  /* 00a7e4ba JMP 0x4738a9 */
}
void fn_00a7e4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e4ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e4cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e4cfu, 5u, 0xff987e0be9ull, 0x0ull);
    c->eip = 0xa7e4cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e4cf JMP 0x4062df */
}
void fn_00a7e4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e4d4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a7e4d4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e4d7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7e4d7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e4dau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7e4da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e4dcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7e4ea; }  /* 00a7e4dc JE 0xa7e4ea */
    s3_instruction(c, 0x00a7e4e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7e4e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e4e5u, 5u, 0xff987df5e9ull, 0x0ull);
    c->eip = 0xa7e4e5u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e4e5 JMP 0x4062df */
L_00a7e4ea: ;
    s3_instruction(c, 0x00a7e4eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e4ea RET */
}
void fn_00a7e4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e4f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e4f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e4fbu, 5u, 0xff987ddfe9ull, 0x0ull);
    c->eip = 0xa7e4fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e4fb JMP 0x4062df */
}
void fn_00a7e50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e50cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e50c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e50fu, 5u, 0xff9f141be9ull, 0x0ull);
    c->eip = 0xa7e50fu; recomp_jump(c, 0x46f92fu); return;  /* 00a7e50f JMP 0x46f92f */
}
void fn_00a7e514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e514u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a7e514 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e519u, 2u, 0x346aull, 0x0ull);
    {   /* 00a7e519 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e51bu, 2u, 0x86aull, 0x0ull);
    {   /* 00a7e51b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e51du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e51d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e520u, 5u, 0xe705ull, 0x0ull);
    {   /* 00a7e520 ADD EAX,0xe7 */
        uint32_t a_ = c->r[0], b_ = 0xe7u;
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
    s3_instruction(c, 0x00a7e525u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7e525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e526u, 5u, 0xfffe2b6de8ull, 0x0ull);
    {   /* 00a7e526 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e52bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7e52bu);
    s3_instruction(c, 0x00a7e52bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e52b RET */
}
void fn_00a7e52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e52cu, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a7e52c PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e531u, 2u, 0x346aull, 0x0ull);
    {   /* 00a7e531 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e533u, 2u, 0x86aull, 0x0ull);
    {   /* 00a7e533 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e535u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e535 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e538u, 5u, 0x28705ull, 0x0ull);
    {   /* 00a7e538 ADD EAX,0x287 */
        uint32_t a_ = c->r[0], b_ = 0x287u;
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
    s3_instruction(c, 0x00a7e53du, 1u, 0x50ull, 0x0ull);
    {   /* 00a7e53d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e53eu, 5u, 0xfffe2b55e8ull, 0x0ull);
    {   /* 00a7e53e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e543u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7e543u);
    s3_instruction(c, 0x00a7e543u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e543 RET */
}
void fn_00a7e544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e544u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a7e544 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e549u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7e549 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e54bu, 2u, 0x86aull, 0x0ull);
    {   /* 00a7e54b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e54du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e54d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e550u, 5u, 0x42705ull, 0x0ull);
    {   /* 00a7e550 ADD EAX,0x427 */
        uint32_t a_ = c->r[0], b_ = 0x427u;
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
    s3_instruction(c, 0x00a7e555u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7e555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e556u, 5u, 0xfffe2b3de8ull, 0x0ull);
    {   /* 00a7e556 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e55bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7e55bu);
    s3_instruction(c, 0x00a7e55bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e55b RET */
}
void fn_00a7e55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e55cu, 5u, 0x47380468ull, 0x0ull);
    {   /* 00a7e55c PUSH 0x473804 */
        uint32_t v_ = 0x473804u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e561u, 2u, 0x66aull, 0x0ull);
    {   /* 00a7e561 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e563u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7e563 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e565u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e565 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e568u, 5u, 0x44705ull, 0x0ull);
    {   /* 00a7e568 ADD EAX,0x447 */
        uint32_t a_ = c->r[0], b_ = 0x447u;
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
    s3_instruction(c, 0x00a7e56du, 1u, 0x50ull, 0x0ull);
    {   /* 00a7e56d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e56eu, 5u, 0xfffe2b25e8ull, 0x0ull);
    {   /* 00a7e56e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e573u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7e573u);
    s3_instruction(c, 0x00a7e573u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e573 RET */
}
void fn_00a7e574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e574u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e574 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e577u, 6u, 0x467c181ull, 0x0ull);
    {   /* 00a7e577 ADD ECX,0x467 */
        uint32_t a_ = c->r[1], b_ = 0x467u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e57du, 5u, 0xff9f5287e9ull, 0x0ull);
    c->eip = 0xa7e57du; recomp_jump(c, 0x473809u); return;  /* 00a7e57d JMP 0x473809 */
}
void fn_00a7e582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e582u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e582 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e585u, 6u, 0x47fc181ull, 0x0ull);
    {   /* 00a7e585 ADD ECX,0x47f */
        uint32_t a_ = c->r[1], b_ = 0x47fu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e58bu, 5u, 0xff9f5279e9ull, 0x0ull);
    c->eip = 0xa7e58bu; recomp_jump(c, 0x473809u); return;  /* 00a7e58b JMP 0x473809 */
}
void fn_00a7e590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e593u, 6u, 0x497c181ull, 0x0ull);
    {   /* 00a7e593 ADD ECX,0x497 */
        uint32_t a_ = c->r[1], b_ = 0x497u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e599u, 5u, 0xff9f526be9ull, 0x0ull);
    c->eip = 0xa7e599u; recomp_jump(c, 0x473809u); return;  /* 00a7e599 JMP 0x473809 */
}
void fn_00a7e59e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e59eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e59e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e5a1u, 6u, 0x4afc181ull, 0x0ull);
    {   /* 00a7e5a1 ADD ECX,0x4af */
        uint32_t a_ = c->r[1], b_ = 0x4afu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e5a7u, 5u, 0xff9f5268e9ull, 0x0ull);
    c->eip = 0xa7e5a7u; recomp_jump(c, 0x473814u); return;  /* 00a7e5a7 JMP 0x473814 */
}
void fn_00a7e5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e5acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e5ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e5afu, 6u, 0x4c7c181ull, 0x0ull);
    {   /* 00a7e5af ADD ECX,0x4c7 */
        uint32_t a_ = c->r[1], b_ = 0x4c7u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e5b5u, 5u, 0xff9f5265e9ull, 0x0ull);
    c->eip = 0xa7e5b5u; recomp_jump(c, 0x47381fu); return;  /* 00a7e5b5 JMP 0x47381f */
}
void fn_00a7e5ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e5bau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e5ba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e5bdu, 6u, 0x4dfc181ull, 0x0ull);
    {   /* 00a7e5bd ADD ECX,0x4df */
        uint32_t a_ = c->r[1], b_ = 0x4dfu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e5c3u, 5u, 0xff9f5262e9ull, 0x0ull);
    c->eip = 0xa7e5c3u; recomp_jump(c, 0x47382au); return;  /* 00a7e5c3 JMP 0x47382a */
}
void fn_00a7e5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e5c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e5c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e5cbu, 6u, 0x4f7c181ull, 0x0ull);
    {   /* 00a7e5cb ADD ECX,0x4f7 */
        uint32_t a_ = c->r[1], b_ = 0x4f7u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e5d1u, 5u, 0xff9f525fe9ull, 0x0ull);
    c->eip = 0xa7e5d1u; recomp_jump(c, 0x473835u); return;  /* 00a7e5d1 JMP 0x473835 */
}
void fn_00a7e5d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e5d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e5d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e5d9u, 6u, 0x513c181ull, 0x0ull);
    {   /* 00a7e5d9 ADD ECX,0x513 */
        uint32_t a_ = c->r[1], b_ = 0x513u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e5dfu, 5u, 0xff9f525ce9ull, 0x0ull);
    c->eip = 0xa7e5dfu; recomp_jump(c, 0x473840u); return;  /* 00a7e5df JMP 0x473840 */
}
void fn_00a7e5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e5e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e5e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e5e7u, 6u, 0x527c181ull, 0x0ull);
    {   /* 00a7e5e7 ADD ECX,0x527 */
        uint32_t a_ = c->r[1], b_ = 0x527u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e5edu, 5u, 0xff9f5259e9ull, 0x0ull);
    c->eip = 0xa7e5edu; recomp_jump(c, 0x47384bu); return;  /* 00a7e5ed JMP 0x47384b */
}
void fn_00a7e5f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e5f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e5f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e5f5u, 6u, 0x53bc181ull, 0x0ull);
    {   /* 00a7e5f5 ADD ECX,0x53b */
        uint32_t a_ = c->r[1], b_ = 0x53bu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e5fbu, 5u, 0xff9f5256e9ull, 0x0ull);
    c->eip = 0xa7e5fbu; recomp_jump(c, 0x473856u); return;  /* 00a7e5fb JMP 0x473856 */
}
void fn_00a7e600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e600u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e600 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e603u, 6u, 0x54fc181ull, 0x0ull);
    {   /* 00a7e603 ADD ECX,0x54f */
        uint32_t a_ = c->r[1], b_ = 0x54fu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e609u, 5u, 0xff9f5253e9ull, 0x0ull);
    c->eip = 0xa7e609u; recomp_jump(c, 0x473861u); return;  /* 00a7e609 JMP 0x473861 */
}
void fn_00a7e60e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e60eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e60e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e611u, 6u, 0x5bfc181ull, 0x0ull);
    {   /* 00a7e611 ADD ECX,0x5bf */
        uint32_t a_ = c->r[1], b_ = 0x5bfu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e617u, 5u, 0xff9f51ede9ull, 0x0ull);
    c->eip = 0xa7e617u; recomp_jump(c, 0x473809u); return;  /* 00a7e617 JMP 0x473809 */
}
void fn_00a7e61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e61cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e61c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e61fu, 6u, 0x5d7c181ull, 0x0ull);
    {   /* 00a7e61f ADD ECX,0x5d7 */
        uint32_t a_ = c->r[1], b_ = 0x5d7u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e625u, 5u, 0xff987cb5e9ull, 0x0ull);
    c->eip = 0xa7e625u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e625 JMP 0x4062df */
}
void fn_00a7e62a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e62au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e62a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e62du, 6u, 0x5dbc181ull, 0x0ull);
    {   /* 00a7e62d ADD ECX,0x5db */
        uint32_t a_ = c->r[1], b_ = 0x5dbu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e633u, 5u, 0xff9f5234e9ull, 0x0ull);
    c->eip = 0xa7e633u; recomp_jump(c, 0x47386cu); return;  /* 00a7e633 JMP 0x47386c */
}
void fn_00a7e638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e638u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e638 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e63bu, 6u, 0x5ffc181ull, 0x0ull);
    {   /* 00a7e63b ADD ECX,0x5ff */
        uint32_t a_ = c->r[1], b_ = 0x5ffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e641u, 5u, 0xff9f5231e9ull, 0x0ull);
    c->eip = 0xa7e641u; recomp_jump(c, 0x473877u); return;  /* 00a7e641 JMP 0x473877 */
}
void fn_00a7e650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e650u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e650 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e653u, 5u, 0xff9f12d7e9ull, 0x0ull);
    c->eip = 0xa7e653u; recomp_jump(c, 0x46f92fu); return;  /* 00a7e653 JMP 0x46f92f */
}
void fn_00a7e658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e658u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a7e658 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e65du, 2u, 0x346aull, 0x0ull);
    {   /* 00a7e65d PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e65fu, 2u, 0x86aull, 0x0ull);
    {   /* 00a7e65f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e661u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e661 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e664u, 5u, 0xe705ull, 0x0ull);
    {   /* 00a7e664 ADD EAX,0xe7 */
        uint32_t a_ = c->r[0], b_ = 0xe7u;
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
    s3_instruction(c, 0x00a7e669u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7e669 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e66au, 5u, 0xfffe2a29e8ull, 0x0ull);
    {   /* 00a7e66a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e66fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7e66fu);
    s3_instruction(c, 0x00a7e66fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e66f RET */
}
void fn_00a7e670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e670u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a7e670 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e675u, 2u, 0x346aull, 0x0ull);
    {   /* 00a7e675 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e677u, 2u, 0x86aull, 0x0ull);
    {   /* 00a7e677 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e679u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e679 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e67cu, 5u, 0x28705ull, 0x0ull);
    {   /* 00a7e67c ADD EAX,0x287 */
        uint32_t a_ = c->r[0], b_ = 0x287u;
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
    s3_instruction(c, 0x00a7e681u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7e681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e682u, 5u, 0xfffe2a11e8ull, 0x0ull);
    {   /* 00a7e682 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e687u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7e687u);
    s3_instruction(c, 0x00a7e687u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e687 RET */
}
void fn_00a7e688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e688u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00a7e688 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e68du, 2u, 0x46aull, 0x0ull);
    {   /* 00a7e68d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e68fu, 2u, 0x86aull, 0x0ull);
    {   /* 00a7e68f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e691u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e691 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e694u, 5u, 0x42705ull, 0x0ull);
    {   /* 00a7e694 ADD EAX,0x427 */
        uint32_t a_ = c->r[0], b_ = 0x427u;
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
    s3_instruction(c, 0x00a7e699u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7e699 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e69au, 5u, 0xfffe29f9e8ull, 0x0ull);
    {   /* 00a7e69a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e69fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7e69fu);
    s3_instruction(c, 0x00a7e69fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e69f RET */
}
void fn_00a7e6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e6a0u, 5u, 0x47380468ull, 0x0ull);
    {   /* 00a7e6a0 PUSH 0x473804 */
        uint32_t v_ = 0x473804u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e6a5u, 2u, 0x66aull, 0x0ull);
    {   /* 00a7e6a5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e6a7u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7e6a7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e6a9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e6a9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e6acu, 5u, 0x44705ull, 0x0ull);
    {   /* 00a7e6ac ADD EAX,0x447 */
        uint32_t a_ = c->r[0], b_ = 0x447u;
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
    s3_instruction(c, 0x00a7e6b1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7e6b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e6b2u, 5u, 0xfffe29e1e8ull, 0x0ull);
    {   /* 00a7e6b2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e6b7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7e6b7u);
    s3_instruction(c, 0x00a7e6b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e6b7 RET */
}
void fn_00a7e6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e6b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e6b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e6bbu, 6u, 0x467c181ull, 0x0ull);
    {   /* 00a7e6bb ADD ECX,0x467 */
        uint32_t a_ = c->r[1], b_ = 0x467u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e6c1u, 5u, 0xff9f5143e9ull, 0x0ull);
    c->eip = 0xa7e6c1u; recomp_jump(c, 0x473809u); return;  /* 00a7e6c1 JMP 0x473809 */
}
void fn_00a7e6c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e6c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e6c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e6c9u, 6u, 0x47fc181ull, 0x0ull);
    {   /* 00a7e6c9 ADD ECX,0x47f */
        uint32_t a_ = c->r[1], b_ = 0x47fu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e6cfu, 5u, 0xff9f5135e9ull, 0x0ull);
    c->eip = 0xa7e6cfu; recomp_jump(c, 0x473809u); return;  /* 00a7e6cf JMP 0x473809 */
}
void fn_00a7e6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e6d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e6d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e6d7u, 6u, 0x497c181ull, 0x0ull);
    {   /* 00a7e6d7 ADD ECX,0x497 */
        uint32_t a_ = c->r[1], b_ = 0x497u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e6ddu, 5u, 0xff9f5127e9ull, 0x0ull);
    c->eip = 0xa7e6ddu; recomp_jump(c, 0x473809u); return;  /* 00a7e6dd JMP 0x473809 */
}
void fn_00a7e6e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e6e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e6e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e6e5u, 6u, 0x4afc181ull, 0x0ull);
    {   /* 00a7e6e5 ADD ECX,0x4af */
        uint32_t a_ = c->r[1], b_ = 0x4afu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e6ebu, 5u, 0xff9f5124e9ull, 0x0ull);
    c->eip = 0xa7e6ebu; recomp_jump(c, 0x473814u); return;  /* 00a7e6eb JMP 0x473814 */
}
void fn_00a7e6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e6f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e6f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e6f3u, 6u, 0x4c7c181ull, 0x0ull);
    {   /* 00a7e6f3 ADD ECX,0x4c7 */
        uint32_t a_ = c->r[1], b_ = 0x4c7u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e6f9u, 5u, 0xff9f5121e9ull, 0x0ull);
    c->eip = 0xa7e6f9u; recomp_jump(c, 0x47381fu); return;  /* 00a7e6f9 JMP 0x47381f */
}
void fn_00a7e6fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e6feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e6fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e701u, 6u, 0x4dfc181ull, 0x0ull);
    {   /* 00a7e701 ADD ECX,0x4df */
        uint32_t a_ = c->r[1], b_ = 0x4dfu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e707u, 5u, 0xff9f511ee9ull, 0x0ull);
    c->eip = 0xa7e707u; recomp_jump(c, 0x47382au); return;  /* 00a7e707 JMP 0x47382a */
}
void fn_00a7e70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e70cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e70c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e70fu, 6u, 0x4f7c181ull, 0x0ull);
    {   /* 00a7e70f ADD ECX,0x4f7 */
        uint32_t a_ = c->r[1], b_ = 0x4f7u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e715u, 5u, 0xff9f511be9ull, 0x0ull);
    c->eip = 0xa7e715u; recomp_jump(c, 0x473835u); return;  /* 00a7e715 JMP 0x473835 */
}
void fn_00a7e71a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e71au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e71a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e71du, 6u, 0x513c181ull, 0x0ull);
    {   /* 00a7e71d ADD ECX,0x513 */
        uint32_t a_ = c->r[1], b_ = 0x513u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e723u, 5u, 0xff9f5118e9ull, 0x0ull);
    c->eip = 0xa7e723u; recomp_jump(c, 0x473840u); return;  /* 00a7e723 JMP 0x473840 */
}
void fn_00a7e728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e728u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e728 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e72bu, 6u, 0x527c181ull, 0x0ull);
    {   /* 00a7e72b ADD ECX,0x527 */
        uint32_t a_ = c->r[1], b_ = 0x527u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e731u, 5u, 0xff9f5115e9ull, 0x0ull);
    c->eip = 0xa7e731u; recomp_jump(c, 0x47384bu); return;  /* 00a7e731 JMP 0x47384b */
}
void fn_00a7e736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e736u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e736 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e739u, 6u, 0x53bc181ull, 0x0ull);
    {   /* 00a7e739 ADD ECX,0x53b */
        uint32_t a_ = c->r[1], b_ = 0x53bu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e73fu, 5u, 0xff9f5112e9ull, 0x0ull);
    c->eip = 0xa7e73fu; recomp_jump(c, 0x473856u); return;  /* 00a7e73f JMP 0x473856 */
}
void fn_00a7e744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e744u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e744 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e747u, 6u, 0x54fc181ull, 0x0ull);
    {   /* 00a7e747 ADD ECX,0x54f */
        uint32_t a_ = c->r[1], b_ = 0x54fu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e74du, 5u, 0xff9f510fe9ull, 0x0ull);
    c->eip = 0xa7e74du; recomp_jump(c, 0x473861u); return;  /* 00a7e74d JMP 0x473861 */
}
void fn_00a7e752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e752u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e752 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e755u, 6u, 0x5bfc181ull, 0x0ull);
    {   /* 00a7e755 ADD ECX,0x5bf */
        uint32_t a_ = c->r[1], b_ = 0x5bfu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e75bu, 5u, 0xff9f50a9e9ull, 0x0ull);
    c->eip = 0xa7e75bu; recomp_jump(c, 0x473809u); return;  /* 00a7e75b JMP 0x473809 */
}
void fn_00a7e760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e760u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e760 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e763u, 6u, 0x5d7c181ull, 0x0ull);
    {   /* 00a7e763 ADD ECX,0x5d7 */
        uint32_t a_ = c->r[1], b_ = 0x5d7u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e769u, 5u, 0xff987b71e9ull, 0x0ull);
    c->eip = 0xa7e769u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e769 JMP 0x4062df */
}
void fn_00a7e76e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e76eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e76e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e771u, 6u, 0x5dbc181ull, 0x0ull);
    {   /* 00a7e771 ADD ECX,0x5db */
        uint32_t a_ = c->r[1], b_ = 0x5dbu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e777u, 5u, 0xff9f50f0e9ull, 0x0ull);
    c->eip = 0xa7e777u; recomp_jump(c, 0x47386cu); return;  /* 00a7e777 JMP 0x47386c */
}
void fn_00a7e77c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e77cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7e77c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e77fu, 6u, 0x5ffc181ull, 0x0ull);
    {   /* 00a7e77f ADD ECX,0x5ff */
        uint32_t a_ = c->r[1], b_ = 0x5ffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7e785u, 5u, 0xff9f50ede9ull, 0x0ull);
    c->eip = 0xa7e785u; recomp_jump(c, 0x473877u); return;  /* 00a7e785 JMP 0x473877 */
}
void fn_00a7e794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e794u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e794 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e797u, 5u, 0xff987b43e9ull, 0x0ull);
    c->eip = 0xa7e797u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e797 JMP 0x4062df */
}
void fn_00a7e79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e79cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e79c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e79fu, 5u, 0xff987b3be9ull, 0x0ull);
    c->eip = 0xa7e79fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e79f JMP 0x4062df */
}
void fn_00a7e7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e7a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e7a7u, 5u, 0xff987b33e9ull, 0x0ull);
    c->eip = 0xa7e7a7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e7a7 JMP 0x4062df */
}
void fn_00a7e7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e7ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e7afu, 5u, 0xff987b2be9ull, 0x0ull);
    c->eip = 0xa7e7afu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e7af JMP 0x4062df */
}
void fn_00a7e7b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e7b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e7b7u, 5u, 0xff987b23e9ull, 0x0ull);
    c->eip = 0xa7e7b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e7b7 JMP 0x4062df */
}
void fn_00a7e7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e7bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e7bfu, 5u, 0xff987b1be9ull, 0x0ull);
    c->eip = 0xa7e7bfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e7bf JMP 0x4062df */
}
void fn_00a7e7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7c4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7e7c4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7e7c7u, 5u, 0xff987b13e9ull, 0x0ull);
    c->eip = 0xa7e7c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e7c7 JMP 0x4062df */
}
void fn_00a7e7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7ccu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7e7cc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7e7cfu, 5u, 0xff9a5f30e9ull, 0x0ull);
    c->eip = 0xa7e7cfu; recomp_jump(c, 0x424704u); return;  /* 00a7e7cf JMP 0x424704 */
}
void fn_00a7e7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e7e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e7e3u, 5u, 0xff987af7e9ull, 0x0ull);
    c->eip = 0xa7e7e3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e7e3 JMP 0x4062df */
}
void fn_00a7e7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7e8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7e7e8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7e7ebu, 5u, 0xff9f50b9e9ull, 0x0ull);
    c->eip = 0xa7e7ebu; recomp_jump(c, 0x4738a9u); return;  /* 00a7e7eb JMP 0x4738a9 */
}
void fn_00a7e7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e7f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e7f3u, 5u, 0xff987ae7e9ull, 0x0ull);
    c->eip = 0xa7e7f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e7f3 JMP 0x4062df */
}
void fn_00a7e7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e7f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e7f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e7fbu, 5u, 0xff987adfe9ull, 0x0ull);
    c->eip = 0xa7e7fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e7fb JMP 0x4062df */
}
void fn_00a7e800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e800u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00a7e800 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e803u, 5u, 0xff983e0ae8ull, 0x0ull);
    {   /* 00a7e803 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e808u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7e808u);
    s3_instruction(c, 0x00a7e808u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7e808 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7e809u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e809 RET */
}
void fn_00a7e80a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e80au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7e80a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7e80du, 5u, 0xff9f523be9ull, 0x0ull);
    c->eip = 0xa7e80du; recomp_jump(c, 0x473a4du); return;  /* 00a7e80d JMP 0x473a4d */
}
void fn_00a7e812(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e812u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e812 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e815u, 5u, 0xff987ac5e9ull, 0x0ull);
    c->eip = 0xa7e815u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e815 JMP 0x4062df */
}
void fn_00a7e81a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e81au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e81a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e81du, 5u, 0xff987abde9ull, 0x0ull);
    c->eip = 0xa7e81du; recomp_jump(c, 0x4062dfu); return;  /* 00a7e81d JMP 0x4062df */
}
void fn_00a7e822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e822u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7e822 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7e825u, 5u, 0xff9f507fe9ull, 0x0ull);
    c->eip = 0xa7e825u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e825 JMP 0x4738a9 */
}
void fn_00a7e82a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e82au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7e82a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7e82du, 5u, 0xff9a5ed2e9ull, 0x0ull);
    c->eip = 0xa7e82du; recomp_jump(c, 0x424704u); return;  /* 00a7e82d JMP 0x424704 */
}
void fn_00a7e83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e83cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e83c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e83fu, 5u, 0xff987a9be9ull, 0x0ull);
    c->eip = 0xa7e83fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e83f JMP 0x4062df */
}
void fn_00a7e844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e844u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7e844 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7e847u, 5u, 0xff9f505de9ull, 0x0ull);
    c->eip = 0xa7e847u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e847 JMP 0x4738a9 */
}
void fn_00a7e84c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e84cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e84c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e84fu, 5u, 0xff987a8be9ull, 0x0ull);
    c->eip = 0xa7e84fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e84f JMP 0x4062df */
}
void fn_00a7e854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e854u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a7e854 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e857u, 5u, 0xff983db6e8ull, 0x0ull);
    {   /* 00a7e857 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e85cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7e85cu);
    s3_instruction(c, 0x00a7e85cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7e85c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7e85du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e85d RET */
}
void fn_00a7e85e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e85eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7e85e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7e861u, 5u, 0xff9f51e7e9ull, 0x0ull);
    c->eip = 0xa7e861u; recomp_jump(c, 0x473a4du); return;  /* 00a7e861 JMP 0x473a4d */
}
void fn_00a7e866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e866u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e866 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e869u, 5u, 0xff987a71e9ull, 0x0ull);
    c->eip = 0xa7e869u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e869 JMP 0x4062df */
}
void fn_00a7e86e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e86eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7e86e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7e871u, 5u, 0xff987a69e9ull, 0x0ull);
    c->eip = 0xa7e871u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e871 JMP 0x4062df */
}
void fn_00a7e876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e876u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e876 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e879u, 5u, 0xff987a61e9ull, 0x0ull);
    c->eip = 0xa7e879u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e879 JMP 0x4062df */
}
void fn_00a7e87e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e87eu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7e87e MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7e881u, 5u, 0xff9f5023e9ull, 0x0ull);
    c->eip = 0xa7e881u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e881 JMP 0x4738a9 */
}
void fn_00a7e886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e886u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7e886 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7e889u, 5u, 0xff9a5e76e9ull, 0x0ull);
    c->eip = 0xa7e889u; recomp_jump(c, 0x424704u); return;  /* 00a7e889 JMP 0x424704 */
}
void fn_00a7e898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e898u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e898 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e89bu, 5u, 0xff987a3fe9ull, 0x0ull);
    c->eip = 0xa7e89bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e89b JMP 0x4062df */
}
void fn_00a7e8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e8a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e8a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e8a3u, 5u, 0xff9f5001e9ull, 0x0ull);
    c->eip = 0xa7e8a3u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e8a3 JMP 0x4738a9 */
}
void fn_00a7e8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e8a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e8a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e8abu, 5u, 0xff987a2fe9ull, 0x0ull);
    c->eip = 0xa7e8abu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e8ab JMP 0x4062df */
}
void fn_00a7e8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e8b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e8b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e8b3u, 5u, 0xff987a27e9ull, 0x0ull);
    c->eip = 0xa7e8b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e8b3 JMP 0x4062df */
}
void fn_00a7e8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e8c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e8c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e8c7u, 5u, 0xff987a13e9ull, 0x0ull);
    c->eip = 0xa7e8c7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e8c7 JMP 0x4062df */
}
void fn_00a7e8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e8ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e8cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e8cfu, 5u, 0xff987a0be9ull, 0x0ull);
    c->eip = 0xa7e8cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e8cf JMP 0x4062df */
}
void fn_00a7e8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e8d4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e8d4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e8d7u, 5u, 0xff9f4fcde9ull, 0x0ull);
    c->eip = 0xa7e8d7u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e8d7 JMP 0x4738a9 */
}
void fn_00a7e8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e8dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e8dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e8dfu, 5u, 0xff9879fbe9ull, 0x0ull);
    c->eip = 0xa7e8dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e8df JMP 0x4062df */
}
void fn_00a7e8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e8e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7e8e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7e8e7u, 5u, 0xff9879f3e9ull, 0x0ull);
    c->eip = 0xa7e8e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e8e7 JMP 0x4062df */
}
void fn_00a7e8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e8f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e8f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e8fbu, 5u, 0xff9879dfe9ull, 0x0ull);
    c->eip = 0xa7e8fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e8fb JMP 0x4062df */
}
void fn_00a7e900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e900u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7e900 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7e903u, 5u, 0xff9f4fa1e9ull, 0x0ull);
    c->eip = 0xa7e903u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e903 JMP 0x4738a9 */
}
void fn_00a7e908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e908u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e908 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e90bu, 5u, 0xff9879cfe9ull, 0x0ull);
    c->eip = 0xa7e90bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e90b JMP 0x4062df */
}
void fn_00a7e910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e910u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e910 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e913u, 5u, 0xff9879c7e9ull, 0x0ull);
    c->eip = 0xa7e913u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e913 JMP 0x4062df */
}
void fn_00a7e918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e918u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7e918 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7e91bu, 5u, 0xff9879bfe9ull, 0x0ull);
    c->eip = 0xa7e91bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e91b JMP 0x4062df */
}
void fn_00a7e920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e920u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a7e920 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7e923u, 5u, 0xff9f4f81e9ull, 0x0ull);
    c->eip = 0xa7e923u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e923 JMP 0x4738a9 */
}
void fn_00a7e928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e928u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7e928 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7e92bu, 5u, 0xff9a5dd4e9ull, 0x0ull);
    c->eip = 0xa7e92bu; recomp_jump(c, 0x424704u); return;  /* 00a7e92b JMP 0x424704 */
}
void fn_00a7e93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e93cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e93c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e93fu, 5u, 0xff98799be9ull, 0x0ull);
    c->eip = 0xa7e93fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e93f JMP 0x4062df */
}
void fn_00a7e944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e944u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7e944 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7e947u, 5u, 0xff9f4f5de9ull, 0x0ull);
    c->eip = 0xa7e947u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e947 JMP 0x4738a9 */
}
void fn_00a7e94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e94cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e94c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e94fu, 5u, 0xff98798be9ull, 0x0ull);
    c->eip = 0xa7e94fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e94f JMP 0x4062df */
}
void fn_00a7e954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e954u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a7e954 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e957u, 5u, 0xff983cb6e8ull, 0x0ull);
    {   /* 00a7e957 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e95cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7e95cu);
    s3_instruction(c, 0x00a7e95cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7e95c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7e95du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e95d RET */
}
void fn_00a7e95e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e95eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7e95e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7e961u, 5u, 0xff9f50e7e9ull, 0x0ull);
    c->eip = 0xa7e961u; recomp_jump(c, 0x473a4du); return;  /* 00a7e961 JMP 0x473a4d */
}
void fn_00a7e966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e966u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e966 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e969u, 5u, 0xff987971e9ull, 0x0ull);
    c->eip = 0xa7e969u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e969 JMP 0x4062df */
}
void fn_00a7e96e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e96eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7e96e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7e971u, 5u, 0xff987969e9ull, 0x0ull);
    c->eip = 0xa7e971u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e971 JMP 0x4062df */
}
void fn_00a7e976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e976u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7e976 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7e979u, 5u, 0xff987961e9ull, 0x0ull);
    c->eip = 0xa7e979u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e979 JMP 0x4062df */
}
void fn_00a7e97e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e97eu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7e97e MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7e981u, 5u, 0xff9f4f23e9ull, 0x0ull);
    c->eip = 0xa7e981u; recomp_jump(c, 0x4738a9u); return;  /* 00a7e981 JMP 0x4738a9 */
}
void fn_00a7e986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e986u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7e986 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7e989u, 5u, 0xff9a5d76e9ull, 0x0ull);
    c->eip = 0xa7e989u; recomp_jump(c, 0x424704u); return;  /* 00a7e989 JMP 0x424704 */
}
void fn_00a7e998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e998u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7e998 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7e99bu, 5u, 0xff9a5d64e9ull, 0x0ull);
    c->eip = 0xa7e99bu; recomp_jump(c, 0x424704u); return;  /* 00a7e99b JMP 0x424704 */
}
void fn_00a7e9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e9acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7e9ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7e9afu, 5u, 0xff9a5d50e9ull, 0x0ull);
    c->eip = 0xa7e9afu; recomp_jump(c, 0x424704u); return;  /* 00a7e9af JMP 0x424704 */
}
void fn_00a7e9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e9c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e9c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7e9c3u, 5u, 0xff987917e9ull, 0x0ull);
    c->eip = 0xa7e9c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e9c3 JMP 0x4062df */
}
void fn_00a7e9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e9c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7e9c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7e9cbu, 5u, 0xff98790fe9ull, 0x0ull);
    c->eip = 0xa7e9cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7e9cb JMP 0x4062df */
}
void fn_00a7e9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e9d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e9d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e9d3u, 5u, 0xff987907e9ull, 0x0ull);
    c->eip = 0xa7e9d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7e9d3 JMP 0x4062df */
}
void fn_00a7e9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e9d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7e9d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7e9dbu, 5u, 0xff9a5d24e9ull, 0x0ull);
    c->eip = 0xa7e9dbu; recomp_jump(c, 0x424704u); return;  /* 00a7e9db JMP 0x424704 */
}
void fn_00a7e9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e9ecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7e9ec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7e9efu, 5u, 0xff983c1ee8ull, 0x0ull);
    {   /* 00a7e9ef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7e9f4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7e9f4u);
    s3_instruction(c, 0x00a7e9f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7e9f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7e9f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7e9f5 RET */
}
void fn_00a7e9f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e9f6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7e9f6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7e9f9u, 5u, 0xff9f502fe9ull, 0x0ull);
    c->eip = 0xa7e9f9u; recomp_jump(c, 0x473a2du); return;  /* 00a7e9f9 JMP 0x473a2d */
}
void fn_00a7e9fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7e9feu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7e9fe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea01u, 5u, 0xff983c58e9ull, 0x0ull);
    c->eip = 0xa7ea01u; recomp_jump(c, 0x40265eu); return;  /* 00a7ea01 JMP 0x40265e */
}
void fn_00a7ea06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea06u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ea06 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea09u, 5u, 0xff983c50e9ull, 0x0ull);
    c->eip = 0xa7ea09u; recomp_jump(c, 0x40265eu); return;  /* 00a7ea09 JMP 0x40265e */
}
void fn_00a7ea0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea0eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ea0e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea11u, 5u, 0xff9878c9e9ull, 0x0ull);
    c->eip = 0xa7ea11u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ea11 JMP 0x4062df */
}
void fn_00a7ea20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ea20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea23u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7ea23 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7ea26u, 5u, 0xffa6f020e9ull, 0x0ull);
    c->eip = 0xa7ea26u; recomp_jump(c, 0x4eda4bu); return;  /* 00a7ea26 JMP 0x4eda4b */
}
void fn_00a7ea2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ea2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea2eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a7ea2e ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a7ea31u, 5u, 0xff9f4f1be9ull, 0x0ull);
    c->eip = 0xa7ea31u; recomp_jump(c, 0x473951u); return;  /* 00a7ea31 JMP 0x473951 */
}
void fn_00a7ea36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea36u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ea36 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea39u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a7ea39 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a7ea3fu, 5u, 0xff9f4f0de9ull, 0x0ull);
    c->eip = 0xa7ea3fu; recomp_jump(c, 0x473951u); return;  /* 00a7ea3f JMP 0x473951 */
}
void fn_00a7ea44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ea44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea47u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a7ea47 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a7ea4du, 5u, 0xff9a9aa8e9ull, 0x0ull);
    c->eip = 0xa7ea4du; recomp_jump(c, 0x4284fau); return;  /* 00a7ea4d JMP 0x4284fa */
}
void fn_00a7ea52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea52u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ea52 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea55u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a7ea55 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a7ea5bu, 5u, 0xff9a9a9ae9ull, 0x0ull);
    c->eip = 0xa7ea5bu; recomp_jump(c, 0x4284fau); return;  /* 00a7ea5b JMP 0x4284fa */
}
void fn_00a7ea60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ea60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea63u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a7ea63 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a7ea69u, 5u, 0xff9a9a8ce9ull, 0x0ull);
    c->eip = 0xa7ea69u; recomp_jump(c, 0x4284fau); return;  /* 00a7ea69 JMP 0x4284fa */
}
void fn_00a7ea6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea6eu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a7ea6e PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ea73u, 2u, 0x26aull, 0x0ull);
    {   /* 00a7ea73 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ea75u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7ea75 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ea77u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ea77 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ea7au, 5u, 0xa405ull, 0x0ull);
    {   /* 00a7ea7a ADD EAX,0xa4 */
        uint32_t a_ = c->r[0], b_ = 0xa4u;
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
    s3_instruction(c, 0x00a7ea7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a7ea7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ea80u, 5u, 0xfffe2613e8ull, 0x0ull);
    {   /* 00a7ea80 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7ea85u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7ea85u);
    s3_instruction(c, 0x00a7ea85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ea85 RET */
}
void fn_00a7ea90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea90u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a7ea90 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a7ea96u, 5u, 0xff9f30bbe9ull, 0x0ull);
    c->eip = 0xa7ea96u; recomp_jump(c, 0x471b56u); return;  /* 00a7ea96 JMP 0x471b56 */
}
void fn_00a7ea9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ea9bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7ea9b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ea9eu, 5u, 0xff983b6fe8ull, 0x0ull);
    {   /* 00a7ea9e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7eaa3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7eaa3u);
    s3_instruction(c, 0x00a7eaa3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7eaa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7eaa4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7eaa4 RET */
}
void fn_00a7eaa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eaa5u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a7eaa5 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a7eaabu, 5u, 0xff9ecf88e9ull, 0x0ull);
    c->eip = 0xa7eaabu; recomp_jump(c, 0x46ba38u); return;  /* 00a7eaab JMP 0x46ba38 */
}
void fn_00a7eab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eab0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7eab0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7eab3u, 5u, 0xff9a7085e9ull, 0x0ull);
    c->eip = 0xa7eab3u; recomp_jump(c, 0x425b3du); return;  /* 00a7eab3 JMP 0x425b3d */
}
void fn_00a7eab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eab8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7eab8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eabbu, 5u, 0xff983b9ee9ull, 0x0ull);
    c->eip = 0xa7eabbu; recomp_jump(c, 0x40265eu); return;  /* 00a7eabb JMP 0x40265e */
}
void fn_00a7eac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eac0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7eac0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7eac3u, 5u, 0xff983b4ae8ull, 0x0ull);
    {   /* 00a7eac3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7eac8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7eac8u);
    s3_instruction(c, 0x00a7eac8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7eac8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7eac9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7eac9 RET */
}
void fn_00a7eaca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eacau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7eaca LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eacdu, 5u, 0xff983b8ce9ull, 0x0ull);
    c->eip = 0xa7eacdu; recomp_jump(c, 0x40265eu); return;  /* 00a7eacd JMP 0x40265e */
}
void fn_00a7ead2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ead2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7ead2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ead5u, 5u, 0xff983b38e8ull, 0x0ull);
    {   /* 00a7ead5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7eadau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7eadau);
    s3_instruction(c, 0x00a7eadau, 1u, 0x59ull, 0x0ull);
    {   /* 00a7eada POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7eadbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7eadb RET */
}
void fn_00a7eadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eadcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7eadc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7eadfu, 5u, 0xff984e3fe9ull, 0x0ull);
    c->eip = 0xa7eadfu; recomp_jump(c, 0x403923u); return;  /* 00a7eadf JMP 0x403923 */
}
void fn_00a7eae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eae4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7eae4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7eae7u, 5u, 0xff984e37e9ull, 0x0ull);
    c->eip = 0xa7eae7u; recomp_jump(c, 0x403923u); return;  /* 00a7eae7 JMP 0x403923 */
}
void fn_00a7eaec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eaecu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7eaec MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7eaefu, 5u, 0xff9848a0e9ull, 0x0ull);
    c->eip = 0xa7eaefu; recomp_jump(c, 0x403394u); return;  /* 00a7eaef JMP 0x403394 */
}
void fn_00a7eaf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eaf4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7eaf4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7eaf7u, 5u, 0xff984e27e9ull, 0x0ull);
    c->eip = 0xa7eaf7u; recomp_jump(c, 0x403923u); return;  /* 00a7eaf7 JMP 0x403923 */
}
void fn_00a7eafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eafcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7eafc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7eaffu, 5u, 0xff984e1fe9ull, 0x0ull);
    c->eip = 0xa7eaffu; recomp_jump(c, 0x403923u); return;  /* 00a7eaff JMP 0x403923 */
}
void fn_00a7eb04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb04u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7eb04 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7eb07u, 5u, 0xff984e17e9ull, 0x0ull);
    c->eip = 0xa7eb07u; recomp_jump(c, 0x403923u); return;  /* 00a7eb07 JMP 0x403923 */
}
void fn_00a7eb0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb0cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7eb0c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7eb0fu, 5u, 0xff984880e9ull, 0x0ull);
    c->eip = 0xa7eb0fu; recomp_jump(c, 0x403394u); return;  /* 00a7eb0f JMP 0x403394 */
}
void fn_00a7eb14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb14u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7eb14 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7eb17u, 5u, 0xff984e07e9ull, 0x0ull);
    c->eip = 0xa7eb17u; recomp_jump(c, 0x403923u); return;  /* 00a7eb17 JMP 0x403923 */
}
void fn_00a7eb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7eb28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eb2bu, 5u, 0xff995a39e9ull, 0x0ull);
    c->eip = 0xa7eb2bu; recomp_jump(c, 0x414569u); return;  /* 00a7eb2b JMP 0x414569 */
}
void fn_00a7eb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7eb3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7eb3fu, 5u, 0xff98779be9ull, 0x0ull);
    c->eip = 0xa7eb3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7eb3f JMP 0x4062df */
}
void fn_00a7eb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7eb44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7eb47u, 5u, 0xff987793e9ull, 0x0ull);
    c->eip = 0xa7eb47u; recomp_jump(c, 0x4062dfu); return;  /* 00a7eb47 JMP 0x4062df */
}
void fn_00a7eb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7eb4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7eb4fu, 5u, 0xff98778be9ull, 0x0ull);
    c->eip = 0xa7eb4fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7eb4f JMP 0x4062df */
}
void fn_00a7eb54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb54u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7eb54 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7eb57u, 5u, 0xff987783e9ull, 0x0ull);
    c->eip = 0xa7eb57u; recomp_jump(c, 0x4062dfu); return;  /* 00a7eb57 JMP 0x4062df */
}
void fn_00a7eb68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7eb68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eb6bu, 5u, 0xffa6eedbe9ull, 0x0ull);
    c->eip = 0xa7eb6bu; recomp_jump(c, 0x4eda4bu); return;  /* 00a7eb6b JMP 0x4eda4b */
}
void fn_00a7eb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7eb70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eb73u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a7eb73 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a7eb76u, 5u, 0xff9f4dd6e9ull, 0x0ull);
    c->eip = 0xa7eb76u; recomp_jump(c, 0x473951u); return;  /* 00a7eb76 JMP 0x473951 */
}
void fn_00a7eb7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb7bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7eb7b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eb7eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a7eb7e ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a7eb81u, 5u, 0xff9f4dcbe9ull, 0x0ull);
    c->eip = 0xa7eb81u; recomp_jump(c, 0x473951u); return;  /* 00a7eb81 JMP 0x473951 */
}
void fn_00a7eb86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb86u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7eb86 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eb89u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a7eb89 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a7eb8fu, 5u, 0xff9a9966e9ull, 0x0ull);
    c->eip = 0xa7eb8fu; recomp_jump(c, 0x4284fau); return;  /* 00a7eb8f JMP 0x4284fa */
}
void fn_00a7eb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eb94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7eb94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eb97u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a7eb97 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a7eb9du, 5u, 0xff9a9958e9ull, 0x0ull);
    c->eip = 0xa7eb9du; recomp_jump(c, 0x4284fau); return;  /* 00a7eb9d JMP 0x4284fa */
}
void fn_00a7eba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eba2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7eba2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eba5u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a7eba5 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a7ebabu, 5u, 0xff9a994ae9ull, 0x0ull);
    c->eip = 0xa7ebabu; recomp_jump(c, 0x4284fau); return;  /* 00a7ebab JMP 0x4284fa */
}
void fn_00a7ebb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ebb0u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a7ebb0 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ebb5u, 2u, 0x26aull, 0x0ull);
    {   /* 00a7ebb5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ebb7u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7ebb7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ebb9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ebb9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ebbcu, 5u, 0x9c05ull, 0x0ull);
    {   /* 00a7ebbc ADD EAX,0x9c */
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
    s3_instruction(c, 0x00a7ebc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7ebc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ebc2u, 5u, 0xfffe24d1e8ull, 0x0ull);
    {   /* 00a7ebc2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7ebc7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7ebc7u);
    s3_instruction(c, 0x00a7ebc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ebc7 RET */
}
void fn_00a7ebd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ebd4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7ebd4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ebd7u, 5u, 0xff9f4ccde9ull, 0x0ull);
    c->eip = 0xa7ebd7u; recomp_jump(c, 0x4738a9u); return;  /* 00a7ebd7 JMP 0x4738a9 */
}
void fn_00a7ebe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ebe8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7ebe8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7ebebu, 5u, 0xff9f4cb9e9ull, 0x0ull);
    c->eip = 0xa7ebebu; recomp_jump(c, 0x4738a9u); return;  /* 00a7ebeb JMP 0x4738a9 */
}
void fn_00a7ebf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ebf0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7ebf0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7ebf3u, 5u, 0xff9f4cb1e9ull, 0x0ull);
    c->eip = 0xa7ebf3u; recomp_jump(c, 0x4738a9u); return;  /* 00a7ebf3 JMP 0x4738a9 */
}
void fn_00a7ebf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ebf8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7ebf8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7ebfbu, 5u, 0xff9f4ca9e9ull, 0x0ull);
    c->eip = 0xa7ebfbu; recomp_jump(c, 0x4738a9u); return;  /* 00a7ebfb JMP 0x4738a9 */
}
void fn_00a7ec0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec0cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7ec0c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ec0fu, 5u, 0xff983a1ae9ull, 0x0ull);
    c->eip = 0xa7ec0fu; recomp_jump(c, 0x40262eu); return;  /* 00a7ec0f JMP 0x40262e */
}
void fn_00a7ec14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec14u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7ec14 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ec17u, 5u, 0xff983a12e9ull, 0x0ull);
    c->eip = 0xa7ec17u; recomp_jump(c, 0x40262eu); return;  /* 00a7ec17 JMP 0x40262e */
}
void fn_00a7ec1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec1cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ec1c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ec1fu, 5u, 0xff9876bbe9ull, 0x0ull);
    c->eip = 0xa7ec1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7ec1f JMP 0x4062df */
}
void fn_00a7ec24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec24u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ec24 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ec27u, 5u, 0xff9876b3e9ull, 0x0ull);
    c->eip = 0xa7ec27u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ec27 JMP 0x4062df */
}
void fn_00a7ec2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7ec2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ec2fu, 5u, 0xff9876abe9ull, 0x0ull);
    c->eip = 0xa7ec2fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7ec2f JMP 0x4062df */
}
void fn_00a7ec34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ec34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ec37u, 5u, 0xff9876a3e9ull, 0x0ull);
    c->eip = 0xa7ec37u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ec37 JMP 0x4062df */
}
void fn_00a7ec3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7ec3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ec3fu, 5u, 0xff98769be9ull, 0x0ull);
    c->eip = 0xa7ec3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7ec3f JMP 0x4062df */
}
void fn_00a7ec44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec44u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ec44 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ec47u, 5u, 0xff987693e9ull, 0x0ull);
    c->eip = 0xa7ec47u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ec47 JMP 0x4062df */
}
void fn_00a7ec4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec4cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ec4c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ec4fu, 5u, 0xff984ccfe9ull, 0x0ull);
    c->eip = 0xa7ec4fu; recomp_jump(c, 0x403923u); return;  /* 00a7ec4f JMP 0x403923 */
}
void fn_00a7ec54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec54u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7ec54 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7ec57u, 5u, 0xff984cc7e9ull, 0x0ull);
    c->eip = 0xa7ec57u; recomp_jump(c, 0x403923u); return;  /* 00a7ec57 JMP 0x403923 */
}
void fn_00a7ec5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec5cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7ec5c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ec5fu, 5u, 0xff984730e9ull, 0x0ull);
    c->eip = 0xa7ec5fu; recomp_jump(c, 0x403394u); return;  /* 00a7ec5f JMP 0x403394 */
}
void fn_00a7ec64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec64u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ec64 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ec67u, 5u, 0xff984cb7e9ull, 0x0ull);
    c->eip = 0xa7ec67u; recomp_jump(c, 0x403923u); return;  /* 00a7ec67 JMP 0x403923 */
}
void fn_00a7ec6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec6cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ec6c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ec6fu, 5u, 0xff9877fde9ull, 0x0ull);
    c->eip = 0xa7ec6fu; recomp_jump(c, 0x406471u); return;  /* 00a7ec6f JMP 0x406471 */
}
void fn_00a7ec74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec74u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7ec74 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7ec77u, 5u, 0xff9f4c2de9ull, 0x0ull);
    c->eip = 0xa7ec77u; recomp_jump(c, 0x4738a9u); return;  /* 00a7ec77 JMP 0x4738a9 */
}
void fn_00a7ec88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec88u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ec88 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ec8bu, 5u, 0xff9f4c19e9ull, 0x0ull);
    c->eip = 0xa7ec8bu; recomp_jump(c, 0x4738a9u); return;  /* 00a7ec8b JMP 0x4738a9 */
}
void fn_00a7ec90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ec90u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7ec90 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7ec93u, 5u, 0xff9a5a6ce9ull, 0x0ull);
    c->eip = 0xa7ec93u; recomp_jump(c, 0x424704u); return;  /* 00a7ec93 JMP 0x424704 */
}
void fn_00a7eca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eca4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7eca4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7eca7u, 5u, 0xff9a9582e9ull, 0x0ull);
    c->eip = 0xa7eca7u; recomp_jump(c, 0x42822eu); return;  /* 00a7eca7 JMP 0x42822e */
}
void fn_00a7ecac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ecacu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7ecac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7ecafu, 5u, 0xff9a5a50e9ull, 0x0ull);
    c->eip = 0xa7ecafu; recomp_jump(c, 0x424704u); return;  /* 00a7ecaf JMP 0x424704 */
}
void fn_00a7ecc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ecc0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ecc0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ecc3u, 5u, 0xff9a5a3ce9ull, 0x0ull);
    c->eip = 0xa7ecc3u; recomp_jump(c, 0x424704u); return;  /* 00a7ecc3 JMP 0x424704 */
}
void fn_00a7ecd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ecd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ecd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ecd7u, 5u, 0xff987603e9ull, 0x0ull);
    c->eip = 0xa7ecd7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ecd7 JMP 0x4062df */
}
void fn_00a7ecdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ecdcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7ecdc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7ecdfu, 5u, 0xff9f4bc5e9ull, 0x0ull);
    c->eip = 0xa7ecdfu; recomp_jump(c, 0x4738a9u); return;  /* 00a7ecdf JMP 0x4738a9 */
}
void fn_00a7ece4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ece4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7ece4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ece7u, 5u, 0xff9875f3e9ull, 0x0ull);
    c->eip = 0xa7ece7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ece7 JMP 0x4062df */
}
void fn_00a7ecec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ececu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7ecec MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ecefu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7ecef AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ecf2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7ecf2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ecf4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7ed02; }  /* 00a7ecf4 JE 0xa7ed02 */
    s3_instruction(c, 0x00a7ecfau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7ecfa LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7ecfdu, 5u, 0xff9875dde9ull, 0x0ull);
    c->eip = 0xa7ecfdu; recomp_jump(c, 0x4062dfu); return;  /* 00a7ecfd JMP 0x4062df */
L_00a7ed02: ;
    s3_instruction(c, 0x00a7ed02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ed02 RET */
}
void fn_00a7ed03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed03u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7ed03 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ed06u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a7ed06 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ed09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7ed09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ed0bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7ed19; }  /* 00a7ed0b JE 0xa7ed19 */
    s3_instruction(c, 0x00a7ed11u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7ed11 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7ed14u, 5u, 0xff9875c6e9ull, 0x0ull);
    c->eip = 0xa7ed14u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ed14 JMP 0x4062df */
L_00a7ed19: ;
    s3_instruction(c, 0x00a7ed19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ed19 RET */
}
void fn_00a7ed1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed1au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ed1a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ed1du, 5u, 0xff9875bde9ull, 0x0ull);
    c->eip = 0xa7ed1du; recomp_jump(c, 0x4062dfu); return;  /* 00a7ed1d JMP 0x4062df */
}
void fn_00a7ed22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed22u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00a7ed22 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ed25u, 5u, 0xff9838e8e8ull, 0x0ull);
    {   /* 00a7ed25 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7ed2au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7ed2au);
    s3_instruction(c, 0x00a7ed2au, 1u, 0x59ull, 0x0ull);
    {   /* 00a7ed2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7ed2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ed2b RET */
}
void fn_00a7ed2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed2cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ed2c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ed2fu, 5u, 0xff9f4d19e9ull, 0x0ull);
    c->eip = 0xa7ed2fu; recomp_jump(c, 0x473a4du); return;  /* 00a7ed2f JMP 0x473a4d */
}
void fn_00a7ed34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed34u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a7ed34 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7ed37u, 5u, 0xff9875a3e9ull, 0x0ull);
    c->eip = 0xa7ed37u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ed37 JMP 0x4062df */
}
void fn_00a7ed3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed3cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7ed3c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7ed3fu, 5u, 0xff98759be9ull, 0x0ull);
    c->eip = 0xa7ed3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7ed3f JMP 0x4062df */
}
void fn_00a7ed44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed44u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7ed44 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7ed47u, 5u, 0xff987593e9ull, 0x0ull);
    c->eip = 0xa7ed47u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ed47 JMP 0x4062df */
}
void fn_00a7ed4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed4cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7ed4c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ed4fu, 5u, 0xff9f4b55e9ull, 0x0ull);
    c->eip = 0xa7ed4fu; recomp_jump(c, 0x4738a9u); return;  /* 00a7ed4f JMP 0x4738a9 */
}
void fn_00a7ed54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed54u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7ed54 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7ed57u, 5u, 0xff9a59a8e9ull, 0x0ull);
    c->eip = 0xa7ed57u; recomp_jump(c, 0x424704u); return;  /* 00a7ed57 JMP 0x424704 */
}
void fn_00a7ed68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed68u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ed68 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ed6bu, 5u, 0xff9a5994e9ull, 0x0ull);
    c->eip = 0xa7ed6bu; recomp_jump(c, 0x424704u); return;  /* 00a7ed6b JMP 0x424704 */
}
void fn_00a7ed7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed7cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ed7c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ed7fu, 5u, 0xff98755be9ull, 0x0ull);
    c->eip = 0xa7ed7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7ed7f JMP 0x4062df */
}
void fn_00a7ed84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed84u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7ed84 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ed87u, 5u, 0xff9a5978e9ull, 0x0ull);
    c->eip = 0xa7ed87u; recomp_jump(c, 0x424704u); return;  /* 00a7ed87 JMP 0x424704 */
}
void fn_00a7ed98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ed98u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ed98 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ed9bu, 5u, 0xff9a5964e9ull, 0x0ull);
    c->eip = 0xa7ed9bu; recomp_jump(c, 0x424704u); return;  /* 00a7ed9b JMP 0x424704 */
}
void fn_00a7edac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7edacu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7edac LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7edafu, 5u, 0xff98752be9ull, 0x0ull);
    c->eip = 0xa7edafu; recomp_jump(c, 0x4062dfu); return;  /* 00a7edaf JMP 0x4062df */
}
void fn_00a7edb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7edb4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7edb4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7edb7u, 5u, 0xff987523e9ull, 0x0ull);
    c->eip = 0xa7edb7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7edb7 JMP 0x4062df */
}
void fn_00a7edbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7edbcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7edbc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7edbfu, 5u, 0xff9a5940e9ull, 0x0ull);
    c->eip = 0xa7edbfu; recomp_jump(c, 0x424704u); return;  /* 00a7edbf JMP 0x424704 */
}
void fn_00a7edd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7edd0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7edd0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7edd3u, 5u, 0xff987507e9ull, 0x0ull);
    c->eip = 0xa7edd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7edd3 JMP 0x4062df */
}
void fn_00a7ede4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ede4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7ede4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ede7u, 5u, 0xff9a5918e9ull, 0x0ull);
    c->eip = 0xa7ede7u; recomp_jump(c, 0x424704u); return;  /* 00a7ede7 JMP 0x424704 */
}
void fn_00a7edf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7edf8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7edf8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7edfbu, 5u, 0xff9a5904e9ull, 0x0ull);
    c->eip = 0xa7edfbu; recomp_jump(c, 0x424704u); return;  /* 00a7edfb JMP 0x424704 */
}
void fn_00a7ee0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ee0cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ee0c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ee0fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7ee0f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ee12u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7ee12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ee14u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7ee22; }  /* 00a7ee14 JE 0xa7ee22 */
    s3_instruction(c, 0x00a7ee1au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7ee1a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ee1du, 5u, 0xff9874bde9ull, 0x0ull);
    c->eip = 0xa7ee1du; recomp_jump(c, 0x4062dfu); return;  /* 00a7ee1d JMP 0x4062df */
L_00a7ee22: ;
    s3_instruction(c, 0x00a7ee22u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ee22 RET */
}
void fn_00a7ee23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ee23u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7ee23 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7ee26u, 5u, 0xff9874b4e9ull, 0x0ull);
    c->eip = 0xa7ee26u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ee26 JMP 0x4062df */
}
void fn_00a7ee38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ee38u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a7ee38 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ee3bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7ee3b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ee3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7ee3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7ee40u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7ee4e; }  /* 00a7ee40 JE 0xa7ee4e */
    s3_instruction(c, 0x00a7ee46u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7ee46 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ee49u, 5u, 0xff987491e9ull, 0x0ull);
    c->eip = 0xa7ee49u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ee49 JMP 0x4062df */
L_00a7ee4e: ;
    s3_instruction(c, 0x00a7ee4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ee4e RET */
}
void fn_00a7ee4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ee4fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ee4f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ee52u, 5u, 0xff987488e9ull, 0x0ull);
    c->eip = 0xa7ee52u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ee52 JMP 0x4062df */
}
void fn_00a7ee64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ee64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ee64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ee67u, 5u, 0xff9f4a3de9ull, 0x0ull);
    c->eip = 0xa7ee67u; recomp_jump(c, 0x4738a9u); return;  /* 00a7ee67 JMP 0x4738a9 */
}
void fn_00a7ee78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ee78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7ee78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ee7bu, 5u, 0xff9f4a29e9ull, 0x0ull);
    c->eip = 0xa7ee7bu; recomp_jump(c, 0x4738a9u); return;  /* 00a7ee7b JMP 0x4738a9 */
}
void fn_00a7ee8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ee8cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7ee8c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7ee8fu, 5u, 0xff9f4a15e9ull, 0x0ull);
    c->eip = 0xa7ee8fu; recomp_jump(c, 0x4738a9u); return;  /* 00a7ee8f JMP 0x4738a9 */
}
void fn_00a7ee94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ee94u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ee94 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ee97u, 5u, 0xff9f4a0de9ull, 0x0ull);
    c->eip = 0xa7ee97u; recomp_jump(c, 0x4738a9u); return;  /* 00a7ee97 JMP 0x4738a9 */
}
void fn_00a7eea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eea8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7eea8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7eeabu, 5u, 0xff9f990ce8ull, 0x0ull);
    {   /* 00a7eeab CALL 0x4787bc */
        c->r[4] -= 4; wr32(c->r[4], 0xa7eeb0u);
        recomp_call(c, 0x4787bcu);
    }
    s3_verify_return(c, 0x00a7eeb0u);
    s3_instruction(c, 0x00a7eeb0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7eeb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7eeb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7eeb1 RET */
}
void fn_00a7eebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eebcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7eebc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eebfu, 5u, 0xff984d86e9ull, 0x0ull);
    c->eip = 0xa7eebfu; recomp_jump(c, 0x403c4au); return;  /* 00a7eebf JMP 0x403c4a */
}
void fn_00a7eec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eec4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7eec4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eec7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7eec7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eecau, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a7eeca ADD EAX,0xc */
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
    s3_instruction(c, 0x00a7eecdu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a7eecd NEG ECX */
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
    s3_instruction(c, 0x00a7eecfu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a7eecf SBB ECX,ECX */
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
    s3_instruction(c, 0x00a7eed1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a7eed1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7eed3u, 5u, 0xff9f9c2ce9ull, 0x0ull);
    c->eip = 0xa7eed3u; recomp_jump(c, 0x478b04u); return;  /* 00a7eed3 JMP 0x478b04 */
}
void fn_00a7eee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eee4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7eee4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7eee7u, 5u, 0xff9f49bde9ull, 0x0ull);
    c->eip = 0xa7eee7u; recomp_jump(c, 0x4738a9u); return;  /* 00a7eee7 JMP 0x4738a9 */
}
void fn_00a7eef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eef8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7eef8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7eefbu, 5u, 0xff98428be9ull, 0x0ull);
    c->eip = 0xa7eefbu; recomp_jump(c, 0x40318bu); return;  /* 00a7eefb JMP 0x40318b */
}
void fn_00a7ef0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7ef0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ef0fu, 5u, 0xff9873cbe9ull, 0x0ull);
    c->eip = 0xa7ef0fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7ef0f JMP 0x4062df */
}
void fn_00a7ef14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef14u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ef14 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ef17u, 5u, 0xff9873c3e9ull, 0x0ull);
    c->eip = 0xa7ef17u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ef17 JMP 0x4062df */
}
void fn_00a7ef1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef1cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ef1c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ef1fu, 5u, 0xff9873bbe9ull, 0x0ull);
    c->eip = 0xa7ef1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7ef1f JMP 0x4062df */
}
void fn_00a7ef30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef30u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ef30 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ef33u, 5u, 0xff9fda4fe9ull, 0x0ull);
    c->eip = 0xa7ef33u; recomp_jump(c, 0x47c987u); return;  /* 00a7ef33 JMP 0x47c987 */
}
void fn_00a7ef38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef38u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a7ef38 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7ef3bu, 5u, 0xff9836d2e8ull, 0x0ull);
    {   /* 00a7ef3b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7ef40u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7ef40u);
    s3_instruction(c, 0x00a7ef40u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7ef40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7ef41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7ef41 RET */
}
void fn_00a7ef42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef42u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7ef42 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7ef45u, 5u, 0xff9fda42e9ull, 0x0ull);
    c->eip = 0xa7ef45u; recomp_jump(c, 0x47c98cu); return;  /* 00a7ef45 JMP 0x47c98c */
}
void fn_00a7ef4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef4au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7ef4a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ef4du, 5u, 0xff98738de9ull, 0x0ull);
    c->eip = 0xa7ef4du; recomp_jump(c, 0x4062dfu); return;  /* 00a7ef4d JMP 0x4062df */
}
void fn_00a7ef52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef52u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7ef52 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7ef55u, 5u, 0xff987385e9ull, 0x0ull);
    c->eip = 0xa7ef55u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ef55 JMP 0x4062df */
}
void fn_00a7ef5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef5au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ef5a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ef5du, 5u, 0xff98737de9ull, 0x0ull);
    c->eip = 0xa7ef5du; recomp_jump(c, 0x4062dfu); return;  /* 00a7ef5d JMP 0x4062df */
}
void fn_00a7ef62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef62u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7ef62 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7ef65u, 5u, 0xff9a579ae9ull, 0x0ull);
    c->eip = 0xa7ef65u; recomp_jump(c, 0x424704u); return;  /* 00a7ef65 JMP 0x424704 */
}
void fn_00a7ef74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef74u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ef74 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ef77u, 5u, 0xff9836e2e9ull, 0x0ull);
    c->eip = 0xa7ef77u; recomp_jump(c, 0x40265eu); return;  /* 00a7ef77 JMP 0x40265e */
}
void fn_00a7ef88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef88u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7ef88 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ef8bu, 5u, 0xff9f4a83e9ull, 0x0ull);
    c->eip = 0xa7ef8bu; recomp_jump(c, 0x473a13u); return;  /* 00a7ef8b JMP 0x473a13 */
}
void fn_00a7ef90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ef90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ef93u, 5u, 0xff987347e9ull, 0x0ull);
    c->eip = 0xa7ef93u; recomp_jump(c, 0x4062dfu); return;  /* 00a7ef93 JMP 0x4062df */
}
void fn_00a7ef98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ef98u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7ef98 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7ef9bu, 5u, 0xff98733fe9ull, 0x0ull);
    c->eip = 0xa7ef9bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7ef9b JMP 0x4062df */
}
void fn_00a7efa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7efa0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7efa0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7efa3u, 5u, 0xff987337e9ull, 0x0ull);
    c->eip = 0xa7efa3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7efa3 JMP 0x4062df */
}
void fn_00a7efa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7efa8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7efa8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7efabu, 5u, 0xff9836aee9ull, 0x0ull);
    c->eip = 0xa7efabu; recomp_jump(c, 0x40265eu); return;  /* 00a7efab JMP 0x40265e */
}
void fn_00a7efbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7efbcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7efbc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7efbfu, 5u, 0xff98731be9ull, 0x0ull);
    c->eip = 0xa7efbfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7efbf JMP 0x4062df */
}
void fn_00a7efc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7efc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7efc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7efc7u, 5u, 0xff987313e9ull, 0x0ull);
    c->eip = 0xa7efc7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7efc7 JMP 0x4062df */
}
void fn_00a7efcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7efccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7efcc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7efcfu, 5u, 0xff98730be9ull, 0x0ull);
    c->eip = 0xa7efcfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7efcf JMP 0x4062df */
}
void fn_00a7efd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7efd4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7efd4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7efd7u, 5u, 0xff983682e9ull, 0x0ull);
    c->eip = 0xa7efd7u; recomp_jump(c, 0x40265eu); return;  /* 00a7efd7 JMP 0x40265e */
}
void fn_00a7efe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7efe8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7efe8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7efebu, 5u, 0xff9872efe9ull, 0x0ull);
    c->eip = 0xa7efebu; recomp_jump(c, 0x4062dfu); return;  /* 00a7efeb JMP 0x4062df */
}
void fn_00a7eff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eff0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7eff0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7eff3u, 5u, 0xff9872e7e9ull, 0x0ull);
    c->eip = 0xa7eff3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7eff3 JMP 0x4062df */
}
void fn_00a7eff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7eff8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7eff8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7effbu, 5u, 0xff9872dfe9ull, 0x0ull);
    c->eip = 0xa7effbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7effb JMP 0x4062df */
}
void fn_00a7f000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f000u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7f000 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7f003u, 5u, 0xff9872d7e9ull, 0x0ull);
    c->eip = 0xa7f003u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f003 JMP 0x4062df */
}
void fn_00a7f008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f008u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7f008 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7f00bu, 5u, 0xff9872cfe9ull, 0x0ull);
    c->eip = 0xa7f00bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f00b JMP 0x4062df */
}
void fn_00a7f010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f010u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7f010 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7f013u, 5u, 0xff9872c7e9ull, 0x0ull);
    c->eip = 0xa7f013u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f013 JMP 0x4062df */
}
void fn_00a7f018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f018u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7f018 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7f01bu, 5u, 0xff9872bfe9ull, 0x0ull);
    c->eip = 0xa7f01bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f01b JMP 0x4062df */
}
void fn_00a7f020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f020u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7f020 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f023u, 5u, 0xff9872b7e9ull, 0x0ull);
    c->eip = 0xa7f023u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f023 JMP 0x4062df */
}
void fn_00a7f028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f028u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7f028 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f02bu, 5u, 0xff9f49e3e9ull, 0x0ull);
    c->eip = 0xa7f02bu; recomp_jump(c, 0x473a13u); return;  /* 00a7f02b JMP 0x473a13 */
}
void fn_00a7f030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f030u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7f030 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7f033u, 5u, 0xff9872a7e9ull, 0x0ull);
    c->eip = 0xa7f033u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f033 JMP 0x4062df */
}
void fn_00a7f038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f038u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7f038 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7f03bu, 5u, 0xff98729fe9ull, 0x0ull);
    c->eip = 0xa7f03bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f03b JMP 0x4062df */
}
void fn_00a7f040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f040u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f040 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f043u, 5u, 0xff9fd94de9ull, 0x0ull);
    c->eip = 0xa7f043u; recomp_jump(c, 0x47c995u); return;  /* 00a7f043 JMP 0x47c995 */
}
void fn_00a7f048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f048u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7f048 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7f04bu, 5u, 0xff98728fe9ull, 0x0ull);
    c->eip = 0xa7f04bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f04b JMP 0x4062df */
}
void fn_00a7f050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f050u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7f050 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7f053u, 5u, 0xff987287e9ull, 0x0ull);
    c->eip = 0xa7f053u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f053 JMP 0x4062df */
}
void fn_00a7f058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f058u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7f058 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7f05bu, 5u, 0xff98727fe9ull, 0x0ull);
    c->eip = 0xa7f05bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f05b JMP 0x4062df */
}
void fn_00a7f060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f060u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f060 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f063u, 5u, 0xff987277e9ull, 0x0ull);
    c->eip = 0xa7f063u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f063 JMP 0x4062df */
}
void fn_00a7f068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f068u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f068 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f06bu, 5u, 0xff98726fe9ull, 0x0ull);
    c->eip = 0xa7f06bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f06b JMP 0x4062df */
}
void fn_00a7f070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f070u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f070 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f073u, 5u, 0xff987267e9ull, 0x0ull);
    c->eip = 0xa7f073u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f073 JMP 0x4062df */
}
void fn_00a7f078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f078u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f078 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f07bu, 5u, 0xff98725fe9ull, 0x0ull);
    c->eip = 0xa7f07bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f07b JMP 0x4062df */
}
void fn_00a7f080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f080u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f080 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f083u, 5u, 0xff987257e9ull, 0x0ull);
    c->eip = 0xa7f083u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f083 JMP 0x4062df */
}
void fn_00a7f088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f088u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f088 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f08bu, 5u, 0xff98724fe9ull, 0x0ull);
    c->eip = 0xa7f08bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f08b JMP 0x4062df */
}
void fn_00a7f090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f090u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f090 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f093u, 5u, 0xff987247e9ull, 0x0ull);
    c->eip = 0xa7f093u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f093 JMP 0x4062df */
}
void fn_00a7f098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f098u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7f098 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7f09bu, 5u, 0xff98723fe9ull, 0x0ull);
    c->eip = 0xa7f09bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f09b JMP 0x4062df */
}
void fn_00a7f0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0a0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7f0a0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7f0a3u, 5u, 0xff987237e9ull, 0x0ull);
    c->eip = 0xa7f0a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0a3 JMP 0x4062df */
}
void fn_00a7f0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f0a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f0abu, 5u, 0xff98722fe9ull, 0x0ull);
    c->eip = 0xa7f0abu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0ab JMP 0x4062df */
}
void fn_00a7f0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f0b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f0b3u, 5u, 0xff9835a6e9ull, 0x0ull);
    c->eip = 0xa7f0b3u; recomp_jump(c, 0x40265eu); return;  /* 00a7f0b3 JMP 0x40265e */
}
void fn_00a7f0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f0b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f0bbu, 5u, 0xff98721fe9ull, 0x0ull);
    c->eip = 0xa7f0bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0bb JMP 0x4062df */
}
void fn_00a7f0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0ccu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7f0cc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7f0cfu, 5u, 0xff98720be9ull, 0x0ull);
    c->eip = 0xa7f0cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0cf JMP 0x4062df */
}
void fn_00a7f0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f0d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f0d7u, 5u, 0xff987203e9ull, 0x0ull);
    c->eip = 0xa7f0d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0d7 JMP 0x4062df */
}
void fn_00a7f0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0dcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7f0dc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7f0dfu, 5u, 0xff9871fbe9ull, 0x0ull);
    c->eip = 0xa7f0dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0df JMP 0x4062df */
}
void fn_00a7f0e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f0e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f0e7u, 5u, 0xff9871f3e9ull, 0x0ull);
    c->eip = 0xa7f0e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0e7 JMP 0x4062df */
}
void fn_00a7f0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0ecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7f0ec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7f0efu, 5u, 0xff9871ebe9ull, 0x0ull);
    c->eip = 0xa7f0efu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0ef JMP 0x4062df */
}
void fn_00a7f0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7f0f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7f0f7u, 5u, 0xff9871e3e9ull, 0x0ull);
    c->eip = 0xa7f0f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0f7 JMP 0x4062df */
}
void fn_00a7f0fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f0fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7f0fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f0ffu, 5u, 0xff9871dbe9ull, 0x0ull);
    c->eip = 0xa7f0ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f0ff JMP 0x4062df */
}
void fn_00a7f104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f104u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7f104 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7f107u, 5u, 0xff9871d3e9ull, 0x0ull);
    c->eip = 0xa7f107u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f107 JMP 0x4062df */
}
void fn_00a7f10c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f10cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7f10c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7f10fu, 5u, 0xff9871cbe9ull, 0x0ull);
    c->eip = 0xa7f10fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f10f JMP 0x4062df */
}
void fn_00a7f114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f114u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7f114 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f117u, 5u, 0xff9f48f7e9ull, 0x0ull);
    c->eip = 0xa7f117u; recomp_jump(c, 0x473a13u); return;  /* 00a7f117 JMP 0x473a13 */
}
void fn_00a7f11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f11cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7f11c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7f11fu, 5u, 0xff9871bbe9ull, 0x0ull);
    c->eip = 0xa7f11fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f11f JMP 0x4062df */
}
void fn_00a7f124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f124u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7f124 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7f127u, 5u, 0xff9871b3e9ull, 0x0ull);
    c->eip = 0xa7f127u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f127 JMP 0x4062df */
}
void fn_00a7f12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f12cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7f12c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7f12fu, 5u, 0xff9871abe9ull, 0x0ull);
    c->eip = 0xa7f12fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f12f JMP 0x4062df */
}
void fn_00a7f134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f134u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f134 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f137u, 5u, 0xff9871a3e9ull, 0x0ull);
    c->eip = 0xa7f137u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f137 JMP 0x4062df */
}
void fn_00a7f13c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f13cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f13c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f13fu, 5u, 0xff98719be9ull, 0x0ull);
    c->eip = 0xa7f13fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f13f JMP 0x4062df */
}
void fn_00a7f144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f144u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f144 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f147u, 5u, 0xff987193e9ull, 0x0ull);
    c->eip = 0xa7f147u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f147 JMP 0x4062df */
}
void fn_00a7f14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f14cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f14c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f14fu, 5u, 0xff98718be9ull, 0x0ull);
    c->eip = 0xa7f14fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f14f JMP 0x4062df */
}
void fn_00a7f154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f154u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f154 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f157u, 5u, 0xff987183e9ull, 0x0ull);
    c->eip = 0xa7f157u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f157 JMP 0x4062df */
}
void fn_00a7f15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f15cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7f15c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7f15fu, 5u, 0xff98717be9ull, 0x0ull);
    c->eip = 0xa7f15fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f15f JMP 0x4062df */
}
void fn_00a7f164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f164u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7f164 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7f167u, 5u, 0xff987173e9ull, 0x0ull);
    c->eip = 0xa7f167u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f167 JMP 0x4062df */
}
void fn_00a7f16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f16cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7f16c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7f16fu, 5u, 0xff98716be9ull, 0x0ull);
    c->eip = 0xa7f16fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f16f JMP 0x4062df */
}
void fn_00a7f174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f174u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7f174 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7f177u, 5u, 0xff987163e9ull, 0x0ull);
    c->eip = 0xa7f177u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f177 JMP 0x4062df */
}
void fn_00a7f17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f17cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f17c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f17fu, 5u, 0xff98715be9ull, 0x0ull);
    c->eip = 0xa7f17fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f17f JMP 0x4062df */
}
void fn_00a7f184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f184u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f184 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f187u, 5u, 0xff9834d2e9ull, 0x0ull);
    c->eip = 0xa7f187u; recomp_jump(c, 0x40265eu); return;  /* 00a7f187 JMP 0x40265e */
}
void fn_00a7f198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f198u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f198 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f19bu, 5u, 0xff98713fe9ull, 0x0ull);
    c->eip = 0xa7f19bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f19b JMP 0x4062df */
}
void fn_00a7f1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f1a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7f1a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f1a3u, 5u, 0xff987137e9ull, 0x0ull);
    c->eip = 0xa7f1a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f1a3 JMP 0x4062df */
}
void fn_00a7f1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f1a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f1a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f1abu, 5u, 0xff98712fe9ull, 0x0ull);
    c->eip = 0xa7f1abu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f1ab JMP 0x4062df */
}
void fn_00a7f1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f1b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f1b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f1b3u, 5u, 0xff9834a6e9ull, 0x0ull);
    c->eip = 0xa7f1b3u; recomp_jump(c, 0x40265eu); return;  /* 00a7f1b3 JMP 0x40265e */
}
void fn_00a7f1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f1b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f1b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f1bbu, 5u, 0xff98711fe9ull, 0x0ull);
    c->eip = 0xa7f1bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f1bb JMP 0x4062df */
}
void fn_00a7f1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f1ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f1cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f1cfu, 5u, 0xff98729de9ull, 0x0ull);
    c->eip = 0xa7f1cfu; recomp_jump(c, 0x406471u); return;  /* 00a7f1cf JMP 0x406471 */
}
void fn_00a7f1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f1e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f1e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f1e3u, 5u, 0xff987289e9ull, 0x0ull);
    c->eip = 0xa7f1e3u; recomp_jump(c, 0x406471u); return;  /* 00a7f1e3 JMP 0x406471 */
}
void fn_00a7f1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f1f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f1f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f1f7u, 5u, 0xff987275e9ull, 0x0ull);
    c->eip = 0xa7f1f7u; recomp_jump(c, 0x406471u); return;  /* 00a7f1f7 JMP 0x406471 */
}
void fn_00a7f208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f208u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f208 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f20bu, 5u, 0xff9870cfe9ull, 0x0ull);
    c->eip = 0xa7f20bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f20b JMP 0x4062df */
}
void fn_00a7f210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f210u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f210 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f213u, 5u, 0xff9870c7e9ull, 0x0ull);
    c->eip = 0xa7f213u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f213 JMP 0x4062df */
}
void fn_00a7f218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f218u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f218 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f21bu, 5u, 0xff9870bfe9ull, 0x0ull);
    c->eip = 0xa7f21bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f21b JMP 0x4062df */
}
void fn_00a7f220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f220u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7f220 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f223u, 5u, 0xff9870b7e9ull, 0x0ull);
    c->eip = 0xa7f223u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f223 JMP 0x4062df */
}
void fn_00a7f228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f228u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f228 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f22bu, 5u, 0xff9870afe9ull, 0x0ull);
    c->eip = 0xa7f22bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f22b JMP 0x4062df */
}
void fn_00a7f23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f23cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7f23c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7f23fu, 5u, 0xff9a8feae9ull, 0x0ull);
    c->eip = 0xa7f23fu; recomp_jump(c, 0x42822eu); return;  /* 00a7f23f JMP 0x42822e */
}
void fn_00a7f244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f244u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7f244 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f247u, 5u, 0xff987225e9ull, 0x0ull);
    c->eip = 0xa7f247u; recomp_jump(c, 0x406471u); return;  /* 00a7f247 JMP 0x406471 */
}
void fn_00a7f258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f258u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7f258 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7f25bu, 5u, 0xff9a8fcee9ull, 0x0ull);
    c->eip = 0xa7f25bu; recomp_jump(c, 0x42822eu); return;  /* 00a7f25b JMP 0x42822e */
}
void fn_00a7f26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f26cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f26c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f26fu, 5u, 0xff98706be9ull, 0x0ull);
    c->eip = 0xa7f26fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f26f JMP 0x4062df */
}
void fn_00a7f274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f274u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f274 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f277u, 5u, 0xff987063e9ull, 0x0ull);
    c->eip = 0xa7f277u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f277 JMP 0x4062df */
}
void fn_00a7f27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f27cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f27c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f27fu, 5u, 0xff98705be9ull, 0x0ull);
    c->eip = 0xa7f27fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f27f JMP 0x4062df */
}
void fn_00a7f284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f284u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f284 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f287u, 5u, 0xff9833d2e9ull, 0x0ull);
    c->eip = 0xa7f287u; recomp_jump(c, 0x40265eu); return;  /* 00a7f287 JMP 0x40265e */
}
void fn_00a7f298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f298u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f298 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f29bu, 5u, 0xff9871d1e9ull, 0x0ull);
    c->eip = 0xa7f29bu; recomp_jump(c, 0x406471u); return;  /* 00a7f29b JMP 0x406471 */
}
void fn_00a7f2ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f2acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f2ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f2afu, 5u, 0xff98702be9ull, 0x0ull);
    c->eip = 0xa7f2afu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f2af JMP 0x4062df */
}
void fn_00a7f2b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f2b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f2b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f2b7u, 5u, 0xff987023e9ull, 0x0ull);
    c->eip = 0xa7f2b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f2b7 JMP 0x4062df */
}
void fn_00a7f2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f2c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f2c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f2cbu, 5u, 0xff9fd6c5e9ull, 0x0ull);
    c->eip = 0xa7f2cbu; recomp_jump(c, 0x47c995u); return;  /* 00a7f2cb JMP 0x47c995 */
}
void fn_00a7f2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f2d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f2d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f2d3u, 5u, 0xff983386e9ull, 0x0ull);
    c->eip = 0xa7f2d3u; recomp_jump(c, 0x40265eu); return;  /* 00a7f2d3 JMP 0x40265e */
}
void fn_00a7f2e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f2e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7f2e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f2e7u, 5u, 0xff986ff3e9ull, 0x0ull);
    c->eip = 0xa7f2e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f2e7 JMP 0x4062df */
}
void fn_00a7f2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f2ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f2ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f2efu, 5u, 0xff986febe9ull, 0x0ull);
    c->eip = 0xa7f2efu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f2ef JMP 0x4062df */
}
void fn_00a7f2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f2f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f2f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f2f7u, 5u, 0xff986fe3e9ull, 0x0ull);
    c->eip = 0xa7f2f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f2f7 JMP 0x4062df */
}
void fn_00a7f2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f2fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f2fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f2ffu, 5u, 0xff986fdbe9ull, 0x0ull);
    c->eip = 0xa7f2ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f2ff JMP 0x4062df */
}
void fn_00a7f304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f304u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f304 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f307u, 5u, 0xff983352e9ull, 0x0ull);
    c->eip = 0xa7f307u; recomp_jump(c, 0x40265eu); return;  /* 00a7f307 JMP 0x40265e */
}
void fn_00a7f318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f318u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7f318 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f31bu, 5u, 0xff986fbfe9ull, 0x0ull);
    c->eip = 0xa7f31bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f31b JMP 0x4062df */
}
void fn_00a7f320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f320u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f320 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f323u, 5u, 0xff986fb7e9ull, 0x0ull);
    c->eip = 0xa7f323u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f323 JMP 0x4062df */
}
void fn_00a7f328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f328u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f328 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f32bu, 5u, 0xff986fafe9ull, 0x0ull);
    c->eip = 0xa7f32bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f32b JMP 0x4062df */
}
void fn_00a7f330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f330u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f330 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f333u, 5u, 0xff986fa7e9ull, 0x0ull);
    c->eip = 0xa7f333u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f333 JMP 0x4062df */
}
void fn_00a7f338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f338u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f338 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f33bu, 5u, 0xff98331ee9ull, 0x0ull);
    c->eip = 0xa7f33bu; recomp_jump(c, 0x40265eu); return;  /* 00a7f33b JMP 0x40265e */
}
void fn_00a7f34c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f34cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f34c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f34fu, 5u, 0xff986f8be9ull, 0x0ull);
    c->eip = 0xa7f34fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f34f JMP 0x4062df */
}
void fn_00a7f354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f354u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f354 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f357u, 5u, 0xff986f83e9ull, 0x0ull);
    c->eip = 0xa7f357u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f357 JMP 0x4062df */
}
void fn_00a7f35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f35cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7f35c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f35fu, 5u, 0xff986f7be9ull, 0x0ull);
    c->eip = 0xa7f35fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f35f JMP 0x4062df */
}
void fn_00a7f370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f370u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7f370 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f373u, 5u, 0xff98329ae8ull, 0x0ull);
    {   /* 00a7f373 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7f378u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7f378u);
    s3_instruction(c, 0x00a7f378u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7f378 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7f379u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7f379 RET */
}
void fn_00a7f37a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f37au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7f37a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f37du, 5u, 0xff9fd618e9ull, 0x0ull);
    c->eip = 0xa7f37du; recomp_jump(c, 0x47c99au); return;  /* 00a7f37d JMP 0x47c99a */
}
void fn_00a7f38c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f38cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f38c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f38fu, 5u, 0xff9832cae9ull, 0x0ull);
    c->eip = 0xa7f38fu; recomp_jump(c, 0x40265eu); return;  /* 00a7f38f JMP 0x40265e */
}
void fn_00a7f3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f3a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f3a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f3a3u, 5u, 0xff986f37e9ull, 0x0ull);
    c->eip = 0xa7f3a3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f3a3 JMP 0x4062df */
}
void fn_00a7f3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f3a8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a7f3a8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f3abu, 5u, 0xff983262e8ull, 0x0ull);
    {   /* 00a7f3ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7f3b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7f3b0u);
    s3_instruction(c, 0x00a7f3b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7f3b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7f3b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7f3b1 RET */
}
void fn_00a7f3b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f3b2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7f3b2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7f3b5u, 5u, 0xff9fd5e5e9ull, 0x0ull);
    c->eip = 0xa7f3b5u; recomp_jump(c, 0x47c99fu); return;  /* 00a7f3b5 JMP 0x47c99f */
}
void fn_00a7f3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f3c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f3c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f3c7u, 5u, 0xff983292e9ull, 0x0ull);
    c->eip = 0xa7f3c7u; recomp_jump(c, 0x40265eu); return;  /* 00a7f3c7 JMP 0x40265e */
}
void fn_00a7f3d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f3d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7f3d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7f3dbu, 5u, 0xff9a5324e9ull, 0x0ull);
    c->eip = 0xa7f3dbu; recomp_jump(c, 0x424704u); return;  /* 00a7f3db JMP 0x424704 */
}
void fn_00a7f3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f3e0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7f3e0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f3e3u, 5u, 0xff98322ae8ull, 0x0ull);
    {   /* 00a7f3e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7f3e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7f3e8u);
    s3_instruction(c, 0x00a7f3e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7f3e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7f3e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7f3e9 RET */
}
void fn_00a7f3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f3f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f3f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f3f7u, 5u, 0xff986ee3e9ull, 0x0ull);
    c->eip = 0xa7f3f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f3f7 JMP 0x4062df */
}
void fn_00a7f3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f3fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f3fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f3ffu, 5u, 0xff986edbe9ull, 0x0ull);
    c->eip = 0xa7f3ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f3ff JMP 0x4062df */
}
void fn_00a7f404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f404u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f404 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f407u, 5u, 0xff986ed3e9ull, 0x0ull);
    c->eip = 0xa7f407u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f407 JMP 0x4062df */
}
void fn_00a7f40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f40cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7f40c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f40fu, 5u, 0xff986ecbe9ull, 0x0ull);
    c->eip = 0xa7f40fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f40f JMP 0x4062df */
}
void fn_00a7f420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f420u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f420 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f423u, 5u, 0xff983d63e9ull, 0x0ull);
    c->eip = 0xa7f423u; recomp_jump(c, 0x40318bu); return;  /* 00a7f423 JMP 0x40318b */
}
void fn_00a7f434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f434u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7f434 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7f437u, 5u, 0xff9831f2e9ull, 0x0ull);
    c->eip = 0xa7f437u; recomp_jump(c, 0x40262eu); return;  /* 00a7f437 JMP 0x40262e */
}
void fn_00a7f43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f43cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7f43c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7f43fu, 5u, 0xff9f4465e9ull, 0x0ull);
    c->eip = 0xa7f43fu; recomp_jump(c, 0x4738a9u); return;  /* 00a7f43f JMP 0x4738a9 */
}
void fn_00a7f444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f444u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f444 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f447u, 5u, 0xff9831e2e9ull, 0x0ull);
    c->eip = 0xa7f447u; recomp_jump(c, 0x40262eu); return;  /* 00a7f447 JMP 0x40262e */
}
void fn_00a7f44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f44cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f44c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f44fu, 5u, 0xff983f40e9ull, 0x0ull);
    c->eip = 0xa7f44fu; recomp_jump(c, 0x403394u); return;  /* 00a7f44f JMP 0x403394 */
}
void fn_00a7f454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f454u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f454 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f457u, 5u, 0xff9844c7e9ull, 0x0ull);
    c->eip = 0xa7f457u; recomp_jump(c, 0x403923u); return;  /* 00a7f457 JMP 0x403923 */
}
void fn_00a7f45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f45cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f45c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f45fu, 5u, 0xff983f30e9ull, 0x0ull);
    c->eip = 0xa7f45fu; recomp_jump(c, 0x403394u); return;  /* 00a7f45f JMP 0x403394 */
}
void fn_00a7f464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f464u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f464 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f467u, 5u, 0xff9844b7e9ull, 0x0ull);
    c->eip = 0xa7f467u; recomp_jump(c, 0x403923u); return;  /* 00a7f467 JMP 0x403923 */
}
void fn_00a7f46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f46cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f46c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f46fu, 5u, 0xff983f20e9ull, 0x0ull);
    c->eip = 0xa7f46fu; recomp_jump(c, 0x403394u); return;  /* 00a7f46f JMP 0x403394 */
}
void fn_00a7f474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f474u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f474 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f477u, 5u, 0xff9844a7e9ull, 0x0ull);
    c->eip = 0xa7f477u; recomp_jump(c, 0x403923u); return;  /* 00a7f477 JMP 0x403923 */
}
void fn_00a7f47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f47cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f47c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f47fu, 5u, 0xff983f10e9ull, 0x0ull);
    c->eip = 0xa7f47fu; recomp_jump(c, 0x403394u); return;  /* 00a7f47f JMP 0x403394 */
}
void fn_00a7f484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f484u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f484 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f487u, 5u, 0xff984497e9ull, 0x0ull);
    c->eip = 0xa7f487u; recomp_jump(c, 0x403923u); return;  /* 00a7f487 JMP 0x403923 */
}
void fn_00a7f48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f48cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f48c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f48fu, 5u, 0xff983f00e9ull, 0x0ull);
    c->eip = 0xa7f48fu; recomp_jump(c, 0x403394u); return;  /* 00a7f48f JMP 0x403394 */
}
void fn_00a7f494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f494u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f494 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f497u, 5u, 0xff984487e9ull, 0x0ull);
    c->eip = 0xa7f497u; recomp_jump(c, 0x403923u); return;  /* 00a7f497 JMP 0x403923 */
}
void fn_00a7f49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f49cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f49c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f49fu, 5u, 0xff983ef0e9ull, 0x0ull);
    c->eip = 0xa7f49fu; recomp_jump(c, 0x403394u); return;  /* 00a7f49f JMP 0x403394 */
}
void fn_00a7f4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f4a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f4a7u, 5u, 0xff984477e9ull, 0x0ull);
    c->eip = 0xa7f4a7u; recomp_jump(c, 0x403923u); return;  /* 00a7f4a7 JMP 0x403923 */
}
void fn_00a7f4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4acu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f4ac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f4afu, 5u, 0xff983ee0e9ull, 0x0ull);
    c->eip = 0xa7f4afu; recomp_jump(c, 0x403394u); return;  /* 00a7f4af JMP 0x403394 */
}
void fn_00a7f4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f4b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f4b7u, 5u, 0xff984467e9ull, 0x0ull);
    c->eip = 0xa7f4b7u; recomp_jump(c, 0x403923u); return;  /* 00a7f4b7 JMP 0x403923 */
}
void fn_00a7f4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4bcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f4bc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f4bfu, 5u, 0xff983ed0e9ull, 0x0ull);
    c->eip = 0xa7f4bfu; recomp_jump(c, 0x403394u); return;  /* 00a7f4bf JMP 0x403394 */
}
void fn_00a7f4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f4c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f4c7u, 5u, 0xff984457e9ull, 0x0ull);
    c->eip = 0xa7f4c7u; recomp_jump(c, 0x403923u); return;  /* 00a7f4c7 JMP 0x403923 */
}
void fn_00a7f4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4ccu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f4cc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f4cfu, 5u, 0xff983ec0e9ull, 0x0ull);
    c->eip = 0xa7f4cfu; recomp_jump(c, 0x403394u); return;  /* 00a7f4cf JMP 0x403394 */
}
void fn_00a7f4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f4d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f4d7u, 5u, 0xff984447e9ull, 0x0ull);
    c->eip = 0xa7f4d7u; recomp_jump(c, 0x403923u); return;  /* 00a7f4d7 JMP 0x403923 */
}
void fn_00a7f4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4dcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f4dc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f4dfu, 5u, 0xff983eb0e9ull, 0x0ull);
    c->eip = 0xa7f4dfu; recomp_jump(c, 0x403394u); return;  /* 00a7f4df JMP 0x403394 */
}
void fn_00a7f4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f4e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f4e7u, 5u, 0xff984437e9ull, 0x0ull);
    c->eip = 0xa7f4e7u; recomp_jump(c, 0x403923u); return;  /* 00a7f4e7 JMP 0x403923 */
}
void fn_00a7f4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4ecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f4ec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f4efu, 5u, 0xff983ea0e9ull, 0x0ull);
    c->eip = 0xa7f4efu; recomp_jump(c, 0x403394u); return;  /* 00a7f4ef JMP 0x403394 */
}
void fn_00a7f4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4f4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f4f4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f4f7u, 5u, 0xff984427e9ull, 0x0ull);
    c->eip = 0xa7f4f7u; recomp_jump(c, 0x403923u); return;  /* 00a7f4f7 JMP 0x403923 */
}
void fn_00a7f4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f4fcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f4fc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f4ffu, 5u, 0xff983e90e9ull, 0x0ull);
    c->eip = 0xa7f4ffu; recomp_jump(c, 0x403394u); return;  /* 00a7f4ff JMP 0x403394 */
}
void fn_00a7f504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f504u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f504 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f507u, 5u, 0xff984417e9ull, 0x0ull);
    c->eip = 0xa7f507u; recomp_jump(c, 0x403923u); return;  /* 00a7f507 JMP 0x403923 */
}
void fn_00a7f50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f50cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f50c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f50fu, 5u, 0xff983e80e9ull, 0x0ull);
    c->eip = 0xa7f50fu; recomp_jump(c, 0x403394u); return;  /* 00a7f50f JMP 0x403394 */
}
void fn_00a7f514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f514u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f514 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f517u, 5u, 0xff984407e9ull, 0x0ull);
    c->eip = 0xa7f517u; recomp_jump(c, 0x403923u); return;  /* 00a7f517 JMP 0x403923 */
}
void fn_00a7f51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f51cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f51c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f51fu, 5u, 0xff983e70e9ull, 0x0ull);
    c->eip = 0xa7f51fu; recomp_jump(c, 0x403394u); return;  /* 00a7f51f JMP 0x403394 */
}
void fn_00a7f524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f524u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f524 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f527u, 5u, 0xff9843f7e9ull, 0x0ull);
    c->eip = 0xa7f527u; recomp_jump(c, 0x403923u); return;  /* 00a7f527 JMP 0x403923 */
}
void fn_00a7f52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f52cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f52c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f52fu, 5u, 0xff983e60e9ull, 0x0ull);
    c->eip = 0xa7f52fu; recomp_jump(c, 0x403394u); return;  /* 00a7f52f JMP 0x403394 */
}
void fn_00a7f534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f534u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f534 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f537u, 5u, 0xff9843e7e9ull, 0x0ull);
    c->eip = 0xa7f537u; recomp_jump(c, 0x403923u); return;  /* 00a7f537 JMP 0x403923 */
}
void fn_00a7f53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f53cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f53c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f53fu, 5u, 0xff983e50e9ull, 0x0ull);
    c->eip = 0xa7f53fu; recomp_jump(c, 0x403394u); return;  /* 00a7f53f JMP 0x403394 */
}
void fn_00a7f544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f544u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f544 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f547u, 5u, 0xff9843d7e9ull, 0x0ull);
    c->eip = 0xa7f547u; recomp_jump(c, 0x403923u); return;  /* 00a7f547 JMP 0x403923 */
}
void fn_00a7f54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f54cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f54c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f54fu, 5u, 0xff983e40e9ull, 0x0ull);
    c->eip = 0xa7f54fu; recomp_jump(c, 0x403394u); return;  /* 00a7f54f JMP 0x403394 */
}
void fn_00a7f554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f554u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f554 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f557u, 5u, 0xff9843c7e9ull, 0x0ull);
    c->eip = 0xa7f557u; recomp_jump(c, 0x403923u); return;  /* 00a7f557 JMP 0x403923 */
}
void fn_00a7f55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f55cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f55c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f55fu, 5u, 0xff983e30e9ull, 0x0ull);
    c->eip = 0xa7f55fu; recomp_jump(c, 0x403394u); return;  /* 00a7f55f JMP 0x403394 */
}
void fn_00a7f564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f564u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7f564 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7f567u, 5u, 0xff9843b7e9ull, 0x0ull);
    c->eip = 0xa7f567u; recomp_jump(c, 0x403923u); return;  /* 00a7f567 JMP 0x403923 */
}
void fn_00a7f56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f56cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f56c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f56fu, 5u, 0xff9830bae9ull, 0x0ull);
    c->eip = 0xa7f56fu; recomp_jump(c, 0x40262eu); return;  /* 00a7f56f JMP 0x40262e */
}
void fn_00a7f574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f574u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7f574 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7f577u, 5u, 0xff983e18e9ull, 0x0ull);
    c->eip = 0xa7f577u; recomp_jump(c, 0x403394u); return;  /* 00a7f577 JMP 0x403394 */
}
void fn_00a7f57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f57cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7f57c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7f57fu, 5u, 0xff98439fe9ull, 0x0ull);
    c->eip = 0xa7f57fu; recomp_jump(c, 0x403923u); return;  /* 00a7f57f JMP 0x403923 */
}
void fn_00a7f584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f584u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f584 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f587u, 5u, 0xff9830a2e9ull, 0x0ull);
    c->eip = 0xa7f587u; recomp_jump(c, 0x40262eu); return;  /* 00a7f587 JMP 0x40262e */
}
void fn_00a7f58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f58cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7f58c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7f58fu, 5u, 0xff983e00e9ull, 0x0ull);
    c->eip = 0xa7f58fu; recomp_jump(c, 0x403394u); return;  /* 00a7f58f JMP 0x403394 */
}
void fn_00a7f594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f594u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7f594 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7f597u, 5u, 0xff984387e9ull, 0x0ull);
    c->eip = 0xa7f597u; recomp_jump(c, 0x403923u); return;  /* 00a7f597 JMP 0x403923 */
}
void fn_00a7f5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5a8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7f5a8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7f5abu, 5u, 0xff98307ee9ull, 0x0ull);
    c->eip = 0xa7f5abu; recomp_jump(c, 0x40262eu); return;  /* 00a7f5ab JMP 0x40262e */
}
void fn_00a7f5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f5b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f5b3u, 5u, 0xff983076e9ull, 0x0ull);
    c->eip = 0xa7f5b3u; recomp_jump(c, 0x40262eu); return;  /* 00a7f5b3 JMP 0x40262e */
}
void fn_00a7f5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5b8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7f5b8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7f5bbu, 5u, 0xff984363e9ull, 0x0ull);
    c->eip = 0xa7f5bbu; recomp_jump(c, 0x403923u); return;  /* 00a7f5bb JMP 0x403923 */
}
void fn_00a7f5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7f5c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7f5c3u, 5u, 0xff98435be9ull, 0x0ull);
    c->eip = 0xa7f5c3u; recomp_jump(c, 0x403923u); return;  /* 00a7f5c3 JMP 0x403923 */
}
void fn_00a7f5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f5c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f5cbu, 5u, 0xff983dc4e9ull, 0x0ull);
    c->eip = 0xa7f5cbu; recomp_jump(c, 0x403394u); return;  /* 00a7f5cb JMP 0x403394 */
}
void fn_00a7f5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5d0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7f5d0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7f5d3u, 5u, 0xff98434be9ull, 0x0ull);
    c->eip = 0xa7f5d3u; recomp_jump(c, 0x403923u); return;  /* 00a7f5d3 JMP 0x403923 */
}
void fn_00a7f5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5d8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7f5d8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7f5dbu, 5u, 0xff9f42c9e9ull, 0x0ull);
    c->eip = 0xa7f5dbu; recomp_jump(c, 0x4738a9u); return;  /* 00a7f5db JMP 0x4738a9 */
}
void fn_00a7f5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5e0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f5e0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f5e3u, 5u, 0xff983dace9ull, 0x0ull);
    c->eip = 0xa7f5e3u; recomp_jump(c, 0x403394u); return;  /* 00a7f5e3 JMP 0x403394 */
}
void fn_00a7f5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5e8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7f5e8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7f5ebu, 5u, 0xff984333e9ull, 0x0ull);
    c->eip = 0xa7f5ebu; recomp_jump(c, 0x403923u); return;  /* 00a7f5eb JMP 0x403923 */
}
void fn_00a7f5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f5f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f5f3u, 5u, 0xff983036e9ull, 0x0ull);
    c->eip = 0xa7f5f3u; recomp_jump(c, 0x40262eu); return;  /* 00a7f5f3 JMP 0x40262e */
}
void fn_00a7f5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f5f8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f5f8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f5fbu, 5u, 0xff983d94e9ull, 0x0ull);
    c->eip = 0xa7f5fbu; recomp_jump(c, 0x403394u); return;  /* 00a7f5fb JMP 0x403394 */
}
void fn_00a7f600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f600u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7f600 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7f603u, 5u, 0xff98431be9ull, 0x0ull);
    c->eip = 0xa7f603u; recomp_jump(c, 0x403923u); return;  /* 00a7f603 JMP 0x403923 */
}
void fn_00a7f608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f608u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f608 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f60bu, 5u, 0xff98301ee9ull, 0x0ull);
    c->eip = 0xa7f60bu; recomp_jump(c, 0x40262eu); return;  /* 00a7f60b JMP 0x40262e */
}
void fn_00a7f61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f61cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7f61c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7f61fu, 5u, 0xff98300ae9ull, 0x0ull);
    c->eip = 0xa7f61fu; recomp_jump(c, 0x40262eu); return;  /* 00a7f61f JMP 0x40262e */
}
void fn_00a7f624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f624u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f624 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f627u, 5u, 0xff983002e9ull, 0x0ull);
    c->eip = 0xa7f627u; recomp_jump(c, 0x40262eu); return;  /* 00a7f627 JMP 0x40262e */
}
void fn_00a7f62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f62cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7f62c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7f62fu, 5u, 0xff9842efe9ull, 0x0ull);
    c->eip = 0xa7f62fu; recomp_jump(c, 0x403923u); return;  /* 00a7f62f JMP 0x403923 */
}
void fn_00a7f634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f634u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f634 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f637u, 5u, 0xff9842e7e9ull, 0x0ull);
    c->eip = 0xa7f637u; recomp_jump(c, 0x403923u); return;  /* 00a7f637 JMP 0x403923 */
}
void fn_00a7f63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f63cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7f63c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f63fu, 5u, 0xff983d50e9ull, 0x0ull);
    c->eip = 0xa7f63fu; recomp_jump(c, 0x403394u); return;  /* 00a7f63f JMP 0x403394 */
}
void fn_00a7f644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f644u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7f644 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7f647u, 5u, 0xff9842d7e9ull, 0x0ull);
    c->eip = 0xa7f647u; recomp_jump(c, 0x403923u); return;  /* 00a7f647 JMP 0x403923 */
}
void fn_00a7f64c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f64cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7f64c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7f64fu, 5u, 0xff9f4255e9ull, 0x0ull);
    c->eip = 0xa7f64fu; recomp_jump(c, 0x4738a9u); return;  /* 00a7f64f JMP 0x4738a9 */
}
void fn_00a7f654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f654u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f654 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f657u, 5u, 0xff983d38e9ull, 0x0ull);
    c->eip = 0xa7f657u; recomp_jump(c, 0x403394u); return;  /* 00a7f657 JMP 0x403394 */
}
void fn_00a7f65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f65cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7f65c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7f65fu, 5u, 0xff9842bfe9ull, 0x0ull);
    c->eip = 0xa7f65fu; recomp_jump(c, 0x403923u); return;  /* 00a7f65f JMP 0x403923 */
}
void fn_00a7f664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f664u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f664 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f667u, 5u, 0xff982fc2e9ull, 0x0ull);
    c->eip = 0xa7f667u; recomp_jump(c, 0x40262eu); return;  /* 00a7f667 JMP 0x40262e */
}
void fn_00a7f66c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f66cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f66c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f66fu, 5u, 0xff983d20e9ull, 0x0ull);
    c->eip = 0xa7f66fu; recomp_jump(c, 0x403394u); return;  /* 00a7f66f JMP 0x403394 */
}
void fn_00a7f674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f674u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7f674 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7f677u, 5u, 0xff9842a7e9ull, 0x0ull);
    c->eip = 0xa7f677u; recomp_jump(c, 0x403923u); return;  /* 00a7f677 JMP 0x403923 */
}
void fn_00a7f67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f67cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f67c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f67fu, 5u, 0xff982faae9ull, 0x0ull);
    c->eip = 0xa7f67fu; recomp_jump(c, 0x40262eu); return;  /* 00a7f67f JMP 0x40262e */
}
void fn_00a7f690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f690u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7f690 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7f693u, 5u, 0xff982f96e9ull, 0x0ull);
    c->eip = 0xa7f693u; recomp_jump(c, 0x40262eu); return;  /* 00a7f693 JMP 0x40262e */
}
void fn_00a7f698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f698u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f698 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f69bu, 5u, 0xff982f8ee9ull, 0x0ull);
    c->eip = 0xa7f69bu; recomp_jump(c, 0x40262eu); return;  /* 00a7f69b JMP 0x40262e */
}
void fn_00a7f6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f6a0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f6a0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f6a3u, 5u, 0xff983cece9ull, 0x0ull);
    c->eip = 0xa7f6a3u; recomp_jump(c, 0x403394u); return;  /* 00a7f6a3 JMP 0x403394 */
}
void fn_00a7f6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f6a8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7f6a8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7f6abu, 5u, 0xff984273e9ull, 0x0ull);
    c->eip = 0xa7f6abu; recomp_jump(c, 0x403923u); return;  /* 00a7f6ab JMP 0x403923 */
}
void fn_00a7f6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f6b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f6b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f6b3u, 5u, 0xff983cdce9ull, 0x0ull);
    c->eip = 0xa7f6b3u; recomp_jump(c, 0x403394u); return;  /* 00a7f6b3 JMP 0x403394 */
}
void fn_00a7f6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f6b8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7f6b8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7f6bbu, 5u, 0xff984263e9ull, 0x0ull);
    c->eip = 0xa7f6bbu; recomp_jump(c, 0x403923u); return;  /* 00a7f6bb JMP 0x403923 */
}
void fn_00a7f6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f6c0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f6c0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f6c3u, 5u, 0xff983ccce9ull, 0x0ull);
    c->eip = 0xa7f6c3u; recomp_jump(c, 0x403394u); return;  /* 00a7f6c3 JMP 0x403394 */
}
void fn_00a7f6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f6c8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7f6c8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7f6cbu, 5u, 0xff984253e9ull, 0x0ull);
    c->eip = 0xa7f6cbu; recomp_jump(c, 0x403923u); return;  /* 00a7f6cb JMP 0x403923 */
}
void fn_00a7f6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f6d0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f6d0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f6d3u, 5u, 0xff983cbce9ull, 0x0ull);
    c->eip = 0xa7f6d3u; recomp_jump(c, 0x403394u); return;  /* 00a7f6d3 JMP 0x403394 */
}
void fn_00a7f6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f6d8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7f6d8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7f6dbu, 5u, 0xff984243e9ull, 0x0ull);
    c->eip = 0xa7f6dbu; recomp_jump(c, 0x403923u); return;  /* 00a7f6db JMP 0x403923 */
}
void fn_00a7f6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f6ecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7f6ec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f6efu, 5u, 0xff982f1ee8ull, 0x0ull);
    {   /* 00a7f6ef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7f6f4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7f6f4u);
    s3_instruction(c, 0x00a7f6f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7f6f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7f6f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7f6f5 RET */
}
void fn_00a7f700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f700u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f700 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f703u, 5u, 0xff984542e9ull, 0x0ull);
    c->eip = 0xa7f703u; recomp_jump(c, 0x403c4au); return;  /* 00a7f703 JMP 0x403c4a */
}
void fn_00a7f714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f714u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f714 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f717u, 5u, 0xff98452ee9ull, 0x0ull);
    c->eip = 0xa7f717u; recomp_jump(c, 0x403c4au); return;  /* 00a7f717 JMP 0x403c4a */
}
void fn_00a7f71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f71cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f71c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f71fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a7f71f ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a7f722u, 5u, 0xff9aae1fe9ull, 0x0ull);
    c->eip = 0xa7f722u; recomp_jump(c, 0x42a546u); return;  /* 00a7f722 JMP 0x42a546 */
}
void fn_00a7f727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f727u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f727 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f72au, 3u, 0x60c183ull, 0x0ull);
    {   /* 00a7f72a ADD ECX,0x60 */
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
    s3_instruction(c, 0x00a7f72du, 5u, 0xff9d7ae2e9ull, 0x0ull);
    c->eip = 0xa7f72du; recomp_jump(c, 0x457214u); return;  /* 00a7f72d JMP 0x457214 */
}
void fn_00a7f73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f73cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f73c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f73fu, 5u, 0xffa03210e9ull, 0x0ull);
    c->eip = 0xa7f73fu; recomp_jump(c, 0x482954u); return;  /* 00a7f73f JMP 0x482954 */
}
void fn_00a7f750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f750u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f750 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f753u, 5u, 0xff983a33e9ull, 0x0ull);
    c->eip = 0xa7f753u; recomp_jump(c, 0x40318bu); return;  /* 00a7f753 JMP 0x40318b */
}
void fn_00a7f764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f764u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f764 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f767u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7f767 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7f76au, 5u, 0xffbde5fce9ull, 0x0ull);
    c->eip = 0xa7f76au; recomp_jump(c, 0x65dd6bu); return;  /* 00a7f76a JMP 0x65dd6b */
}
void fn_00a7f76f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f76fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f76f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f772u, 6u, 0x180c181ull, 0x0ull);
    {   /* 00a7f772 ADD ECX,0x180 */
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
    s3_instruction(c, 0x00a7f778u, 5u, 0xff9a8d7de9ull, 0x0ull);
    c->eip = 0xa7f778u; recomp_jump(c, 0x4284fau); return;  /* 00a7f778 JMP 0x4284fa */
}
void fn_00a7f77d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f77du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f77d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f780u, 6u, 0x188c181ull, 0x0ull);
    {   /* 00a7f780 ADD ECX,0x188 */
        uint32_t a_ = c->r[1], b_ = 0x188u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f786u, 5u, 0xff9a8d6fe9ull, 0x0ull);
    c->eip = 0xa7f786u; recomp_jump(c, 0x4284fau); return;  /* 00a7f786 JMP 0x4284fa */
}
void fn_00a7f78b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f78bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f78b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f78eu, 6u, 0x190c181ull, 0x0ull);
    {   /* 00a7f78e ADD ECX,0x190 */
        uint32_t a_ = c->r[1], b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f794u, 5u, 0xff9a8d61e9ull, 0x0ull);
    c->eip = 0xa7f794u; recomp_jump(c, 0x4284fau); return;  /* 00a7f794 JMP 0x4284fa */
}
void fn_00a7f799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f799u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f799 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f79cu, 6u, 0x198c181ull, 0x0ull);
    {   /* 00a7f79c ADD ECX,0x198 */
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
    s3_instruction(c, 0x00a7f7a2u, 5u, 0xff9a8d53e9ull, 0x0ull);
    c->eip = 0xa7f7a2u; recomp_jump(c, 0x4284fau); return;  /* 00a7f7a2 JMP 0x4284fa */
}
void fn_00a7f7a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f7a7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f7a7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f7aau, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00a7f7aa ADD ECX,0x1a0 */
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
    s3_instruction(c, 0x00a7f7b0u, 5u, 0xff9a8d45e9ull, 0x0ull);
    c->eip = 0xa7f7b0u; recomp_jump(c, 0x4284fau); return;  /* 00a7f7b0 JMP 0x4284fa */
}
void fn_00a7f7b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f7b5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f7b5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f7b8u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00a7f7b8 ADD ECX,0x1a8 */
        uint32_t a_ = c->r[1], b_ = 0x1a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f7beu, 5u, 0xff9f418ee9ull, 0x0ull);
    c->eip = 0xa7f7beu; recomp_jump(c, 0x473951u); return;  /* 00a7f7be JMP 0x473951 */
}
void fn_00a7f7c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f7c3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f7c3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f7c6u, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00a7f7c6 ADD ECX,0x1b0 */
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
    s3_instruction(c, 0x00a7f7ccu, 5u, 0xff9a8cc7e9ull, 0x0ull);
    c->eip = 0xa7f7ccu; recomp_jump(c, 0x428498u); return;  /* 00a7f7cc JMP 0x428498 */
}
void fn_00a7f7d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f7d1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f7d1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f7d4u, 6u, 0x1b4c181ull, 0x0ull);
    {   /* 00a7f7d4 ADD ECX,0x1b4 */
        uint32_t a_ = c->r[1], b_ = 0x1b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f7dau, 5u, 0xff9a8cb9e9ull, 0x0ull);
    c->eip = 0xa7f7dau; recomp_jump(c, 0x428498u); return;  /* 00a7f7da JMP 0x428498 */
}
void fn_00a7f7df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f7dfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f7df MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f7e2u, 6u, 0x1b8c181ull, 0x0ull);
    {   /* 00a7f7e2 ADD ECX,0x1b8 */
        uint32_t a_ = c->r[1], b_ = 0x1b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f7e8u, 5u, 0xff9a8cabe9ull, 0x0ull);
    c->eip = 0xa7f7e8u; recomp_jump(c, 0x428498u); return;  /* 00a7f7e8 JMP 0x428498 */
}
void fn_00a7f7ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f7edu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f7ed MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f7f0u, 6u, 0x1bcc181ull, 0x0ull);
    {   /* 00a7f7f0 ADD ECX,0x1bc */
        uint32_t a_ = c->r[1], b_ = 0x1bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f7f6u, 5u, 0xff9a8c9de9ull, 0x0ull);
    c->eip = 0xa7f7f6u; recomp_jump(c, 0x428498u); return;  /* 00a7f7f6 JMP 0x428498 */
}
void fn_00a7f7fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f7fbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f7fb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f7feu, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00a7f7fe ADD ECX,0x1c0 */
        uint32_t a_ = c->r[1], b_ = 0x1c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f804u, 5u, 0xff9a8c8fe9ull, 0x0ull);
    c->eip = 0xa7f804u; recomp_jump(c, 0x428498u); return;  /* 00a7f804 JMP 0x428498 */
}
void fn_00a7f809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f809u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f809 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f80cu, 6u, 0x1c4c181ull, 0x0ull);
    {   /* 00a7f80c ADD ECX,0x1c4 */
        uint32_t a_ = c->r[1], b_ = 0x1c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f812u, 5u, 0xff982e17e9ull, 0x0ull);
    c->eip = 0xa7f812u; recomp_jump(c, 0x40262eu); return;  /* 00a7f812 JMP 0x40262e */
}
void fn_00a7f817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f817u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f817 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f81au, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00a7f81a ADD ECX,0x1c8 */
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
    s3_instruction(c, 0x00a7f820u, 5u, 0xff994d44e9ull, 0x0ull);
    c->eip = 0xa7f820u; recomp_jump(c, 0x414569u); return;  /* 00a7f820 JMP 0x414569 */
}
void fn_00a7f825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f825u, 5u, 0x48639268ull, 0x0ull);
    {   /* 00a7f825 PUSH 0x486392 */
        uint32_t v_ = 0x486392u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f82au, 2u, 0x26aull, 0x0ull);
    {   /* 00a7f82a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f82cu, 2u, 0x46aull, 0x0ull);
    {   /* 00a7f82c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f82eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f82e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f831u, 5u, 0x1d405ull, 0x0ull);
    {   /* 00a7f831 ADD EAX,0x1d4 */
        uint32_t a_ = c->r[0], b_ = 0x1d4u;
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
    s3_instruction(c, 0x00a7f836u, 1u, 0x50ull, 0x0ull);
    {   /* 00a7f836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f837u, 5u, 0xfffe185ce8ull, 0x0ull);
    {   /* 00a7f837 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7f83cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7f83cu);
    s3_instruction(c, 0x00a7f83cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7f83c RET */
}
void fn_00a7f83d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f83du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f83d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f840u, 6u, 0x1e4c181ull, 0x0ull);
    {   /* 00a7f840 ADD ECX,0x1e4 */
        uint32_t a_ = c->r[1], b_ = 0x1e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f846u, 5u, 0xff9f3faee9ull, 0x0ull);
    c->eip = 0xa7f846u; recomp_jump(c, 0x4737f9u); return;  /* 00a7f846 JMP 0x4737f9 */
}
void fn_00a7f84b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f84bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7f84b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f84eu, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00a7f84e ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f854u, 5u, 0xffe6734ae9ull, 0x0ull);
    c->eip = 0xa7f854u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a7f854 JMP 0x8e6ba3 */
}
void fn_00a7f859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f859u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7f859 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7f85cu, 5u, 0xff9840c2e9ull, 0x0ull);
    c->eip = 0xa7f85cu; recomp_jump(c, 0x403923u); return;  /* 00a7f85c JMP 0x403923 */
}
void fn_00a7f861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f861u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7f861 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7f864u, 5u, 0xff9840bae9ull, 0x0ull);
    c->eip = 0xa7f864u; recomp_jump(c, 0x403923u); return;  /* 00a7f864 JMP 0x403923 */
}
void fn_00a7f869(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f869u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7f869 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f86cu, 5u, 0xff983b23e9ull, 0x0ull);
    c->eip = 0xa7f86cu; recomp_jump(c, 0x403394u); return;  /* 00a7f86c JMP 0x403394 */
}
void fn_00a7f871(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f871u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7f871 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7f874u, 5u, 0xff9840aae9ull, 0x0ull);
    c->eip = 0xa7f874u; recomp_jump(c, 0x403923u); return;  /* 00a7f874 JMP 0x403923 */
}
void fn_00a7f879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f879u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f879 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f87cu, 5u, 0xff982ddde9ull, 0x0ull);
    c->eip = 0xa7f87cu; recomp_jump(c, 0x40265eu); return;  /* 00a7f87c JMP 0x40265e */
}
void fn_00a7f88c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f88cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f88c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f88fu, 5u, 0xffbde4d7e9ull, 0x0ull);
    c->eip = 0xa7f88fu; recomp_jump(c, 0x65dd6bu); return;  /* 00a7f88f JMP 0x65dd6b */
}
void fn_00a7f894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f894u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f894 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f897u, 6u, 0x178c181ull, 0x0ull);
    {   /* 00a7f897 ADD ECX,0x178 */
        uint32_t a_ = c->r[1], b_ = 0x178u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f89du, 5u, 0xff9a8c58e9ull, 0x0ull);
    c->eip = 0xa7f89du; recomp_jump(c, 0x4284fau); return;  /* 00a7f89d JMP 0x4284fa */
}
void fn_00a7f8a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f8a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f8a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f8a5u, 6u, 0x180c181ull, 0x0ull);
    {   /* 00a7f8a5 ADD ECX,0x180 */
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
    s3_instruction(c, 0x00a7f8abu, 5u, 0xff9a8c4ae9ull, 0x0ull);
    c->eip = 0xa7f8abu; recomp_jump(c, 0x4284fau); return;  /* 00a7f8ab JMP 0x4284fa */
}
void fn_00a7f8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f8b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f8b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f8b3u, 6u, 0x188c181ull, 0x0ull);
    {   /* 00a7f8b3 ADD ECX,0x188 */
        uint32_t a_ = c->r[1], b_ = 0x188u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f8b9u, 5u, 0xff9a8c3ce9ull, 0x0ull);
    c->eip = 0xa7f8b9u; recomp_jump(c, 0x4284fau); return;  /* 00a7f8b9 JMP 0x4284fa */
}
void fn_00a7f8be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f8beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f8be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f8c1u, 6u, 0x190c181ull, 0x0ull);
    {   /* 00a7f8c1 ADD ECX,0x190 */
        uint32_t a_ = c->r[1], b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f8c7u, 5u, 0xff9a8c2ee9ull, 0x0ull);
    c->eip = 0xa7f8c7u; recomp_jump(c, 0x4284fau); return;  /* 00a7f8c7 JMP 0x4284fa */
}
void fn_00a7f8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f8ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f8cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f8cfu, 6u, 0x198c181ull, 0x0ull);
    {   /* 00a7f8cf ADD ECX,0x198 */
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
    s3_instruction(c, 0x00a7f8d5u, 5u, 0xff9a8c20e9ull, 0x0ull);
    c->eip = 0xa7f8d5u; recomp_jump(c, 0x4284fau); return;  /* 00a7f8d5 JMP 0x4284fa */
}
void fn_00a7f8da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f8dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f8da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f8ddu, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00a7f8dd ADD ECX,0x1a0 */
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
    s3_instruction(c, 0x00a7f8e3u, 5u, 0xff9f4069e9ull, 0x0ull);
    c->eip = 0xa7f8e3u; recomp_jump(c, 0x473951u); return;  /* 00a7f8e3 JMP 0x473951 */
}
void fn_00a7f8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f8e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f8e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f8ebu, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00a7f8eb ADD ECX,0x1a8 */
        uint32_t a_ = c->r[1], b_ = 0x1a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f8f1u, 5u, 0xff9a8ba2e9ull, 0x0ull);
    c->eip = 0xa7f8f1u; recomp_jump(c, 0x428498u); return;  /* 00a7f8f1 JMP 0x428498 */
}
void fn_00a7f8f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f8f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f8f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f8f9u, 6u, 0x1acc181ull, 0x0ull);
    {   /* 00a7f8f9 ADD ECX,0x1ac */
        uint32_t a_ = c->r[1], b_ = 0x1acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f8ffu, 5u, 0xff9a8b94e9ull, 0x0ull);
    c->eip = 0xa7f8ffu; recomp_jump(c, 0x428498u); return;  /* 00a7f8ff JMP 0x428498 */
}
void fn_00a7f904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f904u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f904 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f907u, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00a7f907 ADD ECX,0x1b0 */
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
    s3_instruction(c, 0x00a7f90du, 5u, 0xff9a8b86e9ull, 0x0ull);
    c->eip = 0xa7f90du; recomp_jump(c, 0x428498u); return;  /* 00a7f90d JMP 0x428498 */
}
void fn_00a7f912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f912u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f912 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f915u, 6u, 0x1b4c181ull, 0x0ull);
    {   /* 00a7f915 ADD ECX,0x1b4 */
        uint32_t a_ = c->r[1], b_ = 0x1b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f91bu, 5u, 0xff9a8b78e9ull, 0x0ull);
    c->eip = 0xa7f91bu; recomp_jump(c, 0x428498u); return;  /* 00a7f91b JMP 0x428498 */
}
void fn_00a7f920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f920u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f920 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f923u, 6u, 0x1b8c181ull, 0x0ull);
    {   /* 00a7f923 ADD ECX,0x1b8 */
        uint32_t a_ = c->r[1], b_ = 0x1b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f929u, 5u, 0xff9a8b6ae9ull, 0x0ull);
    c->eip = 0xa7f929u; recomp_jump(c, 0x428498u); return;  /* 00a7f929 JMP 0x428498 */
}
void fn_00a7f92e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f92eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f92e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f931u, 6u, 0x1bcc181ull, 0x0ull);
    {   /* 00a7f931 ADD ECX,0x1bc */
        uint32_t a_ = c->r[1], b_ = 0x1bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f937u, 5u, 0xff982cf2e9ull, 0x0ull);
    c->eip = 0xa7f937u; recomp_jump(c, 0x40262eu); return;  /* 00a7f937 JMP 0x40262e */
}
void fn_00a7f93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f93cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f93c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f93fu, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00a7f93f ADD ECX,0x1c0 */
        uint32_t a_ = c->r[1], b_ = 0x1c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f945u, 5u, 0xff994c1fe9ull, 0x0ull);
    c->eip = 0xa7f945u; recomp_jump(c, 0x414569u); return;  /* 00a7f945 JMP 0x414569 */
}
void fn_00a7f94a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f94au, 5u, 0x48639268ull, 0x0ull);
    {   /* 00a7f94a PUSH 0x486392 */
        uint32_t v_ = 0x486392u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f94fu, 2u, 0x26aull, 0x0ull);
    {   /* 00a7f94f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f951u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7f951 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f953u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f953 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f956u, 5u, 0x1cc05ull, 0x0ull);
    {   /* 00a7f956 ADD EAX,0x1cc */
        uint32_t a_ = c->r[0], b_ = 0x1ccu;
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
    s3_instruction(c, 0x00a7f95bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a7f95b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f95cu, 5u, 0xfffe1737e8ull, 0x0ull);
    {   /* 00a7f95c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7f961u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7f961u);
    s3_instruction(c, 0x00a7f961u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7f961 RET */
}
void fn_00a7f962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f962u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7f962 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f965u, 6u, 0x1dcc181ull, 0x0ull);
    {   /* 00a7f965 ADD ECX,0x1dc */
        uint32_t a_ = c->r[1], b_ = 0x1dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7f96bu, 5u, 0xff9f3e89e9ull, 0x0ull);
    c->eip = 0xa7f96bu; recomp_jump(c, 0x4737f9u); return;  /* 00a7f96b JMP 0x4737f9 */
}
void fn_00a7f97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f97cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7f97c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f97fu, 5u, 0xff9a4d80e9ull, 0x0ull);
    c->eip = 0xa7f97fu; recomp_jump(c, 0x424704u); return;  /* 00a7f97f JMP 0x424704 */
}
void fn_00a7f990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f990u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7f990 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7f993u, 5u, 0xff9a8896e9ull, 0x0ull);
    c->eip = 0xa7f993u; recomp_jump(c, 0x42822eu); return;  /* 00a7f993 JMP 0x42822e */
}
void fn_00a7f9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f9a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f9a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f9a7u, 5u, 0xffa069ebe9ull, 0x0ull);
    c->eip = 0xa7f9a7u; recomp_jump(c, 0x486397u); return;  /* 00a7f9a7 JMP 0x486397 */
}
void fn_00a7f9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f9acu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7f9ac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7f9afu, 5u, 0xff9a4d50e9ull, 0x0ull);
    c->eip = 0xa7f9afu; recomp_jump(c, 0x424704u); return;  /* 00a7f9af JMP 0x424704 */
}
void fn_00a7f9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f9c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7f9c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7f9c3u, 5u, 0xff9a8c5be9ull, 0x0ull);
    c->eip = 0xa7f9c3u; recomp_jump(c, 0x428623u); return;  /* 00a7f9c3 JMP 0x428623 */
}
void fn_00a7f9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f9c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f9c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7f9cbu, 5u, 0xff98690fe9ull, 0x0ull);
    c->eip = 0xa7f9cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7f9cb JMP 0x4062df */
}
void fn_00a7f9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f9d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7f9d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7f9d3u, 5u, 0xff986907e9ull, 0x0ull);
    c->eip = 0xa7f9d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7f9d3 JMP 0x4062df */
}
void fn_00a7f9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f9e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7f9e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7f9e7u, 5u, 0xff9a6151e9ull, 0x0ull);
    c->eip = 0xa7f9e7u; recomp_jump(c, 0x425b3du); return;  /* 00a7f9e7 JMP 0x425b3d */
}
void fn_00a7f9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f9ecu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7f9ec LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7f9efu, 5u, 0xff9f2162e9ull, 0x0ull);
    c->eip = 0xa7f9efu; recomp_jump(c, 0x471b56u); return;  /* 00a7f9ef JMP 0x471b56 */
}
void fn_00a7f9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f9f4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7f9f4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7f9f7u, 5u, 0xff982c16e8ull, 0x0ull);
    {   /* 00a7f9f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7f9fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7f9fcu);
    s3_instruction(c, 0x00a7f9fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7f9fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7f9fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7f9fd RET */
}
void fn_00a7f9fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7f9feu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7f9fe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fa01u, 5u, 0xff982c58e9ull, 0x0ull);
    c->eip = 0xa7fa01u; recomp_jump(c, 0x40265eu); return;  /* 00a7fa01 JMP 0x40265e */
}
void fn_00a7fa06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa06u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7fa06 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fa09u, 5u, 0xff982c04e8ull, 0x0ull);
    {   /* 00a7fa09 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7fa0eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7fa0eu);
    s3_instruction(c, 0x00a7fa0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7fa0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7fa0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7fa0f RET */
}
void fn_00a7fa10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7fa10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fa13u, 5u, 0xff982c46e9ull, 0x0ull);
    c->eip = 0xa7fa13u; recomp_jump(c, 0x40265eu); return;  /* 00a7fa13 JMP 0x40265e */
}
void fn_00a7fa18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa18u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7fa18 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fa1bu, 5u, 0xff982bf2e8ull, 0x0ull);
    {   /* 00a7fa1b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7fa20u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7fa20u);
    s3_instruction(c, 0x00a7fa20u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7fa20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7fa21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7fa21 RET */
}
void fn_00a7fa22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa22u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7fa22 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fa25u, 5u, 0xff982c34e9ull, 0x0ull);
    c->eip = 0xa7fa25u; recomp_jump(c, 0x40265eu); return;  /* 00a7fa25 JMP 0x40265e */
}
void fn_00a7fa2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa2au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7fa2a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fa2du, 5u, 0xff982be0e8ull, 0x0ull);
    {   /* 00a7fa2d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7fa32u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7fa32u);
    s3_instruction(c, 0x00a7fa32u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7fa32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7fa33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7fa33 RET */
}
void fn_00a7fa34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7fa34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fa37u, 5u, 0xff982c22e9ull, 0x0ull);
    c->eip = 0xa7fa37u; recomp_jump(c, 0x40265eu); return;  /* 00a7fa37 JMP 0x40265e */
}
void fn_00a7fa3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa3cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7fa3c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fa3fu, 5u, 0xff982bcee8ull, 0x0ull);
    {   /* 00a7fa3f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7fa44u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7fa44u);
    s3_instruction(c, 0x00a7fa44u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7fa44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7fa45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7fa45 RET */
}
void fn_00a7fa46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa46u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7fa46 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fa49u, 5u, 0xff982c10e9ull, 0x0ull);
    c->eip = 0xa7fa49u; recomp_jump(c, 0x40265eu); return;  /* 00a7fa49 JMP 0x40265e */
}
void fn_00a7fa4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa4eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7fa4e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fa51u, 5u, 0xff982bbce8ull, 0x0ull);
    {   /* 00a7fa51 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7fa56u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7fa56u);
    s3_instruction(c, 0x00a7fa56u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7fa56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7fa57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7fa57 RET */
}
void fn_00a7fa58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa58u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7fa58 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fa5bu, 5u, 0xff982bb2e8ull, 0x0ull);
    {   /* 00a7fa5b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7fa60u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7fa60u);
    s3_instruction(c, 0x00a7fa60u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7fa60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7fa61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7fa61 RET */
}
void fn_00a7fa62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa62u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fa62 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fa65u, 5u, 0xff983eb9e9ull, 0x0ull);
    c->eip = 0xa7fa65u; recomp_jump(c, 0x403923u); return;  /* 00a7fa65 JMP 0x403923 */
}
void fn_00a7fa6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa6au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fa6a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7fa6du, 5u, 0xff983eb1e9ull, 0x0ull);
    c->eip = 0xa7fa6du; recomp_jump(c, 0x403923u); return;  /* 00a7fa6d JMP 0x403923 */
}
void fn_00a7fa72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa72u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7fa72 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7fa75u, 5u, 0xff98391ae9ull, 0x0ull);
    c->eip = 0xa7fa75u; recomp_jump(c, 0x403394u); return;  /* 00a7fa75 JMP 0x403394 */
}
void fn_00a7fa7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa7au, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a7fa7a LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a7fa80u, 5u, 0xff983e9ee9ull, 0x0ull);
    c->eip = 0xa7fa80u; recomp_jump(c, 0x403923u); return;  /* 00a7fa80 JMP 0x403923 */
}
void fn_00a7fa85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa85u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7fa85 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fa88u, 5u, 0xff9a8b96e9ull, 0x0ull);
    c->eip = 0xa7fa88u; recomp_jump(c, 0x428623u); return;  /* 00a7fa88 JMP 0x428623 */
}
void fn_00a7fa98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fa98u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fa98 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7fa9bu, 5u, 0xffa04478e9ull, 0x0ull);
    c->eip = 0xa7fa9bu; recomp_jump(c, 0x483f18u); return;  /* 00a7fa9b JMP 0x483f18 */
}
void fn_00a7faac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7faacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7faac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7faafu, 5u, 0xff98682be9ull, 0x0ull);
    c->eip = 0xa7faafu; recomp_jump(c, 0x4062dfu); return;  /* 00a7faaf JMP 0x4062df */
}
void fn_00a7fac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fac0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7fac0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7fac3u, 5u, 0xff986817e9ull, 0x0ull);
    c->eip = 0xa7fac3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fac3 JMP 0x4062df */
}
void fn_00a7fad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fad4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7fad4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7fad7u, 5u, 0xff994a8de9ull, 0x0ull);
    c->eip = 0xa7fad7u; recomp_jump(c, 0x414569u); return;  /* 00a7fad7 JMP 0x414569 */
}
void fn_00a7fadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fadcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7fadc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7fadfu, 5u, 0xff9867fbe9ull, 0x0ull);
    c->eip = 0xa7fadfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fadf JMP 0x4062df */
}
void fn_00a7fae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fae4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7fae4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7fae7u, 5u, 0xff9867f3e9ull, 0x0ull);
    c->eip = 0xa7fae7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fae7 JMP 0x4062df */
}
void fn_00a7faec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7faecu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7faec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7faefu, 5u, 0xff983e2fe9ull, 0x0ull);
    c->eip = 0xa7faefu; recomp_jump(c, 0x403923u); return;  /* 00a7faef JMP 0x403923 */
}
void fn_00a7faf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7faf4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7faf4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7faf7u, 5u, 0xff983898e9ull, 0x0ull);
    c->eip = 0xa7faf7u; recomp_jump(c, 0x403394u); return;  /* 00a7faf7 JMP 0x403394 */
}
void fn_00a7fafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fafcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fafc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7faffu, 5u, 0xff983e1fe9ull, 0x0ull);
    c->eip = 0xa7faffu; recomp_jump(c, 0x403923u); return;  /* 00a7faff JMP 0x403923 */
}
void fn_00a7fb04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb04u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fb04 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fb07u, 5u, 0xff983e17e9ull, 0x0ull);
    c->eip = 0xa7fb07u; recomp_jump(c, 0x403923u); return;  /* 00a7fb07 JMP 0x403923 */
}
void fn_00a7fb0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb0cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fb0c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fb0fu, 5u, 0xff983880e9ull, 0x0ull);
    c->eip = 0xa7fb0fu; recomp_jump(c, 0x403394u); return;  /* 00a7fb0f JMP 0x403394 */
}
void fn_00a7fb14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb14u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fb14 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fb17u, 5u, 0xff983e07e9ull, 0x0ull);
    c->eip = 0xa7fb17u; recomp_jump(c, 0x403923u); return;  /* 00a7fb17 JMP 0x403923 */
}
void fn_00a7fb1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb1cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fb1c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fb1fu, 5u, 0xff983870e9ull, 0x0ull);
    c->eip = 0xa7fb1fu; recomp_jump(c, 0x403394u); return;  /* 00a7fb1f JMP 0x403394 */
}
void fn_00a7fb24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb24u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fb24 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7fb27u, 5u, 0xff983df7e9ull, 0x0ull);
    c->eip = 0xa7fb27u; recomp_jump(c, 0x403923u); return;  /* 00a7fb27 JMP 0x403923 */
}
void fn_00a7fb2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb2cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fb2c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fb2fu, 5u, 0xff983defe9ull, 0x0ull);
    c->eip = 0xa7fb2fu; recomp_jump(c, 0x403923u); return;  /* 00a7fb2f JMP 0x403923 */
}
void fn_00a7fb34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb34u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fb34 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fb37u, 5u, 0xff983858e9ull, 0x0ull);
    c->eip = 0xa7fb37u; recomp_jump(c, 0x403394u); return;  /* 00a7fb37 JMP 0x403394 */
}
void fn_00a7fb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7fb3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7fb3fu, 5u, 0xff98679be9ull, 0x0ull);
    c->eip = 0xa7fb3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fb3f JMP 0x4062df */
}
void fn_00a7fb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb44u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fb44 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fb47u, 5u, 0xff983dd7e9ull, 0x0ull);
    c->eip = 0xa7fb47u; recomp_jump(c, 0x403923u); return;  /* 00a7fb47 JMP 0x403923 */
}
void fn_00a7fb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb4cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fb4c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fb4fu, 5u, 0xff983840e9ull, 0x0ull);
    c->eip = 0xa7fb4fu; recomp_jump(c, 0x403394u); return;  /* 00a7fb4f JMP 0x403394 */
}
void fn_00a7fb54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb54u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fb54 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7fb57u, 5u, 0xff983dc7e9ull, 0x0ull);
    c->eip = 0xa7fb57u; recomp_jump(c, 0x403923u); return;  /* 00a7fb57 JMP 0x403923 */
}
void fn_00a7fb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb5cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fb5c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fb5fu, 5u, 0xff983dbfe9ull, 0x0ull);
    c->eip = 0xa7fb5fu; recomp_jump(c, 0x403923u); return;  /* 00a7fb5f JMP 0x403923 */
}
void fn_00a7fb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb64u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fb64 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fb67u, 5u, 0xff983828e9ull, 0x0ull);
    c->eip = 0xa7fb67u; recomp_jump(c, 0x403394u); return;  /* 00a7fb67 JMP 0x403394 */
}
void fn_00a7fb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb6cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7fb6c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7fb6fu, 5u, 0xff98676be9ull, 0x0ull);
    c->eip = 0xa7fb6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fb6f JMP 0x4062df */
}
void fn_00a7fb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb74u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fb74 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fb77u, 5u, 0xff983da7e9ull, 0x0ull);
    c->eip = 0xa7fb77u; recomp_jump(c, 0x403923u); return;  /* 00a7fb77 JMP 0x403923 */
}
void fn_00a7fb7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb7cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fb7c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fb7fu, 5u, 0xff983810e9ull, 0x0ull);
    c->eip = 0xa7fb7fu; recomp_jump(c, 0x403394u); return;  /* 00a7fb7f JMP 0x403394 */
}
void fn_00a7fb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb84u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fb84 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7fb87u, 5u, 0xff983d97e9ull, 0x0ull);
    c->eip = 0xa7fb87u; recomp_jump(c, 0x403923u); return;  /* 00a7fb87 JMP 0x403923 */
}
void fn_00a7fb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb8cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fb8c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fb8fu, 5u, 0xff983d8fe9ull, 0x0ull);
    c->eip = 0xa7fb8fu; recomp_jump(c, 0x403923u); return;  /* 00a7fb8f JMP 0x403923 */
}
void fn_00a7fb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb94u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fb94 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fb97u, 5u, 0xff9837f8e9ull, 0x0ull);
    c->eip = 0xa7fb97u; recomp_jump(c, 0x403394u); return;  /* 00a7fb97 JMP 0x403394 */
}
void fn_00a7fb9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fb9cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fb9c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7fb9fu, 5u, 0xff983d7fe9ull, 0x0ull);
    c->eip = 0xa7fb9fu; recomp_jump(c, 0x403923u); return;  /* 00a7fb9f JMP 0x403923 */
}
void fn_00a7fba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fba4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fba4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fba7u, 5u, 0xff9837e8e9ull, 0x0ull);
    c->eip = 0xa7fba7u; recomp_jump(c, 0x403394u); return;  /* 00a7fba7 JMP 0x403394 */
}
void fn_00a7fbac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fbacu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fbac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fbafu, 5u, 0xff983d6fe9ull, 0x0ull);
    c->eip = 0xa7fbafu; recomp_jump(c, 0x403923u); return;  /* 00a7fbaf JMP 0x403923 */
}
void fn_00a7fbb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fbb4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fbb4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7fbb7u, 5u, 0xff983d67e9ull, 0x0ull);
    c->eip = 0xa7fbb7u; recomp_jump(c, 0x403923u); return;  /* 00a7fbb7 JMP 0x403923 */
}
void fn_00a7fbbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fbbcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fbbc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fbbfu, 5u, 0xff9837d0e9ull, 0x0ull);
    c->eip = 0xa7fbbfu; recomp_jump(c, 0x403394u); return;  /* 00a7fbbf JMP 0x403394 */
}
void fn_00a7fbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fbc4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7fbc4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7fbc7u, 5u, 0xff986713e9ull, 0x0ull);
    c->eip = 0xa7fbc7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fbc7 JMP 0x4062df */
}
void fn_00a7fbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fbccu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fbcc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fbcfu, 5u, 0xff983d4fe9ull, 0x0ull);
    c->eip = 0xa7fbcfu; recomp_jump(c, 0x403923u); return;  /* 00a7fbcf JMP 0x403923 */
}
void fn_00a7fbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fbd4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fbd4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fbd7u, 5u, 0xff9837b8e9ull, 0x0ull);
    c->eip = 0xa7fbd7u; recomp_jump(c, 0x403394u); return;  /* 00a7fbd7 JMP 0x403394 */
}
void fn_00a7fbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fbdcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fbdc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7fbdfu, 5u, 0xff983d3fe9ull, 0x0ull);
    c->eip = 0xa7fbdfu; recomp_jump(c, 0x403923u); return;  /* 00a7fbdf JMP 0x403923 */
}
void fn_00a7fbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fbe4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fbe4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fbe7u, 5u, 0xff983d37e9ull, 0x0ull);
    c->eip = 0xa7fbe7u; recomp_jump(c, 0x403923u); return;  /* 00a7fbe7 JMP 0x403923 */
}
void fn_00a7fbec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fbecu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a7fbec MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fbefu, 5u, 0xff9837a0e9ull, 0x0ull);
    c->eip = 0xa7fbefu; recomp_jump(c, 0x403394u); return;  /* 00a7fbef JMP 0x403394 */
}
void fn_00a7fc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7fc00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7fc03u, 5u, 0xff9866d7e9ull, 0x0ull);
    c->eip = 0xa7fc03u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc03 JMP 0x4062df */
}
void fn_00a7fc08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7fc08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7fc0bu, 5u, 0xff9866cfe9ull, 0x0ull);
    c->eip = 0xa7fc0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc0b JMP 0x4062df */
}
void fn_00a7fc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7fc10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fc13u, 5u, 0xff9866c7e9ull, 0x0ull);
    c->eip = 0xa7fc13u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc13 JMP 0x4062df */
}
void fn_00a7fc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7fc18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7fc1bu, 5u, 0xff9866bfe9ull, 0x0ull);
    c->eip = 0xa7fc1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc1b JMP 0x4062df */
}
void fn_00a7fc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7fc20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7fc23u, 5u, 0xff9866b7e9ull, 0x0ull);
    c->eip = 0xa7fc23u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc23 JMP 0x4062df */
}
void fn_00a7fc28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc28u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7fc28 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7fc2bu, 5u, 0xff9866afe9ull, 0x0ull);
    c->eip = 0xa7fc2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc2b JMP 0x4062df */
}
void fn_00a7fc30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc30u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7fc30 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7fc33u, 5u, 0xff9866a7e9ull, 0x0ull);
    c->eip = 0xa7fc33u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc33 JMP 0x4062df */
}
void fn_00a7fc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7fc44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fc47u, 5u, 0xff986693e9ull, 0x0ull);
    c->eip = 0xa7fc47u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc47 JMP 0x4062df */
}
void fn_00a7fc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc4cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7fc4c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7fc4fu, 5u, 0xff98668be9ull, 0x0ull);
    c->eip = 0xa7fc4fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc4f JMP 0x4062df */
}
void fn_00a7fc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc54u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7fc54 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7fc57u, 5u, 0xff986683e9ull, 0x0ull);
    c->eip = 0xa7fc57u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc57 JMP 0x4062df */
}
void fn_00a7fc5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc5cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7fc5c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7fc5fu, 5u, 0xff98667be9ull, 0x0ull);
    c->eip = 0xa7fc5fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc5f JMP 0x4062df */
}
void fn_00a7fc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7fc70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fc73u, 5u, 0xff986667e9ull, 0x0ull);
    c->eip = 0xa7fc73u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc73 JMP 0x4062df */
}
void fn_00a7fc78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7fc78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7fc7bu, 5u, 0xff98665fe9ull, 0x0ull);
    c->eip = 0xa7fc7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc7b JMP 0x4062df */
}
void fn_00a7fc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7fc80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7fc83u, 5u, 0xff986657e9ull, 0x0ull);
    c->eip = 0xa7fc83u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc83 JMP 0x4062df */
}
void fn_00a7fc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc88u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7fc88 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7fc8bu, 5u, 0xff98664fe9ull, 0x0ull);
    c->eip = 0xa7fc8bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc8b JMP 0x4062df */
}
void fn_00a7fc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc90u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7fc90 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7fc93u, 5u, 0xff986647e9ull, 0x0ull);
    c->eip = 0xa7fc93u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc93 JMP 0x4062df */
}
void fn_00a7fc98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fc98u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7fc98 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7fc9bu, 5u, 0xff98663fe9ull, 0x0ull);
    c->eip = 0xa7fc9bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fc9b JMP 0x4062df */
}
void fn_00a7fca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fca0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7fca0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7fca3u, 5u, 0xff986637e9ull, 0x0ull);
    c->eip = 0xa7fca3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fca3 JMP 0x4062df */
}
void fn_00a7fca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fca8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7fca8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7fcabu, 5u, 0xff98662fe9ull, 0x0ull);
    c->eip = 0xa7fcabu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fcab JMP 0x4062df */
}
void fn_00a7fcb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fcb0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7fcb0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7fcb3u, 5u, 0xff986627e9ull, 0x0ull);
    c->eip = 0xa7fcb3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fcb3 JMP 0x4062df */
}
void fn_00a7fcb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fcb8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fcb8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fcbbu, 5u, 0xff98661fe9ull, 0x0ull);
    c->eip = 0xa7fcbbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fcbb JMP 0x4062df */
}
void fn_00a7fcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fcc0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7fcc0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7fcc3u, 5u, 0xff986617e9ull, 0x0ull);
    c->eip = 0xa7fcc3u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fcc3 JMP 0x4062df */
}
void fn_00a7fcc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fcc8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a7fcc8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a7fccbu, 5u, 0xff98660fe9ull, 0x0ull);
    c->eip = 0xa7fccbu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fccb JMP 0x4062df */
}
void fn_00a7fcdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fcdcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7fcdc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7fcdfu, 5u, 0xff9865fbe9ull, 0x0ull);
    c->eip = 0xa7fcdfu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fcdf JMP 0x4062df */
}
void fn_00a7fce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fce4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7fce4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7fce7u, 5u, 0xff9865f3e9ull, 0x0ull);
    c->eip = 0xa7fce7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fce7 JMP 0x4062df */
}
void fn_00a7fcf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fcf8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7fcf8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7fcfbu, 5u, 0xff994869e9ull, 0x0ull);
    c->eip = 0xa7fcfbu; recomp_jump(c, 0x414569u); return;  /* 00a7fcfb JMP 0x414569 */
}
void fn_00a7fd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd00u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7fd00 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7fd03u, 5u, 0xff994861e9ull, 0x0ull);
    c->eip = 0xa7fd03u; recomp_jump(c, 0x414569u); return;  /* 00a7fd03 JMP 0x414569 */
}
void fn_00a7fd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7fd08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7fd0bu, 5u, 0xff9a851ee9ull, 0x0ull);
    c->eip = 0xa7fd0bu; recomp_jump(c, 0x42822eu); return;  /* 00a7fd0b JMP 0x42822e */
}
void fn_00a7fd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7fd10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fd13u, 5u, 0xff9a8516e9ull, 0x0ull);
    c->eip = 0xa7fd13u; recomp_jump(c, 0x42822eu); return;  /* 00a7fd13 JMP 0x42822e */
}
void fn_00a7fd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7fd18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fd1bu, 5u, 0xff994849e9ull, 0x0ull);
    c->eip = 0xa7fd1bu; recomp_jump(c, 0x414569u); return;  /* 00a7fd1b JMP 0x414569 */
}
void fn_00a7fd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7fd20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fd23u, 5u, 0xff982906e9ull, 0x0ull);
    c->eip = 0xa7fd23u; recomp_jump(c, 0x40262eu); return;  /* 00a7fd23 JMP 0x40262e */
}
void fn_00a7fd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd28u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7fd28 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7fd2bu, 5u, 0xff9865afe9ull, 0x0ull);
    c->eip = 0xa7fd2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fd2b JMP 0x4062df */
}
void fn_00a7fd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd30u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a7fd30 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a7fd36u, 5u, 0xff983be8e9ull, 0x0ull);
    c->eip = 0xa7fd36u; recomp_jump(c, 0x403923u); return;  /* 00a7fd36 JMP 0x403923 */
}
void fn_00a7fd3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd3bu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a7fd3b LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a7fd41u, 5u, 0xff983bdde9ull, 0x0ull);
    c->eip = 0xa7fd41u; recomp_jump(c, 0x403923u); return;  /* 00a7fd41 JMP 0x403923 */
}
void fn_00a7fd46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd46u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7fd46 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fd49u, 5u, 0xff983646e9ull, 0x0ull);
    c->eip = 0xa7fd49u; recomp_jump(c, 0x403394u); return;  /* 00a7fd49 JMP 0x403394 */
}
void fn_00a7fd4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd4eu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a7fd4e LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a7fd54u, 5u, 0xff983bcae9ull, 0x0ull);
    c->eip = 0xa7fd54u; recomp_jump(c, 0x403923u); return;  /* 00a7fd54 JMP 0x403923 */
}
void fn_00a7fd59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd59u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7fd59 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7fd5cu, 5u, 0xff98657ee9ull, 0x0ull);
    c->eip = 0xa7fd5cu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fd5c JMP 0x4062df */
}
void fn_00a7fd61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd61u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a7fd61 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a7fd64u, 5u, 0xff986576e9ull, 0x0ull);
    c->eip = 0xa7fd64u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fd64 JMP 0x4062df */
}
void fn_00a7fd69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd69u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a7fd69 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a7fd6fu, 5u, 0xff983bafe9ull, 0x0ull);
    c->eip = 0xa7fd6fu; recomp_jump(c, 0x403923u); return;  /* 00a7fd6f JMP 0x403923 */
}
void fn_00a7fd74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd74u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7fd74 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7fd77u, 5u, 0xff983ba7e9ull, 0x0ull);
    c->eip = 0xa7fd77u; recomp_jump(c, 0x403923u); return;  /* 00a7fd77 JMP 0x403923 */
}
void fn_00a7fd7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7fd7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fd7fu, 5u, 0xff983610e9ull, 0x0ull);
    c->eip = 0xa7fd7fu; recomp_jump(c, 0x403394u); return;  /* 00a7fd7f JMP 0x403394 */
}
void fn_00a7fd84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd84u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7fd84 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7fd87u, 5u, 0xff983b97e9ull, 0x0ull);
    c->eip = 0xa7fd87u; recomp_jump(c, 0x403923u); return;  /* 00a7fd87 JMP 0x403923 */
}
void fn_00a7fd8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd8cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a7fd8c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a7fd92u, 5u, 0xff983b8ce9ull, 0x0ull);
    c->eip = 0xa7fd92u; recomp_jump(c, 0x403923u); return;  /* 00a7fd92 JMP 0x403923 */
}
void fn_00a7fd97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fd97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7fd97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fd9au, 5u, 0xff9835f5e9ull, 0x0ull);
    c->eip = 0xa7fd9au; recomp_jump(c, 0x403394u); return;  /* 00a7fd9a JMP 0x403394 */
}
void fn_00a7fdac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fdacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7fdac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7fdafu, 5u, 0xff9a847ae9ull, 0x0ull);
    c->eip = 0xa7fdafu; recomp_jump(c, 0x42822eu); return;  /* 00a7fdaf JMP 0x42822e */
}
void fn_00a7fdb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fdb4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7fdb4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7fdb7u, 5u, 0xff9a4948e9ull, 0x0ull);
    c->eip = 0xa7fdb7u; recomp_jump(c, 0x424704u); return;  /* 00a7fdb7 JMP 0x424704 */
}
void fn_00a7fdc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fdc8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a7fdc8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fdcbu, 5u, 0xff982842e8ull, 0x0ull);
    {   /* 00a7fdcb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7fdd0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7fdd0u);
    s3_instruction(c, 0x00a7fdd0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a7fdd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7fdd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7fdd1 RET */
}
void fn_00a7fdd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fdd2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7fdd2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7fdd5u, 5u, 0xff9a88a9e9ull, 0x0ull);
    c->eip = 0xa7fdd5u; recomp_jump(c, 0x428683u); return;  /* 00a7fdd5 JMP 0x428683 */
}
void fn_00a7fdda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fddau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a7fdda MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7fdddu, 5u, 0xff9864fde9ull, 0x0ull);
    c->eip = 0xa7fdddu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fddd JMP 0x4062df */
}
void fn_00a7fde2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fde2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7fde2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7fde5u, 5u, 0xff9a491ae9ull, 0x0ull);
    c->eip = 0xa7fde5u; recomp_jump(c, 0x424704u); return;  /* 00a7fde5 JMP 0x424704 */
}
void fn_00a7fdf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fdf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7fdf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fdf7u, 5u, 0xff9864e3e9ull, 0x0ull);
    c->eip = 0xa7fdf7u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fdf7 JMP 0x4062df */
}
void fn_00a7fdfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fdfcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7fdfc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7fdffu, 5u, 0xff9a842ae9ull, 0x0ull);
    c->eip = 0xa7fdffu; recomp_jump(c, 0x42822eu); return;  /* 00a7fdff JMP 0x42822e */
}
void fn_00a7fe04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe04u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7fe04 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7fe07u, 5u, 0xff9864d3e9ull, 0x0ull);
    c->eip = 0xa7fe07u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fe07 JMP 0x4062df */
}
void fn_00a7fe0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe0cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7fe0c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7fe0fu, 5u, 0xff9864cbe9ull, 0x0ull);
    c->eip = 0xa7fe0fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fe0f JMP 0x4062df */
}
void fn_00a7fe14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe14u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7fe14 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7fe17u, 5u, 0xff9864c3e9ull, 0x0ull);
    c->eip = 0xa7fe17u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fe17 JMP 0x4062df */
}
void fn_00a7fe1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe1cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7fe1c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7fe1fu, 5u, 0xff9864bbe9ull, 0x0ull);
    c->eip = 0xa7fe1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7fe1f JMP 0x4062df */
}
void fn_00a7fe24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe24u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7fe24 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7fe27u, 5u, 0xff9864b3e9ull, 0x0ull);
    c->eip = 0xa7fe27u; recomp_jump(c, 0x4062dfu); return;  /* 00a7fe27 JMP 0x4062df */
}
void fn_00a7fe2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7fe2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7fe2fu, 5u, 0xffa06563e9ull, 0x0ull);
    c->eip = 0xa7fe2fu; recomp_jump(c, 0x486397u); return;  /* 00a7fe2f JMP 0x486397 */
}
void fn_00a7fe34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe34u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7fe34 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7fe37u, 5u, 0xff9a48c8e9ull, 0x0ull);
    c->eip = 0xa7fe37u; recomp_jump(c, 0x424704u); return;  /* 00a7fe37 JMP 0x424704 */
}
void fn_00a7fe48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7fe48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7fe4bu, 5u, 0xff9a83dee9ull, 0x0ull);
    c->eip = 0xa7fe4bu; recomp_jump(c, 0x42822eu); return;  /* 00a7fe4b JMP 0x42822e */
}
void fn_00a7fe5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe5cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7fe5c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7fe5fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7fe5f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a7fe62u, 5u, 0xff99475fe9ull, 0x0ull);
    c->eip = 0xa7fe62u; recomp_jump(c, 0x4145c6u); return;  /* 00a7fe62 JMP 0x4145c6 */
}
void fn_00a7fe67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe67u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7fe67 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7fe6au, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7fe6a ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7fe6du, 5u, 0xff994754e9ull, 0x0ull);
    c->eip = 0xa7fe6du; recomp_jump(c, 0x4145c6u); return;  /* 00a7fe6d JMP 0x4145c6 */
}
void fn_00a7fe72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe72u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7fe72 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7fe75u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7fe75 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7fe78u, 5u, 0xff994749e9ull, 0x0ull);
    c->eip = 0xa7fe78u; recomp_jump(c, 0x4145c6u); return;  /* 00a7fe78 JMP 0x4145c6 */
}
void fn_00a7fe7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe7du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7fe7d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7fe80u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a7fe80 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a7fe83u, 5u, 0xff99473ee9ull, 0x0ull);
    c->eip = 0xa7fe83u; recomp_jump(c, 0x4145c6u); return;  /* 00a7fe83 JMP 0x4145c6 */
}
void fn_00a7fe88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe88u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7fe88 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7fe8bu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a7fe8b ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a7fe8eu, 5u, 0xff994733e9ull, 0x0ull);
    c->eip = 0xa7fe8eu; recomp_jump(c, 0x4145c6u); return;  /* 00a7fe8e JMP 0x4145c6 */
}
void fn_00a7fe93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe93u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7fe93 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7fe96u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a7fe96 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00a7fe99u, 5u, 0xff994728e9ull, 0x0ull);
    c->eip = 0xa7fe99u; recomp_jump(c, 0x4145c6u); return;  /* 00a7fe99 JMP 0x4145c6 */
}
void fn_00a7fe9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fe9eu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a7fe9e PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fea3u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7fea3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fea5u, 2u, 0x46aull, 0x0ull);
    {   /* 00a7fea5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7fea7u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7fea7 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7feaau, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00a7feaa ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x00a7feadu, 1u, 0x50ull, 0x0ull);
    {   /* 00a7fead PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7feaeu, 5u, 0xfffe11e5e8ull, 0x0ull);
    {   /* 00a7feae CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7feb3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a7feb3u);
    s3_instruction(c, 0x00a7feb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7feb3 RET */
}
void fn_00a7feb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7feb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7feb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7feb7u, 5u, 0xff9834d8e9ull, 0x0ull);
    c->eip = 0xa7feb7u; recomp_jump(c, 0x403394u); return;  /* 00a7feb7 JMP 0x403394 */
}
void fn_00a7febc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7febcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7febc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7febfu, 5u, 0xff983a5fe9ull, 0x0ull);
    c->eip = 0xa7febfu; recomp_jump(c, 0x403923u); return;  /* 00a7febf JMP 0x403923 */
}
void fn_00a7fec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fec4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7fec4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7fec7u, 5u, 0xff983a57e9ull, 0x0ull);
    c->eip = 0xa7fec7u; recomp_jump(c, 0x403923u); return;  /* 00a7fec7 JMP 0x403923 */
}
void fn_00a7fecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7feccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7fecc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7fecfu, 5u, 0xff9834c0e9ull, 0x0ull);
    c->eip = 0xa7fecfu; recomp_jump(c, 0x403394u); return;  /* 00a7fecf JMP 0x403394 */
}
void fn_00a7fed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fed4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7fed4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7fed7u, 5u, 0xff9c4216e9ull, 0x0ull);
    c->eip = 0xa7fed7u; recomp_jump(c, 0x4440f2u); return;  /* 00a7fed7 JMP 0x4440f2 */
}
void fn_00a7fedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fedcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7fedc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7fedfu, 5u, 0xff9834b0e9ull, 0x0ull);
    c->eip = 0xa7fedfu; recomp_jump(c, 0x403394u); return;  /* 00a7fedf JMP 0x403394 */
}
void fn_00a7fee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fee4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7fee4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7fee7u, 5u, 0xff983a37e9ull, 0x0ull);
    c->eip = 0xa7fee7u; recomp_jump(c, 0x403923u); return;  /* 00a7fee7 JMP 0x403923 */
}
void fn_00a7feec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7feecu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7feec LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7feefu, 5u, 0xff983a2fe9ull, 0x0ull);
    c->eip = 0xa7feefu; recomp_jump(c, 0x403923u); return;  /* 00a7feef JMP 0x403923 */
}
void fn_00a7fef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fef4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7fef4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7fef7u, 5u, 0xff983a27e9ull, 0x0ull);
    c->eip = 0xa7fef7u; recomp_jump(c, 0x403923u); return;  /* 00a7fef7 JMP 0x403923 */
}
void fn_00a7fefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fefcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7fefc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7feffu, 5u, 0xff983490e9ull, 0x0ull);
    c->eip = 0xa7feffu; recomp_jump(c, 0x403394u); return;  /* 00a7feff JMP 0x403394 */
}
void fn_00a7ff04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff04u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ff04 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ff07u, 5u, 0xff9c41e6e9ull, 0x0ull);
    c->eip = 0xa7ff07u; recomp_jump(c, 0x4440f2u); return;  /* 00a7ff07 JMP 0x4440f2 */
}
void fn_00a7ff0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff0cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7ff0c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ff0fu, 5u, 0xff983480e9ull, 0x0ull);
    c->eip = 0xa7ff0fu; recomp_jump(c, 0x403394u); return;  /* 00a7ff0f JMP 0x403394 */
}
void fn_00a7ff14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff14u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ff14 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ff17u, 5u, 0xff983a07e9ull, 0x0ull);
    c->eip = 0xa7ff17u; recomp_jump(c, 0x403923u); return;  /* 00a7ff17 JMP 0x403923 */
}
void fn_00a7ff1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff1cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7ff1c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7ff1fu, 5u, 0xff9839ffe9ull, 0x0ull);
    c->eip = 0xa7ff1fu; recomp_jump(c, 0x403923u); return;  /* 00a7ff1f JMP 0x403923 */
}
void fn_00a7ff24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff24u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7ff24 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7ff27u, 5u, 0xff9839f7e9ull, 0x0ull);
    c->eip = 0xa7ff27u; recomp_jump(c, 0x403923u); return;  /* 00a7ff27 JMP 0x403923 */
}
void fn_00a7ff2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff2cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7ff2c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7ff2fu, 5u, 0xff983460e9ull, 0x0ull);
    c->eip = 0xa7ff2fu; recomp_jump(c, 0x403394u); return;  /* 00a7ff2f JMP 0x403394 */
}
void fn_00a7ff34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff34u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7ff34 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7ff37u, 5u, 0xff9c41b6e9ull, 0x0ull);
    c->eip = 0xa7ff37u; recomp_jump(c, 0x4440f2u); return;  /* 00a7ff37 JMP 0x4440f2 */
}
void fn_00a7ff3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff3cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7ff3c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7ff3fu, 5u, 0xff983450e9ull, 0x0ull);
    c->eip = 0xa7ff3fu; recomp_jump(c, 0x403394u); return;  /* 00a7ff3f JMP 0x403394 */
}
void fn_00a7ff44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff44u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7ff44 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a7ff47u, 5u, 0xff9839d7e9ull, 0x0ull);
    c->eip = 0xa7ff47u; recomp_jump(c, 0x403923u); return;  /* 00a7ff47 JMP 0x403923 */
}
void fn_00a7ff58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ff58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ff5bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a7ff5b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a7ff5eu, 5u, 0xff994663e9ull, 0x0ull);
    c->eip = 0xa7ff5eu; recomp_jump(c, 0x4145c6u); return;  /* 00a7ff5e JMP 0x4145c6 */
}
void fn_00a7ff63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff63u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ff63 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ff66u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a7ff66 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a7ff69u, 5u, 0xff994658e9ull, 0x0ull);
    c->eip = 0xa7ff69u; recomp_jump(c, 0x4145c6u); return;  /* 00a7ff69 JMP 0x4145c6 */
}
void fn_00a7ff6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff6eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ff6e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ff71u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7ff71 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7ff74u, 5u, 0xff99464de9ull, 0x0ull);
    c->eip = 0xa7ff74u; recomp_jump(c, 0x4145c6u); return;  /* 00a7ff74 JMP 0x4145c6 */
}
void fn_00a7ff79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff79u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ff79 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ff7cu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a7ff7c ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a7ff7fu, 5u, 0xff994642e9ull, 0x0ull);
    c->eip = 0xa7ff7fu; recomp_jump(c, 0x4145c6u); return;  /* 00a7ff7f JMP 0x4145c6 */
}
void fn_00a7ff84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ff84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ff87u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a7ff87 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a7ff8au, 5u, 0xff994637e9ull, 0x0ull);
    c->eip = 0xa7ff8au; recomp_jump(c, 0x4145c6u); return;  /* 00a7ff8a JMP 0x4145c6 */
}
void fn_00a7ff8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ff8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7ff8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7ff92u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a7ff92 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00a7ff95u, 5u, 0xff99462ce9ull, 0x0ull);
    c->eip = 0xa7ff95u; recomp_jump(c, 0x4145c6u); return;  /* 00a7ff95 JMP 0x4145c6 */
}
void fn_00a7ffa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffa4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a7ffa4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7ffa7u, 5u, 0xff982682e9ull, 0x0ull);
    c->eip = 0xa7ffa7u; recomp_jump(c, 0x40262eu); return;  /* 00a7ffa7 JMP 0x40262e */
}
void fn_00a7ffac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffacu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7ffac LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7ffafu, 5u, 0xff9833e0e9ull, 0x0ull);
    c->eip = 0xa7ffafu; recomp_jump(c, 0x403394u); return;  /* 00a7ffaf JMP 0x403394 */
}
void fn_00a7ffb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffb4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7ffb4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ffb7u, 5u, 0xff9833d8e9ull, 0x0ull);
    c->eip = 0xa7ffb7u; recomp_jump(c, 0x403394u); return;  /* 00a7ffb7 JMP 0x403394 */
}
void fn_00a7ffbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffbcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7ffbc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7ffbfu, 5u, 0xff98395fe9ull, 0x0ull);
    c->eip = 0xa7ffbfu; recomp_jump(c, 0x403923u); return;  /* 00a7ffbf JMP 0x403923 */
}
void fn_00a7ffc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffc4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7ffc4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7ffc7u, 5u, 0xff99459de9ull, 0x0ull);
    c->eip = 0xa7ffc7u; recomp_jump(c, 0x414569u); return;  /* 00a7ffc7 JMP 0x414569 */
}
void fn_00a7ffcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffccu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7ffcc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ffcfu, 5u, 0xff9833c0e9ull, 0x0ull);
    c->eip = 0xa7ffcfu; recomp_jump(c, 0x403394u); return;  /* 00a7ffcf JMP 0x403394 */
}
void fn_00a7ffd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffd4u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a7ffd4 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a7ffdau, 5u, 0xff983944e9ull, 0x0ull);
    c->eip = 0xa7ffdau; recomp_jump(c, 0x403923u); return;  /* 00a7ffda JMP 0x403923 */
}
void fn_00a7ffdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffdfu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7ffdf LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7ffe2u, 5u, 0xff994582e9ull, 0x0ull);
    c->eip = 0xa7ffe2u; recomp_jump(c, 0x414569u); return;  /* 00a7ffe2 JMP 0x414569 */
}
void fn_00a7ffe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffe7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7ffe7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7ffeau, 5u, 0xff9833a5e9ull, 0x0ull);
    c->eip = 0xa7ffeau; recomp_jump(c, 0x403394u); return;  /* 00a7ffea JMP 0x403394 */
}
void fn_00a7ffef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffefu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7ffef LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7fff2u, 5u, 0xff98392ce9ull, 0x0ull);
    c->eip = 0xa7fff2u; recomp_jump(c, 0x403923u); return;  /* 00a7fff2 JMP 0x403923 */
}
void fn_00a7fff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7fff7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7fff7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7fffau, 5u, 0xff99456ae9ull, 0x0ull);
    c->eip = 0xa7fffau; recomp_jump(c, 0x414569u); return;  /* 00a7fffa JMP 0x414569 */
}
void fn_00a7ffff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7ffffu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7ffff MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80002u, 5u, 0xff98338de9ull, 0x0ull);
    c->eip = 0xa80002u; recomp_jump(c, 0x403394u); return;  /* 00a80002 JMP 0x403394 */
}
void fn_00a80007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80007u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a80007 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8000du, 5u, 0xff983911e9ull, 0x0ull);
    c->eip = 0xa8000du; recomp_jump(c, 0x403923u); return;  /* 00a8000d JMP 0x403923 */
}
void fn_00a80012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80012u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a80012 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a80015u, 5u, 0xff99454fe9ull, 0x0ull);
    c->eip = 0xa80015u; recomp_jump(c, 0x414569u); return;  /* 00a80015 JMP 0x414569 */
}
void fn_00a8001a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8001au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8001a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8001du, 5u, 0xff983372e9ull, 0x0ull);
    c->eip = 0xa8001du; recomp_jump(c, 0x403394u); return;  /* 00a8001d JMP 0x403394 */
}
void fn_00a80022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80022u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a80022 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a80025u, 5u, 0xff9838f9e9ull, 0x0ull);
    c->eip = 0xa80025u; recomp_jump(c, 0x403923u); return;  /* 00a80025 JMP 0x403923 */
}
void fn_00a8002a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8002au, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8002a LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8002du, 5u, 0xff994537e9ull, 0x0ull);
    c->eip = 0xa8002du; recomp_jump(c, 0x414569u); return;  /* 00a8002d JMP 0x414569 */
}
void fn_00a80032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80032u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a80032 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80035u, 5u, 0xff98335ae9ull, 0x0ull);
    c->eip = 0xa80035u; recomp_jump(c, 0x403394u); return;  /* 00a80035 JMP 0x403394 */
}
void fn_00a8003a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8003au, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8003a LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a80040u, 5u, 0xff9838dee9ull, 0x0ull);
    c->eip = 0xa80040u; recomp_jump(c, 0x403923u); return;  /* 00a80040 JMP 0x403923 */
}
void fn_00a80045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80045u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a80045 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a80048u, 5u, 0xff99451ce9ull, 0x0ull);
    c->eip = 0xa80048u; recomp_jump(c, 0x414569u); return;  /* 00a80048 JMP 0x414569 */
}
void fn_00a8004d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8004du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8004d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80050u, 5u, 0xff98333fe9ull, 0x0ull);
    c->eip = 0xa80050u; recomp_jump(c, 0x403394u); return;  /* 00a80050 JMP 0x403394 */
}
void fn_00a80055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80055u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a80055 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a80058u, 5u, 0xff9838c6e9ull, 0x0ull);
    c->eip = 0xa80058u; recomp_jump(c, 0x403923u); return;  /* 00a80058 JMP 0x403923 */
}
void fn_00a8005d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8005du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8005d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a80060u, 5u, 0xff994504e9ull, 0x0ull);
    c->eip = 0xa80060u; recomp_jump(c, 0x414569u); return;  /* 00a80060 JMP 0x414569 */
}
void fn_00a80065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80065u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a80065 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80068u, 5u, 0xff983327e9ull, 0x0ull);
    c->eip = 0xa80068u; recomp_jump(c, 0x403394u); return;  /* 00a80068 JMP 0x403394 */
}
void fn_00a8006d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8006du, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8006d LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a80073u, 5u, 0xff9838abe9ull, 0x0ull);
    c->eip = 0xa80073u; recomp_jump(c, 0x403923u); return;  /* 00a80073 JMP 0x403923 */
}
void fn_00a80078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80078u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a80078 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8007bu, 5u, 0xff9944e9e9ull, 0x0ull);
    c->eip = 0xa8007bu; recomp_jump(c, 0x414569u); return;  /* 00a8007b JMP 0x414569 */
}
void fn_00a80080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80080u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a80080 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a80083u, 5u, 0xff98330ce9ull, 0x0ull);
    c->eip = 0xa80083u; recomp_jump(c, 0x403394u); return;  /* 00a80083 JMP 0x403394 */
}
void fn_00a80088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80088u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a80088 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8008bu, 5u, 0xff983893e9ull, 0x0ull);
    c->eip = 0xa8008bu; recomp_jump(c, 0x403923u); return;  /* 00a8008b JMP 0x403923 */
}
void fn_00a80090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80090u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a80090 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a80093u, 5u, 0xff9944d1e9ull, 0x0ull);
    c->eip = 0xa80093u; recomp_jump(c, 0x414569u); return;  /* 00a80093 JMP 0x414569 */
}
void fn_00a80098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a80098u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a80098 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8009bu, 5u, 0xff9832f4e9ull, 0x0ull);
    c->eip = 0xa8009bu; recomp_jump(c, 0x403394u); return;  /* 00a8009b JMP 0x403394 */
}
void fn_00a800a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800a0u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a800a0 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a800a6u, 5u, 0xff983878e9ull, 0x0ull);
    c->eip = 0xa800a6u; recomp_jump(c, 0x403923u); return;  /* 00a800a6 JMP 0x403923 */
}
void fn_00a800ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800abu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a800ab LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a800aeu, 5u, 0xff9944b6e9ull, 0x0ull);
    c->eip = 0xa800aeu; recomp_jump(c, 0x414569u); return;  /* 00a800ae JMP 0x414569 */
}
void fn_00a800b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800b3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a800b3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a800b6u, 5u, 0xff9832d9e9ull, 0x0ull);
    c->eip = 0xa800b6u; recomp_jump(c, 0x403394u); return;  /* 00a800b6 JMP 0x403394 */
}
void fn_00a800bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800bbu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a800bb LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a800c1u, 5u, 0xff98385de9ull, 0x0ull);
    c->eip = 0xa800c1u; recomp_jump(c, 0x403923u); return;  /* 00a800c1 JMP 0x403923 */
}
void fn_00a800c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800c6u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a800c6 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a800c9u, 5u, 0xff99449be9ull, 0x0ull);
    c->eip = 0xa800c9u; recomp_jump(c, 0x414569u); return;  /* 00a800c9 JMP 0x414569 */
}
void fn_00a800ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800ceu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a800ce LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a800d4u, 5u, 0xffa0eb7ee9ull, 0x0ull);
    c->eip = 0xa800d4u; recomp_jump(c, 0x48ec57u); return;  /* 00a800d4 JMP 0x48ec57 */
}
void fn_00a800d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800d9u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a800d9 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a800dcu, 5u, 0xff9a83b7e9ull, 0x0ull);
    c->eip = 0xa800dcu; recomp_jump(c, 0x428498u); return;  /* 00a800dc JMP 0x428498 */
}
void fn_00a800e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800e1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a800e1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a800e4u, 5u, 0xff982575e9ull, 0x0ull);
    c->eip = 0xa800e4u; recomp_jump(c, 0x40265eu); return;  /* 00a800e4 JMP 0x40265e */
}
void fn_00a800e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800e9u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a800e9 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a800efu, 5u, 0xff98382fe9ull, 0x0ull);
    c->eip = 0xa800efu; recomp_jump(c, 0x403923u); return;  /* 00a800ef JMP 0x403923 */
}
void fn_00a800f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800f4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a800f4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a800f7u, 5u, 0xff983298e9ull, 0x0ull);
    c->eip = 0xa800f7u; recomp_jump(c, 0x403394u); return;  /* 00a800f7 JMP 0x403394 */
}
void fn_00a800fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a800fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a800fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a800ffu, 5u, 0xff983290e9ull, 0x0ull);
    c->eip = 0xa800ffu; recomp_jump(c, 0x403394u); return;  /* 00a800ff JMP 0x403394 */
}
