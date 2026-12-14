#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae8e06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e09u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ae8e09 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ae8e0cu, 5u, 0xff9b689ae9ull, 0x0ull);
    c->eip = 0xae8e0cu; recomp_jump(c, 0x49f6abu); return;  /* 00ae8e0c JMP 0x49f6ab */
}
void fn_00ae8e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e1cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e1c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e1fu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ae8e1f ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ae8e22u, 5u, 0xff91d4b8e9ull, 0x0ull);
    c->eip = 0xae8e22u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8e22 JMP 0x4062df */
}
void fn_00ae8e27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e27u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e27 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e2au, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae8e2a ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae8e2du, 5u, 0xff91d4ade9ull, 0x0ull);
    c->eip = 0xae8e2du; recomp_jump(c, 0x4062dfu); return;  /* 00ae8e2d JMP 0x4062df */
}
void fn_00ae8e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e3fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e3f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e42u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ae8e42 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ae8e45u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae8e45 NEG ECX */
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
    s3_instruction(c, 0x00ae8e47u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae8e47 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae8e49u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae8e49 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8e4bu, 5u, 0xfff2b2fee9ull, 0x0ull);
    c->eip = 0xae8e4bu; recomp_jump(c, 0xa1414eu); return;  /* 00ae8e4b JMP 0xa1414e */
}
void fn_00ae8e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e53u, 6u, 0x2030c181ull, 0x0ull);
    {   /* 00ae8e53 ADD ECX,0x2030 */
        uint32_t a_ = c->r[1], b_ = 0x2030u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8e59u, 5u, 0xfff2b388e9ull, 0x0ull);
    c->eip = 0xae8e59u; recomp_jump(c, 0xa141e6u); return;  /* 00ae8e59 JMP 0xa141e6 */
}
void fn_00ae8e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e5eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e5e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e61u, 6u, 0x203cc181ull, 0x0ull);
    {   /* 00ae8e61 ADD ECX,0x203c */
        uint32_t a_ = c->r[1], b_ = 0x203cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8e67u, 5u, 0xfff2b37ae9ull, 0x0ull);
    c->eip = 0xae8e67u; recomp_jump(c, 0xa141e6u); return;  /* 00ae8e67 JMP 0xa141e6 */
}
void fn_00ae8e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e6fu, 6u, 0x2048c181ull, 0x0ull);
    {   /* 00ae8e6f ADD ECX,0x2048 */
        uint32_t a_ = c->r[1], b_ = 0x2048u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8e75u, 5u, 0xff91d465e9ull, 0x0ull);
    c->eip = 0xae8e75u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8e75 JMP 0x4062df */
}
void fn_00ae8e7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e7du, 6u, 0x204cc181ull, 0x0ull);
    {   /* 00ae8e7d ADD ECX,0x204c */
        uint32_t a_ = c->r[1], b_ = 0x204cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8e83u, 5u, 0xff91d457e9ull, 0x0ull);
    c->eip = 0xae8e83u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8e83 JMP 0x4062df */
}
void fn_00ae8e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e8bu, 6u, 0x20b4c181ull, 0x0ull);
    {   /* 00ae8e8b ADD ECX,0x20b4 */
        uint32_t a_ = c->r[1], b_ = 0x20b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8e91u, 5u, 0xff93f78de9ull, 0x0ull);
    c->eip = 0xae8e91u; recomp_jump(c, 0x428623u); return;  /* 00ae8e91 JMP 0x428623 */
}
void fn_00ae8e96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8e96u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8e96 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8e99u, 6u, 0x2134c181ull, 0x0ull);
    {   /* 00ae8e99 ADD ECX,0x2134 */
        uint32_t a_ = c->r[1], b_ = 0x2134u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8e9fu, 5u, 0xffe4521ae9ull, 0x0ull);
    c->eip = 0xae8e9fu; recomp_jump(c, 0x92e0beu); return;  /* 00ae8e9f JMP 0x92e0be */
}
void fn_00ae8ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8ea4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8ea4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ea7u, 6u, 0x2ea8c181ull, 0x0ull);
    {   /* 00ae8ea7 ADD ECX,0x2ea8 */
        uint32_t a_ = c->r[1], b_ = 0x2ea8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8eadu, 5u, 0xfff19546e9ull, 0x0ull);
    c->eip = 0xae8eadu; recomp_jump(c, 0xa023f8u); return;  /* 00ae8ead JMP 0xa023f8 */
}
void fn_00ae8eb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8eb2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8eb2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8eb5u, 6u, 0x3004c181ull, 0x0ull);
    {   /* 00ae8eb5 ADD ECX,0x3004 */
        uint32_t a_ = c->r[1], b_ = 0x3004u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8ebbu, 5u, 0xfff2b339e9ull, 0x0ull);
    c->eip = 0xae8ebbu; recomp_jump(c, 0xa141f9u); return;  /* 00ae8ebb JMP 0xa141f9 */
}
void fn_00ae8ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8ec0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8ec0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ec3u, 6u, 0x3038c181ull, 0x0ull);
    {   /* 00ae8ec3 ADD ECX,0x3038 */
        uint32_t a_ = c->r[1], b_ = 0x3038u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8ec9u, 5u, 0xfff2b341e9ull, 0x0ull);
    c->eip = 0xae8ec9u; recomp_jump(c, 0xa1420fu); return;  /* 00ae8ec9 JMP 0xa1420f */
}
void fn_00ae8ece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8eceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8ece MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ed1u, 6u, 0x3040c181ull, 0x0ull);
    {   /* 00ae8ed1 ADD ECX,0x3040 */
        uint32_t a_ = c->r[1], b_ = 0x3040u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8ed7u, 5u, 0xff92b6eae9ull, 0x0ull);
    c->eip = 0xae8ed7u; recomp_jump(c, 0x4145c6u); return;  /* 00ae8ed7 JMP 0x4145c6 */
}
void fn_00ae8edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8edcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8edc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8edfu, 6u, 0x3044c181ull, 0x0ull);
    {   /* 00ae8edf ADD ECX,0x3044 */
        uint32_t a_ = c->r[1], b_ = 0x3044u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8ee5u, 5u, 0xff92b6dce9ull, 0x0ull);
    c->eip = 0xae8ee5u; recomp_jump(c, 0x4145c6u); return;  /* 00ae8ee5 JMP 0x4145c6 */
}
void fn_00ae8eea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8eeau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8eea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8eedu, 6u, 0x3048c181ull, 0x0ull);
    {   /* 00ae8eed ADD ECX,0x3048 */
        uint32_t a_ = c->r[1], b_ = 0x3048u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8ef3u, 5u, 0xfff196b5e9ull, 0x0ull);
    c->eip = 0xae8ef3u; recomp_jump(c, 0xa025adu); return;  /* 00ae8ef3 JMP 0xa025ad */
}
void fn_00ae8ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8ef8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8ef8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8efbu, 6u, 0x3074c181ull, 0x0ull);
    {   /* 00ae8efb ADD ECX,0x3074 */
        uint32_t a_ = c->r[1], b_ = 0x3074u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8f01u, 5u, 0xff919758e9ull, 0x0ull);
    c->eip = 0xae8f01u; recomp_jump(c, 0x40265eu); return;  /* 00ae8f01 JMP 0x40265e */
}
void fn_00ae8f06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8f06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8f06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8f09u, 6u, 0x307cc181ull, 0x0ull);
    {   /* 00ae8f09 ADD ECX,0x307c */
        uint32_t a_ = c->r[1], b_ = 0x307cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8f0fu, 5u, 0xff91974ae9ull, 0x0ull);
    c->eip = 0xae8f0fu; recomp_jump(c, 0x40265eu); return;  /* 00ae8f0f JMP 0x40265e */
}
void fn_00ae8f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8f14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8f14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8f17u, 6u, 0x3084c181ull, 0x0ull);
    {   /* 00ae8f17 ADD ECX,0x3084 */
        uint32_t a_ = c->r[1], b_ = 0x3084u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8f1du, 5u, 0xff91973ce9ull, 0x0ull);
    c->eip = 0xae8f1du; recomp_jump(c, 0x40265eu); return;  /* 00ae8f1d JMP 0x40265e */
}
void fn_00ae8f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8f22u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00ae8f22 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f27u, 2u, 0x16aull, 0x0ull);
    {   /* 00ae8f27 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f29u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae8f29 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f2bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8f2b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8f2eu, 5u, 0x308c05ull, 0x0ull);
    {   /* 00ae8f2e ADD EAX,0x308c */
        uint32_t a_ = c->r[0], b_ = 0x308cu;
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
    s3_instruction(c, 0x00ae8f33u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae8f33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f34u, 5u, 0xfff7815fe8ull, 0x0ull);
    {   /* 00ae8f34 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8f39u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae8f39u);
    s3_instruction(c, 0x00ae8f39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8f39 RET */
}
void fn_00ae8f3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8f3au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8f3a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8f3du, 6u, 0x3094c181ull, 0x0ull);
    {   /* 00ae8f3d ADD ECX,0x3094 */
        uint32_t a_ = c->r[1], b_ = 0x3094u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8f43u, 5u, 0xfff196c2e9ull, 0x0ull);
    c->eip = 0xae8f43u; recomp_jump(c, 0xa0260au); return;  /* 00ae8f43 JMP 0xa0260a */
}
void fn_00ae8f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8f48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8f48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8f4bu, 6u, 0x30acc181ull, 0x0ull);
    {   /* 00ae8f4b ADD ECX,0x30ac */
        uint32_t a_ = c->r[1], b_ = 0x30acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8f51u, 5u, 0xfff2b303e9ull, 0x0ull);
    c->eip = 0xae8f51u; recomp_jump(c, 0xa14259u); return;  /* 00ae8f51 JMP 0xa14259 */
}
void fn_00ae8f56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8f56u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8f56 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8f59u, 6u, 0x30b8c181ull, 0x0ull);
    {   /* 00ae8f59 ADD ECX,0x30b8 */
        uint32_t a_ = c->r[1], b_ = 0x30b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8f5fu, 5u, 0xff91d37be9ull, 0x0ull);
    c->eip = 0xae8f5fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae8f5f JMP 0x4062df */
}
void fn_00ae8f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8f64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8f64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8f67u, 6u, 0x30ccc181ull, 0x0ull);
    {   /* 00ae8f67 ADD ECX,0x30cc */
        uint32_t a_ = c->r[1], b_ = 0x30ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8f6du, 5u, 0xff91d36de9ull, 0x0ull);
    c->eip = 0xae8f6du; recomp_jump(c, 0x4062dfu); return;  /* 00ae8f6d JMP 0x4062df */
}
void fn_00ae8f72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8f72u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00ae8f72 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f77u, 2u, 0x346aull, 0x0ull);
    {   /* 00ae8f77 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f79u, 2u, 0x86aull, 0x0ull);
    {   /* 00ae8f79 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f7bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8f7b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8f7eu, 5u, 0x30d005ull, 0x0ull);
    {   /* 00ae8f7e ADD EAX,0x30d0 */
        uint32_t a_ = c->r[0], b_ = 0x30d0u;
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
    s3_instruction(c, 0x00ae8f83u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae8f83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f84u, 5u, 0xfff7810fe8ull, 0x0ull);
    {   /* 00ae8f84 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8f89u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae8f89u);
    s3_instruction(c, 0x00ae8f89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8f89 RET */
}
void fn_00ae8f8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8f8au, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00ae8f8a PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f8fu, 2u, 0x346aull, 0x0ull);
    {   /* 00ae8f8f PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f91u, 2u, 0x86aull, 0x0ull);
    {   /* 00ae8f91 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f93u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8f93 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8f96u, 5u, 0x327005ull, 0x0ull);
    {   /* 00ae8f96 ADD EAX,0x3270 */
        uint32_t a_ = c->r[0], b_ = 0x3270u;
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
    s3_instruction(c, 0x00ae8f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00ae8f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8f9cu, 5u, 0xfff780f7e8ull, 0x0ull);
    {   /* 00ae8f9c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8fa1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae8fa1u);
    s3_instruction(c, 0x00ae8fa1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8fa1 RET */
}
void fn_00ae8fa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8fa2u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00ae8fa2 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8fa7u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae8fa7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8fa9u, 2u, 0x86aull, 0x0ull);
    {   /* 00ae8fa9 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8fabu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8fab MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8faeu, 5u, 0x341005ull, 0x0ull);
    {   /* 00ae8fae ADD EAX,0x3410 */
        uint32_t a_ = c->r[0], b_ = 0x3410u;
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
    s3_instruction(c, 0x00ae8fb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae8fb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8fb4u, 5u, 0xfff780dfe8ull, 0x0ull);
    {   /* 00ae8fb4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8fb9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae8fb9u);
    s3_instruction(c, 0x00ae8fb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8fb9 RET */
}
void fn_00ae8fba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8fbau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8fba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8fbdu, 6u, 0x3430c181ull, 0x0ull);
    {   /* 00ae8fbd ADD ECX,0x3430 */
        uint32_t a_ = c->r[1], b_ = 0x3430u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8fc3u, 5u, 0xfff19693e9ull, 0x0ull);
    c->eip = 0xae8fc3u; recomp_jump(c, 0xa0265bu); return;  /* 00ae8fc3 JMP 0xa0265b */
}
void fn_00ae8fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8fc8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8fc8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8fcbu, 6u, 0x34f0c181ull, 0x0ull);
    {   /* 00ae8fcb ADD ECX,0x34f0 */
        uint32_t a_ = c->r[1], b_ = 0x34f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8fd1u, 5u, 0xff941570e9ull, 0x0ull);
    c->eip = 0xae8fd1u; recomp_jump(c, 0x42a546u); return;  /* 00ae8fd1 JMP 0x42a546 */
}
void fn_00ae8fd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8fd6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8fd6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8fd9u, 6u, 0x34fcc181ull, 0x0ull);
    {   /* 00ae8fd9 ADD ECX,0x34fc */
        uint32_t a_ = c->r[1], b_ = 0x34fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8fdfu, 5u, 0xff941562e9ull, 0x0ull);
    c->eip = 0xae8fdfu; recomp_jump(c, 0x42a546u); return;  /* 00ae8fdf JMP 0x42a546 */
}
void fn_00ae8fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8fe4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8fe4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8fe7u, 6u, 0x3508c181ull, 0x0ull);
    {   /* 00ae8fe7 ADD ECX,0x3508 */
        uint32_t a_ = c->r[1], b_ = 0x3508u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8fedu, 5u, 0xff941554e9ull, 0x0ull);
    c->eip = 0xae8fedu; recomp_jump(c, 0x42a546u); return;  /* 00ae8fed JMP 0x42a546 */
}
void fn_00ae8ff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8ff2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8ff2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ff5u, 6u, 0x3514c181ull, 0x0ull);
    {   /* 00ae8ff5 ADD ECX,0x3514 */
        uint32_t a_ = c->r[1], b_ = 0x3514u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8ffbu, 5u, 0xff941546e9ull, 0x0ull);
    c->eip = 0xae8ffbu; recomp_jump(c, 0x42a546u); return;  /* 00ae8ffb JMP 0x42a546 */
}
void fn_00ae9000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9000u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9000 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9003u, 6u, 0x3534c181ull, 0x0ull);
    {   /* 00ae9003 ADD ECX,0x3534 */
        uint32_t a_ = c->r[1], b_ = 0x3534u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9009u, 5u, 0xffc4a66ce9ull, 0x0ull);
    c->eip = 0xae9009u; recomp_jump(c, 0x73367au); return;  /* 00ae9009 JMP 0x73367a */
}
void fn_00ae900e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae900eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae900e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9011u, 6u, 0x3554c181ull, 0x0ull);
    {   /* 00ae9011 ADD ECX,0x3554 */
        uint32_t a_ = c->r[1], b_ = 0x3554u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9017u, 5u, 0xff91d2c3e9ull, 0x0ull);
    c->eip = 0xae9017u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9017 JMP 0x4062df */
}
void fn_00ae901c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae901cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae901c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae901fu, 6u, 0x3564c181ull, 0x0ull);
    {   /* 00ae901f ADD ECX,0x3564 */
        uint32_t a_ = c->r[1], b_ = 0x3564u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9025u, 5u, 0xfff2b234e9ull, 0x0ull);
    c->eip = 0xae9025u; recomp_jump(c, 0xa1425eu); return;  /* 00ae9025 JMP 0xa1425e */
}
void fn_00ae902a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae902au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae902a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae902du, 6u, 0x356cc181ull, 0x0ull);
    {   /* 00ae902d ADD ECX,0x356c */
        uint32_t a_ = c->r[1], b_ = 0x356cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9033u, 5u, 0xfff2b23ce9ull, 0x0ull);
    c->eip = 0xae9033u; recomp_jump(c, 0xa14274u); return;  /* 00ae9033 JMP 0xa14274 */
}
void fn_00ae9038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9038u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9038 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae903bu, 6u, 0x3574c181ull, 0x0ull);
    {   /* 00ae903b ADD ECX,0x3574 */
        uint32_t a_ = c->r[1], b_ = 0x3574u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9041u, 5u, 0xfff2b244e9ull, 0x0ull);
    c->eip = 0xae9041u; recomp_jump(c, 0xa1428au); return;  /* 00ae9041 JMP 0xa1428a */
}
void fn_00ae9046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9046u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9046 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9049u, 6u, 0x357cc181ull, 0x0ull);
    {   /* 00ae9049 ADD ECX,0x357c */
        uint32_t a_ = c->r[1], b_ = 0x357cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae904fu, 5u, 0xfff2b24ce9ull, 0x0ull);
    c->eip = 0xae904fu; recomp_jump(c, 0xa142a0u); return;  /* 00ae904f JMP 0xa142a0 */
}
void fn_00ae9054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9054u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9054 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9057u, 6u, 0x3584c181ull, 0x0ull);
    {   /* 00ae9057 ADD ECX,0x3584 */
        uint32_t a_ = c->r[1], b_ = 0x3584u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae905du, 5u, 0xfff2b254e9ull, 0x0ull);
    c->eip = 0xae905du; recomp_jump(c, 0xa142b6u); return;  /* 00ae905d JMP 0xa142b6 */
}
void fn_00ae9062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9062u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9062 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9065u, 6u, 0x358cc181ull, 0x0ull);
    {   /* 00ae9065 ADD ECX,0x358c */
        uint32_t a_ = c->r[1], b_ = 0x358cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae906bu, 5u, 0xfff2b25ce9ull, 0x0ull);
    c->eip = 0xae906bu; recomp_jump(c, 0xa142ccu); return;  /* 00ae906b JMP 0xa142cc */
}
void fn_00ae9070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9070u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9070 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9073u, 6u, 0x3594c181ull, 0x0ull);
    {   /* 00ae9073 ADD ECX,0x3594 */
        uint32_t a_ = c->r[1], b_ = 0x3594u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9079u, 5u, 0xfff2b264e9ull, 0x0ull);
    c->eip = 0xae9079u; recomp_jump(c, 0xa142e2u); return;  /* 00ae9079 JMP 0xa142e2 */
}
void fn_00ae907e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae907eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae907e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9081u, 6u, 0x359cc181ull, 0x0ull);
    {   /* 00ae9081 ADD ECX,0x359c */
        uint32_t a_ = c->r[1], b_ = 0x359cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9087u, 5u, 0xfff2b26ce9ull, 0x0ull);
    c->eip = 0xae9087u; recomp_jump(c, 0xa142f8u); return;  /* 00ae9087 JMP 0xa142f8 */
}
void fn_00ae908c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae908cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae908c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae908fu, 6u, 0x35a4c181ull, 0x0ull);
    {   /* 00ae908f ADD ECX,0x35a4 */
        uint32_t a_ = c->r[1], b_ = 0x35a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9095u, 5u, 0xfff2b274e9ull, 0x0ull);
    c->eip = 0xae9095u; recomp_jump(c, 0xa1430eu); return;  /* 00ae9095 JMP 0xa1430e */
}
void fn_00ae909a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae909au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae909a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae909du, 6u, 0x35acc181ull, 0x0ull);
    {   /* 00ae909d ADD ECX,0x35ac */
        uint32_t a_ = c->r[1], b_ = 0x35acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae90a3u, 5u, 0xfff2b27ce9ull, 0x0ull);
    c->eip = 0xae90a3u; recomp_jump(c, 0xa14324u); return;  /* 00ae90a3 JMP 0xa14324 */
}
void fn_00ae90a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae90a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae90a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae90abu, 6u, 0x35b4c181ull, 0x0ull);
    {   /* 00ae90ab ADD ECX,0x35b4 */
        uint32_t a_ = c->r[1], b_ = 0x35b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae90b1u, 5u, 0xffa0c70fe9ull, 0x0ull);
    c->eip = 0xae90b1u; recomp_jump(c, 0x4f57c5u); return;  /* 00ae90b1 JMP 0x4f57c5 */
}
void fn_00ae90b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae90b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae90b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae90b9u, 6u, 0x35bcc181ull, 0x0ull);
    {   /* 00ae90b9 ADD ECX,0x35bc */
        uint32_t a_ = c->r[1], b_ = 0x35bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae90bfu, 5u, 0xfff2b2f1e9ull, 0x0ull);
    c->eip = 0xae90bfu; recomp_jump(c, 0xa143b5u); return;  /* 00ae90bf JMP 0xa143b5 */
}
void fn_00ae90c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae90c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae90c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae90c7u, 6u, 0x35c4c181ull, 0x0ull);
    {   /* 00ae90c7 ADD ECX,0x35c4 */
        uint32_t a_ = c->r[1], b_ = 0x35c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae90cdu, 5u, 0xfff2b32de9ull, 0x0ull);
    c->eip = 0xae90cdu; recomp_jump(c, 0xa143ffu); return;  /* 00ae90cd JMP 0xa143ff */
}
void fn_00ae90d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae90d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae90d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae90d5u, 6u, 0x35ccc181ull, 0x0ull);
    {   /* 00ae90d5 ADD ECX,0x35cc */
        uint32_t a_ = c->r[1], b_ = 0x35ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae90dbu, 5u, 0xfff2b369e9ull, 0x0ull);
    c->eip = 0xae90dbu; recomp_jump(c, 0xa14449u); return;  /* 00ae90db JMP 0xa14449 */
}
void fn_00ae90e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae90e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae90e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae90e3u, 6u, 0x35d4c181ull, 0x0ull);
    {   /* 00ae90e3 ADD ECX,0x35d4 */
        uint32_t a_ = c->r[1], b_ = 0x35d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae90e9u, 5u, 0xfff2b3a5e9ull, 0x0ull);
    c->eip = 0xae90e9u; recomp_jump(c, 0xa14493u); return;  /* 00ae90e9 JMP 0xa14493 */
}
void fn_00ae90ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae90eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae90ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae90f1u, 6u, 0x35dcc181ull, 0x0ull);
    {   /* 00ae90f1 ADD ECX,0x35dc */
        uint32_t a_ = c->r[1], b_ = 0x35dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae90f7u, 5u, 0xfff2b3e1e9ull, 0x0ull);
    c->eip = 0xae90f7u; recomp_jump(c, 0xa144ddu); return;  /* 00ae90f7 JMP 0xa144dd */
}
void fn_00ae90fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae90fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae90fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae90ffu, 6u, 0x35e4c181ull, 0x0ull);
    {   /* 00ae90ff ADD ECX,0x35e4 */
        uint32_t a_ = c->r[1], b_ = 0x35e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9105u, 5u, 0xfff2b41de9ull, 0x0ull);
    c->eip = 0xae9105u; recomp_jump(c, 0xa14527u); return;  /* 00ae9105 JMP 0xa14527 */
}
void fn_00ae910a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae910au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae910a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae910du, 6u, 0x35ecc181ull, 0x0ull);
    {   /* 00ae910d ADD ECX,0x35ec */
        uint32_t a_ = c->r[1], b_ = 0x35ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9113u, 5u, 0xffd9f8f9e9ull, 0x0ull);
    c->eip = 0xae9113u; recomp_jump(c, 0x888a11u); return;  /* 00ae9113 JMP 0x888a11 */
}
void fn_00ae9118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9118u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9118 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae911bu, 6u, 0x35f4c181ull, 0x0ull);
    {   /* 00ae911b ADD ECX,0x35f4 */
        uint32_t a_ = c->r[1], b_ = 0x35f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9121u, 5u, 0xffd5c445e9ull, 0x0ull);
    c->eip = 0xae9121u; recomp_jump(c, 0x84556bu); return;  /* 00ae9121 JMP 0x84556b */
}
void fn_00ae9126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9126u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9126 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9129u, 6u, 0x35fcc181ull, 0x0ull);
    {   /* 00ae9129 ADD ECX,0x35fc */
        uint32_t a_ = c->r[1], b_ = 0x35fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae912fu, 5u, 0xfff2b4c7e9ull, 0x0ull);
    c->eip = 0xae912fu; recomp_jump(c, 0xa145fbu); return;  /* 00ae912f JMP 0xa145fb */
}
void fn_00ae9134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9134u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9134 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9137u, 6u, 0x3604c181ull, 0x0ull);
    {   /* 00ae9137 ADD ECX,0x3604 */
        uint32_t a_ = c->r[1], b_ = 0x3604u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae913du, 5u, 0xfff2b503e9ull, 0x0ull);
    c->eip = 0xae913du; recomp_jump(c, 0xa14645u); return;  /* 00ae913d JMP 0xa14645 */
}
void fn_00ae9142(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9142u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9142 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9145u, 6u, 0x360cc181ull, 0x0ull);
    {   /* 00ae9145 ADD ECX,0x360c */
        uint32_t a_ = c->r[1], b_ = 0x360cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae914bu, 5u, 0xfff2b4fae9ull, 0x0ull);
    c->eip = 0xae914bu; recomp_jump(c, 0xa1464au); return;  /* 00ae914b JMP 0xa1464a */
}
void fn_00ae9150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9150u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9150 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9153u, 6u, 0x3614c181ull, 0x0ull);
    {   /* 00ae9153 ADD ECX,0x3614 */
        uint32_t a_ = c->r[1], b_ = 0x3614u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9159u, 5u, 0xfff2b536e9ull, 0x0ull);
    c->eip = 0xae9159u; recomp_jump(c, 0xa14694u); return;  /* 00ae9159 JMP 0xa14694 */
}
void fn_00ae915e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae915eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae915e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9161u, 6u, 0x361cc181ull, 0x0ull);
    {   /* 00ae9161 ADD ECX,0x361c */
        uint32_t a_ = c->r[1], b_ = 0x361cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9167u, 5u, 0xfff2b52de9ull, 0x0ull);
    c->eip = 0xae9167u; recomp_jump(c, 0xa14699u); return;  /* 00ae9167 JMP 0xa14699 */
}
void fn_00ae916c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae916cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae916c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae916fu, 6u, 0x3624c181ull, 0x0ull);
    {   /* 00ae916f ADD ECX,0x3624 */
        uint32_t a_ = c->r[1], b_ = 0x3624u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9175u, 5u, 0xfff2b569e9ull, 0x0ull);
    c->eip = 0xae9175u; recomp_jump(c, 0xa146e3u); return;  /* 00ae9175 JMP 0xa146e3 */
}
void fn_00ae917a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae917au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae917a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae917du, 6u, 0x362cc181ull, 0x0ull);
    {   /* 00ae917d ADD ECX,0x362c */
        uint32_t a_ = c->r[1], b_ = 0x362cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9183u, 5u, 0xfff2b5a5e9ull, 0x0ull);
    c->eip = 0xae9183u; recomp_jump(c, 0xa1472du); return;  /* 00ae9183 JMP 0xa1472d */
}
void fn_00ae9188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9188u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9188 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae918bu, 6u, 0x3634c181ull, 0x0ull);
    {   /* 00ae918b ADD ECX,0x3634 */
        uint32_t a_ = c->r[1], b_ = 0x3634u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9191u, 5u, 0xfff2b5ade9ull, 0x0ull);
    c->eip = 0xae9191u; recomp_jump(c, 0xa14743u); return;  /* 00ae9191 JMP 0xa14743 */
}
void fn_00ae9196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9196u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9196 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9199u, 6u, 0x363cc181ull, 0x0ull);
    {   /* 00ae9199 ADD ECX,0x363c */
        uint32_t a_ = c->r[1], b_ = 0x363cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae919fu, 5u, 0xfff2b5e9e9ull, 0x0ull);
    c->eip = 0xae919fu; recomp_jump(c, 0xa1478du); return;  /* 00ae919f JMP 0xa1478d */
}
void fn_00ae91a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae91a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae91a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae91a7u, 6u, 0x3644c181ull, 0x0ull);
    {   /* 00ae91a7 ADD ECX,0x3644 */
        uint32_t a_ = c->r[1], b_ = 0x3644u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae91adu, 5u, 0xfff2b625e9ull, 0x0ull);
    c->eip = 0xae91adu; recomp_jump(c, 0xa147d7u); return;  /* 00ae91ad JMP 0xa147d7 */
}
void fn_00ae91b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae91b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae91b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae91b5u, 6u, 0x364cc181ull, 0x0ull);
    {   /* 00ae91b5 ADD ECX,0x364c */
        uint32_t a_ = c->r[1], b_ = 0x364cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae91bbu, 5u, 0xfff2b661e9ull, 0x0ull);
    c->eip = 0xae91bbu; recomp_jump(c, 0xa14821u); return;  /* 00ae91bb JMP 0xa14821 */
}
void fn_00ae91c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae91c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae91c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae91c3u, 6u, 0x3654c181ull, 0x0ull);
    {   /* 00ae91c3 ADD ECX,0x3654 */
        uint32_t a_ = c->r[1], b_ = 0x3654u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae91c9u, 5u, 0xfff2b69de9ull, 0x0ull);
    c->eip = 0xae91c9u; recomp_jump(c, 0xa1486bu); return;  /* 00ae91c9 JMP 0xa1486b */
}
void fn_00ae91ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae91ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae91ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae91d1u, 6u, 0x365cc181ull, 0x0ull);
    {   /* 00ae91d1 ADD ECX,0x365c */
        uint32_t a_ = c->r[1], b_ = 0x365cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae91d7u, 5u, 0xfff2b6d9e9ull, 0x0ull);
    c->eip = 0xae91d7u; recomp_jump(c, 0xa148b5u); return;  /* 00ae91d7 JMP 0xa148b5 */
}
void fn_00ae91dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae91dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae91dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae91dfu, 6u, 0x3664c181ull, 0x0ull);
    {   /* 00ae91df ADD ECX,0x3664 */
        uint32_t a_ = c->r[1], b_ = 0x3664u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae91e5u, 5u, 0xfff2b715e9ull, 0x0ull);
    c->eip = 0xae91e5u; recomp_jump(c, 0xa148ffu); return;  /* 00ae91e5 JMP 0xa148ff */
}
void fn_00ae91ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae91eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae91ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae91edu, 6u, 0x366cc181ull, 0x0ull);
    {   /* 00ae91ed ADD ECX,0x366c */
        uint32_t a_ = c->r[1], b_ = 0x366cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae91f3u, 5u, 0xfff2b751e9ull, 0x0ull);
    c->eip = 0xae91f3u; recomp_jump(c, 0xa14949u); return;  /* 00ae91f3 JMP 0xa14949 */
}
void fn_00ae91f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae91f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae91f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae91fbu, 6u, 0x367cc181ull, 0x0ull);
    {   /* 00ae91fb ADD ECX,0x367c */
        uint32_t a_ = c->r[1], b_ = 0x367cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9201u, 5u, 0xfff2b78de9ull, 0x0ull);
    c->eip = 0xae9201u; recomp_jump(c, 0xa14993u); return;  /* 00ae9201 JMP 0xa14993 */
}
void fn_00ae9206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9206u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9206 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9209u, 6u, 0x3680c181ull, 0x0ull);
    {   /* 00ae9209 ADD ECX,0x3680 */
        uint32_t a_ = c->r[1], b_ = 0x3680u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae920fu, 5u, 0xfff2b784e9ull, 0x0ull);
    c->eip = 0xae920fu; recomp_jump(c, 0xa14998u); return;  /* 00ae920f JMP 0xa14998 */
}
void fn_00ae9214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9214u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9214 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9217u, 6u, 0x368cc181ull, 0x0ull);
    {   /* 00ae9217 ADD ECX,0x368c */
        uint32_t a_ = c->r[1], b_ = 0x368cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae921du, 5u, 0xffa3b3dce9ull, 0x0ull);
    c->eip = 0xae921du; recomp_jump(c, 0x5245feu); return;  /* 00ae921d JMP 0x5245fe */
}
void fn_00ae9222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9222u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9222 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9225u, 6u, 0x36a8c181ull, 0x0ull);
    {   /* 00ae9225 ADD ECX,0x36a8 */
        uint32_t a_ = c->r[1], b_ = 0x36a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae922bu, 5u, 0xfff2b7b6e9ull, 0x0ull);
    c->eip = 0xae922bu; recomp_jump(c, 0xa149e6u); return;  /* 00ae922b JMP 0xa149e6 */
}
void fn_00ae9230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9230u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9230 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9233u, 6u, 0x36bcc181ull, 0x0ull);
    {   /* 00ae9233 ADD ECX,0x36bc */
        uint32_t a_ = c->r[1], b_ = 0x36bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9239u, 5u, 0xffcd284fe9ull, 0x0ull);
    c->eip = 0xae9239u; recomp_jump(c, 0x7bba8du); return;  /* 00ae9239 JMP 0x7bba8d */
}
void fn_00ae923e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae923eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae923e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9241u, 6u, 0x36c8c181ull, 0x0ull);
    {   /* 00ae9241 ADD ECX,0x36c8 */
        uint32_t a_ = c->r[1], b_ = 0x36c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9247u, 5u, 0xffa4f92be9ull, 0x0ull);
    c->eip = 0xae9247u; recomp_jump(c, 0x538b77u); return;  /* 00ae9247 JMP 0x538b77 */
}
void fn_00ae924c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae924cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae924c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae924fu, 6u, 0x36d4c181ull, 0x0ull);
    {   /* 00ae924f ADD ECX,0x36d4 */
        uint32_t a_ = c->r[1], b_ = 0x36d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9255u, 5u, 0xff98a59fe9ull, 0x0ull);
    c->eip = 0xae9255u; recomp_jump(c, 0x4737f9u); return;  /* 00ae9255 JMP 0x4737f9 */
}
void fn_00ae925a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae925au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae925a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae925du, 6u, 0x36d8c181ull, 0x0ull);
    {   /* 00ae925d ADD ECX,0x36d8 */
        uint32_t a_ = c->r[1], b_ = 0x36d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9263u, 5u, 0xffaaf365e9ull, 0x0ull);
    c->eip = 0xae9263u; recomp_jump(c, 0x5985cdu); return;  /* 00ae9263 JMP 0x5985cd */
}
void fn_00ae9268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9268u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9268 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae926bu, 6u, 0x36dcc181ull, 0x0ull);
    {   /* 00ae926b ADD ECX,0x36dc */
        uint32_t a_ = c->r[1], b_ = 0x36dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9271u, 5u, 0xff98a6aee9ull, 0x0ull);
    c->eip = 0xae9271u; recomp_jump(c, 0x473924u); return;  /* 00ae9271 JMP 0x473924 */
}
void fn_00ae9276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9276u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9276 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9279u, 6u, 0x36e0c181ull, 0x0ull);
    {   /* 00ae9279 ADD ECX,0x36e0 */
        uint32_t a_ = c->r[1], b_ = 0x36e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae927fu, 5u, 0xff98a6a0e9ull, 0x0ull);
    c->eip = 0xae927fu; recomp_jump(c, 0x473924u); return;  /* 00ae927f JMP 0x473924 */
}
void fn_00ae9284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9284u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9284 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9287u, 6u, 0x36e4c181ull, 0x0ull);
    {   /* 00ae9287 ADD ECX,0x36e4 */
        uint32_t a_ = c->r[1], b_ = 0x36e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae928du, 5u, 0xff98a697e9ull, 0x0ull);
    c->eip = 0xae928du; recomp_jump(c, 0x473929u); return;  /* 00ae928d JMP 0x473929 */
}
void fn_00ae9292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9292u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9292 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9295u, 6u, 0x36f0c181ull, 0x0ull);
    {   /* 00ae9295 ADD ECX,0x36f0 */
        uint32_t a_ = c->r[1], b_ = 0x36f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae929bu, 5u, 0xff91d03fe9ull, 0x0ull);
    c->eip = 0xae929bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae929b JMP 0x4062df */
}
void fn_00ae92a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae92a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae92a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae92a3u, 6u, 0x36f4c181ull, 0x0ull);
    {   /* 00ae92a3 ADD ECX,0x36f4 */
        uint32_t a_ = c->r[1], b_ = 0x36f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae92a9u, 5u, 0xff91d031e9ull, 0x0ull);
    c->eip = 0xae92a9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae92a9 JMP 0x4062df */
}
void fn_00ae92ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae92aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae92ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae92b1u, 6u, 0x3714c181ull, 0x0ull);
    {   /* 00ae92b1 ADD ECX,0x3714 */
        uint32_t a_ = c->r[1], b_ = 0x3714u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae92b7u, 5u, 0xff98a54de9ull, 0x0ull);
    c->eip = 0xae92b7u; recomp_jump(c, 0x473809u); return;  /* 00ae92b7 JMP 0x473809 */
}
void fn_00ae92bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae92bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae92bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae92bfu, 6u, 0x3734c181ull, 0x0ull);
    {   /* 00ae92bf ADD ECX,0x3734 */
        uint32_t a_ = c->r[1], b_ = 0x3734u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae92c5u, 5u, 0xff98a5ade9ull, 0x0ull);
    c->eip = 0xae92c5u; recomp_jump(c, 0x473877u); return;  /* 00ae92c5 JMP 0x473877 */
}
void fn_00ae92ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae92cau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae92ca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae92cdu, 6u, 0x3754c181ull, 0x0ull);
    {   /* 00ae92cd ADD ECX,0x3754 */
        uint32_t a_ = c->r[1], b_ = 0x3754u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae92d3u, 5u, 0xffc3be9be9ull, 0x0ull);
    c->eip = 0xae92d3u; recomp_jump(c, 0x725173u); return;  /* 00ae92d3 JMP 0x725173 */
}
void fn_00ae92d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae92d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae92d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae92dbu, 6u, 0x376cc181ull, 0x0ull);
    {   /* 00ae92db ADD ECX,0x376c */
        uint32_t a_ = c->r[1], b_ = 0x376cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae92e1u, 5u, 0xffc3be8de9ull, 0x0ull);
    c->eip = 0xae92e1u; recomp_jump(c, 0x725173u); return;  /* 00ae92e1 JMP 0x725173 */
}
void fn_00ae92e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae92e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae92e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae92e9u, 6u, 0x3784c181ull, 0x0ull);
    {   /* 00ae92e9 ADD ECX,0x3784 */
        uint32_t a_ = c->r[1], b_ = 0x3784u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae92efu, 5u, 0xffc3be7fe9ull, 0x0ull);
    c->eip = 0xae92efu; recomp_jump(c, 0x725173u); return;  /* 00ae92ef JMP 0x725173 */
}
void fn_00ae92f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae92f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae92f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae92f7u, 6u, 0x37a8c181ull, 0x0ull);
    {   /* 00ae92f7 ADD ECX,0x37a8 */
        uint32_t a_ = c->r[1], b_ = 0x37a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae92fdu, 5u, 0xffc3be87e9ull, 0x0ull);
    c->eip = 0xae92fdu; recomp_jump(c, 0x725189u); return;  /* 00ae92fd JMP 0x725189 */
}
void fn_00ae9302(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9302u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9302 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9305u, 6u, 0x37d0c181ull, 0x0ull);
    {   /* 00ae9305 ADD ECX,0x37d0 */
        uint32_t a_ = c->r[1], b_ = 0x37d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae930bu, 5u, 0xff91931ee9ull, 0x0ull);
    c->eip = 0xae930bu; recomp_jump(c, 0x40262eu); return;  /* 00ae930b JMP 0x40262e */
}
void fn_00ae9310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9310u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9310 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9313u, 6u, 0x37d4c181ull, 0x0ull);
    {   /* 00ae9313 ADD ECX,0x37d4 */
        uint32_t a_ = c->r[1], b_ = 0x37d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9319u, 5u, 0xff919310e9ull, 0x0ull);
    c->eip = 0xae9319u; recomp_jump(c, 0x40262eu); return;  /* 00ae9319 JMP 0x40262e */
}
void fn_00ae931e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae931eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae931e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9321u, 6u, 0x37e0c181ull, 0x0ull);
    {   /* 00ae9321 ADD ECX,0x37e0 */
        uint32_t a_ = c->r[1], b_ = 0x37e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9327u, 5u, 0xfff2b6c5e9ull, 0x0ull);
    c->eip = 0xae9327u; recomp_jump(c, 0xa149f1u); return;  /* 00ae9327 JMP 0xa149f1 */
}
void fn_00ae932c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae932cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae932c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae932fu, 6u, 0x3804c181ull, 0x0ull);
    {   /* 00ae932f ADD ECX,0x3804 */
        uint32_t a_ = c->r[1], b_ = 0x3804u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9335u, 5u, 0xfff2b6bce9ull, 0x0ull);
    c->eip = 0xae9335u; recomp_jump(c, 0xa149f6u); return;  /* 00ae9335 JMP 0xa149f6 */
}
void fn_00ae933a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae933au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae933a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae933du, 6u, 0x381cc181ull, 0x0ull);
    {   /* 00ae933d ADD ECX,0x381c */
        uint32_t a_ = c->r[1], b_ = 0x381cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9343u, 5u, 0xfff19314e9ull, 0x0ull);
    c->eip = 0xae9343u; recomp_jump(c, 0xa0265cu); return;  /* 00ae9343 JMP 0xa0265c */
}
void fn_00ae9348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9348u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9348 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae934bu, 6u, 0x3858c181ull, 0x0ull);
    {   /* 00ae934b ADD ECX,0x3858 */
        uint32_t a_ = c->r[1], b_ = 0x3858u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9351u, 5u, 0xff91cf89e9ull, 0x0ull);
    c->eip = 0xae9351u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9351 JMP 0x4062df */
}
void fn_00ae9356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9356u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9356 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9359u, 6u, 0x385cc181ull, 0x0ull);
    {   /* 00ae9359 ADD ECX,0x385c */
        uint32_t a_ = c->r[1], b_ = 0x385cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae935fu, 5u, 0xfff2b697e9ull, 0x0ull);
    c->eip = 0xae935fu; recomp_jump(c, 0xa149fbu); return;  /* 00ae935f JMP 0xa149fb */
}
void fn_00ae9370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9370u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae9370 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae9373u, 5u, 0xff93b38ce9ull, 0x0ull);
    c->eip = 0xae9373u; recomp_jump(c, 0x424704u); return;  /* 00ae9373 JMP 0x424704 */
}
void fn_00ae9384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9384u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae9384 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae9387u, 5u, 0xff9ab50be9ull, 0x0ull);
    c->eip = 0xae9387u; recomp_jump(c, 0x494897u); return;  /* 00ae9387 JMP 0x494897 */
}
void fn_00ae9398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9398u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae9398 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae939bu, 5u, 0xff91cf3fe9ull, 0x0ull);
    c->eip = 0xae939bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae939b JMP 0x4062df */
}
void fn_00ae93a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae93a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae93a3u, 5u, 0xff91cf37e9ull, 0x0ull);
    c->eip = 0xae93a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae93a3 JMP 0x4062df */
}
void fn_00ae93a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae93a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae93abu, 5u, 0xff91cf2fe9ull, 0x0ull);
    c->eip = 0xae93abu; recomp_jump(c, 0x4062dfu); return;  /* 00ae93ab JMP 0x4062df */
}
void fn_00ae93b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae93b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae93b3u, 5u, 0xff91cf27e9ull, 0x0ull);
    c->eip = 0xae93b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae93b3 JMP 0x4062df */
}
void fn_00ae93b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae93b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae93bbu, 5u, 0xff91cf1fe9ull, 0x0ull);
    c->eip = 0xae93bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae93bb JMP 0x4062df */
}
void fn_00ae93c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae93c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae93c3u, 5u, 0xff91cf17e9ull, 0x0ull);
    c->eip = 0xae93c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae93c3 JMP 0x4062df */
}
void fn_00ae93c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae93c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae93cbu, 5u, 0xff91cf0fe9ull, 0x0ull);
    c->eip = 0xae93cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae93cb JMP 0x4062df */
}
void fn_00ae93d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae93d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae93d3u, 5u, 0xff91cf07e9ull, 0x0ull);
    c->eip = 0xae93d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae93d3 JMP 0x4062df */
}
void fn_00ae93d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93d8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae93d8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae93dbu, 5u, 0xff93b324e9ull, 0x0ull);
    c->eip = 0xae93dbu; recomp_jump(c, 0x424704u); return;  /* 00ae93db JMP 0x424704 */
}
void fn_00ae93ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93ecu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae93ec PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae93efu, 5u, 0xff91921ee8ull, 0x0ull);
    {   /* 00ae93ef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae93f4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae93f4u);
    s3_instruction(c, 0x00ae93f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae93f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae93f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae93f5 RET */
}
void fn_00ae93f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae93f6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae93f6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae93f9u, 5u, 0xff919214e8ull, 0x0ull);
    {   /* 00ae93f9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae93feu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae93feu);
    s3_instruction(c, 0x00ae93feu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae93fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae93ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae93ff RET */
}
void fn_00ae9400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9400u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9400 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9403u, 5u, 0xff91ced7e9ull, 0x0ull);
    c->eip = 0xae9403u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9403 JMP 0x4062df */
}
void fn_00ae9408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9408u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae9408 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae940bu, 5u, 0xff91a513e9ull, 0x0ull);
    c->eip = 0xae940bu; recomp_jump(c, 0x403923u); return;  /* 00ae940b JMP 0x403923 */
}
void fn_00ae9410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9410u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae9410 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae9413u, 5u, 0xff91a50be9ull, 0x0ull);
    c->eip = 0xae9413u; recomp_jump(c, 0x403923u); return;  /* 00ae9413 JMP 0x403923 */
}
void fn_00ae9418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9418u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae9418 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae941bu, 5u, 0xff919f74e9ull, 0x0ull);
    c->eip = 0xae941bu; recomp_jump(c, 0x403394u); return;  /* 00ae941b JMP 0x403394 */
}
void fn_00ae9420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9420u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae9420 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae9423u, 5u, 0xff91a4fbe9ull, 0x0ull);
    c->eip = 0xae9423u; recomp_jump(c, 0x403923u); return;  /* 00ae9423 JMP 0x403923 */
}
void fn_00ae9428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9428u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae9428 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae942bu, 5u, 0xff91a4f3e9ull, 0x0ull);
    c->eip = 0xae942bu; recomp_jump(c, 0x403923u); return;  /* 00ae942b JMP 0x403923 */
}
void fn_00ae9430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9430u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae9430 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae9433u, 5u, 0xff91a4ebe9ull, 0x0ull);
    c->eip = 0xae9433u; recomp_jump(c, 0x403923u); return;  /* 00ae9433 JMP 0x403923 */
}
void fn_00ae9438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9438u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9438 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae943bu, 5u, 0xff919f54e9ull, 0x0ull);
    c->eip = 0xae943bu; recomp_jump(c, 0x403394u); return;  /* 00ae943b JMP 0x403394 */
}
void fn_00ae9440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9440u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae9440 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae9443u, 5u, 0xff91a4dbe9ull, 0x0ull);
    c->eip = 0xae9443u; recomp_jump(c, 0x403923u); return;  /* 00ae9443 JMP 0x403923 */
}
void fn_00ae9454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9454u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae9454 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9457u, 5u, 0xff93f1c7e9ull, 0x0ull);
    c->eip = 0xae9457u; recomp_jump(c, 0x428623u); return;  /* 00ae9457 JMP 0x428623 */
}
void fn_00ae945c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae945cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae945c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae945fu, 5u, 0xff93f1bfe9ull, 0x0ull);
    c->eip = 0xae945fu; recomp_jump(c, 0x428623u); return;  /* 00ae945f JMP 0x428623 */
}
void fn_00ae9470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9470u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae9470 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9473u, 5u, 0xff91919ae8ull, 0x0ull);
    {   /* 00ae9473 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9478u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9478u);
    s3_instruction(c, 0x00ae9478u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9478 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9479u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9479 RET */
}
void fn_00ae9484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9484u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9484 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9487u, 5u, 0xff91ce53e9ull, 0x0ull);
    c->eip = 0xae9487u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9487 JMP 0x4062df */
}
void fn_00ae948c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae948cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae948c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae948fu, 5u, 0xff91ce4be9ull, 0x0ull);
    c->eip = 0xae948fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae948f JMP 0x4062df */
}
void fn_00ae9494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9494u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9494 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9497u, 5u, 0xff91ce43e9ull, 0x0ull);
    c->eip = 0xae9497u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9497 JMP 0x4062df */
}
void fn_00ae949c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae949cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae949c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae949fu, 5u, 0xff93b260e9ull, 0x0ull);
    c->eip = 0xae949fu; recomp_jump(c, 0x424704u); return;  /* 00ae949f JMP 0x424704 */
}
void fn_00ae94b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94b0u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ae94b0 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ae94b6u, 5u, 0xff93f168e9ull, 0x0ull);
    c->eip = 0xae94b6u; recomp_jump(c, 0x428623u); return;  /* 00ae94b6 JMP 0x428623 */
}
void fn_00ae94bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94bbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae94bb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae94beu, 5u, 0xff91919be9ull, 0x0ull);
    c->eip = 0xae94beu; recomp_jump(c, 0x40265eu); return;  /* 00ae94be JMP 0x40265e */
}
void fn_00ae94c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94c3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae94c3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae94c6u, 5u, 0xff919193e9ull, 0x0ull);
    c->eip = 0xae94c6u; recomp_jump(c, 0x40265eu); return;  /* 00ae94c6 JMP 0x40265e */
}
void fn_00ae94cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94cbu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ae94cb LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ae94d1u, 5u, 0xff919188e9ull, 0x0ull);
    c->eip = 0xae94d1u; recomp_jump(c, 0x40265eu); return;  /* 00ae94d1 JMP 0x40265e */
}
void fn_00ae94d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94d6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae94d6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae94d9u, 5u, 0xff919180e9ull, 0x0ull);
    c->eip = 0xae94d9u; recomp_jump(c, 0x40265eu); return;  /* 00ae94d9 JMP 0x40265e */
}
void fn_00ae94de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94deu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae94de LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae94e1u, 5u, 0xff919178e9ull, 0x0ull);
    c->eip = 0xae94e1u; recomp_jump(c, 0x40265eu); return;  /* 00ae94e1 JMP 0x40265e */
}
void fn_00ae94e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94e6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae94e6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae94e9u, 5u, 0xff919170e9ull, 0x0ull);
    c->eip = 0xae94e9u; recomp_jump(c, 0x40265eu); return;  /* 00ae94e9 JMP 0x40265e */
}
void fn_00ae94ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94eeu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae94ee LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae94f1u, 5u, 0xff919168e9ull, 0x0ull);
    c->eip = 0xae94f1u; recomp_jump(c, 0x40265eu); return;  /* 00ae94f1 JMP 0x40265e */
}
void fn_00ae94f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94f6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae94f6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae94f9u, 5u, 0xff919160e9ull, 0x0ull);
    c->eip = 0xae94f9u; recomp_jump(c, 0x40265eu); return;  /* 00ae94f9 JMP 0x40265e */
}
void fn_00ae94fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae94feu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae94fe LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae9501u, 5u, 0xff919158e9ull, 0x0ull);
    c->eip = 0xae9501u; recomp_jump(c, 0x40265eu); return;  /* 00ae9501 JMP 0x40265e */
}
void fn_00ae9506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9506u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae9506 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae9509u, 5u, 0xff919150e9ull, 0x0ull);
    c->eip = 0xae9509u; recomp_jump(c, 0x40265eu); return;  /* 00ae9509 JMP 0x40265e */
}
void fn_00ae950e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae950eu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae950e LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae9514u, 5u, 0xff919145e9ull, 0x0ull);
    c->eip = 0xae9514u; recomp_jump(c, 0x40265eu); return;  /* 00ae9514 JMP 0x40265e */
}
void fn_00ae9519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9519u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae9519 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae951cu, 5u, 0xff91913de9ull, 0x0ull);
    c->eip = 0xae951cu; recomp_jump(c, 0x40265eu); return;  /* 00ae951c JMP 0x40265e */
}
void fn_00ae9521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9521u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae9521 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae9524u, 5u, 0xff919135e9ull, 0x0ull);
    c->eip = 0xae9524u; recomp_jump(c, 0x40265eu); return;  /* 00ae9524 JMP 0x40265e */
}
void fn_00ae9529(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9529u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae9529 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae952cu, 5u, 0xff91912de9ull, 0x0ull);
    c->eip = 0xae952cu; recomp_jump(c, 0x40265eu); return;  /* 00ae952c JMP 0x40265e */
}
void fn_00ae9531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9531u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae9531 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae9537u, 5u, 0xff919122e9ull, 0x0ull);
    c->eip = 0xae9537u; recomp_jump(c, 0x40265eu); return;  /* 00ae9537 JMP 0x40265e */
}
void fn_00ae953c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae953cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae953c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae953fu, 5u, 0xff91911ae9ull, 0x0ull);
    c->eip = 0xae953fu; recomp_jump(c, 0x40265eu); return;  /* 00ae953f JMP 0x40265e */
}
void fn_00ae9544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9544u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae9544 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae9547u, 5u, 0xff919112e9ull, 0x0ull);
    c->eip = 0xae9547u; recomp_jump(c, 0x40265eu); return;  /* 00ae9547 JMP 0x40265e */
}
void fn_00ae954c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae954cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae954c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae954fu, 5u, 0xff91910ae9ull, 0x0ull);
    c->eip = 0xae954fu; recomp_jump(c, 0x40265eu); return;  /* 00ae954f JMP 0x40265e */
}
void fn_00ae9554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9554u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae9554 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae9557u, 5u, 0xff919102e9ull, 0x0ull);
    c->eip = 0xae9557u; recomp_jump(c, 0x40265eu); return;  /* 00ae9557 JMP 0x40265e */
}
void fn_00ae955c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae955cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae955c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae955fu, 5u, 0xff9190fae9ull, 0x0ull);
    c->eip = 0xae955fu; recomp_jump(c, 0x40265eu); return;  /* 00ae955f JMP 0x40265e */
}
void fn_00ae9564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9564u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae9564 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae9567u, 5u, 0xff9190f2e9ull, 0x0ull);
    c->eip = 0xae9567u; recomp_jump(c, 0x40265eu); return;  /* 00ae9567 JMP 0x40265e */
}
void fn_00ae956c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae956cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae956c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae956fu, 5u, 0xff9190eae9ull, 0x0ull);
    c->eip = 0xae956fu; recomp_jump(c, 0x40265eu); return;  /* 00ae956f JMP 0x40265e */
}
void fn_00ae9574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9574u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae9574 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae9577u, 5u, 0xff9190e2e9ull, 0x0ull);
    c->eip = 0xae9577u; recomp_jump(c, 0x40265eu); return;  /* 00ae9577 JMP 0x40265e */
}
void fn_00ae957c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae957cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae957c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae957fu, 5u, 0xff9190dae9ull, 0x0ull);
    c->eip = 0xae957fu; recomp_jump(c, 0x40265eu); return;  /* 00ae957f JMP 0x40265e */
}
void fn_00ae9584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9584u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae9584 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae9587u, 5u, 0xff9190d2e9ull, 0x0ull);
    c->eip = 0xae9587u; recomp_jump(c, 0x40265eu); return;  /* 00ae9587 JMP 0x40265e */
}
void fn_00ae958c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae958cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae958c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae958fu, 5u, 0xff9190cae9ull, 0x0ull);
    c->eip = 0xae958fu; recomp_jump(c, 0x40265eu); return;  /* 00ae958f JMP 0x40265e */
}
void fn_00ae9594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9594u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae9594 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae9597u, 5u, 0xff9190c2e9ull, 0x0ull);
    c->eip = 0xae9597u; recomp_jump(c, 0x40265eu); return;  /* 00ae9597 JMP 0x40265e */
}
void fn_00ae959c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae959cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae959c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae959fu, 5u, 0xff9190bae9ull, 0x0ull);
    c->eip = 0xae959fu; recomp_jump(c, 0x40265eu); return;  /* 00ae959f JMP 0x40265e */
}
void fn_00ae95a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95a4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae95a4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae95a7u, 5u, 0xff9190b2e9ull, 0x0ull);
    c->eip = 0xae95a7u; recomp_jump(c, 0x40265eu); return;  /* 00ae95a7 JMP 0x40265e */
}
void fn_00ae95ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95acu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae95ac LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae95afu, 5u, 0xff9190aae9ull, 0x0ull);
    c->eip = 0xae95afu; recomp_jump(c, 0x40265eu); return;  /* 00ae95af JMP 0x40265e */
}
void fn_00ae95b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95b4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae95b4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae95b7u, 5u, 0xff9190a2e9ull, 0x0ull);
    c->eip = 0xae95b7u; recomp_jump(c, 0x40265eu); return;  /* 00ae95b7 JMP 0x40265e */
}
void fn_00ae95bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95bcu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae95bc LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae95bfu, 5u, 0xff91909ae9ull, 0x0ull);
    c->eip = 0xae95bfu; recomp_jump(c, 0x40265eu); return;  /* 00ae95bf JMP 0x40265e */
}
void fn_00ae95c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95c4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae95c4 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae95cau, 5u, 0xff91908fe9ull, 0x0ull);
    c->eip = 0xae95cau; recomp_jump(c, 0x40265eu); return;  /* 00ae95ca JMP 0x40265e */
}
void fn_00ae95cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95cfu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae95cf LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae95d5u, 5u, 0xff919084e9ull, 0x0ull);
    c->eip = 0xae95d5u; recomp_jump(c, 0x40265eu); return;  /* 00ae95d5 JMP 0x40265e */
}
void fn_00ae95da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95dau, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae95da LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae95e0u, 5u, 0xff919079e9ull, 0x0ull);
    c->eip = 0xae95e0u; recomp_jump(c, 0x40265eu); return;  /* 00ae95e0 JMP 0x40265e */
}
void fn_00ae95e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95e5u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ae95e5 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ae95ebu, 5u, 0xff91906ee9ull, 0x0ull);
    c->eip = 0xae95ebu; recomp_jump(c, 0x40265eu); return;  /* 00ae95eb JMP 0x40265e */
}
void fn_00ae95f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae95f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae95f3u, 5u, 0xff919066e9ull, 0x0ull);
    c->eip = 0xae95f3u; recomp_jump(c, 0x40265eu); return;  /* 00ae95f3 JMP 0x40265e */
}
void fn_00ae95f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae95f8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae95f8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae95fbu, 5u, 0xff919012e8ull, 0x0ull);
    {   /* 00ae95fb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9600u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9600u);
    s3_instruction(c, 0x00ae9600u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9600 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9601u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9601 RET */
}
void fn_00ae9602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9602u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae9602 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae9605u, 5u, 0xff919054e9ull, 0x0ull);
    c->eip = 0xae9605u; recomp_jump(c, 0x40265eu); return;  /* 00ae9605 JMP 0x40265e */
}
void fn_00ae9614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9614u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae9614 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae9617u, 5u, 0xff93f007e9ull, 0x0ull);
    c->eip = 0xae9617u; recomp_jump(c, 0x428623u); return;  /* 00ae9617 JMP 0x428623 */
}
void fn_00ae961c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae961cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae961c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae961fu, 5u, 0xff918feee8ull, 0x0ull);
    {   /* 00ae961f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9624u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9624u);
    s3_instruction(c, 0x00ae9624u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9624 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9625u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9625 RET */
}
void fn_00ae9626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9626u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae9626 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9629u, 5u, 0xff918fe4e8ull, 0x0ull);
    {   /* 00ae9629 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae962eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae962eu);
    s3_instruction(c, 0x00ae962eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae962e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae962fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae962f RET */
}
void fn_00ae9630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9630u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9630 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9633u, 5u, 0xff918fdae8ull, 0x0ull);
    {   /* 00ae9633 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9638u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9638u);
    s3_instruction(c, 0x00ae9638u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9638 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9639u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9639 RET */
}
void fn_00ae963a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae963au, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae963a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae963du, 5u, 0xff918fd0e8ull, 0x0ull);
    {   /* 00ae963d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9642u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9642u);
    s3_instruction(c, 0x00ae9642u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9642 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9643u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9643 RET */
}
void fn_00ae9644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9644u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9644 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9647u, 5u, 0xff918fc6e8ull, 0x0ull);
    {   /* 00ae9647 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae964cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae964cu);
    s3_instruction(c, 0x00ae964cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae964c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae964du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae964d RET */
}
void fn_00ae964e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae964eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae964e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9651u, 5u, 0xff918fbce8ull, 0x0ull);
    {   /* 00ae9651 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9656u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9656u);
    s3_instruction(c, 0x00ae9656u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9656 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9657u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9657 RET */
}
void fn_00ae9658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9658u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9658 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae965bu, 5u, 0xff918fb2e8ull, 0x0ull);
    {   /* 00ae965b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9660u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9660u);
    s3_instruction(c, 0x00ae9660u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9660 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9661u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9661 RET */
}
void fn_00ae9662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9662u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9662 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9665u, 5u, 0xff918fa8e8ull, 0x0ull);
    {   /* 00ae9665 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae966au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae966au);
    s3_instruction(c, 0x00ae966au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae966a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae966bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae966b RET */
}
void fn_00ae966c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae966cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae966c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae966fu, 5u, 0xff918f9ee8ull, 0x0ull);
    {   /* 00ae966f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9674u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9674u);
    s3_instruction(c, 0x00ae9674u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9674 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9675u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9675 RET */
}
void fn_00ae9676(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9676u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9676 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9679u, 5u, 0xff918f94e8ull, 0x0ull);
    {   /* 00ae9679 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae967eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae967eu);
    s3_instruction(c, 0x00ae967eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae967e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae967fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae967f RET */
}
void fn_00ae9680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9680u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9680 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9683u, 5u, 0xff918f8ae8ull, 0x0ull);
    {   /* 00ae9683 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9688u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9688u);
    s3_instruction(c, 0x00ae9688u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9688 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9689u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9689 RET */
}
void fn_00ae968a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae968au, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae968a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae968du, 5u, 0xff918f80e8ull, 0x0ull);
    {   /* 00ae968d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9692u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9692u);
    s3_instruction(c, 0x00ae9692u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9692 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9693u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9693 RET */
}
void fn_00ae9694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9694u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9694 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9697u, 5u, 0xff918f76e8ull, 0x0ull);
    {   /* 00ae9697 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae969cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae969cu);
    s3_instruction(c, 0x00ae969cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae969c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae969du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae969d RET */
}
void fn_00ae969e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae969eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae969e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae96a1u, 5u, 0xff918f6ce8ull, 0x0ull);
    {   /* 00ae96a1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae96a6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae96a6u);
    s3_instruction(c, 0x00ae96a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae96a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae96a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae96a7 RET */
}
void fn_00ae96a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae96a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae96a8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae96abu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae96ab AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae96aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae96ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae96b0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae96be; }  /* 00ae96b0 JE 0xae96be */
    s3_instruction(c, 0x00ae96b6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae96b6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae96b9u, 5u, 0xff92af08e9ull, 0x0ull);
    c->eip = 0xae96b9u; recomp_jump(c, 0x4145c6u); return;  /* 00ae96b9 JMP 0x4145c6 */
