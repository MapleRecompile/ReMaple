#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ac9a23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a26u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ac9a26 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00ac9a2cu, 5u, 0xffe1d172e9ull, 0x0ull);
    c->eip = 0xac9a2cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac9a2c JMP 0x8e6ba3 */
}
void fn_00ac9a31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a31u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a31 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a34u, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ac9a34 ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac9a3au, 5u, 0xff999a45e9ull, 0x0ull);
    c->eip = 0xac9a3au; recomp_jump(c, 0x463484u); return;  /* 00ac9a3a JMP 0x463484 */
}
void fn_00ac9a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a4fu, 5u, 0xfff149e4e9ull, 0x0ull);
    c->eip = 0xac9a4fu; recomp_jump(c, 0x9de438u); return;  /* 00ac9a4f JMP 0x9de438 */
}
void fn_00ac9a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a57u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac9a57 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac9a5au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a5a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a5du, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ac9a5d ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ac9a60u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac9a60 NEG ECX */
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
    s3_instruction(c, 0x00ac9a62u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac9a62 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac9a64u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac9a64 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac9a66u, 5u, 0xffdbef9ee9ull, 0x0ull);
    c->eip = 0xac9a66u; recomp_jump(c, 0x888a09u); return;  /* 00ac9a66 JMP 0x888a09 */
}
void fn_00ac9a6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a6bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a6b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a6eu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ac9a6e ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ac9a71u, 5u, 0xffdbef9be9ull, 0x0ull);
    c->eip = 0xac9a71u; recomp_jump(c, 0x888a11u); return;  /* 00ac9a71 JMP 0x888a11 */
}
void fn_00ac9a76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a76u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a76 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a79u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ac9a79 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ac9a7cu, 5u, 0xffdbefc7e9ull, 0x0ull);
    c->eip = 0xac9a7cu; recomp_jump(c, 0x888a48u); return;  /* 00ac9a7c JMP 0x888a48 */
}
void fn_00ac9a81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a81u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a81 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a84u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ac9a84 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ac9a87u, 5u, 0xff95ea6ee9ull, 0x0ull);
    c->eip = 0xac9a87u; recomp_jump(c, 0x4284fau); return;  /* 00ac9a87 JMP 0x4284fa */
}
void fn_00ac9a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a8fu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ac9a8f ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ac9a92u, 5u, 0xff95ea63e9ull, 0x0ull);
    c->eip = 0xac9a92u; recomp_jump(c, 0x4284fau); return;  /* 00ac9a92 JMP 0x4284fa */
}
void fn_00ac9a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a9au, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ac9a9a ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ac9aa0u, 5u, 0xff95ea55e9ull, 0x0ull);
    c->eip = 0xac9aa0u; recomp_jump(c, 0x4284fau); return;  /* 00ac9aa0 JMP 0x4284fa */
}
void fn_00ac9aa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9aa5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9aa5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9aa8u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ac9aa8 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ac9aaeu, 5u, 0xff95ea47e9ull, 0x0ull);
    c->eip = 0xac9aaeu; recomp_jump(c, 0x4284fau); return;  /* 00ac9aae JMP 0x4284fa */
}
void fn_00ac9ab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ab3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9ab3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9ab6u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ac9ab6 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ac9abcu, 5u, 0xff95ead1e9ull, 0x0ull);
    c->eip = 0xac9abcu; recomp_jump(c, 0x428592u); return;  /* 00ac9abc JMP 0x428592 */
}
void fn_00ac9ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ac1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9ac1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9ac4u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ac9ac4 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ac9acau, 5u, 0xff95eac3e9ull, 0x0ull);
    c->eip = 0xac9acau; recomp_jump(c, 0x428592u); return;  /* 00ac9aca JMP 0x428592 */
}
void fn_00ac9acf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9acfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9acf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9ad2u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ac9ad2 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ac9ad8u, 5u, 0xff938b51e9ull, 0x0ull);
    c->eip = 0xac9ad8u; recomp_jump(c, 0x40262eu); return;  /* 00ac9ad8 JMP 0x40262e */
}
void fn_00ac9add(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9addu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9add MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9ae0u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ac9ae0 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ac9ae6u, 5u, 0xff94aadbe9ull, 0x0ull);
    c->eip = 0xac9ae6u; recomp_jump(c, 0x4145c6u); return;  /* 00ac9ae6 JMP 0x4145c6 */
}
void fn_00ac9aeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9aebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9aeb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9aeeu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ac9aee ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ac9af4u, 5u, 0xff94aacde9ull, 0x0ull);
    c->eip = 0xac9af4u; recomp_jump(c, 0x4145c6u); return;  /* 00ac9af4 JMP 0x4145c6 */
}
void fn_00ac9af9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9af9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9af9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9afcu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ac9afc ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ac9b02u, 5u, 0xff94aa62e9ull, 0x0ull);
    c->eip = 0xac9b02u; recomp_jump(c, 0x414569u); return;  /* 00ac9b02 JMP 0x414569 */
}
void fn_00ac9b07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9b07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9b0au, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ac9b0a ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ac9b10u, 5u, 0xff95e983e9ull, 0x0ull);
    c->eip = 0xac9b10u; recomp_jump(c, 0x428498u); return;  /* 00ac9b10 JMP 0x428498 */
}
void fn_00ac9b15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b15u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9b15 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9b18u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ac9b18 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ac9b1eu, 5u, 0xff95e975e9ull, 0x0ull);
    c->eip = 0xac9b1eu; recomp_jump(c, 0x428498u); return;  /* 00ac9b1e JMP 0x428498 */
}
void fn_00ac9b23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9b23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9b26u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ac9b26 ADD ECX,0xcc */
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
    s3_instruction(c, 0x00ac9b2cu, 5u, 0xff94aa95e9ull, 0x0ull);
    c->eip = 0xac9b2cu; recomp_jump(c, 0x4145c6u); return;  /* 00ac9b2c JMP 0x4145c6 */
}
void fn_00ac9b31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b31u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9b31 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9b34u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00ac9b34 ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00ac9b3au, 5u, 0xffe1d064e9ull, 0x0ull);
    c->eip = 0xac9b3au; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac9b3a JMP 0x8e6ba3 */
}
void fn_00ac9b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b4cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac9b4c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac9b4fu, 5u, 0xff939dcfe9ull, 0x0ull);
    c->eip = 0xac9b4fu; recomp_jump(c, 0x403923u); return;  /* 00ac9b4f JMP 0x403923 */
}
void fn_00ac9b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b54u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac9b54 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac9b57u, 5u, 0xff939dc7e9ull, 0x0ull);
    c->eip = 0xac9b57u; recomp_jump(c, 0x403923u); return;  /* 00ac9b57 JMP 0x403923 */
}
void fn_00ac9b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b5cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac9b5c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9b5fu, 5u, 0xff939830e9ull, 0x0ull);
    c->eip = 0xac9b5fu; recomp_jump(c, 0x403394u); return;  /* 00ac9b5f JMP 0x403394 */
}
void fn_00ac9b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b64u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac9b64 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac9b67u, 5u, 0xff939db7e9ull, 0x0ull);
    c->eip = 0xac9b67u; recomp_jump(c, 0x403923u); return;  /* 00ac9b67 JMP 0x403923 */
}
void fn_00ac9b6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b6cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac9b6c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac9b6fu, 5u, 0xff939dafe9ull, 0x0ull);
    c->eip = 0xac9b6fu; recomp_jump(c, 0x403923u); return;  /* 00ac9b6f JMP 0x403923 */
}
void fn_00ac9b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b74u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac9b74 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac9b77u, 5u, 0xff939da7e9ull, 0x0ull);
    c->eip = 0xac9b77u; recomp_jump(c, 0x403923u); return;  /* 00ac9b77 JMP 0x403923 */
}
void fn_00ac9b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b7cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac9b7c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9b7fu, 5u, 0xff939810e9ull, 0x0ull);
    c->eip = 0xac9b7fu; recomp_jump(c, 0x403394u); return;  /* 00ac9b7f JMP 0x403394 */
}
void fn_00ac9b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b84u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac9b84 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac9b87u, 5u, 0xff939d97e9ull, 0x0ull);
    c->eip = 0xac9b87u; recomp_jump(c, 0x403923u); return;  /* 00ac9b87 JMP 0x403923 */
}
void fn_00ac9b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b8cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9b8c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9b8fu, 5u, 0xff938acae9ull, 0x0ull);
    c->eip = 0xac9b8fu; recomp_jump(c, 0x40265eu); return;  /* 00ac9b8f JMP 0x40265e */
}
void fn_00ac9b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9b94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9b97u, 5u, 0xff938ac2e9ull, 0x0ull);
    c->eip = 0xac9b97u; recomp_jump(c, 0x40265eu); return;  /* 00ac9b97 JMP 0x40265e */
}
void fn_00ac9b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9b9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9b9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9b9fu, 5u, 0xff9397f0e9ull, 0x0ull);
    c->eip = 0xac9b9fu; recomp_jump(c, 0x403394u); return;  /* 00ac9b9f JMP 0x403394 */
}
void fn_00ac9ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ba4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac9ba4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac9ba7u, 5u, 0xff939d77e9ull, 0x0ull);
    c->eip = 0xac9ba7u; recomp_jump(c, 0x403923u); return;  /* 00ac9ba7 JMP 0x403923 */
}
void fn_00ac9bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9bacu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac9bac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9bafu, 5u, 0xff9397e0e9ull, 0x0ull);
    c->eip = 0xac9bafu; recomp_jump(c, 0x403394u); return;  /* 00ac9baf JMP 0x403394 */
}
void fn_00ac9bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9bb4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac9bb4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac9bb7u, 5u, 0xff939d67e9ull, 0x0ull);
    c->eip = 0xac9bb7u; recomp_jump(c, 0x403923u); return;  /* 00ac9bb7 JMP 0x403923 */
}
void fn_00ac9bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9bbcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac9bbc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9bbfu, 5u, 0xff9397d0e9ull, 0x0ull);
    c->eip = 0xac9bbfu; recomp_jump(c, 0x403394u); return;  /* 00ac9bbf JMP 0x403394 */
}
void fn_00ac9bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9bc4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac9bc4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac9bc7u, 5u, 0xff95bf71e9ull, 0x0ull);
    c->eip = 0xac9bc7u; recomp_jump(c, 0x425b3du); return;  /* 00ac9bc7 JMP 0x425b3d */
}
void fn_00ac9bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9bccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9bcc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9bcfu, 5u, 0xff938a8ae9ull, 0x0ull);
    c->eip = 0xac9bcfu; recomp_jump(c, 0x40265eu); return;  /* 00ac9bcf JMP 0x40265e */
}
void fn_00ac9bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9bd4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac9bd4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9bd7u, 5u, 0xff938a36e8ull, 0x0ull);
    {   /* 00ac9bd7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9bdcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9bdcu);
    s3_instruction(c, 0x00ac9bdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9bdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9bddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9bdd RET */
}
void fn_00ac9bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9bdeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac9bde LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac9be1u, 5u, 0xffdbee62e9ull, 0x0ull);
    c->eip = 0xac9be1u; recomp_jump(c, 0x888a48u); return;  /* 00ac9be1 JMP 0x888a48 */
}
void fn_00ac9be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9be6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac9be6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9be9u, 5u, 0xff94a9d8e9ull, 0x0ull);
    c->eip = 0xac9be9u; recomp_jump(c, 0x4145c6u); return;  /* 00ac9be9 JMP 0x4145c6 */
}
void fn_00ac9bee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9beeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac9bee LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac9bf1u, 5u, 0xff939d2de9ull, 0x0ull);
    c->eip = 0xac9bf1u; recomp_jump(c, 0x403923u); return;  /* 00ac9bf1 JMP 0x403923 */
}
void fn_00ac9bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9bf6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac9bf6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9bf9u, 5u, 0xff94a9c8e9ull, 0x0ull);
    c->eip = 0xac9bf9u; recomp_jump(c, 0x4145c6u); return;  /* 00ac9bf9 JMP 0x4145c6 */
}
void fn_00ac9bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9bfeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac9bfe LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9c01u, 5u, 0xff94a9c0e9ull, 0x0ull);
    c->eip = 0xac9c01u; recomp_jump(c, 0x4145c6u); return;  /* 00ac9c01 JMP 0x4145c6 */
}
void fn_00ac9c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac9c10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9c13u, 5u, 0xffdbee30e9ull, 0x0ull);
    c->eip = 0xac9c13u; recomp_jump(c, 0x888a48u); return;  /* 00ac9c13 JMP 0x888a48 */
}
void fn_00ac9c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac9c18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac9c1bu, 5u, 0xffdbee28e9ull, 0x0ull);
    c->eip = 0xac9c1bu; recomp_jump(c, 0x888a48u); return;  /* 00ac9c1b JMP 0x888a48 */
}
void fn_00ac9c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac9c2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac9c2fu, 5u, 0xff94a935e9ull, 0x0ull);
    c->eip = 0xac9c2fu; recomp_jump(c, 0x414569u); return;  /* 00ac9c2f JMP 0x414569 */
}
void fn_00ac9c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c34u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac9c34 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac9c37u, 5u, 0xff93c6a3e9ull, 0x0ull);
    c->eip = 0xac9c37u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9c37 JMP 0x4062df */
}
void fn_00ac9c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c3cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac9c3c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac9c3fu, 5u, 0xff939cdfe9ull, 0x0ull);
    c->eip = 0xac9c3fu; recomp_jump(c, 0x403923u); return;  /* 00ac9c3f JMP 0x403923 */
}
void fn_00ac9c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c44u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9c44 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9c47u, 5u, 0xff939cd7e9ull, 0x0ull);
    c->eip = 0xac9c47u; recomp_jump(c, 0x403923u); return;  /* 00ac9c47 JMP 0x403923 */
}
void fn_00ac9c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c4cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac9c4c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9c4fu, 5u, 0xff939740e9ull, 0x0ull);
    c->eip = 0xac9c4fu; recomp_jump(c, 0x403394u); return;  /* 00ac9c4f JMP 0x403394 */
}
void fn_00ac9c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c54u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac9c54 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac9c57u, 5u, 0xff939cc7e9ull, 0x0ull);
    c->eip = 0xac9c57u; recomp_jump(c, 0x403923u); return;  /* 00ac9c57 JMP 0x403923 */
}
void fn_00ac9c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c5cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9c5c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9c5fu, 5u, 0xff939cbfe9ull, 0x0ull);
    c->eip = 0xac9c5fu; recomp_jump(c, 0x403923u); return;  /* 00ac9c5f JMP 0x403923 */
}
void fn_00ac9c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c64u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac9c64 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9c67u, 5u, 0xff939728e9ull, 0x0ull);
    c->eip = 0xac9c67u; recomp_jump(c, 0x403394u); return;  /* 00ac9c67 JMP 0x403394 */
}
void fn_00ac9c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c6cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac9c6c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac9c6fu, 5u, 0xff939cafe9ull, 0x0ull);
    c->eip = 0xac9c6fu; recomp_jump(c, 0x403923u); return;  /* 00ac9c6f JMP 0x403923 */
}
void fn_00ac9c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c74u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac9c74 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac9c7au, 5u, 0xff939ca4e9ull, 0x0ull);
    c->eip = 0xac9c7au; recomp_jump(c, 0x403923u); return;  /* 00ac9c7a JMP 0x403923 */
}
void fn_00ac9c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c7fu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac9c7f LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac9c85u, 5u, 0xff939c99e9ull, 0x0ull);
    c->eip = 0xac9c85u; recomp_jump(c, 0x403923u); return;  /* 00ac9c85 JMP 0x403923 */
}
void fn_00ac9c8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c8au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9c8a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9c8du, 5u, 0xff939c91e9ull, 0x0ull);
    c->eip = 0xac9c8du; recomp_jump(c, 0x403923u); return;  /* 00ac9c8d JMP 0x403923 */
}
void fn_00ac9c92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c92u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac9c92 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac9c95u, 5u, 0xff939c89e9ull, 0x0ull);
    c->eip = 0xac9c95u; recomp_jump(c, 0x403923u); return;  /* 00ac9c95 JMP 0x403923 */
}
void fn_00ac9c9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9c9au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac9c9a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9c9du, 5u, 0xff9396f2e9ull, 0x0ull);
    c->eip = 0xac9c9du; recomp_jump(c, 0x403394u); return;  /* 00ac9c9d JMP 0x403394 */
}
void fn_00ac9ca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ca2u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac9ca2 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac9ca8u, 5u, 0xff939c76e9ull, 0x0ull);
    c->eip = 0xac9ca8u; recomp_jump(c, 0x403923u); return;  /* 00ac9ca8 JMP 0x403923 */
}
void fn_00ac9cad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9cadu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac9cad LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac9cb3u, 5u, 0xff939c6be9ull, 0x0ull);
    c->eip = 0xac9cb3u; recomp_jump(c, 0x403923u); return;  /* 00ac9cb3 JMP 0x403923 */
}
void fn_00ac9cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9cb8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac9cb8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac9cbbu, 5u, 0xff939c63e9ull, 0x0ull);
    c->eip = 0xac9cbbu; recomp_jump(c, 0x403923u); return;  /* 00ac9cbb JMP 0x403923 */
}
void fn_00ac9cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9cc0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac9cc0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac9cc3u, 5u, 0xff939c5be9ull, 0x0ull);
    c->eip = 0xac9cc3u; recomp_jump(c, 0x403923u); return;  /* 00ac9cc3 JMP 0x403923 */
}
void fn_00ac9cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9cc8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9cc8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9ccbu, 5u, 0xff939c53e9ull, 0x0ull);
    c->eip = 0xac9ccbu; recomp_jump(c, 0x403923u); return;  /* 00ac9ccb JMP 0x403923 */
}
void fn_00ac9cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9cd0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac9cd0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9cd3u, 5u, 0xff9396bce9ull, 0x0ull);
    c->eip = 0xac9cd3u; recomp_jump(c, 0x403394u); return;  /* 00ac9cd3 JMP 0x403394 */
}
void fn_00ac9cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9cd8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac9cd8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac9cdbu, 5u, 0xff93c5ffe9ull, 0x0ull);
    c->eip = 0xac9cdbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac9cdb JMP 0x4062df */
}
void fn_00ac9ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ce0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac9ce0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac9ce3u, 5u, 0xff939c3be9ull, 0x0ull);
    c->eip = 0xac9ce3u; recomp_jump(c, 0x403923u); return;  /* 00ac9ce3 JMP 0x403923 */
}
void fn_00ac9ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ce8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9ce8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9cebu, 5u, 0xff939c33e9ull, 0x0ull);
    c->eip = 0xac9cebu; recomp_jump(c, 0x403923u); return;  /* 00ac9ceb JMP 0x403923 */
}
void fn_00ac9cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9cf0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac9cf0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9cf3u, 5u, 0xff93969ce9ull, 0x0ull);
    c->eip = 0xac9cf3u; recomp_jump(c, 0x403394u); return;  /* 00ac9cf3 JMP 0x403394 */
}
void fn_00ac9d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d04u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9d04 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9d07u, 5u, 0xff938906e8ull, 0x0ull);
    {   /* 00ac9d07 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9d0cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9d0cu);
    s3_instruction(c, 0x00ac9d0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9d0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9d0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9d0d RET */
}
void fn_00ac9d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d0eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9d0e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9d11u, 5u, 0xff9388fce8ull, 0x0ull);
    {   /* 00ac9d11 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9d16u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9d16u);
    s3_instruction(c, 0x00ac9d16u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9d16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9d17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9d17 RET */
}
void fn_00ac9d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac9d24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9d27u, 5u, 0xffdbed1ce9ull, 0x0ull);
    c->eip = 0xac9d27u; recomp_jump(c, 0x888a48u); return;  /* 00ac9d27 JMP 0x888a48 */
}
void fn_00ac9d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d38u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9d38 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9d3bu, 5u, 0xff939be3e9ull, 0x0ull);
    c->eip = 0xac9d3bu; recomp_jump(c, 0x403923u); return;  /* 00ac9d3b JMP 0x403923 */
}
void fn_00ac9d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d40u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac9d40 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac9d43u, 5u, 0xff939bdbe9ull, 0x0ull);
    c->eip = 0xac9d43u; recomp_jump(c, 0x403923u); return;  /* 00ac9d43 JMP 0x403923 */
}
void fn_00ac9d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac9d48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9d4bu, 5u, 0xff94a876e9ull, 0x0ull);
    c->eip = 0xac9d4bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac9d4b JMP 0x4145c6 */
}
void fn_00ac9d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9d50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9d53u, 5u, 0xff939bcbe9ull, 0x0ull);
    c->eip = 0xac9d53u; recomp_jump(c, 0x403923u); return;  /* 00ac9d53 JMP 0x403923 */
}
void fn_00ac9d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d58u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac9d58 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac9d5bu, 5u, 0xff939bc3e9ull, 0x0ull);
    c->eip = 0xac9d5bu; recomp_jump(c, 0x403923u); return;  /* 00ac9d5b JMP 0x403923 */
}
void fn_00ac9d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d60u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9d60 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9d63u, 5u, 0xff939bbbe9ull, 0x0ull);
    c->eip = 0xac9d63u; recomp_jump(c, 0x403923u); return;  /* 00ac9d63 JMP 0x403923 */
}
void fn_00ac9d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac9d68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9d6bu, 5u, 0xff94a856e9ull, 0x0ull);
    c->eip = 0xac9d6bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac9d6b JMP 0x4145c6 */
}
void fn_00ac9d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d70u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9d70 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9d73u, 5u, 0xff939babe9ull, 0x0ull);
    c->eip = 0xac9d73u; recomp_jump(c, 0x403923u); return;  /* 00ac9d73 JMP 0x403923 */
}
void fn_00ac9d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d78u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac9d78 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac9d7bu, 5u, 0xff93c55fe9ull, 0x0ull);
    c->eip = 0xac9d7bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac9d7b JMP 0x4062df */
}
void fn_00ac9d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac9d80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9d83u, 5u, 0xff93c557e9ull, 0x0ull);
    c->eip = 0xac9d83u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9d83 JMP 0x4062df */
}
void fn_00ac9d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d88u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac9d88 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac9d8bu, 5u, 0xff939b93e9ull, 0x0ull);
    c->eip = 0xac9d8bu; recomp_jump(c, 0x403923u); return;  /* 00ac9d8b JMP 0x403923 */
}
void fn_00ac9d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d90u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9d90 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9d93u, 5u, 0xff939b8be9ull, 0x0ull);
    c->eip = 0xac9d93u; recomp_jump(c, 0x403923u); return;  /* 00ac9d93 JMP 0x403923 */
}
void fn_00ac9d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9d98u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac9d98 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9d9bu, 5u, 0xff9395f4e9ull, 0x0ull);
    c->eip = 0xac9d9bu; recomp_jump(c, 0x403394u); return;  /* 00ac9d9b JMP 0x403394 */
}
void fn_00ac9da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9da0u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ac9da0 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ac9da6u, 5u, 0xff939b78e9ull, 0x0ull);
    c->eip = 0xac9da6u; recomp_jump(c, 0x403923u); return;  /* 00ac9da6 JMP 0x403923 */
}
void fn_00ac9dab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9dabu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac9dab LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac9daeu, 5u, 0xff94a7b6e9ull, 0x0ull);
    c->eip = 0xac9daeu; recomp_jump(c, 0x414569u); return;  /* 00ac9dae JMP 0x414569 */
}
void fn_00ac9db3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9db3u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac9db3 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac9db9u, 5u, 0xff95e854e9ull, 0x0ull);
    c->eip = 0xac9db9u; recomp_jump(c, 0x428612u); return;  /* 00ac9db9 JMP 0x428612 */
}
void fn_00ac9dbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9dbeu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac9dbe LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac9dc1u, 5u, 0xff939b5de9ull, 0x0ull);
    c->eip = 0xac9dc1u; recomp_jump(c, 0x403923u); return;  /* 00ac9dc1 JMP 0x403923 */
}
void fn_00ac9dc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9dc6u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac9dc6 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac9dc9u, 5u, 0xff939b55e9ull, 0x0ull);
    c->eip = 0xac9dc9u; recomp_jump(c, 0x403923u); return;  /* 00ac9dc9 JMP 0x403923 */
}
void fn_00ac9dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9dceu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac9dce LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac9dd1u, 5u, 0xff939b4de9ull, 0x0ull);
    c->eip = 0xac9dd1u; recomp_jump(c, 0x403923u); return;  /* 00ac9dd1 JMP 0x403923 */
}
void fn_00ac9dd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9dd6u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac9dd6 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac9ddcu, 5u, 0xff939b42e9ull, 0x0ull);
    c->eip = 0xac9ddcu; recomp_jump(c, 0x403923u); return;  /* 00ac9ddc JMP 0x403923 */
}
void fn_00ac9de1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9de1u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac9de1 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac9de7u, 5u, 0xff939b37e9ull, 0x0ull);
    c->eip = 0xac9de7u; recomp_jump(c, 0x403923u); return;  /* 00ac9de7 JMP 0x403923 */
}
void fn_00ac9dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9decu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac9dec LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac9defu, 5u, 0xff939b2fe9ull, 0x0ull);
    c->eip = 0xac9defu; recomp_jump(c, 0x403923u); return;  /* 00ac9def JMP 0x403923 */
}
void fn_00ac9df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9df4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac9df4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac9df7u, 5u, 0xff939b27e9ull, 0x0ull);
    c->eip = 0xac9df7u; recomp_jump(c, 0x403923u); return;  /* 00ac9df7 JMP 0x403923 */
}
void fn_00ac9dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9dfcu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac9dfc LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac9e02u, 5u, 0xff939b1ce9ull, 0x0ull);
    c->eip = 0xac9e02u; recomp_jump(c, 0x403923u); return;  /* 00ac9e02 JMP 0x403923 */
}
void fn_00ac9e07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e07u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac9e07 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac9e0du, 5u, 0xff939b11e9ull, 0x0ull);
    c->eip = 0xac9e0du; recomp_jump(c, 0x403923u); return;  /* 00ac9e0d JMP 0x403923 */
}
void fn_00ac9e12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e12u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac9e12 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac9e15u, 5u, 0xff939b09e9ull, 0x0ull);
    c->eip = 0xac9e15u; recomp_jump(c, 0x403923u); return;  /* 00ac9e15 JMP 0x403923 */
}
void fn_00ac9e1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e1au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac9e1a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac9e1du, 5u, 0xff939b01e9ull, 0x0ull);
    c->eip = 0xac9e1du; recomp_jump(c, 0x403923u); return;  /* 00ac9e1d JMP 0x403923 */
}
void fn_00ac9e22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e22u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac9e22 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac9e25u, 5u, 0xff939af9e9ull, 0x0ull);
    c->eip = 0xac9e25u; recomp_jump(c, 0x403923u); return;  /* 00ac9e25 JMP 0x403923 */
}
void fn_00ac9e2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e2au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac9e2a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac9e2du, 5u, 0xff939af1e9ull, 0x0ull);
    c->eip = 0xac9e2du; recomp_jump(c, 0x403923u); return;  /* 00ac9e2d JMP 0x403923 */
}
void fn_00ac9e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e3cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ac9e3c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9e3fu, 5u, 0xff93c49be9ull, 0x0ull);
    c->eip = 0xac9e3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac9e3f JMP 0x4062df */
}
void fn_00ac9e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e44u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac9e44 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac9e47u, 5u, 0xff939ad7e9ull, 0x0ull);
    c->eip = 0xac9e47u; recomp_jump(c, 0x403923u); return;  /* 00ac9e47 JMP 0x403923 */
}
void fn_00ac9e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e4cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac9e4c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac9e4fu, 5u, 0xff939acfe9ull, 0x0ull);
    c->eip = 0xac9e4fu; recomp_jump(c, 0x403923u); return;  /* 00ac9e4f JMP 0x403923 */
}
void fn_00ac9e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e54u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac9e54 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac9e57u, 5u, 0xff94a76ae9ull, 0x0ull);
    c->eip = 0xac9e57u; recomp_jump(c, 0x4145c6u); return;  /* 00ac9e57 JMP 0x4145c6 */
}
void fn_00ac9e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e5cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac9e5c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac9e5fu, 5u, 0xff939abfe9ull, 0x0ull);
    c->eip = 0xac9e5fu; recomp_jump(c, 0x403923u); return;  /* 00ac9e5f JMP 0x403923 */
}
void fn_00ac9e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e64u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac9e64 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac9e67u, 5u, 0xff939ab7e9ull, 0x0ull);
    c->eip = 0xac9e67u; recomp_jump(c, 0x403923u); return;  /* 00ac9e67 JMP 0x403923 */
}
void fn_00ac9e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e6cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac9e6c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac9e6fu, 5u, 0xff939aafe9ull, 0x0ull);
    c->eip = 0xac9e6fu; recomp_jump(c, 0x403923u); return;  /* 00ac9e6f JMP 0x403923 */
}
void fn_00ac9e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e74u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac9e74 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac9e77u, 5u, 0xff94a74ae9ull, 0x0ull);
    c->eip = 0xac9e77u; recomp_jump(c, 0x4145c6u); return;  /* 00ac9e77 JMP 0x4145c6 */
}
void fn_00ac9e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e7cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac9e7c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac9e7fu, 5u, 0xff939a9fe9ull, 0x0ull);
    c->eip = 0xac9e7fu; recomp_jump(c, 0x403923u); return;  /* 00ac9e7f JMP 0x403923 */
}
void fn_00ac9e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e84u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac9e84 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac9e87u, 5u, 0xff939a97e9ull, 0x0ull);
    c->eip = 0xac9e87u; recomp_jump(c, 0x403923u); return;  /* 00ac9e87 JMP 0x403923 */
}
void fn_00ac9e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e8cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac9e8c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac9e8fu, 5u, 0xff939a8fe9ull, 0x0ull);
    c->eip = 0xac9e8fu; recomp_jump(c, 0x403923u); return;  /* 00ac9e8f JMP 0x403923 */
}
void fn_00ac9e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e94u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac9e94 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac9e97u, 5u, 0xff9394f8e9ull, 0x0ull);
    c->eip = 0xac9e97u; recomp_jump(c, 0x403394u); return;  /* 00ac9e97 JMP 0x403394 */
}
void fn_00ac9e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9e9cu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac9e9c LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac9ea2u, 5u, 0xff939a7ce9ull, 0x0ull);
    c->eip = 0xac9ea2u; recomp_jump(c, 0x403923u); return;  /* 00ac9ea2 JMP 0x403923 */
}
void fn_00ac9ea7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ea7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac9ea7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9eaau, 5u, 0xff94a6bae9ull, 0x0ull);
    c->eip = 0xac9eaau; recomp_jump(c, 0x414569u); return;  /* 00ac9eaa JMP 0x414569 */
}
void fn_00ac9eaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9eafu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac9eaf LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac9eb2u, 5u, 0xff939a6ce9ull, 0x0ull);
    c->eip = 0xac9eb2u; recomp_jump(c, 0x403923u); return;  /* 00ac9eb2 JMP 0x403923 */
}
void fn_00ac9eb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9eb7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac9eb7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac9ebau, 5u, 0xff939a64e9ull, 0x0ull);
    c->eip = 0xac9ebau; recomp_jump(c, 0x403923u); return;  /* 00ac9eba JMP 0x403923 */
}
void fn_00ac9ebf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ebfu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac9ebf MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac9ec2u, 5u, 0xff9394cde9ull, 0x0ull);
    c->eip = 0xac9ec2u; recomp_jump(c, 0x403394u); return;  /* 00ac9ec2 JMP 0x403394 */
}
void fn_00ac9ec7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ec7u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ac9ec7 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ac9ecdu, 5u, 0xff939a51e9ull, 0x0ull);
    c->eip = 0xac9ecdu; recomp_jump(c, 0x403923u); return;  /* 00ac9ecd JMP 0x403923 */
}
void fn_00ac9ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ed2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac9ed2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac9ed5u, 5u, 0xff94a68fe9ull, 0x0ull);
    c->eip = 0xac9ed5u; recomp_jump(c, 0x414569u); return;  /* 00ac9ed5 JMP 0x414569 */
}
void fn_00ac9eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9edau, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac9eda LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac9eddu, 5u, 0xff939a41e9ull, 0x0ull);
    c->eip = 0xac9eddu; recomp_jump(c, 0x403923u); return;  /* 00ac9edd JMP 0x403923 */
}
void fn_00ac9ee2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ee2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac9ee2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac9ee5u, 5u, 0xff939a39e9ull, 0x0ull);
    c->eip = 0xac9ee5u; recomp_jump(c, 0x403923u); return;  /* 00ac9ee5 JMP 0x403923 */
}
void fn_00ac9eea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9eeau, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac9eea MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac9eedu, 5u, 0xff9394a2e9ull, 0x0ull);
    c->eip = 0xac9eedu; recomp_jump(c, 0x403394u); return;  /* 00ac9eed JMP 0x403394 */
}
void fn_00ac9ef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ef2u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac9ef2 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac9ef8u, 5u, 0xff939a26e9ull, 0x0ull);
    c->eip = 0xac9ef8u; recomp_jump(c, 0x403923u); return;  /* 00ac9ef8 JMP 0x403923 */
}
void fn_00ac9efd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9efdu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac9efd LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac9f00u, 5u, 0xff94a664e9ull, 0x0ull);
    c->eip = 0xac9f00u; recomp_jump(c, 0x414569u); return;  /* 00ac9f00 JMP 0x414569 */
}
void fn_00ac9f05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f05u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac9f05 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac9f08u, 5u, 0xff94a65ce9ull, 0x0ull);
    c->eip = 0xac9f08u; recomp_jump(c, 0x414569u); return;  /* 00ac9f08 JMP 0x414569 */
}
void fn_00ac9f0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f0du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac9f0d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac9f10u, 5u, 0xff938749e9ull, 0x0ull);
    c->eip = 0xac9f10u; recomp_jump(c, 0x40265eu); return;  /* 00ac9f10 JMP 0x40265e */
}
void fn_00ac9f15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f15u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac9f15 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac9f18u, 5u, 0xff939a06e9ull, 0x0ull);
    c->eip = 0xac9f18u; recomp_jump(c, 0x403923u); return;  /* 00ac9f18 JMP 0x403923 */
}
void fn_00ac9f1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f1du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac9f1d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac9f20u, 5u, 0xff9399fee9ull, 0x0ull);
    c->eip = 0xac9f20u; recomp_jump(c, 0x403923u); return;  /* 00ac9f20 JMP 0x403923 */
}
void fn_00ac9f25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f25u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac9f25 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac9f28u, 5u, 0xff9399f6e9ull, 0x0ull);
    c->eip = 0xac9f28u; recomp_jump(c, 0x403923u); return;  /* 00ac9f28 JMP 0x403923 */
}
void fn_00ac9f2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f2du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac9f2d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac9f30u, 5u, 0xff98d2dfe9ull, 0x0ull);
    c->eip = 0xac9f30u; recomp_jump(c, 0x457214u); return;  /* 00ac9f30 JMP 0x457214 */
}
void fn_00ac9f35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f35u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac9f35 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac9f38u, 5u, 0xff9399e6e9ull, 0x0ull);
    c->eip = 0xac9f38u; recomp_jump(c, 0x403923u); return;  /* 00ac9f38 JMP 0x403923 */
}
void fn_00ac9f3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f3du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac9f3d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac9f40u, 5u, 0xff9399dee9ull, 0x0ull);
    c->eip = 0xac9f40u; recomp_jump(c, 0x403923u); return;  /* 00ac9f40 JMP 0x403923 */
}
void fn_00ac9f45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f45u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ac9f45 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ac9f4bu, 5u, 0xff9399d3e9ull, 0x0ull);
    c->eip = 0xac9f4bu; recomp_jump(c, 0x403923u); return;  /* 00ac9f4b JMP 0x403923 */
}
void fn_00ac9f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f50u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ac9f50 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ac9f56u, 5u, 0xff9399c8e9ull, 0x0ull);
    c->eip = 0xac9f56u; recomp_jump(c, 0x403923u); return;  /* 00ac9f56 JMP 0x403923 */
}
void fn_00ac9f5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f5bu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ac9f5b LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ac9f61u, 5u, 0xff9399bde9ull, 0x0ull);
    c->eip = 0xac9f61u; recomp_jump(c, 0x403923u); return;  /* 00ac9f61 JMP 0x403923 */
}
void fn_00ac9f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f66u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac9f66 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac9f69u, 5u, 0xff9399b5e9ull, 0x0ull);
    c->eip = 0xac9f69u; recomp_jump(c, 0x403923u); return;  /* 00ac9f69 JMP 0x403923 */
}
void fn_00ac9f6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f6eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac9f6e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac9f71u, 5u, 0xff9399ade9ull, 0x0ull);
    c->eip = 0xac9f71u; recomp_jump(c, 0x403923u); return;  /* 00ac9f71 JMP 0x403923 */
}
void fn_00ac9f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f80u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac9f80 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac9f83u, 5u, 0xff95bbb5e9ull, 0x0ull);
    c->eip = 0xac9f83u; recomp_jump(c, 0x425b3du); return;  /* 00ac9f83 JMP 0x425b3d */
}
void fn_00ac9f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f88u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac9f88 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9f8bu, 5u, 0xff9386cee9ull, 0x0ull);
    c->eip = 0xac9f8bu; recomp_jump(c, 0x40265eu); return;  /* 00ac9f8b JMP 0x40265e */
}
void fn_00ac9f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f90u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ac9f90 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9f93u, 5u, 0xff93867ae8ull, 0x0ull);
    {   /* 00ac9f93 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9f98u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9f98u);
    s3_instruction(c, 0x00ac9f98u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9f98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9f99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9f99 RET */
}
void fn_00ac9f9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9f9au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac9f9a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9f9du, 5u, 0xff9386bce9ull, 0x0ull);
    c->eip = 0xac9f9du; recomp_jump(c, 0x40265eu); return;  /* 00ac9f9d JMP 0x40265e */
}
void fn_00ac9fa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9fa2u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ac9fa2 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9fa5u, 5u, 0xff938668e8ull, 0x0ull);
    {   /* 00ac9fa5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9faau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9faau);
    s3_instruction(c, 0x00ac9faau, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9faa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9fabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9fab RET */
}
void fn_00ac9fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9facu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac9fac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac9fafu, 5u, 0xff9386aae9ull, 0x0ull);
    c->eip = 0xac9fafu; recomp_jump(c, 0x40265eu); return;  /* 00ac9faf JMP 0x40265e */
}
void fn_00ac9fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9fb4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac9fb4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac9fb7u, 5u, 0xff95bb81e9ull, 0x0ull);
    c->eip = 0xac9fb7u; recomp_jump(c, 0x425b3du); return;  /* 00ac9fb7 JMP 0x425b3d */
}
void fn_00ac9fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9fbcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac9fbc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac9fbfu, 5u, 0xff93869ae9ull, 0x0ull);
    c->eip = 0xac9fbfu; recomp_jump(c, 0x40265eu); return;  /* 00ac9fbf JMP 0x40265e */
}
void fn_00ac9fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9fc4u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ac9fc4 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9fc7u, 5u, 0xff938646e8ull, 0x0ull);
    {   /* 00ac9fc7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9fccu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9fccu);
    s3_instruction(c, 0x00ac9fccu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9fcc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9fcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9fcd RET */
}
void fn_00ac9fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9fd8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac9fd8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac9fdbu, 5u, 0xff939943e9ull, 0x0ull);
    c->eip = 0xac9fdbu; recomp_jump(c, 0x403923u); return;  /* 00ac9fdb JMP 0x403923 */
}
void fn_00ac9fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9fe0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac9fe0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac9fe3u, 5u, 0xff93993be9ull, 0x0ull);
    c->eip = 0xac9fe3u; recomp_jump(c, 0x403923u); return;  /* 00ac9fe3 JMP 0x403923 */
}
void fn_00ac9fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9fe8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9fe8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9febu, 5u, 0xff94a5d6e9ull, 0x0ull);
    c->eip = 0xac9febu; recomp_jump(c, 0x4145c6u); return;  /* 00ac9feb JMP 0x4145c6 */
}
void fn_00ac9ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ff0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac9ff0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac9ff3u, 5u, 0xff93992be9ull, 0x0ull);
    c->eip = 0xac9ff3u; recomp_jump(c, 0x403923u); return;  /* 00ac9ff3 JMP 0x403923 */
}
void fn_00ac9ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9ff8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac9ff8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac9ffbu, 5u, 0xff939923e9ull, 0x0ull);
    c->eip = 0xac9ffbu; recomp_jump(c, 0x403923u); return;  /* 00ac9ffb JMP 0x403923 */
}
void fn_00aca000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca000u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aca000 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aca003u, 5u, 0xff93991be9ull, 0x0ull);
    c->eip = 0xaca003u; recomp_jump(c, 0x403923u); return;  /* 00aca003 JMP 0x403923 */
}
void fn_00aca008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca008u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aca008 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca00bu, 5u, 0xff94a5b6e9ull, 0x0ull);
    c->eip = 0xaca00bu; recomp_jump(c, 0x4145c6u); return;  /* 00aca00b JMP 0x4145c6 */
}
void fn_00aca010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca010u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aca010 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aca013u, 5u, 0xff93990be9ull, 0x0ull);
    c->eip = 0xaca013u; recomp_jump(c, 0x403923u); return;  /* 00aca013 JMP 0x403923 */
}
void fn_00aca018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca018u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aca018 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca01bu, 5u, 0xff94a5a6e9ull, 0x0ull);
    c->eip = 0xaca01bu; recomp_jump(c, 0x4145c6u); return;  /* 00aca01b JMP 0x4145c6 */
}
void fn_00aca020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca020u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca020 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca023u, 5u, 0xff94a541e9ull, 0x0ull);
    c->eip = 0xaca023u; recomp_jump(c, 0x414569u); return;  /* 00aca023 JMP 0x414569 */
}
void fn_00aca028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca028u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aca028 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca02bu, 5u, 0xff93862ee9ull, 0x0ull);
    c->eip = 0xaca02bu; recomp_jump(c, 0x40265eu); return;  /* 00aca02b JMP 0x40265e */
}
void fn_00aca030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca030u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aca030 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aca033u, 5u, 0xff9398ebe9ull, 0x0ull);
    c->eip = 0xaca033u; recomp_jump(c, 0x403923u); return;  /* 00aca033 JMP 0x403923 */
}
void fn_00aca038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca038u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aca038 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aca03bu, 5u, 0xff9398e3e9ull, 0x0ull);
    c->eip = 0xaca03bu; recomp_jump(c, 0x403923u); return;  /* 00aca03b JMP 0x403923 */
}
void fn_00aca040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca040u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aca040 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aca043u, 5u, 0xff9398dbe9ull, 0x0ull);
    c->eip = 0xaca043u; recomp_jump(c, 0x403923u); return;  /* 00aca043 JMP 0x403923 */
}
void fn_00aca048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca048u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aca048 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aca04bu, 5u, 0xff9398d3e9ull, 0x0ull);
    c->eip = 0xaca04bu; recomp_jump(c, 0x403923u); return;  /* 00aca04b JMP 0x403923 */
}
void fn_00aca050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca050u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aca050 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aca053u, 5u, 0xff9398cbe9ull, 0x0ull);
    c->eip = 0xaca053u; recomp_jump(c, 0x403923u); return;  /* 00aca053 JMP 0x403923 */
}
void fn_00aca058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca058u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aca058 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aca05bu, 5u, 0xff9398c3e9ull, 0x0ull);
    c->eip = 0xaca05bu; recomp_jump(c, 0x403923u); return;  /* 00aca05b JMP 0x403923 */
}
void fn_00aca060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca060u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aca060 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aca066u, 5u, 0xff9398b8e9ull, 0x0ull);
    c->eip = 0xaca066u; recomp_jump(c, 0x403923u); return;  /* 00aca066 JMP 0x403923 */
}
void fn_00aca078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca078u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aca078 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aca07bu, 5u, 0xffd7b5d4e9ull, 0x0ull);
    c->eip = 0xaca07bu; recomp_jump(c, 0x845654u); return;  /* 00aca07b JMP 0x845654 */
}
void fn_00aca080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca080u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca080 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca083u, 5u, 0xff93c257e9ull, 0x0ull);
    c->eip = 0xaca083u; recomp_jump(c, 0x4062dfu); return;  /* 00aca083 JMP 0x4062df */
}
void fn_00aca088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca088u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aca088 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aca08bu, 5u, 0xff939893e9ull, 0x0ull);
    c->eip = 0xaca08bu; recomp_jump(c, 0x403923u); return;  /* 00aca08b JMP 0x403923 */
}
void fn_00aca090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca090u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aca090 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca093u, 5u, 0xff94a4d1e9ull, 0x0ull);
    c->eip = 0xaca093u; recomp_jump(c, 0x414569u); return;  /* 00aca093 JMP 0x414569 */
}
void fn_00aca098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca098u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aca098 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aca09bu, 5u, 0xff939883e9ull, 0x0ull);
    c->eip = 0xaca09bu; recomp_jump(c, 0x403923u); return;  /* 00aca09b JMP 0x403923 */
}
void fn_00aca0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca0a0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aca0a0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aca0a3u, 5u, 0xff93987be9ull, 0x0ull);
    c->eip = 0xaca0a3u; recomp_jump(c, 0x403923u); return;  /* 00aca0a3 JMP 0x403923 */
}
void fn_00aca0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca0a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca0a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca0abu, 5u, 0xff95e3e8e9ull, 0x0ull);
    c->eip = 0xaca0abu; recomp_jump(c, 0x428498u); return;  /* 00aca0ab JMP 0x428498 */
}
void fn_00aca0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca0b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca0b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca0b3u, 5u, 0xff9392dce9ull, 0x0ull);
    c->eip = 0xaca0b3u; recomp_jump(c, 0x403394u); return;  /* 00aca0b3 JMP 0x403394 */
}
void fn_00aca0c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca0c4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca0c4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca0c7u, 5u, 0xff93c213e9ull, 0x0ull);
    c->eip = 0xaca0c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aca0c7 JMP 0x4062df */
}
void fn_00aca0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca0ccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aca0cc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca0cfu, 5u, 0xff93c20be9ull, 0x0ull);
    c->eip = 0xaca0cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aca0cf JMP 0x4062df */
}
void fn_00aca0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca0d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aca0d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca0d7u, 5u, 0xff93c203e9ull, 0x0ull);
    c->eip = 0xaca0d7u; recomp_jump(c, 0x4062dfu); return;  /* 00aca0d7 JMP 0x4062df */
}
void fn_00aca0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca0dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aca0dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca0dfu, 5u, 0xff93c1fbe9ull, 0x0ull);
    c->eip = 0xaca0dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aca0df JMP 0x4062df */
}
void fn_00aca0e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca0e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca0e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca0e7u, 5u, 0xff93c1f3e9ull, 0x0ull);
    c->eip = 0xaca0e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aca0e7 JMP 0x4062df */
}
void fn_00aca0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca0f8u, 6u, 0xfffffa348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa34u);  /* 00aca0f8 LEA ECX,dword ptr [EBP + -0x5cc] */
    s3_instruction(c, 0x00aca0feu, 5u, 0xfff1f7e3e9ull, 0x0ull);
    c->eip = 0xaca0feu; recomp_jump(c, 0x9e98e6u); return;  /* 00aca0fe JMP 0x9e98e6 */
}
void fn_00aca110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca110u, 6u, 0xfffffa388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa38u);  /* 00aca110 LEA ECX,dword ptr [EBP + -0x5c8] */
    s3_instruction(c, 0x00aca116u, 5u, 0xfff1f7cbe9ull, 0x0ull);
    c->eip = 0xaca116u; recomp_jump(c, 0x9e98e6u); return;  /* 00aca116 JMP 0x9e98e6 */
}
void fn_00aca128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca128u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca128 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca12bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aca12b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aca12eu, 5u, 0xffe6213fe9ull, 0x0ull);
    c->eip = 0xaca12eu; recomp_jump(c, 0x92c272u); return;  /* 00aca12e JMP 0x92c272 */
}
void fn_00aca133(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca133u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca133 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca136u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00aca136 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00aca13cu, 5u, 0xffdbe950e9ull, 0x0ull);
    c->eip = 0xaca13cu; recomp_jump(c, 0x888a91u); return;  /* 00aca13c JMP 0x888a91 */
}
void fn_00aca141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca141u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca141 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca144u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00aca144 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00aca14au, 5u, 0xff95e3f5e9ull, 0x0ull);
    c->eip = 0xaca14au; recomp_jump(c, 0x428544u); return;  /* 00aca14a JMP 0x428544 */
}
void fn_00aca14f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca14fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca14f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca152u, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00aca152 ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00aca158u, 5u, 0xff95e435e9ull, 0x0ull);
    c->eip = 0xaca158u; recomp_jump(c, 0x428592u); return;  /* 00aca158 JMP 0x428592 */
}
void fn_00aca15d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca15du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca15d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca160u, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00aca160 ADD ECX,0x5d8 */
        uint32_t a_ = c->r[1], b_ = 0x5d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca166u, 5u, 0xff9384c3e9ull, 0x0ull);
    c->eip = 0xaca166u; recomp_jump(c, 0x40262eu); return;  /* 00aca166 JMP 0x40262e */
}
void fn_00aca16b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca16bu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aca16b PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca170u, 2u, 0x46aull, 0x0ull);
    {   /* 00aca170 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca172u, 2u, 0x46aull, 0x0ull);
    {   /* 00aca172 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca174u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca174 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca177u, 5u, 0x5dc05ull, 0x0ull);
    {   /* 00aca177 ADD EAX,0x5dc */
        uint32_t a_ = c->r[0], b_ = 0x5dcu;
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
    s3_instruction(c, 0x00aca17cu, 1u, 0x50ull, 0x0ull);
    {   /* 00aca17c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca17du, 5u, 0xfff96f16e8ull, 0x0ull);
    {   /* 00aca17d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca182u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca182u);
    s3_instruction(c, 0x00aca182u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca182 RET */
}
void fn_00aca183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca183u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00aca183 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca188u, 2u, 0x46aull, 0x0ull);
    {   /* 00aca188 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca18au, 2u, 0x46aull, 0x0ull);
    {   /* 00aca18a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca18cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca18c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca18fu, 5u, 0x5ec05ull, 0x0ull);
    {   /* 00aca18f ADD EAX,0x5ec */
        uint32_t a_ = c->r[0], b_ = 0x5ecu;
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
    s3_instruction(c, 0x00aca194u, 1u, 0x50ull, 0x0ull);
    {   /* 00aca194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca195u, 5u, 0xfff96efee8ull, 0x0ull);
    {   /* 00aca195 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca19au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca19au);
    s3_instruction(c, 0x00aca19au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca19a RET */
}
void fn_00aca19b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca19bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca19b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca19eu, 6u, 0x5fcc181ull, 0x0ull);
    {   /* 00aca19e ADD ECX,0x5fc */
        uint32_t a_ = c->r[1], b_ = 0x5fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca1a4u, 5u, 0xff9992dbe9ull, 0x0ull);
    c->eip = 0xaca1a4u; recomp_jump(c, 0x463484u); return;  /* 00aca1a4 JMP 0x463484 */
}
void fn_00aca1a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca1a9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca1a9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca1acu, 6u, 0x600c181ull, 0x0ull);
    {   /* 00aca1ac ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca1b2u, 5u, 0xff97ae86e9ull, 0x0ull);
    c->eip = 0xaca1b2u; recomp_jump(c, 0x44503du); return;  /* 00aca1b2 JMP 0x44503d */
}
void fn_00aca1b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca1b7u, 5u, 0x888a9f68ull, 0x0ull);
    {   /* 00aca1b7 PUSH 0x888a9f */
        uint32_t v_ = 0x888a9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1bcu, 2u, 0x36aull, 0x0ull);
    {   /* 00aca1bc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1beu, 2u, 0x46aull, 0x0ull);
    {   /* 00aca1be PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1c0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca1c0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca1c3u, 5u, 0x60405ull, 0x0ull);
    {   /* 00aca1c3 ADD EAX,0x604 */
        uint32_t a_ = c->r[0], b_ = 0x604u;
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
    s3_instruction(c, 0x00aca1c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00aca1c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1c9u, 5u, 0xfff96ecae8ull, 0x0ull);
    {   /* 00aca1c9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca1ceu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca1ceu);
    s3_instruction(c, 0x00aca1ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca1ce RET */
}
void fn_00aca1cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca1cfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca1cf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca1d2u, 6u, 0x610c181ull, 0x0ull);
    {   /* 00aca1d2 ADD ECX,0x610 */
        uint32_t a_ = c->r[1], b_ = 0x610u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca1d8u, 5u, 0xffdbe8c7e9ull, 0x0ull);
    c->eip = 0xaca1d8u; recomp_jump(c, 0x888aa4u); return;  /* 00aca1d8 JMP 0x888aa4 */
}
void fn_00aca1dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca1ddu, 5u, 0x75768168ull, 0x0ull);
    {   /* 00aca1dd PUSH 0x757681 */
        uint32_t v_ = 0x757681u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1e2u, 2u, 0x36aull, 0x0ull);
    {   /* 00aca1e2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1e4u, 2u, 0x46aull, 0x0ull);
    {   /* 00aca1e4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1e6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca1e6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca1e9u, 5u, 0x61805ull, 0x0ull);
    {   /* 00aca1e9 ADD EAX,0x618 */
        uint32_t a_ = c->r[0], b_ = 0x618u;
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
    s3_instruction(c, 0x00aca1eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00aca1ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1efu, 5u, 0xfff96ea4e8ull, 0x0ull);
    {   /* 00aca1ef CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca1f4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca1f4u);
    s3_instruction(c, 0x00aca1f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca1f4 RET */
}
void fn_00aca1f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca1f5u, 5u, 0x75768168ull, 0x0ull);
    {   /* 00aca1f5 PUSH 0x757681 */
        uint32_t v_ = 0x757681u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1fau, 2u, 0x36aull, 0x0ull);
    {   /* 00aca1fa PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1fcu, 2u, 0x46aull, 0x0ull);
    {   /* 00aca1fc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca1feu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca1fe MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca201u, 5u, 0x62405ull, 0x0ull);
    {   /* 00aca201 ADD EAX,0x624 */
        uint32_t a_ = c->r[0], b_ = 0x624u;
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
    s3_instruction(c, 0x00aca206u, 1u, 0x50ull, 0x0ull);
    {   /* 00aca206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca207u, 5u, 0xfff96e8ce8ull, 0x0ull);
    {   /* 00aca207 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca20cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca20cu);
    s3_instruction(c, 0x00aca20cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca20c RET */
}
void fn_00aca20d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca20du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca20d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca210u, 6u, 0x630c181ull, 0x0ull);
    {   /* 00aca210 ADD ECX,0x630 */
        uint32_t a_ = c->r[1], b_ = 0x630u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca216u, 5u, 0xff9a95eee9ull, 0x0ull);
    c->eip = 0xaca216u; recomp_jump(c, 0x473809u); return;  /* 00aca216 JMP 0x473809 */
}
void fn_00aca228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca228u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca228 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca22bu, 5u, 0xffe62042e9ull, 0x0ull);
    c->eip = 0xaca22bu; recomp_jump(c, 0x92c272u); return;  /* 00aca22b JMP 0x92c272 */
}
void fn_00aca230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca230u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca230 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca233u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00aca233 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00aca236u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca236 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca239u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00aca239 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00aca23eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aca23e NEG ECX */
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
    s3_instruction(c, 0x00aca240u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aca240 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aca242u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aca242 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca244u, 5u, 0xffdbe848e9ull, 0x0ull);
    c->eip = 0xaca244u; recomp_jump(c, 0x888a91u); return;  /* 00aca244 JMP 0x888a91 */
}
void fn_00aca249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca249u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca249 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca24cu, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00aca24c ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00aca252u, 5u, 0xff95e2ede9ull, 0x0ull);
    c->eip = 0xaca252u; recomp_jump(c, 0x428544u); return;  /* 00aca252 JMP 0x428544 */
}
void fn_00aca257(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca257u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca257 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca25au, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00aca25a ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00aca260u, 5u, 0xff95e32de9ull, 0x0ull);
    c->eip = 0xaca260u; recomp_jump(c, 0x428592u); return;  /* 00aca260 JMP 0x428592 */
}
void fn_00aca265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca265u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca265 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca268u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00aca268 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca26eu, 5u, 0xff9383bbe9ull, 0x0ull);
    c->eip = 0xaca26eu; recomp_jump(c, 0x40262eu); return;  /* 00aca26e JMP 0x40262e */
}
void fn_00aca273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca273u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aca273 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca278u, 2u, 0x46aull, 0x0ull);
    {   /* 00aca278 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca27au, 2u, 0x46aull, 0x0ull);
    {   /* 00aca27a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca27cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca27c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca27fu, 5u, 0x5d405ull, 0x0ull);
    {   /* 00aca27f ADD EAX,0x5d4 */
        uint32_t a_ = c->r[0], b_ = 0x5d4u;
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
    s3_instruction(c, 0x00aca284u, 1u, 0x50ull, 0x0ull);
    {   /* 00aca284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca285u, 5u, 0xfff96e0ee8ull, 0x0ull);
    {   /* 00aca285 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca28au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca28au);
    s3_instruction(c, 0x00aca28au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca28a RET */
}
void fn_00aca28b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca28bu, 5u, 0x42849868ull, 0x0ull);
    {   /* 00aca28b PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca290u, 2u, 0x46aull, 0x0ull);
    {   /* 00aca290 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca292u, 2u, 0x46aull, 0x0ull);
    {   /* 00aca292 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca294u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca294 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca297u, 5u, 0x5e405ull, 0x0ull);
    {   /* 00aca297 ADD EAX,0x5e4 */
        uint32_t a_ = c->r[0], b_ = 0x5e4u;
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
    s3_instruction(c, 0x00aca29cu, 1u, 0x50ull, 0x0ull);
    {   /* 00aca29c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca29du, 5u, 0xfff96df6e8ull, 0x0ull);
    {   /* 00aca29d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca2a2u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca2a2u);
    s3_instruction(c, 0x00aca2a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca2a2 RET */
}
void fn_00aca2a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca2a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca2a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca2a6u, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00aca2a6 ADD ECX,0x5f4 */
        uint32_t a_ = c->r[1], b_ = 0x5f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca2acu, 5u, 0xff9991d3e9ull, 0x0ull);
    c->eip = 0xaca2acu; recomp_jump(c, 0x463484u); return;  /* 00aca2ac JMP 0x463484 */
}
void fn_00aca2b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca2b1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca2b1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca2b4u, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00aca2b4 ADD ECX,0x5f8 */
        uint32_t a_ = c->r[1], b_ = 0x5f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca2bau, 5u, 0xff97ad7ee9ull, 0x0ull);
    c->eip = 0xaca2bau; recomp_jump(c, 0x44503du); return;  /* 00aca2ba JMP 0x44503d */
}
void fn_00aca2bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca2bfu, 5u, 0x888a9f68ull, 0x0ull);
    {   /* 00aca2bf PUSH 0x888a9f */
        uint32_t v_ = 0x888a9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca2c4u, 2u, 0x36aull, 0x0ull);
    {   /* 00aca2c4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca2c6u, 2u, 0x46aull, 0x0ull);
    {   /* 00aca2c6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca2c8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca2c8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca2cbu, 5u, 0x5fc05ull, 0x0ull);
    {   /* 00aca2cb ADD EAX,0x5fc */
        uint32_t a_ = c->r[0], b_ = 0x5fcu;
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
    s3_instruction(c, 0x00aca2d0u, 1u, 0x50ull, 0x0ull);
    {   /* 00aca2d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca2d1u, 5u, 0xfff96dc2e8ull, 0x0ull);
    {   /* 00aca2d1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca2d6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca2d6u);
    s3_instruction(c, 0x00aca2d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca2d6 RET */
}
void fn_00aca2d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca2d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca2d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca2dau, 6u, 0x608c181ull, 0x0ull);
    {   /* 00aca2da ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca2e0u, 5u, 0xffdbe7bfe9ull, 0x0ull);
    c->eip = 0xaca2e0u; recomp_jump(c, 0x888aa4u); return;  /* 00aca2e0 JMP 0x888aa4 */
}
void fn_00aca2e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca2e5u, 5u, 0x75768168ull, 0x0ull);
    {   /* 00aca2e5 PUSH 0x757681 */
        uint32_t v_ = 0x757681u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca2eau, 2u, 0x36aull, 0x0ull);
    {   /* 00aca2ea PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca2ecu, 2u, 0x46aull, 0x0ull);
    {   /* 00aca2ec PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca2eeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca2ee MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca2f1u, 5u, 0x61005ull, 0x0ull);
    {   /* 00aca2f1 ADD EAX,0x610 */
        uint32_t a_ = c->r[0], b_ = 0x610u;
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
    s3_instruction(c, 0x00aca2f6u, 1u, 0x50ull, 0x0ull);
    {   /* 00aca2f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca2f7u, 5u, 0xfff96d9ce8ull, 0x0ull);
    {   /* 00aca2f7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca2fcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca2fcu);
    s3_instruction(c, 0x00aca2fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca2fc RET */
}
void fn_00aca2fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca2fdu, 5u, 0x75768168ull, 0x0ull);
    {   /* 00aca2fd PUSH 0x757681 */
        uint32_t v_ = 0x757681u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca302u, 2u, 0x36aull, 0x0ull);
    {   /* 00aca302 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca304u, 2u, 0x46aull, 0x0ull);
    {   /* 00aca304 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca306u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca306 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca309u, 5u, 0x61c05ull, 0x0ull);
    {   /* 00aca309 ADD EAX,0x61c */
        uint32_t a_ = c->r[0], b_ = 0x61cu;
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
    s3_instruction(c, 0x00aca30eu, 1u, 0x50ull, 0x0ull);
    {   /* 00aca30e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca30fu, 5u, 0xfff96d84e8ull, 0x0ull);
    {   /* 00aca30f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca314u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca314u);
    s3_instruction(c, 0x00aca314u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca314 RET */
}
void fn_00aca320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca320u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aca320 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca323u, 5u, 0xff9395fbe9ull, 0x0ull);
    c->eip = 0xaca323u; recomp_jump(c, 0x403923u); return;  /* 00aca323 JMP 0x403923 */
}
void fn_00aca328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca328u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca328 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca32bu, 5u, 0xff9395f3e9ull, 0x0ull);
    c->eip = 0xaca32bu; recomp_jump(c, 0x403923u); return;  /* 00aca32b JMP 0x403923 */
}
void fn_00aca330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca330u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aca330 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca333u, 5u, 0xff93905ce9ull, 0x0ull);
    c->eip = 0xaca333u; recomp_jump(c, 0x403394u); return;  /* 00aca333 JMP 0x403394 */
}
void fn_00aca338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca338u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aca338 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aca33bu, 5u, 0xff9395e3e9ull, 0x0ull);
    c->eip = 0xaca33bu; recomp_jump(c, 0x403923u); return;  /* 00aca33b JMP 0x403923 */
}
void fn_00aca340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca340u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca340 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca343u, 5u, 0xff9395dbe9ull, 0x0ull);
    c->eip = 0xaca343u; recomp_jump(c, 0x403923u); return;  /* 00aca343 JMP 0x403923 */
}
void fn_00aca348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca348u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aca348 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca34bu, 5u, 0xff9395d3e9ull, 0x0ull);
    c->eip = 0xaca34bu; recomp_jump(c, 0x403923u); return;  /* 00aca34b JMP 0x403923 */
}
void fn_00aca350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca350u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aca350 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca353u, 5u, 0xff93903ce9ull, 0x0ull);
    c->eip = 0xaca353u; recomp_jump(c, 0x403394u); return;  /* 00aca353 JMP 0x403394 */
}
void fn_00aca358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca358u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aca358 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aca35bu, 5u, 0xff9395c3e9ull, 0x0ull);
    c->eip = 0xaca35bu; recomp_jump(c, 0x403923u); return;  /* 00aca35b JMP 0x403923 */
}
void fn_00aca360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca360u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca360 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca363u, 5u, 0xff9395bbe9ull, 0x0ull);
    c->eip = 0xaca363u; recomp_jump(c, 0x403923u); return;  /* 00aca363 JMP 0x403923 */
}
void fn_00aca368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca368u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aca368 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca36bu, 5u, 0xff9395b3e9ull, 0x0ull);
    c->eip = 0xaca36bu; recomp_jump(c, 0x403923u); return;  /* 00aca36b JMP 0x403923 */
}
void fn_00aca370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca370u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aca370 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca373u, 5u, 0xff93901ce9ull, 0x0ull);
    c->eip = 0xaca373u; recomp_jump(c, 0x403394u); return;  /* 00aca373 JMP 0x403394 */
}
void fn_00aca378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca378u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aca378 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aca37bu, 5u, 0xff9395a3e9ull, 0x0ull);
    c->eip = 0xaca37bu; recomp_jump(c, 0x403923u); return;  /* 00aca37b JMP 0x403923 */
}
void fn_00aca380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca380u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca380 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca383u, 5u, 0xff93959be9ull, 0x0ull);
    c->eip = 0xaca383u; recomp_jump(c, 0x403923u); return;  /* 00aca383 JMP 0x403923 */
}
void fn_00aca388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca388u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aca388 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca38bu, 5u, 0xff939593e9ull, 0x0ull);
    c->eip = 0xaca38bu; recomp_jump(c, 0x403923u); return;  /* 00aca38b JMP 0x403923 */
}
void fn_00aca390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca390u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aca390 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca393u, 5u, 0xff938ffce9ull, 0x0ull);
    c->eip = 0xaca393u; recomp_jump(c, 0x403394u); return;  /* 00aca393 JMP 0x403394 */
}
void fn_00aca398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca398u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aca398 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aca39bu, 5u, 0xff939583e9ull, 0x0ull);
    c->eip = 0xaca39bu; recomp_jump(c, 0x403923u); return;  /* 00aca39b JMP 0x403923 */
}
void fn_00aca3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca3a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca3a3u, 5u, 0xff93957be9ull, 0x0ull);
    c->eip = 0xaca3a3u; recomp_jump(c, 0x403923u); return;  /* 00aca3a3 JMP 0x403923 */
}
void fn_00aca3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3a8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aca3a8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca3abu, 5u, 0xff939573e9ull, 0x0ull);
    c->eip = 0xaca3abu; recomp_jump(c, 0x403923u); return;  /* 00aca3ab JMP 0x403923 */
}
void fn_00aca3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3b0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aca3b0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca3b3u, 5u, 0xff938fdce9ull, 0x0ull);
    c->eip = 0xaca3b3u; recomp_jump(c, 0x403394u); return;  /* 00aca3b3 JMP 0x403394 */
}
void fn_00aca3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3b8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aca3b8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aca3bbu, 5u, 0xff939563e9ull, 0x0ull);
    c->eip = 0xaca3bbu; recomp_jump(c, 0x403923u); return;  /* 00aca3bb JMP 0x403923 */
}
void fn_00aca3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3c0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aca3c0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca3c3u, 5u, 0xff93824ae8ull, 0x0ull);
    {   /* 00aca3c3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca3c8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aca3c8u);
    s3_instruction(c, 0x00aca3c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aca3c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aca3c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca3c9 RET */
}
void fn_00aca3ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3cau, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aca3ca LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aca3d0u, 5u, 0xff93954ee9ull, 0x0ull);
    c->eip = 0xaca3d0u; recomp_jump(c, 0x403923u); return;  /* 00aca3d0 JMP 0x403923 */
}
void fn_00aca3d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3d5u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aca3d5 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca3d8u, 5u, 0xff939546e9ull, 0x0ull);
    c->eip = 0xaca3d8u; recomp_jump(c, 0x403923u); return;  /* 00aca3d8 JMP 0x403923 */
}
void fn_00aca3dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3ddu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca3dd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca3e0u, 5u, 0xff938fafe9ull, 0x0ull);
    c->eip = 0xaca3e0u; recomp_jump(c, 0x403394u); return;  /* 00aca3e0 JMP 0x403394 */
}
void fn_00aca3e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3e5u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aca3e5 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aca3ebu, 5u, 0xff939533e9ull, 0x0ull);
    c->eip = 0xaca3ebu; recomp_jump(c, 0x403923u); return;  /* 00aca3eb JMP 0x403923 */
}
void fn_00aca3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3f0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aca3f0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aca3f3u, 5u, 0xff938236e9ull, 0x0ull);
    c->eip = 0xaca3f3u; recomp_jump(c, 0x40262eu); return;  /* 00aca3f3 JMP 0x40262e */
}
void fn_00aca3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca3f8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aca3f8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aca3fbu, 5u, 0xff939523e9ull, 0x0ull);
    c->eip = 0xaca3fbu; recomp_jump(c, 0x403923u); return;  /* 00aca3fb JMP 0x403923 */
}
void fn_00aca400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca400u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aca400 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aca403u, 5u, 0xff93951be9ull, 0x0ull);
    c->eip = 0xaca403u; recomp_jump(c, 0x403923u); return;  /* 00aca403 JMP 0x403923 */
}
void fn_00aca408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca408u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca408 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca40bu, 5u, 0xff938f84e9ull, 0x0ull);
    c->eip = 0xaca40bu; recomp_jump(c, 0x403394u); return;  /* 00aca40b JMP 0x403394 */
}
void fn_00aca410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca410u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aca410 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aca416u, 5u, 0xff939508e9ull, 0x0ull);
    c->eip = 0xaca416u; recomp_jump(c, 0x403923u); return;  /* 00aca416 JMP 0x403923 */
}
void fn_00aca41b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca41bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aca41b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aca41eu, 5u, 0xff93820be9ull, 0x0ull);
    c->eip = 0xaca41eu; recomp_jump(c, 0x40262eu); return;  /* 00aca41e JMP 0x40262e */
}
void fn_00aca423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca423u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00aca423 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aca426u, 5u, 0xff938f69e9ull, 0x0ull);
    c->eip = 0xaca426u; recomp_jump(c, 0x403394u); return;  /* 00aca426 JMP 0x403394 */
}
void fn_00aca42b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca42bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca42b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca42eu, 5u, 0xff9394f0e9ull, 0x0ull);
    c->eip = 0xaca42eu; recomp_jump(c, 0x403923u); return;  /* 00aca42e JMP 0x403923 */
}
void fn_00aca433(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca433u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00aca433 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aca436u, 5u, 0xff938f59e9ull, 0x0ull);
    c->eip = 0xaca436u; recomp_jump(c, 0x403394u); return;  /* 00aca436 JMP 0x403394 */
}
void fn_00aca43b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca43bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aca43b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aca43eu, 5u, 0xff9394e0e9ull, 0x0ull);
    c->eip = 0xaca43eu; recomp_jump(c, 0x403923u); return;  /* 00aca43e JMP 0x403923 */
}
void fn_00aca443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca443u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00aca443 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aca446u, 5u, 0xff94a11ee9ull, 0x0ull);
    c->eip = 0xaca446u; recomp_jump(c, 0x414569u); return;  /* 00aca446 JMP 0x414569 */
}
void fn_00aca44b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca44bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aca44b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aca44eu, 5u, 0xff94a116e9ull, 0x0ull);
    c->eip = 0xaca44eu; recomp_jump(c, 0x414569u); return;  /* 00aca44e JMP 0x414569 */
}
void fn_00aca453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca453u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aca453 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca456u, 5u, 0xff938203e9ull, 0x0ull);
    c->eip = 0xaca456u; recomp_jump(c, 0x40265eu); return;  /* 00aca456 JMP 0x40265e */
}
void fn_00aca45b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca45bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca45b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca45eu, 5u, 0xff9394c0e9ull, 0x0ull);
    c->eip = 0xaca45eu; recomp_jump(c, 0x403923u); return;  /* 00aca45e JMP 0x403923 */
}
void fn_00aca463(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca463u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca463 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca466u, 5u, 0xff938f29e9ull, 0x0ull);
    c->eip = 0xaca466u; recomp_jump(c, 0x403394u); return;  /* 00aca466 JMP 0x403394 */
}
void fn_00aca46b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca46bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca46b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca46eu, 5u, 0xff938f21e9ull, 0x0ull);
    c->eip = 0xaca46eu; recomp_jump(c, 0x403394u); return;  /* 00aca46e JMP 0x403394 */
}
void fn_00aca473(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca473u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca473 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca476u, 5u, 0xff9394a8e9ull, 0x0ull);
    c->eip = 0xaca476u; recomp_jump(c, 0x403923u); return;  /* 00aca476 JMP 0x403923 */
}
void fn_00aca47b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca47bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aca47b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aca47eu, 5u, 0xff938f11e9ull, 0x0ull);
    c->eip = 0xaca47eu; recomp_jump(c, 0x403394u); return;  /* 00aca47e JMP 0x403394 */
}
void fn_00aca483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca483u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca483 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca486u, 5u, 0xff939498e9ull, 0x0ull);
    c->eip = 0xaca486u; recomp_jump(c, 0x403923u); return;  /* 00aca486 JMP 0x403923 */
}
void fn_00aca48b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca48bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca48b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca48eu, 5u, 0xff938f01e9ull, 0x0ull);
    c->eip = 0xaca48eu; recomp_jump(c, 0x403394u); return;  /* 00aca48e JMP 0x403394 */
}
void fn_00aca493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca493u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca493 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca496u, 5u, 0xff938ef9e9ull, 0x0ull);
    c->eip = 0xaca496u; recomp_jump(c, 0x403394u); return;  /* 00aca496 JMP 0x403394 */
}
void fn_00aca49b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca49bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca49b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca49eu, 5u, 0xff939480e9ull, 0x0ull);
    c->eip = 0xaca49eu; recomp_jump(c, 0x403923u); return;  /* 00aca49e JMP 0x403923 */
}
void fn_00aca4a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4a3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aca4a3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aca4a6u, 5u, 0xff938ee9e9ull, 0x0ull);
    c->eip = 0xaca4a6u; recomp_jump(c, 0x403394u); return;  /* 00aca4a6 JMP 0x403394 */
}
void fn_00aca4ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4abu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca4ab LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca4aeu, 5u, 0xff939470e9ull, 0x0ull);
    c->eip = 0xaca4aeu; recomp_jump(c, 0x403923u); return;  /* 00aca4ae JMP 0x403923 */
}
void fn_00aca4b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4b3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca4b3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca4b6u, 5u, 0xff938ed9e9ull, 0x0ull);
    c->eip = 0xaca4b6u; recomp_jump(c, 0x403394u); return;  /* 00aca4b6 JMP 0x403394 */
}
void fn_00aca4bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4bbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca4bb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca4beu, 5u, 0xff938ed1e9ull, 0x0ull);
    c->eip = 0xaca4beu; recomp_jump(c, 0x403394u); return;  /* 00aca4be JMP 0x403394 */
}
void fn_00aca4c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4c3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca4c3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca4c6u, 5u, 0xff939458e9ull, 0x0ull);
    c->eip = 0xaca4c6u; recomp_jump(c, 0x403923u); return;  /* 00aca4c6 JMP 0x403923 */
}
void fn_00aca4cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4cbu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aca4cb MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aca4ceu, 5u, 0xff938ec1e9ull, 0x0ull);
    c->eip = 0xaca4ceu; recomp_jump(c, 0x403394u); return;  /* 00aca4ce JMP 0x403394 */
}
void fn_00aca4d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4d3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca4d3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca4d6u, 5u, 0xff938183e9ull, 0x0ull);
    c->eip = 0xaca4d6u; recomp_jump(c, 0x40265eu); return;  /* 00aca4d6 JMP 0x40265e */
}
void fn_00aca4db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4dbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca4db LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca4deu, 5u, 0xff93817be9ull, 0x0ull);
    c->eip = 0xaca4deu; recomp_jump(c, 0x40265eu); return;  /* 00aca4de JMP 0x40265e */
}
void fn_00aca4e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4e3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca4e3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca4e6u, 5u, 0xff938173e9ull, 0x0ull);
    c->eip = 0xaca4e6u; recomp_jump(c, 0x40265eu); return;  /* 00aca4e6 JMP 0x40265e */
}
void fn_00aca4eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4ebu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca4eb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca4eeu, 5u, 0xff93816be9ull, 0x0ull);
    c->eip = 0xaca4eeu; recomp_jump(c, 0x40265eu); return;  /* 00aca4ee JMP 0x40265e */
}
void fn_00aca4f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4f3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca4f3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca4f6u, 5u, 0xff939428e9ull, 0x0ull);
    c->eip = 0xaca4f6u; recomp_jump(c, 0x403923u); return;  /* 00aca4f6 JMP 0x403923 */
}
void fn_00aca4fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca4fbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca4fb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca4feu, 5u, 0xff938e91e9ull, 0x0ull);
    c->eip = 0xaca4feu; recomp_jump(c, 0x403394u); return;  /* 00aca4fe JMP 0x403394 */
}
void fn_00aca503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca503u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca503 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca506u, 5u, 0xff938e89e9ull, 0x0ull);
    c->eip = 0xaca506u; recomp_jump(c, 0x403394u); return;  /* 00aca506 JMP 0x403394 */
}
void fn_00aca50b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca50bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca50b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca50eu, 5u, 0xff939410e9ull, 0x0ull);
    c->eip = 0xaca50eu; recomp_jump(c, 0x403923u); return;  /* 00aca50e JMP 0x403923 */
}
void fn_00aca513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca513u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aca513 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aca516u, 5u, 0xff938e79e9ull, 0x0ull);
    c->eip = 0xaca516u; recomp_jump(c, 0x403394u); return;  /* 00aca516 JMP 0x403394 */
}
void fn_00aca51b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca51bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca51b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca51eu, 5u, 0xff939400e9ull, 0x0ull);
    c->eip = 0xaca51eu; recomp_jump(c, 0x403923u); return;  /* 00aca51e JMP 0x403923 */
}
void fn_00aca523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca523u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca523 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca526u, 5u, 0xff938e69e9ull, 0x0ull);
    c->eip = 0xaca526u; recomp_jump(c, 0x403394u); return;  /* 00aca526 JMP 0x403394 */
}
void fn_00aca52b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca52bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aca52b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aca52eu, 5u, 0xff938e61e9ull, 0x0ull);
    c->eip = 0xaca52eu; recomp_jump(c, 0x403394u); return;  /* 00aca52e JMP 0x403394 */
}
void fn_00aca533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca533u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aca533 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aca536u, 5u, 0xff9393e8e9ull, 0x0ull);
    c->eip = 0xaca536u; recomp_jump(c, 0x403923u); return;  /* 00aca536 JMP 0x403923 */
}
void fn_00aca53b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca53bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca53b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca53eu, 5u, 0xff938e51e9ull, 0x0ull);
    c->eip = 0xaca53eu; recomp_jump(c, 0x403394u); return;  /* 00aca53e JMP 0x403394 */
}
void fn_00aca543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca543u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aca543 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca546u, 5u, 0xff9380c7e8ull, 0x0ull);
    {   /* 00aca546 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca54bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aca54bu);
    s3_instruction(c, 0x00aca54bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aca54b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aca54cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca54c RET */
}
void fn_00aca558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca558u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca558 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca55bu, 5u, 0xffdbe4e8e9ull, 0x0ull);
    c->eip = 0xaca55bu; recomp_jump(c, 0x888a48u); return;  /* 00aca55b JMP 0x888a48 */
}
void fn_00aca56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca56cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca56c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca56fu, 5u, 0xff93bd6be9ull, 0x0ull);
    c->eip = 0xaca56fu; recomp_jump(c, 0x4062dfu); return;  /* 00aca56f JMP 0x4062df */
}
void fn_00aca574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca574u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca574 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca577u, 5u, 0xff93bd63e9ull, 0x0ull);
    c->eip = 0xaca577u; recomp_jump(c, 0x4062dfu); return;  /* 00aca577 JMP 0x4062df */
}
void fn_00aca57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca57cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca57c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca57fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aca57f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca582u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aca582 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca584u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aca592; }  /* 00aca584 JE 0xaca592 */
    s3_instruction(c, 0x00aca58au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca58a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca58du, 5u, 0xff93bd4de9ull, 0x0ull);
    c->eip = 0xaca58du; recomp_jump(c, 0x4062dfu); return;  /* 00aca58d JMP 0x4062df */
