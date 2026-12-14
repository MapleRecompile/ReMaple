#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae87cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae87ccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae87cc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae87cfu, 5u, 0xff9ae2fee9ull, 0x0ull);
    TAIL_FN(00496ad2); return;  /* 00ae87cf JMP 0x496ad2 */
}
void fn_00ae87e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae87e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae87e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae87e3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae87e3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae87e6u, 5u, 0xfff2b963e9ull, 0x0ull);
    TAIL_FN(00a1414e); return;  /* 00ae87e6 JMP 0xa1414e */
}
void fn_00ae87eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae87ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae87eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae87eeu, 6u, 0x2030c181ull, 0x0ull);
    {   /* 00ae87ee ADD ECX,0x2030 */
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
    s3_instruction(c, 0x00ae87f4u, 5u, 0xfff2b9ede9ull, 0x0ull);
    TAIL_FN(00a141e6); return;  /* 00ae87f4 JMP 0xa141e6 */
}
void fn_00ae87f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae87f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae87f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae87fcu, 6u, 0x203cc181ull, 0x0ull);
    {   /* 00ae87fc ADD ECX,0x203c */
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
    s3_instruction(c, 0x00ae8802u, 5u, 0xfff2b9dfe9ull, 0x0ull);
    TAIL_FN(00a141e6); return;  /* 00ae8802 JMP 0xa141e6 */
}
void fn_00ae8807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8807u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8807 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae880au, 6u, 0x2048c181ull, 0x0ull);
    {   /* 00ae880a ADD ECX,0x2048 */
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
    s3_instruction(c, 0x00ae8810u, 5u, 0xff91dacae9ull, 0x0ull);
    c->eip = 0xae8810u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8810 JMP 0x4062df */
}
void fn_00ae8815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8815u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8815 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8818u, 6u, 0x204cc181ull, 0x0ull);
    {   /* 00ae8818 ADD ECX,0x204c */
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
    s3_instruction(c, 0x00ae881eu, 5u, 0xff91dabce9ull, 0x0ull);
    c->eip = 0xae881eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae881e JMP 0x4062df */
}
void fn_00ae8823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8823u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8823 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8826u, 6u, 0x20b4c181ull, 0x0ull);
    {   /* 00ae8826 ADD ECX,0x20b4 */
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
    s3_instruction(c, 0x00ae882cu, 5u, 0xff93fdf2e9ull, 0x0ull);
    c->eip = 0xae882cu; recomp_jump(c, 0x428623u); return;  /* 00ae882c JMP 0x428623 */
}