L_00ae96be: ;
    s3_instruction(c, 0x00ae96beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae96be RET */
}
void fn_00ae96bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae96bfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae96bf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae96c2u, 5u, 0xff918f4be8ull, 0x0ull);
    {   /* 00ae96c2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae96c7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae96c7u);
    s3_instruction(c, 0x00ae96c7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae96c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae96c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae96c8 RET */
}
void fn_00ae96c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae96c9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae96c9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae96ccu, 5u, 0xff918f41e8ull, 0x0ull);
    {   /* 00ae96cc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae96d1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae96d1u);
    s3_instruction(c, 0x00ae96d1u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae96d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae96d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae96d2 RET */
}
void fn_00ae96d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae96d3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae96d3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae96d6u, 5u, 0xff93ef48e9ull, 0x0ull);
    c->eip = 0xae96d6u; recomp_jump(c, 0x428623u); return;  /* 00ae96d6 JMP 0x428623 */
}
void fn_00ae96db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae96dbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae96db PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae96deu, 5u, 0xff918f2fe8ull, 0x0ull);
    {   /* 00ae96de CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae96e3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae96e3u);
    s3_instruction(c, 0x00ae96e3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae96e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae96e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae96e4 RET */
}
void fn_00ae96e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae96e5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae96e5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae96e8u, 5u, 0xff918f25e8ull, 0x0ull);
    {   /* 00ae96e8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae96edu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae96edu);
    s3_instruction(c, 0x00ae96edu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae96ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae96eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae96ee RET */
}
void fn_00ae96ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae96efu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae96ef PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae96f2u, 5u, 0xff918f1be8ull, 0x0ull);
    {   /* 00ae96f2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae96f7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae96f7u);
    s3_instruction(c, 0x00ae96f7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae96f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae96f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae96f8 RET */
}
void fn_00ae96f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae96f9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae96f9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae96fcu, 5u, 0xff918f11e8ull, 0x0ull);
    {   /* 00ae96fc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9701u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9701u);
    s3_instruction(c, 0x00ae9701u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9701 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9702u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9702 RET */
}
void fn_00ae9703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9703u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9703 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9706u, 5u, 0xff918f07e8ull, 0x0ull);
    {   /* 00ae9706 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae970bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae970bu);
    s3_instruction(c, 0x00ae970bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae970b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae970cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae970c RET */
}
void fn_00ae9718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9718u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae9718 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae971bu, 5u, 0xff93ef03e9ull, 0x0ull);
    c->eip = 0xae971bu; recomp_jump(c, 0x428623u); return;  /* 00ae971b JMP 0x428623 */
}
void fn_00ae97a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae97a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae97a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae97abu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae97ab ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae97aeu, 5u, 0xffa04298e9ull, 0x0ull);
    c->eip = 0xae97aeu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae97ae JMP 0x4eda4b */
}
void fn_00ae97b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae97b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae97b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae97b6u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ae97b6 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ae97b9u, 5u, 0xff98a1f7e9ull, 0x0ull);
    c->eip = 0xae97b9u; recomp_jump(c, 0x4739b5u); return;  /* 00ae97b9 JMP 0x4739b5 */
}
void fn_00ae97be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae97beu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae97be MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae97c1u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ae97c1 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ae97c7u, 5u, 0xff98a1e9e9ull, 0x0ull);
    c->eip = 0xae97c7u; recomp_jump(c, 0x4739b5u); return;  /* 00ae97c7 JMP 0x4739b5 */
}
void fn_00ae97cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae97ccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae97cc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae97cfu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ae97cf ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ae97d5u, 5u, 0xff98a1dbe9ull, 0x0ull);
    c->eip = 0xae97d5u; recomp_jump(c, 0x4739b5u); return;  /* 00ae97d5 JMP 0x4739b5 */
}
void fn_00ae97da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae97dau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae97da MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae97ddu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ae97dd ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ae97e3u, 5u, 0xff98a1cde9ull, 0x0ull);
    c->eip = 0xae97e3u; recomp_jump(c, 0x4739b5u); return;  /* 00ae97e3 JMP 0x4739b5 */
}
void fn_00ae97e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae97e8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae97e8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae97ebu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ae97eb ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ae97f1u, 5u, 0xff98a1bfe9ull, 0x0ull);
    c->eip = 0xae97f1u; recomp_jump(c, 0x4739b5u); return;  /* 00ae97f1 JMP 0x4739b5 */
}
void fn_00ae97f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae97f6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae97f6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae97f9u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ae97f9 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ae97ffu, 5u, 0xff98a1b1e9ull, 0x0ull);
    c->eip = 0xae97ffu; recomp_jump(c, 0x4739b5u); return;  /* 00ae97ff JMP 0x4739b5 */
}
void fn_00ae9804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9804u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae9804 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9807u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ae9807 ADD ECX,0xac */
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
    s3_instruction(c, 0x00ae980du, 5u, 0xff98a1a3e9ull, 0x0ull);
    c->eip = 0xae980du; recomp_jump(c, 0x4739b5u); return;  /* 00ae980d JMP 0x4739b5 */
}
void fn_00ae9812(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9812u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae9812 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9815u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ae9815 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ae981bu, 5u, 0xff98a195e9ull, 0x0ull);
    c->eip = 0xae981bu; recomp_jump(c, 0x4739b5u); return;  /* 00ae981b JMP 0x4739b5 */
}
void fn_00ae9820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9820u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae9820 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9823u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ae9823 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ae9829u, 5u, 0xff98a187e9ull, 0x0ull);
    c->eip = 0xae9829u; recomp_jump(c, 0x4739b5u); return;  /* 00ae9829 JMP 0x4739b5 */
}
void fn_00ae982e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae982eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae982e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9831u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ae9831 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ae9837u, 5u, 0xff98a179e9ull, 0x0ull);
    c->eip = 0xae9837u; recomp_jump(c, 0x4739b5u); return;  /* 00ae9837 JMP 0x4739b5 */
}
void fn_00ae983c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae983cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae983c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae983fu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ae983f ADD ECX,0xcc */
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
    s3_instruction(c, 0x00ae9845u, 5u, 0xff98a16be9ull, 0x0ull);
    c->eip = 0xae9845u; recomp_jump(c, 0x4739b5u); return;  /* 00ae9845 JMP 0x4739b5 */
}
void fn_00ae984a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae984au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae984a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae984du, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ae984d ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00ae9853u, 5u, 0xff98a15de9ull, 0x0ull);
    c->eip = 0xae9853u; recomp_jump(c, 0x4739b5u); return;  /* 00ae9853 JMP 0x4739b5 */
}
void fn_00ae9858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9858u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae9858 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae985bu, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ae985b ADD ECX,0xdc */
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
    s3_instruction(c, 0x00ae9861u, 5u, 0xff98a14fe9ull, 0x0ull);
    c->eip = 0xae9861u; recomp_jump(c, 0x4739b5u); return;  /* 00ae9861 JMP 0x4739b5 */
}
void fn_00ae9866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9866u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae9866 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9869u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ae9869 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ae986fu, 5u, 0xff93ec86e9ull, 0x0ull);
    c->eip = 0xae986fu; recomp_jump(c, 0x4284fau); return;  /* 00ae986f JMP 0x4284fa */
}
void fn_00ae9874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9874u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae9874 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9877u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00ae9877 ADD ECX,0xec */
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
    s3_instruction(c, 0x00ae987du, 5u, 0xff93ec78e9ull, 0x0ull);
    c->eip = 0xae987du; recomp_jump(c, 0x4284fau); return;  /* 00ae987d JMP 0x4284fa */
}
void fn_00ae9882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9882u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9882 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9885u, 5u, 0xff918dd4e9ull, 0x0ull);
    c->eip = 0xae9885u; recomp_jump(c, 0x40265eu); return;  /* 00ae9885 JMP 0x40265e */
}
void fn_00ae9894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9894u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9894 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9897u, 5u, 0xffa041afe9ull, 0x0ull);
    c->eip = 0xae9897u; recomp_jump(c, 0x4eda4bu); return;  /* 00ae9897 JMP 0x4eda4b */
}
void fn_00ae989c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae989cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae989c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae989fu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ae989f ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ae98a2u, 5u, 0xff98a10ee9ull, 0x0ull);
    c->eip = 0xae98a2u; recomp_jump(c, 0x4739b5u); return;  /* 00ae98a2 JMP 0x4739b5 */
}
void fn_00ae98a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae98a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae98a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae98aau, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ae98aa ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ae98adu, 5u, 0xff98a103e9ull, 0x0ull);
    c->eip = 0xae98adu; recomp_jump(c, 0x4739b5u); return;  /* 00ae98ad JMP 0x4739b5 */
}
void fn_00ae98b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae98b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae98b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae98b5u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ae98b5 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ae98bbu, 5u, 0xff98a0f5e9ull, 0x0ull);
    c->eip = 0xae98bbu; recomp_jump(c, 0x4739b5u); return;  /* 00ae98bb JMP 0x4739b5 */
}
void fn_00ae98c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae98c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae98c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae98c3u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ae98c3 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ae98c9u, 5u, 0xff98a0e7e9ull, 0x0ull);
    c->eip = 0xae98c9u; recomp_jump(c, 0x4739b5u); return;  /* 00ae98c9 JMP 0x4739b5 */
}
void fn_00ae98ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae98ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae98ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae98d1u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ae98d1 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ae98d7u, 5u, 0xff98a0d9e9ull, 0x0ull);
    c->eip = 0xae98d7u; recomp_jump(c, 0x4739b5u); return;  /* 00ae98d7 JMP 0x4739b5 */
}
void fn_00ae98dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae98dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae98dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae98dfu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ae98df ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ae98e5u, 5u, 0xff98a0cbe9ull, 0x0ull);
    c->eip = 0xae98e5u; recomp_jump(c, 0x4739b5u); return;  /* 00ae98e5 JMP 0x4739b5 */
}
void fn_00ae98ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae98eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae98ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae98edu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ae98ed ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ae98f3u, 5u, 0xff98a0bde9ull, 0x0ull);
    c->eip = 0xae98f3u; recomp_jump(c, 0x4739b5u); return;  /* 00ae98f3 JMP 0x4739b5 */
}
void fn_00ae98f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae98f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae98f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae98fbu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ae98fb ADD ECX,0xac */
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
    s3_instruction(c, 0x00ae9901u, 5u, 0xff98a0afe9ull, 0x0ull);
    c->eip = 0xae9901u; recomp_jump(c, 0x4739b5u); return;  /* 00ae9901 JMP 0x4739b5 */
}
void fn_00ae9906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9906u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9906 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9909u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ae9909 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ae990fu, 5u, 0xff98a0a1e9ull, 0x0ull);
    c->eip = 0xae990fu; recomp_jump(c, 0x4739b5u); return;  /* 00ae990f JMP 0x4739b5 */
}
void fn_00ae9914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9914u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9914 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9917u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ae9917 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ae991du, 5u, 0xff98a093e9ull, 0x0ull);
    c->eip = 0xae991du; recomp_jump(c, 0x4739b5u); return;  /* 00ae991d JMP 0x4739b5 */
}
void fn_00ae9922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9922u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9922 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9925u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ae9925 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ae992bu, 5u, 0xff98a085e9ull, 0x0ull);
    c->eip = 0xae992bu; recomp_jump(c, 0x4739b5u); return;  /* 00ae992b JMP 0x4739b5 */
}
void fn_00ae9930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9930u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9930 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9933u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ae9933 ADD ECX,0xcc */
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
    s3_instruction(c, 0x00ae9939u, 5u, 0xff98a077e9ull, 0x0ull);
    c->eip = 0xae9939u; recomp_jump(c, 0x4739b5u); return;  /* 00ae9939 JMP 0x4739b5 */
}
void fn_00ae993e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae993eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae993e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9941u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ae9941 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00ae9947u, 5u, 0xff98a069e9ull, 0x0ull);
    c->eip = 0xae9947u; recomp_jump(c, 0x4739b5u); return;  /* 00ae9947 JMP 0x4739b5 */
}
void fn_00ae994c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae994cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae994c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae994fu, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ae994f ADD ECX,0xdc */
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
    s3_instruction(c, 0x00ae9955u, 5u, 0xff93eba0e9ull, 0x0ull);
    c->eip = 0xae9955u; recomp_jump(c, 0x4284fau); return;  /* 00ae9955 JMP 0x4284fa */
}
void fn_00ae9964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9964u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae9964 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9967u, 5u, 0xff918cf2e9ull, 0x0ull);
    c->eip = 0xae9967u; recomp_jump(c, 0x40265eu); return;  /* 00ae9967 JMP 0x40265e */
}
void fn_00ae996c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae996cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae996c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae996fu, 5u, 0xff918c9ee8ull, 0x0ull);
    {   /* 00ae996f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9974u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9974u);
    s3_instruction(c, 0x00ae9974u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9975u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9975 RET */
}
void fn_00ae9976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9976u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae9976 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9979u, 5u, 0xfff2b2fae9ull, 0x0ull);
    c->eip = 0xae9979u; recomp_jump(c, 0xa14c78u); return;  /* 00ae9979 JMP 0xa14c78 */
}
void fn_00ae9988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9988u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9988 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae998bu, 5u, 0xff918ccee9ull, 0x0ull);
    c->eip = 0xae998bu; recomp_jump(c, 0x40265eu); return;  /* 00ae998b JMP 0x40265e */
}
void fn_00ae9990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9990u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9990 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9993u, 5u, 0xff918cc6e9ull, 0x0ull);
    c->eip = 0xae9993u; recomp_jump(c, 0x40265eu); return;  /* 00ae9993 JMP 0x40265e */
}
void fn_00ae9998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9998u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9998 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae999bu, 5u, 0xff918cbee9ull, 0x0ull);
    c->eip = 0xae999bu; recomp_jump(c, 0x40265eu); return;  /* 00ae999b JMP 0x40265e */
}
void fn_00ae99a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99a3u, 5u, 0xff918cb6e9ull, 0x0ull);
    c->eip = 0xae99a3u; recomp_jump(c, 0x40265eu); return;  /* 00ae99a3 JMP 0x40265e */
}
void fn_00ae99a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99abu, 5u, 0xff918caee9ull, 0x0ull);
    c->eip = 0xae99abu; recomp_jump(c, 0x40265eu); return;  /* 00ae99ab JMP 0x40265e */
}
void fn_00ae99b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99b3u, 5u, 0xff918ca6e9ull, 0x0ull);
    c->eip = 0xae99b3u; recomp_jump(c, 0x40265eu); return;  /* 00ae99b3 JMP 0x40265e */
}
void fn_00ae99b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99bbu, 5u, 0xff918c9ee9ull, 0x0ull);
    c->eip = 0xae99bbu; recomp_jump(c, 0x40265eu); return;  /* 00ae99bb JMP 0x40265e */
}
void fn_00ae99c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99c3u, 5u, 0xff918c96e9ull, 0x0ull);
    c->eip = 0xae99c3u; recomp_jump(c, 0x40265eu); return;  /* 00ae99c3 JMP 0x40265e */
}
void fn_00ae99c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99cbu, 5u, 0xff918c8ee9ull, 0x0ull);
    c->eip = 0xae99cbu; recomp_jump(c, 0x40265eu); return;  /* 00ae99cb JMP 0x40265e */
}
void fn_00ae99d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99d3u, 5u, 0xff918c86e9ull, 0x0ull);
    c->eip = 0xae99d3u; recomp_jump(c, 0x40265eu); return;  /* 00ae99d3 JMP 0x40265e */
}
void fn_00ae99d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99dbu, 5u, 0xff918c7ee9ull, 0x0ull);
    c->eip = 0xae99dbu; recomp_jump(c, 0x40265eu); return;  /* 00ae99db JMP 0x40265e */
}
void fn_00ae99e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99e3u, 5u, 0xff918c76e9ull, 0x0ull);
    c->eip = 0xae99e3u; recomp_jump(c, 0x40265eu); return;  /* 00ae99e3 JMP 0x40265e */
}
void fn_00ae99e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99ebu, 5u, 0xff918c6ee9ull, 0x0ull);
    c->eip = 0xae99ebu; recomp_jump(c, 0x40265eu); return;  /* 00ae99eb JMP 0x40265e */
}
void fn_00ae99f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99f3u, 5u, 0xff918c66e9ull, 0x0ull);
    c->eip = 0xae99f3u; recomp_jump(c, 0x40265eu); return;  /* 00ae99f3 JMP 0x40265e */
}
void fn_00ae99f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae99f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae99f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae99fbu, 5u, 0xff918c5ee9ull, 0x0ull);
    c->eip = 0xae99fbu; recomp_jump(c, 0x40265eu); return;  /* 00ae99fb JMP 0x40265e */
}
void fn_00ae9a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9a00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9a03u, 5u, 0xff918c56e9ull, 0x0ull);
    c->eip = 0xae9a03u; recomp_jump(c, 0x40265eu); return;  /* 00ae9a03 JMP 0x40265e */
}
void fn_00ae9a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9a08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9a0bu, 5u, 0xff918c4ee9ull, 0x0ull);
    c->eip = 0xae9a0bu; recomp_jump(c, 0x40265eu); return;  /* 00ae9a0b JMP 0x40265e */
}
void fn_00ae9a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9a10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9a13u, 5u, 0xff918c46e9ull, 0x0ull);
    c->eip = 0xae9a13u; recomp_jump(c, 0x40265eu); return;  /* 00ae9a13 JMP 0x40265e */
}
void fn_00ae9a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9a18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9a1bu, 5u, 0xff918c3ee9ull, 0x0ull);
    c->eip = 0xae9a1bu; recomp_jump(c, 0x40265eu); return;  /* 00ae9a1b JMP 0x40265e */
}
void fn_00ae9a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a2cu, 6u, 0xfffffa388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa38u);  /* 00ae9a2c LEA ECX,dword ptr [EBP + -0x5c8] */
    s3_instruction(c, 0x00ae9a32u, 5u, 0xffeffeafe9ull, 0x0ull);
    c->eip = 0xae9a32u; recomp_jump(c, 0x9e98e6u); return;  /* 00ae9a32 JMP 0x9e98e6 */
}
void fn_00ae9a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a44u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae9a44 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae9a47u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae9a47 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9a4au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae9a4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae9a4cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae9a5a; }  /* 00ae9a4c JE 0xae9a5a */
    s3_instruction(c, 0x00ae9a52u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9a52 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9a55u, 5u, 0xff91c885e9ull, 0x0ull);
    c->eip = 0xae9a55u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9a55 JMP 0x4062df */