L_00aca592: ;
    s3_instruction(c, 0x00aca592u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca592 RET */
}
void fn_00aca593(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca593u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aca593 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca596u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aca596 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca599u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aca599 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca59bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aca5a9; }  /* 00aca59b JE 0xaca5a9 */
    s3_instruction(c, 0x00aca5a1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aca5a1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aca5a4u, 5u, 0xff93bd36e9ull, 0x0ull);
    c->eip = 0xaca5a4u; recomp_jump(c, 0x4062dfu); return;  /* 00aca5a4 JMP 0x4062df */
L_00aca5a9: ;
    s3_instruction(c, 0x00aca5a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca5a9 RET */
}
void fn_00aca5aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5aau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aca5aa LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aca5adu, 5u, 0xff93bd2de9ull, 0x0ull);
    c->eip = 0xaca5adu; recomp_jump(c, 0x4062dfu); return;  /* 00aca5ad JMP 0x4062df */
}
void fn_00aca5b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5b2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca5b2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca5b5u, 5u, 0xff93bd25e9ull, 0x0ull);
    c->eip = 0xaca5b5u; recomp_jump(c, 0x4062dfu); return;  /* 00aca5b5 JMP 0x4062df */
}
void fn_00aca5ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5bau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aca5ba LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca5bdu, 5u, 0xff98cc52e9ull, 0x0ull);
    c->eip = 0xaca5bdu; recomp_jump(c, 0x457214u); return;  /* 00aca5bd JMP 0x457214 */
}
void fn_00aca5c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5c2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aca5c2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aca5c5u, 5u, 0xff98cc4ae9ull, 0x0ull);
    c->eip = 0xaca5c5u; recomp_jump(c, 0x457214u); return;  /* 00aca5c5 JMP 0x457214 */
}
void fn_00aca5ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5cau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aca5ca LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca5cdu, 5u, 0xff98cc42e9ull, 0x0ull);
    c->eip = 0xaca5cdu; recomp_jump(c, 0x457214u); return;  /* 00aca5cd JMP 0x457214 */
}
void fn_00aca5d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5d2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aca5d2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aca5d5u, 5u, 0xff98cc3ae9ull, 0x0ull);
    c->eip = 0xaca5d5u; recomp_jump(c, 0x457214u); return;  /* 00aca5d5 JMP 0x457214 */
}
void fn_00aca5da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5dau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aca5da LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aca5ddu, 5u, 0xff98cc32e9ull, 0x0ull);
    c->eip = 0xaca5ddu; recomp_jump(c, 0x457214u); return;  /* 00aca5dd JMP 0x457214 */
}
void fn_00aca5e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5e2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aca5e2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aca5e5u, 5u, 0xff98cc2ae9ull, 0x0ull);
    c->eip = 0xaca5e5u; recomp_jump(c, 0x457214u); return;  /* 00aca5e5 JMP 0x457214 */
}
void fn_00aca5ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5eau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aca5ea LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aca5edu, 5u, 0xff98cc22e9ull, 0x0ull);
    c->eip = 0xaca5edu; recomp_jump(c, 0x457214u); return;  /* 00aca5ed JMP 0x457214 */
}
void fn_00aca5f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5f2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aca5f2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aca5f5u, 5u, 0xff98cc1ae9ull, 0x0ull);
    c->eip = 0xaca5f5u; recomp_jump(c, 0x457214u); return;  /* 00aca5f5 JMP 0x457214 */
}
void fn_00aca5fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca5fau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aca5fa LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aca5fdu, 5u, 0xff98cc12e9ull, 0x0ull);
    c->eip = 0xaca5fdu; recomp_jump(c, 0x457214u); return;  /* 00aca5fd JMP 0x457214 */
}
void fn_00aca602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca602u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aca602 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aca605u, 5u, 0xff98cc0ae9ull, 0x0ull);
    c->eip = 0xaca605u; recomp_jump(c, 0x457214u); return;  /* 00aca605 JMP 0x457214 */
}
void fn_00aca60a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca60au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aca60a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca60du, 5u, 0xff98cc02e9ull, 0x0ull);
    c->eip = 0xaca60du; recomp_jump(c, 0x457214u); return;  /* 00aca60d JMP 0x457214 */
}
void fn_00aca612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca612u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aca612 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca615u, 5u, 0xff98cbfae9ull, 0x0ull);
    c->eip = 0xaca615u; recomp_jump(c, 0x457214u); return;  /* 00aca615 JMP 0x457214 */
}
void fn_00aca61a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca61au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aca61a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aca61du, 5u, 0xff98cbf2e9ull, 0x0ull);
    c->eip = 0xaca61du; recomp_jump(c, 0x457214u); return;  /* 00aca61d JMP 0x457214 */
}
void fn_00aca622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca622u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca622 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca625u, 5u, 0xff93bcb5e9ull, 0x0ull);
    c->eip = 0xaca625u; recomp_jump(c, 0x4062dfu); return;  /* 00aca625 JMP 0x4062df */
}
void fn_00aca62a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca62au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca62a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca62du, 5u, 0xff93bcade9ull, 0x0ull);
    c->eip = 0xaca62du; recomp_jump(c, 0x4062dfu); return;  /* 00aca62d JMP 0x4062df */
}
void fn_00aca632(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca632u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca632 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca635u, 5u, 0xff93bca5e9ull, 0x0ull);
    c->eip = 0xaca635u; recomp_jump(c, 0x4062dfu); return;  /* 00aca635 JMP 0x4062df */
}
void fn_00aca63a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca63au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca63a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca63du, 5u, 0xff93bc9de9ull, 0x0ull);
    c->eip = 0xaca63du; recomp_jump(c, 0x4062dfu); return;  /* 00aca63d JMP 0x4062df */
}
void fn_00aca642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca642u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca642 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca645u, 5u, 0xff93bc95e9ull, 0x0ull);
    c->eip = 0xaca645u; recomp_jump(c, 0x4062dfu); return;  /* 00aca645 JMP 0x4062df */
}
void fn_00aca64a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca64au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca64a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca64du, 5u, 0xff93bc8de9ull, 0x0ull);
    c->eip = 0xaca64du; recomp_jump(c, 0x4062dfu); return;  /* 00aca64d JMP 0x4062df */
}
void fn_00aca652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca652u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca652 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca655u, 5u, 0xff93bc85e9ull, 0x0ull);
    c->eip = 0xaca655u; recomp_jump(c, 0x4062dfu); return;  /* 00aca655 JMP 0x4062df */
}
void fn_00aca65a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca65au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca65a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca65du, 5u, 0xff93bc7de9ull, 0x0ull);
    c->eip = 0xaca65du; recomp_jump(c, 0x4062dfu); return;  /* 00aca65d JMP 0x4062df */
}
void fn_00aca662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca662u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca662 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca665u, 5u, 0xff93bc75e9ull, 0x0ull);
    c->eip = 0xaca665u; recomp_jump(c, 0x4062dfu); return;  /* 00aca665 JMP 0x4062df */
}
void fn_00aca66a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca66au, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00aca66a LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00aca670u, 5u, 0xffdb6bd9e9ull, 0x0ull);
    c->eip = 0xaca670u; recomp_jump(c, 0x88124eu); return;  /* 00aca670 JMP 0x88124e */
}
void fn_00aca675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca675u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca675 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca678u, 5u, 0xff93bc62e9ull, 0x0ull);
    c->eip = 0xaca678u; recomp_jump(c, 0x4062dfu); return;  /* 00aca678 JMP 0x4062df */
}
void fn_00aca67d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca67du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca67d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca680u, 5u, 0xff93bc5ae9ull, 0x0ull);
    c->eip = 0xaca680u; recomp_jump(c, 0x4062dfu); return;  /* 00aca680 JMP 0x4062df */
}
void fn_00aca685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca685u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca685 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca688u, 5u, 0xff93bc52e9ull, 0x0ull);
    c->eip = 0xaca688u; recomp_jump(c, 0x4062dfu); return;  /* 00aca688 JMP 0x4062df */
}
void fn_00aca68d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca68du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca68d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca690u, 5u, 0xff93bc4ae9ull, 0x0ull);
    c->eip = 0xaca690u; recomp_jump(c, 0x4062dfu); return;  /* 00aca690 JMP 0x4062df */
}
void fn_00aca695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca695u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca695 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca698u, 5u, 0xff93bc42e9ull, 0x0ull);
    c->eip = 0xaca698u; recomp_jump(c, 0x4062dfu); return;  /* 00aca698 JMP 0x4062df */
}
void fn_00aca69d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca69du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca69d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6a0u, 5u, 0xff93bc3ae9ull, 0x0ull);
    c->eip = 0xaca6a0u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6a0 JMP 0x4062df */
}
void fn_00aca6a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6a5u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6a5 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6a8u, 5u, 0xff93bc32e9ull, 0x0ull);
    c->eip = 0xaca6a8u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6a8 JMP 0x4062df */
}
void fn_00aca6ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6adu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6ad LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6b0u, 5u, 0xff93bc2ae9ull, 0x0ull);
    c->eip = 0xaca6b0u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6b0 JMP 0x4062df */
}
void fn_00aca6b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6b5u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6b5 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6b8u, 5u, 0xff93bc22e9ull, 0x0ull);
    c->eip = 0xaca6b8u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6b8 JMP 0x4062df */
}
void fn_00aca6bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6bdu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6bd LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6c0u, 5u, 0xff93bc1ae9ull, 0x0ull);
    c->eip = 0xaca6c0u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6c0 JMP 0x4062df */
}
void fn_00aca6c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6c5u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6c5 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6c8u, 5u, 0xff93bc12e9ull, 0x0ull);
    c->eip = 0xaca6c8u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6c8 JMP 0x4062df */
}
void fn_00aca6cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6cdu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6cd LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6d0u, 5u, 0xff93bc0ae9ull, 0x0ull);
    c->eip = 0xaca6d0u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6d0 JMP 0x4062df */
}
void fn_00aca6d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6d5u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6d5 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6d8u, 5u, 0xff93bc02e9ull, 0x0ull);
    c->eip = 0xaca6d8u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6d8 JMP 0x4062df */
}
void fn_00aca6dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6ddu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6dd LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6e0u, 5u, 0xff93bbfae9ull, 0x0ull);
    c->eip = 0xaca6e0u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6e0 JMP 0x4062df */
}
void fn_00aca6e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6e5u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6e5 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6e8u, 5u, 0xff93bbf2e9ull, 0x0ull);
    c->eip = 0xaca6e8u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6e8 JMP 0x4062df */
}
void fn_00aca6ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6edu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6ed LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6f0u, 5u, 0xff93bbeae9ull, 0x0ull);
    c->eip = 0xaca6f0u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6f0 JMP 0x4062df */
}
void fn_00aca6f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6f5u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6f5 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca6f8u, 5u, 0xff93bbe2e9ull, 0x0ull);
    c->eip = 0xaca6f8u; recomp_jump(c, 0x4062dfu); return;  /* 00aca6f8 JMP 0x4062df */
}
void fn_00aca6fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca6fdu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca6fd LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca700u, 5u, 0xff93bbdae9ull, 0x0ull);
    c->eip = 0xaca700u; recomp_jump(c, 0x4062dfu); return;  /* 00aca700 JMP 0x4062df */
}
void fn_00aca705(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca705u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca705 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca708u, 5u, 0xff93bbd2e9ull, 0x0ull);
    c->eip = 0xaca708u; recomp_jump(c, 0x4062dfu); return;  /* 00aca708 JMP 0x4062df */
}
void fn_00aca70d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca70du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca70d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca710u, 5u, 0xff93bbcae9ull, 0x0ull);
    c->eip = 0xaca710u; recomp_jump(c, 0x4062dfu); return;  /* 00aca710 JMP 0x4062df */
}
void fn_00aca715(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca715u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca715 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca718u, 5u, 0xff93bbc2e9ull, 0x0ull);
    c->eip = 0xaca718u; recomp_jump(c, 0x4062dfu); return;  /* 00aca718 JMP 0x4062df */
}
void fn_00aca71d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca71du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca71d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca720u, 5u, 0xff93bbbae9ull, 0x0ull);
    c->eip = 0xaca720u; recomp_jump(c, 0x4062dfu); return;  /* 00aca720 JMP 0x4062df */
}
void fn_00aca725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca725u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca725 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca728u, 5u, 0xff93bbb2e9ull, 0x0ull);
    c->eip = 0xaca728u; recomp_jump(c, 0x4062dfu); return;  /* 00aca728 JMP 0x4062df */
}
void fn_00aca72d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca72du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca72d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca730u, 5u, 0xff93bbaae9ull, 0x0ull);
    c->eip = 0xaca730u; recomp_jump(c, 0x4062dfu); return;  /* 00aca730 JMP 0x4062df */
}
void fn_00aca735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca735u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca735 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca738u, 5u, 0xff93bba2e9ull, 0x0ull);
    c->eip = 0xaca738u; recomp_jump(c, 0x4062dfu); return;  /* 00aca738 JMP 0x4062df */
}
void fn_00aca73d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca73du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca73d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca740u, 5u, 0xff93bb9ae9ull, 0x0ull);
    c->eip = 0xaca740u; recomp_jump(c, 0x4062dfu); return;  /* 00aca740 JMP 0x4062df */
}
void fn_00aca745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca745u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca745 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca748u, 5u, 0xff93bb92e9ull, 0x0ull);
    c->eip = 0xaca748u; recomp_jump(c, 0x4062dfu); return;  /* 00aca748 JMP 0x4062df */
}
void fn_00aca74d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca74du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca74d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca750u, 5u, 0xff93bb8ae9ull, 0x0ull);
    c->eip = 0xaca750u; recomp_jump(c, 0x4062dfu); return;  /* 00aca750 JMP 0x4062df */
}
void fn_00aca755(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca755u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca755 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca758u, 5u, 0xff93bb82e9ull, 0x0ull);
    c->eip = 0xaca758u; recomp_jump(c, 0x4062dfu); return;  /* 00aca758 JMP 0x4062df */
}
void fn_00aca75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca75du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca75d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca760u, 5u, 0xff93bb7ae9ull, 0x0ull);
    c->eip = 0xaca760u; recomp_jump(c, 0x4062dfu); return;  /* 00aca760 JMP 0x4062df */
}
void fn_00aca765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca765u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca765 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca768u, 5u, 0xff93bb72e9ull, 0x0ull);
    c->eip = 0xaca768u; recomp_jump(c, 0x4062dfu); return;  /* 00aca768 JMP 0x4062df */
}
void fn_00aca76d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca76du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca76d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca770u, 5u, 0xff93bb6ae9ull, 0x0ull);
    c->eip = 0xaca770u; recomp_jump(c, 0x4062dfu); return;  /* 00aca770 JMP 0x4062df */
}
void fn_00aca775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca775u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aca775 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aca778u, 5u, 0xff93bb62e9ull, 0x0ull);
    c->eip = 0xaca778u; recomp_jump(c, 0x4062dfu); return;  /* 00aca778 JMP 0x4062df */
}
void fn_00aca77d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca77du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aca77d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca780u, 5u, 0xff93bb5ae9ull, 0x0ull);
    c->eip = 0xaca780u; recomp_jump(c, 0x4062dfu); return;  /* 00aca780 JMP 0x4062df */
}
void fn_00aca785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca785u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aca785 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aca788u, 5u, 0xff93bb52e9ull, 0x0ull);
    c->eip = 0xaca788u; recomp_jump(c, 0x4062dfu); return;  /* 00aca788 JMP 0x4062df */
}
void fn_00aca78d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca78du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca78d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca790u, 5u, 0xff93bb4ae9ull, 0x0ull);
    c->eip = 0xaca790u; recomp_jump(c, 0x4062dfu); return;  /* 00aca790 JMP 0x4062df */
}
void fn_00aca7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7a0u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca7a0 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca7a3u, 5u, 0xff937e86e9ull, 0x0ull);
    c->eip = 0xaca7a3u; recomp_jump(c, 0x40262eu); return;  /* 00aca7a3 JMP 0x40262e */
}
void fn_00aca7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7a8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aca7a8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aca7abu, 5u, 0xffdbe298e9ull, 0x0ull);
    c->eip = 0xaca7abu; recomp_jump(c, 0x888a48u); return;  /* 00aca7ab JMP 0x888a48 */
}
void fn_00aca7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7b0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aca7b0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca7b3u, 5u, 0xff938bdce9ull, 0x0ull);
    c->eip = 0xaca7b3u; recomp_jump(c, 0x403394u); return;  /* 00aca7b3 JMP 0x403394 */
}
void fn_00aca7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7b8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aca7b8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aca7bbu, 5u, 0xff939163e9ull, 0x0ull);
    c->eip = 0xaca7bbu; recomp_jump(c, 0x403923u); return;  /* 00aca7bb JMP 0x403923 */
}
void fn_00aca7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7c0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aca7c0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca7c3u, 5u, 0xff938bcce9ull, 0x0ull);
    c->eip = 0xaca7c3u; recomp_jump(c, 0x403394u); return;  /* 00aca7c3 JMP 0x403394 */
}
void fn_00aca7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7c8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aca7c8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aca7cbu, 5u, 0xff939153e9ull, 0x0ull);
    c->eip = 0xaca7cbu; recomp_jump(c, 0x403923u); return;  /* 00aca7cb JMP 0x403923 */
}
void fn_00aca7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7d0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aca7d0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aca7d3u, 5u, 0xff938bbce9ull, 0x0ull);
    c->eip = 0xaca7d3u; recomp_jump(c, 0x403394u); return;  /* 00aca7d3 JMP 0x403394 */
}
void fn_00aca7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7d8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aca7d8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aca7dbu, 5u, 0xff939143e9ull, 0x0ull);
    c->eip = 0xaca7dbu; recomp_jump(c, 0x403923u); return;  /* 00aca7db JMP 0x403923 */
}
void fn_00aca7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7e0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aca7e0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aca7e3u, 5u, 0xff938bace9ull, 0x0ull);
    c->eip = 0xaca7e3u; recomp_jump(c, 0x403394u); return;  /* 00aca7e3 JMP 0x403394 */
}
void fn_00aca7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7e8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aca7e8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aca7ebu, 5u, 0xff939133e9ull, 0x0ull);
    c->eip = 0xaca7ebu; recomp_jump(c, 0x403923u); return;  /* 00aca7eb JMP 0x403923 */
}
void fn_00aca7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca7f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca7f3u, 5u, 0xff938b9ce9ull, 0x0ull);
    c->eip = 0xaca7f3u; recomp_jump(c, 0x403394u); return;  /* 00aca7f3 JMP 0x403394 */
}
void fn_00aca7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca7f8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aca7f8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aca7fbu, 5u, 0xff939123e9ull, 0x0ull);
    c->eip = 0xaca7fbu; recomp_jump(c, 0x403923u); return;  /* 00aca7fb JMP 0x403923 */
}
void fn_00aca800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca800u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca800 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca803u, 5u, 0xff93bad7e9ull, 0x0ull);
    c->eip = 0xaca803u; recomp_jump(c, 0x4062dfu); return;  /* 00aca803 JMP 0x4062df */
}
void fn_00aca808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca808u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aca808 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca80bu, 5u, 0xff9a8fe9e9ull, 0x0ull);
    c->eip = 0xaca80bu; recomp_jump(c, 0x4737f9u); return;  /* 00aca80b JMP 0x4737f9 */
}
void fn_00aca810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca810u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aca810 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aca813u, 5u, 0xff93bac7e9ull, 0x0ull);
    c->eip = 0xaca813u; recomp_jump(c, 0x4062dfu); return;  /* 00aca813 JMP 0x4062df */
}
void fn_00aca824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca824u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aca824 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aca827u, 5u, 0xff937e02e9ull, 0x0ull);
    c->eip = 0xaca827u; recomp_jump(c, 0x40262eu); return;  /* 00aca827 JMP 0x40262e */
}
void fn_00aca82c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca82cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aca82c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca82fu, 5u, 0xff9a8fc5e9ull, 0x0ull);
    c->eip = 0xaca82fu; recomp_jump(c, 0x4737f9u); return;  /* 00aca82f JMP 0x4737f9 */
}
void fn_00aca834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca834u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aca834 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca837u, 5u, 0xff938b58e9ull, 0x0ull);
    c->eip = 0xaca837u; recomp_jump(c, 0x403394u); return;  /* 00aca837 JMP 0x403394 */
}
void fn_00aca83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca83cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aca83c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aca83fu, 5u, 0xff9390dfe9ull, 0x0ull);
    c->eip = 0xaca83fu; recomp_jump(c, 0x403923u); return;  /* 00aca83f JMP 0x403923 */
}
void fn_00aca844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca844u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aca844 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aca847u, 5u, 0xff93ba93e9ull, 0x0ull);
    c->eip = 0xaca847u; recomp_jump(c, 0x4062dfu); return;  /* 00aca847 JMP 0x4062df */
}
void fn_00aca84c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca84cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aca84c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aca84fu, 5u, 0xff938b40e9ull, 0x0ull);
    c->eip = 0xaca84fu; recomp_jump(c, 0x403394u); return;  /* 00aca84f JMP 0x403394 */
}
void fn_00aca854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca854u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aca854 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aca857u, 5u, 0xff9390c7e9ull, 0x0ull);
    c->eip = 0xaca857u; recomp_jump(c, 0x403923u); return;  /* 00aca857 JMP 0x403923 */
}
void fn_00aca85c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca85cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca85c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca85fu, 5u, 0xff93ba7be9ull, 0x0ull);
    c->eip = 0xaca85fu; recomp_jump(c, 0x4062dfu); return;  /* 00aca85f JMP 0x4062df */
}
void fn_00aca864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca864u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca864 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca867u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aca867 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca86au, 2u, 0xc085ull, 0x0ull);
    {   /* 00aca86a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca86cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aca87a; }  /* 00aca86c JE 0xaca87a */
    s3_instruction(c, 0x00aca872u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca872 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca875u, 5u, 0xff9a8f7fe9ull, 0x0ull);
    c->eip = 0xaca875u; recomp_jump(c, 0x4737f9u); return;  /* 00aca875 JMP 0x4737f9 */
L_00aca87a: ;
    s3_instruction(c, 0x00aca87au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca87a RET */
}
void fn_00aca888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca888u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aca888 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aca88bu, 5u, 0xff937d9ee9ull, 0x0ull);
    c->eip = 0xaca88bu; recomp_jump(c, 0x40262eu); return;  /* 00aca88b JMP 0x40262e */
}
void fn_00aca890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca890u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aca890 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca893u, 5u, 0xff9a8f61e9ull, 0x0ull);
    c->eip = 0xaca893u; recomp_jump(c, 0x4737f9u); return;  /* 00aca893 JMP 0x4737f9 */
}
void fn_00aca898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca898u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aca898 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca89bu, 5u, 0xff938af4e9ull, 0x0ull);
    c->eip = 0xaca89bu; recomp_jump(c, 0x403394u); return;  /* 00aca89b JMP 0x403394 */
}
void fn_00aca8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca8a0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aca8a0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aca8a3u, 5u, 0xff93907be9ull, 0x0ull);
    c->eip = 0xaca8a3u; recomp_jump(c, 0x403923u); return;  /* 00aca8a3 JMP 0x403923 */
}
void fn_00aca8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca8a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aca8a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aca8abu, 5u, 0xff93ba2fe9ull, 0x0ull);
    c->eip = 0xaca8abu; recomp_jump(c, 0x4062dfu); return;  /* 00aca8ab JMP 0x4062df */
}
void fn_00aca8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca8b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aca8b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca8b3u, 5u, 0xff93ba27e9ull, 0x0ull);
    c->eip = 0xaca8b3u; recomp_jump(c, 0x4062dfu); return;  /* 00aca8b3 JMP 0x4062df */
}
void fn_00aca8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca8b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aca8b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca8bbu, 5u, 0xff93ba1fe9ull, 0x0ull);
    c->eip = 0xaca8bbu; recomp_jump(c, 0x4062dfu); return;  /* 00aca8bb JMP 0x4062df */
}
void fn_00aca8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca8c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aca8c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca8c3u, 5u, 0xff93ba17e9ull, 0x0ull);
    c->eip = 0xaca8c3u; recomp_jump(c, 0x4062dfu); return;  /* 00aca8c3 JMP 0x4062df */
}
void fn_00aca8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca8c8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00aca8c8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca8cbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aca8cb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca8ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aca8ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aca8d0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aca8de; }  /* 00aca8d0 JE 0xaca8de */
    s3_instruction(c, 0x00aca8d6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aca8d6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aca8d9u, 5u, 0xff9a8f1be9ull, 0x0ull);
    c->eip = 0xaca8d9u; recomp_jump(c, 0x4737f9u); return;  /* 00aca8d9 JMP 0x4737f9 */
L_00aca8de: ;
    s3_instruction(c, 0x00aca8deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca8de RET */
}
void fn_00aca8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca8ecu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aca8ec LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aca8efu, 5u, 0xffa36463e9ull, 0x0ull);
    c->eip = 0xaca8efu; recomp_jump(c, 0x500d57u); return;  /* 00aca8ef JMP 0x500d57 */
}
void fn_00aca8f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca8f4u, 5u, 0x5985cd68ull, 0x0ull);
    {   /* 00aca8f4 PUSH 0x5985cd */
        uint32_t v_ = 0x5985cdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca8f9u, 2u, 0x36aull, 0x0ull);
    {   /* 00aca8f9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca8fbu, 2u, 0x46aull, 0x0ull);
    {   /* 00aca8fb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca8fdu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00aca8fd LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aca903u, 1u, 0x50ull, 0x0ull);
    {   /* 00aca903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aca904u, 5u, 0xfff9678fe8ull, 0x0ull);
    {   /* 00aca904 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaca909u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aca909u);
    s3_instruction(c, 0x00aca909u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aca909 RET */
}
void fn_00aca90a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca90au, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00aca90a MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aca90du, 5u, 0xff938a82e9ull, 0x0ull);
    c->eip = 0xaca90du; recomp_jump(c, 0x403394u); return;  /* 00aca90d JMP 0x403394 */
}
void fn_00aca912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca912u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00aca912 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00aca918u, 5u, 0xff939006e9ull, 0x0ull);
    c->eip = 0xaca918u; recomp_jump(c, 0x403923u); return;  /* 00aca918 JMP 0x403923 */
}
void fn_00aca91d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca91du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aca91d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aca920u, 5u, 0xff937d09e9ull, 0x0ull);
    c->eip = 0xaca920u; recomp_jump(c, 0x40262eu); return;  /* 00aca920 JMP 0x40262e */
}
void fn_00aca925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca925u, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00aca925 MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aca928u, 5u, 0xff938a67e9ull, 0x0ull);
    c->eip = 0xaca928u; recomp_jump(c, 0x403394u); return;  /* 00aca928 JMP 0x403394 */
}
void fn_00aca92d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca92du, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00aca92d LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00aca933u, 5u, 0xff938febe9ull, 0x0ull);
    c->eip = 0xaca933u; recomp_jump(c, 0x403923u); return;  /* 00aca933 JMP 0x403923 */
}
void fn_00aca938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca938u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aca938 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aca93bu, 5u, 0xff93b99fe9ull, 0x0ull);
    c->eip = 0xaca93bu; recomp_jump(c, 0x4062dfu); return;  /* 00aca93b JMP 0x4062df */
}
void fn_00aca940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca940u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aca940 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aca943u, 5u, 0xff9a8eb1e9ull, 0x0ull);
    c->eip = 0xaca943u; recomp_jump(c, 0x4737f9u); return;  /* 00aca943 JMP 0x4737f9 */
}
void fn_00aca948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca948u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aca948 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aca94bu, 5u, 0xff9a8ea9e9ull, 0x0ull);
    c->eip = 0xaca94bu; recomp_jump(c, 0x4737f9u); return;  /* 00aca94b JMP 0x4737f9 */
}
void fn_00aca950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca950u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aca950 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aca953u, 5u, 0xff93b987e9ull, 0x0ull);
    c->eip = 0xaca953u; recomp_jump(c, 0x4062dfu); return;  /* 00aca953 JMP 0x4062df */
}
void fn_00aca958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca958u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aca958 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aca95bu, 5u, 0xff93b97fe9ull, 0x0ull);
    c->eip = 0xaca95bu; recomp_jump(c, 0x4062dfu); return;  /* 00aca95b JMP 0x4062df */
}
void fn_00aca960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca960u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aca960 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aca963u, 5u, 0xff93b977e9ull, 0x0ull);
    c->eip = 0xaca963u; recomp_jump(c, 0x4062dfu); return;  /* 00aca963 JMP 0x4062df */
}
void fn_00aca968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca968u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aca968 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aca96bu, 5u, 0xffa363e7e9ull, 0x0ull);
    c->eip = 0xaca96bu; recomp_jump(c, 0x500d57u); return;  /* 00aca96b JMP 0x500d57 */
}
void fn_00aca970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca970u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aca970 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aca973u, 5u, 0xff93b967e9ull, 0x0ull);
    c->eip = 0xaca973u; recomp_jump(c, 0x4062dfu); return;  /* 00aca973 JMP 0x4062df */
}
void fn_00aca978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca978u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aca978 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca97bu, 5u, 0xff938a14e9ull, 0x0ull);
    c->eip = 0xaca97bu; recomp_jump(c, 0x403394u); return;  /* 00aca97b JMP 0x403394 */
}
void fn_00aca980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca980u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00aca980 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00aca986u, 5u, 0xff938f98e9ull, 0x0ull);
    c->eip = 0xaca986u; recomp_jump(c, 0x403923u); return;  /* 00aca986 JMP 0x403923 */
}
void fn_00aca98b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca98bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aca98b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aca98eu, 5u, 0xff937c9be9ull, 0x0ull);
    c->eip = 0xaca98eu; recomp_jump(c, 0x40262eu); return;  /* 00aca98e JMP 0x40262e */
}
void fn_00aca993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca993u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aca993 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca996u, 5u, 0xff9389f9e9ull, 0x0ull);
    c->eip = 0xaca996u; recomp_jump(c, 0x403394u); return;  /* 00aca996 JMP 0x403394 */
}
void fn_00aca99b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca99bu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00aca99b LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00aca9a1u, 5u, 0xff938f7de9ull, 0x0ull);
    c->eip = 0xaca9a1u; recomp_jump(c, 0x403923u); return;  /* 00aca9a1 JMP 0x403923 */
}
void fn_00aca9a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9a6u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aca9a6 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aca9acu, 5u, 0xff9a8e48e9ull, 0x0ull);
    c->eip = 0xaca9acu; recomp_jump(c, 0x4737f9u); return;  /* 00aca9ac JMP 0x4737f9 */
}
void fn_00aca9b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9b1u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aca9b1 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aca9b7u, 5u, 0xff9a8e3de9ull, 0x0ull);
    c->eip = 0xaca9b7u; recomp_jump(c, 0x4737f9u); return;  /* 00aca9b7 JMP 0x4737f9 */
}
void fn_00aca9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9bcu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aca9bc LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aca9c2u, 5u, 0xff9a8e32e9ull, 0x0ull);
    c->eip = 0xaca9c2u; recomp_jump(c, 0x4737f9u); return;  /* 00aca9c2 JMP 0x4737f9 */
}
void fn_00aca9c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9c7u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aca9c7 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aca9cdu, 5u, 0xff93b90de9ull, 0x0ull);
    c->eip = 0xaca9cdu; recomp_jump(c, 0x4062dfu); return;  /* 00aca9cd JMP 0x4062df */
}
void fn_00aca9d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9d2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aca9d2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aca9d5u, 5u, 0xff9a8e1fe9ull, 0x0ull);
    c->eip = 0xaca9d5u; recomp_jump(c, 0x4737f9u); return;  /* 00aca9d5 JMP 0x4737f9 */
}
void fn_00aca9da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9dau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aca9da MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aca9ddu, 5u, 0xff9389b2e9ull, 0x0ull);
    c->eip = 0xaca9ddu; recomp_jump(c, 0x403394u); return;  /* 00aca9dd JMP 0x403394 */
}
void fn_00aca9e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9e2u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00aca9e2 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00aca9e8u, 5u, 0xff938f36e9ull, 0x0ull);
    c->eip = 0xaca9e8u; recomp_jump(c, 0x403923u); return;  /* 00aca9e8 JMP 0x403923 */
}
void fn_00aca9ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9edu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aca9ed LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca9f0u, 5u, 0xffdbe053e9ull, 0x0ull);
    c->eip = 0xaca9f0u; recomp_jump(c, 0x888a48u); return;  /* 00aca9f0 JMP 0x888a48 */
}
void fn_00aca9f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9f5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aca9f5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aca9f8u, 5u, 0xffdbe04be9ull, 0x0ull);
    c->eip = 0xaca9f8u; recomp_jump(c, 0x888a48u); return;  /* 00aca9f8 JMP 0x888a48 */
}
void fn_00aca9fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aca9fdu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aca9fd LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acaa00u, 5u, 0xff998a97e9ull, 0x0ull);
    c->eip = 0xacaa00u; recomp_jump(c, 0x46349cu); return;  /* 00acaa00 JMP 0x46349c */
}
void fn_00acaa05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa05u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acaa05 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaa08u, 5u, 0xffdbe03be9ull, 0x0ull);
    c->eip = 0xacaa08u; recomp_jump(c, 0x888a48u); return;  /* 00acaa08 JMP 0x888a48 */
}
void fn_00acaa0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa0du, 3u, 0x844d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff84u));  /* 00acaa0d MOV ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acaa10u, 5u, 0xff93b8cae9ull, 0x0ull);
    c->eip = 0xacaa10u; recomp_jump(c, 0x4062dfu); return;  /* 00acaa10 JMP 0x4062df */
}
void fn_00acaa15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa15u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acaa15 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaa18u, 5u, 0xffdbe02be9ull, 0x0ull);
    c->eip = 0xacaa18u; recomp_jump(c, 0x888a48u); return;  /* 00acaa18 JMP 0x888a48 */
}
void fn_00acaa1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa1du, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00acaa1d MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acaa20u, 5u, 0xff93b8bae9ull, 0x0ull);
    c->eip = 0xacaa20u; recomp_jump(c, 0x4062dfu); return;  /* 00acaa20 JMP 0x4062df */
}
void fn_00acaa30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acaa30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaa33u, 5u, 0xffdbe010e9ull, 0x0ull);
    c->eip = 0xacaa33u; recomp_jump(c, 0x888a48u); return;  /* 00acaa33 JMP 0x888a48 */
}
void fn_00acaa44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acaa44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaa47u, 5u, 0xffdbdffce9ull, 0x0ull);
    c->eip = 0xacaa47u; recomp_jump(c, 0x888a48u); return;  /* 00acaa47 JMP 0x888a48 */
}
void fn_00acaa58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acaa58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acaa5bu, 5u, 0xffdbdfe8e9ull, 0x0ull);
    c->eip = 0xacaa5bu; recomp_jump(c, 0x888a48u); return;  /* 00acaa5b JMP 0x888a48 */
}
void fn_00acaa6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa6cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaa6c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaa6fu, 5u, 0xff938920e9ull, 0x0ull);
    c->eip = 0xacaa6fu; recomp_jump(c, 0x403394u); return;  /* 00acaa6f JMP 0x403394 */
}
void fn_00acaa74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa74u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acaa74 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acaa77u, 5u, 0xff938ea7e9ull, 0x0ull);
    c->eip = 0xacaa77u; recomp_jump(c, 0x403923u); return;  /* 00acaa77 JMP 0x403923 */
}
void fn_00acaa7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa7cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acaa7c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acaa7fu, 5u, 0xff937baae9ull, 0x0ull);
    c->eip = 0xacaa7fu; recomp_jump(c, 0x40262eu); return;  /* 00acaa7f JMP 0x40262e */
}
void fn_00acaa84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa84u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaa84 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaa87u, 5u, 0xff938908e9ull, 0x0ull);
    c->eip = 0xacaa87u; recomp_jump(c, 0x403394u); return;  /* 00acaa87 JMP 0x403394 */
}
void fn_00acaa8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaa8cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acaa8c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acaa8fu, 5u, 0xff938e8fe9ull, 0x0ull);
    c->eip = 0xacaa8fu; recomp_jump(c, 0x403923u); return;  /* 00acaa8f JMP 0x403923 */
}
void fn_00acaaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaaa0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acaaa0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acaaa3u, 5u, 0xffdbdfa0e9ull, 0x0ull);
    c->eip = 0xacaaa3u; recomp_jump(c, 0x888a48u); return;  /* 00acaaa3 JMP 0x888a48 */
}
void fn_00acaab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaab4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acaab4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acaab7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00acaab7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaabau, 2u, 0xc085ull, 0x0ull);
    {   /* 00acaaba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaabcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acaaca; }  /* 00acaabc JE 0xacaaca */
    s3_instruction(c, 0x00acaac2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acaac2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acaac5u, 5u, 0xffdbdf7ee9ull, 0x0ull);
    c->eip = 0xacaac5u; recomp_jump(c, 0x888a48u); return;  /* 00acaac5 JMP 0x888a48 */
L_00acaaca: ;
    s3_instruction(c, 0x00acaacau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acaaca RET */
}
void fn_00acaacb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaacbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acaacb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acaaceu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00acaace AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaad1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00acaad1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaad3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acaae1; }  /* 00acaad3 JE 0xacaae1 */
    s3_instruction(c, 0x00acaad9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acaad9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acaadcu, 5u, 0xffdbdf67e9ull, 0x0ull);
    c->eip = 0xacaadcu; recomp_jump(c, 0x888a48u); return;  /* 00acaadc JMP 0x888a48 */