L_00ae9a5a: ;
    s3_instruction(c, 0x00ae9a5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9a5a RET */
}
void fn_00ae9a5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a5bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae9a5b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9a5eu, 5u, 0xff91c87ce9ull, 0x0ull);
    c->eip = 0xae9a5eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9a5e JMP 0x4062df */
}
void fn_00ae9a63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a63u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9a63 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9a66u, 5u, 0xff91c874e9ull, 0x0ull);
    c->eip = 0xae9a66u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9a66 JMP 0x4062df */
}
void fn_00ae9a6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a6bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae9a6b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9a6eu, 5u, 0xff91c86ce9ull, 0x0ull);
    c->eip = 0xae9a6eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9a6e JMP 0x4062df */
}
void fn_00ae9a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a80u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae9a80 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9a83u, 5u, 0xffaf222ee9ull, 0x0ull);
    c->eip = 0xae9a83u; recomp_jump(c, 0x5dbcb6u); return;  /* 00ae9a83 JMP 0x5dbcb6 */
}
void fn_00ae9a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9a94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9a97u, 5u, 0xff91c843e9ull, 0x0ull);
    c->eip = 0xae9a97u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9a97 JMP 0x4062df */
}
void fn_00ae9a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9a9cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae9a9c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9a9fu, 5u, 0xff91c83be9ull, 0x0ull);
    c->eip = 0xae9a9fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9a9f JMP 0x4062df */
}
void fn_00ae9aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9aa4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9aa4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9aa7u, 5u, 0xff91c833e9ull, 0x0ull);
    c->eip = 0xae9aa7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9aa7 JMP 0x4062df */
}
void fn_00ae9aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9aacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9aac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9aafu, 5u, 0xff91c82be9ull, 0x0ull);
    c->eip = 0xae9aafu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9aaf JMP 0x4062df */
}
void fn_00ae9ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ac0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9ac0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9ac3u, 5u, 0xff93eb5be9ull, 0x0ull);
    c->eip = 0xae9ac3u; recomp_jump(c, 0x428623u); return;  /* 00ae9ac3 JMP 0x428623 */
}
void fn_00ae9ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ac8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9ac8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9acbu, 5u, 0xff96d744e9ull, 0x0ull);
    c->eip = 0xae9acbu; recomp_jump(c, 0x457214u); return;  /* 00ae9acb JMP 0x457214 */
}
void fn_00ae9adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9adcu, 5u, 0x4f572268ull, 0x0ull);
    {   /* 00ae9adc PUSH 0x4f5722 */
        uint32_t v_ = 0x4f5722u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9ae1u, 2u, 0x36aull, 0x0ull);
    {   /* 00ae9ae1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9ae3u, 2u, 0x86aull, 0x0ull);
    {   /* 00ae9ae3 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9ae5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00ae9ae5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae9ae8u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae9ae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9ae9u, 5u, 0xfff775aae8ull, 0x0ull);
    {   /* 00ae9ae9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9aeeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae9aeeu);
    s3_instruction(c, 0x00ae9aeeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9aee RET */
}
void fn_00ae9aef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9aefu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae9aef LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae9af2u, 5u, 0xff93e737e9ull, 0x0ull);
    c->eip = 0xae9af2u; recomp_jump(c, 0x42822eu); return;  /* 00ae9af2 JMP 0x42822e */
}
void fn_00ae9b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9b04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9b04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9b07u, 5u, 0xffa1724be9ull, 0x0ull);
    c->eip = 0xae9b07u; recomp_jump(c, 0x500d57u); return;  /* 00ae9b07 JMP 0x500d57 */
}
void fn_00ae9b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9b18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9b18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9b1bu, 5u, 0xffa17237e9ull, 0x0ull);
    c->eip = 0xae9b1bu; recomp_jump(c, 0x500d57u); return;  /* 00ae9b1b JMP 0x500d57 */
}
void fn_00ae9b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9b2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9b2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9b2fu, 5u, 0xffa17223e9ull, 0x0ull);
    c->eip = 0xae9b2fu; recomp_jump(c, 0x500d57u); return;  /* 00ae9b2f JMP 0x500d57 */
}
void fn_00ae9b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9b40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9b40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9b43u, 5u, 0xffa1720fe9ull, 0x0ull);
    c->eip = 0xae9b43u; recomp_jump(c, 0x500d57u); return;  /* 00ae9b43 JMP 0x500d57 */
}
void fn_00ae9b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9b48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae9b48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9b4bu, 5u, 0xffa17207e9ull, 0x0ull);
    c->eip = 0xae9b4bu; recomp_jump(c, 0x500d57u); return;  /* 00ae9b4b JMP 0x500d57 */
}
void fn_00ae9b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9b5cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9b5c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9b5fu, 5u, 0xff93aba0e9ull, 0x0ull);
    c->eip = 0xae9b5fu; recomp_jump(c, 0x424704u); return;  /* 00ae9b5f JMP 0x424704 */
}
void fn_00ae9b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9b70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9b70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9b73u, 5u, 0xff93ab8ce9ull, 0x0ull);
    c->eip = 0xae9b73u; recomp_jump(c, 0x424704u); return;  /* 00ae9b73 JMP 0x424704 */
}
void fn_00ae9b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9b84u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae9b84 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae9b87u, 5u, 0xff91c753e9ull, 0x0ull);
    c->eip = 0xae9b87u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9b87 JMP 0x4062df */
}
void fn_00ae9b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9b8cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae9b8c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9b8fu, 5u, 0xff93ab70e9ull, 0x0ull);
    c->eip = 0xae9b8fu; recomp_jump(c, 0x424704u); return;  /* 00ae9b8f JMP 0x424704 */
}
void fn_00ae9ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ba0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae9ba0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9ba3u, 5u, 0xff93ab5ce9ull, 0x0ull);
    c->eip = 0xae9ba3u; recomp_jump(c, 0x424704u); return;  /* 00ae9ba3 JMP 0x424704 */
}
void fn_00ae9bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9bb4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9bb4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9bb7u, 5u, 0xff93ab48e9ull, 0x0ull);
    c->eip = 0xae9bb7u; recomp_jump(c, 0x424704u); return;  /* 00ae9bb7 JMP 0x424704 */
}
void fn_00ae9bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9bc8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae9bc8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae9bcbu, 5u, 0xff91c70fe9ull, 0x0ull);
    c->eip = 0xae9bcbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9bcb JMP 0x4062df */
}
void fn_00ae9bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9bd0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9bd0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9bd3u, 5u, 0xff91c707e9ull, 0x0ull);
    c->eip = 0xae9bd3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9bd3 JMP 0x4062df */
}
void fn_00ae9bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9bd8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae9bd8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae9bdbu, 5u, 0xff93ab24e9ull, 0x0ull);
    c->eip = 0xae9bdbu; recomp_jump(c, 0x424704u); return;  /* 00ae9bdb JMP 0x424704 */
}
void fn_00ae9bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9becu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae9bec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9befu, 5u, 0xff93ab10e9ull, 0x0ull);
    c->eip = 0xae9befu; recomp_jump(c, 0x424704u); return;  /* 00ae9bef JMP 0x424704 */
}
void fn_00ae9c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9c00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9c03u, 5u, 0xff91c6d7e9ull, 0x0ull);
    c->eip = 0xae9c03u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9c03 JMP 0x4062df */
}
void fn_00ae9c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9c08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9c0bu, 5u, 0xff93aaf4e9ull, 0x0ull);
    c->eip = 0xae9c0bu; recomp_jump(c, 0x424704u); return;  /* 00ae9c0b JMP 0x424704 */
}
void fn_00ae9c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c1cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae9c1c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae9c1fu, 5u, 0xff93aae0e9ull, 0x0ull);
    c->eip = 0xae9c1fu; recomp_jump(c, 0x424704u); return;  /* 00ae9c1f JMP 0x424704 */
}
void fn_00ae9c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9c30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9c33u, 5u, 0xff93aacce9ull, 0x0ull);
    c->eip = 0xae9c33u; recomp_jump(c, 0x424704u); return;  /* 00ae9c33 JMP 0x424704 */
}
void fn_00ae9c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9c38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9c3bu, 5u, 0xff918a1ee9ull, 0x0ull);
    c->eip = 0xae9c3bu; recomp_jump(c, 0x40265eu); return;  /* 00ae9c3b JMP 0x40265e */
}
void fn_00ae9c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9c4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9c4fu, 5u, 0xff93aab0e9ull, 0x0ull);
    c->eip = 0xae9c4fu; recomp_jump(c, 0x424704u); return;  /* 00ae9c4f JMP 0x424704 */
}
void fn_00ae9c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c60u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9c60 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9c63u, 5u, 0xff93aa9ce9ull, 0x0ull);
    c->eip = 0xae9c63u; recomp_jump(c, 0x424704u); return;  /* 00ae9c63 JMP 0x424704 */
}
void fn_00ae9c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c74u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae9c74 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae9c77u, 5u, 0xffaf2494e9ull, 0x0ull);
    c->eip = 0xae9c77u; recomp_jump(c, 0x5dc110u); return;  /* 00ae9c77 JMP 0x5dc110 */
}
void fn_00ae9c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c7cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae9c7c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae9c7fu, 5u, 0xff91c65be9ull, 0x0ull);
    c->eip = 0xae9c7fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9c7f JMP 0x4062df */
}
void fn_00ae9c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c84u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae9c84 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae9c87u, 5u, 0xff9189a2e9ull, 0x0ull);
    c->eip = 0xae9c87u; recomp_jump(c, 0x40262eu); return;  /* 00ae9c87 JMP 0x40262e */
}
void fn_00ae9c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c8cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae9c8c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae9c8fu, 5u, 0xff93e59ae9ull, 0x0ull);
    c->eip = 0xae9c8fu; recomp_jump(c, 0x42822eu); return;  /* 00ae9c8f JMP 0x42822e */
}
void fn_00ae9c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9c94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9c97u, 5u, 0xff9196f8e9ull, 0x0ull);
    c->eip = 0xae9c97u; recomp_jump(c, 0x403394u); return;  /* 00ae9c97 JMP 0x403394 */
}
void fn_00ae9c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9c9cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae9c9c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae9c9fu, 5u, 0xff919c7fe9ull, 0x0ull);
    c->eip = 0xae9c9fu; recomp_jump(c, 0x403923u); return;  /* 00ae9c9f JMP 0x403923 */
}
void fn_00ae9ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ca4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae9ca4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9ca7u, 5u, 0xff91c633e9ull, 0x0ull);
    c->eip = 0xae9ca7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9ca7 JMP 0x4062df */
}
void fn_00ae9cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9cacu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae9cac LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae9cafu, 5u, 0xff91c62be9ull, 0x0ull);
    c->eip = 0xae9cafu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9caf JMP 0x4062df */
}
void fn_00ae9cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9cb4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9cb4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9cb7u, 5u, 0xff91c623e9ull, 0x0ull);
    c->eip = 0xae9cb7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9cb7 JMP 0x4062df */
}
void fn_00ae9cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9cbcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9cbc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9cbfu, 5u, 0xff91c61be9ull, 0x0ull);
    c->eip = 0xae9cbfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9cbf JMP 0x4062df */
}
void fn_00ae9cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9cc4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae9cc4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae9cc7u, 5u, 0xff91c613e9ull, 0x0ull);
    c->eip = 0xae9cc7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9cc7 JMP 0x4062df */
}
void fn_00ae9ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9cccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae9ccc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae9ccfu, 5u, 0xff91c60be9ull, 0x0ull);
    c->eip = 0xae9ccfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9ccf JMP 0x4062df */
}
void fn_00ae9cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9cd4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9cd4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9cd7u, 5u, 0xff91c603e9ull, 0x0ull);
    c->eip = 0xae9cd7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9cd7 JMP 0x4062df */
}
void fn_00ae9cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9cdcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9cdc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9cdfu, 5u, 0xff91c5fbe9ull, 0x0ull);
    c->eip = 0xae9cdfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9cdf JMP 0x4062df */
}
void fn_00ae9ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ce4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9ce4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9ce7u, 5u, 0xff91c5f3e9ull, 0x0ull);
    c->eip = 0xae9ce7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9ce7 JMP 0x4062df */
}
void fn_00ae9cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9cecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae9cec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae9cefu, 5u, 0xff91c5ebe9ull, 0x0ull);
    c->eip = 0xae9cefu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9cef JMP 0x4062df */
}
void fn_00ae9cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9cf4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae9cf4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae9cf7u, 5u, 0xff93aa08e9ull, 0x0ull);
    c->eip = 0xae9cf7u; recomp_jump(c, 0x424704u); return;  /* 00ae9cf7 JMP 0x424704 */
}
void fn_00ae9d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9d08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9d0bu, 5u, 0xff93a9f4e9ull, 0x0ull);
    c->eip = 0xae9d0bu; recomp_jump(c, 0x424704u); return;  /* 00ae9d0b JMP 0x424704 */
}
void fn_00ae9d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d1cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9d1c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9d1fu, 5u, 0xff93a9e0e9ull, 0x0ull);
    c->eip = 0xae9d1fu; recomp_jump(c, 0x424704u); return;  /* 00ae9d1f JMP 0x424704 */
}
void fn_00ae9d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9d30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9d33u, 5u, 0xff91c5a7e9ull, 0x0ull);
    c->eip = 0xae9d33u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9d33 JMP 0x4062df */
}
void fn_00ae9d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae9d38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9d3bu, 5u, 0xff91c59fe9ull, 0x0ull);
    c->eip = 0xae9d3bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9d3b JMP 0x4062df */
}
void fn_00ae9d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d40u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9d40 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9d43u, 5u, 0xff91c597e9ull, 0x0ull);
    c->eip = 0xae9d43u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9d43 JMP 0x4062df */
}
void fn_00ae9d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d54u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9d54 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9d57u, 5u, 0xff93a9a8e9ull, 0x0ull);
    c->eip = 0xae9d57u; recomp_jump(c, 0x424704u); return;  /* 00ae9d57 JMP 0x424704 */
}
void fn_00ae9d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d5cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae9d5c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae9d5fu, 5u, 0xff9188fae9ull, 0x0ull);
    c->eip = 0xae9d5fu; recomp_jump(c, 0x40265eu); return;  /* 00ae9d5f JMP 0x40265e */
}
void fn_00ae9d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d70u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae9d70 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9d73u, 5u, 0xff91889ae8ull, 0x0ull);
    {   /* 00ae9d73 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9d78u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9d78u);
    s3_instruction(c, 0x00ae9d78u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9d78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9d79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9d79 RET */
}
void fn_00ae9d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d7au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9d7a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9d7du, 5u, 0xfff2aefbe9ull, 0x0ull);
    c->eip = 0xae9d7du; recomp_jump(c, 0xa14c7du); return;  /* 00ae9d7d JMP 0xa14c7d */
}
void fn_00ae9d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d8cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae9d8c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae9d8fu, 5u, 0xff91c54be9ull, 0x0ull);
    c->eip = 0xae9d8fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9d8f JMP 0x4062df */
}
void fn_00ae9d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d94u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae9d94 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae9d97u, 5u, 0xff93a968e9ull, 0x0ull);
    c->eip = 0xae9d97u; recomp_jump(c, 0x424704u); return;  /* 00ae9d97 JMP 0x424704 */
}
void fn_00ae9d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9d9cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae9d9c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9d9fu, 5u, 0xff91886ee8ull, 0x0ull);
    {   /* 00ae9d9f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9da4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9da4u);
    s3_instruction(c, 0x00ae9da4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9da4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9da5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9da5 RET */
}
void fn_00ae9da6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9da6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae9da6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae9da9u, 5u, 0xfff2aed4e9ull, 0x0ull);
    c->eip = 0xae9da9u; recomp_jump(c, 0xa14c82u); return;  /* 00ae9da9 JMP 0xa14c82 */
}
void fn_00ae9dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9daeu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ae9dae PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9db3u, 2u, 0x36aull, 0x0ull);
    {   /* 00ae9db3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9db5u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae9db5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9db7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00ae9db7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9dbau, 1u, 0x50ull, 0x0ull);
    {   /* 00ae9dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9dbbu, 5u, 0xfff772d8e8ull, 0x0ull);
    {   /* 00ae9dbb CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9dc0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae9dc0u);
    s3_instruction(c, 0x00ae9dc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9dc0 RET */
}
void fn_00ae9dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9dc1u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae9dc1 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae9dc4u, 5u, 0xff91c516e9ull, 0x0ull);
    c->eip = 0xae9dc4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9dc4 JMP 0x4062df */
}
void fn_00ae9dc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9dc9u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae9dc9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9dccu, 5u, 0xff918841e8ull, 0x0ull);
    {   /* 00ae9dcc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9dd1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9dd1u);
    s3_instruction(c, 0x00ae9dd1u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9dd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9dd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9dd2 RET */
}
void fn_00ae9dd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9dd3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9dd3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9dd6u, 5u, 0xfff2aeace9ull, 0x0ull);
    c->eip = 0xae9dd6u; recomp_jump(c, 0xa14c87u); return;  /* 00ae9dd6 JMP 0xa14c87 */
}
void fn_00ae9ddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ddbu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae9ddb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9ddeu, 5u, 0xff91882fe8ull, 0x0ull);
    {   /* 00ae9dde CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9de3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9de3u);
    s3_instruction(c, 0x00ae9de3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9de3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9de4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9de4 RET */
}
void fn_00ae9de5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9de5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9de5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9de8u, 5u, 0xff93e896e9ull, 0x0ull);
    c->eip = 0xae9de8u; recomp_jump(c, 0x428683u); return;  /* 00ae9de8 JMP 0x428683 */
}
void fn_00ae9ded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9dedu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae9ded MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9df0u, 5u, 0xff91c4eae9ull, 0x0ull);
    c->eip = 0xae9df0u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9df0 JMP 0x4062df */
}
void fn_00ae9df5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9df5u, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00ae9df5 LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00ae9dfbu, 5u, 0xff91c4dfe9ull, 0x0ull);
    c->eip = 0xae9dfbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9dfb JMP 0x4062df */
}
void fn_00ae9e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e00u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae9e00 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae9e03u, 5u, 0xff91c4d7e9ull, 0x0ull);
    c->eip = 0xae9e03u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e03 JMP 0x4062df */
}
void fn_00ae9e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e08u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00ae9e08 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00ae9e0eu, 5u, 0xff93e810e9ull, 0x0ull);
    c->eip = 0xae9e0eu; recomp_jump(c, 0x428623u); return;  /* 00ae9e0e JMP 0x428623 */
}
void fn_00ae9e13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e13u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae9e13 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9e16u, 5u, 0xff9187f7e8ull, 0x0ull);
    {   /* 00ae9e16 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9e1bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9e1bu);
    s3_instruction(c, 0x00ae9e1bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9e1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9e1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9e1c RET */
}
void fn_00ae9e1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e1du, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ae9e1d LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ae9e23u, 5u, 0xff91c4b7e9ull, 0x0ull);
    c->eip = 0xae9e23u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e23 JMP 0x4062df */
}
void fn_00ae9e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae9e28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae9e2bu, 5u, 0xff91c4afe9ull, 0x0ull);
    c->eip = 0xae9e2bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e2b JMP 0x4062df */
}
void fn_00ae9e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e30u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae9e30 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae9e33u, 5u, 0xff91c4a7e9ull, 0x0ull);
    c->eip = 0xae9e33u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e33 JMP 0x4062df */
}
void fn_00ae9e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e38u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae9e38 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae9e3bu, 5u, 0xff91c49fe9ull, 0x0ull);
    c->eip = 0xae9e3bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e3b JMP 0x4062df */
}
void fn_00ae9e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae9e40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9e43u, 5u, 0xff91c497e9ull, 0x0ull);
    c->eip = 0xae9e43u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e43 JMP 0x4062df */
}
void fn_00ae9e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e48u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae9e48 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae9e4bu, 5u, 0xff91c48fe9ull, 0x0ull);
    c->eip = 0xae9e4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e4b JMP 0x4062df */
}
void fn_00ae9e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e50u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ae9e50 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9e53u, 5u, 0xff9187bae8ull, 0x0ull);
    {   /* 00ae9e53 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9e58u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9e58u);
    s3_instruction(c, 0x00ae9e58u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9e58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9e59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9e59 RET */
}
void fn_00ae9e5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e5au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9e5a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9e5du, 5u, 0xfff2ae2ae9ull, 0x0ull);
    c->eip = 0xae9e5du; recomp_jump(c, 0xa14c8cu); return;  /* 00ae9e5d JMP 0xa14c8c */
}
void fn_00ae9e62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e62u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ae9e62 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ae9e68u, 5u, 0xff91c472e9ull, 0x0ull);
    c->eip = 0xae9e68u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e68 JMP 0x4062df */
}
void fn_00ae9e6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e6du, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ae9e6d LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ae9e73u, 5u, 0xff91c467e9ull, 0x0ull);
    c->eip = 0xae9e73u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e73 JMP 0x4062df */
}
void fn_00ae9e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9e78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9e7bu, 5u, 0xff91c45fe9ull, 0x0ull);
    c->eip = 0xae9e7bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e7b JMP 0x4062df */
}
void fn_00ae9e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e80u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae9e80 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae9e83u, 5u, 0xff91c457e9ull, 0x0ull);
    c->eip = 0xae9e83u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e83 JMP 0x4062df */
}
void fn_00ae9e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e88u, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00ae9e88 LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00ae9e8eu, 5u, 0xff91c44ce9ull, 0x0ull);
    c->eip = 0xae9e8eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e8e JMP 0x4062df */
}
void fn_00ae9e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e93u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae9e93 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae9e96u, 5u, 0xff91c444e9ull, 0x0ull);
    c->eip = 0xae9e96u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9e96 JMP 0x4062df */
}
void fn_00ae9e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9e9bu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ae9e9b LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ae9ea1u, 5u, 0xff91c439e9ull, 0x0ull);
    c->eip = 0xae9ea1u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9ea1 JMP 0x4062df */
}
void fn_00ae9ea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ea6u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae9ea6 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae9ea9u, 5u, 0xff91c431e9ull, 0x0ull);
    c->eip = 0xae9ea9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9ea9 JMP 0x4062df */
}
void fn_00ae9eae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9eaeu, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ae9eae LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ae9eb4u, 5u, 0xff91c426e9ull, 0x0ull);
    c->eip = 0xae9eb4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9eb4 JMP 0x4062df */
}
void fn_00ae9eb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9eb9u, 6u, 0xfffffc2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc2cu);  /* 00ae9eb9 LEA ECX,dword ptr [EBP + -0x3d4] */
    s3_instruction(c, 0x00ae9ebfu, 5u, 0xff93e5b2e9ull, 0x0ull);
    c->eip = 0xae9ebfu; recomp_jump(c, 0x428476u); return;  /* 00ae9ebf JMP 0x428476 */
}
void fn_00ae9ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ec4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae9ec4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9ec7u, 5u, 0xff918746e8ull, 0x0ull);
    {   /* 00ae9ec7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9eccu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9eccu);
    s3_instruction(c, 0x00ae9eccu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9ecc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9ecdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9ecd RET */
}
void fn_00ae9ece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9eceu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9ece LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9ed1u, 5u, 0xfff2adbbe9ull, 0x0ull);
    c->eip = 0xae9ed1u; recomp_jump(c, 0xa14c91u); return;  /* 00ae9ed1 JMP 0xa14c91 */
}
void fn_00ae9ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ed6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae9ed6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9ed9u, 5u, 0xff918734e8ull, 0x0ull);
    {   /* 00ae9ed9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9edeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9edeu);
    s3_instruction(c, 0x00ae9edeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9ede POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9edfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9edf RET */
}
void fn_00ae9ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ee0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae9ee0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae9ee3u, 5u, 0xfff2ada9e9ull, 0x0ull);
    c->eip = 0xae9ee3u; recomp_jump(c, 0xa14c91u); return;  /* 00ae9ee3 JMP 0xa14c91 */
}
void fn_00ae9ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ee8u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae9ee8 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9eebu, 5u, 0xff918722e8ull, 0x0ull);
    {   /* 00ae9eeb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9ef0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9ef0u);
    s3_instruction(c, 0x00ae9ef0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9ef0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9ef1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9ef1 RET */
}
void fn_00ae9ef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ef2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9ef2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9ef5u, 5u, 0xfff2ad97e9ull, 0x0ull);
    c->eip = 0xae9ef5u; recomp_jump(c, 0xa14c91u); return;  /* 00ae9ef5 JMP 0xa14c91 */
}
void fn_00ae9efa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9efau, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae9efa PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9efdu, 5u, 0xff918710e8ull, 0x0ull);
    {   /* 00ae9efd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9f02u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9f02u);
    s3_instruction(c, 0x00ae9f02u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9f02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9f03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9f03 RET */
}
void fn_00ae9f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f04u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae9f04 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae9f07u, 5u, 0xfff2ad85e9ull, 0x0ull);
    c->eip = 0xae9f07u; recomp_jump(c, 0xa14c91u); return;  /* 00ae9f07 JMP 0xa14c91 */
}
void fn_00ae9f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f0cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae9f0c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9f0fu, 5u, 0xff9186fee8ull, 0x0ull);
    {   /* 00ae9f0f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9f14u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9f14u);
    s3_instruction(c, 0x00ae9f14u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9f14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9f15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9f15 RET */
}
void fn_00ae9f16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f16u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae9f16 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae9f19u, 5u, 0xff91c3c1e9ull, 0x0ull);
    c->eip = 0xae9f19u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9f19 JMP 0x4062df */
}
void fn_00ae9f1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f1eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae9f1e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9f21u, 5u, 0xff9186ece8ull, 0x0ull);
    {   /* 00ae9f21 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9f26u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9f26u);
    s3_instruction(c, 0x00ae9f26u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9f26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9f27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9f27 RET */
}
void fn_00ae9f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f28u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae9f28 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9f2bu, 5u, 0xff9186e2e8ull, 0x0ull);
    {   /* 00ae9f2b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9f30u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9f30u);
    s3_instruction(c, 0x00ae9f30u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9f30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9f31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9f31 RET */
}
void fn_00ae9f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f32u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00ae9f32 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ae9f38u, 5u, 0xff91c3a2e9ull, 0x0ull);
    c->eip = 0xae9f38u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9f38 JMP 0x4062df */
}
void fn_00ae9f3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f3du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae9f3d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae9f40u, 5u, 0xff9186e9e9ull, 0x0ull);
    c->eip = 0xae9f40u; recomp_jump(c, 0x40262eu); return;  /* 00ae9f40 JMP 0x40262e */
}
void fn_00ae9f45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f45u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae9f45 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae9f4bu, 5u, 0xff91c38fe9ull, 0x0ull);
    c->eip = 0xae9f4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9f4b JMP 0x4062df */
}
void fn_00ae9f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f50u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9f50 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9f53u, 5u, 0xffa0b86de9ull, 0x0ull);
    c->eip = 0xae9f53u; recomp_jump(c, 0x4f57c5u); return;  /* 00ae9f53 JMP 0x4f57c5 */
}
void fn_00ae9f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f58u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9f58 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9f5bu, 5u, 0xff9186b2e8ull, 0x0ull);
    {   /* 00ae9f5b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9f60u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9f60u);
    s3_instruction(c, 0x00ae9f60u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9f60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9f61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9f61 RET */
}
void fn_00ae9f62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f62u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9f62 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9f65u, 5u, 0xff9186c4e9ull, 0x0ull);
    c->eip = 0xae9f65u; recomp_jump(c, 0x40262eu); return;  /* 00ae9f65 JMP 0x40262e */
}
void fn_00ae9f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f6au, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00ae9f6a LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00ae9f70u, 5u, 0xff91c36ae9ull, 0x0ull);
    c->eip = 0xae9f70u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9f70 JMP 0x4062df */
}
void fn_00ae9f75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f75u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9f75 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9f78u, 5u, 0xffa0b848e9ull, 0x0ull);
    c->eip = 0xae9f78u; recomp_jump(c, 0x4f57c5u); return;  /* 00ae9f78 JMP 0x4f57c5 */
}
void fn_00ae9f7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f7du, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ae9f7d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9f80u, 5u, 0xff91868de8ull, 0x0ull);
    {   /* 00ae9f80 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9f85u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9f85u);
    s3_instruction(c, 0x00ae9f85u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9f85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9f86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9f86 RET */
}
void fn_00ae9f87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f87u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9f87 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9f8au, 5u, 0xff918683e8ull, 0x0ull);
    {   /* 00ae9f8a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9f8fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9f8fu);
    s3_instruction(c, 0x00ae9f8fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9f8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9f90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9f90 RET */
}
void fn_00ae9f91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f91u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9f91 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9f94u, 5u, 0xfff2acfde9ull, 0x0ull);
    c->eip = 0xae9f94u; recomp_jump(c, 0xa14c96u); return;  /* 00ae9f94 JMP 0xa14c96 */
}
void fn_00ae9f99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9f99u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae9f99 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae9f9cu, 5u, 0xff91c33ee9ull, 0x0ull);
    c->eip = 0xae9f9cu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9f9c JMP 0x4062df */
}
void fn_00ae9fa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9fa1u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae9fa1 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae9fa4u, 5u, 0xff91c336e9ull, 0x0ull);
    c->eip = 0xae9fa4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9fa4 JMP 0x4062df */
}
void fn_00ae9fa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9fa9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9fa9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9facu, 5u, 0xff91c32ee9ull, 0x0ull);
    c->eip = 0xae9facu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9fac JMP 0x4062df */
}
void fn_00ae9fb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9fb1u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae9fb1 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae9fb4u, 5u, 0xff918675e9ull, 0x0ull);
    c->eip = 0xae9fb4u; recomp_jump(c, 0x40262eu); return;  /* 00ae9fb4 JMP 0x40262e */
}
void fn_00ae9fb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9fb9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ae9fb9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9fbcu, 5u, 0xff918651e8ull, 0x0ull);
    {   /* 00ae9fbc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9fc1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9fc1u);
    s3_instruction(c, 0x00ae9fc1u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9fc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9fc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9fc2 RET */
}
void fn_00ae9fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9fc3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae9fc3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae9fc6u, 5u, 0xff93e6b8e9ull, 0x0ull);
    c->eip = 0xae9fc6u; recomp_jump(c, 0x428683u); return;  /* 00ae9fc6 JMP 0x428683 */
}
void fn_00ae9fcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9fcbu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae9fcb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae9fceu, 5u, 0xff91c30ce9ull, 0x0ull);
    c->eip = 0xae9fceu; recomp_jump(c, 0x4062dfu); return;  /* 00ae9fce JMP 0x4062df */
}
void fn_00ae9fd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9fd3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae9fd3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae9fd6u, 5u, 0xff91c304e9ull, 0x0ull);
    c->eip = 0xae9fd6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9fd6 JMP 0x4062df */
}
void fn_00ae9fdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9fdbu, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 00ae9fdb LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00ae9fe1u, 5u, 0xff93e63de9ull, 0x0ull);
    c->eip = 0xae9fe1u; recomp_jump(c, 0x428623u); return;  /* 00ae9fe1 JMP 0x428623 */
}
void fn_00ae9fe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9fe6u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae9fe6 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae9fe9u, 5u, 0xff91c2f1e9ull, 0x0ull);
    c->eip = 0xae9fe9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9fe9 JMP 0x4062df */
}
void fn_00ae9fee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9feeu, 3u, 0xc475ffull, 0x0ull);
    {   /* 00ae9fee PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9ff1u, 5u, 0xff91861ce8ull, 0x0ull);
    {   /* 00ae9ff1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9ff6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9ff6u);
    s3_instruction(c, 0x00ae9ff6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9ff6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9ff7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9ff7 RET */
}
void fn_00ae9ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9ff8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae9ff8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae9ffbu, 5u, 0xff93e683e9ull, 0x0ull);
    c->eip = 0xae9ffbu; recomp_jump(c, 0x428683u); return;  /* 00ae9ffb JMP 0x428683 */
}
void fn_00aea000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea000u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00aea000 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aea003u, 5u, 0xff91c2d7e9ull, 0x0ull);
    c->eip = 0xaea003u; recomp_jump(c, 0x4062dfu); return;  /* 00aea003 JMP 0x4062df */
}
void fn_00aea008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea008u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea008 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea00bu, 5u, 0xff91c2cfe9ull, 0x0ull);
    c->eip = 0xaea00bu; recomp_jump(c, 0x4062dfu); return;  /* 00aea00b JMP 0x4062df */
}
void fn_00aea010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea010u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aea010 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aea016u, 5u, 0xff91c2c4e9ull, 0x0ull);
    c->eip = 0xaea016u; recomp_jump(c, 0x4062dfu); return;  /* 00aea016 JMP 0x4062df */
}
void fn_00aea01b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea01bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aea01b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea01eu, 5u, 0xff91c2bce9ull, 0x0ull);
    c->eip = 0xaea01eu; recomp_jump(c, 0x4062dfu); return;  /* 00aea01e JMP 0x4062df */
}
void fn_00aea023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea023u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00aea023 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00aea029u, 5u, 0xff91c2b1e9ull, 0x0ull);
    c->eip = 0xaea029u; recomp_jump(c, 0x4062dfu); return;  /* 00aea029 JMP 0x4062df */
}
void fn_00aea02e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea02eu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aea02e LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aea034u, 5u, 0xff91c2a6e9ull, 0x0ull);
    c->eip = 0xaea034u; recomp_jump(c, 0x4062dfu); return;  /* 00aea034 JMP 0x4062df */
}
void fn_00aea039(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea039u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea039 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea03cu, 5u, 0xff9185ede9ull, 0x0ull);
    c->eip = 0xaea03cu; recomp_jump(c, 0x40262eu); return;  /* 00aea03c JMP 0x40262e */
}
void fn_00aea041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea041u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00aea041 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00aea047u, 5u, 0xff91c293e9ull, 0x0ull);
    c->eip = 0xaea047u; recomp_jump(c, 0x4062dfu); return;  /* 00aea047 JMP 0x4062df */
}
void fn_00aea04c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea04cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea04c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea04fu, 5u, 0xff91c28be9ull, 0x0ull);
    c->eip = 0xaea04fu; recomp_jump(c, 0x4062dfu); return;  /* 00aea04f JMP 0x4062df */
}
void fn_00aea054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea054u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aea054 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aea057u, 5u, 0xff91c283e9ull, 0x0ull);
    c->eip = 0xaea057u; recomp_jump(c, 0x4062dfu); return;  /* 00aea057 JMP 0x4062df */
}
void fn_00aea05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea05cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aea05c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea05fu, 5u, 0xff91c27be9ull, 0x0ull);
    c->eip = 0xaea05fu; recomp_jump(c, 0x4062dfu); return;  /* 00aea05f JMP 0x4062df */
}
void fn_00aea064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea064u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea064 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea067u, 5u, 0xff9185a6e8ull, 0x0ull);
    {   /* 00aea067 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea06cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea06cu);
    s3_instruction(c, 0x00aea06cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aea06c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea06du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea06d RET */
}
void fn_00aea06e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea06eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea06e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea071u, 5u, 0xfff2ac29e9ull, 0x0ull);
    c->eip = 0xaea071u; recomp_jump(c, 0xa14c9fu); return;  /* 00aea071 JMP 0xa14c9f */
}
void fn_00aea076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea076u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aea076 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aea07cu, 5u, 0xff91c25ee9ull, 0x0ull);
    c->eip = 0xaea07cu; recomp_jump(c, 0x4062dfu); return;  /* 00aea07c JMP 0x4062df */
}
void fn_00aea081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea081u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00aea081 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00aea087u, 5u, 0xff91c253e9ull, 0x0ull);
    c->eip = 0xaea087u; recomp_jump(c, 0x4062dfu); return;  /* 00aea087 JMP 0x4062df */
}
void fn_00aea08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea08cu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aea08c LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aea092u, 5u, 0xff91c248e9ull, 0x0ull);
    c->eip = 0xaea092u; recomp_jump(c, 0x4062dfu); return;  /* 00aea092 JMP 0x4062df */
}
void fn_00aea097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea097u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea097 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea09au, 5u, 0xff91c240e9ull, 0x0ull);
    c->eip = 0xaea09au; recomp_jump(c, 0x4062dfu); return;  /* 00aea09a JMP 0x4062df */
}
void fn_00aea09f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea09fu, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00aea09f LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00aea0a5u, 5u, 0xff91c235e9ull, 0x0ull);
    c->eip = 0xaea0a5u; recomp_jump(c, 0x4062dfu); return;  /* 00aea0a5 JMP 0x4062df */
}
void fn_00aea0aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0aau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea0aa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea0adu, 5u, 0xff91857ce9ull, 0x0ull);
    c->eip = 0xaea0adu; recomp_jump(c, 0x40262eu); return;  /* 00aea0ad JMP 0x40262e */
}
void fn_00aea0b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0b2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00aea0b2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea0b5u, 5u, 0xff918558e8ull, 0x0ull);
    {   /* 00aea0b5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea0bau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea0bau);
    s3_instruction(c, 0x00aea0bau, 1u, 0x59ull, 0x0ull);
    {   /* 00aea0ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea0bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea0bb RET */
}
void fn_00aea0bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea0bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea0bfu, 5u, 0xff93e5bfe9ull, 0x0ull);
    c->eip = 0xaea0bfu; recomp_jump(c, 0x428683u); return;  /* 00aea0bf JMP 0x428683 */
}
void fn_00aea0c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0c4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea0c4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea0c7u, 5u, 0xff91c213e9ull, 0x0ull);
    c->eip = 0xaea0c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aea0c7 JMP 0x4062df */
}
void fn_00aea0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0ccu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aea0cc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea0cfu, 5u, 0xff9192c0e9ull, 0x0ull);
    c->eip = 0xaea0cfu; recomp_jump(c, 0x403394u); return;  /* 00aea0cf JMP 0x403394 */
}
void fn_00aea0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0d4u, 6u, 0xfffffdf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 00aea0d4 LEA ECX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x00aea0dau, 5u, 0xff919844e9ull, 0x0ull);
    c->eip = 0xaea0dau; recomp_jump(c, 0x403923u); return;  /* 00aea0da JMP 0x403923 */
}
void fn_00aea0df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0dfu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aea0df LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aea0e5u, 5u, 0xff91c1f5e9ull, 0x0ull);
    c->eip = 0xaea0e5u; recomp_jump(c, 0x4062dfu); return;  /* 00aea0e5 JMP 0x4062df */
}
void fn_00aea0ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0eau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea0ea LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea0edu, 5u, 0xff91853ce9ull, 0x0ull);
    c->eip = 0xaea0edu; recomp_jump(c, 0x40262eu); return;  /* 00aea0ed JMP 0x40262e */
}
void fn_00aea0f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0f2u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea0f2 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea0f5u, 5u, 0xff91c1e5e9ull, 0x0ull);
    c->eip = 0xaea0f5u; recomp_jump(c, 0x4062dfu); return;  /* 00aea0f5 JMP 0x4062df */
}
void fn_00aea0fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea0fau, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00aea0fa LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00aea100u, 5u, 0xff91928fe9ull, 0x0ull);
    c->eip = 0xaea100u; recomp_jump(c, 0x403394u); return;  /* 00aea100 JMP 0x403394 */
}
void fn_00aea105(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea105u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aea105 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aea10bu, 5u, 0xff91c1cfe9ull, 0x0ull);
    c->eip = 0xaea10bu; recomp_jump(c, 0x4062dfu); return;  /* 00aea10b JMP 0x4062df */
}
void fn_00aea110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea110u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00aea110 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00aea116u, 5u, 0xff91c1c4e9ull, 0x0ull);
    c->eip = 0xaea116u; recomp_jump(c, 0x4062dfu); return;  /* 00aea116 JMP 0x4062df */
}
void fn_00aea11b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea11bu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00aea11b MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aea11eu, 5u, 0xff919271e9ull, 0x0ull);
    c->eip = 0xaea11eu; recomp_jump(c, 0x403394u); return;  /* 00aea11e JMP 0x403394 */
}
void fn_00aea123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea123u, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00aea123 LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00aea129u, 5u, 0xff9197f5e9ull, 0x0ull);
    c->eip = 0xaea129u; recomp_jump(c, 0x403923u); return;  /* 00aea129 JMP 0x403923 */
}
void fn_00aea12e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea12eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aea12e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aea131u, 5u, 0xff918528e9ull, 0x0ull);
    c->eip = 0xaea131u; recomp_jump(c, 0x40265eu); return;  /* 00aea131 JMP 0x40265e */
}
void fn_00aea136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea136u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00aea136 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00aea13cu, 5u, 0xff9197e2e9ull, 0x0ull);
    c->eip = 0xaea13cu; recomp_jump(c, 0x403923u); return;  /* 00aea13c JMP 0x403923 */
}
void fn_00aea141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea141u, 6u, 0xfffffe348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 00aea141 LEA ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x00aea147u, 5u, 0xff9197d7e9ull, 0x0ull);
    c->eip = 0xaea147u; recomp_jump(c, 0x403923u); return;  /* 00aea147 JMP 0x403923 */
}
void fn_00aea14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea14cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00aea14c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aea14fu, 5u, 0xff919240e9ull, 0x0ull);
    c->eip = 0xaea14fu; recomp_jump(c, 0x403394u); return;  /* 00aea14f JMP 0x403394 */
}
void fn_00aea154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea154u, 6u, 0xfffffe148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe14u);  /* 00aea154 LEA ECX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x00aea15au, 5u, 0xff9197c4e9ull, 0x0ull);
    c->eip = 0xaea15au; recomp_jump(c, 0x403923u); return;  /* 00aea15a JMP 0x403923 */
}
void fn_00aea15f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea15fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aea15f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea162u, 5u, 0xff95adcde9ull, 0x0ull);
    c->eip = 0xaea162u; recomp_jump(c, 0x444f34u); return;  /* 00aea162 JMP 0x444f34 */
}
void fn_00aea167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea167u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00aea167 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00aea16du, 5u, 0xff91c16de9ull, 0x0ull);
    c->eip = 0xaea16du; recomp_jump(c, 0x4062dfu); return;  /* 00aea16d JMP 0x4062df */
}
void fn_00aea172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea172u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea172 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea175u, 5u, 0xff9184b4e9ull, 0x0ull);
    c->eip = 0xaea175u; recomp_jump(c, 0x40262eu); return;  /* 00aea175 JMP 0x40262e */
}
void fn_00aea17a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea17au, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00aea17a LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00aea180u, 5u, 0xff93e49ee9ull, 0x0ull);
    c->eip = 0xaea180u; recomp_jump(c, 0x428623u); return;  /* 00aea180 JMP 0x428623 */
}
void fn_00aea185(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea185u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea185 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea188u, 5u, 0xff918485e8ull, 0x0ull);
    {   /* 00aea188 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea18du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea18du);
    s3_instruction(c, 0x00aea18du, 1u, 0x59ull, 0x0ull);
    {   /* 00aea18d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea18eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea18e RET */
}
void fn_00aea18f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea18fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea18f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea192u, 5u, 0xfff2ab51e9ull, 0x0ull);
    c->eip = 0xaea192u; recomp_jump(c, 0xa14ce8u); return;  /* 00aea192 JMP 0xa14ce8 */
}
void fn_00aea197(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea197u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea197 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea19au, 5u, 0xff918473e8ull, 0x0ull);
    {   /* 00aea19a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea19fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea19fu);
    s3_instruction(c, 0x00aea19fu, 1u, 0x59ull, 0x0ull);
    {   /* 00aea19f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea1a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea1a0 RET */
}
void fn_00aea1a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1a1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aea1a1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aea1a4u, 5u, 0xfff2ab3fe9ull, 0x0ull);
    c->eip = 0xaea1a4u; recomp_jump(c, 0xa14ce8u); return;  /* 00aea1a4 JMP 0xa14ce8 */
}
void fn_00aea1a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1a9u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea1a9 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea1acu, 5u, 0xff918461e8ull, 0x0ull);
    {   /* 00aea1ac CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea1b1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea1b1u);
    s3_instruction(c, 0x00aea1b1u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea1b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea1b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea1b2 RET */
}
void fn_00aea1b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1b3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aea1b3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aea1b6u, 5u, 0xfff2ab68e9ull, 0x0ull);
    c->eip = 0xaea1b6u; recomp_jump(c, 0xa14d23u); return;  /* 00aea1b6 JMP 0xa14d23 */
}
void fn_00aea1bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1bbu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00aea1bb LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00aea1c1u, 5u, 0xff91c119e9ull, 0x0ull);
    c->eip = 0xaea1c1u; recomp_jump(c, 0x4062dfu); return;  /* 00aea1c1 JMP 0x4062df */
}
void fn_00aea1c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1c6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea1c6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea1c9u, 5u, 0xff918460e9ull, 0x0ull);
    c->eip = 0xaea1c9u; recomp_jump(c, 0x40262eu); return;  /* 00aea1c9 JMP 0x40262e */
}
void fn_00aea1ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1ceu, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 00aea1ce LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00aea1d4u, 5u, 0xff93e44ae9ull, 0x0ull);
    c->eip = 0xaea1d4u; recomp_jump(c, 0x428623u); return;  /* 00aea1d4 JMP 0x428623 */
}
void fn_00aea1d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1d9u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea1d9 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea1dcu, 5u, 0xff918431e8ull, 0x0ull);
    {   /* 00aea1dc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea1e1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea1e1u);
    s3_instruction(c, 0x00aea1e1u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea1e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea1e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea1e2 RET */
}
void fn_00aea1e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1e3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aea1e3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aea1e6u, 5u, 0xfff2ab73e9ull, 0x0ull);
    c->eip = 0xaea1e6u; recomp_jump(c, 0xa14d5eu); return;  /* 00aea1e6 JMP 0xa14d5e */
}
void fn_00aea1eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1ebu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea1eb PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea1eeu, 5u, 0xff91841fe8ull, 0x0ull);
    {   /* 00aea1ee CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea1f3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea1f3u);
    s3_instruction(c, 0x00aea1f3u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea1f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea1f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea1f4 RET */
}
void fn_00aea1f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1f5u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aea1f5 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aea1f8u, 5u, 0xfff2ab9ce9ull, 0x0ull);
    c->eip = 0xaea1f8u; recomp_jump(c, 0xa14d99u); return;  /* 00aea1f8 JMP 0xa14d99 */
}
void fn_00aea1fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea1fdu, 3u, 0xb475ffull, 0x0ull);
    {   /* 00aea1fd PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea200u, 5u, 0xff91840de8ull, 0x0ull);
    {   /* 00aea200 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea205u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea205u);
    s3_instruction(c, 0x00aea205u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea205 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea206u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea206 RET */
}
void fn_00aea207(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea207u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea207 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea20au, 5u, 0xfff2abc5e9ull, 0x0ull);
    c->eip = 0xaea20au; recomp_jump(c, 0xa14dd4u); return;  /* 00aea20a JMP 0xa14dd4 */
}
void fn_00aea20f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea20fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00aea20f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea212u, 5u, 0xff9183fbe8ull, 0x0ull);
    {   /* 00aea212 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea217u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea217u);
    s3_instruction(c, 0x00aea217u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea217 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea218u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea218 RET */
}
void fn_00aea219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea219u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aea219 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aea21cu, 5u, 0xfff2abeee9ull, 0x0ull);
    c->eip = 0xaea21cu; recomp_jump(c, 0xa14e0fu); return;  /* 00aea21c JMP 0xa14e0f */
}
void fn_00aea221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea221u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea221 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea224u, 5u, 0xff918405e9ull, 0x0ull);
    c->eip = 0xaea224u; recomp_jump(c, 0x40262eu); return;  /* 00aea224 JMP 0x40262e */
}
void fn_00aea229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea229u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00aea229 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00aea22fu, 5u, 0xff91c0abe9ull, 0x0ull);
    c->eip = 0xaea22fu; recomp_jump(c, 0x4062dfu); return;  /* 00aea22f JMP 0x4062df */
}
void fn_00aea234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea234u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea234 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea237u, 5u, 0xffa0b589e9ull, 0x0ull);
    c->eip = 0xaea237u; recomp_jump(c, 0x4f57c5u); return;  /* 00aea237 JMP 0x4f57c5 */
}
void fn_00aea23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea23cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00aea23c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea23fu, 5u, 0xff9183cee8ull, 0x0ull);
    {   /* 00aea23f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea244u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea244u);
    s3_instruction(c, 0x00aea244u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea244 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea245u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea245 RET */
}
void fn_00aea246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea246u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aea246 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea249u, 5u, 0xff919146e9ull, 0x0ull);
    c->eip = 0xaea249u; recomp_jump(c, 0x403394u); return;  /* 00aea249 JMP 0x403394 */
}
void fn_00aea24e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea24eu, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00aea24e MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aea251u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aea251 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aea254u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aea254 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aea256u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aea267; }  /* 00aea256 JE 0xaea267 */
    s3_instruction(c, 0x00aea25cu, 6u, 0xfffffe048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe04u);  /* 00aea25c LEA ECX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00aea262u, 5u, 0xff9196bce9ull, 0x0ull);
    c->eip = 0xaea262u; recomp_jump(c, 0x403923u); return;  /* 00aea262 JMP 0x403923 */