L_00acaae1: ;
    s3_instruction(c, 0x00acaae1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acaae1 RET */
}
void fn_00acaae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaae2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acaae2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acaae5u, 5u, 0xffdbdf5ee9ull, 0x0ull);
    c->eip = 0xacaae5u; recomp_jump(c, 0x888a48u); return;  /* 00acaae5 JMP 0x888a48 */
}
void fn_00acaaea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaaeau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acaaea LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaaedu, 5u, 0xffdbdf56e9ull, 0x0ull);
    c->eip = 0xacaaedu; recomp_jump(c, 0x888a48u); return;  /* 00acaaed JMP 0x888a48 */
}
void fn_00acaafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaafcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acaafc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acaaffu, 5u, 0xff949a65e9ull, 0x0ull);
    c->eip = 0xacaaffu; recomp_jump(c, 0x414569u); return;  /* 00acaaff JMP 0x414569 */
}
void fn_00acab04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab04u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acab04 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acab07u, 5u, 0xff937b52e9ull, 0x0ull);
    c->eip = 0xacab07u; recomp_jump(c, 0x40265eu); return;  /* 00acab07 JMP 0x40265e */
}
void fn_00acab0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab0cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acab0c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acab0fu, 5u, 0xff937b4ae9ull, 0x0ull);
    c->eip = 0xacab0fu; recomp_jump(c, 0x40265eu); return;  /* 00acab0f JMP 0x40265e */
}
void fn_00acab14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab14u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00acab14 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00acab1au, 5u, 0xff938e04e9ull, 0x0ull);
    c->eip = 0xacab1au; recomp_jump(c, 0x403923u); return;  /* 00acab1a JMP 0x403923 */
}
void fn_00acab1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab1fu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00acab1f LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00acab25u, 5u, 0xff938df9e9ull, 0x0ull);
    c->eip = 0xacab25u; recomp_jump(c, 0x403923u); return;  /* 00acab25 JMP 0x403923 */
}
void fn_00acab2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab2au, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00acab2a MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acab2du, 5u, 0xff938862e9ull, 0x0ull);
    c->eip = 0xacab2du; recomp_jump(c, 0x403394u); return;  /* 00acab2d JMP 0x403394 */
}
void fn_00acab32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab32u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00acab32 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00acab38u, 5u, 0xff938de6e9ull, 0x0ull);
    c->eip = 0xacab38u; recomp_jump(c, 0x403923u); return;  /* 00acab38 JMP 0x403923 */
}
void fn_00acab3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab3du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acab3d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acab40u, 5u, 0xff949a24e9ull, 0x0ull);
    c->eip = 0xacab40u; recomp_jump(c, 0x414569u); return;  /* 00acab40 JMP 0x414569 */
}
void fn_00acab45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab45u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00acab45 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00acab4bu, 5u, 0xff938dd3e9ull, 0x0ull);
    c->eip = 0xacab4bu; recomp_jump(c, 0x403923u); return;  /* 00acab4b JMP 0x403923 */
}
void fn_00acab50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab50u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acab50 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acab53u, 5u, 0xff95d940e9ull, 0x0ull);
    c->eip = 0xacab53u; recomp_jump(c, 0x428498u); return;  /* 00acab53 JMP 0x428498 */
}
void fn_00acab58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab58u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acab58 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acab5bu, 5u, 0xff95d938e9ull, 0x0ull);
    c->eip = 0xacab5bu; recomp_jump(c, 0x428498u); return;  /* 00acab5b JMP 0x428498 */
}
void fn_00acab60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab60u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acab60 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acab63u, 5u, 0xffdbdee0e9ull, 0x0ull);
    c->eip = 0xacab63u; recomp_jump(c, 0x888a48u); return;  /* 00acab63 JMP 0x888a48 */
}
void fn_00acab68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab68u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acab68 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acab6bu, 5u, 0xff93b76fe9ull, 0x0ull);
    c->eip = 0xacab6bu; recomp_jump(c, 0x4062dfu); return;  /* 00acab6b JMP 0x4062df */
}
void fn_00acab70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab70u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00acab70 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00acab76u, 5u, 0xff938da8e9ull, 0x0ull);
    c->eip = 0xacab76u; recomp_jump(c, 0x403923u); return;  /* 00acab76 JMP 0x403923 */
}
void fn_00acab7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab7bu, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00acab7b LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00acab81u, 5u, 0xff938d9de9ull, 0x0ull);
    c->eip = 0xacab81u; recomp_jump(c, 0x403923u); return;  /* 00acab81 JMP 0x403923 */
}
void fn_00acab86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab86u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acab86 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acab89u, 5u, 0xff95d90ae9ull, 0x0ull);
    c->eip = 0xacab89u; recomp_jump(c, 0x428498u); return;  /* 00acab89 JMP 0x428498 */
}
void fn_00acab8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab8eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acab8e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acab91u, 5u, 0xff9387fee9ull, 0x0ull);
    c->eip = 0xacab91u; recomp_jump(c, 0x403394u); return;  /* 00acab91 JMP 0x403394 */
}
void fn_00acab96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acab96u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acab96 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acab9cu, 5u, 0xff95af9ce9ull, 0x0ull);
    c->eip = 0xacab9cu; recomp_jump(c, 0x425b3du); return;  /* 00acab9c JMP 0x425b3d */
}
void fn_00acaba1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaba1u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acaba1 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acaba4u, 5u, 0xff937ab5e9ull, 0x0ull);
    c->eip = 0xacaba4u; recomp_jump(c, 0x40265eu); return;  /* 00acaba4 JMP 0x40265e */
}
void fn_00acaba9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaba9u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00acaba9 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acabacu, 5u, 0xff937a61e8ull, 0x0ull);
    {   /* 00acabac CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacabb1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acabb1u);
    s3_instruction(c, 0x00acabb1u, 1u, 0x59ull, 0x0ull);
    {   /* 00acabb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acabb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acabb2 RET */
}
void fn_00acabb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acabb3u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00acabb3 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00acabb9u, 5u, 0xff95af7fe9ull, 0x0ull);
    c->eip = 0xacabb9u; recomp_jump(c, 0x425b3du); return;  /* 00acabb9 JMP 0x425b3d */
}
void fn_00acabbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acabbeu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00acabbe LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00acabc1u, 5u, 0xff937a98e9ull, 0x0ull);
    c->eip = 0xacabc1u; recomp_jump(c, 0x40265eu); return;  /* 00acabc1 JMP 0x40265e */
}
void fn_00acabc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acabc6u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00acabc6 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acabc9u, 5u, 0xff937a44e8ull, 0x0ull);
    {   /* 00acabc9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacabceu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acabceu);
    s3_instruction(c, 0x00acabceu, 1u, 0x59ull, 0x0ull);
    {   /* 00acabce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acabcfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acabcf RET */
}
void fn_00acabd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acabd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acabd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acabd3u, 5u, 0xff937a86e9ull, 0x0ull);
    c->eip = 0xacabd3u; recomp_jump(c, 0x40265eu); return;  /* 00acabd3 JMP 0x40265e */
}
void fn_00acabd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acabd8u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00acabd8 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00acabdeu, 5u, 0xff937a7be9ull, 0x0ull);
    c->eip = 0xacabdeu; recomp_jump(c, 0x40265eu); return;  /* 00acabde JMP 0x40265e */
}
void fn_00acabe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acabe3u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00acabe3 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00acabe9u, 5u, 0xff937a70e9ull, 0x0ull);
    c->eip = 0xacabe9u; recomp_jump(c, 0x40265eu); return;  /* 00acabe9 JMP 0x40265e */
}
void fn_00acabee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acabeeu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00acabee LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00acabf4u, 5u, 0xff937a65e9ull, 0x0ull);
    c->eip = 0xacabf4u; recomp_jump(c, 0x40265eu); return;  /* 00acabf4 JMP 0x40265e */
}
void fn_00acabf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acabf9u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00acabf9 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00acabffu, 5u, 0xff938d1fe9ull, 0x0ull);
    c->eip = 0xacabffu; recomp_jump(c, 0x403923u); return;  /* 00acabff JMP 0x403923 */
}
void fn_00acac04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac04u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00acac04 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acac07u, 5u, 0xff937a52e9ull, 0x0ull);
    c->eip = 0xacac07u; recomp_jump(c, 0x40265eu); return;  /* 00acac07 JMP 0x40265e */
}
void fn_00acac0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac0cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acac0c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acac0fu, 5u, 0xff937a4ae9ull, 0x0ull);
    c->eip = 0xacac0fu; recomp_jump(c, 0x40265eu); return;  /* 00acac0f JMP 0x40265e */
}
void fn_00acac14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac14u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acac14 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acac1au, 5u, 0xff937a3fe9ull, 0x0ull);
    c->eip = 0xacac1au; recomp_jump(c, 0x40265eu); return;  /* 00acac1a JMP 0x40265e */
}
void fn_00acac1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac1fu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00acac1f LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00acac25u, 5u, 0xff938cf9e9ull, 0x0ull);
    c->eip = 0xacac25u; recomp_jump(c, 0x403923u); return;  /* 00acac25 JMP 0x403923 */
}
void fn_00acac2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac2au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acac2a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acac2du, 5u, 0xff937a2ce9ull, 0x0ull);
    c->eip = 0xacac2du; recomp_jump(c, 0x40265eu); return;  /* 00acac2d JMP 0x40265e */
}
void fn_00acac32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac32u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acac32 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acac35u, 5u, 0xff94998ce9ull, 0x0ull);
    c->eip = 0xacac35u; recomp_jump(c, 0x4145c6u); return;  /* 00acac35 JMP 0x4145c6 */
}
void fn_00acac3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac3au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acac3a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acac3du, 5u, 0xff949984e9ull, 0x0ull);
    c->eip = 0xacac3du; recomp_jump(c, 0x4145c6u); return;  /* 00acac3d JMP 0x4145c6 */
}
void fn_00acac42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac42u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acac42 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acac45u, 5u, 0xff9498f3e9ull, 0x0ull);
    c->eip = 0xacac45u; recomp_jump(c, 0x41453du); return;  /* 00acac45 JMP 0x41453d */
}
void fn_00acac4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac4au, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00acac4a LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00acac50u, 5u, 0xff938ccee9ull, 0x0ull);
    c->eip = 0xacac50u; recomp_jump(c, 0x403923u); return;  /* 00acac50 JMP 0x403923 */
}
void fn_00acac55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac55u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00acac55 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00acac5bu, 5u, 0xff938cc3e9ull, 0x0ull);
    c->eip = 0xacac5bu; recomp_jump(c, 0x403923u); return;  /* 00acac5b JMP 0x403923 */
}
void fn_00acac60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac60u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acac60 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acac63u, 5u, 0xff93b677e9ull, 0x0ull);
    c->eip = 0xacac63u; recomp_jump(c, 0x4062dfu); return;  /* 00acac63 JMP 0x4062df */
}
void fn_00acac68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac68u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00acac68 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00acac6eu, 5u, 0xff938cb0e9ull, 0x0ull);
    c->eip = 0xacac6eu; recomp_jump(c, 0x403923u); return;  /* 00acac6e JMP 0x403923 */
}
void fn_00acac73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac73u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00acac73 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00acac79u, 5u, 0xff938ca5e9ull, 0x0ull);
    c->eip = 0xacac79u; recomp_jump(c, 0x403923u); return;  /* 00acac79 JMP 0x403923 */
}
void fn_00acac7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac7eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acac7e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acac81u, 5u, 0xff95d812e9ull, 0x0ull);
    c->eip = 0xacac81u; recomp_jump(c, 0x428498u); return;  /* 00acac81 JMP 0x428498 */
}
void fn_00acac86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac86u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acac86 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acac89u, 5u, 0xff938706e9ull, 0x0ull);
    c->eip = 0xacac89u; recomp_jump(c, 0x403394u); return;  /* 00acac89 JMP 0x403394 */
}
void fn_00acac8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac8eu, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00acac8e LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00acac94u, 5u, 0xff938c8ae9ull, 0x0ull);
    c->eip = 0xacac94u; recomp_jump(c, 0x403923u); return;  /* 00acac94 JMP 0x403923 */
}
void fn_00acac99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acac99u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acac99 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acac9cu, 5u, 0xff9386f3e9ull, 0x0ull);
    c->eip = 0xacac9cu; recomp_jump(c, 0x403394u); return;  /* 00acac9c JMP 0x403394 */
}
void fn_00acaca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaca1u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acaca1 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acaca4u, 5u, 0xff95d7efe9ull, 0x0ull);
    c->eip = 0xacaca4u; recomp_jump(c, 0x428498u); return;  /* 00acaca4 JMP 0x428498 */
}
void fn_00acaca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaca9u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00acaca9 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00acacafu, 5u, 0xff938c6fe9ull, 0x0ull);
    c->eip = 0xacacafu; recomp_jump(c, 0x403923u); return;  /* 00acacaf JMP 0x403923 */
}
void fn_00acacb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acacb4u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00acacb4 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00acacbau, 5u, 0xff938c64e9ull, 0x0ull);
    c->eip = 0xacacbau; recomp_jump(c, 0x403923u); return;  /* 00acacba JMP 0x403923 */
}
void fn_00acacbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acacbfu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acacbf LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acacc2u, 5u, 0xff95d7d1e9ull, 0x0ull);
    c->eip = 0xacacc2u; recomp_jump(c, 0x428498u); return;  /* 00acacc2 JMP 0x428498 */
}
void fn_00acacc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acacc7u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acacc7 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acaccau, 5u, 0xff9386c5e9ull, 0x0ull);
    c->eip = 0xacaccau; recomp_jump(c, 0x403394u); return;  /* 00acacca JMP 0x403394 */
}
void fn_00acaccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaccfu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acaccf LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acacd2u, 5u, 0xff95d94ce9ull, 0x0ull);
    c->eip = 0xacacd2u; recomp_jump(c, 0x428623u); return;  /* 00acacd2 JMP 0x428623 */
}
void fn_00acacd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acacd7u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00acacd7 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00acacddu, 5u, 0xff938c41e9ull, 0x0ull);
    c->eip = 0xacacddu; recomp_jump(c, 0x403923u); return;  /* 00acacdd JMP 0x403923 */
}
void fn_00acace2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acace2u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00acace2 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00acace8u, 5u, 0xff938c36e9ull, 0x0ull);
    c->eip = 0xacace8u; recomp_jump(c, 0x403923u); return;  /* 00acace8 JMP 0x403923 */
}
void fn_00acaced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acacedu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acaced MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acacf0u, 5u, 0xff93869fe9ull, 0x0ull);
    c->eip = 0xacacf0u; recomp_jump(c, 0x403394u); return;  /* 00acacf0 JMP 0x403394 */
}
void fn_00acad00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad00u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acad00 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acad03u, 5u, 0xff93790ae8ull, 0x0ull);
    {   /* 00acad03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacad08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acad08u);
    s3_instruction(c, 0x00acad08u, 1u, 0x59ull, 0x0ull);
    {   /* 00acad08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acad09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acad09 RET */
}
void fn_00acad0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad0au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acad0a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acad0du, 5u, 0xffdbdd36e9ull, 0x0ull);
    c->eip = 0xacad0du; recomp_jump(c, 0x888a48u); return;  /* 00acad0d JMP 0x888a48 */
}
void fn_00acad1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acad1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acad1fu, 5u, 0xff9498a2e9ull, 0x0ull);
    c->eip = 0xacad1fu; recomp_jump(c, 0x4145c6u); return;  /* 00acad1f JMP 0x4145c6 */
}
void fn_00acad24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad24u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acad24 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acad27u, 5u, 0xff949811e9ull, 0x0ull);
    c->eip = 0xacad27u; recomp_jump(c, 0x41453du); return;  /* 00acad27 JMP 0x41453d */
}
void fn_00acad2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acad2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acad2fu, 5u, 0xff949809e9ull, 0x0ull);
    c->eip = 0xacad2fu; recomp_jump(c, 0x41453du); return;  /* 00acad2f JMP 0x41453d */
}
void fn_00acad34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad34u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acad34 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acad37u, 5u, 0xff949801e9ull, 0x0ull);
    c->eip = 0xacad37u; recomp_jump(c, 0x41453du); return;  /* 00acad37 JMP 0x41453d */
}
void fn_00acad3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad3cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acad3c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acad3fu, 5u, 0xff938bdfe9ull, 0x0ull);
    c->eip = 0xacad3fu; recomp_jump(c, 0x403923u); return;  /* 00acad3f JMP 0x403923 */
}
void fn_00acad44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acad44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acad47u, 5u, 0xff9497f1e9ull, 0x0ull);
    c->eip = 0xacad47u; recomp_jump(c, 0x41453du); return;  /* 00acad47 JMP 0x41453d */
}
void fn_00acad4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad4cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acad4c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acad4fu, 5u, 0xff9497e9e9ull, 0x0ull);
    c->eip = 0xacad4fu; recomp_jump(c, 0x41453du); return;  /* 00acad4f JMP 0x41453d */
}
void fn_00acad54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad54u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acad54 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acad57u, 5u, 0xff938bc7e9ull, 0x0ull);
    c->eip = 0xacad57u; recomp_jump(c, 0x403923u); return;  /* 00acad57 JMP 0x403923 */
}
void fn_00acad5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad5cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acad5c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acad5fu, 5u, 0xff938bbfe9ull, 0x0ull);
    c->eip = 0xacad5fu; recomp_jump(c, 0x403923u); return;  /* 00acad5f JMP 0x403923 */
}
void fn_00acad64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad64u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acad64 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acad67u, 5u, 0xff9497d1e9ull, 0x0ull);
    c->eip = 0xacad67u; recomp_jump(c, 0x41453du); return;  /* 00acad67 JMP 0x41453d */
}
void fn_00acad6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad6cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acad6c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acad6fu, 5u, 0xff938bafe9ull, 0x0ull);
    c->eip = 0xacad6fu; recomp_jump(c, 0x403923u); return;  /* 00acad6f JMP 0x403923 */
}
void fn_00acad74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad74u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acad74 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acad77u, 5u, 0xff938ba7e9ull, 0x0ull);
    c->eip = 0xacad77u; recomp_jump(c, 0x403923u); return;  /* 00acad77 JMP 0x403923 */
}
void fn_00acad88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad88u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acad88 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acad8bu, 5u, 0xff9378cee9ull, 0x0ull);
    c->eip = 0xacad8bu; recomp_jump(c, 0x40265eu); return;  /* 00acad8b JMP 0x40265e */
}
void fn_00acad9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acad9cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acad9c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acad9fu, 5u, 0xff93b53be9ull, 0x0ull);
    c->eip = 0xacad9fu; recomp_jump(c, 0x4062dfu); return;  /* 00acad9f JMP 0x4062df */
}
void fn_00acada4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acada4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acada4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acada7u, 5u, 0xff93b533e9ull, 0x0ull);
    c->eip = 0xacada7u; recomp_jump(c, 0x4062dfu); return;  /* 00acada7 JMP 0x4062df */
}
void fn_00acadac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acadacu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acadac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acadafu, 5u, 0xff93b52be9ull, 0x0ull);
    c->eip = 0xacadafu; recomp_jump(c, 0x4062dfu); return;  /* 00acadaf JMP 0x4062df */
}
void fn_00acadb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acadb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acadb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acadb7u, 5u, 0xff93b523e9ull, 0x0ull);
    c->eip = 0xacadb7u; recomp_jump(c, 0x4062dfu); return;  /* 00acadb7 JMP 0x4062df */
}
void fn_00acadc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acadc8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acadc8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acadcbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acadcb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acadceu, 5u, 0xffe6149fe9ull, 0x0ull);
    c->eip = 0xacadceu; recomp_jump(c, 0x92c272u); return;  /* 00acadce JMP 0x92c272 */
}
void fn_00acadd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acadd3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acadd3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acadd6u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00acadd6 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00acaddcu, 5u, 0xffdbdd0de9ull, 0x0ull);
    c->eip = 0xacaddcu; recomp_jump(c, 0x888aeeu); return;  /* 00acaddc JMP 0x888aee */
}
void fn_00acade1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acade1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acade1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acade4u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00acade4 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00acadeau, 5u, 0xff98c425e9ull, 0x0ull);
    c->eip = 0xacadeau; recomp_jump(c, 0x457214u); return;  /* 00acadea JMP 0x457214 */
}
void fn_00acadef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acadefu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acadef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acadf2u, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00acadf2 ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00acadf8u, 5u, 0xff95d69be9ull, 0x0ull);
    c->eip = 0xacadf8u; recomp_jump(c, 0x428498u); return;  /* 00acadf8 JMP 0x428498 */
}
void fn_00acadfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acadfdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acadfd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae00u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00acae00 ADD ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae06u, 5u, 0xff95d68de9ull, 0x0ull);
    c->eip = 0xacae06u; recomp_jump(c, 0x428498u); return;  /* 00acae06 JMP 0x428498 */
}
void fn_00acae0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae0bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acae0b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae0eu, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00acae0e ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae14u, 5u, 0xff95d67fe9ull, 0x0ull);
    c->eip = 0xacae14u; recomp_jump(c, 0x428498u); return;  /* 00acae14 JMP 0x428498 */
}
void fn_00acae19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae19u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acae19 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae1cu, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00acae1c ADD ECX,0x5c4 */
        uint32_t a_ = c->r[1], b_ = 0x5c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae22u, 5u, 0xff95d671e9ull, 0x0ull);
    c->eip = 0xacae22u; recomp_jump(c, 0x428498u); return;  /* 00acae22 JMP 0x428498 */
}
void fn_00acae27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae27u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acae27 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae2au, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00acae2a ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae30u, 5u, 0xff95d663e9ull, 0x0ull);
    c->eip = 0xacae30u; recomp_jump(c, 0x428498u); return;  /* 00acae30 JMP 0x428498 */
}
void fn_00acae35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae35u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acae35 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae38u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00acae38 ADD ECX,0x5cc */
        uint32_t a_ = c->r[1], b_ = 0x5ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae3eu, 5u, 0xff95d655e9ull, 0x0ull);
    c->eip = 0xacae3eu; recomp_jump(c, 0x428498u); return;  /* 00acae3e JMP 0x428498 */
}
void fn_00acae43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae43u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acae43 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae46u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00acae46 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae4cu, 5u, 0xff95d647e9ull, 0x0ull);
    c->eip = 0xacae4cu; recomp_jump(c, 0x428498u); return;  /* 00acae4c JMP 0x428498 */
}
void fn_00acae51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae51u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acae51 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae54u, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00acae54 ADD ECX,0x5d4 */
        uint32_t a_ = c->r[1], b_ = 0x5d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae5au, 5u, 0xff95d69be9ull, 0x0ull);
    c->eip = 0xacae5au; recomp_jump(c, 0x4284fau); return;  /* 00acae5a JMP 0x4284fa */
}
void fn_00acae5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae5fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acae5f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae62u, 6u, 0x5dcc181ull, 0x0ull);
    {   /* 00acae62 ADD ECX,0x5dc */
        uint32_t a_ = c->r[1], b_ = 0x5dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae68u, 5u, 0xff95d68de9ull, 0x0ull);
    c->eip = 0xacae68u; recomp_jump(c, 0x4284fau); return;  /* 00acae68 JMP 0x4284fa */
}
void fn_00acae6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae6du, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00acae6d PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acae72u, 2u, 0x56aull, 0x0ull);
    {   /* 00acae72 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acae74u, 2u, 0x86aull, 0x0ull);
    {   /* 00acae74 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acae76u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00acae76 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae79u, 5u, 0x5e405ull, 0x0ull);
    {   /* 00acae79 ADD EAX,0x5e4 */
        uint32_t a_ = c->r[0], b_ = 0x5e4u;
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
    s3_instruction(c, 0x00acae7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00acae7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acae7fu, 5u, 0xfff96214e8ull, 0x0ull);
    {   /* 00acae7f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacae84u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acae84u);
    s3_instruction(c, 0x00acae84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acae84 RET */
}
void fn_00acae85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae85u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acae85 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae88u, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00acae88 ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae8eu, 5u, 0xff95d667e9ull, 0x0ull);
    c->eip = 0xacae8eu; recomp_jump(c, 0x4284fau); return;  /* 00acae8e JMP 0x4284fa */
}
void fn_00acae93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acae93u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acae93 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acae96u, 6u, 0x614c181ull, 0x0ull);
    {   /* 00acae96 ADD ECX,0x614 */
        uint32_t a_ = c->r[1], b_ = 0x614u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acae9cu, 5u, 0xffdbdc9ae9ull, 0x0ull);
    c->eip = 0xacae9cu; recomp_jump(c, 0x888b3bu); return;  /* 00acae9c JMP 0x888b3b */
}
void fn_00acaea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaea1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaea1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaea4u, 6u, 0x61cc181ull, 0x0ull);
    {   /* 00acaea4 ADD ECX,0x61c */
        uint32_t a_ = c->r[1], b_ = 0x61cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaeaau, 5u, 0xff9496bae9ull, 0x0ull);
    c->eip = 0xacaeaau; recomp_jump(c, 0x414569u); return;  /* 00acaeaa JMP 0x414569 */
}
void fn_00acaeaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaeafu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaeaf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaeb2u, 6u, 0x620c181ull, 0x0ull);
    {   /* 00acaeb2 ADD ECX,0x620 */
        uint32_t a_ = c->r[1], b_ = 0x620u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaeb8u, 5u, 0xff9496ace9ull, 0x0ull);
    c->eip = 0xacaeb8u; recomp_jump(c, 0x414569u); return;  /* 00acaeb8 JMP 0x414569 */
}
void fn_00acaebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaebdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaebd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaec0u, 6u, 0x624c181ull, 0x0ull);
    {   /* 00acaec0 ADD ECX,0x624 */
        uint32_t a_ = c->r[1], b_ = 0x624u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaec6u, 5u, 0xffdbdcbae9ull, 0x0ull);
    c->eip = 0xacaec6u; recomp_jump(c, 0x888b85u); return;  /* 00acaec6 JMP 0x888b85 */
}
void fn_00acaecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaecbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaecb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaeceu, 6u, 0x640c181ull, 0x0ull);
    {   /* 00acaece ADD ECX,0x640 */
        uint32_t a_ = c->r[1], b_ = 0x640u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaed4u, 5u, 0xffd90d85e9ull, 0x0ull);
    c->eip = 0xacaed4u; recomp_jump(c, 0x85bc5eu); return;  /* 00acaed4 JMP 0x85bc5e */
}
void fn_00acaed9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaed9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaed9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaedcu, 6u, 0x658c181ull, 0x0ull);
    {   /* 00acaedc ADD ECX,0x658 */
        uint32_t a_ = c->r[1], b_ = 0x658u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaee2u, 5u, 0xff98c32de9ull, 0x0ull);
    c->eip = 0xacaee2u; recomp_jump(c, 0x457214u); return;  /* 00acaee2 JMP 0x457214 */
}
void fn_00acaee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaee7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaee7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaeeau, 6u, 0x660c181ull, 0x0ull);
    {   /* 00acaeea ADD ECX,0x660 */
        uint32_t a_ = c->r[1], b_ = 0x660u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaef0u, 5u, 0xff9a8904e9ull, 0x0ull);
    c->eip = 0xacaef0u; recomp_jump(c, 0x4737f9u); return;  /* 00acaef0 JMP 0x4737f9 */
}
void fn_00acaef5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaef5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaef5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaef8u, 6u, 0x664c181ull, 0x0ull);
    {   /* 00acaef8 ADD ECX,0x664 */
        uint32_t a_ = c->r[1], b_ = 0x664u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaefeu, 5u, 0xffa6dbe2e9ull, 0x0ull);
    c->eip = 0xacaefeu; recomp_jump(c, 0x538ae5u); return;  /* 00acaefe JMP 0x538ae5 */
}
void fn_00acaf03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf03u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acaf03 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acaf06u, 6u, 0x668c181ull, 0x0ull);
    {   /* 00acaf06 ADD ECX,0x668 */
        uint32_t a_ = c->r[1], b_ = 0x668u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaf0cu, 5u, 0xffa6dbd4e9ull, 0x0ull);
    c->eip = 0xacaf0cu; recomp_jump(c, 0x538ae5u); return;  /* 00acaf0c JMP 0x538ae5 */
}
void fn_00acaf11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf11u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acaf11 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acaf14u, 5u, 0xff98c2fbe9ull, 0x0ull);
    c->eip = 0xacaf14u; recomp_jump(c, 0x457214u); return;  /* 00acaf14 JMP 0x457214 */
}
void fn_00acaf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf24u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf24 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf27u, 5u, 0xffe61346e9ull, 0x0ull);
    c->eip = 0xacaf27u; recomp_jump(c, 0x92c272u); return;  /* 00acaf27 JMP 0x92c272 */
}
void fn_00acaf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf2cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf2c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf2fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00acaf2f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00acaf32u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf32 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf35u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00acaf35 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00acaf3au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acaf3a NEG ECX */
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
    s3_instruction(c, 0x00acaf3cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00acaf3c SBB ECX,ECX */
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
    s3_instruction(c, 0x00acaf3eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00acaf3e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaf40u, 5u, 0xffdbdba9e9ull, 0x0ull);
    c->eip = 0xacaf40u; recomp_jump(c, 0x888aeeu); return;  /* 00acaf40 JMP 0x888aee */
}
void fn_00acaf45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf45u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf45 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf48u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00acaf48 ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00acaf4eu, 5u, 0xff98c2c1e9ull, 0x0ull);
    c->eip = 0xacaf4eu; recomp_jump(c, 0x457214u); return;  /* 00acaf4e JMP 0x457214 */
}
void fn_00acaf53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf53u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf53 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf56u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00acaf56 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00acaf5cu, 5u, 0xff95d537e9ull, 0x0ull);
    c->eip = 0xacaf5cu; recomp_jump(c, 0x428498u); return;  /* 00acaf5c JMP 0x428498 */
}
void fn_00acaf61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf61u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf61 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf64u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00acaf64 ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaf6au, 5u, 0xff95d529e9ull, 0x0ull);
    c->eip = 0xacaf6au; recomp_jump(c, 0x428498u); return;  /* 00acaf6a JMP 0x428498 */
}
void fn_00acaf6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf6fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf6f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf72u, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00acaf72 ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00acaf78u, 5u, 0xff95d51be9ull, 0x0ull);
    c->eip = 0xacaf78u; recomp_jump(c, 0x428498u); return;  /* 00acaf78 JMP 0x428498 */
}
void fn_00acaf7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf7du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf7d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf80u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00acaf80 ADD ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaf86u, 5u, 0xff95d50de9ull, 0x0ull);
    c->eip = 0xacaf86u; recomp_jump(c, 0x428498u); return;  /* 00acaf86 JMP 0x428498 */
}
void fn_00acaf8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf8bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf8b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf8eu, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00acaf8e ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaf94u, 5u, 0xff95d4ffe9ull, 0x0ull);
    c->eip = 0xacaf94u; recomp_jump(c, 0x428498u); return;  /* 00acaf94 JMP 0x428498 */
}
void fn_00acaf99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaf99u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaf99 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaf9cu, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00acaf9c ADD ECX,0x5c4 */
        uint32_t a_ = c->r[1], b_ = 0x5c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acafa2u, 5u, 0xff95d4f1e9ull, 0x0ull);
    c->eip = 0xacafa2u; recomp_jump(c, 0x428498u); return;  /* 00acafa2 JMP 0x428498 */
}
void fn_00acafa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acafa7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acafa7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acafaau, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00acafaa ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acafb0u, 5u, 0xff95d4e3e9ull, 0x0ull);
    c->eip = 0xacafb0u; recomp_jump(c, 0x428498u); return;  /* 00acafb0 JMP 0x428498 */
}
void fn_00acafb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acafb5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acafb5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acafb8u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00acafb8 ADD ECX,0x5cc */
        uint32_t a_ = c->r[1], b_ = 0x5ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acafbeu, 5u, 0xff95d537e9ull, 0x0ull);
    c->eip = 0xacafbeu; recomp_jump(c, 0x4284fau); return;  /* 00acafbe JMP 0x4284fa */
}
void fn_00acafc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acafc3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acafc3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acafc6u, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00acafc6 ADD ECX,0x5d4 */
        uint32_t a_ = c->r[1], b_ = 0x5d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acafccu, 5u, 0xff95d529e9ull, 0x0ull);
    c->eip = 0xacafccu; recomp_jump(c, 0x4284fau); return;  /* 00acafcc JMP 0x4284fa */
}
void fn_00acafd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acafd1u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00acafd1 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acafd6u, 2u, 0x56aull, 0x0ull);
    {   /* 00acafd6 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acafd8u, 2u, 0x86aull, 0x0ull);
    {   /* 00acafd8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acafdau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00acafda MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acafddu, 5u, 0x5dc05ull, 0x0ull);
    {   /* 00acafdd ADD EAX,0x5dc */
        uint32_t a_ = c->r[0], b_ = 0x5dcu;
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
    s3_instruction(c, 0x00acafe2u, 1u, 0x50ull, 0x0ull);
    {   /* 00acafe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acafe3u, 5u, 0xfff960b0e8ull, 0x0ull);
    {   /* 00acafe3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacafe8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acafe8u);
    s3_instruction(c, 0x00acafe8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acafe8 RET */
}
void fn_00acafe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acafe9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acafe9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acafecu, 6u, 0x604c181ull, 0x0ull);
    {   /* 00acafec ADD ECX,0x604 */
        uint32_t a_ = c->r[1], b_ = 0x604u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acaff2u, 5u, 0xff95d503e9ull, 0x0ull);
    c->eip = 0xacaff2u; recomp_jump(c, 0x4284fau); return;  /* 00acaff2 JMP 0x4284fa */
}
void fn_00acaff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acaff7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acaff7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acaffau, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00acaffa ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb000u, 5u, 0xffdbdb36e9ull, 0x0ull);
    c->eip = 0xacb000u; recomp_jump(c, 0x888b3bu); return;  /* 00acb000 JMP 0x888b3b */
}
void fn_00acb005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb005u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acb005 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb008u, 6u, 0x614c181ull, 0x0ull);
    {   /* 00acb008 ADD ECX,0x614 */
        uint32_t a_ = c->r[1], b_ = 0x614u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb00eu, 5u, 0xff949556e9ull, 0x0ull);
    c->eip = 0xacb00eu; recomp_jump(c, 0x414569u); return;  /* 00acb00e JMP 0x414569 */
}
void fn_00acb013(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb013u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acb013 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb016u, 6u, 0x618c181ull, 0x0ull);
    {   /* 00acb016 ADD ECX,0x618 */
        uint32_t a_ = c->r[1], b_ = 0x618u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb01cu, 5u, 0xff949548e9ull, 0x0ull);
    c->eip = 0xacb01cu; recomp_jump(c, 0x414569u); return;  /* 00acb01c JMP 0x414569 */
}
void fn_00acb021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb021u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acb021 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb024u, 6u, 0x61cc181ull, 0x0ull);
    {   /* 00acb024 ADD ECX,0x61c */
        uint32_t a_ = c->r[1], b_ = 0x61cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb02au, 5u, 0xffdbdb56e9ull, 0x0ull);
    c->eip = 0xacb02au; recomp_jump(c, 0x888b85u); return;  /* 00acb02a JMP 0x888b85 */
}
void fn_00acb02f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb02fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acb02f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb032u, 6u, 0x638c181ull, 0x0ull);
    {   /* 00acb032 ADD ECX,0x638 */
        uint32_t a_ = c->r[1], b_ = 0x638u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb038u, 5u, 0xffd90c21e9ull, 0x0ull);
    c->eip = 0xacb038u; recomp_jump(c, 0x85bc5eu); return;  /* 00acb038 JMP 0x85bc5e */
}
void fn_00acb03d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb03du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acb03d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb040u, 6u, 0x650c181ull, 0x0ull);
    {   /* 00acb040 ADD ECX,0x650 */
        uint32_t a_ = c->r[1], b_ = 0x650u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb046u, 5u, 0xff98c1c9e9ull, 0x0ull);
    c->eip = 0xacb046u; recomp_jump(c, 0x457214u); return;  /* 00acb046 JMP 0x457214 */
}
void fn_00acb04b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb04bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acb04b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb04eu, 6u, 0x658c181ull, 0x0ull);
    {   /* 00acb04e ADD ECX,0x658 */
        uint32_t a_ = c->r[1], b_ = 0x658u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb054u, 5u, 0xff9a87a0e9ull, 0x0ull);
    c->eip = 0xacb054u; recomp_jump(c, 0x4737f9u); return;  /* 00acb054 JMP 0x4737f9 */
}
void fn_00acb059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb059u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acb059 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb05cu, 6u, 0x65cc181ull, 0x0ull);
    {   /* 00acb05c ADD ECX,0x65c */
        uint32_t a_ = c->r[1], b_ = 0x65cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb062u, 5u, 0xffa6da7ee9ull, 0x0ull);
    c->eip = 0xacb062u; recomp_jump(c, 0x538ae5u); return;  /* 00acb062 JMP 0x538ae5 */
}
void fn_00acb067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb067u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acb067 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb06au, 6u, 0x660c181ull, 0x0ull);
    {   /* 00acb06a ADD ECX,0x660 */
        uint32_t a_ = c->r[1], b_ = 0x660u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb070u, 5u, 0xffa6da70e9ull, 0x0ull);
    c->eip = 0xacb070u; recomp_jump(c, 0x538ae5u); return;  /* 00acb070 JMP 0x538ae5 */
}
void fn_00acb080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb080u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acb080 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acb083u, 5u, 0xff93b257e9ull, 0x0ull);
    c->eip = 0xacb083u; recomp_jump(c, 0x4062dfu); return;  /* 00acb083 JMP 0x4062df */
}
void fn_00acb088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb088u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acb088 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb08bu, 5u, 0xff93b24fe9ull, 0x0ull);
    c->eip = 0xacb08bu; recomp_jump(c, 0x4062dfu); return;  /* 00acb08b JMP 0x4062df */
}
void fn_00acb09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb09cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acb09c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acb09fu, 5u, 0xff9375bae9ull, 0x0ull);
    c->eip = 0xacb09fu; recomp_jump(c, 0x40265eu); return;  /* 00acb09f JMP 0x40265e */
}
void fn_00acb0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb0a4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb0a4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb0a7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00acb0a7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb0aau, 2u, 0xc085ull, 0x0ull);
    {   /* 00acb0aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb0acu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acb0ba; }  /* 00acb0ac JE 0xacb0ba */
    s3_instruction(c, 0x00acb0b2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acb0b2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acb0b5u, 5u, 0xff9375a4e9ull, 0x0ull);
    c->eip = 0xacb0b5u; recomp_jump(c, 0x40265eu); return;  /* 00acb0b5 JMP 0x40265e */
L_00acb0ba: ;
    s3_instruction(c, 0x00acb0bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb0ba RET */
}
void fn_00acb0bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb0bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb0bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb0beu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00acb0be AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb0c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00acb0c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb0c3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acb0d1; }  /* 00acb0c3 JE 0xacb0d1 */
    s3_instruction(c, 0x00acb0c9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acb0c9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb0ccu, 5u, 0xff93758de9ull, 0x0ull);
    c->eip = 0xacb0ccu; recomp_jump(c, 0x40265eu); return;  /* 00acb0cc JMP 0x40265e */
L_00acb0d1: ;
    s3_instruction(c, 0x00acb0d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb0d1 RET */
}
void fn_00acb0d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb0d2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acb0d2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acb0d5u, 5u, 0xff95aa63e9ull, 0x0ull);
    c->eip = 0xacb0d5u; recomp_jump(c, 0x425b3du); return;  /* 00acb0d5 JMP 0x425b3d */
}
void fn_00acb0da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb0dau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acb0da LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb0ddu, 5u, 0xff93757ce9ull, 0x0ull);
    c->eip = 0xacb0ddu; recomp_jump(c, 0x40265eu); return;  /* 00acb0dd JMP 0x40265e */
}
void fn_00acb0e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb0e2u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acb0e2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb0e5u, 5u, 0xff937528e8ull, 0x0ull);
    {   /* 00acb0e5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacb0eau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acb0eau);
    s3_instruction(c, 0x00acb0eau, 1u, 0x59ull, 0x0ull);
    {   /* 00acb0ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acb0ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb0eb RET */
}
void fn_00acb0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb0ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acb0ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb0efu, 5u, 0xff93756ae9ull, 0x0ull);
    c->eip = 0xacb0efu; recomp_jump(c, 0x40265eu); return;  /* 00acb0ef JMP 0x40265e */
}
void fn_00acb0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb0f4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acb0f4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb0f7u, 5u, 0xff937516e8ull, 0x0ull);
    {   /* 00acb0f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacb0fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acb0fcu);
    s3_instruction(c, 0x00acb0fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00acb0fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acb0fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb0fd RET */
}
void fn_00acb0fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb0feu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acb0fe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb101u, 5u, 0xff937558e9ull, 0x0ull);
    c->eip = 0xacb101u; recomp_jump(c, 0x40265eu); return;  /* 00acb101 JMP 0x40265e */
}
void fn_00acb106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb106u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acb106 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb109u, 5u, 0xff937504e8ull, 0x0ull);
    {   /* 00acb109 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacb10eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acb10eu);
    s3_instruction(c, 0x00acb10eu, 1u, 0x59ull, 0x0ull);
    {   /* 00acb10e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acb10fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb10f RET */
}
void fn_00acb110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb110u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acb110 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb113u, 5u, 0xff937546e9ull, 0x0ull);
    c->eip = 0xacb113u; recomp_jump(c, 0x40265eu); return;  /* 00acb113 JMP 0x40265e */
}
void fn_00acb118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb118u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acb118 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb11bu, 5u, 0xff9374f2e8ull, 0x0ull);
    {   /* 00acb11b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacb120u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acb120u);
    s3_instruction(c, 0x00acb120u, 1u, 0x59ull, 0x0ull);
    {   /* 00acb120 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acb121u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb121 RET */
}
void fn_00acb122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb122u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acb122 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb125u, 5u, 0xff937534e9ull, 0x0ull);
    c->eip = 0xacb125u; recomp_jump(c, 0x40265eu); return;  /* 00acb125 JMP 0x40265e */
}
void fn_00acb12a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb12au, 3u, 0x875ffull, 0x0ull);
    {   /* 00acb12a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb12du, 5u, 0xff9374e0e8ull, 0x0ull);
    {   /* 00acb12d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacb132u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acb132u);
    s3_instruction(c, 0x00acb132u, 1u, 0x59ull, 0x0ull);
    {   /* 00acb132 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acb133u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb133 RET */
}
void fn_00acb134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb134u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acb134 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acb137u, 5u, 0xff9387e7e9ull, 0x0ull);
    c->eip = 0xacb137u; recomp_jump(c, 0x403923u); return;  /* 00acb137 JMP 0x403923 */
}
void fn_00acb13c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb13cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acb13c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acb13fu, 5u, 0xff9387dfe9ull, 0x0ull);
    c->eip = 0xacb13fu; recomp_jump(c, 0x403923u); return;  /* 00acb13f JMP 0x403923 */
}
void fn_00acb144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb144u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acb144 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acb147u, 5u, 0xff938248e9ull, 0x0ull);
    c->eip = 0xacb147u; recomp_jump(c, 0x403394u); return;  /* 00acb147 JMP 0x403394 */
}
void fn_00acb14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb14cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acb14c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acb14fu, 5u, 0xff9387cfe9ull, 0x0ull);
    c->eip = 0xacb14fu; recomp_jump(c, 0x403923u); return;  /* 00acb14f JMP 0x403923 */
}
void fn_00acb154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb154u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acb154 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acb157u, 5u, 0xff9387c7e9ull, 0x0ull);
    c->eip = 0xacb157u; recomp_jump(c, 0x403923u); return;  /* 00acb157 JMP 0x403923 */
}
void fn_00acb15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb15cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acb15c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acb15fu, 5u, 0xff9387bfe9ull, 0x0ull);
    c->eip = 0xacb15fu; recomp_jump(c, 0x403923u); return;  /* 00acb15f JMP 0x403923 */
}
void fn_00acb164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb164u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acb164 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acb167u, 5u, 0xff938228e9ull, 0x0ull);
    c->eip = 0xacb167u; recomp_jump(c, 0x403394u); return;  /* 00acb167 JMP 0x403394 */
}
void fn_00acb16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb16cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acb16c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acb16fu, 5u, 0xff9387afe9ull, 0x0ull);
    c->eip = 0xacb16fu; recomp_jump(c, 0x403923u); return;  /* 00acb16f JMP 0x403923 */
}
void fn_00acb180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb180u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb180 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb183u, 5u, 0xff95a8b3e9ull, 0x0ull);
    c->eip = 0xacb183u; recomp_jump(c, 0x425a3bu); return;  /* 00acb183 JMP 0x425a3b */
}
void fn_00acb188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb188u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb188 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb18bu, 6u, 0x59cc181ull, 0x0ull);
    {   /* 00acb18b ADD ECX,0x59c */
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
    s3_instruction(c, 0x00acb191u, 5u, 0xff937498e9ull, 0x0ull);
    c->eip = 0xacb191u; recomp_jump(c, 0x40262eu); return;  /* 00acb191 JMP 0x40262e */
}
void fn_00acb196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb196u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb196 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb199u, 6u, 0x5a0c181ull, 0x0ull);
    {   /* 00acb199 ADD ECX,0x5a0 */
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
    s3_instruction(c, 0x00acb19fu, 5u, 0xff93748ae9ull, 0x0ull);
    c->eip = 0xacb19fu; recomp_jump(c, 0x40262eu); return;  /* 00acb19f JMP 0x40262e */
}
void fn_00acb1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb1b0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00acb1b0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acb1b3u, 5u, 0xff93b127e9ull, 0x0ull);
    c->eip = 0xacb1b3u; recomp_jump(c, 0x4062dfu); return;  /* 00acb1b3 JMP 0x4062df */
}
void fn_00acb1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb1b8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00acb1b8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acb1bbu, 5u, 0xff93b11fe9ull, 0x0ull);
    c->eip = 0xacb1bbu; recomp_jump(c, 0x4062dfu); return;  /* 00acb1bb JMP 0x4062df */
}
void fn_00acb1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb1ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acb1cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb1cfu, 5u, 0xff949395e9ull, 0x0ull);
    c->eip = 0xacb1cfu; recomp_jump(c, 0x414569u); return;  /* 00acb1cf JMP 0x414569 */
}
void fn_00acb1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb1d4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acb1d4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acb1d7u, 5u, 0xff93b103e9ull, 0x0ull);
    c->eip = 0xacb1d7u; recomp_jump(c, 0x4062dfu); return;  /* 00acb1d7 JMP 0x4062df */
}
void fn_00acb1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb1dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acb1dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb1dfu, 5u, 0xff93b0fbe9ull, 0x0ull);
    c->eip = 0xacb1dfu; recomp_jump(c, 0x4062dfu); return;  /* 00acb1df JMP 0x4062df */
}
void fn_00acb1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb1e4u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00acb1e4 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00acb1eau, 5u, 0xff938734e9ull, 0x0ull);
    c->eip = 0xacb1eau; recomp_jump(c, 0x403923u); return;  /* 00acb1ea JMP 0x403923 */
}
void fn_00acb1ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb1efu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acb1ef LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acb1f5u, 5u, 0xff938729e9ull, 0x0ull);
    c->eip = 0xacb1f5u; recomp_jump(c, 0x403923u); return;  /* 00acb1f5 JMP 0x403923 */
}
void fn_00acb1fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb1fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acb1fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb1fdu, 5u, 0xff938192e9ull, 0x0ull);
    c->eip = 0xacb1fdu; recomp_jump(c, 0x403394u); return;  /* 00acb1fd JMP 0x403394 */
}
void fn_00acb202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb202u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acb202 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acb208u, 5u, 0xff938716e9ull, 0x0ull);
    c->eip = 0xacb208u; recomp_jump(c, 0x403923u); return;  /* 00acb208 JMP 0x403923 */
}
void fn_00acb20d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb20du, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acb20d LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acb213u, 5u, 0xff93870be9ull, 0x0ull);
    c->eip = 0xacb213u; recomp_jump(c, 0x403923u); return;  /* 00acb213 JMP 0x403923 */
}
void fn_00acb218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb218u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acb218 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acb21bu, 5u, 0xff93b0bfe9ull, 0x0ull);
    c->eip = 0xacb21bu; recomp_jump(c, 0x4062dfu); return;  /* 00acb21b JMP 0x4062df */
}
void fn_00acb220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb220u, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 00acb220 LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00acb226u, 5u, 0xff9386f8e9ull, 0x0ull);
    c->eip = 0xacb226u; recomp_jump(c, 0x403923u); return;  /* 00acb226 JMP 0x403923 */
}
void fn_00acb22b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb22bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb22b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb22eu, 5u, 0xff938161e9ull, 0x0ull);
    c->eip = 0xacb22eu; recomp_jump(c, 0x403394u); return;  /* 00acb22e JMP 0x403394 */
}
void fn_00acb233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb233u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00acb233 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00acb239u, 5u, 0xff93b0a1e9ull, 0x0ull);
    c->eip = 0xacb239u; recomp_jump(c, 0x4062dfu); return;  /* 00acb239 JMP 0x4062df */
}
void fn_00acb23e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb23eu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00acb23e LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00acb244u, 5u, 0xff93b096e9ull, 0x0ull);
    c->eip = 0xacb244u; recomp_jump(c, 0x4062dfu); return;  /* 00acb244 JMP 0x4062df */
}
void fn_00acb249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb249u, 6u, 0xfffffcb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb8u);  /* 00acb249 LEA ECX,dword ptr [EBP + -0x348] */
    s3_instruction(c, 0x00acb24fu, 5u, 0xff9386cfe9ull, 0x0ull);
    c->eip = 0xacb24fu; recomp_jump(c, 0x403923u); return;  /* 00acb24f JMP 0x403923 */
}
void fn_00acb254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb254u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb254 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb257u, 5u, 0xff938138e9ull, 0x0ull);
    c->eip = 0xacb257u; recomp_jump(c, 0x403394u); return;  /* 00acb257 JMP 0x403394 */
}
void fn_00acb25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb25cu, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 00acb25c LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00acb262u, 5u, 0xff9386bce9ull, 0x0ull);
    c->eip = 0xacb262u; recomp_jump(c, 0x403923u); return;  /* 00acb262 JMP 0x403923 */
}
void fn_00acb267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb267u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb267 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb26au, 5u, 0xff938125e9ull, 0x0ull);
    c->eip = 0xacb26au; recomp_jump(c, 0x403394u); return;  /* 00acb26a JMP 0x403394 */
}
void fn_00acb26f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb26fu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00acb26f LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00acb275u, 5u, 0xff95a8c3e9ull, 0x0ull);
    c->eip = 0xacb275u; recomp_jump(c, 0x425b3du); return;  /* 00acb275 JMP 0x425b3d */
}
void fn_00acb27a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb27au, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acb27a LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acb280u, 5u, 0xff9373d9e9ull, 0x0ull);
    c->eip = 0xacb280u; recomp_jump(c, 0x40265eu); return;  /* 00acb280 JMP 0x40265e */
}
void fn_00acb285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb285u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acb285 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb288u, 5u, 0xff937385e8ull, 0x0ull);
    {   /* 00acb288 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacb28du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acb28du);
    s3_instruction(c, 0x00acb28du, 1u, 0x59ull, 0x0ull);
    {   /* 00acb28d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acb28eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb28e RET */
}
void fn_00acb28f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb28fu, 6u, 0xfffffcd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd8u);  /* 00acb28f LEA ECX,dword ptr [EBP + -0x328] */
    s3_instruction(c, 0x00acb295u, 5u, 0xff938689e9ull, 0x0ull);
    c->eip = 0xacb295u; recomp_jump(c, 0x403923u); return;  /* 00acb295 JMP 0x403923 */
}
void fn_00acb29a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb29au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acb29a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb29du, 5u, 0xff9380f2e9ull, 0x0ull);
    c->eip = 0xacb29du; recomp_jump(c, 0x403394u); return;  /* 00acb29d JMP 0x403394 */
}
void fn_00acb2a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2a2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00acb2a2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acb2a5u, 5u, 0xff93b035e9ull, 0x0ull);
    c->eip = 0xacb2a5u; recomp_jump(c, 0x4062dfu); return;  /* 00acb2a5 JMP 0x4062df */
}
void fn_00acb2aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2aau, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acb2aa LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acb2adu, 5u, 0xff93b02de9ull, 0x0ull);
    c->eip = 0xacb2adu; recomp_jump(c, 0x4062dfu); return;  /* 00acb2ad JMP 0x4062df */
}
void fn_00acb2b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2b2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acb2b2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acb2b5u, 5u, 0xff95d1dee9ull, 0x0ull);
    c->eip = 0xacb2b5u; recomp_jump(c, 0x428498u); return;  /* 00acb2b5 JMP 0x428498 */
}
void fn_00acb2ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2bau, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00acb2ba LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00acb2c0u, 5u, 0xff93b01ae9ull, 0x0ull);
    c->eip = 0xacb2c0u; recomp_jump(c, 0x4062dfu); return;  /* 00acb2c0 JMP 0x4062df */
}
void fn_00acb2c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2c5u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00acb2c5 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00acb2cbu, 5u, 0xff93b00fe9ull, 0x0ull);
    c->eip = 0xacb2cbu; recomp_jump(c, 0x4062dfu); return;  /* 00acb2cb JMP 0x4062df */
}
void fn_00acb2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2d0u, 6u, 0xfffffd188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 00acb2d0 LEA ECX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x00acb2d6u, 5u, 0xff938648e9ull, 0x0ull);
    c->eip = 0xacb2d6u; recomp_jump(c, 0x403923u); return;  /* 00acb2d6 JMP 0x403923 */
}
void fn_00acb2db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb2db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb2deu, 5u, 0xff9380b1e9ull, 0x0ull);
    c->eip = 0xacb2deu; recomp_jump(c, 0x403394u); return;  /* 00acb2de JMP 0x403394 */
}
void fn_00acb2e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2e3u, 6u, 0xfffffcf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf8u);  /* 00acb2e3 LEA ECX,dword ptr [EBP + -0x308] */
    s3_instruction(c, 0x00acb2e9u, 5u, 0xff938635e9ull, 0x0ull);
    c->eip = 0xacb2e9u; recomp_jump(c, 0x403923u); return;  /* 00acb2e9 JMP 0x403923 */
}
void fn_00acb2ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2eeu, 6u, 0xfffffca88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca8u);  /* 00acb2ee LEA ECX,dword ptr [EBP + -0x358] */
    s3_instruction(c, 0x00acb2f4u, 5u, 0xff93862ae9ull, 0x0ull);
    c->eip = 0xacb2f4u; recomp_jump(c, 0x403923u); return;  /* 00acb2f4 JMP 0x403923 */
}
void fn_00acb2f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb2f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb2f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb2fcu, 5u, 0xff938093e9ull, 0x0ull);
    c->eip = 0xacb2fcu; recomp_jump(c, 0x403394u); return;  /* 00acb2fc JMP 0x403394 */
}
void fn_00acb301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb301u, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 00acb301 LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x00acb307u, 5u, 0xff938617e9ull, 0x0ull);
    c->eip = 0xacb307u; recomp_jump(c, 0x403923u); return;  /* 00acb307 JMP 0x403923 */
}
void fn_00acb30c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb30cu, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 00acb30c LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00acb312u, 5u, 0xff93860ce9ull, 0x0ull);
    c->eip = 0xacb312u; recomp_jump(c, 0x403923u); return;  /* 00acb312 JMP 0x403923 */
}
void fn_00acb317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb317u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb317 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb31au, 5u, 0xff938075e9ull, 0x0ull);
    c->eip = 0xacb31au; recomp_jump(c, 0x403394u); return;  /* 00acb31a JMP 0x403394 */
}
void fn_00acb31f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb31fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acb31f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acb322u, 5u, 0xff93afb8e9ull, 0x0ull);
    c->eip = 0xacb322u; recomp_jump(c, 0x4062dfu); return;  /* 00acb322 JMP 0x4062df */
}
void fn_00acb327(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb327u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acb327 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acb32au, 5u, 0xff93afb0e9ull, 0x0ull);
    c->eip = 0xacb32au; recomp_jump(c, 0x4062dfu); return;  /* 00acb32a JMP 0x4062df */
}
void fn_00acb32f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb32fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acb32f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acb332u, 5u, 0xff93afa8e9ull, 0x0ull);
    c->eip = 0xacb332u; recomp_jump(c, 0x4062dfu); return;  /* 00acb332 JMP 0x4062df */
}
void fn_00acb337(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb337u, 6u, 0xfffffd288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 00acb337 LEA ECX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x00acb33du, 5u, 0xff9385e1e9ull, 0x0ull);
    c->eip = 0xacb33du; recomp_jump(c, 0x403923u); return;  /* 00acb33d JMP 0x403923 */
}
void fn_00acb342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb342u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb342 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb345u, 5u, 0xff93804ae9ull, 0x0ull);
    c->eip = 0xacb345u; recomp_jump(c, 0x403394u); return;  /* 00acb345 JMP 0x403394 */
}
void fn_00acb34a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb34au, 6u, 0xfffffd088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 00acb34a LEA ECX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x00acb350u, 5u, 0xff9385cee9ull, 0x0ull);
    c->eip = 0xacb350u; recomp_jump(c, 0x403923u); return;  /* 00acb350 JMP 0x403923 */
}
void fn_00acb355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb355u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb355 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb358u, 5u, 0xff938037e9ull, 0x0ull);
    c->eip = 0xacb358u; recomp_jump(c, 0x403394u); return;  /* 00acb358 JMP 0x403394 */
}
void fn_00acb35d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb35du, 6u, 0xfffffcc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc8u);  /* 00acb35d LEA ECX,dword ptr [EBP + -0x338] */
    s3_instruction(c, 0x00acb363u, 5u, 0xff9385bbe9ull, 0x0ull);
    c->eip = 0xacb363u; recomp_jump(c, 0x403923u); return;  /* 00acb363 JMP 0x403923 */
}
void fn_00acb368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb368u, 6u, 0xfffffce88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce8u);  /* 00acb368 LEA ECX,dword ptr [EBP + -0x318] */
    s3_instruction(c, 0x00acb36eu, 5u, 0xff9385b0e9ull, 0x0ull);
    c->eip = 0xacb36eu; recomp_jump(c, 0x403923u); return;  /* 00acb36e JMP 0x403923 */
}
void fn_00acb373(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb373u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb373 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb376u, 5u, 0xff938019e9ull, 0x0ull);
    c->eip = 0xacb376u; recomp_jump(c, 0x403394u); return;  /* 00acb376 JMP 0x403394 */
}
void fn_00acb37b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb37bu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00acb37b LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00acb381u, 5u, 0xff93859de9ull, 0x0ull);
    c->eip = 0xacb381u; recomp_jump(c, 0x403923u); return;  /* 00acb381 JMP 0x403923 */
}
void fn_00acb386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb386u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb386 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb389u, 5u, 0xff938006e9ull, 0x0ull);
    c->eip = 0xacb389u; recomp_jump(c, 0x403394u); return;  /* 00acb389 JMP 0x403394 */
}
void fn_00acb38e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb38eu, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00acb38e LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00acb394u, 5u, 0xff93858ae9ull, 0x0ull);
    c->eip = 0xacb394u; recomp_jump(c, 0x403923u); return;  /* 00acb394 JMP 0x403923 */
}
void fn_00acb399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb399u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00acb399 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00acb39fu, 5u, 0xff93857fe9ull, 0x0ull);
    c->eip = 0xacb39fu; recomp_jump(c, 0x403923u); return;  /* 00acb39f JMP 0x403923 */
}
void fn_00acb3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3a4u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00acb3a4 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00acb3aau, 5u, 0xff95d0e9e9ull, 0x0ull);
    c->eip = 0xacb3aau; recomp_jump(c, 0x428498u); return;  /* 00acb3aa JMP 0x428498 */
}
void fn_00acb3af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb3af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb3b2u, 5u, 0xff937fdde9ull, 0x0ull);
    c->eip = 0xacb3b2u; recomp_jump(c, 0x403394u); return;  /* 00acb3b2 JMP 0x403394 */
}
void fn_00acb3b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3b7u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00acb3b7 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00acb3bdu, 5u, 0xff938561e9ull, 0x0ull);
    c->eip = 0xacb3bdu; recomp_jump(c, 0x403923u); return;  /* 00acb3bd JMP 0x403923 */
}
void fn_00acb3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb3c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb3c5u, 5u, 0xff937fcae9ull, 0x0ull);
    c->eip = 0xacb3c5u; recomp_jump(c, 0x403394u); return;  /* 00acb3c5 JMP 0x403394 */
}
void fn_00acb3ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3cau, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00acb3ca LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00acb3d0u, 5u, 0xff93854ee9ull, 0x0ull);
    c->eip = 0xacb3d0u; recomp_jump(c, 0x403923u); return;  /* 00acb3d0 JMP 0x403923 */
}
void fn_00acb3d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3d5u, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00acb3d5 LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00acb3dbu, 5u, 0xff938543e9ull, 0x0ull);
    c->eip = 0xacb3dbu; recomp_jump(c, 0x403923u); return;  /* 00acb3db JMP 0x403923 */
}
void fn_00acb3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb3e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb3e3u, 5u, 0xff937face9ull, 0x0ull);
    c->eip = 0xacb3e3u; recomp_jump(c, 0x403394u); return;  /* 00acb3e3 JMP 0x403394 */
}
void fn_00acb3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3e8u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00acb3e8 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00acb3eeu, 5u, 0xff938530e9ull, 0x0ull);
    c->eip = 0xacb3eeu; recomp_jump(c, 0x403923u); return;  /* 00acb3ee JMP 0x403923 */
}
void fn_00acb3f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3f3u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00acb3f3 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00acb3f9u, 5u, 0xff938525e9ull, 0x0ull);
    c->eip = 0xacb3f9u; recomp_jump(c, 0x403923u); return;  /* 00acb3f9 JMP 0x403923 */
}
void fn_00acb3fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb3feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb3fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb401u, 5u, 0xff937f8ee9ull, 0x0ull);
    c->eip = 0xacb401u; recomp_jump(c, 0x403394u); return;  /* 00acb401 JMP 0x403394 */
}
void fn_00acb406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb406u, 6u, 0xfffffc888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc88u);  /* 00acb406 LEA ECX,dword ptr [EBP + -0x378] */
    s3_instruction(c, 0x00acb40cu, 5u, 0xff938512e9ull, 0x0ull);
    c->eip = 0xacb40cu; recomp_jump(c, 0x403923u); return;  /* 00acb40c JMP 0x403923 */
}
void fn_00acb411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb411u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acb411 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acb414u, 5u, 0xff937215e9ull, 0x0ull);
    c->eip = 0xacb414u; recomp_jump(c, 0x40262eu); return;  /* 00acb414 JMP 0x40262e */
}
void fn_00acb419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb419u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb419 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb41cu, 5u, 0xff937f73e9ull, 0x0ull);
    c->eip = 0xacb41cu; recomp_jump(c, 0x403394u); return;  /* 00acb41c JMP 0x403394 */
}
void fn_00acb421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb421u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acb421 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acb424u, 5u, 0xff93aeb6e9ull, 0x0ull);
    c->eip = 0xacb424u; recomp_jump(c, 0x4062dfu); return;  /* 00acb424 JMP 0x4062df */
}
void fn_00acb429(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb429u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acb429 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acb42cu, 5u, 0xff93aeaee9ull, 0x0ull);
    c->eip = 0xacb42cu; recomp_jump(c, 0x4062dfu); return;  /* 00acb42c JMP 0x4062df */
}
void fn_00acb431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb431u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acb431 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acb434u, 5u, 0xff93aea6e9ull, 0x0ull);
    c->eip = 0xacb434u; recomp_jump(c, 0x4062dfu); return;  /* 00acb434 JMP 0x4062df */
}
void fn_00acb439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb439u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acb439 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acb43cu, 5u, 0xff93ae9ee9ull, 0x0ull);
    c->eip = 0xacb43cu; recomp_jump(c, 0x4062dfu); return;  /* 00acb43c JMP 0x4062df */
}
void fn_00acb441(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb441u, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00acb441 LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00acb447u, 5u, 0xff9384d7e9ull, 0x0ull);
    c->eip = 0xacb447u; recomp_jump(c, 0x403923u); return;  /* 00acb447 JMP 0x403923 */
}
void fn_00acb44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb44cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00acb44c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acb44fu, 5u, 0xff937f40e9ull, 0x0ull);
    c->eip = 0xacb44fu; recomp_jump(c, 0x403394u); return;  /* 00acb44f JMP 0x403394 */
}
void fn_00acb454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb454u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00acb454 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00acb45au, 5u, 0xff9384c4e9ull, 0x0ull);
    c->eip = 0xacb45au; recomp_jump(c, 0x403923u); return;  /* 00acb45a JMP 0x403923 */
}
void fn_00acb45f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb45fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00acb45f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acb462u, 5u, 0xff937f2de9ull, 0x0ull);
    c->eip = 0xacb462u; recomp_jump(c, 0x403394u); return;  /* 00acb462 JMP 0x403394 */
}
void fn_00acb467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb467u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00acb467 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00acb46du, 5u, 0xff9384b1e9ull, 0x0ull);
    c->eip = 0xacb46du; recomp_jump(c, 0x403923u); return;  /* 00acb46d JMP 0x403923 */
}
void fn_00acb472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb472u, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00acb472 LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00acb478u, 5u, 0xff9384a6e9ull, 0x0ull);
    c->eip = 0xacb478u; recomp_jump(c, 0x403923u); return;  /* 00acb478 JMP 0x403923 */
}
void fn_00acb47d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb47du, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb47d MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb480u, 5u, 0xff937f0fe9ull, 0x0ull);
    c->eip = 0xacb480u; recomp_jump(c, 0x403394u); return;  /* 00acb480 JMP 0x403394 */
}
void fn_00acb485(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb485u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00acb485 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00acb48bu, 5u, 0xff938493e9ull, 0x0ull);
    c->eip = 0xacb48bu; recomp_jump(c, 0x403923u); return;  /* 00acb48b JMP 0x403923 */
}
void fn_00acb490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb490u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb490 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb493u, 5u, 0xff937efce9ull, 0x0ull);
    c->eip = 0xacb493u; recomp_jump(c, 0x403394u); return;  /* 00acb493 JMP 0x403394 */
}
void fn_00acb498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb498u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00acb498 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00acb49eu, 5u, 0xff938480e9ull, 0x0ull);
    c->eip = 0xacb49eu; recomp_jump(c, 0x403923u); return;  /* 00acb49e JMP 0x403923 */
}
void fn_00acb4a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4a3u, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00acb4a3 LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00acb4a9u, 5u, 0xff938475e9ull, 0x0ull);
    c->eip = 0xacb4a9u; recomp_jump(c, 0x403923u); return;  /* 00acb4a9 JMP 0x403923 */
}
void fn_00acb4ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4aeu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00acb4ae LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00acb4b4u, 5u, 0xff95cfdfe9ull, 0x0ull);
    c->eip = 0xacb4b4u; recomp_jump(c, 0x428498u); return;  /* 00acb4b4 JMP 0x428498 */
}
void fn_00acb4b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4b9u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb4b9 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb4bcu, 5u, 0xff937ed3e9ull, 0x0ull);
    c->eip = 0xacb4bcu; recomp_jump(c, 0x403394u); return;  /* 00acb4bc JMP 0x403394 */
}
void fn_00acb4c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4c1u, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00acb4c1 LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00acb4c7u, 5u, 0xff938457e9ull, 0x0ull);
    c->eip = 0xacb4c7u; recomp_jump(c, 0x403923u); return;  /* 00acb4c7 JMP 0x403923 */
}
void fn_00acb4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4ccu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb4cc MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb4cfu, 5u, 0xff937ec0e9ull, 0x0ull);
    c->eip = 0xacb4cfu; recomp_jump(c, 0x403394u); return;  /* 00acb4cf JMP 0x403394 */
}
void fn_00acb4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4d4u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00acb4d4 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00acb4dau, 5u, 0xff938444e9ull, 0x0ull);
    c->eip = 0xacb4dau; recomp_jump(c, 0x403923u); return;  /* 00acb4da JMP 0x403923 */
}
void fn_00acb4df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4dfu, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00acb4df LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00acb4e5u, 5u, 0xff938439e9ull, 0x0ull);
    c->eip = 0xacb4e5u; recomp_jump(c, 0x403923u); return;  /* 00acb4e5 JMP 0x403923 */
}
void fn_00acb4ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4eau, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb4ea MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb4edu, 5u, 0xff937ea2e9ull, 0x0ull);
    c->eip = 0xacb4edu; recomp_jump(c, 0x403394u); return;  /* 00acb4ed JMP 0x403394 */
}
void fn_00acb4f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4f2u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00acb4f2 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00acb4f8u, 5u, 0xff938426e9ull, 0x0ull);
    c->eip = 0xacb4f8u; recomp_jump(c, 0x403923u); return;  /* 00acb4f8 JMP 0x403923 */
}
void fn_00acb4fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb4fdu, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00acb4fd LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00acb503u, 5u, 0xff93841be9ull, 0x0ull);
    c->eip = 0xacb503u; recomp_jump(c, 0x403923u); return;  /* 00acb503 JMP 0x403923 */
}
void fn_00acb508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb508u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb508 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb50bu, 5u, 0xff937e84e9ull, 0x0ull);
    c->eip = 0xacb50bu; recomp_jump(c, 0x403394u); return;  /* 00acb50b JMP 0x403394 */
}
void fn_00acb510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb510u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00acb510 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00acb516u, 5u, 0xff938408e9ull, 0x0ull);
    c->eip = 0xacb516u; recomp_jump(c, 0x403923u); return;  /* 00acb516 JMP 0x403923 */
}
void fn_00acb51b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb51bu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb51b MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb51eu, 5u, 0xff937e71e9ull, 0x0ull);
    c->eip = 0xacb51eu; recomp_jump(c, 0x403394u); return;  /* 00acb51e JMP 0x403394 */
}
void fn_00acb523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb523u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00acb523 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00acb529u, 5u, 0xff9383f5e9ull, 0x0ull);
    c->eip = 0xacb529u; recomp_jump(c, 0x403923u); return;  /* 00acb529 JMP 0x403923 */
}
void fn_00acb52e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb52eu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00acb52e LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00acb534u, 5u, 0xff9383eae9ull, 0x0ull);
    c->eip = 0xacb534u; recomp_jump(c, 0x403923u); return;  /* 00acb534 JMP 0x403923 */
}
void fn_00acb539(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb539u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00acb539 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00acb53fu, 5u, 0xff95cf54e9ull, 0x0ull);
    c->eip = 0xacb53fu; recomp_jump(c, 0x428498u); return;  /* 00acb53f JMP 0x428498 */
}
void fn_00acb544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb544u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb544 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb547u, 5u, 0xff937e48e9ull, 0x0ull);
    c->eip = 0xacb547u; recomp_jump(c, 0x403394u); return;  /* 00acb547 JMP 0x403394 */
}
void fn_00acb54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb54cu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00acb54c LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00acb552u, 5u, 0xff9383cce9ull, 0x0ull);
    c->eip = 0xacb552u; recomp_jump(c, 0x403923u); return;  /* 00acb552 JMP 0x403923 */
}
void fn_00acb557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb557u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00acb557 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00acb55du, 5u, 0xff9383c1e9ull, 0x0ull);
    c->eip = 0xacb55du; recomp_jump(c, 0x403923u); return;  /* 00acb55d JMP 0x403923 */
}
void fn_00acb562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb562u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb562 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb565u, 5u, 0xff937e2ae9ull, 0x0ull);
    c->eip = 0xacb565u; recomp_jump(c, 0x403394u); return;  /* 00acb565 JMP 0x403394 */
}
void fn_00acb56a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb56au, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acb56a LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acb570u, 5u, 0xff9383aee9ull, 0x0ull);
    c->eip = 0xacb570u; recomp_jump(c, 0x403923u); return;  /* 00acb570 JMP 0x403923 */
}
void fn_00acb575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb575u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00acb575 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00acb57bu, 5u, 0xff9383a3e9ull, 0x0ull);
    c->eip = 0xacb57bu; recomp_jump(c, 0x403923u); return;  /* 00acb57b JMP 0x403923 */
}
void fn_00acb580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb580u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00acb580 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb583u, 5u, 0xff937e0ce9ull, 0x0ull);
    c->eip = 0xacb583u; recomp_jump(c, 0x403394u); return;  /* 00acb583 JMP 0x403394 */
}
void fn_00acb594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb594u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acb594 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb597u, 5u, 0xff93ad43e9ull, 0x0ull);
    c->eip = 0xacb597u; recomp_jump(c, 0x4062dfu); return;  /* 00acb597 JMP 0x4062df */
}
void fn_00acb59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb59cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acb59c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acb59fu, 5u, 0xff93ad3be9ull, 0x0ull);
    c->eip = 0xacb59fu; recomp_jump(c, 0x4062dfu); return;  /* 00acb59f JMP 0x4062df */
}
void fn_00acb5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb5a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acb5a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb5a7u, 5u, 0xff93ad33e9ull, 0x0ull);
    c->eip = 0xacb5a7u; recomp_jump(c, 0x4062dfu); return;  /* 00acb5a7 JMP 0x4062df */
}
void fn_00acb5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb5b8u, 5u, 0x888b9068ull, 0x0ull);
    {   /* 00acb5b8 PUSH 0x888b90 */
        uint32_t v_ = 0x888b90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb5bdu, 2u, 0x246aull, 0x0ull);
    {   /* 00acb5bd PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb5bfu, 2u, 0x86aull, 0x0ull);
    {   /* 00acb5bf PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb5c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb5c1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb5c4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00acb5c4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00acb5c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00acb5c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb5c8u, 5u, 0xfff95acbe8ull, 0x0ull);
    {   /* 00acb5c8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacb5cdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acb5cdu);
    s3_instruction(c, 0x00acb5cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb5cd RET */
}
void fn_00acb5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb5d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acb5d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acb5dbu, 5u, 0xff93acffe9ull, 0x0ull);
    c->eip = 0xacb5dbu; recomp_jump(c, 0x4062dfu); return;  /* 00acb5db JMP 0x4062df */
}
void fn_00acb5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb5e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acb5e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acb5e3u, 5u, 0xff93acf7e9ull, 0x0ull);
    c->eip = 0xacb5e3u; recomp_jump(c, 0x4062dfu); return;  /* 00acb5e3 JMP 0x4062df */
}
void fn_00acb5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb5e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acb5e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acb5ebu, 5u, 0xff93acefe9ull, 0x0ull);
    c->eip = 0xacb5ebu; recomp_jump(c, 0x4062dfu); return;  /* 00acb5eb JMP 0x4062df */
}
void fn_00acb5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb5f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acb5f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb5f3u, 5u, 0xff93ace7e9ull, 0x0ull);
    c->eip = 0xacb5f3u; recomp_jump(c, 0x4062dfu); return;  /* 00acb5f3 JMP 0x4062df */
}
void fn_00acb5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb5f8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acb5f8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acb5fbu, 5u, 0xff93acdfe9ull, 0x0ull);
    c->eip = 0xacb5fbu; recomp_jump(c, 0x4062dfu); return;  /* 00acb5fb JMP 0x4062df */
}
void fn_00acb600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb600u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acb600 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acb603u, 5u, 0xff93acd7e9ull, 0x0ull);
    c->eip = 0xacb603u; recomp_jump(c, 0x4062dfu); return;  /* 00acb603 JMP 0x4062df */
}
void fn_00acb608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb608u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acb608 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acb60bu, 5u, 0xff93accfe9ull, 0x0ull);
    c->eip = 0xacb60bu; recomp_jump(c, 0x4062dfu); return;  /* 00acb60b JMP 0x4062df */
}
void fn_00acb610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb610u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acb610 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb613u, 5u, 0xff93acc7e9ull, 0x0ull);
    c->eip = 0xacb613u; recomp_jump(c, 0x4062dfu); return;  /* 00acb613 JMP 0x4062df */
}
void fn_00acb618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb618u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acb618 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb61bu, 5u, 0xff93acbfe9ull, 0x0ull);
    c->eip = 0xacb61bu; recomp_jump(c, 0x4062dfu); return;  /* 00acb61b JMP 0x4062df */
}
void fn_00acb620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb620u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acb620 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acb623u, 5u, 0xff93acb7e9ull, 0x0ull);
    c->eip = 0xacb623u; recomp_jump(c, 0x4062dfu); return;  /* 00acb623 JMP 0x4062df */
}
void fn_00acb628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb628u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00acb628 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acb62bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00acb62b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb62eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00acb62e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb630u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acb63e; }  /* 00acb630 JE 0xacb63e */
    s3_instruction(c, 0x00acb636u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acb636 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acb639u, 5u, 0xff93aca1e9ull, 0x0ull);
    c->eip = 0xacb639u; recomp_jump(c, 0x4062dfu); return;  /* 00acb639 JMP 0x4062df */