L_00aea267: ;
    s3_instruction(c, 0x00aea267u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea267 RET */
}
void fn_00aea268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea268u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00aea268 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00aea26eu, 5u, 0xff91c06ce9ull, 0x0ull);
    c->eip = 0xaea26eu; recomp_jump(c, 0x4062dfu); return;  /* 00aea26e JMP 0x4062df */
}
void fn_00aea273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea273u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea273 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea276u, 5u, 0xffa0b54ae9ull, 0x0ull);
    c->eip = 0xaea276u; recomp_jump(c, 0x4f57c5u); return;  /* 00aea276 JMP 0x4f57c5 */
}
void fn_00aea27b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea27bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00aea27b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea27eu, 5u, 0xff91838fe8ull, 0x0ull);
    {   /* 00aea27e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea283u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea283u);
    s3_instruction(c, 0x00aea283u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea283 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea284u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea284 RET */
}
void fn_00aea285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea285u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00aea285 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00aea28bu, 5u, 0xff91c04fe9ull, 0x0ull);
    c->eip = 0xaea28bu; recomp_jump(c, 0x4062dfu); return;  /* 00aea28b JMP 0x4062df */
}
void fn_00aea290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea290u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00aea290 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00aea296u, 5u, 0xff91c044e9ull, 0x0ull);
    c->eip = 0xaea296u; recomp_jump(c, 0x4062dfu); return;  /* 00aea296 JMP 0x4062df */
}
void fn_00aea29b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea29bu, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00aea29b LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00aea2a1u, 5u, 0xff91c039e9ull, 0x0ull);
    c->eip = 0xaea2a1u; recomp_jump(c, 0x4062dfu); return;  /* 00aea2a1 JMP 0x4062df */
}
void fn_00aea2a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2a6u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00aea2a6 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00aea2acu, 5u, 0xff91c02ee9ull, 0x0ull);
    c->eip = 0xaea2acu; recomp_jump(c, 0x4062dfu); return;  /* 00aea2ac JMP 0x4062df */
}
void fn_00aea2b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2b1u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00aea2b1 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00aea2b7u, 5u, 0xff91c023e9ull, 0x0ull);
    c->eip = 0xaea2b7u; recomp_jump(c, 0x4062dfu); return;  /* 00aea2b7 JMP 0x4062df */
}
void fn_00aea2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2bcu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00aea2bc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea2bfu, 5u, 0xff91834ee8ull, 0x0ull);
    {   /* 00aea2bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea2c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea2c4u);
    s3_instruction(c, 0x00aea2c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea2c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea2c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea2c5 RET */
}
void fn_00aea2c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2c6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea2c6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea2c9u, 5u, 0xff93e3b5e9ull, 0x0ull);
    c->eip = 0xaea2c9u; recomp_jump(c, 0x428683u); return;  /* 00aea2c9 JMP 0x428683 */
}
void fn_00aea2ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2ceu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aea2ce MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea2d1u, 5u, 0xff91c009e9ull, 0x0ull);
    c->eip = 0xaea2d1u; recomp_jump(c, 0x4062dfu); return;  /* 00aea2d1 JMP 0x4062df */
}
void fn_00aea2d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2d6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea2d6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea2d9u, 5u, 0xff91c001e9ull, 0x0ull);
    c->eip = 0xaea2d9u; recomp_jump(c, 0x4062dfu); return;  /* 00aea2d9 JMP 0x4062df */
}
void fn_00aea2de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2deu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea2de LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea2e1u, 5u, 0xff91bff9e9ull, 0x0ull);
    c->eip = 0xaea2e1u; recomp_jump(c, 0x4062dfu); return;  /* 00aea2e1 JMP 0x4062df */
}
void fn_00aea2e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2e6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aea2e6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea2e9u, 5u, 0xff91bff1e9ull, 0x0ull);
    c->eip = 0xaea2e9u; recomp_jump(c, 0x4062dfu); return;  /* 00aea2e9 JMP 0x4062df */
}
void fn_00aea2ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2eeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea2ee LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea2f1u, 5u, 0xff91bfe9e9ull, 0x0ull);
    c->eip = 0xaea2f1u; recomp_jump(c, 0x4062dfu); return;  /* 00aea2f1 JMP 0x4062df */
}
void fn_00aea2f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2f6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aea2f6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea2f9u, 5u, 0xff91bfe1e9ull, 0x0ull);
    c->eip = 0xaea2f9u; recomp_jump(c, 0x4062dfu); return;  /* 00aea2f9 JMP 0x4062df */
}
void fn_00aea2fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea2feu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea2fe LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea301u, 5u, 0xff91bfd9e9ull, 0x0ull);
    c->eip = 0xaea301u; recomp_jump(c, 0x4062dfu); return;  /* 00aea301 JMP 0x4062df */
}
void fn_00aea306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea306u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea306 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea309u, 5u, 0xff91bfd1e9ull, 0x0ull);
    c->eip = 0xaea309u; recomp_jump(c, 0x4062dfu); return;  /* 00aea309 JMP 0x4062df */
}
void fn_00aea30e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea30eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aea30e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aea311u, 5u, 0xff91bfc9e9ull, 0x0ull);
    c->eip = 0xaea311u; recomp_jump(c, 0x4062dfu); return;  /* 00aea311 JMP 0x4062df */
}
void fn_00aea316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea316u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea316 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea319u, 5u, 0xff9182f4e8ull, 0x0ull);
    {   /* 00aea319 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea31eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea31eu);
    s3_instruction(c, 0x00aea31eu, 1u, 0x59ull, 0x0ull);
    {   /* 00aea31e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea31fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea31f RET */
}
void fn_00aea320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea320u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea320 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea323u, 5u, 0xfff2ab22e9ull, 0x0ull);
    c->eip = 0xaea323u; recomp_jump(c, 0xa14e4au); return;  /* 00aea323 JMP 0xa14e4a */
}
void fn_00aea328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea328u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00aea328 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00aea32eu, 5u, 0xff91bface9ull, 0x0ull);
    c->eip = 0xaea32eu; recomp_jump(c, 0x4062dfu); return;  /* 00aea32e JMP 0x4062df */
}
void fn_00aea333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea333u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aea333 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aea336u, 5u, 0xff91bfa4e9ull, 0x0ull);
    c->eip = 0xaea336u; recomp_jump(c, 0x4062dfu); return;  /* 00aea336 JMP 0x4062df */
}
void fn_00aea33b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea33bu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00aea33b LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00aea341u, 5u, 0xff91bf99e9ull, 0x0ull);
    c->eip = 0xaea341u; recomp_jump(c, 0x4062dfu); return;  /* 00aea341 JMP 0x4062df */
}
void fn_00aea346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea346u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00aea346 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00aea34cu, 5u, 0xff91bf8ee9ull, 0x0ull);
    c->eip = 0xaea34cu; recomp_jump(c, 0x4062dfu); return;  /* 00aea34c JMP 0x4062df */
}
void fn_00aea351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea351u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00aea351 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00aea357u, 5u, 0xff91bf83e9ull, 0x0ull);
    c->eip = 0xaea357u; recomp_jump(c, 0x4062dfu); return;  /* 00aea357 JMP 0x4062df */
}
void fn_00aea35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea35cu, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00aea35c LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00aea362u, 5u, 0xff91bf78e9ull, 0x0ull);
    c->eip = 0xaea362u; recomp_jump(c, 0x4062dfu); return;  /* 00aea362 JMP 0x4062df */
}
void fn_00aea367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea367u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00aea367 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00aea36du, 5u, 0xff91bf6de9ull, 0x0ull);
    c->eip = 0xaea36du; recomp_jump(c, 0x4062dfu); return;  /* 00aea36d JMP 0x4062df */
}
void fn_00aea372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea372u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aea372 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aea375u, 5u, 0xff91bf65e9ull, 0x0ull);
    c->eip = 0xaea375u; recomp_jump(c, 0x4062dfu); return;  /* 00aea375 JMP 0x4062df */
}
void fn_00aea37a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea37au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aea37a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea37du, 5u, 0xff91bf5de9ull, 0x0ull);
    c->eip = 0xaea37du; recomp_jump(c, 0x4062dfu); return;  /* 00aea37d JMP 0x4062df */
}
void fn_00aea382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea382u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea382 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea385u, 5u, 0xff91bf55e9ull, 0x0ull);
    c->eip = 0xaea385u; recomp_jump(c, 0x4062dfu); return;  /* 00aea385 JMP 0x4062df */
}
void fn_00aea38a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea38au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aea38a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea38du, 5u, 0xff91bf4de9ull, 0x0ull);
    c->eip = 0xaea38du; recomp_jump(c, 0x4062dfu); return;  /* 00aea38d JMP 0x4062df */
}
void fn_00aea392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea392u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea392 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea395u, 5u, 0xff91bf45e9ull, 0x0ull);
    c->eip = 0xaea395u; recomp_jump(c, 0x4062dfu); return;  /* 00aea395 JMP 0x4062df */
}
void fn_00aea39a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea39au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea39a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea39du, 5u, 0xff91bf3de9ull, 0x0ull);
    c->eip = 0xaea39du; recomp_jump(c, 0x4062dfu); return;  /* 00aea39d JMP 0x4062df */
}
void fn_00aea3a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3a2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aea3a2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aea3a5u, 5u, 0xff91bf35e9ull, 0x0ull);
    c->eip = 0xaea3a5u; recomp_jump(c, 0x4062dfu); return;  /* 00aea3a5 JMP 0x4062df */
}
void fn_00aea3aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3aau, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea3aa PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea3adu, 5u, 0xff918260e8ull, 0x0ull);
    {   /* 00aea3ad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea3b2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea3b2u);
    s3_instruction(c, 0x00aea3b2u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea3b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea3b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea3b3 RET */
}
void fn_00aea3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea3b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea3b7u, 5u, 0xfff2aa8ee9ull, 0x0ull);
    c->eip = 0xaea3b7u; recomp_jump(c, 0xa14e4au); return;  /* 00aea3b7 JMP 0xa14e4a */
}
void fn_00aea3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3bcu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aea3bc LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aea3bfu, 5u, 0xff91bf1be9ull, 0x0ull);
    c->eip = 0xaea3bfu; recomp_jump(c, 0x4062dfu); return;  /* 00aea3bf JMP 0x4062df */
}
void fn_00aea3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3c4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aea3c4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aea3c7u, 5u, 0xff91bf13e9ull, 0x0ull);
    c->eip = 0xaea3c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aea3c7 JMP 0x4062df */
}
void fn_00aea3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3ccu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aea3cc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aea3cfu, 5u, 0xff91bf0be9ull, 0x0ull);
    c->eip = 0xaea3cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aea3cf JMP 0x4062df */
}
void fn_00aea3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3d4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aea3d4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aea3d7u, 5u, 0xff91bf03e9ull, 0x0ull);
    c->eip = 0xaea3d7u; recomp_jump(c, 0x4062dfu); return;  /* 00aea3d7 JMP 0x4062df */
}
void fn_00aea3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3dcu, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00aea3dc LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00aea3e2u, 5u, 0xff91bef8e9ull, 0x0ull);
    c->eip = 0xaea3e2u; recomp_jump(c, 0x4062dfu); return;  /* 00aea3e2 JMP 0x4062df */
}
void fn_00aea3e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3e7u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00aea3e7 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00aea3edu, 5u, 0xff91beede9ull, 0x0ull);
    c->eip = 0xaea3edu; recomp_jump(c, 0x4062dfu); return;  /* 00aea3ed JMP 0x4062df */
}
void fn_00aea3f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3f2u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00aea3f2 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00aea3f8u, 5u, 0xff91bee2e9ull, 0x0ull);
    c->eip = 0xaea3f8u; recomp_jump(c, 0x4062dfu); return;  /* 00aea3f8 JMP 0x4062df */
}
void fn_00aea3fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea3fdu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aea3fd LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aea400u, 5u, 0xff91bedae9ull, 0x0ull);
    c->eip = 0xaea400u; recomp_jump(c, 0x4062dfu); return;  /* 00aea400 JMP 0x4062df */
}
void fn_00aea405(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea405u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aea405 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aea408u, 5u, 0xff91bed2e9ull, 0x0ull);
    c->eip = 0xaea408u; recomp_jump(c, 0x4062dfu); return;  /* 00aea408 JMP 0x4062df */
}
void fn_00aea40d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea40du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aea40d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea410u, 5u, 0xff91becae9ull, 0x0ull);
    c->eip = 0xaea410u; recomp_jump(c, 0x4062dfu); return;  /* 00aea410 JMP 0x4062df */
}
void fn_00aea415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea415u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aea415 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea418u, 5u, 0xff91bec2e9ull, 0x0ull);
    c->eip = 0xaea418u; recomp_jump(c, 0x4062dfu); return;  /* 00aea418 JMP 0x4062df */
}
void fn_00aea41d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea41du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea41d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea420u, 5u, 0xff91bebae9ull, 0x0ull);
    c->eip = 0xaea420u; recomp_jump(c, 0x4062dfu); return;  /* 00aea420 JMP 0x4062df */
}
void fn_00aea425(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea425u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea425 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea428u, 5u, 0xff91beb2e9ull, 0x0ull);
    c->eip = 0xaea428u; recomp_jump(c, 0x4062dfu); return;  /* 00aea428 JMP 0x4062df */
}
void fn_00aea42d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea42du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea42d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea430u, 5u, 0xff91beaae9ull, 0x0ull);
    c->eip = 0xaea430u; recomp_jump(c, 0x4062dfu); return;  /* 00aea430 JMP 0x4062df */
}
void fn_00aea435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea435u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea435 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea438u, 5u, 0xff9181d5e8ull, 0x0ull);
    {   /* 00aea438 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea43du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea43du);
    s3_instruction(c, 0x00aea43du, 1u, 0x59ull, 0x0ull);
    {   /* 00aea43d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea43eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea43e RET */
}
void fn_00aea43f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea43fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea43f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea442u, 5u, 0xfff2aa03e9ull, 0x0ull);
    c->eip = 0xaea442u; recomp_jump(c, 0xa14e4au); return;  /* 00aea442 JMP 0xa14e4a */
}
void fn_00aea447(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea447u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aea447 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aea44au, 5u, 0xff91be90e9ull, 0x0ull);
    c->eip = 0xaea44au; recomp_jump(c, 0x4062dfu); return;  /* 00aea44a JMP 0x4062df */
}
void fn_00aea44f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea44fu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aea44f LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aea455u, 5u, 0xff91be85e9ull, 0x0ull);
    c->eip = 0xaea455u; recomp_jump(c, 0x4062dfu); return;  /* 00aea455 JMP 0x4062df */
}
void fn_00aea45a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea45au, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aea45a LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aea460u, 5u, 0xff91be7ae9ull, 0x0ull);
    c->eip = 0xaea460u; recomp_jump(c, 0x4062dfu); return;  /* 00aea460 JMP 0x4062df */
}
void fn_00aea465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea465u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aea465 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aea46bu, 5u, 0xff91be6fe9ull, 0x0ull);
    c->eip = 0xaea46bu; recomp_jump(c, 0x4062dfu); return;  /* 00aea46b JMP 0x4062df */
}
void fn_00aea470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea470u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aea470 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aea476u, 5u, 0xff91be64e9ull, 0x0ull);
    c->eip = 0xaea476u; recomp_jump(c, 0x4062dfu); return;  /* 00aea476 JMP 0x4062df */
}
void fn_00aea47b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea47bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aea47b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aea481u, 5u, 0xff91be59e9ull, 0x0ull);
    c->eip = 0xaea481u; recomp_jump(c, 0x4062dfu); return;  /* 00aea481 JMP 0x4062df */
}
void fn_00aea486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea486u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aea486 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aea489u, 5u, 0xff91be51e9ull, 0x0ull);
    c->eip = 0xaea489u; recomp_jump(c, 0x4062dfu); return;  /* 00aea489 JMP 0x4062df */
}
void fn_00aea48e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea48eu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aea48e LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aea491u, 5u, 0xff91be49e9ull, 0x0ull);
    c->eip = 0xaea491u; recomp_jump(c, 0x4062dfu); return;  /* 00aea491 JMP 0x4062df */
}
void fn_00aea496(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea496u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aea496 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aea499u, 5u, 0xff91be41e9ull, 0x0ull);
    c->eip = 0xaea499u; recomp_jump(c, 0x4062dfu); return;  /* 00aea499 JMP 0x4062df */
}
void fn_00aea49e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea49eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aea49e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aea4a1u, 5u, 0xff91be39e9ull, 0x0ull);
    c->eip = 0xaea4a1u; recomp_jump(c, 0x4062dfu); return;  /* 00aea4a1 JMP 0x4062df */
}
void fn_00aea4a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4a6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aea4a6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea4a9u, 5u, 0xff91be31e9ull, 0x0ull);
    c->eip = 0xaea4a9u; recomp_jump(c, 0x4062dfu); return;  /* 00aea4a9 JMP 0x4062df */
}
void fn_00aea4ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4aeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea4ae LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea4b1u, 5u, 0xff91be29e9ull, 0x0ull);
    c->eip = 0xaea4b1u; recomp_jump(c, 0x4062dfu); return;  /* 00aea4b1 JMP 0x4062df */
}
void fn_00aea4b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4b6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aea4b6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea4b9u, 5u, 0xff91be21e9ull, 0x0ull);
    c->eip = 0xaea4b9u; recomp_jump(c, 0x4062dfu); return;  /* 00aea4b9 JMP 0x4062df */
}
void fn_00aea4be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4beu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea4be LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea4c1u, 5u, 0xff91be19e9ull, 0x0ull);
    c->eip = 0xaea4c1u; recomp_jump(c, 0x4062dfu); return;  /* 00aea4c1 JMP 0x4062df */
}
void fn_00aea4c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4c6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea4c6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea4c9u, 5u, 0xff91be11e9ull, 0x0ull);
    c->eip = 0xaea4c9u; recomp_jump(c, 0x4062dfu); return;  /* 00aea4c9 JMP 0x4062df */
}
void fn_00aea4ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4ceu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea4ce PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea4d1u, 5u, 0xff91813ce8ull, 0x0ull);
    {   /* 00aea4d1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea4d6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea4d6u);
    s3_instruction(c, 0x00aea4d6u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea4d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea4d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea4d7 RET */
}
void fn_00aea4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea4d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea4dbu, 5u, 0xfff2a96ae9ull, 0x0ull);
    c->eip = 0xaea4dbu; recomp_jump(c, 0xa14e4au); return;  /* 00aea4db JMP 0xa14e4a */
}
void fn_00aea4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4e0u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aea4e0 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aea4e6u, 5u, 0xff91bdf4e9ull, 0x0ull);
    c->eip = 0xaea4e6u; recomp_jump(c, 0x4062dfu); return;  /* 00aea4e6 JMP 0x4062df */
}
void fn_00aea4eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4ebu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aea4eb LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aea4f1u, 5u, 0xff91bde9e9ull, 0x0ull);
    c->eip = 0xaea4f1u; recomp_jump(c, 0x4062dfu); return;  /* 00aea4f1 JMP 0x4062df */
}
void fn_00aea4f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea4f6u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aea4f6 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aea4fcu, 5u, 0xff91bddee9ull, 0x0ull);
    c->eip = 0xaea4fcu; recomp_jump(c, 0x4062dfu); return;  /* 00aea4fc JMP 0x4062df */
}
void fn_00aea501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea501u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aea501 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aea507u, 5u, 0xff91bdd3e9ull, 0x0ull);
    c->eip = 0xaea507u; recomp_jump(c, 0x4062dfu); return;  /* 00aea507 JMP 0x4062df */
}
void fn_00aea50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea50cu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aea50c LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aea512u, 5u, 0xff91bdc8e9ull, 0x0ull);
    c->eip = 0xaea512u; recomp_jump(c, 0x4062dfu); return;  /* 00aea512 JMP 0x4062df */
}
void fn_00aea517(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea517u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aea517 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aea51du, 5u, 0xff91bdbde9ull, 0x0ull);
    c->eip = 0xaea51du; recomp_jump(c, 0x4062dfu); return;  /* 00aea51d JMP 0x4062df */
}
void fn_00aea522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea522u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aea522 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aea528u, 5u, 0xff91bdb2e9ull, 0x0ull);
    c->eip = 0xaea528u; recomp_jump(c, 0x4062dfu); return;  /* 00aea528 JMP 0x4062df */
}
void fn_00aea52d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea52du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aea52d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aea530u, 5u, 0xff91bdaae9ull, 0x0ull);
    c->eip = 0xaea530u; recomp_jump(c, 0x4062dfu); return;  /* 00aea530 JMP 0x4062df */
}
void fn_00aea535(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea535u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aea535 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aea538u, 5u, 0xff91bda2e9ull, 0x0ull);
    c->eip = 0xaea538u; recomp_jump(c, 0x4062dfu); return;  /* 00aea538 JMP 0x4062df */
}
void fn_00aea53d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea53du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aea53d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea540u, 5u, 0xff91bd9ae9ull, 0x0ull);
    c->eip = 0xaea540u; recomp_jump(c, 0x4062dfu); return;  /* 00aea540 JMP 0x4062df */
}
void fn_00aea545(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea545u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea545 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea548u, 5u, 0xff91bd92e9ull, 0x0ull);
    c->eip = 0xaea548u; recomp_jump(c, 0x4062dfu); return;  /* 00aea548 JMP 0x4062df */
}
void fn_00aea54d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea54du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aea54d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea550u, 5u, 0xff91bd8ae9ull, 0x0ull);
    c->eip = 0xaea550u; recomp_jump(c, 0x4062dfu); return;  /* 00aea550 JMP 0x4062df */
}
void fn_00aea555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea555u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea555 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea558u, 5u, 0xff91bd82e9ull, 0x0ull);
    c->eip = 0xaea558u; recomp_jump(c, 0x4062dfu); return;  /* 00aea558 JMP 0x4062df */
}
void fn_00aea55d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea55du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea55d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea560u, 5u, 0xff91bd7ae9ull, 0x0ull);
    c->eip = 0xaea560u; recomp_jump(c, 0x4062dfu); return;  /* 00aea560 JMP 0x4062df */
}
void fn_00aea565(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea565u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea565 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea568u, 5u, 0xff9180a5e8ull, 0x0ull);
    {   /* 00aea568 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea56du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea56du);
    s3_instruction(c, 0x00aea56du, 1u, 0x59ull, 0x0ull);
    {   /* 00aea56d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea56eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea56e RET */
}
void fn_00aea56f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea56fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea56f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea572u, 5u, 0xfff2a8d3e9ull, 0x0ull);
    c->eip = 0xaea572u; recomp_jump(c, 0xa14e4au); return;  /* 00aea572 JMP 0xa14e4a */
}
void fn_00aea577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea577u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aea577 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aea57du, 5u, 0xff91bd5de9ull, 0x0ull);
    c->eip = 0xaea57du; recomp_jump(c, 0x4062dfu); return;  /* 00aea57d JMP 0x4062df */
}
void fn_00aea582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea582u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00aea582 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00aea588u, 5u, 0xff91bd52e9ull, 0x0ull);
    c->eip = 0xaea588u; recomp_jump(c, 0x4062dfu); return;  /* 00aea588 JMP 0x4062df */
}
void fn_00aea58d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea58du, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aea58d LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aea593u, 5u, 0xff91bd47e9ull, 0x0ull);
    c->eip = 0xaea593u; recomp_jump(c, 0x4062dfu); return;  /* 00aea593 JMP 0x4062df */
}
void fn_00aea598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea598u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00aea598 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00aea59eu, 5u, 0xff91bd3ce9ull, 0x0ull);
    c->eip = 0xaea59eu; recomp_jump(c, 0x4062dfu); return;  /* 00aea59e JMP 0x4062df */
}
void fn_00aea5a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5a3u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00aea5a3 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00aea5a9u, 5u, 0xff91bd31e9ull, 0x0ull);
    c->eip = 0xaea5a9u; recomp_jump(c, 0x4062dfu); return;  /* 00aea5a9 JMP 0x4062df */
}
void fn_00aea5ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5aeu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aea5ae LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aea5b4u, 5u, 0xff91bd26e9ull, 0x0ull);
    c->eip = 0xaea5b4u; recomp_jump(c, 0x4062dfu); return;  /* 00aea5b4 JMP 0x4062df */
}
void fn_00aea5b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5b9u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aea5b9 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aea5bfu, 5u, 0xff91bd1be9ull, 0x0ull);
    c->eip = 0xaea5bfu; recomp_jump(c, 0x4062dfu); return;  /* 00aea5bf JMP 0x4062df */
}
void fn_00aea5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5c4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aea5c4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aea5c7u, 5u, 0xff91bd13e9ull, 0x0ull);
    c->eip = 0xaea5c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aea5c7 JMP 0x4062df */
}
void fn_00aea5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5ccu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aea5cc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aea5cfu, 5u, 0xff91bd0be9ull, 0x0ull);
    c->eip = 0xaea5cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aea5cf JMP 0x4062df */
}
void fn_00aea5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea5d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea5d7u, 5u, 0xff91bd03e9ull, 0x0ull);
    c->eip = 0xaea5d7u; recomp_jump(c, 0x4062dfu); return;  /* 00aea5d7 JMP 0x4062df */
}
void fn_00aea5dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aea5dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea5dfu, 5u, 0xff91bcfbe9ull, 0x0ull);
    c->eip = 0xaea5dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aea5df JMP 0x4062df */
}
void fn_00aea5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aea5e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aea5e7u, 5u, 0xff91bcf3e9ull, 0x0ull);
    c->eip = 0xaea5e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aea5e7 JMP 0x4062df */
}
void fn_00aea5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5ecu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aea5ec LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aea5efu, 5u, 0xff91bcebe9ull, 0x0ull);
    c->eip = 0xaea5efu; recomp_jump(c, 0x4062dfu); return;  /* 00aea5ef JMP 0x4062df */
}
void fn_00aea5f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea5f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea5f7u, 5u, 0xff91bce3e9ull, 0x0ull);
    c->eip = 0xaea5f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aea5f7 JMP 0x4062df */
}
void fn_00aea5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea5fcu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aea5fc PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea5ffu, 5u, 0xff91800ee8ull, 0x0ull);
    {   /* 00aea5ff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea604u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aea604u);
    s3_instruction(c, 0x00aea604u, 1u, 0x59ull, 0x0ull);
    {   /* 00aea604 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aea605u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea605 RET */
}
void fn_00aea606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea606u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aea606 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aea609u, 5u, 0xfff2a83ce9ull, 0x0ull);
    c->eip = 0xaea609u; recomp_jump(c, 0xa14e4au); return;  /* 00aea609 JMP 0xa14e4a */
}
void fn_00aea60e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea60eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aea60e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aea611u, 5u, 0xff91bcc9e9ull, 0x0ull);
    c->eip = 0xaea611u; recomp_jump(c, 0x4062dfu); return;  /* 00aea611 JMP 0x4062df */
}
void fn_00aea616(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea616u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00aea616 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00aea61cu, 5u, 0xff91bcbee9ull, 0x0ull);
    c->eip = 0xaea61cu; recomp_jump(c, 0x4062dfu); return;  /* 00aea61c JMP 0x4062df */
}
void fn_00aea621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea621u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00aea621 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00aea627u, 5u, 0xff91bcb3e9ull, 0x0ull);
    c->eip = 0xaea627u; recomp_jump(c, 0x4062dfu); return;  /* 00aea627 JMP 0x4062df */
}
void fn_00aea62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea62cu, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00aea62c LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00aea632u, 5u, 0xff91bca8e9ull, 0x0ull);
    c->eip = 0xaea632u; recomp_jump(c, 0x4062dfu); return;  /* 00aea632 JMP 0x4062df */
}
void fn_00aea637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea637u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aea637 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aea63du, 5u, 0xff91bc9de9ull, 0x0ull);
    c->eip = 0xaea63du; recomp_jump(c, 0x4062dfu); return;  /* 00aea63d JMP 0x4062df */
}
void fn_00aea642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea642u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00aea642 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00aea648u, 5u, 0xff91bc92e9ull, 0x0ull);
    c->eip = 0xaea648u; recomp_jump(c, 0x4062dfu); return;  /* 00aea648 JMP 0x4062df */
}
void fn_00aea64d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea64du, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aea64d LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aea653u, 5u, 0xff91bc87e9ull, 0x0ull);
    c->eip = 0xaea653u; recomp_jump(c, 0x4062dfu); return;  /* 00aea653 JMP 0x4062df */
}
void fn_00aea658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea658u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00aea658 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00aea65eu, 5u, 0xff91bc7ce9ull, 0x0ull);
    c->eip = 0xaea65eu; recomp_jump(c, 0x4062dfu); return;  /* 00aea65e JMP 0x4062df */
}
void fn_00aea663(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea663u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aea663 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aea666u, 5u, 0xff91bc74e9ull, 0x0ull);
    c->eip = 0xaea666u; recomp_jump(c, 0x4062dfu); return;  /* 00aea666 JMP 0x4062df */
}
void fn_00aea66b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea66bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aea66b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aea66eu, 5u, 0xff917febe9ull, 0x0ull);
    c->eip = 0xaea66eu; recomp_jump(c, 0x40265eu); return;  /* 00aea66e JMP 0x40265e */
}
void fn_00aea680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea680u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aea680 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea683u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aea683 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aea686u, 5u, 0xffa033c0e9ull, 0x0ull);
    c->eip = 0xaea686u; recomp_jump(c, 0x4eda4bu); return;  /* 00aea686 JMP 0x4eda4b */
}
void fn_00aea68b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea68bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aea68b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea68eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aea68e ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aea691u, 5u, 0xff98931fe9ull, 0x0ull);
    c->eip = 0xaea691u; recomp_jump(c, 0x4739b5u); return;  /* 00aea691 JMP 0x4739b5 */
}
void fn_00aea696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea696u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aea696 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea699u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aea699 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aea69fu, 5u, 0xff9892ade9ull, 0x0ull);
    c->eip = 0xaea69fu; recomp_jump(c, 0x473951u); return;  /* 00aea69f JMP 0x473951 */
}
void fn_00aea6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea6a4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aea6a4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea6a7u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aea6a7 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aea6adu, 5u, 0xff93de48e9ull, 0x0ull);
    c->eip = 0xaea6adu; recomp_jump(c, 0x4284fau); return;  /* 00aea6ad JMP 0x4284fa */
}
void fn_00aea6b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea6b2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aea6b2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea6b5u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aea6b5 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aea6bbu, 5u, 0xff93de3ae9ull, 0x0ull);
    c->eip = 0xaea6bbu; recomp_jump(c, 0x4284fau); return;  /* 00aea6bb JMP 0x4284fa */
}
void fn_00aea6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea6c0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aea6c0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea6c3u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00aea6c3 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00aea6c9u, 5u, 0xff93de2ce9ull, 0x0ull);
    c->eip = 0xaea6c9u; recomp_jump(c, 0x4284fau); return;  /* 00aea6c9 JMP 0x4284fa */
}
void fn_00aea6ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea6ceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea6ce LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea6d1u, 5u, 0xff917f88e9ull, 0x0ull);
    c->eip = 0xaea6d1u; recomp_jump(c, 0x40265eu); return;  /* 00aea6d1 JMP 0x40265e */
}
void fn_00aea6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea6e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea6e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea6e3u, 5u, 0xffa03363e9ull, 0x0ull);
    c->eip = 0xaea6e3u; recomp_jump(c, 0x4eda4bu); return;  /* 00aea6e3 JMP 0x4eda4b */
}
void fn_00aea6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea6e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea6e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea6ebu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00aea6eb ADD ECX,0x74 */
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
    s3_instruction(c, 0x00aea6eeu, 5u, 0xff9892c2e9ull, 0x0ull);
    c->eip = 0xaea6eeu; recomp_jump(c, 0x4739b5u); return;  /* 00aea6ee JMP 0x4739b5 */
}
void fn_00aea6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea6f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea6f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea6f6u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aea6f6 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aea6f9u, 5u, 0xff989253e9ull, 0x0ull);
    c->eip = 0xaea6f9u; recomp_jump(c, 0x473951u); return;  /* 00aea6f9 JMP 0x473951 */
}
void fn_00aea6fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea6feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea6fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea701u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aea701 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aea707u, 5u, 0xff93ddeee9ull, 0x0ull);
    c->eip = 0xaea707u; recomp_jump(c, 0x4284fau); return;  /* 00aea707 JMP 0x4284fa */
}
void fn_00aea70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea70cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea70c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea70fu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aea70f ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aea715u, 5u, 0xff93dde0e9ull, 0x0ull);
    c->eip = 0xaea715u; recomp_jump(c, 0x4284fau); return;  /* 00aea715 JMP 0x4284fa */
}
void fn_00aea724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea724u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea724 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea727u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aea727 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aea72au, 5u, 0xffa0331ce9ull, 0x0ull);
    c->eip = 0xaea72au; recomp_jump(c, 0x4eda4bu); return;  /* 00aea72a JMP 0x4eda4b */
}
void fn_00aea72f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea72fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea72f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea732u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aea732 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aea735u, 5u, 0xff98927be9ull, 0x0ull);
    c->eip = 0xaea735u; recomp_jump(c, 0x4739b5u); return;  /* 00aea735 JMP 0x4739b5 */
}
void fn_00aea73a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea73au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea73a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea73du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aea73d ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aea743u, 5u, 0xff989209e9ull, 0x0ull);
    c->eip = 0xaea743u; recomp_jump(c, 0x473951u); return;  /* 00aea743 JMP 0x473951 */
}
void fn_00aea748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea748u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea748 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea74bu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aea74b ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aea751u, 5u, 0xff9891fbe9ull, 0x0ull);
    c->eip = 0xaea751u; recomp_jump(c, 0x473951u); return;  /* 00aea751 JMP 0x473951 */
}
void fn_00aea756(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea756u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea756 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea759u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aea759 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aea75fu, 5u, 0xff9891ede9ull, 0x0ull);
    c->eip = 0xaea75fu; recomp_jump(c, 0x473951u); return;  /* 00aea75f JMP 0x473951 */
}
void fn_00aea764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea764u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea764 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea767u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00aea767 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00aea76du, 5u, 0xff93dd88e9ull, 0x0ull);
    c->eip = 0xaea76du; recomp_jump(c, 0x4284fau); return;  /* 00aea76d JMP 0x4284fa */
}
void fn_00aea772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea772u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea772 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea775u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00aea775 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00aea77bu, 5u, 0xff93dd7ae9ull, 0x0ull);
    c->eip = 0xaea77bu; recomp_jump(c, 0x4284fau); return;  /* 00aea77b JMP 0x4284fa */
}
void fn_00aea780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea780u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea780 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea783u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00aea783 ADD ECX,0xac */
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
    s3_instruction(c, 0x00aea789u, 5u, 0xff93dd6ce9ull, 0x0ull);
    c->eip = 0xaea789u; recomp_jump(c, 0x4284fau); return;  /* 00aea789 JMP 0x4284fa */
}
void fn_00aea78e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea78eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea78e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea791u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00aea791 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00aea797u, 5u, 0xff93dd5ee9ull, 0x0ull);
    c->eip = 0xaea797u; recomp_jump(c, 0x4284fau); return;  /* 00aea797 JMP 0x4284fa */
}
void fn_00aea79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea79cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea79c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea79fu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00aea79f ADD ECX,0xbc */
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
    s3_instruction(c, 0x00aea7a5u, 5u, 0xff93dd50e9ull, 0x0ull);
    c->eip = 0xaea7a5u; recomp_jump(c, 0x4284fau); return;  /* 00aea7a5 JMP 0x4284fa */
}
void fn_00aea7aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea7aau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aea7aa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aea7adu, 5u, 0xff917eace9ull, 0x0ull);
    c->eip = 0xaea7adu; recomp_jump(c, 0x40265eu); return;  /* 00aea7ad JMP 0x40265e */
}
void fn_00aea7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea7bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea7bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea7bfu, 5u, 0xffa03287e9ull, 0x0ull);
    c->eip = 0xaea7bfu; recomp_jump(c, 0x4eda4bu); return;  /* 00aea7bf JMP 0x4eda4b */
}
void fn_00aea7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea7c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea7c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea7c7u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00aea7c7 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00aea7cau, 5u, 0xff9891e6e9ull, 0x0ull);
    c->eip = 0xaea7cau; recomp_jump(c, 0x4739b5u); return;  /* 00aea7ca JMP 0x4739b5 */
}
void fn_00aea7cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea7cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea7cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea7d2u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aea7d2 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aea7d5u, 5u, 0xff989177e9ull, 0x0ull);
    c->eip = 0xaea7d5u; recomp_jump(c, 0x473951u); return;  /* 00aea7d5 JMP 0x473951 */
}
void fn_00aea7da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea7dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea7da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea7ddu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aea7dd ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aea7e3u, 5u, 0xff989169e9ull, 0x0ull);
    c->eip = 0xaea7e3u; recomp_jump(c, 0x473951u); return;  /* 00aea7e3 JMP 0x473951 */
}
void fn_00aea7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea7e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea7e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea7ebu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aea7eb ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aea7f1u, 5u, 0xff98915be9ull, 0x0ull);
    c->eip = 0xaea7f1u; recomp_jump(c, 0x473951u); return;  /* 00aea7f1 JMP 0x473951 */
}
void fn_00aea7f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea7f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea7f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea7f9u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aea7f9 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aea7ffu, 5u, 0xff93dcf6e9ull, 0x0ull);
    c->eip = 0xaea7ffu; recomp_jump(c, 0x4284fau); return;  /* 00aea7ff JMP 0x4284fa */
}
void fn_00aea804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea804u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea804 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea807u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00aea807 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00aea80du, 5u, 0xff93dce8e9ull, 0x0ull);
    c->eip = 0xaea80du; recomp_jump(c, 0x4284fau); return;  /* 00aea80d JMP 0x4284fa */
}
void fn_00aea812(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea812u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea812 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea815u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00aea815 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00aea81bu, 5u, 0xff93dcdae9ull, 0x0ull);
    c->eip = 0xaea81bu; recomp_jump(c, 0x4284fau); return;  /* 00aea81b JMP 0x4284fa */
}
void fn_00aea820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea820u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea820 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea823u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00aea823 ADD ECX,0xac */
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
    s3_instruction(c, 0x00aea829u, 5u, 0xff93dccce9ull, 0x0ull);
    c->eip = 0xaea829u; recomp_jump(c, 0x4284fau); return;  /* 00aea829 JMP 0x4284fa */
}
void fn_00aea838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea838u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea838 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea83bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aea83b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aea83eu, 5u, 0xffa03208e9ull, 0x0ull);
    c->eip = 0xaea83eu; recomp_jump(c, 0x4eda4bu); return;  /* 00aea83e JMP 0x4eda4b */
}
void fn_00aea850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea850u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea850 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea853u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aea853 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aea856u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aea856 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aea858u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aea866; }  /* 00aea858 JE 0xaea866 */
    s3_instruction(c, 0x00aea85eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aea85e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aea861u, 5u, 0xff917df8e9ull, 0x0ull);
    c->eip = 0xaea861u; recomp_jump(c, 0x40265eu); return;  /* 00aea861 JMP 0x40265e */
L_00aea866: ;
    s3_instruction(c, 0x00aea866u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea866 RET */
}
void fn_00aea867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea867u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea867 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea86au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aea86a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aea86du, 2u, 0xc085ull, 0x0ull);
    {   /* 00aea86d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aea86fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aea87d; }  /* 00aea86f JE 0xaea87d */
    s3_instruction(c, 0x00aea875u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aea875 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aea878u, 5u, 0xff917de1e9ull, 0x0ull);
    c->eip = 0xaea878u; recomp_jump(c, 0x40265eu); return;  /* 00aea878 JMP 0x40265e */
L_00aea87d: ;
    s3_instruction(c, 0x00aea87du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea87d RET */
}
void fn_00aea888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea888u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea888 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea88bu, 5u, 0xffa031bbe9ull, 0x0ull);
    c->eip = 0xaea88bu; recomp_jump(c, 0x4eda4bu); return;  /* 00aea88b JMP 0x4eda4b */
}
void fn_00aea890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea890u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aea890 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea895u, 2u, 0x66aull, 0x0ull);
    {   /* 00aea895 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea897u, 2u, 0x86aull, 0x0ull);
    {   /* 00aea897 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea899u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea899 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea89cu, 3u, 0x74c083ull, 0x0ull);
    {   /* 00aea89c ADD EAX,0x74 */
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
    s3_instruction(c, 0x00aea89fu, 1u, 0x50ull, 0x0ull);
    {   /* 00aea89f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea8a0u, 5u, 0xfff767f3e8ull, 0x0ull);
    {   /* 00aea8a0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea8a5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aea8a5u);
    s3_instruction(c, 0x00aea8a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea8a5 RET */
}
void fn_00aea8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea8b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea8b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea8b3u, 5u, 0xff917da6e9ull, 0x0ull);
    c->eip = 0xaea8b3u; recomp_jump(c, 0x40265eu); return;  /* 00aea8b3 JMP 0x40265e */
}
void fn_00aea8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea8c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea8c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea8c7u, 5u, 0xffa0317fe9ull, 0x0ull);
    c->eip = 0xaea8c7u; recomp_jump(c, 0x4eda4bu); return;  /* 00aea8c7 JMP 0x4eda4b */
}
void fn_00aea8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea8ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea8cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea8cfu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00aea8cf ADD ECX,0x74 */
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
    s3_instruction(c, 0x00aea8d2u, 5u, 0xff93dc23e9ull, 0x0ull);
    c->eip = 0xaea8d2u; recomp_jump(c, 0x4284fau); return;  /* 00aea8d2 JMP 0x4284fa */
}
void fn_00aea8d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea8d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea8d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea8dau, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aea8da ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aea8ddu, 5u, 0xff93dc18e9ull, 0x0ull);
    c->eip = 0xaea8ddu; recomp_jump(c, 0x4284fau); return;  /* 00aea8dd JMP 0x4284fa */
}
void fn_00aea8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea8ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea8ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea8efu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aea8ef ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aea8f2u, 5u, 0xffa03154e9ull, 0x0ull);
    c->eip = 0xaea8f2u; recomp_jump(c, 0x4eda4bu); return;  /* 00aea8f2 JMP 0x4eda4b */
}
void fn_00aea8f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea8f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea8f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea8fau, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aea8fa ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aea8fdu, 5u, 0xff96c912e9ull, 0x0ull);
    c->eip = 0xaea8fdu; recomp_jump(c, 0x457214u); return;  /* 00aea8fd JMP 0x457214 */
}
void fn_00aea902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea902u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea902 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea905u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aea905 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aea90bu, 5u, 0xff93dc34e9ull, 0x0ull);
    c->eip = 0xaea90bu; recomp_jump(c, 0x428544u); return;  /* 00aea90b JMP 0x428544 */
}
void fn_00aea910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea910u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea910 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea913u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aea913 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aea919u, 5u, 0xff93dc74e9ull, 0x0ull);
    c->eip = 0xaea919u; recomp_jump(c, 0x428592u); return;  /* 00aea919 JMP 0x428592 */
}
void fn_00aea928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea928u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea928 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea92bu, 5u, 0xff917d2ee9ull, 0x0ull);
    c->eip = 0xaea92bu; recomp_jump(c, 0x40265eu); return;  /* 00aea92b JMP 0x40265e */
}
void fn_00aea93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea93cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea93c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea93fu, 5u, 0xffa03107e9ull, 0x0ull);
    c->eip = 0xaea93fu; recomp_jump(c, 0x4eda4bu); return;  /* 00aea93f JMP 0x4eda4b */
}
void fn_00aea944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea944u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea944 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea947u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00aea947 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00aea94au, 5u, 0xff96c8c5e9ull, 0x0ull);
    c->eip = 0xaea94au; recomp_jump(c, 0x457214u); return;  /* 00aea94a JMP 0x457214 */
}
void fn_00aea94f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea94fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea94f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea952u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aea952 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00aea955u, 5u, 0xff93dbeae9ull, 0x0ull);
    c->eip = 0xaea955u; recomp_jump(c, 0x428544u); return;  /* 00aea955 JMP 0x428544 */
}
void fn_00aea95a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea95au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea95a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea95du, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aea95d ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aea963u, 5u, 0xff93dc2ae9ull, 0x0ull);
    c->eip = 0xaea963u; recomp_jump(c, 0x428592u); return;  /* 00aea963 JMP 0x428592 */
}
void fn_00aea968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea968u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aea968 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea96du, 2u, 0x46aull, 0x0ull);
    {   /* 00aea96d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea96fu, 2u, 0x86aull, 0x0ull);
    {   /* 00aea96f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea971u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea971 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea974u, 5u, 0x8805ull, 0x0ull);
    {   /* 00aea974 ADD EAX,0x88 */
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
    s3_instruction(c, 0x00aea979u, 1u, 0x50ull, 0x0ull);
    {   /* 00aea979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aea97au, 5u, 0xfff76719e8ull, 0x0ull);
    {   /* 00aea97a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaea97fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aea97fu);
    s3_instruction(c, 0x00aea97fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aea97f RET */
}
void fn_00aea980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea980u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea980 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea983u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00aea983 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00aea989u, 5u, 0xff93db6ce9ull, 0x0ull);
    c->eip = 0xaea989u; recomp_jump(c, 0x4284fau); return;  /* 00aea989 JMP 0x4284fa */
}
void fn_00aea998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea998u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea998 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea99bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aea99b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aea99eu, 5u, 0xffa030a8e9ull, 0x0ull);
    c->eip = 0xaea99eu; recomp_jump(c, 0x4eda4bu); return;  /* 00aea99e JMP 0x4eda4b */
}
void fn_00aea9a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea9a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea9a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea9a6u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aea9a6 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aea9a9u, 5u, 0xff96c866e9ull, 0x0ull);
    c->eip = 0xaea9a9u; recomp_jump(c, 0x457214u); return;  /* 00aea9a9 JMP 0x457214 */
}
void fn_00aea9ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea9aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea9ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea9b1u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aea9b1 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aea9b7u, 5u, 0xff93db88e9ull, 0x0ull);
    c->eip = 0xaea9b7u; recomp_jump(c, 0x428544u); return;  /* 00aea9b7 JMP 0x428544 */
}
void fn_00aea9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea9bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea9bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea9bfu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aea9bf ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aea9c5u, 5u, 0xff93dbc8e9ull, 0x0ull);
    c->eip = 0xaea9c5u; recomp_jump(c, 0x428592u); return;  /* 00aea9c5 JMP 0x428592 */
}
void fn_00aea9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea9d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aea9d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea9d7u, 5u, 0xff917c82e9ull, 0x0ull);
    c->eip = 0xaea9d7u; recomp_jump(c, 0x40265eu); return;  /* 00aea9d7 JMP 0x40265e */
}
void fn_00aea9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea9e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea9e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea9ebu, 5u, 0xffa0305be9ull, 0x0ull);
    c->eip = 0xaea9ebu; recomp_jump(c, 0x4eda4bu); return;  /* 00aea9eb JMP 0x4eda4b */
}
void fn_00aea9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea9f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea9f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea9f3u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00aea9f3 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00aea9f6u, 5u, 0xff96c819e9ull, 0x0ull);
    c->eip = 0xaea9f6u; recomp_jump(c, 0x457214u); return;  /* 00aea9f6 JMP 0x457214 */
}
void fn_00aea9fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aea9fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aea9fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aea9feu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aea9fe ADD ECX,0x78 */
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
    s3_instruction(c, 0x00aeaa01u, 5u, 0xff93db3ee9ull, 0x0ull);
    c->eip = 0xaeaa01u; recomp_jump(c, 0x428544u); return;  /* 00aeaa01 JMP 0x428544 */
}
void fn_00aeaa06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaa06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa09u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aeaa09 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aeaa0fu, 5u, 0xff93db7ee9ull, 0x0ull);
    c->eip = 0xaeaa0fu; recomp_jump(c, 0x428592u); return;  /* 00aeaa0f JMP 0x428592 */
}
void fn_00aeaa14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa14u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aeaa14 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeaa19u, 2u, 0x46aull, 0x0ull);
    {   /* 00aeaa19 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeaa1bu, 2u, 0x86aull, 0x0ull);
    {   /* 00aeaa1b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeaa1du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaa1d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa20u, 5u, 0x8805ull, 0x0ull);
    {   /* 00aeaa20 ADD EAX,0x88 */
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
    s3_instruction(c, 0x00aeaa25u, 1u, 0x50ull, 0x0ull);
    {   /* 00aeaa25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeaa26u, 5u, 0xfff7666de8ull, 0x0ull);
    {   /* 00aeaa26 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeaa2bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aeaa2bu);
    s3_instruction(c, 0x00aeaa2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeaa2b RET */
}
void fn_00aeaa2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaa2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa2fu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00aeaa2f ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00aeaa35u, 5u, 0xff93dac0e9ull, 0x0ull);
    c->eip = 0xaeaa35u; recomp_jump(c, 0x4284fau); return;  /* 00aeaa35 JMP 0x4284fa */
}
void fn_00aeaa44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaa44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa47u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aeaa47 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aeaa4au, 5u, 0xffa02ffce9ull, 0x0ull);
    c->eip = 0xaeaa4au; recomp_jump(c, 0x4eda4bu); return;  /* 00aeaa4a JMP 0x4eda4b */
}
void fn_00aeaa4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaa4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa52u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aeaa52 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aeaa55u, 5u, 0xff96c7bae9ull, 0x0ull);
    c->eip = 0xaeaa55u; recomp_jump(c, 0x457214u); return;  /* 00aeaa55 JMP 0x457214 */
}
void fn_00aeaa5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa5au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaa5a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa5du, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aeaa5d ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aeaa63u, 5u, 0xff93db2ae9ull, 0x0ull);
    c->eip = 0xaeaa63u; recomp_jump(c, 0x428592u); return;  /* 00aeaa63 JMP 0x428592 */
}
void fn_00aeaa74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeaa74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa77u, 5u, 0xff917be2e9ull, 0x0ull);
    c->eip = 0xaeaa77u; recomp_jump(c, 0x40265eu); return;  /* 00aeaa77 JMP 0x40265e */
}
void fn_00aeaa88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaa88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa8bu, 5u, 0xffa02fbbe9ull, 0x0ull);
    c->eip = 0xaeaa8bu; recomp_jump(c, 0x4eda4bu); return;  /* 00aeaa8b JMP 0x4eda4b */
}
void fn_00aeaa90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaa90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa93u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00aeaa93 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00aeaa96u, 5u, 0xff96c779e9ull, 0x0ull);
    c->eip = 0xaeaa96u; recomp_jump(c, 0x457214u); return;  /* 00aeaa96 JMP 0x457214 */
}
void fn_00aeaa9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaa9bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaa9b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaa9eu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aeaa9e ADD ECX,0x78 */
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
    s3_instruction(c, 0x00aeaaa1u, 5u, 0xff93daece9ull, 0x0ull);
    c->eip = 0xaeaaa1u; recomp_jump(c, 0x428592u); return;  /* 00aeaaa1 JMP 0x428592 */
}
void fn_00aeaaa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaaa6u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aeaaa6 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeaaabu, 2u, 0x46aull, 0x0ull);
    {   /* 00aeaaab PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeaaadu, 2u, 0x86aull, 0x0ull);
    {   /* 00aeaaad PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeaaafu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaaaf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaab2u, 5u, 0x8005ull, 0x0ull);
    {   /* 00aeaab2 ADD EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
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
    s3_instruction(c, 0x00aeaab7u, 1u, 0x50ull, 0x0ull);
    {   /* 00aeaab7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeaab8u, 5u, 0xfff765dbe8ull, 0x0ull);
    {   /* 00aeaab8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeaabdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aeaabdu);
    s3_instruction(c, 0x00aeaabdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeaabd RET */
}
void fn_00aeaabe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaabeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaabe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaac1u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00aeaac1 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00aeaac7u, 5u, 0xff93da2ee9ull, 0x0ull);
    c->eip = 0xaeaac7u; recomp_jump(c, 0x4284fau); return;  /* 00aeaac7 JMP 0x4284fa */
}
void fn_00aeaad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaad8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeaad8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaadbu, 5u, 0xff917b7ee9ull, 0x0ull);
    c->eip = 0xaeaadbu; recomp_jump(c, 0x40265eu); return;  /* 00aeaadb JMP 0x40265e */
}
void fn_00aeaaec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaaecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaaec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaaefu, 5u, 0xffa02f57e9ull, 0x0ull);
    c->eip = 0xaeaaefu; recomp_jump(c, 0x4eda4bu); return;  /* 00aeaaef JMP 0x4eda4b */
}
void fn_00aeaaf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaaf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaaf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaaf7u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00aeaaf7 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00aeaafau, 5u, 0xff96c715e9ull, 0x0ull);
    c->eip = 0xaeaafau; recomp_jump(c, 0x457214u); return;  /* 00aeaafa JMP 0x457214 */
}
void fn_00aeaaff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaaffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeaaff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeab02u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aeab02 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00aeab05u, 5u, 0xff93d9f0e9ull, 0x0ull);
    c->eip = 0xaeab05u; recomp_jump(c, 0x4284fau); return;  /* 00aeab05 JMP 0x4284fa */
}
void fn_00aeab0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab0au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeab0a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeab0du, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aeab0d ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aeab13u, 5u, 0xff93d9e2e9ull, 0x0ull);
    c->eip = 0xaeab13u; recomp_jump(c, 0x4284fau); return;  /* 00aeab13 JMP 0x4284fa */
}
void fn_00aeab24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab24u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeab24 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeab27u, 5u, 0xff939bd8e9ull, 0x0ull);
    c->eip = 0xaeab27u; recomp_jump(c, 0x424704u); return;  /* 00aeab27 JMP 0x424704 */
}
void fn_00aeab2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeab2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeab2fu, 5u, 0xff91b7abe9ull, 0x0ull);
    c->eip = 0xaeab2fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeab2f JMP 0x4062df */
}
void fn_00aeab40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab40u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeab40 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeab43u, 5u, 0xff939bbce9ull, 0x0ull);
    c->eip = 0xaeab43u; recomp_jump(c, 0x424704u); return;  /* 00aeab43 JMP 0x424704 */
}
void fn_00aeab54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab54u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeab54 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeab57u, 5u, 0xff917ab6e8ull, 0x0ull);
    {   /* 00aeab57 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeab5cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeab5cu);
    s3_instruction(c, 0x00aeab5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aeab5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeab5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeab5d RET */
}
void fn_00aeab5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab5eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeab5e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeab61u, 5u, 0xff93db1de9ull, 0x0ull);
    c->eip = 0xaeab61u; recomp_jump(c, 0x428683u); return;  /* 00aeab61 JMP 0x428683 */
}
void fn_00aeab66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab66u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeab66 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeab69u, 5u, 0xff91b771e9ull, 0x0ull);
    c->eip = 0xaeab69u; recomp_jump(c, 0x4062dfu); return;  /* 00aeab69 JMP 0x4062df */
}
void fn_00aeab6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab6eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeab6e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeab71u, 5u, 0xff939b8ee9ull, 0x0ull);
    c->eip = 0xaeab71u; recomp_jump(c, 0x424704u); return;  /* 00aeab71 JMP 0x424704 */
}
void fn_00aeab76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab76u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeab76 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeab79u, 5u, 0xff91b761e9ull, 0x0ull);
    c->eip = 0xaeab79u; recomp_jump(c, 0x4062dfu); return;  /* 00aeab79 JMP 0x4062df */
}
void fn_00aeab7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab7eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00aeab7e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeab81u, 5u, 0xff917a8ce8ull, 0x0ull);
    {   /* 00aeab81 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeab86u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeab86u);
    s3_instruction(c, 0x00aeab86u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeab86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeab87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeab87 RET */
}
void fn_00aeab94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab94u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeab94 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeab97u, 5u, 0xff91b743e9ull, 0x0ull);
    c->eip = 0xaeab97u; recomp_jump(c, 0x4062dfu); return;  /* 00aeab97 JMP 0x4062df */
}
void fn_00aeab9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeab9cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeab9c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeab9fu, 5u, 0xff91b73be9ull, 0x0ull);
    c->eip = 0xaeab9fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeab9f JMP 0x4062df */
}
void fn_00aeaba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaba4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeaba4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeaba7u, 5u, 0xff91b733e9ull, 0x0ull);
    c->eip = 0xaeaba7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeaba7 JMP 0x4062df */
}
void fn_00aeabac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeabacu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aeabac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeabafu, 5u, 0xff91b72be9ull, 0x0ull);
    c->eip = 0xaeabafu; recomp_jump(c, 0x4062dfu); return;  /* 00aeabaf JMP 0x4062df */
}
void fn_00aeabb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeabb4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aeabb4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeabb7u, 5u, 0xff91b723e9ull, 0x0ull);
    c->eip = 0xaeabb7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeabb7 JMP 0x4062df */
}
void fn_00aeabc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeabc8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aeabc8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeabcbu, 5u, 0xff91b70fe9ull, 0x0ull);
    c->eip = 0xaeabcbu; recomp_jump(c, 0x4062dfu); return;  /* 00aeabcb JMP 0x4062df */
}
void fn_00aeabd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeabd0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeabd0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeabd3u, 5u, 0xff91b707e9ull, 0x0ull);
    c->eip = 0xaeabd3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeabd3 JMP 0x4062df */
}
void fn_00aeabd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeabd8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeabd8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeabdbu, 5u, 0xff939b24e9ull, 0x0ull);
    c->eip = 0xaeabdbu; recomp_jump(c, 0x424704u); return;  /* 00aeabdb JMP 0x424704 */
}
void fn_00aeabec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeabecu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aeabec PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeabefu, 5u, 0xff917a1ee8ull, 0x0ull);
    {   /* 00aeabef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeabf4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeabf4u);
    s3_instruction(c, 0x00aeabf4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeabf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeabf5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeabf5 RET */
}
void fn_00aeabf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeabf6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeabf6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeabf9u, 5u, 0xff93da85e9ull, 0x0ull);
    c->eip = 0xaeabf9u; recomp_jump(c, 0x428683u); return;  /* 00aeabf9 JMP 0x428683 */
}
void fn_00aeabfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeabfeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aeabfe MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeac01u, 5u, 0xff91b6d9e9ull, 0x0ull);
    c->eip = 0xaeac01u; recomp_jump(c, 0x4062dfu); return;  /* 00aeac01 JMP 0x4062df */
}
void fn_00aeac06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac06u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeac06 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeac09u, 5u, 0xff91b6d1e9ull, 0x0ull);
    c->eip = 0xaeac09u; recomp_jump(c, 0x4062dfu); return;  /* 00aeac09 JMP 0x4062df */
}
void fn_00aeac0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac0eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeac0e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeac11u, 5u, 0xff91b6c9e9ull, 0x0ull);
    c->eip = 0xaeac11u; recomp_jump(c, 0x4062dfu); return;  /* 00aeac11 JMP 0x4062df */
}
void fn_00aeac16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac16u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aeac16 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aeac19u, 5u, 0xff939ae6e9ull, 0x0ull);
    c->eip = 0xaeac19u; recomp_jump(c, 0x424704u); return;  /* 00aeac19 JMP 0x424704 */
}
void fn_00aeac28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac28u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeac28 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeac2bu, 5u, 0xff91b6afe9ull, 0x0ull);
    c->eip = 0xaeac2bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeac2b JMP 0x4062df */
}
void fn_00aeac30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac30u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeac30 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeac33u, 5u, 0xff939acce9ull, 0x0ull);
    c->eip = 0xaeac33u; recomp_jump(c, 0x424704u); return;  /* 00aeac33 JMP 0x424704 */
}
void fn_00aeac44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac44u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeac44 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeac47u, 5u, 0xff939ab8e9ull, 0x0ull);
    c->eip = 0xaeac47u; recomp_jump(c, 0x424704u); return;  /* 00aeac47 JMP 0x424704 */
}
void fn_00aeac58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeac58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeac5bu, 5u, 0xff939aa4e9ull, 0x0ull);
    c->eip = 0xaeac5bu; recomp_jump(c, 0x424704u); return;  /* 00aeac5b JMP 0x424704 */
}
void fn_00aeac6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeac6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeac6fu, 5u, 0xff91b66be9ull, 0x0ull);
    c->eip = 0xaeac6fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeac6f JMP 0x4062df */
}
void fn_00aeac74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac74u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aeac74 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeac77u, 5u, 0xff91b663e9ull, 0x0ull);
    c->eip = 0xaeac77u; recomp_jump(c, 0x4062dfu); return;  /* 00aeac77 JMP 0x4062df */
}
void fn_00aeac88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeac88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeac8bu, 5u, 0xff9179cee9ull, 0x0ull);
    c->eip = 0xaeac8bu; recomp_jump(c, 0x40265eu); return;  /* 00aeac8b JMP 0x40265e */
}
void fn_00aeac9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeac9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeac9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeac9fu, 5u, 0xff9179bae9ull, 0x0ull);
    c->eip = 0xaeac9fu; recomp_jump(c, 0x40265eu); return;  /* 00aeac9f JMP 0x40265e */
}
void fn_00aeacb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeacb0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aeacb0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aeacb3u, 5u, 0xff918c6be9ull, 0x0ull);
    c->eip = 0xaeacb3u; recomp_jump(c, 0x403923u); return;  /* 00aeacb3 JMP 0x403923 */
}
void fn_00aeacb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeacb8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aeacb8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aeacbbu, 5u, 0xff918c63e9ull, 0x0ull);
    c->eip = 0xaeacbbu; recomp_jump(c, 0x403923u); return;  /* 00aeacbb JMP 0x403923 */
}
void fn_00aeacc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeacc0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeacc0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeacc3u, 5u, 0xff918c5be9ull, 0x0ull);
    c->eip = 0xaeacc3u; recomp_jump(c, 0x403923u); return;  /* 00aeacc3 JMP 0x403923 */
}
void fn_00aeacc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeacc8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeacc8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeaccbu, 5u, 0xff918c53e9ull, 0x0ull);
    c->eip = 0xaeaccbu; recomp_jump(c, 0x403923u); return;  /* 00aeaccb JMP 0x403923 */
}
void fn_00aeacd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeacd0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aeacd0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aeacd3u, 5u, 0xff918c4be9ull, 0x0ull);
    c->eip = 0xaeacd3u; recomp_jump(c, 0x403923u); return;  /* 00aeacd3 JMP 0x403923 */
}
void fn_00aeacd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeacd8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aeacd8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aeacdeu, 5u, 0xff918c40e9ull, 0x0ull);
    c->eip = 0xaeacdeu; recomp_jump(c, 0x403923u); return;  /* 00aeacde JMP 0x403923 */
}
void fn_00aeace3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeace3u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aeace3 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aeace6u, 5u, 0xff918c38e9ull, 0x0ull);
    c->eip = 0xaeace6u; recomp_jump(c, 0x403923u); return;  /* 00aeace6 JMP 0x403923 */
}
void fn_00aeaceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeacebu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aeaceb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aeaceeu, 5u, 0xff918c30e9ull, 0x0ull);
    c->eip = 0xaeaceeu; recomp_jump(c, 0x403923u); return;  /* 00aeacee JMP 0x403923 */
}
void fn_00aeacf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeacf3u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aeacf3 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aeacf6u, 5u, 0xff918c28e9ull, 0x0ull);
    c->eip = 0xaeacf6u; recomp_jump(c, 0x403923u); return;  /* 00aeacf6 JMP 0x403923 */
}
void fn_00aeacfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeacfbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeacfb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeacfeu, 5u, 0xff918691e9ull, 0x0ull);
    c->eip = 0xaeacfeu; recomp_jump(c, 0x403394u); return;  /* 00aeacfe JMP 0x403394 */
}
void fn_00aead03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead03u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aead03 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aead09u, 5u, 0xff918c15e9ull, 0x0ull);
    c->eip = 0xaead09u; recomp_jump(c, 0x403923u); return;  /* 00aead09 JMP 0x403923 */
}
void fn_00aead0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead0eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aead0e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aead11u, 5u, 0xff929853e9ull, 0x0ull);
    c->eip = 0xaead11u; recomp_jump(c, 0x414569u); return;  /* 00aead11 JMP 0x414569 */
}
void fn_00aead16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead16u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aead16 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aead19u, 5u, 0xff918c05e9ull, 0x0ull);
    c->eip = 0xaead19u; recomp_jump(c, 0x403923u); return;  /* 00aead19 JMP 0x403923 */
}
void fn_00aead1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead1eu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aead1e LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aead21u, 5u, 0xff918bfde9ull, 0x0ull);
    c->eip = 0xaead21u; recomp_jump(c, 0x403923u); return;  /* 00aead21 JMP 0x403923 */
}
void fn_00aead26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead26u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aead26 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aead29u, 5u, 0xff918bf5e9ull, 0x0ull);
    c->eip = 0xaead29u; recomp_jump(c, 0x403923u); return;  /* 00aead29 JMP 0x403923 */
}
void fn_00aead2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead2eu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aead2e LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aead34u, 5u, 0xff918beae9ull, 0x0ull);
    c->eip = 0xaead34u; recomp_jump(c, 0x403923u); return;  /* 00aead34 JMP 0x403923 */
}
void fn_00aead39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead39u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aead39 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aead3cu, 5u, 0xff918be2e9ull, 0x0ull);
    c->eip = 0xaead3cu; recomp_jump(c, 0x403923u); return;  /* 00aead3c JMP 0x403923 */
}
void fn_00aead41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead41u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aead41 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aead44u, 5u, 0xff918bdae9ull, 0x0ull);
    c->eip = 0xaead44u; recomp_jump(c, 0x403923u); return;  /* 00aead44 JMP 0x403923 */
}
void fn_00aead49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead49u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aead49 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aead4cu, 5u, 0xff918bd2e9ull, 0x0ull);
    c->eip = 0xaead4cu; recomp_jump(c, 0x403923u); return;  /* 00aead4c JMP 0x403923 */
}
void fn_00aead51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead51u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aead51 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aead54u, 5u, 0xff91863be9ull, 0x0ull);
    c->eip = 0xaead54u; recomp_jump(c, 0x403394u); return;  /* 00aead54 JMP 0x403394 */
}
void fn_00aead59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead59u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aead59 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aead5fu, 5u, 0xff918bbfe9ull, 0x0ull);
    c->eip = 0xaead5fu; recomp_jump(c, 0x403923u); return;  /* 00aead5f JMP 0x403923 */
}
void fn_00aead64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aead64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aead67u, 5u, 0xff9297fde9ull, 0x0ull);
    c->eip = 0xaead67u; recomp_jump(c, 0x414569u); return;  /* 00aead67 JMP 0x414569 */
}
void fn_00aead6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead6cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aead6c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aead6fu, 5u, 0xff918bafe9ull, 0x0ull);
    c->eip = 0xaead6fu; recomp_jump(c, 0x403923u); return;  /* 00aead6f JMP 0x403923 */
}
void fn_00aead74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead74u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aead74 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aead77u, 5u, 0xff918ba7e9ull, 0x0ull);
    c->eip = 0xaead77u; recomp_jump(c, 0x403923u); return;  /* 00aead77 JMP 0x403923 */
}
void fn_00aead7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead7cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aead7c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aead7fu, 5u, 0xff918b9fe9ull, 0x0ull);
    c->eip = 0xaead7fu; recomp_jump(c, 0x403923u); return;  /* 00aead7f JMP 0x403923 */
}
void fn_00aead84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead84u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aead84 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aead8au, 5u, 0xff918b94e9ull, 0x0ull);
    c->eip = 0xaead8au; recomp_jump(c, 0x403923u); return;  /* 00aead8a JMP 0x403923 */
}
void fn_00aead8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead8fu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aead8f LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aead92u, 5u, 0xff918b8ce9ull, 0x0ull);
    c->eip = 0xaead92u; recomp_jump(c, 0x403923u); return;  /* 00aead92 JMP 0x403923 */
}
void fn_00aead97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead97u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aead97 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aead9au, 5u, 0xff918b84e9ull, 0x0ull);
    c->eip = 0xaead9au; recomp_jump(c, 0x403923u); return;  /* 00aead9a JMP 0x403923 */
}
void fn_00aead9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aead9fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aead9f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeada2u, 5u, 0xff918b7ce9ull, 0x0ull);
    c->eip = 0xaeada2u; recomp_jump(c, 0x403923u); return;  /* 00aeada2 JMP 0x403923 */
}
void fn_00aeada7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeada7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aeada7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeadaau, 5u, 0xff9185e5e9ull, 0x0ull);
    c->eip = 0xaeadaau; recomp_jump(c, 0x403394u); return;  /* 00aeadaa JMP 0x403394 */
}
void fn_00aeadaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeadafu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aeadaf LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aeadb5u, 5u, 0xff918b69e9ull, 0x0ull);
    c->eip = 0xaeadb5u; recomp_jump(c, 0x403923u); return;  /* 00aeadb5 JMP 0x403923 */
}
void fn_00aeadba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeadbau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeadba LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeadbdu, 5u, 0xff9297a7e9ull, 0x0ull);
    c->eip = 0xaeadbdu; recomp_jump(c, 0x414569u); return;  /* 00aeadbd JMP 0x414569 */
}
void fn_00aeadc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeadc2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aeadc2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aeadc5u, 5u, 0xff918b59e9ull, 0x0ull);
    c->eip = 0xaeadc5u; recomp_jump(c, 0x403923u); return;  /* 00aeadc5 JMP 0x403923 */
}
void fn_00aeadca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeadcau, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aeadca LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aeadcdu, 5u, 0xff918b51e9ull, 0x0ull);
    c->eip = 0xaeadcdu; recomp_jump(c, 0x403923u); return;  /* 00aeadcd JMP 0x403923 */
}
void fn_00aeadd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeadd2u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aeadd2 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aeadd5u, 5u, 0xff918b49e9ull, 0x0ull);
    c->eip = 0xaeadd5u; recomp_jump(c, 0x403923u); return;  /* 00aeadd5 JMP 0x403923 */
}
void fn_00aeadda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaddau, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aeadda LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aeade0u, 5u, 0xff918b3ee9ull, 0x0ull);
    c->eip = 0xaeade0u; recomp_jump(c, 0x403923u); return;  /* 00aeade0 JMP 0x403923 */
}
void fn_00aeade5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeade5u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aeade5 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aeade8u, 5u, 0xff918b36e9ull, 0x0ull);
    c->eip = 0xaeade8u; recomp_jump(c, 0x403923u); return;  /* 00aeade8 JMP 0x403923 */
}
void fn_00aeaded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeadedu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeaded LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeadf0u, 5u, 0xff918b2ee9ull, 0x0ull);
    c->eip = 0xaeadf0u; recomp_jump(c, 0x403923u); return;  /* 00aeadf0 JMP 0x403923 */
}
void fn_00aeadf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeadf5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeadf5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeadf8u, 5u, 0xff918b26e9ull, 0x0ull);
    c->eip = 0xaeadf8u; recomp_jump(c, 0x403923u); return;  /* 00aeadf8 JMP 0x403923 */
}
void fn_00aeadfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeadfdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aeadfd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeae00u, 5u, 0xff91858fe9ull, 0x0ull);
    c->eip = 0xaeae00u; recomp_jump(c, 0x403394u); return;  /* 00aeae00 JMP 0x403394 */
}
void fn_00aeae05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae05u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aeae05 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aeae0bu, 5u, 0xff918b13e9ull, 0x0ull);
    c->eip = 0xaeae0bu; recomp_jump(c, 0x403923u); return;  /* 00aeae0b JMP 0x403923 */
}
void fn_00aeae10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeae10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeae13u, 5u, 0xff929751e9ull, 0x0ull);
    c->eip = 0xaeae13u; recomp_jump(c, 0x414569u); return;  /* 00aeae13 JMP 0x414569 */
}
void fn_00aeae18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae18u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aeae18 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aeae1bu, 5u, 0xff918b03e9ull, 0x0ull);
    c->eip = 0xaeae1bu; recomp_jump(c, 0x403923u); return;  /* 00aeae1b JMP 0x403923 */
}
void fn_00aeae20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae20u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aeae20 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aeae23u, 5u, 0xff918afbe9ull, 0x0ull);
    c->eip = 0xaeae23u; recomp_jump(c, 0x403923u); return;  /* 00aeae23 JMP 0x403923 */
}
void fn_00aeae28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae28u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aeae28 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aeae2bu, 5u, 0xff918af3e9ull, 0x0ull);
    c->eip = 0xaeae2bu; recomp_jump(c, 0x403923u); return;  /* 00aeae2b JMP 0x403923 */
}
void fn_00aeae30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae30u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aeae30 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aeae36u, 5u, 0xff918ae8e9ull, 0x0ull);
    c->eip = 0xaeae36u; recomp_jump(c, 0x403923u); return;  /* 00aeae36 JMP 0x403923 */
}
void fn_00aeae3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae3bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aeae3b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aeae3eu, 5u, 0xff918ae0e9ull, 0x0ull);
    c->eip = 0xaeae3eu; recomp_jump(c, 0x403923u); return;  /* 00aeae3e JMP 0x403923 */
}
void fn_00aeae43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae43u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeae43 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeae46u, 5u, 0xff918ad8e9ull, 0x0ull);
    c->eip = 0xaeae46u; recomp_jump(c, 0x403923u); return;  /* 00aeae46 JMP 0x403923 */
}
void fn_00aeae4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae4bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeae4b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeae4eu, 5u, 0xff918ad0e9ull, 0x0ull);
    c->eip = 0xaeae4eu; recomp_jump(c, 0x403923u); return;  /* 00aeae4e JMP 0x403923 */
}
void fn_00aeae53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae53u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aeae53 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeae56u, 5u, 0xff918539e9ull, 0x0ull);
    c->eip = 0xaeae56u; recomp_jump(c, 0x403394u); return;  /* 00aeae56 JMP 0x403394 */
}
void fn_00aeae5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae5bu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aeae5b LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aeae61u, 5u, 0xff918abde9ull, 0x0ull);
    c->eip = 0xaeae61u; recomp_jump(c, 0x403923u); return;  /* 00aeae61 JMP 0x403923 */
}
void fn_00aeae66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae66u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeae66 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeae69u, 5u, 0xff9296fbe9ull, 0x0ull);
    c->eip = 0xaeae69u; recomp_jump(c, 0x414569u); return;  /* 00aeae69 JMP 0x414569 */
}
void fn_00aeae6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae6eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeae6e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeae71u, 5u, 0xff9296c7e9ull, 0x0ull);
    c->eip = 0xaeae71u; recomp_jump(c, 0x41453du); return;  /* 00aeae71 JMP 0x41453d */
}
void fn_00aeae76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae76u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeae76 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeae79u, 5u, 0xff918aa5e9ull, 0x0ull);
    c->eip = 0xaeae79u; recomp_jump(c, 0x403923u); return;  /* 00aeae79 JMP 0x403923 */
}
void fn_00aeae7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae7eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeae7e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeae81u, 5u, 0xff918a9de9ull, 0x0ull);
    c->eip = 0xaeae81u; recomp_jump(c, 0x403923u); return;  /* 00aeae81 JMP 0x403923 */
}
void fn_00aeae86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae86u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeae86 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeae89u, 5u, 0xff918a95e9ull, 0x0ull);
    c->eip = 0xaeae89u; recomp_jump(c, 0x403923u); return;  /* 00aeae89 JMP 0x403923 */
}
void fn_00aeae8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae8eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeae8e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeae91u, 5u, 0xff918a8de9ull, 0x0ull);
    c->eip = 0xaeae91u; recomp_jump(c, 0x403923u); return;  /* 00aeae91 JMP 0x403923 */
}
void fn_00aeae96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae96u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeae96 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeae99u, 5u, 0xff918a85e9ull, 0x0ull);
    c->eip = 0xaeae99u; recomp_jump(c, 0x403923u); return;  /* 00aeae99 JMP 0x403923 */
}
void fn_00aeae9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeae9eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeae9e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeaea1u, 5u, 0xff929697e9ull, 0x0ull);
    c->eip = 0xaeaea1u; recomp_jump(c, 0x41453du); return;  /* 00aeaea1 JMP 0x41453d */
}
void fn_00aeaea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaea6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeaea6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeaea9u, 5u, 0xff918a75e9ull, 0x0ull);
    c->eip = 0xaeaea9u; recomp_jump(c, 0x403923u); return;  /* 00aeaea9 JMP 0x403923 */
}
void fn_00aeaeae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaeaeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeaeae LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeaeb1u, 5u, 0xff918a6de9ull, 0x0ull);
    c->eip = 0xaeaeb1u; recomp_jump(c, 0x403923u); return;  /* 00aeaeb1 JMP 0x403923 */
}
void fn_00aeaeb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaeb6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeaeb6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeaeb9u, 5u, 0xff918a65e9ull, 0x0ull);
    c->eip = 0xaeaeb9u; recomp_jump(c, 0x403923u); return;  /* 00aeaeb9 JMP 0x403923 */
}
void fn_00aeaebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaebeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeaebe LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeaec1u, 5u, 0xff918a5de9ull, 0x0ull);
    c->eip = 0xaeaec1u; recomp_jump(c, 0x403923u); return;  /* 00aeaec1 JMP 0x403923 */
}
void fn_00aeaec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaec6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aeaec6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aeaec9u, 5u, 0xff918a55e9ull, 0x0ull);
    c->eip = 0xaeaec9u; recomp_jump(c, 0x403923u); return;  /* 00aeaec9 JMP 0x403923 */
}
void fn_00aeaece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaeceu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aeaece LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aeaed1u, 5u, 0xff918a4de9ull, 0x0ull);
    c->eip = 0xaeaed1u; recomp_jump(c, 0x403923u); return;  /* 00aeaed1 JMP 0x403923 */
}
void fn_00aeaed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaed6u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aeaed6 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aeaed9u, 5u, 0xff918a45e9ull, 0x0ull);
    c->eip = 0xaeaed9u; recomp_jump(c, 0x403923u); return;  /* 00aeaed9 JMP 0x403923 */
}
void fn_00aeaede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaedeu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aeaede LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aeaee4u, 5u, 0xff918a3ae9ull, 0x0ull);
    c->eip = 0xaeaee4u; recomp_jump(c, 0x403923u); return;  /* 00aeaee4 JMP 0x403923 */
}
void fn_00aeaee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaee9u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aeaee9 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aeaeecu, 5u, 0xff918a32e9ull, 0x0ull);
    c->eip = 0xaeaeecu; recomp_jump(c, 0x403923u); return;  /* 00aeaeec JMP 0x403923 */
}
void fn_00aeaef1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaef1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeaef1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeaef4u, 5u, 0xff918a2ae9ull, 0x0ull);
    c->eip = 0xaeaef4u; recomp_jump(c, 0x403923u); return;  /* 00aeaef4 JMP 0x403923 */
}
void fn_00aeaef9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaef9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeaef9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeaefcu, 5u, 0xff918a22e9ull, 0x0ull);
    c->eip = 0xaeaefcu; recomp_jump(c, 0x403923u); return;  /* 00aeaefc JMP 0x403923 */
}
void fn_00aeaf01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf01u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aeaf01 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeaf04u, 5u, 0xff91848be9ull, 0x0ull);
    c->eip = 0xaeaf04u; recomp_jump(c, 0x403394u); return;  /* 00aeaf04 JMP 0x403394 */
}
void fn_00aeaf09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf09u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aeaf09 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aeaf0fu, 5u, 0xff918a0fe9ull, 0x0ull);
    c->eip = 0xaeaf0fu; recomp_jump(c, 0x403923u); return;  /* 00aeaf0f JMP 0x403923 */
}
void fn_00aeaf14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf14u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeaf14 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeaf17u, 5u, 0xff92964de9ull, 0x0ull);
    c->eip = 0xaeaf17u; recomp_jump(c, 0x414569u); return;  /* 00aeaf17 JMP 0x414569 */
}
void fn_00aeaf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeaf1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeaf1fu, 5u, 0xff929619e9ull, 0x0ull);
    c->eip = 0xaeaf1fu; recomp_jump(c, 0x41453du); return;  /* 00aeaf1f JMP 0x41453d */
}
void fn_00aeaf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf24u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeaf24 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeaf27u, 5u, 0xff9189f7e9ull, 0x0ull);
    c->eip = 0xaeaf27u; recomp_jump(c, 0x403923u); return;  /* 00aeaf27 JMP 0x403923 */
}
void fn_00aeaf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf2cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeaf2c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeaf2fu, 5u, 0xff9189efe9ull, 0x0ull);
    c->eip = 0xaeaf2fu; recomp_jump(c, 0x403923u); return;  /* 00aeaf2f JMP 0x403923 */
}
void fn_00aeaf34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf34u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeaf34 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeaf37u, 5u, 0xff9189e7e9ull, 0x0ull);
    c->eip = 0xaeaf37u; recomp_jump(c, 0x403923u); return;  /* 00aeaf37 JMP 0x403923 */
}
void fn_00aeaf3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf3cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeaf3c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeaf3fu, 5u, 0xff9189dfe9ull, 0x0ull);
    c->eip = 0xaeaf3fu; recomp_jump(c, 0x403923u); return;  /* 00aeaf3f JMP 0x403923 */
}
void fn_00aeaf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf44u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeaf44 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeaf47u, 5u, 0xff9189d7e9ull, 0x0ull);
    c->eip = 0xaeaf47u; recomp_jump(c, 0x403923u); return;  /* 00aeaf47 JMP 0x403923 */
}
void fn_00aeaf4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf4cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeaf4c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeaf4fu, 5u, 0xff9295e9e9ull, 0x0ull);
    c->eip = 0xaeaf4fu; recomp_jump(c, 0x41453du); return;  /* 00aeaf4f JMP 0x41453d */
}
void fn_00aeaf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf54u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aeaf54 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aeaf5au, 5u, 0xff9189c4e9ull, 0x0ull);
    c->eip = 0xaeaf5au; recomp_jump(c, 0x403923u); return;  /* 00aeaf5a JMP 0x403923 */
}
void fn_00aeaf5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf5fu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aeaf5f LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aeaf65u, 5u, 0xff9189b9e9ull, 0x0ull);
    c->eip = 0xaeaf65u; recomp_jump(c, 0x403923u); return;  /* 00aeaf65 JMP 0x403923 */
}
void fn_00aeaf74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf74u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aeaf74 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aeaf77u, 5u, 0xff9189a7e9ull, 0x0ull);
    c->eip = 0xaeaf77u; recomp_jump(c, 0x403923u); return;  /* 00aeaf77 JMP 0x403923 */
}
void fn_00aeaf7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf7cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeaf7c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeaf7fu, 5u, 0xff91899fe9ull, 0x0ull);
    c->eip = 0xaeaf7fu; recomp_jump(c, 0x403923u); return;  /* 00aeaf7f JMP 0x403923 */
}
void fn_00aeaf84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf84u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeaf84 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeaf87u, 5u, 0xff9295b1e9ull, 0x0ull);
    c->eip = 0xaeaf87u; recomp_jump(c, 0x41453du); return;  /* 00aeaf87 JMP 0x41453d */
}
void fn_00aeaf8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf8cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeaf8c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeaf8fu, 5u, 0xff91898fe9ull, 0x0ull);
    c->eip = 0xaeaf8fu; recomp_jump(c, 0x403923u); return;  /* 00aeaf8f JMP 0x403923 */
}
void fn_00aeaf94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf94u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aeaf94 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aeaf97u, 5u, 0xff918987e9ull, 0x0ull);
    c->eip = 0xaeaf97u; recomp_jump(c, 0x403923u); return;  /* 00aeaf97 JMP 0x403923 */
}
void fn_00aeaf9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaf9cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aeaf9c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeaf9fu, 5u, 0xff929599e9ull, 0x0ull);
    c->eip = 0xaeaf9fu; recomp_jump(c, 0x41453du); return;  /* 00aeaf9f JMP 0x41453d */
}
void fn_00aeafa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeafa4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeafa4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeafa7u, 5u, 0xff918977e9ull, 0x0ull);
    c->eip = 0xaeafa7u; recomp_jump(c, 0x403923u); return;  /* 00aeafa7 JMP 0x403923 */
}
void fn_00aeafac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeafacu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aeafac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aeafafu, 5u, 0xff91896fe9ull, 0x0ull);
    c->eip = 0xaeafafu; recomp_jump(c, 0x403923u); return;  /* 00aeafaf JMP 0x403923 */
}
void fn_00aeafb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeafb4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeafb4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeafb7u, 5u, 0xff929581e9ull, 0x0ull);
    c->eip = 0xaeafb7u; recomp_jump(c, 0x41453du); return;  /* 00aeafb7 JMP 0x41453d */
}
void fn_00aeafbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeafbcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aeafbc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aeafbfu, 5u, 0xff91895fe9ull, 0x0ull);
    c->eip = 0xaeafbfu; recomp_jump(c, 0x403923u); return;  /* 00aeafbf JMP 0x403923 */
}
void fn_00aeafc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeafc4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aeafc4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aeafc7u, 5u, 0xff918957e9ull, 0x0ull);
    c->eip = 0xaeafc7u; recomp_jump(c, 0x403923u); return;  /* 00aeafc7 JMP 0x403923 */
}
void fn_00aeafcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeafccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeafcc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeafcfu, 5u, 0xff929569e9ull, 0x0ull);
    c->eip = 0xaeafcfu; recomp_jump(c, 0x41453du); return;  /* 00aeafcf JMP 0x41453d */
}
void fn_00aeafe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeafe0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeafe0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeafe3u, 5u, 0xff91762ae8ull, 0x0ull);
    {   /* 00aeafe3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeafe8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeafe8u);
    s3_instruction(c, 0x00aeafe8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeafe8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeafe9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeafe9 RET */
}
void fn_00aeaff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeaff4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeaff4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeaff7u, 5u, 0xff917616e8ull, 0x0ull);
    {   /* 00aeaff7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeaffcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeaffcu);
    s3_instruction(c, 0x00aeaffcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aeaffc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeaffdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeaffd RET */
}
void fn_00aeb008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb008u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aeb008 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aeb00bu, 5u, 0xff918913e9ull, 0x0ull);
    c->eip = 0xaeb00bu; recomp_jump(c, 0x403923u); return;  /* 00aeb00b JMP 0x403923 */
}
void fn_00aeb010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb010u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aeb010 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aeb013u, 5u, 0xff91890be9ull, 0x0ull);
    c->eip = 0xaeb013u; recomp_jump(c, 0x403923u); return;  /* 00aeb013 JMP 0x403923 */
}
void fn_00aeb018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb018u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeb018 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeb01bu, 5u, 0xff92951de9ull, 0x0ull);
    c->eip = 0xaeb01bu; recomp_jump(c, 0x41453du); return;  /* 00aeb01b JMP 0x41453d */
}
void fn_00aeb020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb020u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aeb020 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aeb023u, 5u, 0xff9188fbe9ull, 0x0ull);
    c->eip = 0xaeb023u; recomp_jump(c, 0x403923u); return;  /* 00aeb023 JMP 0x403923 */
}
void fn_00aeb028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb028u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aeb028 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aeb02bu, 5u, 0xff9188f3e9ull, 0x0ull);
    c->eip = 0xaeb02bu; recomp_jump(c, 0x403923u); return;  /* 00aeb02b JMP 0x403923 */
}
void fn_00aeb030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb030u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb030 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb033u, 5u, 0xff929505e9ull, 0x0ull);
    c->eip = 0xaeb033u; recomp_jump(c, 0x41453du); return;  /* 00aeb033 JMP 0x41453d */
}
void fn_00aeb044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb044u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeb044 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeb047u, 5u, 0xff93d1e2e9ull, 0x0ull);
    c->eip = 0xaeb047u; recomp_jump(c, 0x42822eu); return;  /* 00aeb047 JMP 0x42822e */
}
void fn_00aeb04c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb04cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00aeb04c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb04fu, 5u, 0xff9175bee8ull, 0x0ull);
    {   /* 00aeb04f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb054u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeb054u);
    s3_instruction(c, 0x00aeb054u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb054 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb055u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb055 RET */
}
void fn_00aeb056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb056u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeb056 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeb059u, 5u, 0xfff29e35e9ull, 0x0ull);
    c->eip = 0xaeb059u; recomp_jump(c, 0xa14e93u); return;  /* 00aeb059 JMP 0xa14e93 */
}
void fn_00aeb068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb068u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeb068 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb06bu, 5u, 0xff939694e9ull, 0x0ull);
    c->eip = 0xaeb06bu; recomp_jump(c, 0x424704u); return;  /* 00aeb06b JMP 0x424704 */
}
void fn_00aeb07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb07cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb07c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb07fu, 5u, 0xff9175dae9ull, 0x0ull);
    c->eip = 0xaeb07fu; recomp_jump(c, 0x40265eu); return;  /* 00aeb07f JMP 0x40265e */
}
void fn_00aeb090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb090u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb090 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb093u, 5u, 0xff93d58be9ull, 0x0ull);
    c->eip = 0xaeb093u; recomp_jump(c, 0x428623u); return;  /* 00aeb093 JMP 0x428623 */
}
void fn_00aeb0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb0a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeb0a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb0a7u, 5u, 0xff939658e9ull, 0x0ull);
    c->eip = 0xaeb0a7u; recomp_jump(c, 0x424704u); return;  /* 00aeb0a7 JMP 0x424704 */
}
void fn_00aeb0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb0b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb0b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb0bbu, 5u, 0xff91b21fe9ull, 0x0ull);
    c->eip = 0xaeb0bbu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb0bb JMP 0x4062df */
}
void fn_00aeb0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb0c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb0c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb0c3u, 5u, 0xff91b217e9ull, 0x0ull);
    c->eip = 0xaeb0c3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb0c3 JMP 0x4062df */
}
void fn_00aeb0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb0c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeb0c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeb0cbu, 5u, 0xff939634e9ull, 0x0ull);
    c->eip = 0xaeb0cbu; recomp_jump(c, 0x424704u); return;  /* 00aeb0cb JMP 0x424704 */
}
void fn_00aeb0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb0dcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aeb0dc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeb0dfu, 5u, 0xff91b1fbe9ull, 0x0ull);
    c->eip = 0xaeb0dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb0df JMP 0x4062df */
}
void fn_00aeb0e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb0e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aeb0e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeb0e7u, 5u, 0xff91b1f3e9ull, 0x0ull);
    c->eip = 0xaeb0e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb0e7 JMP 0x4062df */
}
void fn_00aeb0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb0ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb0ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb0efu, 5u, 0xff91b1ebe9ull, 0x0ull);
    c->eip = 0xaeb0efu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb0ef JMP 0x4062df */
}
void fn_00aeb0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb0f4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeb0f4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb0f7u, 5u, 0xff939608e9ull, 0x0ull);
    c->eip = 0xaeb0f7u; recomp_jump(c, 0x424704u); return;  /* 00aeb0f7 JMP 0x424704 */
}
void fn_00aeb108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb108u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb108 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb10bu, 5u, 0xff91b1cfe9ull, 0x0ull);
    c->eip = 0xaeb10bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb10b JMP 0x4062df */
}
void fn_00aeb110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb110u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb110 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb113u, 5u, 0xff91b1c7e9ull, 0x0ull);
    c->eip = 0xaeb113u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb113 JMP 0x4062df */
}
void fn_00aeb118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb118u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeb118 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeb11bu, 5u, 0xff9395e4e9ull, 0x0ull);
    c->eip = 0xaeb11bu; recomp_jump(c, 0x424704u); return;  /* 00aeb11b JMP 0x424704 */
}
void fn_00aeb12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb12cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb12c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb12fu, 5u, 0xff91b1abe9ull, 0x0ull);
    c->eip = 0xaeb12fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb12f JMP 0x4062df */
}
void fn_00aeb140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb140u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb140 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb143u, 5u, 0xff91b197e9ull, 0x0ull);
    c->eip = 0xaeb143u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb143 JMP 0x4062df */
}
void fn_00aeb154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb154u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb154 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb157u, 5u, 0xff91b183e9ull, 0x0ull);
    c->eip = 0xaeb157u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb157 JMP 0x4062df */
}
void fn_00aeb168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb168u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb168 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb16bu, 5u, 0xff91b16fe9ull, 0x0ull);
    c->eip = 0xaeb16bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb16b JMP 0x4062df */
}
void fn_00aeb170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb170u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb170 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb173u, 5u, 0xff91b167e9ull, 0x0ull);
    c->eip = 0xaeb173u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb173 JMP 0x4062df */
}
void fn_00aeb178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb178u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb178 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb17bu, 5u, 0xff91b15fe9ull, 0x0ull);
    c->eip = 0xaeb17bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb17b JMP 0x4062df */
}
void fn_00aeb180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb180u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb180 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb183u, 5u, 0xff91b157e9ull, 0x0ull);
    c->eip = 0xaeb183u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb183 JMP 0x4062df */
}
void fn_00aeb188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb188u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb188 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb18bu, 5u, 0xff91b14fe9ull, 0x0ull);
    c->eip = 0xaeb18bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb18b JMP 0x4062df */
}
void fn_00aeb190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb190u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb190 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb193u, 5u, 0xff91b147e9ull, 0x0ull);
    c->eip = 0xaeb193u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb193 JMP 0x4062df */
}
void fn_00aeb198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb198u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb198 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb19bu, 5u, 0xff91b13fe9ull, 0x0ull);
    c->eip = 0xaeb19bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb19b JMP 0x4062df */
}
void fn_00aeb1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1a0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aeb1a0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb1a3u, 5u, 0xff92941ee9ull, 0x0ull);
    c->eip = 0xaeb1a3u; recomp_jump(c, 0x4145c6u); return;  /* 00aeb1a3 JMP 0x4145c6 */
}
void fn_00aeb1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1a8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aeb1a8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeb1abu, 5u, 0xff92938de9ull, 0x0ull);
    c->eip = 0xaeb1abu; recomp_jump(c, 0x41453du); return;  /* 00aeb1ab JMP 0x41453d */
}
void fn_00aeb1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb1b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb1b3u, 5u, 0xff9174a6e9ull, 0x0ull);
    c->eip = 0xaeb1b3u; recomp_jump(c, 0x40265eu); return;  /* 00aeb1b3 JMP 0x40265e */
}
void fn_00aeb1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb1b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb1bbu, 5u, 0xff91b11fe9ull, 0x0ull);
    c->eip = 0xaeb1bbu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb1bb JMP 0x4062df */
}
void fn_00aeb1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb1c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb1c3u, 5u, 0xff91b117e9ull, 0x0ull);
    c->eip = 0xaeb1c3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb1c3 JMP 0x4062df */
}
void fn_00aeb1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb1c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb1cbu, 5u, 0xff91b10fe9ull, 0x0ull);
    c->eip = 0xaeb1cbu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb1cb JMP 0x4062df */
}
void fn_00aeb1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1d0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aeb1d0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeb1d3u, 5u, 0xff91b107e9ull, 0x0ull);
    c->eip = 0xaeb1d3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb1d3 JMP 0x4062df */
}
void fn_00aeb1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1d8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aeb1d8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb1dbu, 5u, 0xff91b0ffe9ull, 0x0ull);
    c->eip = 0xaeb1dbu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb1db JMP 0x4062df */
}
void fn_00aeb1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb1ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb1efu, 5u, 0xff91b0ebe9ull, 0x0ull);
    c->eip = 0xaeb1efu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb1ef JMP 0x4062df */
}
void fn_00aeb1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb1f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb1f7u, 5u, 0xff91b0e3e9ull, 0x0ull);
    c->eip = 0xaeb1f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb1f7 JMP 0x4062df */
}
void fn_00aeb1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb1fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb1fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb1ffu, 5u, 0xff91b0dbe9ull, 0x0ull);
    c->eip = 0xaeb1ffu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb1ff JMP 0x4062df */
}
void fn_00aeb204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb204u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aeb204 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeb207u, 5u, 0xff91b0d3e9ull, 0x0ull);
    c->eip = 0xaeb207u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb207 JMP 0x4062df */
}
void fn_00aeb20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb20cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aeb20c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb20fu, 5u, 0xff91b0cbe9ull, 0x0ull);
    c->eip = 0xaeb20fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb20f JMP 0x4062df */
}
void fn_00aeb220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb220u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb220 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb223u, 5u, 0xff91b0b7e9ull, 0x0ull);
    c->eip = 0xaeb223u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb223 JMP 0x4062df */
}
void fn_00aeb228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb228u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb228 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb22bu, 5u, 0xff91b0afe9ull, 0x0ull);
    c->eip = 0xaeb22bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb22b JMP 0x4062df */
}
void fn_00aeb230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb230u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb230 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb233u, 5u, 0xff91b0a7e9ull, 0x0ull);
    c->eip = 0xaeb233u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb233 JMP 0x4062df */
}
void fn_00aeb238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb238u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb238 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb23bu, 5u, 0xff91b09fe9ull, 0x0ull);
    c->eip = 0xaeb23bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb23b JMP 0x4062df */
}
void fn_00aeb240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb240u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb240 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb243u, 5u, 0xff91b097e9ull, 0x0ull);
    c->eip = 0xaeb243u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb243 JMP 0x4062df */
}
void fn_00aeb248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb248u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aeb248 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeb24bu, 5u, 0xff91b08fe9ull, 0x0ull);
    c->eip = 0xaeb24bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb24b JMP 0x4062df */
}
void fn_00aeb250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb250u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aeb250 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb253u, 5u, 0xff91b087e9ull, 0x0ull);
    c->eip = 0xaeb253u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb253 JMP 0x4062df */
}
void fn_00aeb264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb264u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb264 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb267u, 5u, 0xff91b073e9ull, 0x0ull);
    c->eip = 0xaeb267u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb267 JMP 0x4062df */
}
void fn_00aeb26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb26cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb26c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb26fu, 5u, 0xff91b06be9ull, 0x0ull);
    c->eip = 0xaeb26fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb26f JMP 0x4062df */
}
void fn_00aeb274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb274u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeb274 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeb277u, 5u, 0xff91b063e9ull, 0x0ull);
    c->eip = 0xaeb277u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb277 JMP 0x4062df */
}
void fn_00aeb288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb288u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeb288 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb28bu, 5u, 0xff91b04fe9ull, 0x0ull);
    c->eip = 0xaeb28bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb28b JMP 0x4062df */
}
void fn_00aeb290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb290u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeb290 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeb293u, 5u, 0xff91b047e9ull, 0x0ull);
    c->eip = 0xaeb293u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb293 JMP 0x4062df */
}
void fn_00aeb298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb298u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aeb298 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb29bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aeb29b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb29eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aeb29e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb2a0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aeb2ae; }  /* 00aeb2a0 JE 0xaeb2ae */
    s3_instruction(c, 0x00aeb2a6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aeb2a6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aeb2a9u, 5u, 0xff91b031e9ull, 0x0ull);
    c->eip = 0xaeb2a9u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb2a9 JMP 0x4062df */