L_00acb63e: ;
    s3_instruction(c, 0x00acb63eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb63e RET */
}
void fn_00acb63f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb63fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acb63f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acb642u, 5u, 0xff93ac98e9ull, 0x0ull);
    c->eip = 0xacb642u; recomp_jump(c, 0x4062dfu); return;  /* 00acb642 JMP 0x4062df */
}
void fn_00acb647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb647u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acb647 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acb64au, 5u, 0xff93ac90e9ull, 0x0ull);
    c->eip = 0xacb64au; recomp_jump(c, 0x4062dfu); return;  /* 00acb64a JMP 0x4062df */
}
void fn_00acb64f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb64fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acb64f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acb652u, 5u, 0xff93ac88e9ull, 0x0ull);
    c->eip = 0xacb652u; recomp_jump(c, 0x4062dfu); return;  /* 00acb652 JMP 0x4062df */
}
void fn_00acb657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb657u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acb657 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acb65au, 5u, 0xff93ac80e9ull, 0x0ull);
    c->eip = 0xacb65au; recomp_jump(c, 0x4062dfu); return;  /* 00acb65a JMP 0x4062df */
}
void fn_00acb65f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb65fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acb65f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acb662u, 5u, 0xff93ac78e9ull, 0x0ull);
    c->eip = 0xacb662u; recomp_jump(c, 0x4062dfu); return;  /* 00acb662 JMP 0x4062df */
}
void fn_00acb667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb667u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acb667 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acb66au, 5u, 0xff93ac70e9ull, 0x0ull);
    c->eip = 0xacb66au; recomp_jump(c, 0x4062dfu); return;  /* 00acb66a JMP 0x4062df */
}
void fn_00acb66f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb66fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acb66f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acb672u, 5u, 0xff93ac68e9ull, 0x0ull);
    c->eip = 0xacb672u; recomp_jump(c, 0x4062dfu); return;  /* 00acb672 JMP 0x4062df */
}
void fn_00acb684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb684u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acb684 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb687u, 5u, 0xff936f86e8ull, 0x0ull);
    {   /* 00acb687 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacb68cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acb68cu);
    s3_instruction(c, 0x00acb68cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acb68c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acb68du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb68d RET */
}
void fn_00acb698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb698u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00acb698 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb69bu, 5u, 0xffdbdb5fe8ull, 0x0ull);
    {   /* 00acb69b CALL 0x8891ff */
        c->r[4] -= 4; wr32(c->r[4], 0xacb6a0u);
        recomp_call(c, 0x8891ffu);
    }
    s3_verify_return(c, 0x00acb6a0u);
    s3_instruction(c, 0x00acb6a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00acb6a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acb6a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb6a1 RET */
}
void fn_00acb6a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb6a2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acb6a2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acb6a5u, 5u, 0xffdbdb2ce9ull, 0x0ull);
    c->eip = 0xacb6a5u; recomp_jump(c, 0x8891d6u); return;  /* 00acb6a5 JMP 0x8891d6 */
}
void fn_00acb6b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb6b4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acb6b4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acb6b7u, 5u, 0xffdbdcf2e8ull, 0x0ull);
    {   /* 00acb6b7 CALL 0x8893ae */
        c->r[4] -= 4; wr32(c->r[4], 0xacb6bcu);
        recomp_call(c, 0x8893aeu);
    }
    s3_verify_return(c, 0x00acb6bcu);
    s3_instruction(c, 0x00acb6bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00acb6bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acb6bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acb6bd RET */
}
void fn_00acb6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb6c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb6c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb6cbu, 5u, 0xff93857ae9ull, 0x0ull);
    c->eip = 0xacb6cbu; recomp_jump(c, 0x403c4au); return;  /* 00acb6cb JMP 0x403c4a */
}
void fn_00acb6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb6d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb6d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb6d3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00acb6d3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00acb6d6u, 5u, 0xffdbf7f1e9ull, 0x0ull);
    c->eip = 0xacb6d6u; recomp_jump(c, 0x88aeccu); return;  /* 00acb6d6 JMP 0x88aecc */
}
void fn_00acb6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb6e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb6e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb6ebu, 5u, 0xff93855ae9ull, 0x0ull);
    c->eip = 0xacb6ebu; recomp_jump(c, 0x403c4au); return;  /* 00acb6eb JMP 0x403c4a */
}
void fn_00acb6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb6f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb6f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb6f3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb6f3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb6f6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00acb6f6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00acb6f9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acb6f9 NEG ECX */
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
    s3_instruction(c, 0x00acb6fbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00acb6fb SBB ECX,ECX */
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
    s3_instruction(c, 0x00acb6fdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00acb6fd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb6ffu, 5u, 0xffdbf7c8e9ull, 0x0ull);
    c->eip = 0xacb6ffu; recomp_jump(c, 0x88aeccu); return;  /* 00acb6ff JMP 0x88aecc */
}
void fn_00acb710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb710u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb710 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb713u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00acb713 ADD ECX,0xc */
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
    s3_instruction(c, 0x00acb716u, 5u, 0xff93abc4e9ull, 0x0ull);
    c->eip = 0xacb716u; recomp_jump(c, 0x4062dfu); return;  /* 00acb716 JMP 0x4062df */
}
void fn_00acb71b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb71bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb71b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb71eu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00acb71e ADD ECX,0x10 */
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
    s3_instruction(c, 0x00acb721u, 5u, 0xff93abb9e9ull, 0x0ull);
    c->eip = 0xacb721u; recomp_jump(c, 0x4062dfu); return;  /* 00acb721 JMP 0x4062df */
}
void fn_00acb726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb726u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb726 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb729u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00acb729 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00acb72cu, 5u, 0xff93abaee9ull, 0x0ull);
    c->eip = 0xacb72cu; recomp_jump(c, 0x4062dfu); return;  /* 00acb72c JMP 0x4062df */
}
void fn_00acb731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb731u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb731 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb734u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00acb734 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00acb737u, 5u, 0xff93aba3e9ull, 0x0ull);
    c->eip = 0xacb737u; recomp_jump(c, 0x4062dfu); return;  /* 00acb737 JMP 0x4062df */
}
void fn_00acb73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb73cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb73c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb73fu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00acb73f ADD ECX,0x1c */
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
    s3_instruction(c, 0x00acb742u, 5u, 0xff9a80b2e9ull, 0x0ull);
    c->eip = 0xacb742u; recomp_jump(c, 0x4737f9u); return;  /* 00acb742 JMP 0x4737f9 */
}
void fn_00acb747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb747u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb747 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb74au, 3u, 0x20c183ull, 0x0ull);
    {   /* 00acb74a ADD ECX,0x20 */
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
    s3_instruction(c, 0x00acb74du, 5u, 0xff98bac2e9ull, 0x0ull);
    c->eip = 0xacb74du; recomp_jump(c, 0x457214u); return;  /* 00acb74d JMP 0x457214 */
}
void fn_00acb752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb752u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb752 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb755u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00acb755 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00acb758u, 5u, 0xff997d3ae9ull, 0x0ull);
    c->eip = 0xacb758u; recomp_jump(c, 0x463497u); return;  /* 00acb758 JMP 0x463497 */
}
void fn_00acb75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb75du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb75d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb760u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00acb760 ADD ECX,0x34 */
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
    s3_instruction(c, 0x00acb763u, 5u, 0xff93ab77e9ull, 0x0ull);
    c->eip = 0xacb763u; recomp_jump(c, 0x4062dfu); return;  /* 00acb763 JMP 0x4062df */
}
void fn_00acb768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb768u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb768 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb76bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 00acb76b ADD ECX,0x38 */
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
    s3_instruction(c, 0x00acb76eu, 5u, 0xff9a8086e9ull, 0x0ull);
    c->eip = 0xacb76eu; recomp_jump(c, 0x4737f9u); return;  /* 00acb76e JMP 0x4737f9 */
}
void fn_00acb773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb773u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb773 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb776u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00acb776 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00acb779u, 5u, 0xff98ba96e9ull, 0x0ull);
    c->eip = 0xacb779u; recomp_jump(c, 0x457214u); return;  /* 00acb779 JMP 0x457214 */
}
void fn_00acb788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb788u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb788 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb78bu, 5u, 0xffdbda46e9ull, 0x0ull);
    c->eip = 0xacb78bu; recomp_jump(c, 0x8891d6u); return;  /* 00acb78b JMP 0x8891d6 */
}
void fn_00acb79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb79cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acb79c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb79fu, 5u, 0xff9379e7e9ull, 0x0ull);
    c->eip = 0xacb79fu; recomp_jump(c, 0x40318bu); return;  /* 00acb79f JMP 0x40318b */
}
void fn_00acb7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb7b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acb7b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb7b3u, 5u, 0xff9379d3e9ull, 0x0ull);
    c->eip = 0xacb7b3u; recomp_jump(c, 0x40318bu); return;  /* 00acb7b3 JMP 0x40318b */
}
void fn_00acb7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb7c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acb7c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acb7c7u, 5u, 0xffdbd27ce9ull, 0x0ull);
    c->eip = 0xacb7c7u; recomp_jump(c, 0x888a48u); return;  /* 00acb7c7 JMP 0x888a48 */
}
void fn_00acb7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb7d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acb7d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acb7dbu, 5u, 0xffdbd268e9ull, 0x0ull);
    c->eip = 0xacb7dbu; recomp_jump(c, 0x888a48u); return;  /* 00acb7db JMP 0x888a48 */
}
void fn_00acb7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb7e0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acb7e0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb7e3u, 5u, 0xffdbd260e9ull, 0x0ull);
    c->eip = 0xacb7e3u; recomp_jump(c, 0x888a48u); return;  /* 00acb7e3 JMP 0x888a48 */
}
void fn_00acb7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb7f4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00acb7f4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00acb7f7u, 5u, 0xffdbd24ce9ull, 0x0ull);
    c->eip = 0xacb7f7u; recomp_jump(c, 0x888a48u); return;  /* 00acb7f7 JMP 0x888a48 */
}
void fn_00acb7fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb7fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acb7fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb7ffu, 5u, 0xffdbd244e9ull, 0x0ull);
    c->eip = 0xacb7ffu; recomp_jump(c, 0x888a48u); return;  /* 00acb7ff JMP 0x888a48 */
}
void fn_00acb810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb810u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acb810 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acb813u, 5u, 0xffdbd230e9ull, 0x0ull);
    c->eip = 0xacb813u; recomp_jump(c, 0x888a48u); return;  /* 00acb813 JMP 0x888a48 */
}
void fn_00acb824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb824u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00acb824 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00acb827u, 5u, 0xffdc3879e9ull, 0x0ull);
    c->eip = 0xacb827u; recomp_jump(c, 0x88f0a5u); return;  /* 00acb827 JMP 0x88f0a5 */
}
void fn_00acb82c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb82cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acb82c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acb82fu, 5u, 0xffd79e20e9ull, 0x0ull);
    c->eip = 0xacb82fu; recomp_jump(c, 0x845654u); return;  /* 00acb82f JMP 0x845654 */
}
void fn_00acb834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb834u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00acb834 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acb837u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acb837 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acb83au, 5u, 0xffe60a33e9ull, 0x0ull);
    c->eip = 0xacb83au; recomp_jump(c, 0x92c272u); return;  /* 00acb83a JMP 0x92c272 */
}
void fn_00acb83f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb83fu, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00acb83f MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acb842u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00acb842 ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb848u, 5u, 0xff936de1e9ull, 0x0ull);
    c->eip = 0xacb848u; recomp_jump(c, 0x40262eu); return;  /* 00acb848 JMP 0x40262e */
}
void fn_00acb84d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb84du, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00acb84d MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acb850u, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00acb850 ADD ECX,0x5c4 */
        uint32_t a_ = c->r[1], b_ = 0x5c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb856u, 5u, 0xff948d6be9ull, 0x0ull);
    c->eip = 0xacb856u; recomp_jump(c, 0x4145c6u); return;  /* 00acb856 JMP 0x4145c6 */
}
void fn_00acb85b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb85bu, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00acb85b MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acb85eu, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00acb85e ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb864u, 5u, 0xffdc383ce9ull, 0x0ull);
    c->eip = 0xacb864u; recomp_jump(c, 0x88f0a5u); return;  /* 00acb864 JMP 0x88f0a5 */
}
void fn_00acb869(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb869u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00acb869 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acb86cu, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00acb86c ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb872u, 5u, 0xffd79ddde9ull, 0x0ull);
    c->eip = 0xacb872u; recomp_jump(c, 0x845654u); return;  /* 00acb872 JMP 0x845654 */
}
void fn_00acb877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb877u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00acb877 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00acb87du, 5u, 0xff9380a1e9ull, 0x0ull);
    c->eip = 0xacb87du; recomp_jump(c, 0x403923u); return;  /* 00acb87d JMP 0x403923 */
}
void fn_00acb882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb882u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00acb882 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00acb885u, 5u, 0xff938099e9ull, 0x0ull);
    c->eip = 0xacb885u; recomp_jump(c, 0x403923u); return;  /* 00acb885 JMP 0x403923 */
}
void fn_00acb88a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb88au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb88a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb88du, 5u, 0xff937b02e9ull, 0x0ull);
    c->eip = 0xacb88du; recomp_jump(c, 0x403394u); return;  /* 00acb88d JMP 0x403394 */
}
void fn_00acb892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb892u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00acb892 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00acb898u, 5u, 0xff938086e9ull, 0x0ull);
    c->eip = 0xacb898u; recomp_jump(c, 0x403923u); return;  /* 00acb898 JMP 0x403923 */
}
void fn_00acb89d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb89du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acb89d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acb8a0u, 5u, 0xff936d89e9ull, 0x0ull);
    c->eip = 0xacb8a0u; recomp_jump(c, 0x40262eu); return;  /* 00acb8a0 JMP 0x40262e */
}
void fn_00acb8a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb8a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb8a8u, 5u, 0xff937ae7e9ull, 0x0ull);
    c->eip = 0xacb8a8u; recomp_jump(c, 0x403394u); return;  /* 00acb8a8 JMP 0x403394 */
}
void fn_00acb8ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8adu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acb8ad LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acb8b3u, 5u, 0xff93806be9ull, 0x0ull);
    c->eip = 0xacb8b3u; recomp_jump(c, 0x403923u); return;  /* 00acb8b3 JMP 0x403923 */
}
void fn_00acb8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8b8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acb8b8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acb8bbu, 5u, 0xff936d6ee9ull, 0x0ull);
    c->eip = 0xacb8bbu; recomp_jump(c, 0x40262eu); return;  /* 00acb8bb JMP 0x40262e */
}
void fn_00acb8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb8c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb8c3u, 5u, 0xff937acce9ull, 0x0ull);
    c->eip = 0xacb8c3u; recomp_jump(c, 0x403394u); return;  /* 00acb8c3 JMP 0x403394 */
}
void fn_00acb8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8c8u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00acb8c8 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00acb8ceu, 5u, 0xff938050e9ull, 0x0ull);
    c->eip = 0xacb8ceu; recomp_jump(c, 0x403923u); return;  /* 00acb8ce JMP 0x403923 */
}
void fn_00acb8d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8d3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acb8d3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acb8d6u, 5u, 0xff936d83e9ull, 0x0ull);
    c->eip = 0xacb8d6u; recomp_jump(c, 0x40265eu); return;  /* 00acb8d6 JMP 0x40265e */
}
void fn_00acb8db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8dbu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acb8db LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acb8deu, 5u, 0xff938040e9ull, 0x0ull);
    c->eip = 0xacb8deu; recomp_jump(c, 0x403923u); return;  /* 00acb8de JMP 0x403923 */
}
void fn_00acb8e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8e3u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acb8e3 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acb8e6u, 5u, 0xff938038e9ull, 0x0ull);
    c->eip = 0xacb8e6u; recomp_jump(c, 0x403923u); return;  /* 00acb8e6 JMP 0x403923 */
}
void fn_00acb8eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb8eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb8eeu, 5u, 0xff937aa1e9ull, 0x0ull);
    c->eip = 0xacb8eeu; recomp_jump(c, 0x403394u); return;  /* 00acb8ee JMP 0x403394 */
}
void fn_00acb8f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8f3u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00acb8f3 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00acb8f9u, 5u, 0xff938025e9ull, 0x0ull);
    c->eip = 0xacb8f9u; recomp_jump(c, 0x403923u); return;  /* 00acb8f9 JMP 0x403923 */
}
void fn_00acb8fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb8feu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acb8fe LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acb901u, 5u, 0xff936d28e9ull, 0x0ull);
    c->eip = 0xacb901u; recomp_jump(c, 0x40262eu); return;  /* 00acb901 JMP 0x40262e */
}
void fn_00acb906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb906u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb906 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb909u, 5u, 0xff937a86e9ull, 0x0ull);
    c->eip = 0xacb909u; recomp_jump(c, 0x403394u); return;  /* 00acb909 JMP 0x403394 */
}
void fn_00acb90e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb90eu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00acb90e LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00acb914u, 5u, 0xff93800ae9ull, 0x0ull);
    c->eip = 0xacb914u; recomp_jump(c, 0x403923u); return;  /* 00acb914 JMP 0x403923 */
}
void fn_00acb919(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb919u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acb919 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acb91cu, 5u, 0xff936d0de9ull, 0x0ull);
    c->eip = 0xacb91cu; recomp_jump(c, 0x40262eu); return;  /* 00acb91c JMP 0x40262e */
}
void fn_00acb921(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb921u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb921 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb924u, 5u, 0xff937a6be9ull, 0x0ull);
    c->eip = 0xacb924u; recomp_jump(c, 0x403394u); return;  /* 00acb924 JMP 0x403394 */
}
void fn_00acb929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb929u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acb929 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acb92cu, 5u, 0xff937ff2e9ull, 0x0ull);
    c->eip = 0xacb92cu; recomp_jump(c, 0x403923u); return;  /* 00acb92c JMP 0x403923 */
}
void fn_00acb931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb931u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb931 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb934u, 5u, 0xff937a5be9ull, 0x0ull);
    c->eip = 0xacb934u; recomp_jump(c, 0x403394u); return;  /* 00acb934 JMP 0x403394 */
}
void fn_00acb939(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb939u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acb939 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acb93cu, 5u, 0xff937fe2e9ull, 0x0ull);
    c->eip = 0xacb93cu; recomp_jump(c, 0x403923u); return;  /* 00acb93c JMP 0x403923 */
}
void fn_00acb941(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb941u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb941 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb944u, 5u, 0xff937a4be9ull, 0x0ull);
    c->eip = 0xacb944u; recomp_jump(c, 0x403394u); return;  /* 00acb944 JMP 0x403394 */
}
void fn_00acb949(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb949u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acb949 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acb94cu, 5u, 0xff937fd2e9ull, 0x0ull);
    c->eip = 0xacb94cu; recomp_jump(c, 0x403923u); return;  /* 00acb94c JMP 0x403923 */
}
void fn_00acb951(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb951u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acb951 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acb954u, 5u, 0xff948c10e9ull, 0x0ull);
    c->eip = 0xacb954u; recomp_jump(c, 0x414569u); return;  /* 00acb954 JMP 0x414569 */
}
void fn_00acb964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb964u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb964 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb967u, 5u, 0xffe60906e9ull, 0x0ull);
    c->eip = 0xacb967u; recomp_jump(c, 0x92c272u); return;  /* 00acb967 JMP 0x92c272 */
}
void fn_00acb96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb96cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb96c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb96fu, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00acb96f ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00acb975u, 5u, 0xff936cb4e9ull, 0x0ull);
    c->eip = 0xacb975u; recomp_jump(c, 0x40262eu); return;  /* 00acb975 JMP 0x40262e */
}
void fn_00acb97a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb97au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb97a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb97du, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00acb97d ADD ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb983u, 5u, 0xff948c3ee9ull, 0x0ull);
    c->eip = 0xacb983u; recomp_jump(c, 0x4145c6u); return;  /* 00acb983 JMP 0x4145c6 */
}
void fn_00acb988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb988u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acb988 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb98bu, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00acb98b ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acb991u, 5u, 0xffdc370fe9ull, 0x0ull);
    c->eip = 0xacb991u; recomp_jump(c, 0x88f0a5u); return;  /* 00acb991 JMP 0x88f0a5 */
}
void fn_00acb9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9a0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acb9a0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acb9a3u, 5u, 0xff9379ece9ull, 0x0ull);
    c->eip = 0xacb9a3u; recomp_jump(c, 0x403394u); return;  /* 00acb9a3 JMP 0x403394 */
}
void fn_00acb9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9a8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acb9a8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acb9abu, 5u, 0xff937f73e9ull, 0x0ull);
    c->eip = 0xacb9abu; recomp_jump(c, 0x403923u); return;  /* 00acb9ab JMP 0x403923 */
}
void fn_00acb9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acb9b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acb9b3u, 5u, 0xff936c76e9ull, 0x0ull);
    c->eip = 0xacb9b3u; recomp_jump(c, 0x40262eu); return;  /* 00acb9b3 JMP 0x40262e */
}
void fn_00acb9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acb9b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acb9bbu, 5u, 0xff948c06e9ull, 0x0ull);
    c->eip = 0xacb9bbu; recomp_jump(c, 0x4145c6u); return;  /* 00acb9bb JMP 0x4145c6 */
}
void fn_00acb9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9c0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acb9c0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acb9c3u, 5u, 0xff948bfee9ull, 0x0ull);
    c->eip = 0xacb9c3u; recomp_jump(c, 0x4145c6u); return;  /* 00acb9c3 JMP 0x4145c6 */
}
void fn_00acb9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acb9c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acb9cbu, 5u, 0xff948bf6e9ull, 0x0ull);
    c->eip = 0xacb9cbu; recomp_jump(c, 0x4145c6u); return;  /* 00acb9cb JMP 0x4145c6 */
}
void fn_00acb9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9d0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00acb9d0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acb9d3u, 5u, 0xff948beee9ull, 0x0ull);
    c->eip = 0xacb9d3u; recomp_jump(c, 0x4145c6u); return;  /* 00acb9d3 JMP 0x4145c6 */
}
void fn_00acb9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9d8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acb9d8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acb9dbu, 5u, 0xff937f43e9ull, 0x0ull);
    c->eip = 0xacb9dbu; recomp_jump(c, 0x403923u); return;  /* 00acb9db JMP 0x403923 */
}
void fn_00acb9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9e0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acb9e0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acb9e3u, 5u, 0xff937f3be9ull, 0x0ull);
    c->eip = 0xacb9e3u; recomp_jump(c, 0x403923u); return;  /* 00acb9e3 JMP 0x403923 */
}
void fn_00acb9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acb9e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acb9ebu, 5u, 0xff936c6ee9ull, 0x0ull);
    c->eip = 0xacb9ebu; recomp_jump(c, 0x40265eu); return;  /* 00acb9eb JMP 0x40265e */
}
void fn_00acb9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acb9fcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acb9fc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acb9ffu, 5u, 0xff937990e9ull, 0x0ull);
    c->eip = 0xacb9ffu; recomp_jump(c, 0x403394u); return;  /* 00acb9ff JMP 0x403394 */
}
void fn_00acba04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba04u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acba04 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acba07u, 5u, 0xff937f17e9ull, 0x0ull);
    c->eip = 0xacba07u; recomp_jump(c, 0x403923u); return;  /* 00acba07 JMP 0x403923 */
}
void fn_00acba0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acba0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acba0fu, 5u, 0xff936c1ae9ull, 0x0ull);
    c->eip = 0xacba0fu; recomp_jump(c, 0x40262eu); return;  /* 00acba0f JMP 0x40262e */
}
void fn_00acba14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba14u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acba14 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acba17u, 5u, 0xff948baae9ull, 0x0ull);
    c->eip = 0xacba17u; recomp_jump(c, 0x4145c6u); return;  /* 00acba17 JMP 0x4145c6 */
}
void fn_00acba1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba1cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acba1c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acba1fu, 5u, 0xff948ba2e9ull, 0x0ull);
    c->eip = 0xacba1fu; recomp_jump(c, 0x4145c6u); return;  /* 00acba1f JMP 0x4145c6 */
}
void fn_00acba24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba24u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acba24 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acba27u, 5u, 0xff937ef7e9ull, 0x0ull);
    c->eip = 0xacba27u; recomp_jump(c, 0x403923u); return;  /* 00acba27 JMP 0x403923 */
}
void fn_00acba2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba2cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acba2c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acba2fu, 5u, 0xff937eefe9ull, 0x0ull);
    c->eip = 0xacba2fu; recomp_jump(c, 0x403923u); return;  /* 00acba2f JMP 0x403923 */
}
void fn_00acba34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba34u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acba34 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acba37u, 5u, 0xff936c22e9ull, 0x0ull);
    c->eip = 0xacba37u; recomp_jump(c, 0x40265eu); return;  /* 00acba37 JMP 0x40265e */
}
void fn_00acba3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba3cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acba3c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acba3fu, 5u, 0xff936c1ae9ull, 0x0ull);
    c->eip = 0xacba3fu; recomp_jump(c, 0x40265eu); return;  /* 00acba3f JMP 0x40265e */
}
void fn_00acba50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba50u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acba50 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acba53u, 5u, 0xff93793ce9ull, 0x0ull);
    c->eip = 0xacba53u; recomp_jump(c, 0x403394u); return;  /* 00acba53 JMP 0x403394 */
}
void fn_00acba58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba58u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acba58 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acba5bu, 5u, 0xff937ec3e9ull, 0x0ull);
    c->eip = 0xacba5bu; recomp_jump(c, 0x403923u); return;  /* 00acba5b JMP 0x403923 */
}
void fn_00acba60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acba60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acba63u, 5u, 0xff936bc6e9ull, 0x0ull);
    c->eip = 0xacba63u; recomp_jump(c, 0x40262eu); return;  /* 00acba63 JMP 0x40262e */
}
void fn_00acba68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba68u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acba68 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acba6bu, 5u, 0xff937924e9ull, 0x0ull);
    c->eip = 0xacba6bu; recomp_jump(c, 0x403394u); return;  /* 00acba6b JMP 0x403394 */
}
void fn_00acba70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba70u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acba70 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acba73u, 5u, 0xff937eabe9ull, 0x0ull);
    c->eip = 0xacba73u; recomp_jump(c, 0x403923u); return;  /* 00acba73 JMP 0x403923 */
}
void fn_00acba78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba78u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acba78 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acba7bu, 5u, 0xff948ae9e9ull, 0x0ull);
    c->eip = 0xacba7bu; recomp_jump(c, 0x414569u); return;  /* 00acba7b JMP 0x414569 */
}
void fn_00acba80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba80u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acba80 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acba83u, 5u, 0xff93790ce9ull, 0x0ull);
    c->eip = 0xacba83u; recomp_jump(c, 0x403394u); return;  /* 00acba83 JMP 0x403394 */
}
void fn_00acba88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acba88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acba8bu, 5u, 0xff936b9ee9ull, 0x0ull);
    c->eip = 0xacba8bu; recomp_jump(c, 0x40262eu); return;  /* 00acba8b JMP 0x40262e */
}
void fn_00acba90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acba90u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acba90 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acba93u, 5u, 0xff937e8be9ull, 0x0ull);
    c->eip = 0xacba93u; recomp_jump(c, 0x403923u); return;  /* 00acba93 JMP 0x403923 */
}
void fn_00acbaa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbaa4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbaa4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbaa7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acbaa7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acbaaau, 5u, 0xffe607c3e9ull, 0x0ull);
    c->eip = 0xacbaaau; recomp_jump(c, 0x92c272u); return;  /* 00acbaaa JMP 0x92c272 */
}
void fn_00acbaaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbaafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbaaf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbab2u, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00acbab2 ADD ECX,0x5d4 */
        uint32_t a_ = c->r[1], b_ = 0x5d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbab8u, 5u, 0xffdc35e8e9ull, 0x0ull);
    c->eip = 0xacbab8u; recomp_jump(c, 0x88f0a5u); return;  /* 00acbab8 JMP 0x88f0a5 */
}
void fn_00acbabd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbabdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbabd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbac0u, 6u, 0x5dcc181ull, 0x0ull);
    {   /* 00acbac0 ADD ECX,0x5dc */
        uint32_t a_ = c->r[1], b_ = 0x5dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbac6u, 5u, 0xffdc363be9ull, 0x0ull);
    c->eip = 0xacbac6u; recomp_jump(c, 0x88f106u); return;  /* 00acbac6 JMP 0x88f106 */
}
void fn_00acbacb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbacbu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00acbacb PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbad0u, 2u, 0x46aull, 0x0ull);
    {   /* 00acbad0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbad2u, 2u, 0x46aull, 0x0ull);
    {   /* 00acbad2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbad4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbad4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbad7u, 5u, 0x5e405ull, 0x0ull);
    {   /* 00acbad7 ADD EAX,0x5e4 */
        uint32_t a_ = c->r[0], b_ = 0x5e4u;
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
    s3_instruction(c, 0x00acbadcu, 1u, 0x50ull, 0x0ull);
    {   /* 00acbadc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbaddu, 5u, 0xfff955b6e8ull, 0x0ull);
    {   /* 00acbadd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacbae2u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acbae2u);
    s3_instruction(c, 0x00acbae2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acbae2 RET */
}
void fn_00acbae3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbae3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acbae3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acbae6u, 5u, 0xffdc35bae9ull, 0x0ull);
    c->eip = 0xacbae6u; recomp_jump(c, 0x88f0a5u); return;  /* 00acbae6 JMP 0x88f0a5 */
}
void fn_00acbaf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbaf8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbaf8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbafbu, 5u, 0xffe60772e9ull, 0x0ull);
    c->eip = 0xacbafbu; recomp_jump(c, 0x92c272u); return;  /* 00acbafb JMP 0x92c272 */
}
void fn_00acbb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbb00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbb03u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00acbb03 ADD ECX,0x5cc */
        uint32_t a_ = c->r[1], b_ = 0x5ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbb09u, 5u, 0xffdc3597e9ull, 0x0ull);
    c->eip = 0xacbb09u; recomp_jump(c, 0x88f0a5u); return;  /* 00acbb09 JMP 0x88f0a5 */
}
void fn_00acbb0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb0eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbb0e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbb11u, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00acbb11 ADD ECX,0x5d4 */
        uint32_t a_ = c->r[1], b_ = 0x5d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbb17u, 5u, 0xffdc35eae9ull, 0x0ull);
    c->eip = 0xacbb17u; recomp_jump(c, 0x88f106u); return;  /* 00acbb17 JMP 0x88f106 */
}
void fn_00acbb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb28u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acbb28 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acbb2bu, 5u, 0xff937df3e9ull, 0x0ull);
    c->eip = 0xacbb2bu; recomp_jump(c, 0x403923u); return;  /* 00acbb2b JMP 0x403923 */
}
void fn_00acbb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb30u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acbb30 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acbb33u, 5u, 0xff937debe9ull, 0x0ull);
    c->eip = 0xacbb33u; recomp_jump(c, 0x403923u); return;  /* 00acbb33 JMP 0x403923 */
}
void fn_00acbb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb38u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acbb38 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acbb3bu, 5u, 0xff937854e9ull, 0x0ull);
    c->eip = 0xacbb3bu; recomp_jump(c, 0x403394u); return;  /* 00acbb3b JMP 0x403394 */
}
void fn_00acbb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb40u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00acbb40 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00acbb46u, 5u, 0xff937dd8e9ull, 0x0ull);
    c->eip = 0xacbb46u; recomp_jump(c, 0x403923u); return;  /* 00acbb46 JMP 0x403923 */
}
void fn_00acbb4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb4bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acbb4b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acbb4eu, 5u, 0xff936adbe9ull, 0x0ull);
    c->eip = 0xacbb4eu; recomp_jump(c, 0x40262eu); return;  /* 00acbb4e JMP 0x40262e */
}
void fn_00acbb53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb53u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acbb53 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acbb56u, 5u, 0xff937839e9ull, 0x0ull);
    c->eip = 0xacbb56u; recomp_jump(c, 0x403394u); return;  /* 00acbb56 JMP 0x403394 */
}
void fn_00acbb5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb5bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acbb5b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acbb5eu, 5u, 0xff937dc0e9ull, 0x0ull);
    c->eip = 0xacbb5eu; recomp_jump(c, 0x403923u); return;  /* 00acbb5e JMP 0x403923 */
}
void fn_00acbb63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb63u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acbb63 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acbb66u, 5u, 0xff936ac3e9ull, 0x0ull);
    c->eip = 0xacbb66u; recomp_jump(c, 0x40262eu); return;  /* 00acbb66 JMP 0x40262e */
}
void fn_00acbb6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acbb6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acbb6eu, 5u, 0xff937821e9ull, 0x0ull);
    c->eip = 0xacbb6eu; recomp_jump(c, 0x403394u); return;  /* 00acbb6e JMP 0x403394 */
}
void fn_00acbb73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb73u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acbb73 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acbb76u, 5u, 0xff937da8e9ull, 0x0ull);
    c->eip = 0xacbb76u; recomp_jump(c, 0x403923u); return;  /* 00acbb76 JMP 0x403923 */
}
void fn_00acbb7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb7bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acbb7b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acbb7eu, 5u, 0xff937811e9ull, 0x0ull);
    c->eip = 0xacbb7eu; recomp_jump(c, 0x403394u); return;  /* 00acbb7e JMP 0x403394 */
}
void fn_00acbb83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb83u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acbb83 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acbb86u, 5u, 0xff937d98e9ull, 0x0ull);
    c->eip = 0xacbb86u; recomp_jump(c, 0x403923u); return;  /* 00acbb86 JMP 0x403923 */
}
void fn_00acbb8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb8bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acbb8b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acbb8eu, 5u, 0xff936a9be9ull, 0x0ull);
    c->eip = 0xacbb8eu; recomp_jump(c, 0x40262eu); return;  /* 00acbb8e JMP 0x40262e */
}
void fn_00acbb93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb93u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acbb93 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acbb96u, 5u, 0xff9377f9e9ull, 0x0ull);
    c->eip = 0xacbb96u; recomp_jump(c, 0x403394u); return;  /* 00acbb96 JMP 0x403394 */
}
void fn_00acbb9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbb9bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00acbb9b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00acbba1u, 5u, 0xff937d7de9ull, 0x0ull);
    c->eip = 0xacbba1u; recomp_jump(c, 0x403923u); return;  /* 00acbba1 JMP 0x403923 */
}
void fn_00acbba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbba6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acbba6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbba9u, 5u, 0xff936a64e8ull, 0x0ull);
    {   /* 00acbba9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacbbaeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acbbaeu);
    s3_instruction(c, 0x00acbbaeu, 1u, 0x59ull, 0x0ull);
    {   /* 00acbbae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acbbafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acbbaf RET */
}
void fn_00acbbb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbbb0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acbbb0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acbbb3u, 5u, 0xffdc34ede9ull, 0x0ull);
    c->eip = 0xacbbb3u; recomp_jump(c, 0x88f0a5u); return;  /* 00acbbb3 JMP 0x88f0a5 */
}
void fn_00acbbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbbc4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acbbc4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acbbc7u, 5u, 0xff937d57e9ull, 0x0ull);
    c->eip = 0xacbbc7u; recomp_jump(c, 0x403923u); return;  /* 00acbbc7 JMP 0x403923 */
}
void fn_00acbbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbbccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acbbcc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acbbcfu, 5u, 0xff937d4fe9ull, 0x0ull);
    c->eip = 0xacbbcfu; recomp_jump(c, 0x403923u); return;  /* 00acbbcf JMP 0x403923 */
}
void fn_00acbbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbbd4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acbbd4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acbbd7u, 5u, 0xff9489eae9ull, 0x0ull);
    c->eip = 0xacbbd7u; recomp_jump(c, 0x4145c6u); return;  /* 00acbbd7 JMP 0x4145c6 */
}
void fn_00acbbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbbdcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acbbdc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acbbdfu, 5u, 0xff948959e9ull, 0x0ull);
    c->eip = 0xacbbdfu; recomp_jump(c, 0x41453du); return;  /* 00acbbdf JMP 0x41453d */
}
void fn_00acbbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbbe4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbbe4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbbe7u, 5u, 0xff9489dae9ull, 0x0ull);
    c->eip = 0xacbbe7u; recomp_jump(c, 0x4145c6u); return;  /* 00acbbe7 JMP 0x4145c6 */
}
void fn_00acbbf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbbf8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acbbf8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acbbfbu, 5u, 0xff948969e9ull, 0x0ull);
    c->eip = 0xacbbfbu; recomp_jump(c, 0x414569u); return;  /* 00acbbfb JMP 0x414569 */
}
void fn_00acbc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc00u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acbc00 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acbc03u, 5u, 0xff937d1be9ull, 0x0ull);
    c->eip = 0xacbc03u; recomp_jump(c, 0x403923u); return;  /* 00acbc03 JMP 0x403923 */
}
void fn_00acbc08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc08u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acbc08 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acbc0bu, 5u, 0xff937d13e9ull, 0x0ull);
    c->eip = 0xacbc0bu; recomp_jump(c, 0x403923u); return;  /* 00acbc0b JMP 0x403923 */
}
void fn_00acbc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc10u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acbc10 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acbc13u, 5u, 0xff937d0be9ull, 0x0ull);
    c->eip = 0xacbc13u; recomp_jump(c, 0x403923u); return;  /* 00acbc13 JMP 0x403923 */
}
void fn_00acbc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc18u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acbc18 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acbc1bu, 5u, 0xff937d03e9ull, 0x0ull);
    c->eip = 0xacbc1bu; recomp_jump(c, 0x403923u); return;  /* 00acbc1b JMP 0x403923 */
}
void fn_00acbc2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acbc2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbc2fu, 5u, 0xff93a6abe9ull, 0x0ull);
    c->eip = 0xacbc2fu; recomp_jump(c, 0x4062dfu); return;  /* 00acbc2f JMP 0x4062df */
}
void fn_00acbc34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc34u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acbc34 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acbc37u, 5u, 0xff93a6a3e9ull, 0x0ull);
    c->eip = 0xacbc37u; recomp_jump(c, 0x4062dfu); return;  /* 00acbc37 JMP 0x4062df */
}
void fn_00acbc3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc3cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00acbc3c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acbc3fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00acbc3f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbc42u, 2u, 0xc085ull, 0x0ull);
    {   /* 00acbc42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbc44u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acbc52; }  /* 00acbc44 JE 0xacbc52 */
    s3_instruction(c, 0x00acbc4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acbc4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acbc4du, 5u, 0xff93a68de9ull, 0x0ull);
    c->eip = 0xacbc4du; recomp_jump(c, 0x4062dfu); return;  /* 00acbc4d JMP 0x4062df */
L_00acbc52: ;
    s3_instruction(c, 0x00acbc52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acbc52 RET */
}
void fn_00acbc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acbc60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acbc63u, 5u, 0xff93a677e9ull, 0x0ull);
    c->eip = 0xacbc63u; recomp_jump(c, 0x4062dfu); return;  /* 00acbc63 JMP 0x4062df */
}
void fn_00acbc68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acbc68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acbc6bu, 5u, 0xff93a66fe9ull, 0x0ull);
    c->eip = 0xacbc6bu; recomp_jump(c, 0x4062dfu); return;  /* 00acbc6b JMP 0x4062df */
}
void fn_00acbc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acbc70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acbc73u, 5u, 0xff93a667e9ull, 0x0ull);
    c->eip = 0xacbc73u; recomp_jump(c, 0x4062dfu); return;  /* 00acbc73 JMP 0x4062df */
}
void fn_00acbc78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acbc78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbc7bu, 5u, 0xff93a65fe9ull, 0x0ull);
    c->eip = 0xacbc7bu; recomp_jump(c, 0x4062dfu); return;  /* 00acbc7b JMP 0x4062df */
}
void fn_00acbc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc80u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acbc80 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acbc83u, 5u, 0xff93a657e9ull, 0x0ull);
    c->eip = 0xacbc83u; recomp_jump(c, 0x4062dfu); return;  /* 00acbc83 JMP 0x4062df */
}
void fn_00acbc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbc94u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acbc94 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbc97u, 5u, 0xffdc3608e8ull, 0x0ull);
    {   /* 00acbc97 CALL 0x88f2a4 */
        c->r[4] -= 4; wr32(c->r[4], 0xacbc9cu);
        recomp_call(c, 0x88f2a4u);
    }
    s3_verify_return(c, 0x00acbc9cu);
    s3_instruction(c, 0x00acbc9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acbc9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acbc9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acbc9d RET */
}
void fn_00acbca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbca8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acbca8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbcabu, 5u, 0xff9374dbe9ull, 0x0ull);
    c->eip = 0xacbcabu; recomp_jump(c, 0x40318bu); return;  /* 00acbcab JMP 0x40318b */
}
void fn_00acbcbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbcbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbcbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbcbfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acbcbf ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acbcc2u, 5u, 0xfff12771e9ull, 0x0ull);
    c->eip = 0xacbcc2u; recomp_jump(c, 0x9de438u); return;  /* 00acbcc2 JMP 0x9de438 */
}
void fn_00acbcc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbcc7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbcc7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbccau, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acbcca ADD ECX,0x74 */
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
    s3_instruction(c, 0x00acbccdu, 5u, 0xff93698ce9ull, 0x0ull);
    c->eip = 0xacbccdu; recomp_jump(c, 0x40265eu); return;  /* 00acbccd JMP 0x40265e */
}
void fn_00acbcd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbcd2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbcd2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbcd5u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00acbcd5 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00acbcd8u, 5u, 0xff93a602e9ull, 0x0ull);
    c->eip = 0xacbcd8u; recomp_jump(c, 0x4062dfu); return;  /* 00acbcd8 JMP 0x4062df */
}
void fn_00acbcdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbcddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbcdd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbce0u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00acbce0 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00acbce3u, 5u, 0xff9a7b11e9ull, 0x0ull);
    c->eip = 0xacbce3u; recomp_jump(c, 0x4737f9u); return;  /* 00acbce3 JMP 0x4737f9 */
}
void fn_00acbce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbce8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbce8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbcebu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00acbceb ADD ECX,0x80 */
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
    s3_instruction(c, 0x00acbcf1u, 5u, 0xff98b51ee9ull, 0x0ull);
    c->eip = 0xacbcf1u; recomp_jump(c, 0x457214u); return;  /* 00acbcf1 JMP 0x457214 */
}
void fn_00acbcf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbcf6u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00acbcf6 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbcfbu, 2u, 0x96aull, 0x0ull);
    {   /* 00acbcfb PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbcfdu, 2u, 0x46aull, 0x0ull);
    {   /* 00acbcfd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbcffu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbcff MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd02u, 5u, 0x9805ull, 0x0ull);
    {   /* 00acbd02 ADD EAX,0x98 */
        uint32_t a_ = c->r[0], b_ = 0x98u;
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
    s3_instruction(c, 0x00acbd07u, 1u, 0x50ull, 0x0ull);
    {   /* 00acbd07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbd08u, 5u, 0xfff9538be8ull, 0x0ull);
    {   /* 00acbd08 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacbd0du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acbd0du);
    s3_instruction(c, 0x00acbd0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acbd0d RET */
}
void fn_00acbd0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd0eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbd0e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd11u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00acbd11 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00acbd17u, 5u, 0xff948821e9ull, 0x0ull);
    c->eip = 0xacbd17u; recomp_jump(c, 0x41453du); return;  /* 00acbd17 JMP 0x41453d */
}
void fn_00acbd1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd1cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbd1c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd1fu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00acbd1f ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00acbd25u, 5u, 0xff94889ce9ull, 0x0ull);
    c->eip = 0xacbd25u; recomp_jump(c, 0x4145c6u); return;  /* 00acbd25 JMP 0x4145c6 */
}
void fn_00acbd2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd2au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbd2a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd2du, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00acbd2d ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00acbd33u, 5u, 0xffe1ae6be9ull, 0x0ull);
    c->eip = 0xacbd33u; recomp_jump(c, 0x8e6ba3u); return;  /* 00acbd33 JMP 0x8e6ba3 */
}
void fn_00acbd38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbd38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd3bu, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00acbd3b ADD ECX,0x5d8 */
        uint32_t a_ = c->r[1], b_ = 0x5d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbd41u, 5u, 0xff95c7b4e9ull, 0x0ull);
    c->eip = 0xacbd41u; recomp_jump(c, 0x4284fau); return;  /* 00acbd41 JMP 0x4284fa */
}
void fn_00acbd46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd46u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acbd46 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acbd49u, 5u, 0xff937646e9ull, 0x0ull);
    c->eip = 0xacbd49u; recomp_jump(c, 0x403394u); return;  /* 00acbd49 JMP 0x403394 */
}
void fn_00acbd4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd4eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acbd4e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acbd51u, 5u, 0xff93763ee9ull, 0x0ull);
    c->eip = 0xacbd51u; recomp_jump(c, 0x403394u); return;  /* 00acbd51 JMP 0x403394 */
}
void fn_00acbd56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd56u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acbd56 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acbd59u, 5u, 0xff937636e9ull, 0x0ull);
    c->eip = 0xacbd59u; recomp_jump(c, 0x403394u); return;  /* 00acbd59 JMP 0x403394 */
}
void fn_00acbd5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd5eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acbd5e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acbd61u, 5u, 0xff95899ee9ull, 0x0ull);
    c->eip = 0xacbd61u; recomp_jump(c, 0x424704u); return;  /* 00acbd61 JMP 0x424704 */
}
void fn_00acbd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbd70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd73u, 5u, 0xfff126c0e9ull, 0x0ull);
    c->eip = 0xacbd73u; recomp_jump(c, 0x9de438u); return;  /* 00acbd73 JMP 0x9de438 */
}
void fn_00acbd78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbd78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd7bu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acbd7b ADD ECX,0x6c */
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
    s3_instruction(c, 0x00acbd7eu, 5u, 0xff9368dbe9ull, 0x0ull);
    c->eip = 0xacbd7eu; recomp_jump(c, 0x40265eu); return;  /* 00acbd7e JMP 0x40265e */
}
void fn_00acbd83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd83u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbd83 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd86u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00acbd86 ADD ECX,0x70 */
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
    s3_instruction(c, 0x00acbd89u, 5u, 0xff93a551e9ull, 0x0ull);
    c->eip = 0xacbd89u; recomp_jump(c, 0x4062dfu); return;  /* 00acbd89 JMP 0x4062df */
}
void fn_00acbd8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd8eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbd8e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd91u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acbd91 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00acbd94u, 5u, 0xff9a7a60e9ull, 0x0ull);
    c->eip = 0xacbd94u; recomp_jump(c, 0x4737f9u); return;  /* 00acbd94 JMP 0x4737f9 */
}
void fn_00acbd99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbd99u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbd99 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbd9cu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00acbd9c ADD ECX,0x78 */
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
    s3_instruction(c, 0x00acbd9fu, 5u, 0xff98b470e9ull, 0x0ull);
    c->eip = 0xacbd9fu; recomp_jump(c, 0x457214u); return;  /* 00acbd9f JMP 0x457214 */
}
void fn_00acbda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbda4u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00acbda4 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbda9u, 2u, 0x96aull, 0x0ull);
    {   /* 00acbda9 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbdabu, 2u, 0x46aull, 0x0ull);
    {   /* 00acbdab PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbdadu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbdad MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbdb0u, 5u, 0x9005ull, 0x0ull);
    {   /* 00acbdb0 ADD EAX,0x90 */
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
    s3_instruction(c, 0x00acbdb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00acbdb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbdb6u, 5u, 0xfff952dde8ull, 0x0ull);
    {   /* 00acbdb6 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacbdbbu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acbdbbu);
    s3_instruction(c, 0x00acbdbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acbdbb RET */
}
void fn_00acbdbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbdbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbdbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbdbfu, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00acbdbf ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00acbdc5u, 5u, 0xff948773e9ull, 0x0ull);
    c->eip = 0xacbdc5u; recomp_jump(c, 0x41453du); return;  /* 00acbdc5 JMP 0x41453d */
}
void fn_00acbdca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbdcau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbdca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbdcdu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00acbdcd ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00acbdd3u, 5u, 0xff9487eee9ull, 0x0ull);
    c->eip = 0xacbdd3u; recomp_jump(c, 0x4145c6u); return;  /* 00acbdd3 JMP 0x4145c6 */
}
void fn_00acbdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbdd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbdd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbddbu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00acbddb ADD ECX,0xbc */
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
    s3_instruction(c, 0x00acbde1u, 5u, 0xffe1adbde9ull, 0x0ull);
    c->eip = 0xacbde1u; recomp_jump(c, 0x8e6ba3u); return;  /* 00acbde1 JMP 0x8e6ba3 */
}
void fn_00acbde6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbde6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acbde6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbde9u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00acbde9 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbdefu, 5u, 0xff95c706e9ull, 0x0ull);
    c->eip = 0xacbdefu; recomp_jump(c, 0x4284fau); return;  /* 00acbdef JMP 0x4284fa */
}
void fn_00acbdf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbdf4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acbdf4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acbdf7u, 5u, 0xff958908e9ull, 0x0ull);
    c->eip = 0xacbdf7u; recomp_jump(c, 0x424704u); return;  /* 00acbdf7 JMP 0x424704 */
}
void fn_00acbe08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe08u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acbe08 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acbe0bu, 5u, 0xff937b13e9ull, 0x0ull);
    c->eip = 0xacbe0bu; recomp_jump(c, 0x403923u); return;  /* 00acbe0b JMP 0x403923 */
}
void fn_00acbe10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe10u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acbe10 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acbe13u, 5u, 0xff937b0be9ull, 0x0ull);
    c->eip = 0xacbe13u; recomp_jump(c, 0x403923u); return;  /* 00acbe13 JMP 0x403923 */
}
void fn_00acbe18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acbe18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbe1bu, 5u, 0xff9487a6e9ull, 0x0ull);
    c->eip = 0xacbe1bu; recomp_jump(c, 0x4145c6u); return;  /* 00acbe1b JMP 0x4145c6 */
}
void fn_00acbe20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acbe20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acbe23u, 5u, 0xff94879ee9ull, 0x0ull);
    c->eip = 0xacbe23u; recomp_jump(c, 0x4145c6u); return;  /* 00acbe23 JMP 0x4145c6 */
}
void fn_00acbe28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe28u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acbe28 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acbe2bu, 5u, 0xff937af3e9ull, 0x0ull);
    c->eip = 0xacbe2bu; recomp_jump(c, 0x403923u); return;  /* 00acbe2b JMP 0x403923 */
}
void fn_00acbe30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe30u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acbe30 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acbe33u, 5u, 0xff959d05e9ull, 0x0ull);
    c->eip = 0xacbe33u; recomp_jump(c, 0x425b3du); return;  /* 00acbe33 JMP 0x425b3d */
}
void fn_00acbe38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe38u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acbe38 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acbe3bu, 5u, 0xff93681ee9ull, 0x0ull);
    c->eip = 0xacbe3bu; recomp_jump(c, 0x40265eu); return;  /* 00acbe3b JMP 0x40265e */
}
void fn_00acbe40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe40u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00acbe40 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acbe43u, 5u, 0xff9367cae8ull, 0x0ull);
    {   /* 00acbe43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacbe48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acbe48u);
    s3_instruction(c, 0x00acbe48u, 1u, 0x59ull, 0x0ull);
    {   /* 00acbe48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acbe49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acbe49 RET */
}
void fn_00acbe4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe4au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acbe4a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acbe4du, 5u, 0xff9588b2e9ull, 0x0ull);
    c->eip = 0xacbe4du; recomp_jump(c, 0x424704u); return;  /* 00acbe4d JMP 0x424704 */
}
void fn_00acbe5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe5cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acbe5c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acbe5fu, 5u, 0xff9588a0e9ull, 0x0ull);
    c->eip = 0xacbe5fu; recomp_jump(c, 0x424704u); return;  /* 00acbe5f JMP 0x424704 */
}
void fn_00acbe70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acbe70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acbe73u, 5u, 0xff9367e6e9ull, 0x0ull);
    c->eip = 0xacbe73u; recomp_jump(c, 0x40265eu); return;  /* 00acbe73 JMP 0x40265e */
}
void fn_00acbe78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acbe78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbe7bu, 5u, 0xff9367dee9ull, 0x0ull);
    c->eip = 0xacbe7bu; recomp_jump(c, 0x40265eu); return;  /* 00acbe7b JMP 0x40265e */
}
void fn_00acbe80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe80u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acbe80 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acbe83u, 5u, 0xff937a9be9ull, 0x0ull);
    c->eip = 0xacbe83u; recomp_jump(c, 0x403923u); return;  /* 00acbe83 JMP 0x403923 */
}
void fn_00acbe88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe88u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acbe88 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acbe8bu, 5u, 0xff937a93e9ull, 0x0ull);
    c->eip = 0xacbe8bu; recomp_jump(c, 0x403923u); return;  /* 00acbe8b JMP 0x403923 */
}
void fn_00acbe90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe90u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00acbe90 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acbe93u, 5u, 0xff9374fce9ull, 0x0ull);
    c->eip = 0xacbe93u; recomp_jump(c, 0x403394u); return;  /* 00acbe93 JMP 0x403394 */
}
void fn_00acbe98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbe98u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acbe98 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acbe9bu, 5u, 0xff937a83e9ull, 0x0ull);
    c->eip = 0xacbe9bu; recomp_jump(c, 0x403923u); return;  /* 00acbe9b JMP 0x403923 */
}
void fn_00acbea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbea0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00acbea0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acbea3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00acbea3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbea6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00acbea6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acbea8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acbeb6; }  /* 00acbea8 JE 0xacbeb6 */
    s3_instruction(c, 0x00acbeaeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00acbeae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acbeb1u, 5u, 0xff9486b3e9ull, 0x0ull);
    c->eip = 0xacbeb1u; recomp_jump(c, 0x414569u); return;  /* 00acbeb1 JMP 0x414569 */