L_00aeb2ae: ;
    s3_instruction(c, 0x00aeb2aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb2ae RET */
}
void fn_00aeb2af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb2afu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aeb2af MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb2b2u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aeb2b2 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb2b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aeb2b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb2b7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aeb2c5; }  /* 00aeb2b7 JE 0xaeb2c5 */
    s3_instruction(c, 0x00aeb2bdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeb2bd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeb2c0u, 5u, 0xff91b01ae9ull, 0x0ull);
    c->eip = 0xaeb2c0u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb2c0 JMP 0x4062df */
L_00aeb2c5: ;
    s3_instruction(c, 0x00aeb2c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb2c5 RET */
}
void fn_00aeb2c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb2c6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb2c6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb2c9u, 5u, 0xff91b011e9ull, 0x0ull);
    c->eip = 0xaeb2c9u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb2c9 JMP 0x4062df */
}
void fn_00aeb2ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb2ceu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb2ce LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb2d1u, 5u, 0xff91b009e9ull, 0x0ull);
    c->eip = 0xaeb2d1u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb2d1 JMP 0x4062df */
}
void fn_00aeb2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb2e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb2e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb2e3u, 5u, 0xff91aff7e9ull, 0x0ull);
    c->eip = 0xaeb2e3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb2e3 JMP 0x4062df */
}
void fn_00aeb2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb2e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb2e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb2ebu, 5u, 0xff91afefe9ull, 0x0ull);
    c->eip = 0xaeb2ebu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb2eb JMP 0x4062df */
}
void fn_00aeb2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb2f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeb2f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeb2f3u, 5u, 0xff91afe7e9ull, 0x0ull);
    c->eip = 0xaeb2f3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb2f3 JMP 0x4062df */
}
void fn_00aeb2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb2f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb2f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb2fbu, 5u, 0xff91afdfe9ull, 0x0ull);
    c->eip = 0xaeb2fbu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb2fb JMP 0x4062df */
}
void fn_00aeb300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb300u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeb300 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeb303u, 5u, 0xff91afd7e9ull, 0x0ull);
    c->eip = 0xaeb303u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb303 JMP 0x4062df */
}
void fn_00aeb308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb308u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb308 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb30bu, 5u, 0xff91afcfe9ull, 0x0ull);
    c->eip = 0xaeb30bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb30b JMP 0x4062df */
}
void fn_00aeb31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb31cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeb31c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeb31fu, 5u, 0xff91afbbe9ull, 0x0ull);
    c->eip = 0xaeb31fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb31f JMP 0x4062df */
}
void fn_00aeb324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb324u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb324 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb327u, 5u, 0xff91afb3e9ull, 0x0ull);
    c->eip = 0xaeb327u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb327 JMP 0x4062df */
}
void fn_00aeb32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb32cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeb32c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb32fu, 5u, 0xff91afabe9ull, 0x0ull);
    c->eip = 0xaeb32fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb32f JMP 0x4062df */
}
void fn_00aeb334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb334u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb334 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb337u, 5u, 0xff91afa3e9ull, 0x0ull);
    c->eip = 0xaeb337u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb337 JMP 0x4062df */
}
void fn_00aeb33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb33cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeb33c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb33fu, 5u, 0xff91af9be9ull, 0x0ull);
    c->eip = 0xaeb33fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb33f JMP 0x4062df */
}
void fn_00aeb344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb344u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb344 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb347u, 5u, 0xff91af93e9ull, 0x0ull);
    c->eip = 0xaeb347u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb347 JMP 0x4062df */
}
void fn_00aeb358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb358u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeb358 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeb35bu, 5u, 0xfff296a6e9ull, 0x0ull);
    c->eip = 0xaeb35bu; recomp_jump(c, 0xa14a06u); return;  /* 00aeb35b JMP 0xa14a06 */
}
void fn_00aeb360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb360u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aeb360 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeb363u, 5u, 0xff91af77e9ull, 0x0ull);
    c->eip = 0xaeb363u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb363 JMP 0x4062df */
}
void fn_00aeb368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb368u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb368 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb36bu, 5u, 0xff91af6fe9ull, 0x0ull);
    c->eip = 0xaeb36bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb36b JMP 0x4062df */
}
void fn_00aeb370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb370u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeb370 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeb373u, 5u, 0xff91af67e9ull, 0x0ull);
    c->eip = 0xaeb373u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb373 JMP 0x4062df */
}
void fn_00aeb384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb384u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb384 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb387u, 5u, 0xff91af53e9ull, 0x0ull);
    c->eip = 0xaeb387u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb387 JMP 0x4062df */
}
void fn_00aeb38c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb38cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb38c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb38fu, 5u, 0xff91af4be9ull, 0x0ull);
    c->eip = 0xaeb38fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb38f JMP 0x4062df */
}
void fn_00aeb3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb3a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeb3a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeb3a3u, 5u, 0xff91af37e9ull, 0x0ull);
    c->eip = 0xaeb3a3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeb3a3 JMP 0x4062df */
}
void fn_00aeb3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb3a8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb3a8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb3abu, 5u, 0xff917262e8ull, 0x0ull);
    {   /* 00aeb3ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb3b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeb3b0u);
    s3_instruction(c, 0x00aeb3b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb3b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb3b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb3b1 RET */
}
void fn_00aeb3b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb3b2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeb3b2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeb3b5u, 5u, 0xff93d2c9e9ull, 0x0ull);
    c->eip = 0xaeb3b5u; recomp_jump(c, 0x428683u); return;  /* 00aeb3b5 JMP 0x428683 */
}
void fn_00aeb3ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb3bau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb3ba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb3bdu, 5u, 0xff91af1de9ull, 0x0ull);
    c->eip = 0xaeb3bdu; recomp_jump(c, 0x4062dfu); return;  /* 00aeb3bd JMP 0x4062df */
}
void fn_00aeb3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb3ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeb3cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeb3cfu, 5u, 0xff939330e9ull, 0x0ull);
    c->eip = 0xaeb3cfu; recomp_jump(c, 0x424704u); return;  /* 00aeb3cf JMP 0x424704 */
}
void fn_00aeb3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb3e0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb3e0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb3e3u, 5u, 0xff91722ae8ull, 0x0ull);
    {   /* 00aeb3e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb3e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeb3e8u);
    s3_instruction(c, 0x00aeb3e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb3e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb3e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb3e9 RET */
}
void fn_00aeb3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb3f4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb3f4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb3f7u, 5u, 0xff917216e8ull, 0x0ull);
    {   /* 00aeb3f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb3fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeb3fcu);
    s3_instruction(c, 0x00aeb3fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb3fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb3fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb3fd RET */
}
void fn_00aeb408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb408u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb408 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb40bu, 5u, 0xff917202e8ull, 0x0ull);
    {   /* 00aeb40b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb410u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeb410u);
    s3_instruction(c, 0x00aeb410u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb411u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb411 RET */
}
void fn_00aeb41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb41cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb41c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb41fu, 5u, 0xff9171eee8ull, 0x0ull);
    {   /* 00aeb41f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb424u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeb424u);
    s3_instruction(c, 0x00aeb424u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb424 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb425u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb425 RET */
}
void fn_00aeb430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb430u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb430 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb433u, 5u, 0xff9171dae8ull, 0x0ull);
    {   /* 00aeb433 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb438u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeb438u);
    s3_instruction(c, 0x00aeb438u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb438 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb439u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb439 RET */
}
void fn_00aeb444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb444u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb444 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb447u, 5u, 0xff9171c6e8ull, 0x0ull);
    {   /* 00aeb447 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb44cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeb44cu);
    s3_instruction(c, 0x00aeb44cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb44c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb44du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb44d RET */
}
void fn_00aeb458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb458u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb458 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb45bu, 5u, 0xff9171b2e8ull, 0x0ull);
    {   /* 00aeb45b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb460u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeb460u);
    s3_instruction(c, 0x00aeb460u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb460 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb461u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb461 RET */
}
void fn_00aeb46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb46cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb46c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb46fu, 5u, 0xfff2b880e8ull, 0x0ull);
    {   /* 00aeb46f CALL 0xa16cf4 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb474u);
        recomp_call(c, 0xa16cf4u);
    }
    s3_verify_return(c, 0x00aeb474u);
    s3_instruction(c, 0x00aeb474u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb474 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb475u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb475 RET */
}
void fn_00aeb480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb480u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb480 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb483u, 5u, 0xfff2b8b1e8ull, 0x0ull);
    {   /* 00aeb483 CALL 0xa16d39 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb488u);
        recomp_call(c, 0xa16d39u);
    }
    s3_verify_return(c, 0x00aeb488u);
    s3_instruction(c, 0x00aeb488u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb488 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb489u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb489 RET */
}
void fn_00aeb494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb494u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb494 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb497u, 5u, 0xfff2b8e2e8ull, 0x0ull);
    {   /* 00aeb497 CALL 0xa16d7e */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb49cu);
        recomp_call(c, 0xa16d7eu);
    }
    s3_verify_return(c, 0x00aeb49cu);
    s3_instruction(c, 0x00aeb49cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb49c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb49du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb49d RET */
}
void fn_00aeb4a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb4a8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb4a8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb4abu, 5u, 0xfff2b913e8ull, 0x0ull);
    {   /* 00aeb4ab CALL 0xa16dc3 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb4b0u);
        recomp_call(c, 0xa16dc3u);
    }
    s3_verify_return(c, 0x00aeb4b0u);
    s3_instruction(c, 0x00aeb4b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb4b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb4b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb4b1 RET */
}
void fn_00aeb4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb4bcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb4bc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb4bfu, 5u, 0xfff2b944e8ull, 0x0ull);
    {   /* 00aeb4bf CALL 0xa16e08 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb4c4u);
        recomp_call(c, 0xa16e08u);
    }
    s3_verify_return(c, 0x00aeb4c4u);
    s3_instruction(c, 0x00aeb4c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb4c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb4c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb4c5 RET */
}
void fn_00aeb4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb4d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb4d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb4d3u, 5u, 0xfff2b975e8ull, 0x0ull);
    {   /* 00aeb4d3 CALL 0xa16e4d */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb4d8u);
        recomp_call(c, 0xa16e4du);
    }
    s3_verify_return(c, 0x00aeb4d8u);
    s3_instruction(c, 0x00aeb4d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb4d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb4d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb4d9 RET */
}
void fn_00aeb4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb4e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb4e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb4e7u, 5u, 0xfff2b9a6e8ull, 0x0ull);
    {   /* 00aeb4e7 CALL 0xa16e92 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb4ecu);
        recomp_call(c, 0xa16e92u);
    }
    s3_verify_return(c, 0x00aeb4ecu);
    s3_instruction(c, 0x00aeb4ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb4ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb4edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb4ed RET */
}
void fn_00aeb4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb4f8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb4f8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb4fbu, 5u, 0xfff2b9d7e8ull, 0x0ull);
    {   /* 00aeb4fb CALL 0xa16ed7 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb500u);
        recomp_call(c, 0xa16ed7u);
    }
    s3_verify_return(c, 0x00aeb500u);
    s3_instruction(c, 0x00aeb500u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb500 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb501u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb501 RET */
}
void fn_00aeb50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb50cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb50c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb50fu, 5u, 0xfff2ba08e8ull, 0x0ull);
    {   /* 00aeb50f CALL 0xa16f1c */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb514u);
        recomp_call(c, 0xa16f1cu);
    }
    s3_verify_return(c, 0x00aeb514u);
    s3_instruction(c, 0x00aeb514u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb514 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb515u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb515 RET */
}
void fn_00aeb520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb520u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb520 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb523u, 5u, 0xfff2ba39e8ull, 0x0ull);
    {   /* 00aeb523 CALL 0xa16f61 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb528u);
        recomp_call(c, 0xa16f61u);
    }
    s3_verify_return(c, 0x00aeb528u);
    s3_instruction(c, 0x00aeb528u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb528 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb529u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb529 RET */
}
void fn_00aeb534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb534u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb534 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb537u, 5u, 0xfff2ba6ae8ull, 0x0ull);
    {   /* 00aeb537 CALL 0xa16fa6 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb53cu);
        recomp_call(c, 0xa16fa6u);
    }
    s3_verify_return(c, 0x00aeb53cu);
    s3_instruction(c, 0x00aeb53cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb53c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb53du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb53d RET */
}
void fn_00aeb548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb548u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeb548 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeb54bu, 5u, 0xfff2ba9be8ull, 0x0ull);
    {   /* 00aeb54b CALL 0xa16feb */
        c->r[4] -= 4; wr32(c->r[4], 0xaeb550u);
        recomp_call(c, 0xa16febu);
    }
    s3_verify_return(c, 0x00aeb550u);
    s3_instruction(c, 0x00aeb550u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeb550 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeb551u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeb551 RET */
}
void fn_00aeb55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb55cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb55c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb55fu, 5u, 0xff9186e6e9ull, 0x0ull);
    c->eip = 0xaeb55fu; recomp_jump(c, 0x403c4au); return;  /* 00aeb55f JMP 0x403c4a */
}
void fn_00aeb564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb564u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb564 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb567u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb567 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb56au, 5u, 0xfff2e2cee9ull, 0x0ull);
    c->eip = 0xaeb56au; recomp_jump(c, 0xa1983du); return;  /* 00aeb56a JMP 0xa1983d */
}
void fn_00aeb57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb57cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb57c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb57fu, 5u, 0xff9186c6e9ull, 0x0ull);
    c->eip = 0xaeb57fu; recomp_jump(c, 0x403c4au); return;  /* 00aeb57f JMP 0x403c4a */
}
void fn_00aeb584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb584u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb584 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb587u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb587 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb58au, 5u, 0xfff2e32ee9ull, 0x0ull);
    c->eip = 0xaeb58au; recomp_jump(c, 0xa198bdu); return;  /* 00aeb58a JMP 0xa198bd */
}
void fn_00aeb59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb59cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb59c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb59fu, 5u, 0xff9186a6e9ull, 0x0ull);
    c->eip = 0xaeb59fu; recomp_jump(c, 0x403c4au); return;  /* 00aeb59f JMP 0x403c4a */
}
void fn_00aeb5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb5a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb5a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb5a7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb5a7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb5aau, 5u, 0xfff2e38ee9ull, 0x0ull);
    c->eip = 0xaeb5aau; recomp_jump(c, 0xa1993du); return;  /* 00aeb5aa JMP 0xa1993d */
}
void fn_00aeb5bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb5bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb5bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb5bfu, 5u, 0xff918686e9ull, 0x0ull);
    c->eip = 0xaeb5bfu; recomp_jump(c, 0x403c4au); return;  /* 00aeb5bf JMP 0x403c4a */
}
void fn_00aeb5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb5c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb5c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb5c7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb5c7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb5cau, 5u, 0xfff2e3eee9ull, 0x0ull);
    c->eip = 0xaeb5cau; recomp_jump(c, 0xa199bdu); return;  /* 00aeb5ca JMP 0xa199bd */
}
void fn_00aeb5dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb5dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb5dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb5dfu, 5u, 0xff918666e9ull, 0x0ull);
    c->eip = 0xaeb5dfu; recomp_jump(c, 0x403c4au); return;  /* 00aeb5df JMP 0x403c4a */
}
void fn_00aeb5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb5e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb5e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb5e7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb5e7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb5eau, 5u, 0xfff2e44ee9ull, 0x0ull);
    c->eip = 0xaeb5eau; recomp_jump(c, 0xa19a3du); return;  /* 00aeb5ea JMP 0xa19a3d */
}
void fn_00aeb5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb5fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb5fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb5ffu, 5u, 0xff918646e9ull, 0x0ull);
    c->eip = 0xaeb5ffu; recomp_jump(c, 0x403c4au); return;  /* 00aeb5ff JMP 0x403c4a */
}
void fn_00aeb604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb604u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb604 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb607u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb607 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb60au, 5u, 0xfff2e4aee9ull, 0x0ull);
    c->eip = 0xaeb60au; recomp_jump(c, 0xa19abdu); return;  /* 00aeb60a JMP 0xa19abd */
}
void fn_00aeb61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb61cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb61c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb61fu, 5u, 0xff918626e9ull, 0x0ull);
    c->eip = 0xaeb61fu; recomp_jump(c, 0x403c4au); return;  /* 00aeb61f JMP 0x403c4a */
}
void fn_00aeb624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb624u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb624 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb627u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb627 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb62au, 5u, 0xfff2e50ee9ull, 0x0ull);
    c->eip = 0xaeb62au; recomp_jump(c, 0xa19b3du); return;  /* 00aeb62a JMP 0xa19b3d */
}
void fn_00aeb63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb63cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb63c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb63fu, 5u, 0xff918606e9ull, 0x0ull);
    c->eip = 0xaeb63fu; recomp_jump(c, 0x403c4au); return;  /* 00aeb63f JMP 0x403c4a */
}
void fn_00aeb644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb644u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb644 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb647u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb647 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb64au, 5u, 0xfff2e691e9ull, 0x0ull);
    c->eip = 0xaeb64au; recomp_jump(c, 0xa19ce0u); return;  /* 00aeb64a JMP 0xa19ce0 */
}
void fn_00aeb65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb65cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb65c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb65fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb65f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb662u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aeb662 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00aeb665u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb665 NEG ECX */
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
    s3_instruction(c, 0x00aeb667u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb667 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb669u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb669 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb66bu, 5u, 0xfff2e611e9ull, 0x0ull);
    c->eip = 0xaeb66bu; recomp_jump(c, 0xa19c81u); return;  /* 00aeb66b JMP 0xa19c81 */
}
void fn_00aeb670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb670u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb670 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb673u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aeb673 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aeb676u, 5u, 0xfff2e60ee9ull, 0x0ull);
    c->eip = 0xaeb676u; recomp_jump(c, 0xa19c89u); return;  /* 00aeb676 JMP 0xa19c89 */
}
void fn_00aeb688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb688u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb688 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb68bu, 5u, 0xff9185bae9ull, 0x0ull);
    c->eip = 0xaeb68bu; recomp_jump(c, 0x403c4au); return;  /* 00aeb68b JMP 0x403c4a */
}
void fn_00aeb690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb690u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb690 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb693u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb693 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb696u, 5u, 0xfff2e814e9ull, 0x0ull);
    c->eip = 0xaeb696u; recomp_jump(c, 0xa19eafu); return;  /* 00aeb696 JMP 0xa19eaf */
}
void fn_00aeb6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb6a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb6a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb6abu, 5u, 0xff91859ae9ull, 0x0ull);
    c->eip = 0xaeb6abu; recomp_jump(c, 0x403c4au); return;  /* 00aeb6ab JMP 0x403c4a */
}
void fn_00aeb6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb6b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb6b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb6b3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeb6b3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeb6b6u, 5u, 0xfff2e950e9ull, 0x0ull);
    c->eip = 0xaeb6b6u; recomp_jump(c, 0xa1a00bu); return;  /* 00aeb6b6 JMP 0xa1a00b */
}
void fn_00aeb6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb6c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb6c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb6cbu, 5u, 0xff91857ae9ull, 0x0ull);
    c->eip = 0xaeb6cbu; recomp_jump(c, 0x403c4au); return;  /* 00aeb6cb JMP 0x403c4a */
}
void fn_00aeb6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb6d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb6d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb6d3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb6d3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb6d6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb6d6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb6d9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb6d9 NEG ECX */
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
    s3_instruction(c, 0x00aeb6dbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb6db SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb6ddu, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb6dd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb6dfu, 5u, 0xfff2ebe3e9ull, 0x0ull);
    c->eip = 0xaeb6dfu; recomp_jump(c, 0xa1a2c7u); return;  /* 00aeb6df JMP 0xa1a2c7 */
}
void fn_00aeb6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb6f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb6f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb6f3u, 5u, 0xfff2ef9ae9ull, 0x0ull);
    c->eip = 0xaeb6f3u; recomp_jump(c, 0xa1a692u); return;  /* 00aeb6f3 JMP 0xa1a692 */
}
void fn_00aeb6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb6f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb6f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb6fbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aeb6fb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aeb6feu, 5u, 0xffaacecae9ull, 0x0ull);
    c->eip = 0xaeb6feu; recomp_jump(c, 0x5985cdu); return;  /* 00aeb6fe JMP 0x5985cd */
}
void fn_00aeb703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb703u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb703 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb706u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aeb706 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aeb709u, 5u, 0xffaacebfe9ull, 0x0ull);
    c->eip = 0xaeb709u; recomp_jump(c, 0x5985cdu); return;  /* 00aeb709 JMP 0x5985cd */
}
void fn_00aeb718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb718u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb718 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb71bu, 5u, 0xff91852ae9ull, 0x0ull);
    c->eip = 0xaeb71bu; recomp_jump(c, 0x403c4au); return;  /* 00aeb71b JMP 0x403c4a */
}
void fn_00aeb720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb720u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb720 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb723u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb723 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb726u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb726 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb729u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb729 NEG ECX */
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
    s3_instruction(c, 0x00aeb72bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb72b SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb72du, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb72d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb72fu, 5u, 0xfff2e109e9ull, 0x0ull);
    c->eip = 0xaeb72fu; recomp_jump(c, 0xa1983du); return;  /* 00aeb72f JMP 0xa1983d */
}
void fn_00aeb740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb740u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb740 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb743u, 5u, 0xff918502e9ull, 0x0ull);
    c->eip = 0xaeb743u; recomp_jump(c, 0x403c4au); return;  /* 00aeb743 JMP 0x403c4a */
}
void fn_00aeb748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb748u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb748 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb74bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb74b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb74eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb74e ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb751u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb751 NEG ECX */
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
    s3_instruction(c, 0x00aeb753u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb753 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb755u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb755 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb757u, 5u, 0xfff2e161e9ull, 0x0ull);
    c->eip = 0xaeb757u; recomp_jump(c, 0xa198bdu); return;  /* 00aeb757 JMP 0xa198bd */
}
void fn_00aeb768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb768u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb768 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb76bu, 5u, 0xff9184dae9ull, 0x0ull);
    c->eip = 0xaeb76bu; recomp_jump(c, 0x403c4au); return;  /* 00aeb76b JMP 0x403c4a */
}
void fn_00aeb770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb770u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb770 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb773u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb773 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb776u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb776 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb779u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb779 NEG ECX */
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
    s3_instruction(c, 0x00aeb77bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb77b SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb77du, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb77d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb77fu, 5u, 0xfff2e1b9e9ull, 0x0ull);
    c->eip = 0xaeb77fu; recomp_jump(c, 0xa1993du); return;  /* 00aeb77f JMP 0xa1993d */
}
void fn_00aeb790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb790u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb790 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb793u, 5u, 0xff9184b2e9ull, 0x0ull);
    c->eip = 0xaeb793u; recomp_jump(c, 0x403c4au); return;  /* 00aeb793 JMP 0x403c4a */
}
void fn_00aeb798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb798u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb798 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb79bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb79b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb79eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb79e ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb7a1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb7a1 NEG ECX */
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
    s3_instruction(c, 0x00aeb7a3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb7a3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb7a5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb7a5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb7a7u, 5u, 0xfff2e211e9ull, 0x0ull);
    c->eip = 0xaeb7a7u; recomp_jump(c, 0xa199bdu); return;  /* 00aeb7a7 JMP 0xa199bd */
}
void fn_00aeb7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb7b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb7b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb7bbu, 5u, 0xff91848ae9ull, 0x0ull);
    c->eip = 0xaeb7bbu; recomp_jump(c, 0x403c4au); return;  /* 00aeb7bb JMP 0x403c4a */
}
void fn_00aeb7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb7c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb7c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb7c3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb7c3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb7c6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb7c6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb7c9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb7c9 NEG ECX */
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
    s3_instruction(c, 0x00aeb7cbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb7cb SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb7cdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb7cd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb7cfu, 5u, 0xfff2e269e9ull, 0x0ull);
    c->eip = 0xaeb7cfu; recomp_jump(c, 0xa19a3du); return;  /* 00aeb7cf JMP 0xa19a3d */
}
void fn_00aeb7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb7e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb7e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb7e3u, 5u, 0xff918462e9ull, 0x0ull);
    c->eip = 0xaeb7e3u; recomp_jump(c, 0x403c4au); return;  /* 00aeb7e3 JMP 0x403c4a */
}
void fn_00aeb7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb7e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb7e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb7ebu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb7eb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb7eeu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb7ee ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb7f1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb7f1 NEG ECX */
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
    s3_instruction(c, 0x00aeb7f3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb7f3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb7f5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb7f5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb7f7u, 5u, 0xfff2e2c1e9ull, 0x0ull);
    c->eip = 0xaeb7f7u; recomp_jump(c, 0xa19abdu); return;  /* 00aeb7f7 JMP 0xa19abd */
}
void fn_00aeb808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb808u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb808 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb80bu, 5u, 0xff91843ae9ull, 0x0ull);
    c->eip = 0xaeb80bu; recomp_jump(c, 0x403c4au); return;  /* 00aeb80b JMP 0x403c4a */
}
void fn_00aeb810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb810u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb810 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb813u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb813 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb816u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb816 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb819u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb819 NEG ECX */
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
    s3_instruction(c, 0x00aeb81bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb81b SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb81du, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb81d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb81fu, 5u, 0xfff2e319e9ull, 0x0ull);
    c->eip = 0xaeb81fu; recomp_jump(c, 0xa19b3du); return;  /* 00aeb81f JMP 0xa19b3d */
}
void fn_00aeb830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb830u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb830 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb833u, 5u, 0xff918412e9ull, 0x0ull);
    c->eip = 0xaeb833u; recomp_jump(c, 0x403c4au); return;  /* 00aeb833 JMP 0x403c4a */
}
void fn_00aeb838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb838u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb838 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb83bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb83b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb83eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb83e ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb841u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb841 NEG ECX */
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
    s3_instruction(c, 0x00aeb843u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb843 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb845u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb845 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb847u, 5u, 0xfff2e494e9ull, 0x0ull);
    c->eip = 0xaeb847u; recomp_jump(c, 0xa19ce0u); return;  /* 00aeb847 JMP 0xa19ce0 */
}
void fn_00aeb858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb858u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb858 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb85bu, 5u, 0xff9183eae9ull, 0x0ull);
    c->eip = 0xaeb85bu; recomp_jump(c, 0x403c4au); return;  /* 00aeb85b JMP 0x403c4a */
}
void fn_00aeb860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb860u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb860 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb863u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb863 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb866u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb866 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb869u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb869 NEG ECX */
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
    s3_instruction(c, 0x00aeb86bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb86b SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb86du, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb86d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb86fu, 5u, 0xfff2e63be9ull, 0x0ull);
    c->eip = 0xaeb86fu; recomp_jump(c, 0xa19eafu); return;  /* 00aeb86f JMP 0xa19eaf */
}
void fn_00aeb880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb880u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb880 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb883u, 5u, 0xfff2ed57e9ull, 0x0ull);
    c->eip = 0xaeb883u; recomp_jump(c, 0xa1a5dfu); return;  /* 00aeb883 JMP 0xa1a5df */
}
void fn_00aeb888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb888u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb888 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb88bu, 5u, 0xfff2ed57e9ull, 0x0ull);
    c->eip = 0xaeb88bu; recomp_jump(c, 0xa1a5e7u); return;  /* 00aeb88b JMP 0xa1a5e7 */
}
void fn_00aeb890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb893u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aeb893 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00aeb896u, 5u, 0xfff2ed57e9ull, 0x0ull);
    c->eip = 0xaeb896u; recomp_jump(c, 0xa1a5f2u); return;  /* 00aeb896 JMP 0xa1a5f2 */
}
void fn_00aeb8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb8a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb8a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb8abu, 5u, 0xff91839ae9ull, 0x0ull);
    c->eip = 0xaeb8abu; recomp_jump(c, 0x403c4au); return;  /* 00aeb8ab JMP 0x403c4a */
}
void fn_00aeb8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb8b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb8b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb8b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb8b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb8b6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb8b6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb8b9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb8b9 NEG ECX */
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
    s3_instruction(c, 0x00aeb8bbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb8bb SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb8bdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb8bd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb8bfu, 5u, 0xfff2e747e9ull, 0x0ull);
    c->eip = 0xaeb8bfu; recomp_jump(c, 0xa1a00bu); return;  /* 00aeb8bf JMP 0xa1a00b */
}
void fn_00aeb8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb8d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb8d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb8d3u, 5u, 0xff918372e9ull, 0x0ull);
    c->eip = 0xaeb8d3u; recomp_jump(c, 0x403c4au); return;  /* 00aeb8d3 JMP 0x403c4a */
}
void fn_00aeb8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb8d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb8d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb8dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb8db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb8deu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeb8de ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeb8e1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeb8e1 NEG ECX */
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
    s3_instruction(c, 0x00aeb8e3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeb8e3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeb8e5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeb8e5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeb8e7u, 5u, 0xfff2ed9fe9ull, 0x0ull);
    c->eip = 0xaeb8e7u; recomp_jump(c, 0xa1a68bu); return;  /* 00aeb8e7 JMP 0xa1a68b */
}
void fn_00aeb8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb8f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeb8f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb8fbu, 5u, 0xfff2efd3e9ull, 0x0ull);
    c->eip = 0xaeb8fbu; recomp_jump(c, 0xa1a8d3u); return;  /* 00aeb8fb JMP 0xa1a8d3 */
}
void fn_00aeb90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb90cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb90c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb90fu, 5u, 0xff917877e9ull, 0x0ull);
    c->eip = 0xaeb90fu; recomp_jump(c, 0x40318bu); return;  /* 00aeb90f JMP 0x40318b */
}
void fn_00aeb920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb920u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb920 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb923u, 5u, 0xff917863e9ull, 0x0ull);
    c->eip = 0xaeb923u; recomp_jump(c, 0x40318bu); return;  /* 00aeb923 JMP 0x40318b */
}
void fn_00aeb934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb934u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb934 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb937u, 5u, 0xff91784fe9ull, 0x0ull);
    c->eip = 0xaeb937u; recomp_jump(c, 0x40318bu); return;  /* 00aeb937 JMP 0x40318b */
}
void fn_00aeb948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb948u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb948 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb94bu, 5u, 0xff91783be9ull, 0x0ull);
    c->eip = 0xaeb94bu; recomp_jump(c, 0x40318bu); return;  /* 00aeb94b JMP 0x40318b */
}
void fn_00aeb95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb95cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb95c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb95fu, 5u, 0xff917827e9ull, 0x0ull);
    c->eip = 0xaeb95fu; recomp_jump(c, 0x40318bu); return;  /* 00aeb95f JMP 0x40318b */
}
void fn_00aeb970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb970u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb970 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb973u, 5u, 0xff917813e9ull, 0x0ull);
    c->eip = 0xaeb973u; recomp_jump(c, 0x40318bu); return;  /* 00aeb973 JMP 0x40318b */
}
void fn_00aeb984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb984u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb984 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb987u, 5u, 0xff9177ffe9ull, 0x0ull);
    c->eip = 0xaeb987u; recomp_jump(c, 0x40318bu); return;  /* 00aeb987 JMP 0x40318b */
}
void fn_00aeb998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb998u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb998 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb99bu, 5u, 0xff9177ebe9ull, 0x0ull);
    c->eip = 0xaeb99bu; recomp_jump(c, 0x40318bu); return;  /* 00aeb99b JMP 0x40318b */
}
void fn_00aeb9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb9acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb9ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb9afu, 5u, 0xff9177d7e9ull, 0x0ull);
    c->eip = 0xaeb9afu; recomp_jump(c, 0x40318bu); return;  /* 00aeb9af JMP 0x40318b */
}
void fn_00aeb9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb9c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb9c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb9c3u, 5u, 0xff9177c3e9ull, 0x0ull);
    c->eip = 0xaeb9c3u; recomp_jump(c, 0x40318bu); return;  /* 00aeb9c3 JMP 0x40318b */
}
void fn_00aeb9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb9d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb9d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb9d7u, 5u, 0xff9177afe9ull, 0x0ull);
    c->eip = 0xaeb9d7u; recomp_jump(c, 0x40318bu); return;  /* 00aeb9d7 JMP 0x40318b */
}
void fn_00aeb9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb9e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb9e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb9ebu, 5u, 0xff91779be9ull, 0x0ull);
    c->eip = 0xaeb9ebu; recomp_jump(c, 0x40318bu); return;  /* 00aeb9eb JMP 0x40318b */
}
void fn_00aeb9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeb9fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeb9fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeb9ffu, 5u, 0xff917787e9ull, 0x0ull);
    c->eip = 0xaeb9ffu; recomp_jump(c, 0x40318bu); return;  /* 00aeb9ff JMP 0x40318b */
}
void fn_00aeba10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba10u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeba10 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeba13u, 5u, 0xfff316c6e8ull, 0x0ull);
    {   /* 00aeba13 CALL 0xa1d0de */
        c->r[4] -= 4; wr32(c->r[4], 0xaeba18u);
        recomp_call(c, 0xa1d0deu);
    }
    s3_verify_return(c, 0x00aeba18u);
    s3_instruction(c, 0x00aeba18u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeba18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeba19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeba19 RET */
}
void fn_00aeba24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeba24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeba27u, 5u, 0xff91775fe9ull, 0x0ull);
    c->eip = 0xaeba27u; recomp_jump(c, 0x40318bu); return;  /* 00aeba27 JMP 0x40318b */
}
void fn_00aeba38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba38u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aeba38 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeba3bu, 5u, 0xff91a89fe9ull, 0x0ull);
    c->eip = 0xaeba3bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeba3b JMP 0x4062df */
}
void fn_00aeba40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeba40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeba43u, 5u, 0xff91a897e9ull, 0x0ull);
    c->eip = 0xaeba43u; recomp_jump(c, 0x4062dfu); return;  /* 00aeba43 JMP 0x4062df */
}
void fn_00aeba48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeba48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeba4bu, 5u, 0xff91a88fe9ull, 0x0ull);
    c->eip = 0xaeba4bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeba4b JMP 0x4062df */
}
void fn_00aeba50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba50u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00aeba50 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeba53u, 5u, 0xff916bbae8ull, 0x0ull);
    {   /* 00aeba53 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeba58u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeba58u);
    s3_instruction(c, 0x00aeba58u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeba58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeba59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeba59 RET */
}
void fn_00aeba5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba5au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeba5a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeba5du, 5u, 0xfff3fce0e9ull, 0x0ull);
    c->eip = 0xaeba5du; recomp_jump(c, 0xa2b742u); return;  /* 00aeba5d JMP 0xa2b742 */
}
void fn_00aeba62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba62u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00aeba62 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeba65u, 5u, 0xff916ba8e8ull, 0x0ull);
    {   /* 00aeba65 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeba6au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeba6au);
    s3_instruction(c, 0x00aeba6au, 1u, 0x59ull, 0x0ull);
    {   /* 00aeba6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeba6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeba6b RET */
}
void fn_00aeba6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba6cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeba6c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeba6fu, 5u, 0xfff3fcd3e9ull, 0x0ull);
    c->eip = 0xaeba6fu; recomp_jump(c, 0xa2b747u); return;  /* 00aeba6f JMP 0xa2b747 */
}
void fn_00aeba74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba74u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aeba74 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aeba77u, 5u, 0xff938c88e9ull, 0x0ull);
    c->eip = 0xaeba77u; recomp_jump(c, 0x424704u); return;  /* 00aeba77 JMP 0x424704 */
}
void fn_00aeba88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba88u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aeba88 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeba8bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aeba8b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aeba8eu, 5u, 0xffa01fb8e9ull, 0x0ull);
    c->eip = 0xaeba8eu; recomp_jump(c, 0x4eda4bu); return;  /* 00aeba8e JMP 0x4eda4b */
}
void fn_00aeba93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeba93u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aeba93 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeba98u, 2u, 0x26aull, 0x0ull);
    {   /* 00aeba98 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeba9au, 2u, 0x46aull, 0x0ull);
    {   /* 00aeba9a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeba9cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aeba9c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeba9fu, 3u, 0x7cc083ull, 0x0ull);
    {   /* 00aeba9f ADD EAX,0x7c */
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
    s3_instruction(c, 0x00aebaa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00aebaa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebaa3u, 5u, 0xfff755f0e8ull, 0x0ull);
    {   /* 00aebaa3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebaa8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebaa8u);
    s3_instruction(c, 0x00aebaa8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebaa8 RET */
}
void fn_00aebaa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebaa9u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aebaa9 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebaaeu, 2u, 0x26aull, 0x0ull);
    {   /* 00aebaae PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebab0u, 2u, 0x46aull, 0x0ull);
    {   /* 00aebab0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebab2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aebab2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebab5u, 5u, 0x8405ull, 0x0ull);
    {   /* 00aebab5 ADD EAX,0x84 */
        uint32_t a_ = c->r[0], b_ = 0x84u;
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
    s3_instruction(c, 0x00aebabau, 1u, 0x50ull, 0x0ull);
    {   /* 00aebaba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebabbu, 5u, 0xfff755d8e8ull, 0x0ull);
    {   /* 00aebabb CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebac0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebac0u);
    s3_instruction(c, 0x00aebac0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebac0 RET */
}
void fn_00aebac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebac1u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00aebac1 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebac6u, 2u, 0x26aull, 0x0ull);
    {   /* 00aebac6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebac8u, 2u, 0x46aull, 0x0ull);
    {   /* 00aebac8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebacau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aebaca MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebacdu, 5u, 0x8c05ull, 0x0ull);
    {   /* 00aebacd ADD EAX,0x8c */
        uint32_t a_ = c->r[0], b_ = 0x8cu;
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
    s3_instruction(c, 0x00aebad2u, 1u, 0x50ull, 0x0ull);
    {   /* 00aebad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebad3u, 5u, 0xfff755c0e8ull, 0x0ull);
    {   /* 00aebad3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebad8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebad8u);
    s3_instruction(c, 0x00aebad8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebad8 RET */
}
void fn_00aebad9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebad9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebad9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebadcu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aebadc ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aebae2u, 5u, 0xff987ecee9ull, 0x0ull);
    c->eip = 0xaebae2u; recomp_jump(c, 0x4739b5u); return;  /* 00aebae2 JMP 0x4739b5 */
}
void fn_00aebae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebae7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebae7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebaeau, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00aebaea ADD ECX,0x9c */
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
    s3_instruction(c, 0x00aebaf0u, 5u, 0xff987e5ce9ull, 0x0ull);
    c->eip = 0xaebaf0u; recomp_jump(c, 0x473951u); return;  /* 00aebaf0 JMP 0x473951 */
}
void fn_00aebaf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebaf5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebaf5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebaf8u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00aebaf8 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00aebafeu, 5u, 0xff987e4ee9ull, 0x0ull);
    c->eip = 0xaebafeu; recomp_jump(c, 0x473951u); return;  /* 00aebafe JMP 0x473951 */
}
void fn_00aebb03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb03u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebb03 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebb06u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00aebb06 ADD ECX,0xac */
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
    s3_instruction(c, 0x00aebb0cu, 5u, 0xff93c9e9e9ull, 0x0ull);
    c->eip = 0xaebb0cu; recomp_jump(c, 0x4284fau); return;  /* 00aebb0c JMP 0x4284fa */
}
void fn_00aebb11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb11u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebb11 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebb14u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00aebb14 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00aebb1au, 5u, 0xff93c9dbe9ull, 0x0ull);
    c->eip = 0xaebb1au; recomp_jump(c, 0x4284fau); return;  /* 00aebb1a JMP 0x4284fa */
}
void fn_00aebb1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb1fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebb1f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebb22u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00aebb22 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00aebb28u, 5u, 0xff93c9cde9ull, 0x0ull);
    c->eip = 0xaebb28u; recomp_jump(c, 0x4284fau); return;  /* 00aebb28 JMP 0x4284fa */
}
void fn_00aebb2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb2du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aebb2d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebb30u, 5u, 0xff916b29e9ull, 0x0ull);
    c->eip = 0xaebb30u; recomp_jump(c, 0x40265eu); return;  /* 00aebb30 JMP 0x40265e */
}
void fn_00aebb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebb40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebb43u, 5u, 0xffa01f03e9ull, 0x0ull);
    c->eip = 0xaebb43u; recomp_jump(c, 0x4eda4bu); return;  /* 00aebb43 JMP 0x4eda4b */
}
void fn_00aebb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb48u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aebb48 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb4du, 2u, 0x26aull, 0x0ull);
    {   /* 00aebb4d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb4fu, 2u, 0x46aull, 0x0ull);
    {   /* 00aebb4f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb51u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebb51 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebb54u, 3u, 0x74c083ull, 0x0ull);
    {   /* 00aebb54 ADD EAX,0x74 */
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
    s3_instruction(c, 0x00aebb57u, 1u, 0x50ull, 0x0ull);
    {   /* 00aebb57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb58u, 5u, 0xfff7553be8ull, 0x0ull);
    {   /* 00aebb58 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebb5du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebb5du);
    s3_instruction(c, 0x00aebb5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebb5d RET */
}
void fn_00aebb5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb5eu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aebb5e PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb63u, 2u, 0x26aull, 0x0ull);
    {   /* 00aebb63 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb65u, 2u, 0x46aull, 0x0ull);
    {   /* 00aebb65 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb67u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebb67 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebb6au, 3u, 0x7cc083ull, 0x0ull);
    {   /* 00aebb6a ADD EAX,0x7c */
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
    s3_instruction(c, 0x00aebb6du, 1u, 0x50ull, 0x0ull);
    {   /* 00aebb6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb6eu, 5u, 0xfff75525e8ull, 0x0ull);
    {   /* 00aebb6e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebb73u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebb73u);
    s3_instruction(c, 0x00aebb73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebb73 RET */
}
void fn_00aebb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb74u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00aebb74 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb79u, 2u, 0x26aull, 0x0ull);
    {   /* 00aebb79 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb7bu, 2u, 0x46aull, 0x0ull);
    {   /* 00aebb7b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb7du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebb7d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebb80u, 5u, 0x8405ull, 0x0ull);
    {   /* 00aebb80 ADD EAX,0x84 */
        uint32_t a_ = c->r[0], b_ = 0x84u;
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
    s3_instruction(c, 0x00aebb85u, 1u, 0x50ull, 0x0ull);
    {   /* 00aebb85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebb86u, 5u, 0xfff7550de8ull, 0x0ull);
    {   /* 00aebb86 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebb8bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebb8bu);
    s3_instruction(c, 0x00aebb8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebb8b RET */
}
void fn_00aebb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebb8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebb8fu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aebb8f ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aebb95u, 5u, 0xff987e1be9ull, 0x0ull);
    c->eip = 0xaebb95u; recomp_jump(c, 0x4739b5u); return;  /* 00aebb95 JMP 0x4739b5 */
}
void fn_00aebb9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebb9au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebb9a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebb9du, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aebb9d ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aebba3u, 5u, 0xff987da9e9ull, 0x0ull);
    c->eip = 0xaebba3u; recomp_jump(c, 0x473951u); return;  /* 00aebba3 JMP 0x473951 */
}
void fn_00aebba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebba8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebba8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebbabu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00aebbab ADD ECX,0x9c */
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
    s3_instruction(c, 0x00aebbb1u, 5u, 0xff987d9be9ull, 0x0ull);
    c->eip = 0xaebbb1u; recomp_jump(c, 0x473951u); return;  /* 00aebbb1 JMP 0x473951 */
}
void fn_00aebbb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebbb6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebbb6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebbb9u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00aebbb9 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00aebbbfu, 5u, 0xff93c936e9ull, 0x0ull);
    c->eip = 0xaebbbfu; recomp_jump(c, 0x4284fau); return;  /* 00aebbbf JMP 0x4284fa */
}
void fn_00aebbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebbc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebbc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebbc7u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00aebbc7 ADD ECX,0xac */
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
    s3_instruction(c, 0x00aebbcdu, 5u, 0xff93c928e9ull, 0x0ull);
    c->eip = 0xaebbcdu; recomp_jump(c, 0x4284fau); return;  /* 00aebbcd JMP 0x4284fa */
}
void fn_00aebbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebbdcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebbdc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebbdfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aebbdf ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aebbe2u, 5u, 0xffa01e64e9ull, 0x0ull);
    c->eip = 0xaebbe2u; recomp_jump(c, 0x4eda4bu); return;  /* 00aebbe2 JMP 0x4eda4b */
}
void fn_00aebbe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebbe7u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aebbe7 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebbecu, 2u, 0x26aull, 0x0ull);
    {   /* 00aebbec PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebbeeu, 2u, 0x46aull, 0x0ull);
    {   /* 00aebbee PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebbf0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aebbf0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebbf3u, 3u, 0x7cc083ull, 0x0ull);
    {   /* 00aebbf3 ADD EAX,0x7c */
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
    s3_instruction(c, 0x00aebbf6u, 1u, 0x50ull, 0x0ull);
    {   /* 00aebbf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebbf7u, 5u, 0xfff7549ce8ull, 0x0ull);
    {   /* 00aebbf7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebbfcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebbfcu);
    s3_instruction(c, 0x00aebbfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebbfc RET */
}
void fn_00aebbfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebbfdu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aebbfd PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebc02u, 2u, 0x26aull, 0x0ull);
    {   /* 00aebc02 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebc04u, 2u, 0x46aull, 0x0ull);
    {   /* 00aebc04 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebc06u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aebc06 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebc09u, 5u, 0x8405ull, 0x0ull);
    {   /* 00aebc09 ADD EAX,0x84 */
        uint32_t a_ = c->r[0], b_ = 0x84u;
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
    s3_instruction(c, 0x00aebc0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00aebc0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebc0fu, 5u, 0xfff75484e8ull, 0x0ull);
    {   /* 00aebc0f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebc14u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebc14u);
    s3_instruction(c, 0x00aebc14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebc14 RET */
}
void fn_00aebc15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebc15u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00aebc15 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebc1au, 2u, 0x26aull, 0x0ull);
    {   /* 00aebc1a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebc1cu, 2u, 0x46aull, 0x0ull);
    {   /* 00aebc1c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebc1eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aebc1e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebc21u, 5u, 0x8c05ull, 0x0ull);
    {   /* 00aebc21 ADD EAX,0x8c */
        uint32_t a_ = c->r[0], b_ = 0x8cu;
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
    s3_instruction(c, 0x00aebc26u, 1u, 0x50ull, 0x0ull);
    {   /* 00aebc26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebc27u, 5u, 0xfff7546ce8ull, 0x0ull);
    {   /* 00aebc27 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebc2cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebc2cu);
    s3_instruction(c, 0x00aebc2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebc2c RET */
}
void fn_00aebc2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebc2du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebc2d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebc30u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aebc30 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aebc36u, 5u, 0xff987d7ae9ull, 0x0ull);
    c->eip = 0xaebc36u; recomp_jump(c, 0x4739b5u); return;  /* 00aebc36 JMP 0x4739b5 */
}
void fn_00aebc3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebc3bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebc3b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebc3eu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00aebc3e ADD ECX,0x9c */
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
    s3_instruction(c, 0x00aebc44u, 5u, 0xff987d08e9ull, 0x0ull);
    c->eip = 0xaebc44u; recomp_jump(c, 0x473951u); return;  /* 00aebc44 JMP 0x473951 */
}
void fn_00aebc49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebc49u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebc49 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebc4cu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00aebc4c ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00aebc52u, 5u, 0xff987cfae9ull, 0x0ull);
    c->eip = 0xaebc52u; recomp_jump(c, 0x473951u); return;  /* 00aebc52 JMP 0x473951 */
}
void fn_00aebc57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebc57u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebc57 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebc5au, 6u, 0xacc181ull, 0x0ull);
    {   /* 00aebc5a ADD ECX,0xac */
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
    s3_instruction(c, 0x00aebc60u, 5u, 0xff987d4be9ull, 0x0ull);
    c->eip = 0xaebc60u; recomp_jump(c, 0x4739b0u); return;  /* 00aebc60 JMP 0x4739b0 */
}
void fn_00aebc65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebc65u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebc65 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebc68u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00aebc68 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00aebc6eu, 5u, 0xff93c887e9ull, 0x0ull);
    c->eip = 0xaebc6eu; recomp_jump(c, 0x4284fau); return;  /* 00aebc6e JMP 0x4284fa */
}
void fn_00aebc73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebc73u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebc73 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebc76u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00aebc76 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00aebc7cu, 5u, 0xff93c879e9ull, 0x0ull);
    c->eip = 0xaebc7cu; recomp_jump(c, 0x4284fau); return;  /* 00aebc7c JMP 0x4284fa */
}
void fn_00aebc81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebc81u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebc81 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebc84u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00aebc84 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00aebc8au, 5u, 0xff93c86be9ull, 0x0ull);
    c->eip = 0xaebc8au; recomp_jump(c, 0x4284fau); return;  /* 00aebc8a JMP 0x4284fa */
}
void fn_00aebc8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebc8fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aebc8f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebc92u, 5u, 0xff9169c7e9ull, 0x0ull);
    c->eip = 0xaebc92u; recomp_jump(c, 0x40265eu); return;  /* 00aebc92 JMP 0x40265e */
}
void fn_00aebca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebca4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebca4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebca7u, 5u, 0xffa01d9fe9ull, 0x0ull);
    c->eip = 0xaebca7u; recomp_jump(c, 0x4eda4bu); return;  /* 00aebca7 JMP 0x4eda4b */
}
void fn_00aebcac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebcacu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aebcac PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebcb1u, 2u, 0x26aull, 0x0ull);
    {   /* 00aebcb1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebcb3u, 2u, 0x46aull, 0x0ull);
    {   /* 00aebcb3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebcb5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebcb5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebcb8u, 3u, 0x74c083ull, 0x0ull);
    {   /* 00aebcb8 ADD EAX,0x74 */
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
    s3_instruction(c, 0x00aebcbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00aebcbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebcbcu, 5u, 0xfff753d7e8ull, 0x0ull);
    {   /* 00aebcbc CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebcc1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebcc1u);
    s3_instruction(c, 0x00aebcc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebcc1 RET */
}
void fn_00aebcc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebcc2u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aebcc2 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebcc7u, 2u, 0x26aull, 0x0ull);
    {   /* 00aebcc7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebcc9u, 2u, 0x46aull, 0x0ull);
    {   /* 00aebcc9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebccbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebccb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebcceu, 3u, 0x7cc083ull, 0x0ull);
    {   /* 00aebcce ADD EAX,0x7c */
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
    s3_instruction(c, 0x00aebcd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00aebcd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebcd2u, 5u, 0xfff753c1e8ull, 0x0ull);
    {   /* 00aebcd2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebcd7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebcd7u);
    s3_instruction(c, 0x00aebcd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebcd7 RET */
}
void fn_00aebcd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebcd8u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00aebcd8 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebcddu, 2u, 0x26aull, 0x0ull);
    {   /* 00aebcdd PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebcdfu, 2u, 0x46aull, 0x0ull);
    {   /* 00aebcdf PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebce1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebce1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebce4u, 5u, 0x8405ull, 0x0ull);
    {   /* 00aebce4 ADD EAX,0x84 */
        uint32_t a_ = c->r[0], b_ = 0x84u;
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
    s3_instruction(c, 0x00aebce9u, 1u, 0x50ull, 0x0ull);
    {   /* 00aebce9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebceau, 5u, 0xfff753a9e8ull, 0x0ull);
    {   /* 00aebcea CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebcefu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aebcefu);
    s3_instruction(c, 0x00aebcefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebcef RET */
}
void fn_00aebcf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebcf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebcf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebcf3u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aebcf3 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aebcf9u, 5u, 0xff987cb7e9ull, 0x0ull);
    c->eip = 0xaebcf9u; recomp_jump(c, 0x4739b5u); return;  /* 00aebcf9 JMP 0x4739b5 */
}
void fn_00aebcfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebcfeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebcfe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebd01u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aebd01 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aebd07u, 5u, 0xff987c45e9ull, 0x0ull);
    c->eip = 0xaebd07u; recomp_jump(c, 0x473951u); return;  /* 00aebd07 JMP 0x473951 */
}
void fn_00aebd0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebd0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebd0fu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00aebd0f ADD ECX,0x9c */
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
    s3_instruction(c, 0x00aebd15u, 5u, 0xff987c37e9ull, 0x0ull);
    c->eip = 0xaebd15u; recomp_jump(c, 0x473951u); return;  /* 00aebd15 JMP 0x473951 */
}
void fn_00aebd1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebd1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebd1du, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00aebd1d ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00aebd23u, 5u, 0xff987c88e9ull, 0x0ull);
    c->eip = 0xaebd23u; recomp_jump(c, 0x4739b0u); return;  /* 00aebd23 JMP 0x4739b0 */
}
void fn_00aebd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebd28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebd2bu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00aebd2b ADD ECX,0xac */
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
    s3_instruction(c, 0x00aebd31u, 5u, 0xff93c7c4e9ull, 0x0ull);
    c->eip = 0xaebd31u; recomp_jump(c, 0x4284fau); return;  /* 00aebd31 JMP 0x4284fa */
}
void fn_00aebd36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd36u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebd36 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebd39u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00aebd39 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00aebd3fu, 5u, 0xff93c7b6e9ull, 0x0ull);
    c->eip = 0xaebd3fu; recomp_jump(c, 0x4284fau); return;  /* 00aebd3f JMP 0x4284fa */
}
void fn_00aebd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd50u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00aebd50 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebd53u, 5u, 0xff9168bae8ull, 0x0ull);
    {   /* 00aebd53 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebd58u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aebd58u);
    s3_instruction(c, 0x00aebd58u, 1u, 0x59ull, 0x0ull);
    {   /* 00aebd58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aebd59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebd59 RET */
}
void fn_00aebd64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd64u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aebd64 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aebd67u, 5u, 0xff938998e9ull, 0x0ull);
    c->eip = 0xaebd67u; recomp_jump(c, 0x424704u); return;  /* 00aebd67 JMP 0x424704 */
}
void fn_00aebd78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd78u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aebd78 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aebd7bu, 5u, 0xff91a55fe9ull, 0x0ull);
    c->eip = 0xaebd7bu; recomp_jump(c, 0x4062dfu); return;  /* 00aebd7b JMP 0x4062df */
}
void fn_00aebd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd80u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aebd80 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebd83u, 5u, 0xff91688ae8ull, 0x0ull);
    {   /* 00aebd83 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebd88u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aebd88u);
    s3_instruction(c, 0x00aebd88u, 1u, 0x59ull, 0x0ull);
    {   /* 00aebd88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aebd89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebd89 RET */
}
void fn_00aebd8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd8au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aebd8a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aebd8du, 5u, 0xff93c8f1e9ull, 0x0ull);
    c->eip = 0xaebd8du; recomp_jump(c, 0x428683u); return;  /* 00aebd8d JMP 0x428683 */
}
void fn_00aebd92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd92u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aebd92 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebd95u, 5u, 0xff91a545e9ull, 0x0ull);
    c->eip = 0xaebd95u; recomp_jump(c, 0x4062dfu); return;  /* 00aebd95 JMP 0x4062df */
}
void fn_00aebd9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebd9au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aebd9a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebd9du, 5u, 0xff91a53de9ull, 0x0ull);
    c->eip = 0xaebd9du; recomp_jump(c, 0x4062dfu); return;  /* 00aebd9d JMP 0x4062df */
}
void fn_00aebda2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebda2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aebda2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebda5u, 5u, 0xff91a535e9ull, 0x0ull);
    c->eip = 0xaebda5u; recomp_jump(c, 0x4062dfu); return;  /* 00aebda5 JMP 0x4062df */
}
void fn_00aebdaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebdaau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00aebdaa PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebdadu, 5u, 0xff916860e8ull, 0x0ull);
    {   /* 00aebdad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebdb2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aebdb2u);
    s3_instruction(c, 0x00aebdb2u, 1u, 0x59ull, 0x0ull);
    {   /* 00aebdb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aebdb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebdb3 RET */
}
void fn_00aebdb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebdb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aebdb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aebdb7u, 5u, 0xff93c8c7e9ull, 0x0ull);
    c->eip = 0xaebdb7u; recomp_jump(c, 0x428683u); return;  /* 00aebdb7 JMP 0x428683 */
}
void fn_00aebdbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebdbcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aebdbc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aebdbfu, 5u, 0xff91a51be9ull, 0x0ull);
    c->eip = 0xaebdbfu; recomp_jump(c, 0x4062dfu); return;  /* 00aebdbf JMP 0x4062df */
}
void fn_00aebdc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebdc4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aebdc4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aebdc7u, 5u, 0xff938938e9ull, 0x0ull);
    c->eip = 0xaebdc7u; recomp_jump(c, 0x424704u); return;  /* 00aebdc7 JMP 0x424704 */
}
void fn_00aebdcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebdccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aebdcc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aebdcfu, 5u, 0xff91688ae9ull, 0x0ull);
    c->eip = 0xaebdcfu; recomp_jump(c, 0x40265eu); return;  /* 00aebdcf JMP 0x40265e */
}
void fn_00aebdd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebdd4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aebdd4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aebdd7u, 5u, 0xff91a503e9ull, 0x0ull);
    c->eip = 0xaebdd7u; recomp_jump(c, 0x4062dfu); return;  /* 00aebdd7 JMP 0x4062df */
}
void fn_00aebde8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebde8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aebde8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebdebu, 5u, 0xff91683ee9ull, 0x0ull);
    c->eip = 0xaebdebu; recomp_jump(c, 0x40262eu); return;  /* 00aebdeb JMP 0x40262e */
}
void fn_00aebdf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebdf0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aebdf0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aebdf3u, 5u, 0xff91759ce9ull, 0x0ull);
    c->eip = 0xaebdf3u; recomp_jump(c, 0x403394u); return;  /* 00aebdf3 JMP 0x403394 */
}
void fn_00aebdf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebdf8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aebdf8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aebdfbu, 5u, 0xff917b23e9ull, 0x0ull);
    c->eip = 0xaebdfbu; recomp_jump(c, 0x403923u); return;  /* 00aebdfb JMP 0x403923 */
}
void fn_00aebe00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aebe00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebe03u, 5u, 0xff916826e9ull, 0x0ull);
    c->eip = 0xaebe03u; recomp_jump(c, 0x40262eu); return;  /* 00aebe03 JMP 0x40262e */
}
void fn_00aebe08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe08u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aebe08 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aebe0bu, 5u, 0xff917584e9ull, 0x0ull);
    c->eip = 0xaebe0bu; recomp_jump(c, 0x403394u); return;  /* 00aebe0b JMP 0x403394 */
}
void fn_00aebe10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe10u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aebe10 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aebe13u, 5u, 0xff917b0be9ull, 0x0ull);
    c->eip = 0xaebe13u; recomp_jump(c, 0x403923u); return;  /* 00aebe13 JMP 0x403923 */
}
void fn_00aebe18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe18u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aebe18 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aebe1bu, 5u, 0xff917574e9ull, 0x0ull);
    c->eip = 0xaebe1bu; recomp_jump(c, 0x403394u); return;  /* 00aebe1b JMP 0x403394 */
}
void fn_00aebe20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe20u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aebe20 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aebe23u, 5u, 0xff917afbe9ull, 0x0ull);
    c->eip = 0xaebe23u; recomp_jump(c, 0x403923u); return;  /* 00aebe23 JMP 0x403923 */
}
void fn_00aebe28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe28u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aebe28 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aebe2bu, 5u, 0xff9388d4e9ull, 0x0ull);
    c->eip = 0xaebe2bu; recomp_jump(c, 0x424704u); return;  /* 00aebe2b JMP 0x424704 */
}
void fn_00aebe3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe3cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aebe3c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aebe3fu, 5u, 0xfff3f908e9ull, 0x0ull);
    c->eip = 0xaebe3fu; recomp_jump(c, 0xa2b74cu); return;  /* 00aebe3f JMP 0xa2b74c */
}
void fn_00aebe44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe44u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aebe44 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aebe47u, 5u, 0xff92877ae9ull, 0x0ull);
    c->eip = 0xaebe47u; recomp_jump(c, 0x4145c6u); return;  /* 00aebe47 JMP 0x4145c6 */
}
void fn_00aebe4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe4cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aebe4c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aebe4fu, 5u, 0xff9286e9e9ull, 0x0ull);
    c->eip = 0xaebe4fu; recomp_jump(c, 0x41453du); return;  /* 00aebe4f JMP 0x41453d */
}