L_00acbeb6: ;
    s3_instruction(c, 0x00acbeb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acbeb6 RET */
}
void fn_00acbeb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbeb7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00acbeb7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acbebau, 5u, 0xff936762e9ull, 0x0ull);
    c->eip = 0xacbebau; recomp_jump(c, 0x402621u); return;  /* 00acbeba JMP 0x402621 */
}
void fn_00acbecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbeccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acbecc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acbecfu, 5u, 0xff937a4fe9ull, 0x0ull);
    c->eip = 0xacbecfu; recomp_jump(c, 0x403923u); return;  /* 00acbecf JMP 0x403923 */
}
void fn_00acbed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbed4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acbed4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acbed7u, 5u, 0xff937a47e9ull, 0x0ull);
    c->eip = 0xacbed7u; recomp_jump(c, 0x403923u); return;  /* 00acbed7 JMP 0x403923 */
}
void fn_00acbedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbedcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acbedc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acbedfu, 5u, 0xff97820ee9ull, 0x0ull);
    c->eip = 0xacbedfu; recomp_jump(c, 0x4440f2u); return;  /* 00acbedf JMP 0x4440f2 */
}
void fn_00acbee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbee4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acbee4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acbee7u, 5u, 0xff9374a8e9ull, 0x0ull);
    c->eip = 0xacbee7u; recomp_jump(c, 0x403394u); return;  /* 00acbee7 JMP 0x403394 */
}
void fn_00acbeec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbeecu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acbeec LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acbeefu, 5u, 0xff937a2fe9ull, 0x0ull);
    c->eip = 0xacbeefu; recomp_jump(c, 0x403923u); return;  /* 00acbeef JMP 0x403923 */
}
void fn_00acbef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbef4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acbef4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acbef7u, 5u, 0xff937a27e9ull, 0x0ull);
    c->eip = 0xacbef7u; recomp_jump(c, 0x403923u); return;  /* 00acbef7 JMP 0x403923 */
}
void fn_00acbefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbefcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acbefc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acbeffu, 5u, 0xff937a1fe9ull, 0x0ull);
    c->eip = 0xacbeffu; recomp_jump(c, 0x403923u); return;  /* 00acbeff JMP 0x403923 */
}
void fn_00acbf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf04u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acbf04 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acbf07u, 5u, 0xff9781e6e9ull, 0x0ull);
    c->eip = 0xacbf07u; recomp_jump(c, 0x4440f2u); return;  /* 00acbf07 JMP 0x4440f2 */
}
void fn_00acbf0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf0cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acbf0c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acbf0fu, 5u, 0xff937480e9ull, 0x0ull);
    c->eip = 0xacbf0fu; recomp_jump(c, 0x403394u); return;  /* 00acbf0f JMP 0x403394 */
}
void fn_00acbf14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf14u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acbf14 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acbf17u, 5u, 0xff937a07e9ull, 0x0ull);
    c->eip = 0xacbf17u; recomp_jump(c, 0x403923u); return;  /* 00acbf17 JMP 0x403923 */
}
void fn_00acbf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf1cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acbf1c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acbf1fu, 5u, 0xff9379ffe9ull, 0x0ull);
    c->eip = 0xacbf1fu; recomp_jump(c, 0x403923u); return;  /* 00acbf1f JMP 0x403923 */
}
void fn_00acbf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf24u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acbf24 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acbf27u, 5u, 0xff9379f7e9ull, 0x0ull);
    c->eip = 0xacbf27u; recomp_jump(c, 0x403923u); return;  /* 00acbf27 JMP 0x403923 */
}
void fn_00acbf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acbf2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbf2fu, 5u, 0xff9781bee9ull, 0x0ull);
    c->eip = 0xacbf2fu; recomp_jump(c, 0x4440f2u); return;  /* 00acbf2f JMP 0x4440f2 */
}
void fn_00acbf34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf34u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00acbf34 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acbf37u, 5u, 0xff937458e9ull, 0x0ull);
    c->eip = 0xacbf37u; recomp_jump(c, 0x403394u); return;  /* 00acbf37 JMP 0x403394 */
}
void fn_00acbf3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf3cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00acbf3c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acbf3fu, 5u, 0xff9379dfe9ull, 0x0ull);
    c->eip = 0xacbf3fu; recomp_jump(c, 0x403923u); return;  /* 00acbf3f JMP 0x403923 */
}
void fn_00acbf50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf50u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acbf50 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acbf53u, 5u, 0xff9379cbe9ull, 0x0ull);
    c->eip = 0xacbf53u; recomp_jump(c, 0x403923u); return;  /* 00acbf53 JMP 0x403923 */
}
void fn_00acbf58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf58u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acbf58 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acbf5bu, 5u, 0xff948666e9ull, 0x0ull);
    c->eip = 0xacbf5bu; recomp_jump(c, 0x4145c6u); return;  /* 00acbf5b JMP 0x4145c6 */
}
void fn_00acbf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acbf60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acbf63u, 5u, 0xff948601e9ull, 0x0ull);
    c->eip = 0xacbf63u; recomp_jump(c, 0x414569u); return;  /* 00acbf63 JMP 0x414569 */
}
void fn_00acbf68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf68u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acbf68 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acbf6bu, 5u, 0xff9366eee9ull, 0x0ull);
    c->eip = 0xacbf6bu; recomp_jump(c, 0x40265eu); return;  /* 00acbf6b JMP 0x40265e */
}
void fn_00acbf70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf70u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbf70 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbf73u, 5u, 0xff9379abe9ull, 0x0ull);
    c->eip = 0xacbf73u; recomp_jump(c, 0x403923u); return;  /* 00acbf73 JMP 0x403923 */
}
void fn_00acbf78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf78u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acbf78 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acbf7bu, 5u, 0xff9379a3e9ull, 0x0ull);
    c->eip = 0xacbf7bu; recomp_jump(c, 0x403923u); return;  /* 00acbf7b JMP 0x403923 */
}
void fn_00acbf80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf80u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbf80 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbf83u, 5u, 0xff93799be9ull, 0x0ull);
    c->eip = 0xacbf83u; recomp_jump(c, 0x403923u); return;  /* 00acbf83 JMP 0x403923 */
}
void fn_00acbf88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf88u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbf88 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbf8bu, 5u, 0xff937993e9ull, 0x0ull);
    c->eip = 0xacbf8bu; recomp_jump(c, 0x403923u); return;  /* 00acbf8b JMP 0x403923 */
}
void fn_00acbf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf90u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbf90 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbf93u, 5u, 0xff93798be9ull, 0x0ull);
    c->eip = 0xacbf93u; recomp_jump(c, 0x403923u); return;  /* 00acbf93 JMP 0x403923 */
}
void fn_00acbf98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbf98u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbf98 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbf9bu, 5u, 0xff937983e9ull, 0x0ull);
    c->eip = 0xacbf9bu; recomp_jump(c, 0x403923u); return;  /* 00acbf9b JMP 0x403923 */
}
void fn_00acbfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfa0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbfa0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbfa3u, 5u, 0xff93797be9ull, 0x0ull);
    c->eip = 0xacbfa3u; recomp_jump(c, 0x403923u); return;  /* 00acbfa3 JMP 0x403923 */
}
void fn_00acbfa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfa8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbfa8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbfabu, 5u, 0xff937973e9ull, 0x0ull);
    c->eip = 0xacbfabu; recomp_jump(c, 0x403923u); return;  /* 00acbfab JMP 0x403923 */
}
void fn_00acbfb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfb0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbfb0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbfb3u, 5u, 0xff93796be9ull, 0x0ull);
    c->eip = 0xacbfb3u; recomp_jump(c, 0x403923u); return;  /* 00acbfb3 JMP 0x403923 */
}
void fn_00acbfb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfb8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbfb8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbfbbu, 5u, 0xff937963e9ull, 0x0ull);
    c->eip = 0xacbfbbu; recomp_jump(c, 0x403923u); return;  /* 00acbfbb JMP 0x403923 */
}
void fn_00acbfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfc0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbfc0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbfc3u, 5u, 0xff93795be9ull, 0x0ull);
    c->eip = 0xacbfc3u; recomp_jump(c, 0x403923u); return;  /* 00acbfc3 JMP 0x403923 */
}
void fn_00acbfc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfc8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acbfc8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acbfcbu, 5u, 0xff937953e9ull, 0x0ull);
    c->eip = 0xacbfcbu; recomp_jump(c, 0x403923u); return;  /* 00acbfcb JMP 0x403923 */
}
void fn_00acbfd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfd0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acbfd0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acbfd3u, 5u, 0xff93794be9ull, 0x0ull);
    c->eip = 0xacbfd3u; recomp_jump(c, 0x403923u); return;  /* 00acbfd3 JMP 0x403923 */
}
void fn_00acbfd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfd8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acbfd8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acbfdbu, 5u, 0xff95c4b8e9ull, 0x0ull);
    c->eip = 0xacbfdbu; recomp_jump(c, 0x428498u); return;  /* 00acbfdb JMP 0x428498 */
}
void fn_00acbfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfe0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acbfe0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acbfe3u, 5u, 0xff9373ace9ull, 0x0ull);
    c->eip = 0xacbfe3u; recomp_jump(c, 0x403394u); return;  /* 00acbfe3 JMP 0x403394 */
}
void fn_00acbfe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbfe8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00acbfe8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acbfebu, 5u, 0xff937933e9ull, 0x0ull);
    c->eip = 0xacbfebu; recomp_jump(c, 0x403923u); return;  /* 00acbfeb JMP 0x403923 */
}
void fn_00acbff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbff0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acbff0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acbff3u, 5u, 0xff93792be9ull, 0x0ull);
    c->eip = 0xacbff3u; recomp_jump(c, 0x403923u); return;  /* 00acbff3 JMP 0x403923 */
}
void fn_00acbff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acbff8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acbff8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acbffbu, 5u, 0xff937923e9ull, 0x0ull);
    c->eip = 0xacbffbu; recomp_jump(c, 0x403923u); return;  /* 00acbffb JMP 0x403923 */
}
void fn_00acc000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc000u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acc000 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acc006u, 5u, 0xff937918e9ull, 0x0ull);
    c->eip = 0xacc006u; recomp_jump(c, 0x403923u); return;  /* 00acc006 JMP 0x403923 */
}
void fn_00acc00b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc00bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acc00b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acc00eu, 5u, 0xff937910e9ull, 0x0ull);
    c->eip = 0xacc00eu; recomp_jump(c, 0x403923u); return;  /* 00acc00e JMP 0x403923 */
}
void fn_00acc013(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc013u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc013 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc016u, 5u, 0xff9485abe9ull, 0x0ull);
    c->eip = 0xacc016u; recomp_jump(c, 0x4145c6u); return;  /* 00acc016 JMP 0x4145c6 */
}
void fn_00acc028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc028u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc028 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc02bu, 5u, 0xff948596e9ull, 0x0ull);
    c->eip = 0xacc02bu; recomp_jump(c, 0x4145c6u); return;  /* 00acc02b JMP 0x4145c6 */
}
void fn_00acc030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc030u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acc030 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acc033u, 5u, 0xff9378ebe9ull, 0x0ull);
    c->eip = 0xacc033u; recomp_jump(c, 0x403923u); return;  /* 00acc033 JMP 0x403923 */
}
void fn_00acc038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc038u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acc038 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acc03bu, 5u, 0xff9378e3e9ull, 0x0ull);
    c->eip = 0xacc03bu; recomp_jump(c, 0x403923u); return;  /* 00acc03b JMP 0x403923 */
}
void fn_00acc040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc040u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc040 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc043u, 5u, 0xff9484f5e9ull, 0x0ull);
    c->eip = 0xacc043u; recomp_jump(c, 0x41453du); return;  /* 00acc043 JMP 0x41453d */
}
void fn_00acc048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc048u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc048 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc04bu, 5u, 0xff948576e9ull, 0x0ull);
    c->eip = 0xacc04bu; recomp_jump(c, 0x4145c6u); return;  /* 00acc04b JMP 0x4145c6 */
}
void fn_00acc050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc050u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acc050 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acc053u, 5u, 0xff9378cbe9ull, 0x0ull);
    c->eip = 0xacc053u; recomp_jump(c, 0x403923u); return;  /* 00acc053 JMP 0x403923 */
}
void fn_00acc058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc058u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acc058 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acc05bu, 5u, 0xff9378c3e9ull, 0x0ull);
    c->eip = 0xacc05bu; recomp_jump(c, 0x403923u); return;  /* 00acc05b JMP 0x403923 */
}
void fn_00acc060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc060u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc060 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc063u, 5u, 0xff9484d5e9ull, 0x0ull);
    c->eip = 0xacc063u; recomp_jump(c, 0x41453du); return;  /* 00acc063 JMP 0x41453d */
}
void fn_00acc074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc074u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc074 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc077u, 5u, 0xff9484ede9ull, 0x0ull);
    c->eip = 0xacc077u; recomp_jump(c, 0x414569u); return;  /* 00acc077 JMP 0x414569 */
}
void fn_00acc07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc07cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acc07c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acc07fu, 5u, 0xff93789fe9ull, 0x0ull);
    c->eip = 0xacc07fu; recomp_jump(c, 0x403923u); return;  /* 00acc07f JMP 0x403923 */
}
void fn_00acc084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc084u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acc084 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acc087u, 5u, 0xff937897e9ull, 0x0ull);
    c->eip = 0xacc087u; recomp_jump(c, 0x403923u); return;  /* 00acc087 JMP 0x403923 */
}
void fn_00acc08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc08cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc08c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc08fu, 5u, 0xff948532e9ull, 0x0ull);
    c->eip = 0xacc08fu; recomp_jump(c, 0x4145c6u); return;  /* 00acc08f JMP 0x4145c6 */
}
void fn_00acc094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc094u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acc094 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acc097u, 5u, 0xff937887e9ull, 0x0ull);
    c->eip = 0xacc097u; recomp_jump(c, 0x403923u); return;  /* 00acc097 JMP 0x403923 */
}
void fn_00acc09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc09cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc09c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc09fu, 5u, 0xff948522e9ull, 0x0ull);
    c->eip = 0xacc09fu; recomp_jump(c, 0x4145c6u); return;  /* 00acc09f JMP 0x4145c6 */
}
void fn_00acc0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc0a4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acc0a4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acc0a7u, 5u, 0xff937877e9ull, 0x0ull);
    c->eip = 0xacc0a7u; recomp_jump(c, 0x403923u); return;  /* 00acc0a7 JMP 0x403923 */
}
void fn_00acc0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc0acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acc0ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acc0afu, 5u, 0xff93786fe9ull, 0x0ull);
    c->eip = 0xacc0afu; recomp_jump(c, 0x403923u); return;  /* 00acc0af JMP 0x403923 */
}
void fn_00acc0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc0b4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acc0b4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acc0b7u, 5u, 0xff937867e9ull, 0x0ull);
    c->eip = 0xacc0b7u; recomp_jump(c, 0x403923u); return;  /* 00acc0b7 JMP 0x403923 */
}
void fn_00acc0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc0c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc0c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc0cbu, 5u, 0xff93655ee9ull, 0x0ull);
    c->eip = 0xacc0cbu; recomp_jump(c, 0x40262eu); return;  /* 00acc0cb JMP 0x40262e */
}
void fn_00acc0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc0d0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acc0d0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc0d3u, 5u, 0xff9372bce9ull, 0x0ull);
    c->eip = 0xacc0d3u; recomp_jump(c, 0x403394u); return;  /* 00acc0d3 JMP 0x403394 */
}
void fn_00acc0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc0d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acc0d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acc0dbu, 5u, 0xff937843e9ull, 0x0ull);
    c->eip = 0xacc0dbu; recomp_jump(c, 0x403923u); return;  /* 00acc0db JMP 0x403923 */
}
void fn_00acc0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc0e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acc0e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acc0e3u, 5u, 0xff95861ce9ull, 0x0ull);
    c->eip = 0xacc0e3u; recomp_jump(c, 0x424704u); return;  /* 00acc0e3 JMP 0x424704 */
}
void fn_00acc0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc0f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc0f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc0f7u, 5u, 0xff93a1e3e9ull, 0x0ull);
    c->eip = 0xacc0f7u; recomp_jump(c, 0x4062dfu); return;  /* 00acc0f7 JMP 0x4062df */
}
void fn_00acc0fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc0fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acc0fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acc0ffu, 5u, 0xff93652ae9ull, 0x0ull);
    c->eip = 0xacc0ffu; recomp_jump(c, 0x40262eu); return;  /* 00acc0ff JMP 0x40262e */
}
void fn_00acc104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc104u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acc104 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc107u, 5u, 0xff937288e9ull, 0x0ull);
    c->eip = 0xacc107u; recomp_jump(c, 0x403394u); return;  /* 00acc107 JMP 0x403394 */
}
void fn_00acc10c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc10cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acc10c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acc10fu, 5u, 0xff93780fe9ull, 0x0ull);
    c->eip = 0xacc10fu; recomp_jump(c, 0x403923u); return;  /* 00acc10f JMP 0x403923 */
}
void fn_00acc114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc114u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc114 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc117u, 5u, 0xff936505e9ull, 0x0ull);
    c->eip = 0xacc117u; recomp_jump(c, 0x402621u); return;  /* 00acc117 JMP 0x402621 */
}
void fn_00acc11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc11cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc11c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc11fu, 5u, 0xff93650ae9ull, 0x0ull);
    c->eip = 0xacc11fu; recomp_jump(c, 0x40262eu); return;  /* 00acc11f JMP 0x40262e */
}
void fn_00acc124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc124u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acc124 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc127u, 5u, 0xff937268e9ull, 0x0ull);
    c->eip = 0xacc127u; recomp_jump(c, 0x403394u); return;  /* 00acc127 JMP 0x403394 */
}
void fn_00acc12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc12cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acc12c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acc12fu, 5u, 0xff9377efe9ull, 0x0ull);
    c->eip = 0xacc12fu; recomp_jump(c, 0x403923u); return;  /* 00acc12f JMP 0x403923 */
}
void fn_00acc140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc140u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc140 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc143u, 5u, 0xff9585bce9ull, 0x0ull);
    c->eip = 0xacc143u; recomp_jump(c, 0x424704u); return;  /* 00acc143 JMP 0x424704 */
}
void fn_00acc154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc154u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc154 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc157u, 5u, 0xff94840de9ull, 0x0ull);
    c->eip = 0xacc157u; recomp_jump(c, 0x414569u); return;  /* 00acc157 JMP 0x414569 */
}
void fn_00acc15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc15cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc15c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc15fu, 5u, 0xff948405e9ull, 0x0ull);
    c->eip = 0xacc15fu; recomp_jump(c, 0x414569u); return;  /* 00acc15f JMP 0x414569 */
}
void fn_00acc164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc164u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acc164 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acc167u, 5u, 0xff9377b7e9ull, 0x0ull);
    c->eip = 0xacc167u; recomp_jump(c, 0x403923u); return;  /* 00acc167 JMP 0x403923 */
}
void fn_00acc16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc16cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc16c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc16fu, 5u, 0xff9364eae9ull, 0x0ull);
    c->eip = 0xacc16fu; recomp_jump(c, 0x40265eu); return;  /* 00acc16f JMP 0x40265e */
}
void fn_00acc174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc174u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acc174 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acc177u, 5u, 0xff9377a7e9ull, 0x0ull);
    c->eip = 0xacc177u; recomp_jump(c, 0x403923u); return;  /* 00acc177 JMP 0x403923 */
}
void fn_00acc17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc17cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acc17c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acc17fu, 5u, 0xff93779fe9ull, 0x0ull);
    c->eip = 0xacc17fu; recomp_jump(c, 0x403923u); return;  /* 00acc17f JMP 0x403923 */
}
void fn_00acc184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc184u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acc184 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acc187u, 5u, 0xff937797e9ull, 0x0ull);
    c->eip = 0xacc187u; recomp_jump(c, 0x403923u); return;  /* 00acc187 JMP 0x403923 */
}
void fn_00acc198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc198u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc198 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc19bu, 5u, 0xff937aaae9ull, 0x0ull);
    c->eip = 0xacc19bu; recomp_jump(c, 0x403c4au); return;  /* 00acc19b JMP 0x403c4a */
}
void fn_00acc1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc1a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc1a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc1a3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00acc1a3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00acc1a6u, 5u, 0xffdc785de9ull, 0x0ull);
    c->eip = 0xacc1a6u; recomp_jump(c, 0x893a08u); return;  /* 00acc1a6 JMP 0x893a08 */
}
void fn_00acc1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc1b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc1b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc1bbu, 5u, 0xffdc7853e9ull, 0x0ull);
    c->eip = 0xacc1bbu; recomp_jump(c, 0x893a13u); return;  /* 00acc1bb JMP 0x893a13 */
}
void fn_00acc1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc1ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc1cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc1cfu, 5u, 0xffdc783fe9ull, 0x0ull);
    c->eip = 0xacc1cfu; recomp_jump(c, 0x893a13u); return;  /* 00acc1cf JMP 0x893a13 */
}
void fn_00acc1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc1e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc1e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc1e3u, 5u, 0xffdc782be9ull, 0x0ull);
    c->eip = 0xacc1e3u; recomp_jump(c, 0x893a13u); return;  /* 00acc1e3 JMP 0x893a13 */
}
void fn_00acc1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc1f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acc1f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acc1f7u, 5u, 0xffdc7817e9ull, 0x0ull);
    c->eip = 0xacc1f7u; recomp_jump(c, 0x893a13u); return;  /* 00acc1f7 JMP 0x893a13 */
}
void fn_00acc1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc1fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acc1fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acc1ffu, 5u, 0xffdc780fe9ull, 0x0ull);
    c->eip = 0xacc1ffu; recomp_jump(c, 0x893a13u); return;  /* 00acc1ff JMP 0x893a13 */
}
void fn_00acc210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc210u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc210 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc213u, 5u, 0xffdc77fbe9ull, 0x0ull);
    c->eip = 0xacc213u; recomp_jump(c, 0x893a13u); return;  /* 00acc213 JMP 0x893a13 */
}
void fn_00acc224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc224u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc224 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc227u, 5u, 0xff936402e9ull, 0x0ull);
    c->eip = 0xacc227u; recomp_jump(c, 0x40262eu); return;  /* 00acc227 JMP 0x40262e */
}
void fn_00acc22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc22cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc22c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc22fu, 5u, 0xff937160e9ull, 0x0ull);
    c->eip = 0xacc22fu; recomp_jump(c, 0x403394u); return;  /* 00acc22f JMP 0x403394 */
}
void fn_00acc234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc234u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00acc234 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acc237u, 5u, 0xff9376e7e9ull, 0x0ull);
    c->eip = 0xacc237u; recomp_jump(c, 0x403923u); return;  /* 00acc237 JMP 0x403923 */
}
void fn_00acc23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc23cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc23c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc23fu, 5u, 0xff937150e9ull, 0x0ull);
    c->eip = 0xacc23fu; recomp_jump(c, 0x403394u); return;  /* 00acc23f JMP 0x403394 */
}
void fn_00acc244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc244u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00acc244 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acc247u, 5u, 0xff9376d7e9ull, 0x0ull);
    c->eip = 0xacc247u; recomp_jump(c, 0x403923u); return;  /* 00acc247 JMP 0x403923 */
}
void fn_00acc24c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc24cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc24c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc24fu, 5u, 0xff93640ae9ull, 0x0ull);
    c->eip = 0xacc24fu; recomp_jump(c, 0x40265eu); return;  /* 00acc24f JMP 0x40265e */
}
void fn_00acc254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc254u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc254 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc257u, 5u, 0xff937138e9ull, 0x0ull);
    c->eip = 0xacc257u; recomp_jump(c, 0x403394u); return;  /* 00acc257 JMP 0x403394 */
}
void fn_00acc25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc25cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acc25c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acc25fu, 5u, 0xff9376bfe9ull, 0x0ull);
    c->eip = 0xacc25fu; recomp_jump(c, 0x403923u); return;  /* 00acc25f JMP 0x403923 */
}
void fn_00acc264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc264u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc264 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc267u, 5u, 0xff937128e9ull, 0x0ull);
    c->eip = 0xacc267u; recomp_jump(c, 0x403394u); return;  /* 00acc267 JMP 0x403394 */
}
void fn_00acc26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc26cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acc26c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acc26fu, 5u, 0xff9376afe9ull, 0x0ull);
    c->eip = 0xacc26fu; recomp_jump(c, 0x403923u); return;  /* 00acc26f JMP 0x403923 */
}
void fn_00acc274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc274u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc274 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc277u, 5u, 0xff937118e9ull, 0x0ull);
    c->eip = 0xacc277u; recomp_jump(c, 0x403394u); return;  /* 00acc277 JMP 0x403394 */
}
void fn_00acc27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc27cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acc27c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acc27fu, 5u, 0xff93769fe9ull, 0x0ull);
    c->eip = 0xacc27fu; recomp_jump(c, 0x403923u); return;  /* 00acc27f JMP 0x403923 */
}
void fn_00acc284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc284u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acc284 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acc287u, 5u, 0xff93a053e9ull, 0x0ull);
    c->eip = 0xacc287u; recomp_jump(c, 0x4062dfu); return;  /* 00acc287 JMP 0x4062df */
}
void fn_00acc28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc28cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acc28c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acc28fu, 5u, 0xff9a7565e9ull, 0x0ull);
    c->eip = 0xacc28fu; recomp_jump(c, 0x4737f9u); return;  /* 00acc28f JMP 0x4737f9 */
}
void fn_00acc294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc294u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc294 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc297u, 5u, 0xff9370f8e9ull, 0x0ull);
    c->eip = 0xacc297u; recomp_jump(c, 0x403394u); return;  /* 00acc297 JMP 0x403394 */
}
void fn_00acc29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc29cu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00acc29c LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00acc2a2u, 5u, 0xff93767ce9ull, 0x0ull);
    c->eip = 0xacc2a2u; recomp_jump(c, 0x403923u); return;  /* 00acc2a2 JMP 0x403923 */
}
void fn_00acc2a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2a7u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acc2a7 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acc2aau, 5u, 0xff936372e9ull, 0x0ull);
    c->eip = 0xacc2aau; recomp_jump(c, 0x402621u); return;  /* 00acc2aa JMP 0x402621 */
}
void fn_00acc2af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2afu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acc2af LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acc2b2u, 5u, 0xff936377e9ull, 0x0ull);
    c->eip = 0xacc2b2u; recomp_jump(c, 0x40262eu); return;  /* 00acc2b2 JMP 0x40262e */
}
void fn_00acc2b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2b7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc2b7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc2bau, 5u, 0xff9370d5e9ull, 0x0ull);
    c->eip = 0xacc2bau; recomp_jump(c, 0x403394u); return;  /* 00acc2ba JMP 0x403394 */
}
void fn_00acc2bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2bfu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acc2bf LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acc2c5u, 5u, 0xff937659e9ull, 0x0ull);
    c->eip = 0xacc2c5u; recomp_jump(c, 0x403923u); return;  /* 00acc2c5 JMP 0x403923 */
}
void fn_00acc2ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2cau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc2ca LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc2cdu, 5u, 0xff93a00de9ull, 0x0ull);
    c->eip = 0xacc2cdu; recomp_jump(c, 0x4062dfu); return;  /* 00acc2cd JMP 0x4062df */
}
void fn_00acc2d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2d2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc2d2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc2d5u, 5u, 0xff98af3ae9ull, 0x0ull);
    c->eip = 0xacc2d5u; recomp_jump(c, 0x457214u); return;  /* 00acc2d5 JMP 0x457214 */
}
void fn_00acc2da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2dau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc2da MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc2ddu, 5u, 0xff9370b2e9ull, 0x0ull);
    c->eip = 0xacc2ddu; recomp_jump(c, 0x403394u); return;  /* 00acc2dd JMP 0x403394 */
}
void fn_00acc2e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2e2u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00acc2e2 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00acc2e8u, 5u, 0xff937636e9ull, 0x0ull);
    c->eip = 0xacc2e8u; recomp_jump(c, 0x403923u); return;  /* 00acc2e8 JMP 0x403923 */
}
void fn_00acc2ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2edu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acc2ed LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acc2f0u, 5u, 0xff93632ce9ull, 0x0ull);
    c->eip = 0xacc2f0u; recomp_jump(c, 0x402621u); return;  /* 00acc2f0 JMP 0x402621 */
}
void fn_00acc2f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2f5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acc2f5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acc2f8u, 5u, 0xff936331e9ull, 0x0ull);
    c->eip = 0xacc2f8u; recomp_jump(c, 0x40262eu); return;  /* 00acc2f8 JMP 0x40262e */
}
void fn_00acc2fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc2fdu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00acc2fd MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acc300u, 5u, 0xff93708fe9ull, 0x0ull);
    c->eip = 0xacc300u; recomp_jump(c, 0x403394u); return;  /* 00acc300 JMP 0x403394 */
}
void fn_00acc305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc305u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00acc305 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00acc30bu, 5u, 0xff937613e9ull, 0x0ull);
    c->eip = 0xacc30bu; recomp_jump(c, 0x403923u); return;  /* 00acc30b JMP 0x403923 */
}
void fn_00acc310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc310u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc310 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc313u, 5u, 0xff936309e9ull, 0x0ull);
    c->eip = 0xacc313u; recomp_jump(c, 0x402621u); return;  /* 00acc313 JMP 0x402621 */
}
void fn_00acc318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc318u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc318 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc31bu, 5u, 0xff93630ee9ull, 0x0ull);
    c->eip = 0xacc31bu; recomp_jump(c, 0x40262eu); return;  /* 00acc31b JMP 0x40262e */
}
void fn_00acc320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc320u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00acc320 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acc323u, 5u, 0xff93706ce9ull, 0x0ull);
    c->eip = 0xacc323u; recomp_jump(c, 0x403394u); return;  /* 00acc323 JMP 0x403394 */
}
void fn_00acc328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc328u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00acc328 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00acc32eu, 5u, 0xff9375f0e9ull, 0x0ull);
    c->eip = 0xacc32eu; recomp_jump(c, 0x403923u); return;  /* 00acc32e JMP 0x403923 */
}
void fn_00acc333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc333u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acc333 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acc336u, 5u, 0xffdc76d8e9ull, 0x0ull);
    c->eip = 0xacc336u; recomp_jump(c, 0x893a13u); return;  /* 00acc336 JMP 0x893a13 */
}
void fn_00acc33b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc33bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00acc33b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc33eu, 5u, 0xff9362cfe8ull, 0x0ull);
    {   /* 00acc33e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc343u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc343u);
    s3_instruction(c, 0x00acc343u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc343 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc344u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc344 RET */
}
void fn_00acc345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc345u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acc345 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc348u, 5u, 0xff9362c5e8ull, 0x0ull);
    {   /* 00acc348 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc34du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc34du);
    s3_instruction(c, 0x00acc34du, 1u, 0x59ull, 0x0ull);
    {   /* 00acc34d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc34eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc34e RET */
}
void fn_00acc35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc35cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc35c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc35fu, 5u, 0xffdc76afe9ull, 0x0ull);
    c->eip = 0xacc35fu; recomp_jump(c, 0x893a13u); return;  /* 00acc35f JMP 0x893a13 */
}
void fn_00acc370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc370u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc370 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc373u, 5u, 0xffdc88ace9ull, 0x0ull);
    c->eip = 0xacc373u; recomp_jump(c, 0x894c24u); return;  /* 00acc373 JMP 0x894c24 */
}
void fn_00acc384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc384u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc384 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc387u, 5u, 0xff936dffe9ull, 0x0ull);
    c->eip = 0xacc387u; recomp_jump(c, 0x40318bu); return;  /* 00acc387 JMP 0x40318b */
}
void fn_00acc398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc398u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc398 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc39bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acc39b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acc39eu, 5u, 0xfff08936e9ull, 0x0ull);
    c->eip = 0xacc39eu; recomp_jump(c, 0x9d4cd9u); return;  /* 00acc39e JMP 0x9d4cd9 */
}
void fn_00acc3a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc3a3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc3a3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc3a6u, 6u, 0x634c181ull, 0x0ull);
    {   /* 00acc3a6 ADD ECX,0x634 */
        uint32_t a_ = c->r[1], b_ = 0x634u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc3acu, 5u, 0xff948215e9ull, 0x0ull);
    c->eip = 0xacc3acu; recomp_jump(c, 0x4145c6u); return;  /* 00acc3ac JMP 0x4145c6 */
}
void fn_00acc3b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc3b1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc3b1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc3b4u, 6u, 0x638c181ull, 0x0ull);
    {   /* 00acc3b4 ADD ECX,0x638 */
        uint32_t a_ = c->r[1], b_ = 0x638u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc3bau, 5u, 0xff95c185e9ull, 0x0ull);
    c->eip = 0xacc3bau; recomp_jump(c, 0x428544u); return;  /* 00acc3ba JMP 0x428544 */
}
void fn_00acc3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc3ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc3cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc3cfu, 5u, 0xfff08905e9ull, 0x0ull);
    c->eip = 0xacc3cfu; recomp_jump(c, 0x9d4cd9u); return;  /* 00acc3cf JMP 0x9d4cd9 */
}
void fn_00acc3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc3d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc3d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc3d7u, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00acc3d7 ADD ECX,0x62c */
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
    s3_instruction(c, 0x00acc3ddu, 5u, 0xff9481e4e9ull, 0x0ull);
    c->eip = 0xacc3ddu; recomp_jump(c, 0x4145c6u); return;  /* 00acc3dd JMP 0x4145c6 */
}
void fn_00acc3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc3ecu, 3u, 0x875ffull, 0x0ull);
    {   /* 00acc3ec PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc3efu, 5u, 0xff93621ee8ull, 0x0ull);
    {   /* 00acc3ef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc3f4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc3f4u);
    s3_instruction(c, 0x00acc3f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc3f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc3f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc3f5 RET */
}
